import pyghidra, os, json, re
INSTALL=r"C:\tools\ghidra_12.2_PUBLIC"; PROJ=r"C:\Users\PC\Desktop\X\ghidra-proj"
XDIR=r"C:\Users\PC\Desktop\X"
rva_map={int(k):v for k,v in json.load(open(os.path.join(XDIR,"rva_map.json"))).items()}
def nm(r): return rva_map.get(r,"FUN_%08X"%r).split(".")[-1]
def subst(c): return re.sub(r'(?:FUN_|func_0x)([0-9a-f]{6,8})',lambda m:nm(int(m.group(1),16)),c,flags=re.I)
pyghidra.start(install_dir=INSTALL)
from ghidra.app.decompiler import DecompInterface
from ghidra.program.model.symbol import SourceType
from ghidra.program.model.address import AddressSet
from ghidra.util.task import ConsoleTaskMonitor
mon=ConsoleTaskMonitor()
OUT=r"C:\Users\PC\Desktop\X\ghidra-out23"
os.makedirs(OUT,exist_ok=True)
proj=pyghidra.open_project(PROJ,"Xproj")
with pyghidra.program_context(proj,"/libil2cpp.so") as p:
    space=p.getAddressFactory().getDefaultAddressSpace()
    fm=p.getFunctionManager(); lm=p.getListing()
    dec=DecompInterface(); dec.openProgram(p)
    # 1) strings at resolved pointers
    for saddr in (0xE3DBFB,):
        a=space.getAddress(saddr)
        d=lm.getDataAt(a)
        print("STR@%X:"%saddr, d.getComment() if d else None, repr(d.getValue()) if d else None)
    # 2) enumerate functions in PurchasingManager window
    lo=space.getAddress(0x49F9C00); hi=space.getAddress(0x49FBC00)
    print("=== functions in PurchasingManager window ===")
    for f in fm.getFunctions(True):
        e=f.getEntryPoint()
        if e.compareTo(lo)>=0 and e.compareTo(hi)<0:
            print("%08X  size=%X  %s"%(int(e.getOffset()), f.getBody().getNumBytes(), f.getName()))
    # 3) disassemble 0x49FA708..0x49FA8B4 (contiguous block after thunk)
    print("=== disasm 0x49FA708..0x49FA8B4 ===")
    a=space.getAddress(0x49FA708); end=space.getAddress(0x49FA8B4)
    while a.compareTo(end)<0:
        ins=lm.getInstructionAt(a)
        if ins is None: a=a.add(1); continue
        print("%08X: %s"%(int(a.getOffset()),ins.toString())); a=a.add(ins.getLength())
proj.close(); print("DONE")
