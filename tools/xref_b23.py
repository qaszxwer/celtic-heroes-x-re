import pyghidra, os, json
INSTALL=r"C:\tools\ghidra_12.2_PUBLIC"; PROJ=r"C:\Users\PC\Desktop\X\ghidra-proj"
pyghidra.start(install_dir=INSTALL)
proj=pyghidra.open_project(PROJ,"Xproj")
with pyghidra.program_context(proj,"/libil2cpp.so") as p:
    space=p.getAddressFactory().getDefaultAddressSpace()
    fm=p.getFunctionManager(); rm=p.getReferenceManager()
    for tgt,name in ((0x26A5E50,"ConsumePurchase"),(0x241B25C,"RequestVerifyIapPurchase"),
                     (0x241B4B8,"RequestProcessIapPurchase"),(0x26A5D24,"ProcessPurchase"),
                     (0x26A60D8,"ConsumeAllProducts"),(0x26A5FE4,"OnInitialized"),
                     (0x26C35D4,"ProcessIapConfirmation"),(0x26A5B04,"BeginPurchase")):
        a=space.getAddress(tgt)
        print("==== xrefs to %s %X ===="%(name,tgt))
        for ref in rm.getReferencesTo(a):
            f=ref.getFromFunction()
            print("  from %X  in %s  (%s)"%(int(ref.getFromAddress().getOffset()),
                  f.getName() if f else "?", ref.getReferenceType().getName()))
        f=fm.getFunctionAt(a)
        print("  functionAt:", f.getName() if f else None)
proj.close(); print("DONE")
