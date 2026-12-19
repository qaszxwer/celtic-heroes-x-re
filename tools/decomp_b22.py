"""Batch 22 (Phase 8): race-surface gap bodies.

Curated list of dupe-relevant methods NOT yet body-recovered in phases 1-7:
trade handshake/cancel/ready/confirm + grid mutators, mail take/return/equip
paths, AH senders (create/cancel/bid/buyout), reconnect chain, IAP
purchase/consume/acknowledge chain, pickup/spawn/despawn/respawn, bounty,
clan-bank transfer, craft request/interrupt, calendar/tarot/offerwall/
token-vendor/special-offers/steam senders, readInventory.

Same recipe as decomp_b21.py: exact-range createFunction, decompile,
symbolize via rva_map. hi=None scans forward to first non-branch RET.
"""
import pyghidra, os, re, json, sys, traceback

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
OUT = r"C:\Users\PC\Desktop\X\ghidra-out22"
XDIR = r"C:\Users\PC\Desktop\X"

TARGETS = [
    # ---- trade ----
    (0x241F8F4, 0x241FB78, "cancelTrade"),
    (0x241FB78, 0x241FBF4, "processOtherCancelTrade"),
    (0x2544F94, 0x2544FE8, "readyTradePressed"),
    (0x2545168, 0x25451AC, "confirmTradePressed"),
    (0x2545034, 0x2545168, "cancelTradePressed"),
    (0x2544F20, 0x2544F94, "LockTrades"),
    (0x247EF5C, 0x247F188, "GetMaximumItemsToTrade"),
    (0x2542394, 0x25428C0, "AddToTradeLocalGrid"),
    (0x254403C, 0x25442F4, "RemoveFromTradeLocalGrid"),
    (0x2543F8C, 0x254403C, "AddToTradeRemoteGrid"),
    (0x2544498, 0x25446F8, "RemoveFromTradeRemoteGrid"),
    (0x2542C54, 0x2542E48, "ShowImportantTradePopUp"),
    (0x2544DC8, 0x2544F20, "isTradeItem"),
    # ---- mail ----
    (0x241B83C, 0x241BA44, "SendRequestMailbox"),
    (0x241BA44, 0x241BAA4, "SendClosedMailBox"),
    (0x2481078, 0x248116C, "WriteMailButtonPressed"),
    (0x2478F84, 0x24791A0, "RefreshMailInventory"),
    (0x2479E40, 0x2479FE8, "CheckMailInv"),
    (0x245C064, 0x245C1D8, "GetPlayerMail"),
    (0x259A664, 0x259AD04, "EndMail"),
    (0x25A39C0, 0x25A421C, "EndMailBox"),
    (0x259F838, 0x259FDA8, "EquipItemFromMailBox00"),
    (0x25607CC, 0x2560F34, "Mail00"),
    (0x25FC590, 0x25FCA14, "MailDataChanged"),
    (0x2482080, 0x2482258, "SetUpForMail"),
    (0x24808F4, 0x2480AF4, "isMailRead"),
    # ---- auction house senders ----
    (0x2633808, None, "SendCreateListingMessage"),
    (0x2633794, None, "SendCancelListingMessage"),
    (0x2633980, None, "SendPlaceBidMessage"),
    (0x2633A7C, None, "SendBuyOutMessage"),
    (0x254A9AC, 0x254A9FC, "BidOnAuction"),
    (0x254A6C8, 0x254A778, "BuyOutAuction"),
    (0x2511938, 0x2511A3C, "ShowAHListingPopup"),
    # ---- reconnect ----
    (0x47E9EE0, 0x47EA018, "Reconnect"),
    (0x23C3E18, 0x23C3E94, "ReconnectPlayerAfterBackground"),
    (0x4A092A0, 0x4A0935C, "AttemptReconnection"),
    (0x47EA784, 0x47EA87C, "DelayReconnect"),
    (0x47E95E8, 0x47E9698, "ShouldSkipReconnection"),
    (0x47C0828, 0x47C08EC, "OnReconnectAttemptsExhausted"),
    (0x4800FE8, 0x4801090, "RefreshConversationsAfterReconnect"),
    # ---- IAP ----
    (0x2537DF0, 0x2538068, "CompletePurchasePressed"),
    (0x2656474, 0x2656914, "StartPlatinumPurchase"),
    (0x26573E8, 0x265768C, "StartBundledOfferPurchase"),
    (0x4A32250, 0x4A32B3C, "ConsumeAsync"),
    (0x4A0E308, 0x4A0E77C, "HandlePurchasedProduct"),
    (0x4A20B70, 0x4A2118C, "OnPurchaseSucceeded"),
    (0x49FB558, 0x49FB6C4, "ProcessPurchaseIfNew"),
    (0x49FAA34, 0x49FAA94, "WasPurchaseAlreadyProcessed"),
    (0x49F9D90, 0x49F9F00, "ConfirmPendingPurchase"),
    (0x4A32EFC, 0x4A333FC, "AcknowledgePurchase"),
    (0x26B3924, 0x26B3970, "SendIapFlowReport"),
    (0x27234BC, 0x272352C, "OnConsumePurchaseComplete"),
    (0x272344C, 0x27234BC, "OnPurchaseComplete"),
    (0x4A0CF38, 0x4A0D198, "OnPurchasesUpdated"),
    # ---- pickup / spawn ----
    (0x23DBC58, 0x23DBEA0, "Pickup"),
    (0x23DBB34, 0x23DBC58, "Spawn"),
    (0x26FB714, 0x26FB898, "Despawn"),
    (0x24E50F4, 0x24E536C, "Respawn"),
    (0x245700C, 0x245732C, "RespawnPlayer"),
    (0x2451FF8, 0x2452128, "GetClosestPickupForTemplateID"),
    (0x2531CD0, 0x2531F1C, "TriggerSpawn"),
    (0x254D4F0, 0x254D5B4, "SpawnItemInfo"),
    (0x244D7D0, 0x244DA54, "getSpawnedItemsList"),
    (0x26CC00C, 0x26CC0D4, "processPlayerSpawnPointDiscovered"),
    # ---- bounty / clan bank / craft ----
    (0x246A850, 0x246A8FC, "SendDropBountyRequest"),
    (0x23B9044, 0x23B930C, "PurchaseBountiesStart"),
    (0x246A0E0, 0x246A31C, "RecBounty"),
    (0x246A31C, 0x246A4D4, "IsBountyDone"),
    (0x23B5388, 0x23B53E4, "UpdateBountyConnectionToCharacter"),
    (0x2516928, 0x2516D08, "OnPlayerConfirmedPendingClanBankTransfer"),
    (0x25170E0, 0x2517400, "ClanBankButtonEventHandler"),
    (0x254BC20, 0x254BCA8, "ButtonClanBank"),
    (0x251615C, 0x2516438, "RefreshBank"),
    (0x2516440, 0x2516520, "AddToBankGrid"),
    (0x25165C4, 0x25167B0, "RemovedFromBankGrid"),
    (0x2517660, 0x25177B8, "IsBankItem"),
    (0x23BBBEC, 0x23BBC94, "SetSoloBankItemLimit"),
    (0x2634774, 0x26347D4, "RequestCraft"),
    (0x26344A8, 0x2634594, "sendCraftInterrupt"),
    # ---- misc surfaces ----
    (0x24FA918, 0x24FAFF4, "OnResetCalendarClicked"),
    (0x24FBDE8, 0x24FBEB4, "SetCalendarRewards"),
    (0x24F9854, 0x24F98D4, "IsRewardMissedAfterTokens"),
    (0x24FD738, 0x24FDA2C, "RequestExtraMovesPurchase"),
    (0x26CE17C, 0x26CE1FC, "ProcessOpenOfferwall"),
    (0x26C3AA8, 0x26C3D10, "SendOpenOfferwallUIRequestMessage"),
    (0x242893C, 0x2428A08, "getOfferwallCredits"),
    (0x245EE6C, 0x245EEB0, "onOfferwallAdCredited"),
    (0x24381E8, 0x24387EC, "registerOfferwallEvents"),
    (0x23A8F24, 0x23A90B8, "ShowOfferWall"),
    (0x26243F0, 0x2624614, "buySelectedTokenVendorItem"),
    (0x25419A0, 0x2541A40, "BuyTokenVendorItem"),
    (0x2624614, 0x26248FC, "getTokenVendorCostIDforStockID"),
    (0x2625284, 0x2625A08, "openTokenVendorItemPopup"),
    (0x25D6CC4, 0x25D6CF8, "AddItemToRecentlyPurchasedInventory"),
    (0x2660194, 0x2660480, "OnPlayerConfirmedPedingSlotPurchaseWithPlatinum"),
    (0x2660980, 0x2660C04, "SendBuySlotOfferMessage"),
    (0x26CD37C, 0x26CDE9C, "OnSpecialOffersClosed"),
    (0x26C5830, 0x26C5898, "SendSteamPurchaseRequest"),
    (0x2655370, 0x2655760, "setBundledOfferPrices"),
    (0x25369FC, 0x2536D9C, "GetBundledOfferTimeRemaining"),
    (0x26C69D0, None, "readInventory"),
]

rva_map = {int(k): v for k, v in
           json.load(open(os.path.join(XDIR, "rva_map.json"))).items()}

def nm(rva):
    return rva_map.get(rva, "FUN_%08X" % rva).split(".")[-1]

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