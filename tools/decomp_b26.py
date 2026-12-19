"""Batch 26 (Phase 9 follow-up): uncovered command handlers + open virtual targets.

(a) 8 command handlers from the NetworkCommandType enum that had no decompiled
    body. 10007/12003 use the suggested_entry_rva. 13034 (ZoneLagList) and
    19001 (IapReceipt) resolve to named handlers in il2cpp.cs (processLagList,
    RequestVerifyIapPurchase). 11007/12004/16002/22006 have NO method named
    after the command in il2cpp.cs (grep confirms only the enum entries), so the
    closest family/sibling handler is decompiled and labelled:
      11007 RequestKeyDataToGlobal -> ChangeToGlobalWorld   (ToGlobal request)
      12004 SelectCharacterReply   -> processCharacterListReply (char reply)
      16002 SkillBarUpdate         -> ProcessHudUpdate      (hud/skill-bar)
      22006 PerformanceLog         -> ServerDebugMessage    (debug/log msg)

(b) open virtual targets from Phase-8 S5:
      BuyTokenVendorItem vtable target (real body behind the 0x25419A0 dispatch)
      tarot play-card handler (OnPlayerFlippedCard) + its reply handler
      offerwall +0x29 latch setter (only clean check-and-set #0x29 writer found
        by full-.text displacement scan; onOfferwallAdCredited reads [obj+0x29])
      tradesLocked writer (the sole #0x143 strb in .text, fn entry 0x1FFCCF4;
        note: it stores a static one-shot flag at 0x53CA143, GUITrade+0x143 has
        no per-object writer -> field is dead, matching Phase-8 Q2)

Recipe copied from tools/decomp_b25.py: exact-range createFunction, hi=None
extent scan (cap 0x3000), decompile, symbolize via rva_map.
"""
import pyghidra, os, re, json, traceback

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
OUT = r"C:\Users\PC\Desktop\X\ghidra-out26"
XDIR = r"C:\Users\PC\Desktop\X"

TARGETS = [
    # (a) command handlers
    (0x26CDF80, None, "ClientBackgrounded_10007"),
    (0x26B3970, None, "RequestKeyDataToGlobal_11007"),
    (0x2671C68, None, "SelectCharacter_12003"),
    (0x26B7C68, None, "SelectCharacterReply_12004"),
    (0x26B9498, None, "ZoneLagList_13034"),
    (0x26C2480, None, "SkillBarUpdate_16002"),
    (0x241B25C, None, "IapReceipt_19001"),
    (0x23C1988, None, "PerformanceLog_22006"),
    # (b) open virtual targets
    (0x2541A40, None, "BuyTokenVendorItem_vtable_target"),
    (0x24FD564, None, "tarot_playcard_OnPlayerFlippedCard"),
    (0x24FD748, None, "tarot_playcard_reply"),
    (0x1F3AF34, None, "offerwall_0x29_latch_setter"),
    (0x1FFCCF4, None, "tradesLocked_writer"),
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