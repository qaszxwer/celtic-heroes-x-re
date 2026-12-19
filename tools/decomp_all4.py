"""Batch 21: voucher system, currency info, token vendor, auction house, item shop buy."""
import pyghidra, os, json, re, sys

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
STUBS = r"C:\Users\PC\Desktop\X\dump2\cs\il2cpp.cs"

BATCHES = {
    21: ("ghidra-out21", [
        # Voucher system
        (0x24115DC, "VoucherSendCodeMessage"), (0x2410D24, "VoucherSuccesfullyReedemedCode"),
        (0x2411A8C, "InitVoucherMessage"), (0x2412310, "VoucherReceiveMessage"),
        (0x24123DC, "VoucherCodeSuccesfullyReedemed"), (0x24123AC, "VoucherCodeAlreadyReedemed"),
        # Currency
        (0x26C29C4, "ProcessCurrencyInfoUpdate"),
        # Token vendor
        (0x2635DC4, "TokenVendorProcessMessage"), (0x2636E8C, "TokenVendorProcessPurchaseItemReply"),
        (0x26371D8, "SendTokenVendorPageRequest"), (0x263724C, "SendPurchaseItemRequest"),
        # Auction house
        (0x26321C0, "InitializeAHValues"), (0x2632D4C, "ProcessAHMessage"),
        (0x2633808, "SendCreateListingMessage"), (0x2633980, "SendPlaceBidMessage"),
        (0x2633A7C, "SendBuyOutMessage"),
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
    which = [int(x) for x in sys.argv[1:]] or [21]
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