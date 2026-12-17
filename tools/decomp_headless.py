# Ghidra headless postScript (PyGhidra): fresh program, no prior analysis
from ghidra.app.decompiler import DecompInterface
from ghidra.app.cmd.disassemble import DisassembleCommand
from ghidra.program.model.address import AddressSet
from ghidra.program.model.symbol import SourceType
from ghidra.util.task import ConsoleTaskMonitor
import os

outdir = r"C:\Users\PC\Desktop\X\ghidra-out3"
if not os.path.isdir(outdir):
    os.makedirs(outdir)

TARGETS = [
    (0x02458D54, "PickupObject"), (0x023DBEA0, "PickupObject_Pickup"),
    (0x026BB754, "processPickupItemReply"), (0x026BB514, "processItemSpawns"),
    (0x026BB5D4, "processItemDespawn"), (0x026BB6B8, "processItemRespawn"),
    (0x026CB650, "requestUseItem"), (0x026BC2F0, "processUseItemReply"),
    (0x023CEB30, "UseItem"), (0x023CEBF0, "AttemptToUseItem"),
    (0x0241E800, "ProcessTradeMessage"), (0x0241E9A0, "ProcessOtherInitiateTrade"),
    (0x0241FBF4, "sendTradeItem"), (0x0241FCC4, "sendTradeMoney"),
    (0x0241F47C, "tradeComplete"), (0x0241FD48, "toggleTradeReady"),
    (0x0241FEA4, "SendTradeAcceptMessage"), (0x0241F8F4, "initiateTrade"),
    (0x0241E3E4, "requestBuyItem"), (0x0241E5B0, "requestSellItem"),
    (0x0241DB0C, "SendShopRequest"), (0x0241DCDC, "ProcessShopRequestReply"),
    (0x0241A9F0, "requestBuyItemShopItem"),
    (0x02633808, "SendCreateListingMessage"), (0x02633794, "SendCancelListingMessage"),
    (0x02633980, "SendPlaceBidMessage"), (0x02633A7C, "SendBuyOutMessage"),
    (0x02632D4C, "ProcessAHMessage"),
    (0x026BEC3C, "processInventoryUpdate"), (0x026BED14, "processReplaceItem"),
    (0x026C69D0, "readInventory"), (0x026C6118, "readInventoryWithMoney"),
    (0x026C88E0, "readEquipment"), (0x026B4364, "HandleMessage"),
    (0x026B0FEC, "HashSign"), (0x026C5B18, "createMessage"),
    (0x02510614, "InvUI_MoveItem"), (0x025106D0, "InvUI_DropItem"),
    (0x024886FC, "BankUI_MoveItem"), (0x02488848, "BankUI_DropItem"),
    (0x02486844, "ShopUI_BuyItem"), (0x02486978, "ShopUI_SellItem"),
    (0x026CB20C, "sendItemSwap"), (0x026CB2BC, "SendEquipItem"),
    (0x026CB3B8, "SendUnequipItem"), (0x026CB460, "SendFavouriteItem"),
    (0x026CB520, "sendDeleteItem"), (0x026CB5B0, "sendDeleteNumberOfItem"),
    (0x026CB720, "sendBankMessage"), (0x026CBE14, "sendClanBankLogMessage"),
    (0x026CBE48, "sendClanBankBuySlotMessage"),
    (0x0241B768, "ProcessMailMessage"), (0x0241B83C, "SendMail"),
    (0x0241BB78, "SendRequestSendInfo"), (0x0241BCBC, "SentTakeAttachmentsFromMail"),
    (0x0241BD30, "SendTakeAttachmentsFromAllMails"), (0x0241BD38, "SendReturnMail"),
    (0x0241BDAC, "SendDeleteMail"),
    (0x023BC12C, "addToInventory"), (0x023CA4B8, "dropItemWithServerID"),
    (0x023CA63C, "removeItem"), (0x023CA704, "swapSlotsWithServerIDs"),
    (0x023CB1A8, "ReplaceItem"), (0x023CB4C0, "writeDistinctTemplateList"),
    (0x02458EF4, "despawnItem"), (0x02459128, "spawnItem"),
    (0x0244C868, "updateSpawnedItems"), (0x0244D6B8, "checkSpawnedItems"),
    (0x026B502C, "processCommand"), (0x026C5064, "ProcessSimpleMessageForPlayer"),
]

p = currentProgram
targets = sorted(TARGETS, key=lambda t: t[0])
dec = DecompInterface()
dec.openProgram(p)
fm = p.getFunctionManager()
af = p.getAddressFactory()
space = af.getDefaultAddressSpace()
mon = ConsoleTaskMonitor()

for i, (rva, name) in enumerate(targets):
    addr = space.getAddress(rva)
    nxt = targets[i + 1][0] if i + 1 < len(targets) else rva + 0x2000
    end = min(nxt, rva + 0x2000)
    body = AddressSet(addr, space.getAddress(end - 1))
    DisassembleCommand(addr, body, True).applyTo(p)
    fn = None
    try:
        fn = fm.createFunction(name, addr, body, SourceType.USER_DEFINED)
    except Exception as e:
        print("CREATEFAIL %s %#x %s" % (name, rva, str(e)[:100]), flush=True)
    if fn is None:
        print("NOFUNC %s %#x" % (name, rva), flush=True)
        continue
    res = dec.decompileFunction(fn, 300, mon)
    if res.decompileCompleted():
        code = res.getDecompiledFunction().getC()
        with open(os.path.join(outdir, "%s_%08X.c" % (name, rva)), "w") as f:
            f.write(code)
        print("OK %s %#x %d" % (name, rva, len(code)), flush=True)
    else:
        print("FAIL %s %#x %s" % (name, rva, res.getErrorMessage()), flush=True)
dec.dispose()
print("ALLDONE", flush=True)