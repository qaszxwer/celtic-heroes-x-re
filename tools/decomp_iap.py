"""Batch 21: IAP chain + NetworkManager core. Exact-range createFunction recipe (same as decomp_all3.py)."""
import pyghidra, os, json, re, sys

INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
STUBS = r"C:\Users\PC\Desktop\X\dump2\cs\il2cpp.cs"
OUT = r"C:\Users\PC\Desktop\X\ghidra-out21"

# (line_lo, line_hi, method_name) -> decompile every overload found in that window
TARGETS = [
    # InAppPurchaseManager (global namespace)
    (154599, 154665, "InAppPurchaseManager"),
    (154599, 154665, "BeginPurchase"),
    (154599, 154665, "ProcessPurchase"),
    (154599, 154665, "ConfirmPurchase"),
    (154599, 154665, "ConsumePurchase"),
    (154599, 154665, "OnInitialized"),
    (154599, 154665, "ConsumeAllProducts"),
    (154599, 154665, "OnPurchaseFailed"),
    # CH_ItemShopNetworkHandler
    (45657, 45692, "requestBuyItemShopItem"),
    (45657, 45692, "processItemShopReply"),
    (45657, 45692, "processItemShopPurchase"),
    (45657, 45692, "RequestVerifyIapPurchase"),
    (45657, 45692, "RequestProcessIapPurchase"),
    # CController purchase init
    (43800, 44600, "InitialisePurchaseManager"),
    (43800, 44600, "_InitialisePurchaseManager_b__358_0"),
    (43800, 44600, "_InitialisePurchaseManager_b__358_1"),
    (43800, 44600, "_InitialisePurchaseManager_b__358_2"),
    # CUI_ItemShop
    (49150, 49320, "TurnOnPlatinumShop"),
    (49150, 49320, "TogglePressed"),
    (49150, 49320, "setPlatinumBundlePrices"),
    # NetworkManager core
    (204879, 206400, "HashSign"),
    (204879, 206400, "connect"),
    (204879, 206400, "HandleMessage"),
    (204879, 206400, "processCommand"),
    (204879, 206400, "MoveNext"),
    (204879, 206400, "setSelectedWorld"),
    (204879, 206400, "CheckInternetSettings"),
]

def main():
    lines = open(STUBS, encoding="utf-8", errors="replace").read().splitlines()
    rva_map = {int(k): v for k, v in json.load(open(r"C:\Users\PC\Desktop\X\rva_map.json")).items()}
    os.makedirs(OUT, exist_ok=True)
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
        for lo_l, hi_l, name in TARGETS:
            pat = re.compile(r'\b' + re.escape(name) + r'\s*\([^)]*\)\s*;\s*//\s*0x([0-9A-Fa-f]+)-0x([0-9A-Fa-f]+)')
            found = []
            for i in range(lo_l - 1, min(hi_l, len(lines))):
                for m in pat.finditer(lines[i]):
                    s, e = int(m.group(1), 16), int(m.group(2), 16)
                    if e > s and (s, e) not in found: found.append((s, e))
            if not found:
                print("NOFIND", name, lo_l, hi_l, flush=True); continue
            for idx, (lo, hi) in enumerate(found):
                addr = space.getAddress(lo); end = space.getAddress(hi - 1)
                body = AddressSet(addr, end)
                fname = "%s%s" % (name, "" if len(found) == 1 else "_%d" % idx)
                with pyghidra.transaction(p):
                    for _ in range(6):
                        ovs = list(fm.getFunctionsOverlapping(body))
                        if not ovs: break
                        for ov in ovs: fm.removeFunction(ov.getEntryPoint())
                    try: f = fm.createFunction(fname, addr, body, SourceType.ANALYSIS)
                    except Exception as ex: print("CREATEFAIL", fname, hex(lo), ex, flush=True); continue
                fn = fm.getFunctionAt(addr)
                if fn is None: print("WRONGFN", fname, hex(lo), flush=True); continue
                res = dec.decompileFunction(fn, 900, mon)
                if res.decompileCompleted():
                    code = res.getDecompiledFunction().getC()
                    def rep(m):
                        full = rva_map.get(int(m.group(1), 16))
                        return full.split('.')[-1] if full else m.group(0)
                    code = re.sub(r'(?:FUN_|func_0x)([0-9a-f]{6,8})', lambda m: rep(m), code, flags=re.I)
                    with open(os.path.join(OUT, "%s_%08X.c" % (fname, lo)), "w") as fh: fh.write(code)
                    print("OK", fname, hex(lo), hex(hi), len(code), flush=True)
                else:
                    print("FAIL", fname, hex(lo), res.getErrorMessage(), flush=True)
    proj.close()
    print("ALLDONE", flush=True)

main()