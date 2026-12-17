
void writeDistinctTemplateList(ulong param_1)

{
  ulong uVar1;
  bool in_ZR;
  bool in_CY;
  ulong uVar2;
  long lVar3;
  ulong in_x9;
  long in_x10;
  long unaff_x19;
  
  if (in_CY && !in_ZR) {
    uVar1 = (ulong)*(uint *)(unaff_x19 + 0xb4) + (ulong)*(uint *)(unaff_x19 + 0xac);
    if (param_1 < uVar1) {
      uVar2 = in_x10 - uVar1;
      if (0x101 < uVar2) {
        uVar2 = 0x102;
      }
      func_0x04df75e0(*(long *)(unaff_x19 + 0x60) + uVar1,0,uVar2);
      lVar3 = uVar2 + uVar1;
    }
    else {
      uVar2 = (uVar1 + 0x102) - param_1;
      if (uVar1 + 0x102 < param_1 || uVar2 == 0) {
        return;
      }
      if (in_x9 <= uVar2) {
        uVar2 = in_x9;
      }
      func_0x04df75e0(*(long *)(unaff_x19 + 0x60) + param_1,0,uVar2 & 0xffffffff);
      lVar3 = *(long *)(unaff_x19 + 0x1738) + uVar2;
    }
    *(long *)(unaff_x19 + 0x1738) = lVar3;
  }
  return;
}

