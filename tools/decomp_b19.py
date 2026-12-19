import pyghidra, os, re, json
INSTALL = r"C:\tools\ghidra_12.2_PUBLIC"
PROJ = r"C:\Users\PC\Desktop\X\ghidra-proj"
TARGETS = [
    (0x25327AC, 0x25328D0, "GUIMagicBox_OpenButton"),
    (0x25329F4, 0x2532B58, "GUIMagicBox_NextChestButton"),
    (0x253210C, 0x253218C, "GUIMagicBox_TriggerOpening"),
    (0x2531B84, 0x2531C98, "GUIMagicBox_OpenMessage"),
    (0x266D5F0, 0x266D9F0, "HashSignWorker"),
]
rva_map = {int(k): v for k, v in json.load(open(r"C:\Users\PC\Desktop\X\rva_map.json")).items()}
pyghidra.start(install_dir=INSTALL)
from ghidra.app.decompiler import DecompInterface
from ghidra.program.model.address import AddressSet
from ghidra.program.model.symbol import SourceType
from ghidra.util.task import ConsoleTaskMonitor
mon = ConsoleTaskMonitor()
proj = pyghidra.open_project(PROJ, "Xproj")
with pyghidra.program_context(proj, "/libil2cpp.so") as p:
    dec = DecompInterface(); dec.openProgram(p)
    fm = p.getFunctionManager()
    space = p.getAddressFactory().getDefaultAddressSpace()
    out = r"C:\Users\PC\Desktop\X\ghidra-out19"
    os.makedirs(out, exist_ok=True)
    for lo, hi, name in TARGETS:
        addr = space.getAddress(lo); end = space.getAddress(hi-1)
        body = AddressSet(addr, end)
        with pyghidra.transaction(p):
            for _ in range(6):
                ovs = list(fm.getFunctionsOverlapping(body))
                if not ovs: break
                for ov in ovs: fm.removeFunction(ov.getEntryPoint())
            try: fm.createFunction(name, addr, body, SourceType.ANALYSIS)
            except Exception as e: print("CREATEFAIL", name, e, flush=True); continue
        fn = fm.getFunctionAt(addr)
        res = dec.decompileFunction(fn, 900, mon)
        if res.decompileCompleted():
            code = res.getDecompiledFunction().getC()
            code = re.sub(r'(?:FUN_|func_0x)([0-9a-f]{6,8})', lambda m: (rva_map.get(int(m.group(1),16)) or m.group(0)).split('.')[-1], code, flags=re.I)
            open(os.path.join(out, "%s_%08X.c" % (name, lo)), "w").write(code)
            print("OK", name, hex(lo), len(code), flush=True)
        else:
            print("FAIL", name, res.getErrorMessage(), flush=True)
proj.close()
print("ALLDONE", flush=True)
