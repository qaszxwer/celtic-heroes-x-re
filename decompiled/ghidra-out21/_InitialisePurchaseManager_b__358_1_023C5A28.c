
long * _InitialisePurchaseManager_b__358_1(void)

{
  long *plVar1;
  ulong uVar2;
  long in_x13;
  long in_x14;
  long unaff_x20;
  long *unaff_x21;
  long *unaff_x22;
  
  plVar1 = unaff_x21;
  if (*(int *)(*(long *)(in_x14 + 0x7a8) + unaff_x20 * 0x10 + 8) != 0) {
    plVar1 = unaff_x21 + 2;
    if (unaff_x22 <= plVar1) {
      DAT_055f15f0 = 5;
      DAT_055f1620 = 1;
      if (DAT_053deaa8 != 0) {
        FUN_023bb5f4("Mark stack overflow; current size = %lu entries\n",DAT_055f15d0);
      }
      plVar1 = unaff_x21 + -0x3fe;
    }
    uVar2 = (ulong)DAT_055f17c0;
    *plVar1 = in_x13 + 0x200;
    plVar1[1] = (unaff_x20 * 0x40 + 0x40U | uVar2) << 2 | 2;
  }
  return plVar1;
}

