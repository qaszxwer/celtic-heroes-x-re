import pyghidra, os, json, re
INSTALL=r"C:\tools\ghidra_12.2_PUBLIC"; PROJ=r"C:\Users\PC\Desktop\X\ghidra-proj"
XDIR=r"C:\Users\PC\Desktop\X"
rva_map={int(k):v for k,v in json.load(open(os.path.join(XDIR,"rva_map.json"))).items()}
pyghidra.start(install_dir=INSTALL)
from ghidra.util.task import ConsoleTaskMonitor
mon=ConsoleTaskMonitor()
proj=pyghidra.open_project(PROJ,"Xproj")
with pyghidra.program_context(proj,"/libil2cpp.so") as p:
    space=p.getAddressFactory().getDefaultAddressSpace(); lm=p.getListing(); fm=p.getFunctionManager()
    def cstr(a,n=90):
        out=bytearray()
        for i in range(n):
            try: c=p.getByte(a.add(i)) & 0xff
            except Exception: break
            if c==0: break
            out.append(c)
        return out.decode('utf-8','replace')
    for s in (0xE3DBFB,0xE83821):
        print("STR@%X: %r"%(s,cstr(space.getAddress(s))))
    lo=0x49F9C00; hi=0x49FBC00
    print("=== functions in PurchasingManager window ===")
    for f in fm.getFunctions(True):
        e=int(f.getEntryPoint().getOffset())
        if lo<=e<hi:
            try: sz=f.getBody().getNumBytes()
            except Exception: sz=-1
            print("%08X size=%X %s"%(e,sz,f.getName()))
    for tag,lo2,hi2 in (("thunkblock",0x49FA708,0x49FA8B4),
                        ("WasPurchaseAlreadyProcessed",0x49FAAC8,0x49FAB20),
                        ("HasRecordedTransaction",0x49FB768,0x49FB78C),
                        ("ProcessPurchaseOnStart",0x49FB558,0x49FB6C4)):
        print("=== disasm %s %X..%X ==="%(tag,lo2,hi2))
        a=space.getAddress(lo2); end=space.getAddress(hi2)
        while a.compareTo(end)<0:
            ins=lm.getInstructionAt(a)
            if ins is None: a=a.add(1); continue
            print("%08X: %s"%(int(a.getOffset()),ins.toString())); a=a.add(ins.getLength())
proj.close(); print("DONE")
