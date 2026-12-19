
void RequestKeyDataToGlobal_11007(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x23;
  undefined8 *unaff_x25;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  undefined1 uStack0000000000000000;
  undefined8 uStack0000000000000008;
  
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026E3C5C();
  lVar2 = thunk_FUN_02388EE4(*unaff_x27);
  FUN_03ADFC04(lVar2,*unaff_x26);
  puVar1 = PTR_DAT_05095c50;
  if (lVar2 != 0) {
    iVar9 = *(int *)(lVar2 + 0x1c);
    lVar4 = *(long *)(lVar2 + 0x10);
    lVar6 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar2 + 0x1c) = iVar9 + 1;
    if (lVar4 != 0) {
      uVar8 = *(uint *)(lVar2 + 0x18);
      if (uVar8 < *(uint *)(lVar4 + 0x18)) {
        uVar7 = uVar8 + 1;
        iVar9 = iVar9 + 2;
        *(undefined4 *)(lVar4 + (long)(int)uVar8 * 4 + 0x20) = 0x3fc00000;
        *(uint *)(lVar2 + 0x18) = uVar7;
        *(int *)(lVar2 + 0x1c) = iVar9;
      }
      else {
        FUN_03AE0498(0x3fc00000,lVar2,
                     *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        uVar7 = *(uint *)(lVar2 + 0x18);
        lVar4 = *(long *)(lVar2 + 0x10);
        lVar6 = *(long *)puVar1;
        iVar9 = *(int *)(lVar2 + 0x1c) + 1;
        *(int *)(lVar2 + 0x1c) = iVar9;
        if (lVar4 == 0) goto LAB_026b3c98;
      }
      if (uVar7 < *(uint *)(lVar4 + 0x18)) {
        uVar8 = uVar7 + 1;
        iVar9 = iVar9 + 1;
        *(undefined4 *)(lVar4 + (long)(int)uVar7 * 4 + 0x20) = 0x40400000;
        *(uint *)(lVar2 + 0x18) = uVar8;
        *(int *)(lVar2 + 0x1c) = iVar9;
      }
      else {
        FUN_03AE0498(0x40400000,lVar2,
                     *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        uVar8 = *(uint *)(lVar2 + 0x18);
        lVar4 = *(long *)(lVar2 + 0x10);
        lVar6 = *(long *)puVar1;
        iVar9 = *(int *)(lVar2 + 0x1c) + 1;
        *(int *)(lVar2 + 0x1c) = iVar9;
        if (lVar4 == 0) goto LAB_026b3c98;
      }
      if (uVar8 < *(uint *)(lVar4 + 0x18)) {
        uVar7 = uVar8 + 1;
        *(undefined4 *)(lVar4 + (long)(int)uVar8 * 4 + 0x20) = 0xbf800000;
        *(uint *)(lVar2 + 0x18) = uVar7;
        *(int *)(lVar2 + 0x1c) = iVar9 + 1;
      }
      else {
        FUN_03AE0498(0xbf800000,lVar2,
                     *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        uVar7 = *(uint *)(lVar2 + 0x18);
        lVar4 = *(long *)(lVar2 + 0x10);
        lVar6 = *(long *)puVar1;
        *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
        if (lVar4 == 0) goto LAB_026b3c98;
      }
      puVar1 = PTR_DAT_050a00f8;
      if (uVar7 < *(uint *)(lVar4 + 0x18)) {
        *(uint *)(lVar2 + 0x18) = uVar7 + 1;
        *(undefined4 *)(lVar4 + (long)(int)uVar7 * 4 + 0x20) = 0x3f000000;
      }
      else {
        FUN_03AE0498(0x3f000000,lVar2,
                     *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
      }
      uVar3 = thunk_FUN_02388EE4(*unaff_x25);
      uStack0000000000000008 = 0;
      uStack0000000000000000 = 0;
      FUN_026E3C5C(uVar3,unaff_w21,unaff_w20,3,0x7c,lVar2,*(undefined8 *)puVar1,0);
      puVar1 = PTR_DAT_0509fad0;
      lVar2 = *(long *)(unaff_x19 + 0x28);
      if (lVar2 != 0) {
        lVar4 = *(long *)(lVar2 + 0x10);
        *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
        if (lVar4 != 0) {
          uVar8 = *(uint *)(lVar2 + 0x18);
          if (uVar8 < *(uint *)(lVar4 + 0x18)) {
            *(uint *)(lVar2 + 0x18) = uVar8 + 1;
            puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar8 * 8 + 0x20);
            *puVar5 = unaff_x23;
            thunk_DrawStatusPanel(puVar5);
          }
          else {
            FUN_03AA5C54();
          }
          lVar2 = *(long *)(unaff_x19 + 0x28);
          if (lVar2 != 0) {
            lVar4 = *(long *)(lVar2 + 0x10);
            lVar6 = *(long *)puVar1;
            *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
            if (lVar4 != 0) {
              uVar8 = *(uint *)(lVar2 + 0x18);
              if (uVar8 < *(uint *)(lVar4 + 0x18)) {
                *(uint *)(lVar2 + 0x18) = uVar8 + 1;
                puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar8 * 8 + 0x20);
                *puVar5 = param_1;
                thunk_DrawStatusPanel(puVar5,param_1);
              }
              else {
                FUN_03AA5C54(lVar2,param_1,
                             *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
              }
              lVar2 = *(long *)(unaff_x19 + 0x28);
              if (lVar2 != 0) {
                lVar4 = *(long *)(lVar2 + 0x10);
                lVar6 = *(long *)puVar1;
                *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
                if (lVar4 != 0) {
                  uVar8 = *(uint *)(lVar2 + 0x18);
                  if (uVar8 < *(uint *)(lVar4 + 0x18)) {
                    *(uint *)(lVar2 + 0x18) = uVar8 + 1;
                    puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar8 * 8 + 0x20);
                    *puVar5 = uVar3;
                    thunk_DrawStatusPanel(puVar5,uVar3);
                  }
                  else {
                    FUN_03AA5C54(lVar2,uVar3,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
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

