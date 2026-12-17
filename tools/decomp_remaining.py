import pyghidra, os, json, re, sys

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
OUT = r"C:\Users\PC\Desktop\X\ghidra-out9"

# The 13 that were NOFUNC in ghidra-proj (thunk/wrapper addresses).
TARGETS = [
    (0x02458D54, "PickupObject"),
    (0x0241F8F4, "initiateTrade"),
    (0x0241A9F0, "requestBuyItemShopItem"),
    (0x024886FC, "BankUI_MoveItem"),
    (0x02488848, "BankUI_DropItem"),
    (0x02486978, "ShopUI_SellItem"),
    (0x0241B768, "ProcessMailMessage"),
    (0x0241B83C, "SendMail"),
    (0x0241BB78, "SendRequestSendInfo"),
    (0x0241BCBC, "SentTakeAttachmentsFromMail"),
    (0x0241BD30, "SendTakeAttachmentsFromAllMails"),
    (0x0241BD38, "SendReturnMail"),
    (0x0241BDAC, "SendDeleteMail"),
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
        af = p.getAddressFactory()
        space = af.getDefaultAddressSpace()
        mon = ConsoleTaskMonitor()
        for rva, name in TARGETS:
            if only and name not in only:
                continue
            addr = space.getAddress(rva)
            fn = fm.getFunctionAt(addr)
            if fn is None:
                fn = fm.getFunctionContaining(addr)
            if fn is None:
                with pyghidra.transaction(p):
                    cmd = CreateFunctionCmd(addr)
                    cmd.applyTo(p, mon)
                fn = fm.getFunctionAt(addr)
            if fn is None:
                print("NOFUNC %s %#x" % (name, rva), flush=True)
                continue
            res = dec.decompileFunction(fn, 600, mon)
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