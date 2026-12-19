import pyghidra, os, sys
INSTALL=r"C:\tools\ghidra_12.2_PUBLIC"; PROJ=r"C:\Users\PC\Desktop\X\ghidra-proj"
RANGES=[(0x251782C,0x2517880,"ButtonBuySlotsPressed"),
        (0x2660D74,0x2660DA0,"OnBuyWithPlatinumButton"),
        (0x2660DA0,0x2660DCC,"OnBuyWithGoldButton"),
        (0x2660824,0x2660830,"OnPlayerConfirmedPedingSlotPurchaseWithPlatinum"),
        (0x2660830,0x26608C0,"SendBuySlotOfferMessage"),
        (0x2660980,0x2660C04,"OnBuyButton")]
SEND=0x26CBE48
pyghidra.start(install_dir=INSTALL)
from ghidra.util.task import ConsoleTaskMonitor
from ghidra.program.model.address import Address
mon=ConsoleTaskMonitor()
proj=pyghidra.open_project(PROJ,"Xproj")
with pyghidra.program_context(proj,"/libil2cpp.so") as p:
    space=p.getAddressFactory().getDefaultAddressSpace(); lm=p.getListing()
    fm=p.getFunctionManager()
    # callers of sendClanBankBuySlotMessage
    a=space.getAddress(SEND)
    print("######## XREFS to sendClanBankBuySlotMessage", hex(SEND))
    for ref in p.getReferenceManager().getReferencesTo(a):
        frm=ref.getFromAddress()
        fn=fm.getFunctionContaining(frm)
        print("  ref from %08X in %s"%(int(frm.getOffset()), fn.getName() if fn else "?"))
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