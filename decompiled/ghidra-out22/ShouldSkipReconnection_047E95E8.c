
void ShouldSkipReconnection(long param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  long unaff_x19;
  
  (**(code **)(param_1 + 0x438))(param_2,*(undefined8 *)(param_1 + 0x440));
  uVar1 = FUN_03E836E4();
  if ((uVar1 & 1) == 0) {
    uVar1 = FUN_03CE36F8(*(undefined8 *)(unaff_x19 + 0x48),0);
    lVar2 = *(long *)(unaff_x19 + 0x20);
    if ((uVar1 & 1) == 0) {
      if (lVar2 == 0) goto LAB_047e9684;
      FUN_049C3A14(lVar2,0);
      FUN_047E98BC();
    }
    else {
      if (lVar2 == 0) {
LAB_047e9684:
                    /* WARNING: Subroutine does not return */
        FUN_0234B518();
      }
      FUN_049C3A08(lVar2,0);
      FUN_047E97F8();
    }
  }
  else {
    if (*(long *)(unaff_x19 + 0x20) == 0) goto LAB_047e9684;
    FUN_049C3A14(*(long *)(unaff_x19 + 0x20),0);
    FUN_047E97C0();
  }
  FUN_047E9990();
  return;
}

