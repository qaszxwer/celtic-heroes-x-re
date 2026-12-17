
void SendPurchaseItemRequest(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long unaff_x19;
  long unaff_x20;
  long lVar9;
  long unaff_x21;
  long *plVar10;
  undefined8 *unaff_x23;
  long *unaff_x25;
  long *unaff_x26;
  undefined8 uStack0000000000000008;
  
  (**(code **)(param_1 + 0x558))
            (param_2,*(undefined8 *)(unaff_x20 + 0x18),*(undefined8 *)(param_1 + 0x560));
  plVar10 = *(long **)(unaff_x19 + 0x78);
  uVar5 = FUN_024ba2b8();
  uVar5 = FUN_03cd652c(uVar5,*unaff_x23,0);
  if (plVar10 == (long *)0x0) goto LAB_02637948;
  (**(code **)(*plVar10 + 0x558))(plVar10,uVar5,*(undefined8 *)(*plVar10 + 0x560));
  plVar10 = *(long **)(unaff_x19 + 0x80);
  uVar6 = FUN_024ba0d4();
  if ((uVar6 & 1) == 0) {
    uVar5 = *(undefined8 *)PTR_DAT_050914a0;
  }
  else {
    uVar5 = FUN_03c70d74(unaff_x20 + 0x38,*(undefined8 *)PTR_DAT_0509ee60);
    if (*(int *)(*(long *)PTR_DAT_05092000 + 0xe4) == 0) {
      thunk_FUN_023ab0d0(*(long *)PTR_DAT_05092000);
    }
    uVar7 = FUN_03e4b0ac(0);
    uVar5 = FUN_03e4cca0(uVar5,uVar7,0);
    if (*(int *)(*unaff_x25 + 0xe4) == 0) {
      thunk_FUN_023ab0d0(*unaff_x25);
    }
    uVar5 = FUN_0250ee5c(uVar5,0);
  }
  if (plVar10 == (long *)0x0) goto LAB_02637948;
  (**(code **)(*plVar10 + 0x558))(plVar10,uVar5,*(undefined8 *)(*plVar10 + 0x560));
  uVar6 = FUN_024ba014();
  if ((uVar6 & 1) != 0) {
    lVar8 = *unaff_x26;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
      lVar8 = *unaff_x26;
    }
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
    if ((lVar8 == 0) || (*(long *)(lVar8 + 0xd8) == 0)) goto LAB_02637948;
    FUN_024ba8ec();
  }
  uVar5 = FUN_024ba034();
  puVar1 = PTR_DAT_0509ee98;
  puVar3 = PTR_DAT_0509ee90;
  puVar2 = PTR_DAT_0509ee88;
  if (unaff_x21 == 0) goto LAB_02637948;
  *(undefined8 *)(unaff_x21 + 0x10) = *(undefined8 *)PTR_DAT_0509eee8;
  thunk_DrawStatusPanel();
  plVar10 = *(long **)(unaff_x19 + 0x98);
  uVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
  FUN_0385ae9c();
  uVar5 = FUN_02ad9bb0(uVar5,uVar7,*(undefined8 *)puVar3);
  uVar5 = FUN_02ad7534(uVar5,*(undefined8 *)puVar2);
  uVar5 = FUN_03ce0a24(0,uVar5,0);
  if (plVar10 == (long *)0x0) goto LAB_02637948;
  (**(code **)(*plVar10 + 0x558))(plVar10,uVar5,*(undefined8 *)(*plVar10 + 0x560));
  plVar10 = *(long **)(unaff_x19 + 0x90);
  if (plVar10 == (long *)0x0) goto LAB_02637948;
  (**(code **)(*plVar10 + 0x558))
            (plVar10,*(undefined8 *)PTR_DAT_0509eec8,*(undefined8 *)(*plVar10 + 0x560));
  plVar10 = *(long **)(unaff_x19 + 0x88);
  uVar5 = FUN_024ba134();
  if (plVar10 == (long *)0x0) goto LAB_02637948;
  (**(code **)(*plVar10 + 0x558))(plVar10,uVar5,*(undefined8 *)(*plVar10 + 0x560));
  lVar9 = *(long *)(unaff_x20 + 0x28);
  lVar8 = *unaff_x26;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
    lVar8 = *unaff_x26;
  }
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
  if ((lVar8 == 0) || (lVar8 = FUN_02550450(lVar8,0), lVar8 == 0)) goto LAB_02637948;
  uStack0000000000000008._4_4_ = *(undefined4 *)(lVar8 + 0x280);
  plVar10 = *(long **)(unaff_x19 + 0xa0);
  uVar5 = FUN_03e67a6c((long)&uStack0000000000000008 + 4,0);
  if (plVar10 == (long *)0x0) goto LAB_02637948;
  (**(code **)(*plVar10 + 0x558))(plVar10,uVar5,*(undefined8 *)(*plVar10 + 0x560));
  if (DAT_053c55a5 == '\0') {
    FUN_0234b264(PTR_DAT_050945e8);
    DAT_053c55a5 = '\x01';
  }
  puVar3 = PTR_DAT_050945e8;
  puVar2 = PTR_DAT_05091910;
  if (**(long **)(*(long *)PTR_DAT_050945e8 + 0xb8) == 0) goto LAB_02637948;
  uVar5 = FUN_024a8078(**(long **)(*(long *)PTR_DAT_050945e8 + 0xb8),lVar9,1,0);
  uVar5 = FUN_024f5e08(uVar5,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    thunk_FUN_023ab0d0(*(long *)puVar2);
  }
  uVar6 = FUN_04a578b0(uVar5,0,0);
  if ((uVar6 & 1) == 0) {
    uVar7 = FUN_024f5d48(0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      thunk_FUN_023ab0d0(*(long *)puVar2);
    }
    uVar6 = FUN_04a578b0(uVar5,uVar7,0);
    if ((uVar6 & 1) != 0) goto LAB_02637700;
  }
  else {
LAB_02637700:
    if (lVar9 == 0) goto LAB_02637948;
    uVar4 = FUN_03cddb14(lVar9,0,0);
    puVar1 = PTR_DAT_050914b8;
    if (*(int *)(*(long *)(PTR_DAT_050914b8 + 0x88) + 0xe4) == 0) {
      thunk_FUN_023ab0d0(*(long *)(PTR_DAT_050914b8 + 0x88));
    }
    uVar6 = FUN_03de1a94(uVar4,0);
    uVar4 = FUN_03cddb14(lVar9,0,0);
    lVar8 = *(long *)(puVar1 + 0x88);
    if ((uVar6 & 1) == 0) {
      if (*(int *)(lVar8 + 0xe4) == 0) {
        thunk_FUN_023ab0d0(lVar8);
      }
      uStack0000000000000008._0_2_ = FUN_03de1dbc(uVar4,0);
    }
    else {
      if (*(int *)(lVar8 + 0xe4) == 0) {
        thunk_FUN_023ab0d0(lVar8);
      }
      uStack0000000000000008._0_2_ = FUN_03de1f34(uVar4,0);
    }
    lVar8 = *(long *)(puVar1 + 0x88);
    if (*(int *)(lVar8 + 0xe4) == 0) {
      thunk_FUN_023ab0d0(lVar8);
    }
    uVar5 = FUN_03dd1544(&uStack0000000000000008,0);
    uVar7 = FUN_03ce8534(lVar9,1,0);
    lVar9 = FUN_03cd652c(uVar5,uVar7,0);
    if (DAT_053c55a5 == '\0') {
      FUN_0234b264(PTR_DAT_050945e8);
      DAT_053c55a5 = '\x01';
    }
    if (**(long **)(*(long *)puVar3 + 0xb8) == 0) goto LAB_02637948;
    uVar5 = FUN_024a8078(**(long **)(*(long *)puVar3 + 0xb8),lVar9,1,0);
    uVar5 = FUN_024f5e08(uVar5,0);
  }
  if (*(long *)(unaff_x19 + 0xb0) == 0) goto LAB_02637948;
  FUN_04b9f90c(*(long *)(unaff_x19 + 0xb0),uVar5,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  uVar6 = FUN_04a578b0(uVar5,0,0);
  if ((uVar6 & 1) == 0) {
    uVar7 = FUN_024f5d48(0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      thunk_FUN_023ab0d0(*(long *)puVar2);
    }
    uVar6 = FUN_04a578b0(uVar5,uVar7,0);
    if ((uVar6 & 1) != 0) goto LAB_02637898;
  }
  else {
LAB_02637898:
    uVar5 = FUN_03cd652c(*(undefined8 *)PTR_DAT_0509eed8,lVar9,0);
    if (*(int *)(*unaff_x25 + 0xe4) == 0) {
      thunk_FUN_023ab0d0(*unaff_x25);
    }
    FUN_024fb178(uVar5,0);
  }
  if (*(long *)(unaff_x19 + 0xa8) != 0) {
    lVar8 = *(long *)(*(long *)(unaff_x19 + 0xa8) + 0x100);
    uVar5 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05095d60);
    FUN_04a6da98();
    if (lVar8 != 0) {
      FUN_04a6db68(lVar8,uVar5,0);
      *(undefined1 *)(unaff_x19 + 0xd8) = 1;
      return;
    }
  }
LAB_02637948:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

