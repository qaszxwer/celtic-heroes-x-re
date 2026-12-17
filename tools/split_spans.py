"""Restore per-method functions in ghidra-proj.

Ghidra's analysis merged adjacent IL2CPP methods into single functions.
CreateFunctionCmd refuses to split when a covering function exists, so for
each target RVA we: find the covering function, erase it, then create a
function at its entry plus every rva_map address inside its span.
"""
import pyghidra, os, json, sys

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"

def main():
    targets = [int(a, 16) for a in sys.argv[1:]]
    rva_map = {int(k): v for k, v in json.load(open(r"C:\Users\PC\Desktop\X\rva_map.json")).items()}
    pyghidra.start(install_dir=INSTALL)
    from ghidra.app.cmd.function import CreateFunctionCmd
    from ghidra.util.task import ConsoleTaskMonitor
    mon = ConsoleTaskMonitor()

    proj = pyghidra.open_project(PROJ, "Xproj")
    with pyghidra.program_context(proj, "/libil2cpp.so") as p:
        fm = p.getFunctionManager()
        space = p.getAddressFactory().getDefaultAddressSpace()
        spans = {}  # entry offset -> covering function
        for t in targets:
            addr = space.getAddress(t)
            if fm.getFunctionAt(addr) is not None:
                print("HAVE %#x" % t, flush=True)
                continue
            cont = fm.getFunctionContaining(addr)
            if cont is None:
                print("NOCOVER %#x" % t, flush=True)
                continue
            spans[cont.getEntryPoint().getOffset()] = cont
        print("spans to rebuild:", len(spans), flush=True)
        for entry_off, fn in spans.items():
            lo = fn.getEntryPoint().getOffset()
            hi = lo + fn.getBody().getNumAddresses()
            inner = sorted(a for a in rva_map if lo < a < hi)
            with pyghidra.transaction(p):
                fm.removeFunction(space.getAddress(lo))
                # Descending order: each new function absorbs forward only up
                # to the next existing function entry, so no inner method is
                # re-swallowed by its neighbor.
                for a in reversed(inner):
                    if not CreateFunctionCmd(space.getAddress(a), True).applyTo(p, mon):
                        print("INNERFAIL %#x" % a, flush=True)
                CreateFunctionCmd(space.getAddress(lo), True).applyTo(p, mon)
                # Repair pass: tail-chained methods can swallow already-created
                # neighbors. For each missing address (high->low), delete the
                # swallowing function and recreate at the target; the deleted
                # function's own entry is repaired by a later iteration.
                for a in reversed([lo] + inner):
                    if fm.getFunctionAt(space.getAddress(a)) is not None:
                        continue
                    cont = fm.getFunctionContaining(space.getAddress(a))
                    if cont is not None:
                        fm.removeFunction(cont.getEntryPoint())
                    CreateFunctionCmd(space.getAddress(a), True).applyTo(p, mon)
            print("REBUILT %#x..%#x: %d methods (+entry)" % (lo, hi, len(inner)), flush=True)
        # verify
        ok = miss = 0
        for t in targets:
            if fm.getFunctionAt(space.getAddress(t)) is not None:
                ok += 1
            else:
                miss += 1
                print("STILL-MISSING %#x" % t, flush=True)
        print("VERIFY ok=%d miss=%d" % (ok, miss), flush=True)
    proj.close()
    print("ALLDONE", flush=True)

main()