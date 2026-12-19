import pyghidra, os, sys
INSTALL=r"C:\tools\ghidra_12.2_PUBLIC"; PROJ=r"C:\Users\PC\Desktop\X\ghidra-proj"
pyghidra.start(install_dir=INSTALL)
from ghidra.util.task import ConsoleTaskMonitor
mon=ConsoleTaskMonitor()
proj=pyghidra.open_project(PROJ,"Xproj")
with pyghidra.program_context(proj,"/libil2cpp.so") as p:
    space=p.getAddressFactory().getDefaultAddressSpace(); lm=p.getListing(); fm=p.getFunctionManager()
    a=space.getAddress(0x26CBE48)
    fn=fm.getFunctionContaining(a)
    print("CONTAINING FUNC:", fn.getName() if fn else None,
          hex(int(fn.getEntryPoint().getOffset())) if fn else "",
          hex(int(fn.getBody().getMaxAddress().getOffset())) if fn else "")
    # callers of containing function
    if fn:
        ent=fn.getEntryPoint()
        for ref in p.getReferenceManager().getReferencesTo(ent):
            cf=fm.getFunctionContaining(ref.getFromAddress())
            print("  caller-ref %08X in %s"%(int(ref.getFromAddress().getOffset()), cf.getName() if cf else "?"))
    # scan all functions for bl/b to 26CBE48 or to containing entry
    targets={0x26CBE48}
    if fn: targets.add(int(fn.getEntryPoint().getOffset()))
    print("######## scan refs to", [hex(t) for t in targets])
    count=0
    for f in fm.getFunctions(True):
        try: body=f.getBody()
        except Exception: continue
        if body is None: continue
        for addr in body.getAddresses(True):
            ins=lm.getInstructionAt(addr)
            if ins is None: continue
            mn=ins.getMnemonicString()
            if mn not in ("b","bl"): continue
            if ins.getNumOperands()<1: continue
            for op in ins.getOpObjects(0):
                if hasattr(op,'getOffset') and int(op.getOffset()) in targets:
                    cf=f.getName()
                    print("  %08X: %s -> %s in %s"%(int(addr.getOffset()),mn,hex(int(op.getOffset())),cf))
                    count+=1
    print("total refs:",count)
proj.close(); print("DONE")