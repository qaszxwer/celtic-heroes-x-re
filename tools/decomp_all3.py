"""Exact-range split + decompile, batch 17 (phase 6: uncovered surfaces).

Same recipe as decomp_all2.py: read exact method ranges from il2cpp.cs stubs,
delete overlapping functions, createFunction over [rva, end), decompile.
"""
import pyghidra, os, json, re, sys

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
STUBS = r"C:\Users\PC\Desktop\X\dump2\cs\il2cpp.cs"

BATCHES = {
    17: ("ghidra-out17", [
        # DailyReward claim race
        (0x263493C, "DailyRewardProcessMessage"), (0x2634E30, "RequestReward"),
        (0x2634D64, "DisplayRewardRecieved"), (0x2634F00, "CreateOutgoingMessageOfType"),
        (0x2634B70, "ReadItineraryFromMessage"),
        # Mystery chest (ITM_OPEN_ITEM_SHOP_MYSTERY_CHEST)
        (0x241AA80, "processItemShopMessage"), (0x241B140, "processOpenItemShop"),
        # Factions points
        (0x2635024, "FactionsProcessMessage"), (0x263518C, "ProcessPointsChanged"),
        # Crafting replies
        (0x26344A8, "ProcessCraftMessage"), (0x26343BC, "ProcessKnownRecipes"),
        # Combat loot
        (0x26BA430, "processWonCombat"), (0x26BA040, "processCombatDamageMessage"),
        # Tarot / card minigame
        (0x24FCDB8, "ProcessDecksInfoReply"), (0x24FD738, "ProcessTarotPlayCardReply"),
        (0x24FDA2C, "ProcessExtraMovesReply"),
        # Platinum bundle / calendar / achievements / offerwall
        (0x26C2F48, "ProcessPlatinumBundleInfo"), (0x24F993C, "ProcessCalendarInfo"),
        (0x26C1770, "processUpdateAchievementUpdate"), (0x26C4BE0, "ProcessOfferwallPopup"),
        # Quest refresh / accurate quest data
        (0x244CC80, "processQuestRefreshMessage"), (0x26C45FC, "processAccurateQuestData"),
        # Generic purchase + tweak
        (0x26A5D24, "ProcessPurchase"), (0x26C5218, "processTweakReply"),
        # Party config / duel end
        (0x241CFC0, "processNewPartyConfiguration"), (0x241C714, "processDuelEnd"),
    ]),
}

def load_ranges():
    src = open(STUBS, encoding="utf-8", errors="replace").read()
    ranges = {}
    for m in re.finditer(r'// 0x([0-9A-Fa-f]{6,8})-0x([0-9A-Fa-f]{6,8})', src):
        s, e = int(m.group(1), 16), int(m.group(2), 16)
        if s not in ranges or e - s > ranges[s][1] - ranges[s][0]:
            ranges[s] = (s, e)
    return ranges

def main():
    which = [int(x) for x in sys.argv[1:]] or [17]
    rva_map = {int(k): v for k, v in json.load(open(r"C:\Users\PC\Desktop\X\rva_map.json")).items()}
    ranges = load_ranges()
    pyghidra.start(install_dir=INSTALL)
    from ghidra.app.decompiler import DecompInterface
    from ghidra.program.model.address import AddressSet
    from ghidra.program.model.symbol import SourceType
    from ghidra.util.task import ConsoleTaskMonitor
    mon = ConsoleTaskMonitor()

    proj = pyghidra.open_project(PROJ, "Xproj")
    with pyghidra.program_context(proj, "/libil2cpp.so") as p:
        dec = DecompInterface()
        dec.openProgram(p)
        fm = p.getFunctionManager()
        space = p.getAddressFactory().getDefaultAddressSpace()

        for b in which:
            outdir, targets = BATCHES[b]
            out = os.path.join(r"C:\Users\PC\Desktop\X", outdir)
            os.makedirs(out, exist_ok=True)
            for rva, name in targets:
                rng = ranges.get(rva)
                if rng is None:
                    print("NORANGE %s %#x" % (name, rva), flush=True)
                    continue
                lo, hi = rng
                addr = space.getAddress(lo)
                end = space.getAddress(hi - 1)
                body = AddressSet(addr, end)
                with pyghidra.transaction(p):
                    for _ in range(6):
                        ovs = list(fm.getFunctionsOverlapping(body))
                        if not ovs:
                            break
                        for ov in ovs:
                            fm.removeFunction(ov.getEntryPoint())
                    try:
                        f = fm.createFunction(name, addr, body, SourceType.ANALYSIS)
                    except Exception as e:
                        print("CREATEFAIL %s %#x %s" % (name, rva, e), flush=True)
                        continue
                fn = fm.getFunctionAt(addr)
                if fn is None or fn.getEntryPoint().getOffset() != rva:
                    print("WRONGFN %s %#x" % (name, rva), flush=True)
                    continue
                res = dec.decompileFunction(fn, 900, mon)
                if res.decompileCompleted():
                    code = res.getDecompiledFunction().getC()
                    def rep(m):
                        full = rva_map.get(int(m.group(1), 16))
                        return full.split('.')[-1] if full else m.group(0)
                    code = re.sub(r'(?:FUN_|func_0x)([0-9a-f]{6,8})', lambda m: rep(m), code, flags=re.I)
                    with open(os.path.join(out, "%s_%08X.c" % (name, rva)), "w") as f:
                        f.write(code)
                    print("OK b%d %s %#x-%#x %d" % (b, name, lo, hi, len(code)), flush=True)
                else:
                    print("FAIL %s %#x %s" % (name, rva, res.getErrorMessage()), flush=True)
    proj.close()
    print("ALLDONE", flush=True)

main()