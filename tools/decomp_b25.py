"""Batch 25 (Phase 9): guard sites + unknowns from phase-8 S5.

Decompile the 12 un-decompiled guard sites and the remaining unknown writers:
AH buyout/listing/cancel guards, true clan-bank confirm, craft interrupt,
WFAP MoveNext, offerwall credit, token-vendor dispatch, trade slot-update
senders + send helper + merged dispatch.
"""
import pyghidra, os, re, json, traceback

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
OUT = r"C:\Users\PC\Desktop\X\ghidra-out25"
XDIR = r"C:\Users\PC\Desktop\X"

TARGETS = [
    (0x254A778, None, "BuyOutAuction_guard"),
    (0x2514514, None, "ShowAHListingPopup"),
    (0x254A2F0, None, "AHListingDetails_InitializeButtons"),
    (0x254B9E4, None, "AHPlayerListing_Cancel"),
    (0x2516D08, None, "OnPlayerConfirmedPendingClanBankTransfer_true"),
    (0x2634594, None, "sendCraftInterrupt"),
    (0x23D72B8, None, "WFAP_MoveNext"),
    (0x245F65C, None, "offerwall_credit"),
    (0x4A578B0, None, "tokenvendor_reply_dispatch"),
    (0x49E868C, None, "equipSelectedItem_forwarder"),
    (0x252F18C, None, "trade_send_helper"),
    (0x2544700, None, "TryTransaction"),
    (0x2544C9C, None, "AttemptTransaction"),
    (0x241E6B0, None, "ProcessTradeMessage_merged"),
    (0x241FD48, None, "toggleTradeReady"),
]

rva_map = {int(k): v for k, v in
           json.load(open(os.path.join(XDIR, "rva_map.json"))).items()}

def nm(rva):
    return rva_map.get(rva, "FUN_%08X" % rva).split(".")[-1]

def subst(code):
    return re.sub(r'(?:FUN_|func_0x)([0-9a-f]{6,8})',
                  lambda m: nm(int(m.group(1), 16)), code, flags=re.I)

def scan_extent(space, lo, cap=0x3000):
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
    os.makedirs(OUT, exist_ok=True)

    print("== TARGETS ==", flush=True)
    nok = 0
    for lo, hi, name in TARGETS:
        try:
            if hi is None:
                hi, why = scan_extent(space, lo)
                print("SCAN %s %#x -> %#x (%s)" % (name, lo, hi, why), flush=True)
            fn = make_fn(lo, hi, name)
            if fn is None:
                continue
            if decomp(fn, name) is not None:
                nok += 1
        except Exception:
            print("TARGETERR %s" % name, flush=True)
            traceback.print_exc()
    print("DONE ok=%d/%d" % (nok, len(TARGETS)), flush=True)

proj.close()
print("ALLDONE", flush=True)