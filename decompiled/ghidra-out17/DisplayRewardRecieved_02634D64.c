
void DisplayRewardRecieved(ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long unaff_x20;
  long unaff_x21;
  long unaff_x22;
  long unaff_x23;
  undefined4 in_s3;
  
  if ((param_1 & 1) == 0) {
    FUN_0234b264(PTR_DAT_0509ed50);
    FUN_0234b264(PTR_DAT_05095a98);
    FUN_0234b264(PTR_DAT_05095aa0);
    FUN_0234b264(PTR_DAT_0509a618);
    FUN_0234b264(PTR_DAT_05091910);
    FUN_0234b264(PTR_DAT_05091cf0);
    *(undefined1 *)(unaff_x23 + 0x303) = 1;
  }
  puVar1 = PTR_DAT_05091910;
  if (unaff_x22 != 0) {
    uVar2 = FUN_02a97c04();
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      thunk_FUN_023ab0d0(*(long *)puVar1);
    }
    uVar3 = FUN_04a53ce8(uVar2,0,0);
    if ((uVar3 & 1) != 0) {
      return;
    }
    lVar4 = FUN_026575e0();
    uVar2 = FUN_02a97a28();
    if (*(int *)(*(long *)PTR_DAT_0509a618 + 0xe4) == 0) {
      thunk_FUN_023ab0d0(*(long *)PTR_DAT_0509a618);
    }
    FUN_04dbf03c(uVar2,0);
    if (*(long *)(unaff_x21 + 0x80) != 0) {
      uVar2 = FUN_02aeb734(*(long *)(unaff_x21 + 0x80),*(undefined8 *)PTR_DAT_05095aa0);
      lVar5 = FUN_02a97a28();
      if (lVar5 != 0) {
        FUN_04a64870(lVar5,0);
        if (*(int *)(*(long *)PTR_DAT_05091cf0 + 0xe4) == 0) {
          thunk_FUN_023ab0d0();
        }
        FUN_026f219c(in_s3,uVar2,0);
        if (*(char *)(unaff_x21 + 0x20) != '\0') {
          return;
        }
        if ((unaff_x20 != 0) && (lVar4 != 0)) {
          FUN_02721e94(lVar4);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

