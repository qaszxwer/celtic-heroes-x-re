
undefined8 removeItem(long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  uint unaff_w20;
  long unaff_x23;
  
  lVar4 = *(long *)(unaff_x23 + 0x48);
  if (lVar4 == 0) {
    lVar4 = (**(code **)(param_1 + 0x40))
                      (*(undefined8 *)(param_1 + 0x50),
                       1 << (ulong)(*(uint *)(unaff_x23 + 0x38) & 0x1f),1);
    *(long *)(unaff_x23 + 0x48) = lVar4;
    if (lVar4 == 0) {
      return 1;
    }
  }
  uVar2 = *(uint *)(unaff_x23 + 0x3c);
  if (uVar2 == 0) {
    *(undefined8 *)(unaff_x23 + 0x40) = 0;
    uVar2 = 1 << (ulong)(*(uint *)(unaff_x23 + 0x38) & 0x1f);
    *(uint *)(unaff_x23 + 0x3c) = uVar2;
  }
  if (unaff_w20 < uVar2) {
    uVar2 = uVar2 - *(uint *)(unaff_x23 + 0x44);
    uVar3 = uVar2;
    if (unaff_w20 <= uVar2) {
      uVar3 = unaff_w20;
    }
    func_0x04df75f0(lVar4 + (ulong)*(uint *)(unaff_x23 + 0x44),param_3 - (ulong)unaff_w20,uVar3);
    if (uVar2 < unaff_w20) {
      uVar3 = unaff_w20 - uVar3;
      func_0x04df75f0(*(undefined8 *)(unaff_x23 + 0x48),param_3 - (ulong)uVar3,(ulong)uVar3);
      iVar5 = *(int *)(unaff_x23 + 0x3c);
      *(uint *)(unaff_x23 + 0x44) = uVar3;
    }
    else {
      uVar2 = *(int *)(unaff_x23 + 0x44) + uVar3;
      uVar1 = 0;
      if (uVar2 != *(uint *)(unaff_x23 + 0x3c)) {
        uVar1 = uVar2;
      }
      *(uint *)(unaff_x23 + 0x44) = uVar1;
      if (*(uint *)(unaff_x23 + 0x3c) <= *(uint *)(unaff_x23 + 0x40)) {
        return 0;
      }
      iVar5 = *(uint *)(unaff_x23 + 0x40) + uVar3;
    }
  }
  else {
    func_0x04df75f0(lVar4,param_3 - (ulong)uVar2,(ulong)uVar2);
    iVar5 = *(int *)(unaff_x23 + 0x3c);
    *(undefined4 *)(unaff_x23 + 0x44) = 0;
  }
  *(int *)(unaff_x23 + 0x40) = iVar5;
  return 0;
}

