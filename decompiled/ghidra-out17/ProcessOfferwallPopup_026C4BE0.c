
void ProcessOfferwallPopup(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  long in_x10;
  uint in_w11;
  int iVar15;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 *unaff_x28;
  long *unaff_x29;
  
  puVar1 = PTR_DAT_05095c58;
  if ((uint)in_x10 < in_w11) {
    *(uint *)(param_2 + 0x18) = (uint)in_x10 + 1;
    puVar10 = (undefined8 *)(param_1 + in_x10 * 8 + 0x20);
    *puVar10 = unaff_x25;
    thunk_DrawStatusPanel(puVar10);
  }
  else {
    FUN_03aa5c54();
  }
  if (unaff_x19 != 0) {
    *(undefined8 *)(unaff_x19 + 0x20) = unaff_x24;
    thunk_DrawStatusPanel();
    lVar5 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_03adfc04(lVar5,*(undefined8 *)puVar1);
    if (lVar5 != 0) {
      iVar15 = *(int *)(lVar5 + 0x1c);
      lVar11 = *(long *)(lVar5 + 0x10);
      lVar12 = *unaff_x29;
      *(int *)(lVar5 + 0x1c) = iVar15 + 1;
      if (lVar11 != 0) {
        uVar14 = *(uint *)(lVar5 + 0x18);
        if (uVar14 < *(uint *)(lVar11 + 0x18)) {
          uVar13 = uVar14 + 1;
          iVar15 = iVar15 + 2;
          *(undefined4 *)(lVar11 + (long)(int)uVar14 * 4 + 0x20) = 0xc39a91ec;
          *(uint *)(lVar5 + 0x18) = uVar13;
          *(int *)(lVar5 + 0x1c) = iVar15;
        }
        else {
          FUN_03ae0498(DAT_00e2bfa8,lVar5,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          uVar13 = *(uint *)(lVar5 + 0x18);
          lVar11 = *(long *)(lVar5 + 0x10);
          lVar12 = *unaff_x29;
          iVar15 = *(int *)(lVar5 + 0x1c) + 1;
          *(int *)(lVar5 + 0x1c) = iVar15;
          if (lVar11 == 0) goto LAB_026c4fb4;
        }
        if (uVar13 < *(uint *)(lVar11 + 0x18)) {
          uVar14 = uVar13 + 1;
          *(undefined4 *)(lVar11 + (long)(int)uVar13 * 4 + 0x20) = 0xbf529900;
          *(uint *)(lVar5 + 0x18) = uVar14;
          *(int *)(lVar5 + 0x1c) = iVar15 + 1;
        }
        else {
          FUN_03ae0498(DAT_00e2c10c,lVar5,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          uVar14 = *(uint *)(lVar5 + 0x18);
          lVar11 = *(long *)(lVar5 + 0x10);
          lVar12 = *unaff_x29;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (lVar11 == 0) goto LAB_026c4fb4;
        }
        puVar4 = PTR_DAT_050a0188;
        puVar3 = PTR_DAT_050a0180;
        puVar2 = PTR_DAT_0509fad8;
        puVar1 = PTR_DAT_050914a0;
        if (uVar14 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar5 + 0x18) = uVar14 + 1;
          *(undefined4 *)(lVar11 + (long)(int)uVar14 * 4 + 0x20) = 0x438fee14;
        }
        else {
          FUN_03ae0498(DAT_00e2bff0,lVar5,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
        }
        uVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
        FUN_026e3c5c(uVar6,unaff_w21,unaff_w20,2,0x77,lVar5,*(undefined8 *)puVar1,0);
        uVar7 = thunk_FUN_02388ee4(*unaff_x28);
        puVar1 = PTR_DAT_05095c58;
        FUN_03adfc04(uVar7,*(undefined8 *)PTR_DAT_05095c58);
        uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
        FUN_026e3c5c(uVar8,unaff_w21,unaff_w20,3,0x72,uVar7,*(undefined8 *)puVar4,0);
        uVar7 = thunk_FUN_02388ee4(*unaff_x28);
        FUN_03adfc04(uVar7,*(undefined8 *)puVar1);
        uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
        FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,3,0x72,uVar7,*(undefined8 *)puVar3,0);
        puVar1 = PTR_DAT_0509fad0;
        lVar5 = *(long *)(unaff_x19 + 0x28);
        if (lVar5 != 0) {
          lVar11 = *(long *)(lVar5 + 0x10);
          lVar12 = *(long *)PTR_DAT_0509fad0;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (lVar11 != 0) {
            uVar14 = *(uint *)(lVar5 + 0x18);
            if (uVar14 < *(uint *)(lVar11 + 0x18)) {
              *(uint *)(lVar5 + 0x18) = uVar14 + 1;
              puVar10 = (undefined8 *)(lVar11 + (long)(int)uVar14 * 8 + 0x20);
              *puVar10 = uVar6;
              thunk_DrawStatusPanel(puVar10,uVar6);
            }
            else {
              FUN_03aa5c54(lVar5,uVar6,
                           *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
            }
            lVar5 = *(long *)(unaff_x19 + 0x28);
            if (lVar5 != 0) {
              lVar11 = *(long *)(lVar5 + 0x10);
              lVar12 = *(long *)puVar1;
              *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
              if (lVar11 != 0) {
                uVar14 = *(uint *)(lVar5 + 0x18);
                if (uVar14 < *(uint *)(lVar11 + 0x18)) {
                  *(uint *)(lVar5 + 0x18) = uVar14 + 1;
                  puVar10 = (undefined8 *)(lVar11 + (long)(int)uVar14 * 8 + 0x20);
                  *puVar10 = uVar8;
                  thunk_DrawStatusPanel(puVar10,uVar8);
                }
                else {
                  FUN_03aa5c54(lVar5,uVar8,
                               *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                }
                lVar5 = *(long *)(unaff_x19 + 0x28);
                if (lVar5 != 0) {
                  lVar11 = *(long *)(lVar5 + 0x10);
                  lVar12 = *(long *)puVar1;
                  *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                  if (lVar11 != 0) {
                    uVar14 = *(uint *)(lVar5 + 0x18);
                    if (uVar14 < *(uint *)(lVar11 + 0x18)) {
                      *(uint *)(lVar5 + 0x18) = uVar14 + 1;
                      puVar10 = (undefined8 *)(lVar11 + (long)(int)uVar14 * 8 + 0x20);
                      *puVar10 = uVar9;
                      thunk_DrawStatusPanel(puVar10,uVar9);
                    }
                    else {
                      FUN_03aa5c54(lVar5,uVar9,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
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
  }
LAB_026c4fb4:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

