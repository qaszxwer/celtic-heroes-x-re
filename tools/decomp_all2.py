"""Exact-range split + decompile for batches 11-13 (single process).

Uses the method ranges from il2cpp.cs stubs: for each target, delete any
function covering the range, then createFunction with an explicit body
[rva, range_end). No recursive-descent guessing, no swallowing.
"""
import pyghidra, os, json, re, sys

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
STUBS = r"C:\Users\PC\Desktop\X\dump2\cs\il2cpp.cs"

BATCHES = {
    11: ("ghidra-out11", [
        (0x26BB754, "processPickupItemReply"), (0x26BBBD8, "processItemSwapReply"),
        (0x26BBDAC, "processEquipItemReply"), (0x26BC0F4, "processDeleteItemReply"),
        (0x26BC2F0, "processUseItemReply"), (0x26BF004, "processBankMessageReply"),
        (0x26BEC3C, "processInventoryUpdate"), (0x26BB514, "processItemSpawns"),
        (0x26C66C4, "addItemSpawn"), (0x26C69D0, "readInventory"),
        (0x26C6118, "readInventoryWithMoney"), (0x241E800, "ProcessTradeMessage"),
        (0x241EEF8, "processTradeScreenUpdate"), (0x241F288, "processOtherToggleTradeReadyButton"),
        (0x241F47C, "tradeComplete"), (0x241FEA4, "SendTradeAcceptMessage"),
        (0x241F720, "processOpenTradeWindow"), (0x2632D4C, "ProcessAHMessage"),
        (0x2633794, "SendCancelListingMessage"), (0x2633808, "SendCreateListingMessage"),
        (0x2633980, "SendPlaceBidMessage"), (0x2633A7C, "SendBuyOutMessage"),
        (0x241AB00, "processItemShopReply"), (0x241AEB0, "processItemShopPurchase"),
        (0x241B4B8, "RequestProcessIapPurchase"), (0x241B25C, "RequestVerifyIapPurchase"),
        (0x23BC12C, "addToInventory"), (0x23BC544, "ChangeInventory"),
        (0x2494530, "CopyInventoryOver"), (0x254BAD0, "ProcessInventoryMove_a"),
        (0x2552534, "ProcessInventoryMove_b"), (0x2661DA8, "ProcessInventoryMove_c"),
        (0x241B83C, "SendMail"), (0x241BCBC, "SentTakeAttachmentsFromMail"),
    ]),
    12: ("ghidra-out12", [
        (0x26B4364, "HandleMessage"), (0x26B3A54, "update"),
        (0x26B86D4, "WaitForBalanceAndProcess"), (0x26CDF80, "NotifyServerOfClientBackgrounding"),
        (0x26CE018, "NotfiyServerOfClientResume"), (0x26B89F8, "processStartGameReply"),
        (0x26BB5D4, "processItemDespawn"), (0x26BB6B8, "processItemRespawn"),
        (0x26BED14, "processReplaceItem"), (0x26CC704, "RequestIfDespawn"),
        (0x26C35D4, "ProcessIapConfirmation"), (0x26BF7A0, "ProcessBundledOfferPurchaseReply"),
        (0x26C5898, "ProcessSteamPurchaseReply"), (0x26CE2B0, "SendSteamPurchaseValidationRequest"),
        (0x26CB6D0, "SendBundledOfferPurchaseMessage"), (0x26CB20C, "sendItemSwap"),
        (0x26CB2BC, "SendEquipItem"), (0x26CB520, "sendDeleteItem"),
        (0x26CB460, "SendFavouriteItem"), (0x26CC0D4, "sendHudSlots"),
    ]),
    13: ("ghidra-out13", [
        (0x241FBF4, "sendTradeItem"), (0x241FCC4, "sendTradeMoney"),
        (0x26CB720, "sendBankMessage"), (0x26CB5B0, "sendDeleteNumberOfItem"),
        (0x241E3E4, "requestBuyItem"), (0x241E5B0, "requestSellItem"),
        (0x26CB650, "requestUseItem"), (0x241BD30, "SendTakeAttachmentsFromAllMails"),
        (0x241BD38, "SendReturnMail"), (0x241BDAC, "SendDeleteMail"),
        (0x241BB78, "SendRequestSendInfo"), (0x26B0FEC, "HashSign"),
        (0x26C5B18, "createMessage"),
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
    which = [int(x) for x in sys.argv[1:]] or [11, 12, 13]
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
                # Remove every function overlapping the exact range, then create.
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