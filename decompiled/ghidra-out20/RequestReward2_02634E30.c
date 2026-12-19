
void RequestReward2(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  long unaff_x20;
  long unaff_x21;
  long unaff_x23;
  undefined4 in_s3;
  
  if (*(int *)(**(long **)(param_1 + 0x618) + 0xe4) == 0) {
    thunk_FUN_023ab0d0(**(long **)(param_1 + 0x618));
  }
  FUN_04dbf03c(param_2,0);
  if (*(long *)(unaff_x21 + 0x80) != 0) {
    uVar1 = FUN_02aeb734(*(long *)(unaff_x21 + 0x80),*(undefined8 *)PTR_DAT_05095aa0);
    lVar2 = FUN_02a97a28();
    if (lVar2 != 0) {
      FUN_04a64870(lVar2,0);
      if (*(int *)(*(long *)PTR_DAT_05091cf0 + 0xe4) == 0) {
        thunk_FUN_023ab0d0();
      }
      FUN_026f219c(in_s3,uVar1,0);
      if (*(char *)(unaff_x21 + 0x20) != '\0') {
        return;
      }
      if ((unaff_x20 != 0) && (unaff_x23 != 0)) {
        FUN_02721e94();
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

