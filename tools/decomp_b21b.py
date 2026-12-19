"""Batch 21b: xrefs (with stub-range fallback naming), send-path callees,
key-pointer bytes, alloc thunk. Follow-up to decomp_b21.py."""
import pyghidra, os, re, json, bisect, traceback

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
OUT = r"C:\Users\PC\Desktop\X\ghidra-out21"
STUBS = r"C:\Users\PC\Desktop\X\dump2\cs\il2cpp.cs"

XREF_TARGETS = [
    (0x241FBF4, 0x241FCC4, "sendTradeItem"),
    (0x26CB720, 0x26CB800, "sendBankMessage"),
    (0x2634E30, 0x2634EA0, "RequestReward"),
    (0x241A9F0, 0x241AA80, "requestBuyItemShopItem"),
    (0x241BCBC, 0x241BD30, "SentTakeAttachmentsFromMail"),
]
SEND_PATH = [
    (0x4A64DCC, "sendStep1"),
    (0x4A64E90, "sendStep2"),
    (0x2388EE4, "allocThunk"),
]
KEY_VALS = [0x51D6DE8, 0x51B30A8, 0x51BF748]

rva_map = {int(k): v for k, v in
           json.load(open(r"C:\Users\PC\Desktop\X\rva_map.json")).items()}

# stub ranges for fallback naming
starts, ends, names = [], [], []
src = open(STUBS, encoding="utf-8", errors="replace").read()
for m in re.finditer(r'^\s*(?:\[[^\]]*\]\s*)*(?:[\w<>,.\[\]?]+\s+)?([\w.]+)\([^)]*\);\s*//\s*0x([0-9A-Fa-f]+)-0x([0-9A-Fa-f]+)',
                     src, re.M):
    nm, lo, hi = m.group(1), int(m.group(2), 16), int(m.group(3), 16)
    if lo not in starts:
        starts.append(lo); ends.append(hi); names.append(nm)
order = sorted(range(len(starts)), key=lambda i: starts[i])
starts = [starts[i] for i in order]; ends = [ends[i] for i in order]; names = [names[i] for i in order]

def stub_name(addr):
    i = bisect.bisect_right(starts, addr) - 1
    if i >= 0 and addr < ends[i]:
        return names[i]
    return None

def nm(rva):
    return rva_map.get(rva, stub_name(rva) or "FUN_%08X" % rva).split(".")[-1]

def subst(code):
    return re.sub(r'(?:FUN_|func_0x)([0-9a-f]{6,8})',
                  lambda m: nm(int(m.group(1), 16)), code, flags=re.I)

def scan_extent(space, lo, cap=0x2000):
    targets = set()
    listing = p.getListing()
    a = space.getAddress(lo)
    end = space.getAddress(lo + cap)
    while True:
        ins = listing.getInstructionAt(a)
        if ins is None or a.compareTo(end) >= 0:
            return (lo + cap, "cap")
        mn = ins.getMnemonicString().lower()
        try:
            for op in ins.getOpObjects(1):
                if hasattr(op, "getOffset"):
                    targets.add(int(op.getOffset()))
        except Exception:
            pass
        if mn == "ret" and int(a.getOffset()) not in targets:
            return (int(a.getOffset()) + 4, "ret@%X" % int(a.getOffset()))
        a = a.add(4)

def make_fn(lo, hi, name):
    addr = space.getAddress(lo)
    body = AddressSet(addr, space.getAddress(hi - 1))
    with pyghidra.transaction(p):
        for _ in range(6):
            ovs = list(fm.getFunctionsOverlapping(body))
            if not ovs:
                break
            for ov in ovs:
                fm.removeFunction(ov.getEntryPoint())
        try:
            fm.createFunction(name, addr, body, SourceType.ANALYSIS)
        except Exception as e:
            print("CREATEFAIL", name, hex(lo), e, flush=True)
            return None
    fn = fm.getFunctionAt(addr)
    if fn is None or fn.getEntryPoint().getOffset() != lo:
        print("WRONGFN", name, hex(lo), flush=True)
        return None
    return fn

def decomp(fn, tag):
    res = dec.decompileFunction(fn, 900, mon)
    if not res.decompileCompleted():
        print("FAIL", tag, res.getErrorMessage(), flush=True)
        return None
    code = subst(res.getDecompiledFunction().getC())
    open(os.path.join(OUT, "%s_%08X.c" % (tag, fn.getEntryPoint().getOffset())),
         "w").write(code)
    print("OK", tag, hex(fn.getEntryPoint().getOffset()), len(code), flush=True)
    return code

pyghidra.start(install_dir=INSTALL)
from ghidra.app.decompiler import DecompInterface
from ghidra.program.model.address import AddressSet
from ghidra.program.model.symbol import SourceType
from ghidra.util.task import ConsoleTaskMonitor
mon = ConsoleTaskMonitor()

proj = pyghidra.open_project(PROJ, "Xproj")
with pyghidra.program_context(proj, "/libil2cpp.so") as p:
    dec = DecompInterface(); dec.openProgram(p)
    fm = p.getFunctionManager()
    space = p.getAddressFactory().getDefaultAddressSpace()
    listing = p.getListing()

    print("FUNC COUNT:", len(list(fm.getFunctions(True))), flush=True)

    # ---- key pointer bytes ----
    print("== KEY VAL BYTES ==", flush=True)
    for v in KEY_VALS:
        try:
            d = listing.getDataAt(space.getAddress(v))
            raw = bytes(d.getBytes())[:64] if d else b""
            print("bytes@%#x: %s" % (v, raw.hex() if raw else "NONE"), flush=True)
        except Exception as e:
            print("bytes fail %#x: %s" % (v, e), flush=True)

    # ---- send path + alloc thunk ----
    print("== SEND PATH ==", flush=True)
    for lo, name in SEND_PATH:
        try:
            hi, why = scan_extent(space, lo)
            print("SCAN %s %#x -> %#x (%s)" % (name, lo, hi, why), flush=True)
            fn = make_fn(lo, hi, name)
            if fn is not None:
                decomp(fn, name)
        except Exception:
            print("ERR", name, flush=True)
            traceback.print_exc()

    # ---- xrefs ----
    print("== XREFS ==", flush=True)
    lines = []
    for lo, hi, label in XREF_TARGETS:
        try:
            fn = make_fn(lo, hi, label)
            lines.append("=== %#08X %s ===" % (lo, label))
            if fn is None:
                lines.append("  (no function)")
                continue
            seen = set()
            rm = p.getReferenceManager()
            for ref in rm.getReferencesTo(fn.getEntryPoint()):
                so = int(ref.getFromAddress().getOffset())
                if so in seen:
                    continue
                seen.add(so)
                sf = fm.getFunctionContaining(ref.getFromAddress())
                if sf is not None:
                    sname = nm(int(sf.getEntryPoint().getOffset()))
                else:
                    sname = stub_name(so) or "?"
                lines.append("  %#08X  in %s  (%s)" %
                             (so, sname, ref.getReferenceType()))
            lines.append("  total: %d" % len(seen))
            print("xref %s: %d callers" % (label, len(seen)), flush=True)
        except Exception:
            lines.append("=== %#08X %s === ERR" % (lo, label))
            traceback.print_exc()
    open(os.path.join(OUT, "xrefs.txt"), "w").write("\n".join(lines) + "\n")
    print("XREFS written", flush=True)

proj.close()
print("ALLDONE", flush=True)