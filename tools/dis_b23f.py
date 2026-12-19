import pyghidra, os
INSTALL=r"C:\tools\ghidra_12.2_PUBLIC"; PROJ=r"C:\Users\PC\Desktop\X\ghidra-proj"
pyghidra.start(install_dir=INSTALL)
proj=pyghidra.open_project(PROJ,"Xproj")
with pyghidra.program_context(proj,"/libil2cpp.so") as p:
    space=p.getAddressFactory().getDefaultAddressSpace(); lm=p.getListing(); mem=p.getMemory()
    for lo,hi,name in ((0x26A5FE4,0x26A60D8,"OnInitialized"),(0x26A6150,0x26A6248,"ConsumeAllProducts_real")):
        print("######## %s %X..%X"%(name,lo,hi))
        a=space.getAddress(lo); end=space.getAddress(hi)
        while a.compareTo(end)<0:
            ins=lm.getInstructionAt(a)
            if ins is None: a=a.add(1); continue
            print("%08X: %s"%(int(a.getOffset()),ins.toString())); a=a.add(ins.getLength())
    targets={0x49FAAC8:"WasPurchaseAlreadyProcessed",0x49FA6D8:"ProcessPurchaseIfNew",
             0x49FB78C:"TL_HasRecordOf",0x49FA428:"TL_Record",0x26A5E50:"ConsumePurchase",
             0x26A6150:"ConsumeAllProducts_real",0x26A5FE4:"OnInitialized"}
    hits={t:[] for t in targets}
    for blk in mem.getBlocks():
        n=blk.getName()
        if not (n and ".text" in n): continue
        a=blk.getStart(); e=blk.getEnd()
        while a.compareTo(e)<=0:
            ins=lm.getInstructionAt(a)
            if ins is None: a=a.add(1); continue
            if ins.getFlowType().isCall():
                for op in ins.getOpObjects(0):
                    if hasattr(op,"getOffset") and hasattr(op,"getAddressSpace"):
                        try: t=int(op.getOffset())
                        except Exception: continue
                        if t in targets: hits[t].append(int(a.getOffset()))
            a=a.add(ins.getLength())
    for t,name in targets.items():
        print("CALLS %s %X: %d %s"%(name,t,len(hits[t]),["%08X"%x for x in hits[t][:12]]))
proj.close(); print("DONE")
