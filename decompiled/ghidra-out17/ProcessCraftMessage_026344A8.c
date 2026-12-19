
void ProcessCraftMessage(void)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long unaff_x19;
  int unaff_w20;
  long unaff_x21;
  undefined8 uVar9;
  undefined8 uStack0000000000000008;
  undefined8 in_stack_00000010;
  uint in_stack_00000018;
  
  FUN_0234b264();
  FUN_0234b264(PTR_DAT_0509ed08);
  FUN_0234b264(PTR_DAT_0509ed10);
  FUN_0234b264(PTR_DAT_0509ed18);
  FUN_0234b264(PTR_DAT_050914a0);
  FUN_0234b264(PTR_DAT_0509ed20);
  FUN_0234b264(PTR_DAT_0509ed28);
  FUN_0234b264(PTR_DAT_0509ed30);
  *(undefined1 *)(unaff_x21 + 0x300) = 1;
  puVar2 = PTR_DAT_05096610;
  if (unaff_x19 != 0) {
    lVar4 = FUN_02aeb734();
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      thunk_FUN_023ab0d0(lVar7);
      lVar7 = *(long *)puVar2;
    }
    plVar5 = (long *)**(long **)(lVar7 + 0xb8);
    if (plVar5 != (long *)0x0) {
      uVar1 = unaff_w20 % 10;
      uVar3 = (**(code **)(*plVar5 + 0x1a8))(plVar5,0xd,*(undefined8 *)(*plVar5 + 0x1b0));
      if (uVar3 < 0xd) {
        puVar8 = (undefined8 *)(&PTR_DAT_04dfdb40)[uVar3];
      }
      else {
        puVar8 = (undefined8 *)PTR_DAT_0509ecf0;
      }
      uVar9 = *puVar8;
      if ((uVar1 < 8) && ((1 << (ulong)(uVar1 & 0x1f) & 0xcfU) != 0)) {
        if (lVar4 == 0) goto LAB_026346b0;
        plVar5 = *(long **)(lVar4 + 0x20);
        uStack0000000000000008 = *(undefined8 *)PTR_DAT_0509ecc8;
        in_stack_00000010 = 0xffffffffffffffff;
        in_stack_00000018 = uVar1;
        uVar6 = FUN_03ea18dc(&uStack0000000000000008,0);
        uVar9 = FUN_03cd652c(uVar9,uVar6,0);
        if (plVar5 == (long *)0x0) goto LAB_026346b0;
        (**(code **)(*plVar5 + 0x558))(plVar5,uVar9,*(undefined8 *)(*plVar5 + 0x560));
        FUN_026569ec(lVar4,uVar1,0,0);
      }
      else {
        if (lVar4 == 0) goto LAB_026346b0;
        plVar5 = *(long **)(lVar4 + 0x20);
        uVar9 = FUN_03cd652c(uVar9,*(undefined8 *)PTR_DAT_05096498,0);
        if (plVar5 == (long *)0x0) goto LAB_026346b0;
        (**(code **)(*plVar5 + 0x558))(plVar5,uVar9,*(undefined8 *)(*plVar5 + 0x560));
        FUN_02656878(lVar4,0);
      }
      FUN_02656c50(lVar4,1,0);
      if (*(long *)(lVar4 + 0x48) != 0) {
        FUN_04dd2890(*(long *)(lVar4 + 0x48),1,0);
        return;
      }
    }
  }
LAB_026346b0:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

