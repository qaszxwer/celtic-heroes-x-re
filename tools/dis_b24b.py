import pyghidra, os, sys
INSTALL=r"C:\tools\ghidra_12.2_PUBLIC"; PROJ=r"C:\Users\PC\Desktop\X\ghidra-proj"
pyghidra.start(install_dir=INSTALL)
from ghidra.util.task import ConsoleTaskMonitor
mon=ConsoleTaskMonitor()
proj=pyghidra.open_project(PROJ,"Xproj")
with pyghidra.program_context(proj,"/libil2cpp.so") as p:
    space=p.getAddressFactory().getDefaultAddressSpace(); lm=p.getListing(); fm=p.getFunctionManager()
    a=space.getAddress(0x26CBE48)
    fn=fm.getFunctionAt(a)
    print("FUNC at 26CBE48:", fn.getName() if fn else None, "body:", (hex(int(fn.getEntryPoint().getOffset())),hex(int(fn.getBody().getMaxOffset().getOffset()))) if fn else None)
    # disassemble 0x26CBE48 forward 40 instrs
    print("######## disasm at 26CBE48")
    cur=a
    for i in range(40):
        ins=lm.getInstructionAt(cur)
        if ins is None: break
        print("%08X: %s"%(int(cur.getOffset()),ins.toString()))
        cur=ins.getAddress().add(ins.getLength())
    # scan whole .text for bl/b to 26CBE48
    print("######## scan for refs to 26CBE48")
    hdr=p.getListing()
    count=0
    for f in fm.getFunctions(True):
        body=f.getBody(True)
        if body is None: continue
        for addr in body.getAddresses(True):
            ins=lm.getInstructionAt(addr)
            if ins is None: continue
            mn=ins.getMnemonicString()
            if mn in ("b","bl","cbz","cbnz","tbz","tbnz"):
                for op in ins.getOpObjects(0) if ins.getNumOperands()>0 else []:
                    if hasattr(op,'getOffset') and int(op.getOffset())==0x26CBE48:
                        cf=f.getName()
                        print("  %s %s in %s"%(int(addr.getOffset()),mn,cf))
                        count+=1
    print("total refs:",count)
proj.close(); print("DONE")