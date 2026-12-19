import pyghidra, os, json, re
INSTALL=r"C:\tools\ghidra_12.2_PUBLIC"; PROJ=r"C:\Users\PC\Desktop\X\ghidra-proj"
XDIR=r"C:\Users\PC\Desktop\X"
rva_map={int(k):v for k,v in json.load(open(os.path.join(XDIR,"rva_map.json"))).items()}
def nm(r): return rva_map.get(r,"FUN_%08X"%r).split(".")[-1]
pyghidra.start(install_dir=INSTALL)
from ghidra.app.decompiler import DecompInterface
from ghidra.util.task import ConsoleTaskMonitor
mon=ConsoleTaskMonitor()
proj=pyghidra.open_project(PROJ,"Xproj")
with pyghidra.program_context(proj,"/libil2cpp.so") as p:
    space=p.getAddressFactory().getDefaultAddressSpace(); lm=p.getListing(); fm=p.getFunctionManager()
    dec=DecompInterface(); dec.openProgram(p)
    RANGES=[(0x26A5D24,0x26A5E2C,"ProcessPurchase"),(0x26A5E2C,0x26A5E50,"ConfirmPurchase"),
            (0x26A5E50,0x26A5FE4,"ConsumePurchase"),(0x26A5FE4,0x26A60D8,"OnInitialized"),
            (0x26A60D8,0x26A6248,"ConsumeAllProducts"),(0x241B25C,0x241B4B8,"RequestVerifyIapPurchase"),
            (0x241B4B8,0x241B724,"RequestProcessIapPurchase")]
    for lo,hi,name in RANGES:
        print("######## %s %X..%X"%(name,lo,hi))
        a=space.getAddress(lo); end=space.getAddress(hi)
        while a.compareTo(end)<0:
            ins=lm.getInstructionAt(a)
            if ins is None: a=a.add(1); continue
            print("%08X: %s"%(int(a.getOffset()),ins.toString())); a=a.add(ins.getLength())
        # also decompile
        f=fm.getFunctionAt(space.getAddress(lo))
        if f is None:
            from ghidra.program.model.address import AddressSet
            from ghidra.program.model.symbol import SourceType
            with pyghidra.transaction(p):
                try: fm.createFunction(name,space.getAddress(lo),AddressSet(space.getAddress(lo),space.getAddress(hi-1)),SourceType.ANALYSIS)
                except Exception as e: print("CREATEFAIL",e)
            f=fm.getFunctionAt(space.getAddress(lo))
        if f is not None:
            r=dec.decompileFunction(f,900,mon)
            if r.decompileCompleted():
                c=re.sub(r'(?:FUN_|func_0x)([0-9a-f]{6,8})',lambda m:nm(int(m.group(1),16)),r.getDecompiledFunction().getC(),flags=re.I)
                print("----DECOMP %s----"%name); print(c)
proj.close(); print("DONE")
