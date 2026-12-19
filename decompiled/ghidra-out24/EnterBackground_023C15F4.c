
undefined8 FUN_023c15f4(long param_1)

{
  uint uVar1;
  ulong in_x9;
  ulong *unaff_x20;
  
  do {
    if (*unaff_x20 != (in_x9 & 0xffffffff | 0xefbeadde00000000)) {
      FUN_023c1664();
      uVar1 = DAT_055f1598;
      *(ulong **)(&DAT_055f14f8 + (ulong)DAT_055f1598 * 8) = unaff_x20;
      if (uVar1 < 0x13) {
        DAT_055f1598 = uVar1 + 1;
      }
      DAT_055f14b0 = 1;
      return 0;
    }
    param_1 = param_1 + -1;
    unaff_x20 = unaff_x20 + 1;
  } while (param_1 != 0);
  return 0;
}

