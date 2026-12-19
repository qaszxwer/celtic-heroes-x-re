"""Batch 23: REAL IAP bodies (decomp_b22 IAP RVAs were mis-assigned by one entry)."""
import pyghidra, os, re, json
INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
OUT = r"C:\Users\PC\Desktop\X\ghidra-out23"
XDIR = r"C:\Users\PC\Desktop\X"
TARGETS = [
 (0x049F9D78,0x049F9D90,"InitiatePurchase_str"),
 (0x049FA1A0,0x049FA364,"ConfirmPendingPurchase"),
 (0x049FA574,0x049FA684,"PM_OnPurchaseSucceeded"),
 (0x049FA684,0x049FA6D8,"UpdateProductReceiptAndTransactionID"),
 (0x049FA6D8,0x049FA8B4,"ProcessPurchaseIfNew"),
 (0x049FA8B4,0x049FA8C8,"CreateUnifiedReceipt"),
 (0x049FA8C8,0x049FAA2C,"OnAllPurchasesRetrieved"),
 (0x049FAA34,0x049FAA94,"HandlePurchaseRetrieved"),
 (0x049FAA94,0x049FAAC4,"ClearProductReceipt"),
 (0x049FAAC8,0x049FAB20,"WasPurchaseAlreadyProcessed"),
 (0x049FB558,0x049FB6C4,"ProcessPurchaseOnStart"),
 (0x049FB768,0x049FB78C,"HasRecordedTransaction"),
 (0x04A0CF38,0x04A0D198,"onPurchasesUpdated_JNI"),
 (0x04A0D198,0x04A0D3F4,"GPL_OnPurchasesUpdated"),
 (0x04A0D3F4,0x04A0D4BC,"HandleResultOkCases"),
 (0x04A0D4BC,0x04A0D600,"ApplyOnPurchases"),
 (0x04A0E308,0x04A0E77C,"OnPurchaseOk"),
 (0x04A0E95C,0x04A0EBF4,"HandlePurchasedProduct"),
 (0x04A0EF84,0x04A0F0FC,"OnPurchaseAlreadyOwned"),
 (0x04A32EFC,0x04A333FC,"ConsumeAsync"),
 (0x04A334A8,0x04A339A8,"AcknowledgePurchase"),
]
rva_map = {int(k): v for k, v in json.load(open(os.path.join(XDIR,"rva_map.json"))).items()}
def nm(r): return rva_map.get(r, "FUN_%08X"%r).split(".")[-1]
def subst(c): return re.sub(r'(?:FUN_|func_0x)([0-9a-f]{6,8})', lambda m: nm(int(m.group(1),16)), c, flags=re.I)
pyghidra.start(install_dir=INSTALL)
from ghidra.app.decompiler import DecompInterface
from ghidra.program.model.address import AddressSet
from ghidra.program.model.symbol import SourceType
from ghidra.util.task import ConsoleTaskMonitor
mon = ConsoleTaskMonitor(); os.makedirs(OUT, exist_ok=True)
proj = pyghidra.open_project(PROJ, "Xproj")
with pyghidra.program_context(proj, "/libil2cpp.so") as p:
    dec = DecompInterface(); dec.openProgram(p)
    fm = p.getFunctionManager(); space = p.getAddressFactory().getDefaultAddressSpace()
    for lo,hi,name in TARGETS:
        addr = space.getAddress(lo); body = AddressSet(addr, space.getAddress(hi-1))
        with pyghidra.transaction(p):
            for _ in range(6):
                ovs = list(fm.getFunctionsOverlapping(body))
                if not ovs: break
                for ov in ovs: fm.removeFunction(ov.getEntryPoint())
            try: fm.createFunction(name, addr, body, SourceType.ANALYSIS)
            except Exception as e: print("CREATEFAIL",name,hex(lo),e,flush=True); continue
        fn = fm.getFunctionAt(addr)
        if fn is None: print("WRONGFN",name,hex(lo),flush=True); continue
        res = dec.decompileFunction(fn, 900, mon)
        if not res.decompileCompleted(): print("FAIL",name,res.getErrorMessage(),flush=True); continue
        code = subst(res.getDecompiledFunction().getC())
        open(os.path.join(OUT,"%s_%08X.c"%(name,lo)),"w").write(code)
        print("OK",name,hex(lo),len(code),flush=True)
proj.close(); print("ALLDONE",flush=True)
