
void processQuestRewardPreviewMessage(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  uint in_w10;
  uint uVar14;
  uint uVar15;
  int in_w11;
  int iVar16;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  long unaff_x24;
  undefined8 *unaff_x25;
  undefined8 *unaff_x26;
  undefined8 *unaff_x28;
  long *unaff_x29;
  
  lVar10 = *(long *)(unaff_x24 + 0x10);
  *(int *)(unaff_x24 + 0x1c) = in_w11 + 1;
  puVar1 = PTR_DAT_0509fae0;
  if (lVar10 != 0) {
    if (in_w10 < *(uint *)(lVar10 + 0x18)) {
      *(uint *)(unaff_x24 + 0x18) = in_w10 + 1;
      *(undefined4 *)(lVar10 + (long)(int)in_w10 * 4 + 0x20) = 0x44548000;
    }
    else {
      FUN_03ae0498(DAT_00e2c0d0);
    }
    uVar5 = thunk_FUN_02388ee4(*unaff_x25);
    FUN_02700b24(uVar5,3,0xc,1);
    uVar6 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_03adfc04(uVar6,*unaff_x26);
    lVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
    FUN_0270385c(lVar10,3,1,0,uVar6,0);
    puVar1 = PTR_DAT_0509fac8;
    if ((lVar10 != 0) && (lVar7 = *(long *)(lVar10 + 0x38), lVar7 != 0)) {
      lVar11 = *(long *)(lVar7 + 0x10);
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar11 != 0) {
        uVar15 = *(uint *)(lVar7 + 0x18);
        if (uVar15 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar7 + 0x18) = uVar15 + 1;
          puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar15 * 8 + 0x20);
          *puVar12 = unaff_x23;
          thunk_DrawStatusPanel(puVar12);
        }
        else {
          FUN_03aa5c54();
        }
        lVar7 = *(long *)(lVar10 + 0x38);
        if (lVar7 != 0) {
          lVar11 = *(long *)(lVar7 + 0x10);
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar11 != 0) {
            uVar15 = *(uint *)(lVar7 + 0x18);
            if (uVar15 < *(uint *)(lVar11 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar15 + 1;
              puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar15 * 8 + 0x20);
              *puVar12 = unaff_x22;
              thunk_DrawStatusPanel(puVar12);
            }
            else {
              FUN_03aa5c54();
            }
            lVar7 = *(long *)(lVar10 + 0x38);
            if (lVar7 != 0) {
              lVar11 = *(long *)(lVar7 + 0x10);
              lVar13 = *(long *)puVar1;
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              puVar1 = PTR_DAT_05095c58;
              if (lVar11 != 0) {
                uVar15 = *(uint *)(lVar7 + 0x18);
                if (uVar15 < *(uint *)(lVar11 + 0x18)) {
                  *(uint *)(lVar7 + 0x18) = uVar15 + 1;
                  puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar15 * 8 + 0x20);
                  *puVar12 = uVar5;
                  thunk_DrawStatusPanel(puVar12,uVar5);
                }
                else {
                  FUN_03aa5c54(lVar7,uVar5,
                               *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                }
                if (unaff_x19 != 0) {
                  *(long *)(unaff_x19 + 0x20) = lVar10;
                  thunk_DrawStatusPanel((long *)(unaff_x19 + 0x20),lVar10);
                  lVar10 = thunk_FUN_02388ee4(*unaff_x28);
                  FUN_03adfc04(lVar10,*(undefined8 *)puVar1);
                  if (lVar10 != 0) {
                    iVar16 = *(int *)(lVar10 + 0x1c);
                    lVar7 = *(long *)(lVar10 + 0x10);
                    lVar11 = *unaff_x29;
                    *(int *)(lVar10 + 0x1c) = iVar16 + 1;
                    if (lVar7 != 0) {
                      uVar15 = *(uint *)(lVar10 + 0x18);
                      if (uVar15 < *(uint *)(lVar7 + 0x18)) {
                        uVar14 = uVar15 + 1;
                        iVar16 = iVar16 + 2;
                        *(undefined4 *)(lVar7 + (long)(int)uVar15 * 4 + 0x20) = 0xc39a91ec;
                        *(uint *)(lVar10 + 0x18) = uVar14;
                        *(int *)(lVar10 + 0x1c) = iVar16;
                      }
                      else {
                        FUN_03ae0498(DAT_00e2bfa8,lVar10,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                        uVar14 = *(uint *)(lVar10 + 0x18);
                        lVar7 = *(long *)(lVar10 + 0x10);
                        lVar11 = *unaff_x29;
                        iVar16 = *(int *)(lVar10 + 0x1c) + 1;
                        *(int *)(lVar10 + 0x1c) = iVar16;
                        if (lVar7 == 0) goto LAB_026c4fb4;
                      }
                      if (uVar14 < *(uint *)(lVar7 + 0x18)) {
                        uVar15 = uVar14 + 1;
                        *(undefined4 *)(lVar7 + (long)(int)uVar14 * 4 + 0x20) = 0xbf529900;
                        *(uint *)(lVar10 + 0x18) = uVar15;
                        *(int *)(lVar10 + 0x1c) = iVar16 + 1;
                      }
                      else {
                        FUN_03ae0498(DAT_00e2c10c,lVar10,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                        uVar15 = *(uint *)(lVar10 + 0x18);
                        lVar7 = *(long *)(lVar10 + 0x10);
                        lVar11 = *unaff_x29;
                        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                        if (lVar7 == 0) goto LAB_026c4fb4;
                      }
                      puVar4 = PTR_DAT_050a0188;
                      puVar3 = PTR_DAT_050a0180;
                      puVar2 = PTR_DAT_0509fad8;
                      puVar1 = PTR_DAT_050914a0;
                      if (uVar15 < *(uint *)(lVar7 + 0x18)) {
                        *(uint *)(lVar10 + 0x18) = uVar15 + 1;
                        *(undefined4 *)(lVar7 + (long)(int)uVar15 * 4 + 0x20) = 0x438fee14;
                      }
                      else {
                        FUN_03ae0498(DAT_00e2bff0,lVar10,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                      }
                      uVar5 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                      FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,2,0x77,lVar10,*(undefined8 *)puVar1,0);
                      uVar6 = thunk_FUN_02388ee4(*unaff_x28);
                      puVar1 = PTR_DAT_05095c58;
                      FUN_03adfc04(uVar6,*(undefined8 *)PTR_DAT_05095c58);
                      uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                      FUN_026e3c5c(uVar8,unaff_w21,unaff_w20,3,0x72,uVar6,*(undefined8 *)puVar4,0);
                      uVar6 = thunk_FUN_02388ee4(*unaff_x28);
                      FUN_03adfc04(uVar6,*(undefined8 *)puVar1);
                      uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                      FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,3,0x72,uVar6,*(undefined8 *)puVar3,0);
                      puVar1 = PTR_DAT_0509fad0;
                      lVar10 = *(long *)(unaff_x19 + 0x28);
                      if (lVar10 != 0) {
                        lVar7 = *(long *)(lVar10 + 0x10);
                        lVar11 = *(long *)PTR_DAT_0509fad0;
                        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                        if (lVar7 != 0) {
                          uVar15 = *(uint *)(lVar10 + 0x18);
                          if (uVar15 < *(uint *)(lVar7 + 0x18)) {
                            *(uint *)(lVar10 + 0x18) = uVar15 + 1;
                            puVar12 = (undefined8 *)(lVar7 + (long)(int)uVar15 * 8 + 0x20);
                            *puVar12 = uVar5;
                            thunk_DrawStatusPanel(puVar12,uVar5);
                          }
                          else {
                            FUN_03aa5c54(lVar10,uVar5,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar10 = *(long *)(unaff_x19 + 0x28);
                          if (lVar10 != 0) {
                            lVar7 = *(long *)(lVar10 + 0x10);
                            lVar11 = *(long *)puVar1;
                            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                            if (lVar7 != 0) {
                              uVar15 = *(uint *)(lVar10 + 0x18);
                              if (uVar15 < *(uint *)(lVar7 + 0x18)) {
                                *(uint *)(lVar10 + 0x18) = uVar15 + 1;
                                puVar12 = (undefined8 *)(lVar7 + (long)(int)uVar15 * 8 + 0x20);
                                *puVar12 = uVar8;
                                thunk_DrawStatusPanel(puVar12,uVar8);
                              }
                              else {
                                FUN_03aa5c54(lVar10,uVar8,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                              }
                              lVar10 = *(long *)(unaff_x19 + 0x28);
                              if (lVar10 != 0) {
                                lVar7 = *(long *)(lVar10 + 0x10);
                                lVar11 = *(long *)puVar1;
                                *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                                if (lVar7 != 0) {
                                  uVar15 = *(uint *)(lVar10 + 0x18);
                                  if (uVar15 < *(uint *)(lVar7 + 0x18)) {
                                    *(uint *)(lVar10 + 0x18) = uVar15 + 1;
                                    puVar12 = (undefined8 *)(lVar7 + (long)(int)uVar15 * 8 + 0x20);
                                    *puVar12 = uVar9;
                                    thunk_DrawStatusPanel(puVar12,uVar9);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar10,uVar9,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70
                                                  ));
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

