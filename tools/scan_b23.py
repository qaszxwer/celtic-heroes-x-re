import pyghidra, os
INSTALL=r"C:\tools\ghidra_12.2_PUBLIC"; PROJ=r"C:\Users\PC\Desktop\X\ghidra-proj"
pyghidra.start(install_dir=INSTALL)
from ghidra.util.task import ConsoleTaskMonitor
mon=ConsoleTaskMonitor()
proj=pyghidra.open_project(PROJ,"Xproj")
with pyghidra.program_context(proj,"/libil2cpp.so") as p:
    space=p.getAddressFactory().getDefaultAddressSpace(); lm=p.getListing()
    targets={0x26A5E50:"ConsumePurchase",0x241B25C:"RequestVerifyIapPurchase",
             0x241B4B8:"RequestProcessIapPurchase",0x26A5D24:"ProcessPurchase",
             0x26A5B04:"BeginPurchase",0x26C35D4:"ProcessIapConfirmation"}
    # scan .text for bl to targets
    listing=p.getListing()
    mem=p.getMemory()
    hits={t:[] for t in targets}
    for blk in mem.getBlocks():
        n=blk.getName()
        if not (n and (".text" in n or "plt" in n.lower())): continue
        s=blk.getStart(); e=blk.getEnd()
        a=s
        while a.compareTo(e)<=0:
            ins=lm.getInstructionAt(a)
            if ins is None: a=a.add(1); continue
            if ins.getFlowType().isCall() or ins.getMnemonicString().lower() in ("bl","b"):
                for op in ins.getOpObjects(0):
                    if hasattr(op,"getOffset") and hasattr(op,"getAddressSpace"):
                        try: t=int(op.getOffset())
                        except Exception: continue
                        if t in targets: hits[t].append((int(a.getOffset()),ins.getMnemonicString()))
            a=a.add(ins.getLength())
    for t,name in targets.items():
        print("CALLS to %s %X: %d"%(name,t,len(hits[t])))
        for h in hits[t][:25]: print("   %08X %s"%h)
proj.close(); print("DONE")
