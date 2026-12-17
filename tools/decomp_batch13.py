import pyghidra, os, json, re, sys

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
OUT = r"C:\Users\PC\Desktop\X\ghidra-out13"

# Item senders not covered by batches 11/12, plus the signing primitives.
TARGETS = [
    (0x241FBF4, "sendTradeItem"),
    (0x241FCC4, "sendTradeMoney"),
    (0x26CB720, "sendBankMessage"),
    (0x26CB5B0, "sendDeleteNumberOfItem"),
    (0x241E3E4, "requestBuyItem"),
    (0x241E5B0, "requestSellItem"),
    (0x26CB650, "requestUseItem"),
    (0x241BD30, "SendTakeAttachmentsFromAllMails"),
    (0x241BD38, "SendReturnMail"),
    (0x241BDAC, "SendDeleteMail"),
    (0x241BB78, "SendRequestSendInfo"),
    (0x26B0FEC, "HashSign"),
    (0x26C5B18, "createMessage"),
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