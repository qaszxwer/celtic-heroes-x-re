
bool FUN_02481c0c(undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  bool bVar4;
  long lVar5;
  
  if (param_3 == 0) {
LAB_02481c84:
                    /* WARNING: Subroutine does not return */
    FUN_0234b518();
  }
  uVar1 = *(uint *)(param_3 + 0x18);
  bVar4 = 0 < (int)uVar1;
  if (0 < (int)uVar1) {
    lVar5 = 0;
    do {
      if (uVar1 <= (uint)lVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_0234b520();
      }
      lVar2 = *(long *)(param_3 + 0x20 + lVar5 * 8);
      if (lVar2 == 0) goto LAB_02481c84;
      uVar3 = FUN_024815a4(lVar2,param_2);
      if ((uVar3 & 1) != 0) {
        return bVar4;
      }
      uVar1 = *(uint *)(param_3 + 0x18);
      lVar5 = lVar5 + 1;
      bVar4 = (int)lVar5 < (int)uVar1;
    } while ((int)lVar5 < (int)uVar1);
  }
  return bVar4;
}

