
void sendCraftInterrupt(undefined8 *param_1)

{
  undefined8 uVar1;
  long unaff_x19;
  uint unaff_w20;
  undefined8 uVar2;
  long *plVar3;
  undefined8 uStack0000000000000008;
  undefined8 in_stack_00000010;
  uint in_stack_00000018;
  
  uVar2 = *param_1;
  if ((unaff_w20 < 8) && ((1 << (ulong)(unaff_w20 & 0x1f) & 0xcfU) != 0)) {
    if (unaff_x19 == 0) goto LAB_026346b0;
    plVar3 = *(long **)(unaff_x19 + 0x20);
    uStack0000000000000008 = *(undefined8 *)PTR_DAT_0509ecc8;
    in_stack_00000010 = 0xffffffffffffffff;
    in_stack_00000018 = unaff_w20;
    uVar1 = FUN_03EA18DC(&uStack0000000000000008,0);
    uVar2 = FUN_03CD652C(uVar2,uVar1,0);
    if (plVar3 == (long *)0x0) goto LAB_026346b0;
    (**(code **)(*plVar3 + 0x558))(plVar3,uVar2,*(undefined8 *)(*plVar3 + 0x560));
    FUN_026569EC();
  }
  else {
    if (unaff_x19 == 0) goto LAB_026346b0;
    plVar3 = *(long **)(unaff_x19 + 0x20);
    uVar2 = FUN_03CD652C(uVar2,*(undefined8 *)PTR_DAT_05096498,0);
    if (plVar3 == (long *)0x0) goto LAB_026346b0;
    (**(code **)(*plVar3 + 0x558))(plVar3,uVar2,*(undefined8 *)(*plVar3 + 0x560));
    FUN_02656878();
  }
  FUN_02656C50();
  if (*(long *)(unaff_x19 + 0x48) != 0) {
    FUN_04DD2890(*(long *)(unaff_x19 + 0x48),1,0);
    return;
  }
LAB_026346b0:
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

