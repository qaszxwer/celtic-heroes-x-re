
void InvUI_DropItem(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  uVar1 = func_0x04a50a38();
  puVar2 = (undefined8 *)(param_1 + 0x38);
  *puVar2 = uVar1;
  if (iRam00000000055f0fb8 != 0) {
    func_0x0243c140(1L << ((ulong)puVar2 >> 0xc & 0x3f),
                    ((ulong)puVar2 >> 0x12 & 0x7fff) * 8 + 0x5424f90);
  }
  return;
}

