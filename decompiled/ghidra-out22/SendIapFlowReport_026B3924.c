
void SendIapFlowReport(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 *unaff_x25;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  undefined1 uStack0000000000000000;
  undefined8 uStack0000000000000008;
  
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026E3C5C();
  uVar2 = thunk_FUN_02388EE4(*unaff_x27);
  FUN_03ADFC04(uVar2,*unaff_x26);
  uVar3 = thunk_FUN_02388EE4(*unaff_x25);
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026E3C5C(uVar3,unaff_w21,unaff_w20,2,0x34,uVar2,*unaff_x28,0);
  lVar4 = thunk_FUN_02388EE4(*unaff_x27);
  FUN_03ADFC04(lVar4,*unaff_x26);
  puVar1 = PTR_DAT_05095c50;
  if (lVar4 != 0) {
    iVar10 = *(int *)(lVar4 + 0x1c);
    lVar5 = *(long *)(lVar4 + 0x10);
    lVar7 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar4 + 0x1c) = iVar10 + 1;
    if (lVar5 != 0) {
      uVar9 = *(uint *)(lVar4 + 0x18);
      if (uVar9 < *(uint *)(lVar5 + 0x18)) {
        uVar8 = uVar9 + 1;
        iVar10 = iVar10 + 2;
        *(undefined4 *)(lVar5 + (long)(int)uVar9 * 4 + 0x20) = 0x3fc00000;
        *(uint *)(lVar4 + 0x18) = uVar8;
        *(int *)(lVar4 + 0x1c) = iVar10;
      }
      else {
        FUN_03AE0498(0x3fc00000,lVar4,
                     *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        uVar8 = *(uint *)(lVar4 + 0x18);
        lVar5 = *(long *)(lVar4 + 0x10);
        lVar7 = *(long *)puVar1;
        iVar10 = *(int *)(lVar4 + 0x1c) + 1;
        *(int *)(lVar4 + 0x1c) = iVar10;
        if (lVar5 == 0) goto LAB_026b3c98;
      }
      if (uVar8 < *(uint *)(lVar5 + 0x18)) {
        uVar9 = uVar8 + 1;
        iVar10 = iVar10 + 1;
        *(undefined4 *)(lVar5 + (long)(int)uVar8 * 4 + 0x20) = 0x40400000;
        *(uint *)(lVar4 + 0x18) = uVar9;
        *(int *)(lVar4 + 0x1c) = iVar10;
      }
      else {
        FUN_03AE0498(0x40400000,lVar4,
                     *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        uVar9 = *(uint *)(lVar4 + 0x18);
        lVar5 = *(long *)(lVar4 + 0x10);
        lVar7 = *(long *)puVar1;
        iVar10 = *(int *)(lVar4 + 0x1c) + 1;
        *(int *)(lVar4 + 0x1c) = iVar10;
        if (lVar5 == 0) goto LAB_026b3c98;
      }
      if (uVar9 < *(uint *)(lVar5 + 0x18)) {
        uVar8 = uVar9 + 1;
        *(undefined4 *)(lVar5 + (long)(int)uVar9 * 4 + 0x20) = 0xbf800000;
        *(uint *)(lVar4 + 0x18) = uVar8;
        *(int *)(lVar4 + 0x1c) = iVar10 + 1;
      }
      else {
        FUN_03AE0498(0xbf800000,lVar4,
                     *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        uVar8 = *(uint *)(lVar4 + 0x18);
        lVar5 = *(long *)(lVar4 + 0x10);
        lVar7 = *(long *)puVar1;
        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
        if (lVar5 == 0) goto LAB_026b3c98;
      }
      puVar1 = PTR_DAT_050a00f8;
      if (uVar8 < *(uint *)(lVar5 + 0x18)) {
        *(uint *)(lVar4 + 0x18) = uVar8 + 1;
        *(undefined4 *)(lVar5 + (long)(int)uVar8 * 4 + 0x20) = 0x3f000000;
      }
      else {
        FUN_03AE0498(0x3f000000,lVar4,
                     *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
      }
      uVar2 = thunk_FUN_02388EE4(*unaff_x25);
      uStack0000000000000008 = 0;
      uStack0000000000000000 = 0;
      FUN_026E3C5C(uVar2,unaff_w21,unaff_w20,3,0x7c,lVar4,*(undefined8 *)puVar1,0);
      puVar1 = PTR_DAT_0509fad0;
      lVar4 = *(long *)(unaff_x19 + 0x28);
      if (lVar4 != 0) {
        lVar5 = *(long *)(lVar4 + 0x10);
        lVar7 = *(long *)PTR_DAT_0509fad0;
        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
        if (lVar5 != 0) {
          uVar9 = *(uint *)(lVar4 + 0x18);
          if (uVar9 < *(uint *)(lVar5 + 0x18)) {
            *(uint *)(lVar4 + 0x18) = uVar9 + 1;
            puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar9 * 8 + 0x20);
            *puVar6 = param_1;
            thunk_DrawStatusPanel(puVar6,param_1);
          }
          else {
            FUN_03AA5C54(lVar4,param_1,
                         *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
          }
          lVar4 = *(long *)(unaff_x19 + 0x28);
          if (lVar4 != 0) {
            lVar5 = *(long *)(lVar4 + 0x10);
            lVar7 = *(long *)puVar1;
            *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
            if (lVar5 != 0) {
              uVar9 = *(uint *)(lVar4 + 0x18);
              if (uVar9 < *(uint *)(lVar5 + 0x18)) {
                *(uint *)(lVar4 + 0x18) = uVar9 + 1;
                puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar9 * 8 + 0x20);
                *puVar6 = uVar3;
                thunk_DrawStatusPanel(puVar6,uVar3);
              }
              else {
                FUN_03AA5C54(lVar4,uVar3,
                             *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
              }
              lVar4 = *(long *)(unaff_x19 + 0x28);
              if (lVar4 != 0) {
                lVar5 = *(long *)(lVar4 + 0x10);
                lVar7 = *(long *)puVar1;
                *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                if (lVar5 != 0) {
                  uVar9 = *(uint *)(lVar4 + 0x18);
                  if (uVar9 < *(uint *)(lVar5 + 0x18)) {
                    *(uint *)(lVar4 + 0x18) = uVar9 + 1;
                    puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar9 * 8 + 0x20);
                    *puVar6 = uVar2;
                    thunk_DrawStatusPanel(puVar6,uVar2);
                  }
                  else {
                    FUN_03AA5C54(lVar4,uVar2,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_026b3c98:
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

