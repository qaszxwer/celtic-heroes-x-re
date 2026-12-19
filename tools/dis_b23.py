import pyghidra, os, sys
INSTALL=r"C:\tools\ghidra_12.2_PUBLIC"; PROJ=r"C:\Users\PC\Desktop\X\ghidra-proj"
RANGES=[(0x049FA6D8,0x049FA8B4,"ProcessPurchaseIfNew"),(0x049FAAC8,0x049FAB20,"WasPurchaseAlreadyProcessed"),
        (0x049FB768,0x049FB78C,"HasRecordedTransaction"),(0x049FB558,0x049FB6C4,"ProcessPurchaseOnStart"),
        (0x049FA574,0x049FA684,"PM_OnPurchaseSucceeded"),(0x049FA1A0,0x049FA364,"ConfirmPendingPurchase"),
        (0x049FA8C8,0x049FAA2C,"OnAllPurchasesRetrieved"),(0x049FAA34,0x049FAA94,"HandlePurchaseRetrieved"),
        (0x049FAA94,0x049FAAC4,"ClearProductReceipt"),(0x049FA684,0x049FA6D8,"UpdateProdReceiptTxId")]
pyghidra.start(install_dir=INSTALL)
from ghidra.util.task import ConsoleTaskMonitor
mon=ConsoleTaskMonitor()
proj=pyghidra.open_project(PROJ,"Xproj")
with pyghidra.program_context(proj,"/libil2cpp.so") as p:
    space=p.getAddressFactory().getDefaultAddressSpace(); lm=p.getListing()
    for lo,hi,name in RANGES:
        print("########",name,hex(lo),hex(hi))
        a=space.getAddress(lo); end=space.getAddress(hi)
        while a.compareTo(end)<0:
            ins=lm.getInstructionAt(a)
            if ins is None:
                print("%08X: .byte %02X"%(int(a.getOffset()), p.getByte(a) & 0xff)); a=a.add(1); continue
            try: txt=ins.toString()
            except Exception: txt=ins.getMnemonicString()
            print("%08X: %s"%(int(a.getOffset()),txt))
            a=a.add(ins.getLength())
proj.close(); print("DONE")
