import pyghidra, os, json, re, sys

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
OUT = r"C:\Users\PC\Desktop\X\ghidra-out10"

# The 10 unnamed IL2CPP runtime helpers called by the ghidra-out9 thunks.
SEEDS = [
    0x0234B970, 0x02385174, 0x02388DE8, 0x02413CAC, 0x0241AA04,
    0x0241C2A0, 0x0243C3CC, 0x033F7F54, 0x03EB18B8, 0x049E868C,
]
MAX_TOTAL = 40   # seeds + one level of their callees
DEPTH = 2

def main():
    os.makedirs(OUT, exist_ok=True)
    pyghidra.start(install_dir=INSTALL)
    from ghidra.app.decompiler import DecompInterface
    from ghidra.app.cmd.function import CreateFunctionCmd
    from ghidra.util.task import ConsoleTaskMonitor

    rva_map = {int(k): v for k, v in json.load(open(r"C:\Users\PC\Desktop\X\rva_map.json")).items()}
    proj = pyghidra.open_project(PROJ, "Xproj")
    with pyghidra.program_context(proj, "/libil2cpp.so") as p:
        dec = DecompInterface()
        dec.openProgram(p)
        fm = p.getFunctionManager()
        space = p.getAddressFactory().getDefaultAddressSpace()
        mon = ConsoleTaskMonitor()
        done = set()
        frontier = [(a, 0) for a in SEEDS]
        while frontier and len(done) < MAX_TOTAL:
            addr, depth = frontier.pop(0)
            if addr in done:
                continue
            done.add(addr)
            fn = fm.getFunctionAt(space.getAddress(addr))
            if fn is None:
                fn = fm.getFunctionContaining(space.getAddress(addr))
            if fn is None:
                with pyghidra.transaction(p):
                    CreateFunctionCmd(space.getAddress(addr)).applyTo(p, mon)
                fn = fm.getFunctionAt(space.getAddress(addr))
            if fn is None:
                print("NOFUNC %#x" % addr, flush=True)
                continue
            res = dec.decompileFunction(fn, 600, mon)
            if not res.decompileCompleted():
                print("FAIL %#x %s" % (addr, res.getErrorMessage()), flush=True)
                continue
            code = res.getDecompiledFunction().getC()
            def rep(m):
                full = rva_map.get(int(m.group(1), 16))
                return full.split('.')[-1] if full else m.group(0)
            code = re.sub(r'(?:FUN_|func_0x)([0-9a-f]{6,8})', lambda m: rep(m), code, flags=re.I)
            name = rva_map.get(addr)
            label = (name.split('.')[-1] if name else "helper") + "_%08X" % addr
            with open(os.path.join(OUT, "%s.c" % label), "w") as f:
                f.write(code)
            print("OK %#x depth=%d %s %d bytes" % (addr, depth, label, len(code)), flush=True)
            if depth < DEPTH:
                for cal in fn.getCalledFunctions(mon):
                    ca = cal.getEntryPoint().getOffset()
                    if ca not in done:
                        frontier.append((ca, depth + 1))
        print("SEEDS_DONE %d/%d" % (len([d for d in done if d in SEEDS]), len(SEEDS)), flush=True)
    proj.close()
    print("ALLDONE", flush=True)

main()