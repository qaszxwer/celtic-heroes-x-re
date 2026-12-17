import pyghidra, os, json, re, sys

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
OUT = r"C:\Users\PC\Desktop\X\ghidra-out11"

TARGETS = [
    # NetworkManager item reply processors (server->client side)
    (0x26BB754, "processPickupItemReply"),
    (0x26BBBD8, "processItemSwapReply"),
    (0x26BBDAC, "processEquipItemReply"),
    (0x26BC0F4, "processDeleteItemReply"),
    (0x26BC2F0, "processUseItemReply"),
    (0x26BF004, "processBankMessageReply"),
    (0x26BEC3C, "processInventoryUpdate"),
    (0x26BB514, "processItemSpawns"),
    (0x26C66C4, "addItemSpawn"),
    (0x26C69D0, "readInventory"),
    (0x26C6118, "readInventoryWithMoney"),
    # Trade
    (0x241E800, "ProcessTradeMessage"),
    (0x241EEF8, "processTradeScreenUpdate"),
    (0x241F288, "processOtherToggleTradeReadyButton"),
    (0x241F47C, "tradeComplete"),
    (0x241FEA4, "SendTradeAcceptMessage"),
    (0x241F720, "processOpenTradeWindow"),
    # Auction house
    (0x2632D4C, "ProcessAHMessage"),
    (0x2633794, "SendCancelListingMessage"),
    (0x2633808, "SendCreateListingMessage"),
    (0x2633980, "SendPlaceBidMessage"),
    (0x2633A7C, "SendBuyOutMessage"),
    # Item shop / IAP
    (0x241AB00, "processItemShopReply"),
    (0x241AEb0, "processItemShopPurchase"),
    (0x241B4B8, "RequestProcessIapPurchase"),
    (0x241B25C, "RequestVerifyIapPurchase"),
    # Client-side inventory mutation
    (0x23BC12C, "addToInventory"),
    (0x23BC544, "ChangeInventory"),
    (0x2494530, "CopyInventoryOver"),
    (0x254BAD0, "ProcessInventoryMove_a"),
    (0x2552534, "ProcessInventoryMove_b"),
    (0x2661DA8, "ProcessInventoryMove_c"),
    # Mail (real processing may live here)
    (0x241B83C, "SendMail"),
    (0x241BCBC, "SentTakeAttachmentsFromMail"),
]

def main():
    only = sys.argv[1:] or None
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
        for rva, name in TARGETS:
            if only and name not in only:
                continue
            addr = space.getAddress(rva)
            fn = fm.getFunctionAt(addr)
            if fn is None:
                # Force-split at the exact method RVA even if a neighboring
                # function contains it (Ghidra merges adjacent IL2CPP methods).
                with pyghidra.transaction(p):
                    cmd = CreateFunctionCmd(addr, True)
                    if not cmd.applyTo(p, mon):
                        print("SPLITFAIL %s %#x" % (name, rva), flush=True)
                fn = fm.getFunctionAt(addr)
            if fn is None:
                fn = fm.getFunctionContaining(addr)
            if fn is None:
                print("NOFUNC %s %#x" % (name, rva), flush=True)
                continue
            if fn.getEntryPoint().getOffset() != rva:
                print("WRONGFN %s %#x got %#x" % (name, rva, fn.getEntryPoint().getOffset()), flush=True)
            res = dec.decompileFunction(fn, 900, mon)
            if res.decompileCompleted():
                code = res.getDecompiledFunction().getC()
                def rep(m):
                    full = rva_map.get(int(m.group(1), 16))
                    return full.split('.')[-1] if full else m.group(0)
                code = re.sub(r'(?:FUN_|func_0x)([0-9a-f]{6,8})', lambda m: rep(m), code, flags=re.I)
                with open(os.path.join(OUT, "%s_%08X.c" % (name, rva)), "w") as f:
                    f.write(code)
                print("OK %s %#x %d" % (name, rva, len(code)), flush=True)
            else:
                print("FAIL %s %#x %s" % (name, rva, res.getErrorMessage()), flush=True)
    proj.close()
    print("ALLDONE", flush=True)

main()