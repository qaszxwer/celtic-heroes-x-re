
void InitializeAHValues(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  long unaff_x19;
  
  *(undefined1 *)(unaff_x19 + 0xbd) = 0;
  if (param_1 != 0) {
    if (*(uint *)(param_1 + 0x18) <= *(uint *)(unaff_x19 + 0xc0)) {
LAB_0263229c:
                    /* WARNING: Subroutine does not return */
      FUN_0234b520();
    }
    lVar6 = *(long *)(param_1 + (long)(int)*(uint *)(unaff_x19 + 0xc0) * 8 + 0x20);
    if (lVar6 != 0) {
      FUN_049b061c(lVar6,*(undefined8 *)PTR_DAT_05097ef8,0);
      uVar5 = DAT_00e2c29c;
      uVar4 = DAT_00e2c1ec;
      lVar6 = *(long *)(unaff_x19 + 0xa8);
      if (lVar6 != 0) {
        if (*(uint *)(lVar6 + 0x18) <= *(uint *)(unaff_x19 + 0xc0)) goto LAB_0263229c;
        lVar6 = *(long *)(lVar6 + (long)(int)*(uint *)(unaff_x19 + 0xc0) * 8 + 0x20);
        if (lVar6 != 0) {
          FUN_027774a4(DAT_00e2c1ec,DAT_00e2c29c,lVar6,*(undefined8 *)(unaff_x19 + 0x98),0);
          uVar1 = *(int *)(unaff_x19 + 0xc0) + 1;
          uVar2 = uVar1 & 1;
          lVar6 = *(long *)(unaff_x19 + 0xa8);
          uVar3 = -uVar2;
          if (-1 < (int)uVar1) {
            uVar3 = uVar2;
          }
          *(uint *)(unaff_x19 + 0xc0) = uVar3;
          if (lVar6 != 0) {
            if (*(uint *)(lVar6 + 0x18) <= uVar3) goto LAB_0263229c;
            lVar6 = *(long *)(lVar6 + (ulong)uVar3 * 8 + 0x20);
            if (lVar6 != 0) {
              FUN_027774a4(uVar4,uVar5,lVar6,*(undefined8 *)(unaff_x19 + 0x90),0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

