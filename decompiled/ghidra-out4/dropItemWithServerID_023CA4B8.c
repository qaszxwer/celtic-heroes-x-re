
int dropItemWithServerID(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined4 in_w6;
  long lVar5;
  undefined8 *unaff_x19;
  int unaff_w20;
  undefined8 unaff_x21;
  int unaff_w22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  int unaff_w25;
  int unaff_w26;
  long unaff_x27;
  int unaff_w28;
  int unaff_w29;
  
  iVar2 = *(int *)(unaff_x27 + 0x3c);
  unaff_x19[3] = unaff_x21;
  *(int *)(unaff_x19 + 4) = unaff_w29;
  *unaff_x19 = unaff_x23;
  *(int *)(unaff_x19 + 1) = unaff_w25;
  *(undefined8 *)(unaff_x27 + 0x50) = unaff_x24;
  *(undefined4 *)(unaff_x27 + 0x58) = in_w6;
  if ((iVar2 != 0) ||
     (((unaff_w28 != unaff_w29 && (*(uint *)(unaff_x27 + 8) < 0x3f51)) &&
      ((unaff_w20 != 4 || (*(uint *)(unaff_x27 + 8) < 0x3f4e)))))) {
    iVar2 = func_0x023ca624();
    if (iVar2 != 0) {
      *(undefined4 *)(unaff_x27 + 8) = 0x3f52;
      return -4;
    }
    unaff_w25 = *(int *)(unaff_x19 + 1);
    unaff_w29 = *(int *)(unaff_x19 + 4);
  }
  uVar4 = (ulong)(uint)(unaff_w28 - unaff_w29);
  unaff_x19[2] = unaff_x19[2] + (ulong)(uint)(unaff_w22 - unaff_w25);
  lVar5 = *(long *)(unaff_x27 + 0x28);
  unaff_x19[5] = unaff_x19[5] + uVar4;
  *(ulong *)(unaff_x27 + 0x28) = lVar5 + uVar4;
  if (((*(byte *)(unaff_x27 + 0x10) >> 2 & 1) != 0) && (unaff_w28 != unaff_w29)) {
    if (*(int *)(unaff_x27 + 0x18) == 0) {
      uVar3 = func_0x023caab4(*(undefined8 *)(unaff_x27 + 0x20),unaff_x19[3] - uVar4);
    }
    else {
      uVar3 = func_0x023cfa60();
    }
    *(undefined8 *)(unaff_x27 + 0x20) = uVar3;
    unaff_x19[0xc] = uVar3;
  }
  iVar1 = *(int *)(unaff_x27 + 8);
  iVar2 = 0x100;
  if (iVar1 != 0x3f42 && iVar1 != 0x3f47) {
    iVar2 = 0;
  }
  *(uint *)(unaff_x19 + 0xb) =
       *(int *)(unaff_x27 + 0x58) + (uint)(*(int *)(unaff_x27 + 0xc) != 0) * 0x40 +
       (uint)(iVar1 == 0x3f3f) * 0x80 + iVar2;
  iVar2 = -5;
  if ((unaff_w28 != unaff_w29 || unaff_w22 != unaff_w25) && unaff_w20 != 4 || unaff_w26 != 0) {
    iVar2 = unaff_w26;
  }
  return iVar2;
}

