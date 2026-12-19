"""Batch 21: HMAC chain + pipeline helpers + caller xrefs.

Modeled on decomp_all3.py / decomp_b20.py but with explicit (lo,hi,name)
ranges. Helper ranges are found by scanning forward from the entry until a
RET that is not a branch target (or a hard cap). Also:
  - reads the three key-pointer globals used by HashSignWorker
  - decompiles one level deeper: callees of the message builder
  - dumps incoming xrefs for 5 send/handler RVAs to ghidra-out21/xrefs.txt
"""
import pyghidra, os, re, json, sys

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
OUT = r"C:\Users\PC\Desktop\X\ghidra-out21"
XDIR = r"C:\Users\PC\Desktop\X"

# (lo, hi or None=scan, name)
TARGETS = [
    (0x26E3C5C, None, "msgBuilder"),        # scan extent
    (0x2700B24, None, "msgBuilder2"),       # scan extent
    (0x2704C64, None, "msgBuilder3"),       # scan extent
    (0x243C3CC, 0x243C7CC, "dispatch"),     # 0x400
    (0x26F219C, 0x26F259C, "send"),         # 0x400
    (0x2AEB734, 0x2AEB934, "netRead"),      # 0x200
    (0x234B518, 0x234B718, "abort"),        # 0x200
    (0x3ADFC04, None, "signCtx"),           # scan; called by HashSignWorker+senders
    (0x234C858, None, "msgAddRef"),         # scan; msgBuilder's only callee (via thunk)
]
KEY_PTRS = [0x5095C58, 0x5095C60, 0x509FAD8]
XREF_TARGETS = [
    (0x241FBF4, "sendTradeItem"),
    (0x26CB720, "sendBankMessage"),
    (0x2634E30, "RequestReward"),
    (0x241A9F0, "requestBuyItemShopItem"),
    (0x241BCBC, "SentTakeAttachmentsFromMail"),
]

rva_map = {int(k): v for k, v in
           json.load(open(os.path.join(XDIR, "rva_map.json"))).items()}

def nm(rva):
    return rva_map.get(rva, "FUN_%08X" % rva).split(".")[-1]

def subst(code):
    return re.sub(r'(?:FUN_|func_0x)([0-9a-f]{6,8})',
                  lambda m: nm(int(m.group(1), 16)), code, flags=re.I)

def scan_extent(space, lo, cap=0x2000):
    """Scan forward from lo; stop at first RET not targeted by a branch."""
    targets = set()
    listing = p.getListing()
    a = space.getAddress(lo)
    end = space.getAddress(lo + cap)
    n = 0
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
        n += 1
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
    os.makedirs(OUT, exist_ok=True)

    # ---- 0. key-material pointers used by HashSignWorker ----
    print("== KEY PTRS ==", flush=True)
    listing = p.getListing()
    for ptr in KEY_PTRS:
        try:
            d = listing.getDataAt(space.getAddress(ptr))
            v = d.getValue()
            val = int(v.getOffset()) if hasattr(v, "getOffset") else int(v)
        except Exception as e:
            print("PTRREAD fail %#x %s" % (ptr, e), flush=True)
            continue
        print("PTR_DAT_%08X -> %#x" % (ptr, val), flush=True)
        try:
            raw = listing.getData(space.getAddress(val)).getBytes()
            print("  bytes@%#x (%d): %s" % (val, len(raw), raw.hex()), flush=True)
        except Exception as e:
            print("  bytes fail: %s" % e, flush=True)
        try:
            s = p.getListing().getComment(space.getAddress(val))
            if s:
                print("  comment: %s" % s, flush=True)
        except Exception:
            pass

    # ---- 1. decompile targets (scan extent where hi is None) ----
    print("== TARGETS ==", flush=True)
    done_rvas = set()
    import traceback
    for lo, hi, name in TARGETS:
        try:
            if hi is None:
                hi, why = scan_extent(space, lo)
                print("SCAN %s %#x -> %#x (%s)" % (name, lo, hi, why), flush=True)
            fn = make_fn(lo, hi, name)
            if fn is None:
                continue
            decomp(fn, name)
            done_rvas.add(lo)
        except Exception:
            print("TARGETERR %s" % name, flush=True)
            traceback.print_exc()

    # ---- 2. one level deeper: callees of msgBuilder (signing/HMAC) ----
    print("== CALLEES of msgBuilder ==", flush=True)
    try:
        fn = fm.getFunctionAt(space.getAddress(0x26E3C5C))
        if fn is not None:
            try:
                callees = list(dec.getCalledFunctions(fn, mon))
            except Exception:
                callees = list(fn.getCalledFunctions(mon))
            for c in callees:
                clo = int(c.getEntryPoint().getOffset())
                print("callee %#x %s" % (clo, c.getName()), flush=True)
                if clo in done_rvas:
                    continue
                try:
                    ch = int(c.getBody().getMaxAddress().getOffset()) + 4
                except Exception:
                    ch = clo + 0x200
                cfn = make_fn(clo, ch, "callee_%08X" % clo)
                if cfn is not None:
                    decomp(cfn, "callee_%08X" % clo)
    except Exception:
        print("CALLEEERR", flush=True)
        traceback.print_exc()

    # ---- 3. caller xrefs ----
    print("== XREFS ==", flush=True)
    try:
        lines = []
        for rva, label in XREF_TARGETS:
            addr = space.getAddress(rva)
            fn = fm.getFunctionAt(addr)
            lines.append("=== %#08X %s (fn=%s) ===" %
                         (rva, label, fn.getName() if fn else "NONE"))
            if fn is None:
                continue
            seen = set()
            for ref in fm.getReferencesTo(fn.getEntryPoint()):
                src = ref.getFromAddress()
                so = int(src.getOffset())
                if so in seen:
                    continue
                seen.add(so)
                sf = fm.getFunctionContaining(src)
                sname = nm(int(sf.getEntryPoint().getOffset())) if sf else "?"
                lines.append("  %#08X  in %s (%s)" % (so, sname, ref.getReferenceType()))
            lines.append("  total: %d" % len(seen))
            print("xref %s: %d" % (label, len(seen)), flush=True)
        open(os.path.join(OUT, "xrefs.txt"), "w").write("\n".join(lines) + "\n")
        print("XREFS written", flush=True)
    except Exception:
        print("XREFERR", flush=True)
        traceback.print_exc()

proj.close()
print("ALLDONE", flush=True)