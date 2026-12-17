import pyghidra, os, json, re, sys

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
OUT = r"C:\Users\PC\Desktop\X\ghidra-out12"

TARGETS = [
    # Dispatch / queue / lifecycle
    (0x26B4364, "HandleMessage"),
    (0x26B3A54, "update"),
    (0x26B86D4, "WaitForBalanceAndProcess"),
    (0x26CDF80, "NotifyServerOfClientBackgrounding"),
    (0x26CE018, "NotfiyServerOfClientResume"),
    (0x26B89F8, "processStartGameReply"),
    # Spawn/despawn/respawn trio + replace
    (0x26BB5D4, "processItemDespawn"),
    (0x26BB6B8, "processItemRespawn"),
    (0x26BED14, "processReplaceItem"),
    (0x26CC704, "RequestIfDespawn"),
    # IAP / purchase replays
    (0x26C35D4, "ProcessIapConfirmation"),
    (0x26BF7A0, "ProcessBundledOfferPurchaseReply"),
    (0x26C5898, "ProcessSteamPurchaseReply"),
    (0x26CE2B0, "SendSteamPurchaseValidationRequest"),
    (0x26CB6D0, "SendBundledOfferPurchaseMessage"),
    # Remaining item senders
    (0x26CB20C, "sendItemSwap"),
    (0x26CB2BC, "SendEquipItem"),
    (0x26CB520, "sendDeleteItem"),
    (0x26CB460, "SendFavouriteItem"),
    (0x26CC0D4, "sendHudSlots"),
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