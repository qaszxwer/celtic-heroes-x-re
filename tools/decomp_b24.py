import pyghidra, os, sys
INSTALL=r"C:\tools\ghidra_12.2_PUBLIC"; PROJ=r"C:\Users\PC\Desktop\X\ghidra-proj"
OUT=r"C:\Users\PC\Desktop\X\ghidra-out25"
TARGETS=[(0x26cba90,"FUN_026cba90_sendClanBankBuySlot_real"),(0x266b1f4,"FUN_0266b1f4_caller")]
pyghidra.start(install_dir=INSTALL)
from ghidra.util.task import ConsoleTaskMonitor
from ghidra.app.decompiler import DecompileOptions, DecompInterface
mon=ConsoleTaskMonitor()
proj=pyghidra.open_project(PROJ,"Xproj")
with pyghidra.program_context(proj,"/libil2cpp.so") as p:
    space=p.getAddressFactory().getDefaultAddressSpace(); fm=p.getFunctionManager()
    di=DecompInterface(); di.setOptions(DecompileOptions()); di.openProgram(p)
    for addr,name in TARGETS:
        a=space.getAddress(addr)
        fn=fm.getFunctionAt(a)
        if fn is None:
            fn=fm.getFunctionContaining(a)
        print("########",name,fn.getName() if fn else None)
        if fn is None: continue
        res=di.decompileFunction(fn,120,mon)
        c=res.getDecompiledFunction()
        txt=c.getC() if c else "/* NO DECOMP */"
        outp=os.path.join(OUT,"%s_%08X.c"%(name,addr))
        with open(outp,"w") as f: f.write(txt)
        print("wrote",outp,len(txt),"bytes")
proj.close(); print("DONE")