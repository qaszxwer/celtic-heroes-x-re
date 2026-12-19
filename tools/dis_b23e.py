import pyghidra, os, json, re
INSTALL=r"C:\tools\ghidra_12.2_PUBLIC"; PROJ=r"C:\Users\PC\Desktop\X\ghidra-proj"
XDIR=r"C:\Users\PC\Desktop\X"
rva_map={int(k):v for k,v in json.load(open(os.path.join(XDIR,"rva_map.json"))).items()}
def nm(r): return rva_map.get(r,"FUN_%08X"%r).split(".")[-1]
pyghidra.start(install_dir=INSTALL)
from ghidra.app.decompiler import DecompInterface
from ghidra.util.task import ConsoleTaskMonitor
mon=ConsoleTaskMonitor(); proj=pyghidra.open_project(PROJ,"Xproj")
with pyghidra.program_context(proj,"/libil2cpp.so") as p:
    space=p.getAddressFactory().getDefaultAddressSpace(); lm=p.getListing(); fm=p.getFunctionManager()
    dec=DecompInterface(); dec.openProgram(p)
    for lo,hi,name in ((0x49FB78C,0x49FB858,"TL_HasRecordOf"),(0x49FA428,0x49FA564,"TL_Record"),
                       (0x49FC618,0x49FC780,"TL_ComputeHash"),(0x49F9C60,0x49F9D78,"PM_ctor")):
        print("######## %s %X..%X"%(name,lo,hi))
        a=space.getAddress(lo); end=space.getAddress(hi)
        while a.compareTo(end)<0:
            ins=lm.getInstructionAt(a)
            if ins is None: a=a.add(1); continue
            print("%08X: %s"%(int(a.getOffset()),ins.toString())); a=a.add(ins.getLength())
proj.close(); print("DONE")
