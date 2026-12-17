
void processClanBankBuySlotMessageReply(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  long unaff_x19;
  long *unaff_x20;
  long unaff_x23;
  undefined8 *unaff_x25;
  undefined4 unaff_w26;
  undefined4 unaff_w28;
  undefined8 *unaff_x29;
  
  FUN_03ae0498(DAT_00e2c138);
  uVar15 = *(uint *)(unaff_x23 + 0x18);
  lVar6 = *(long *)(unaff_x23 + 0x10);
  *(int *)(unaff_x23 + 0x1c) = *(int *)(unaff_x23 + 0x1c) + 1;
  puVar1 = PTR_DAT_0509fab8;
  if (lVar6 != 0) {
    if (uVar15 < *(uint *)(lVar6 + 0x18)) {
      *(uint *)(unaff_x23 + 0x18) = uVar15 + 1;
      *(undefined4 *)(lVar6 + (long)(int)uVar15 * 4 + 0x20) = 0;
    }
    else {
      FUN_03ae0498(0);
    }
    uVar3 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
    FUN_02700b24(uVar3,1,5,0);
    lVar6 = thunk_FUN_02388ee4(*unaff_x29);
    FUN_03adfc04(lVar6,*unaff_x25);
    if (lVar6 != 0) {
      lVar7 = *(long *)(lVar6 + 0x10);
      lVar11 = *unaff_x20;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (lVar7 != 0) {
        uVar15 = *(uint *)(lVar6 + 0x18);
        if (uVar15 < *(uint *)(lVar7 + 0x18)) {
          *(uint *)(lVar6 + 0x18) = uVar15 + 1;
          *(undefined4 *)(lVar7 + (long)(int)uVar15 * 4 + 0x20) = 0;
        }
        else {
          FUN_03ae0498(0,lVar6,*(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
        }
        uVar4 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
        FUN_02700b24(uVar4,4,0x24,0,lVar6,0);
        lVar6 = thunk_FUN_02388ee4(*unaff_x29);
        FUN_03adfc04(lVar6,*unaff_x25);
        if (lVar6 != 0) {
          lVar7 = *(long *)(lVar6 + 0x10);
          lVar11 = *unaff_x20;
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (lVar7 != 0) {
            uVar15 = *(uint *)(lVar6 + 0x18);
            if (uVar15 < *(uint *)(lVar7 + 0x18)) {
              *(uint *)(lVar6 + 0x18) = uVar15 + 1;
              *(undefined4 *)(lVar7 + (long)(int)uVar15 * 4 + 0x20) = 0;
            }
            else {
              FUN_03ae0498(0,lVar6,*(undefined8 *)
                                    (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
            }
            lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
            FUN_02700b24(lVar7,2,0x52,1,lVar6,0);
            if (lVar7 != 0) {
              *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)PTR_DAT_0509fac0;
              thunk_DrawStatusPanel();
              lVar6 = thunk_FUN_02388ee4(*unaff_x29);
              FUN_03adfc04(lVar6,*(undefined8 *)PTR_DAT_05095c58);
              if (lVar6 != 0) {
                lVar11 = *(long *)(lVar6 + 0x10);
                lVar12 = *unaff_x20;
                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                if (lVar11 != 0) {
                  uVar15 = *(uint *)(lVar6 + 0x18);
                  if (uVar15 < *(uint *)(lVar11 + 0x18)) {
                    *(uint *)(lVar6 + 0x18) = uVar15 + 1;
                    *(undefined4 *)(lVar11 + (long)(int)uVar15 * 4 + 0x20) = 0;
                  }
                  else {
                    FUN_03ae0498(0,lVar6,*(undefined8 *)
                                          (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
                  FUN_02700b24(lVar11,2,0x21,1,lVar6,0);
                  puVar1 = PTR_DAT_0509fae0;
                  if (lVar11 != 0) {
                    *(undefined8 *)(lVar11 + 0x20) = *(undefined8 *)PTR_DAT_050a0190;
                    thunk_DrawStatusPanel();
                    uVar5 = thunk_FUN_02388ee4(*unaff_x29);
                    FUN_03adfc04(uVar5,*(undefined8 *)PTR_DAT_05095c58);
                    lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
                    FUN_0270385c(lVar6,4,1,0,uVar5,0);
                    puVar1 = PTR_DAT_0509fac8;
                    if ((lVar6 != 0) && (lVar12 = *(long *)(lVar6 + 0x38), lVar12 != 0)) {
                      lVar8 = *(long *)(lVar12 + 0x10);
                      lVar13 = *(long *)PTR_DAT_0509fac8;
                      *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                      if (lVar8 != 0) {
                        uVar15 = *(uint *)(lVar12 + 0x18);
                        if (uVar15 < *(uint *)(lVar8 + 0x18)) {
                          *(uint *)(lVar12 + 0x18) = uVar15 + 1;
                          puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar15 * 8 + 0x20);
                          *puVar9 = uVar3;
                          thunk_DrawStatusPanel(puVar9,uVar3);
                        }
                        else {
                          FUN_03aa5c54(lVar12,uVar3,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar12 = *(long *)(lVar6 + 0x38);
                        if (lVar12 != 0) {
                          lVar8 = *(long *)(lVar12 + 0x10);
                          lVar13 = *(long *)puVar1;
                          *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                          if (lVar8 != 0) {
                            uVar15 = *(uint *)(lVar12 + 0x18);
                            if (uVar15 < *(uint *)(lVar8 + 0x18)) {
                              *(uint *)(lVar12 + 0x18) = uVar15 + 1;
                              puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar15 * 8 + 0x20);
                              *puVar9 = uVar4;
                              thunk_DrawStatusPanel(puVar9,uVar4);
                            }
                            else {
                              FUN_03aa5c54(lVar12,uVar4,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                            }
                            lVar12 = *(long *)(lVar6 + 0x38);
                            if (lVar12 != 0) {
                              lVar8 = *(long *)(lVar12 + 0x10);
                              lVar13 = *(long *)puVar1;
                              *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                              if (lVar8 != 0) {
                                uVar15 = *(uint *)(lVar12 + 0x18);
                                if (uVar15 < *(uint *)(lVar8 + 0x18)) {
                                  *(uint *)(lVar12 + 0x18) = uVar15 + 1;
                                  plVar10 = (long *)(lVar8 + (long)(int)uVar15 * 8 + 0x20);
                                  *plVar10 = lVar7;
                                  thunk_DrawStatusPanel(plVar10,lVar7);
                                }
                                else {
                                  FUN_03aa5c54(lVar12,lVar7,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70))
                                  ;
                                }
                                lVar7 = *(long *)(lVar6 + 0x38);
                                if (lVar7 != 0) {
                                  lVar12 = *(long *)(lVar7 + 0x10);
                                  lVar8 = *(long *)puVar1;
                                  *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                  if (lVar12 != 0) {
                                    uVar15 = *(uint *)(lVar7 + 0x18);
                                    if (uVar15 < *(uint *)(lVar12 + 0x18)) {
                                      *(uint *)(lVar7 + 0x18) = uVar15 + 1;
                                      plVar10 = (long *)(lVar12 + (long)(int)uVar15 * 8 + 0x20);
                                      *plVar10 = lVar11;
                                      thunk_DrawStatusPanel(plVar10,lVar11);
                                    }
                                    else {
                                      FUN_03aa5c54(lVar7,lVar11,
                                                   *(undefined8 *)
                                                    (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) +
                                                    0x70));
                                    }
                                    puVar1 = PTR_DAT_05095c58;
                                    if (unaff_x19 != 0) {
                                      *(long *)(unaff_x19 + 0x20) = lVar6;
                                      thunk_DrawStatusPanel((long *)(unaff_x19 + 0x20),lVar6);
                                      lVar6 = thunk_FUN_02388ee4(*unaff_x29);
                                      FUN_03adfc04(lVar6,*(undefined8 *)puVar1);
                                      if (lVar6 != 0) {
                                        iVar16 = *(int *)(lVar6 + 0x1c);
                                        lVar7 = *(long *)(lVar6 + 0x10);
                                        lVar11 = *unaff_x20;
                                        *(int *)(lVar6 + 0x1c) = iVar16 + 1;
                                        if (lVar7 != 0) {
                                          uVar15 = *(uint *)(lVar6 + 0x18);
                                          if (uVar15 < *(uint *)(lVar7 + 0x18)) {
                                            uVar14 = uVar15 + 1;
                                            iVar16 = iVar16 + 2;
                                            *(undefined4 *)(lVar7 + (long)(int)uVar15 * 4 + 0x20) =
                                                 0x3fc00000;
                                            *(uint *)(lVar6 + 0x18) = uVar14;
                                            *(int *)(lVar6 + 0x1c) = iVar16;
                                          }
                                          else {
                                            FUN_03ae0498(0x3fc00000,lVar6,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0
                                                                    ) + 0x70));
                                            uVar14 = *(uint *)(lVar6 + 0x18);
                                            lVar7 = *(long *)(lVar6 + 0x10);
                                            lVar11 = *unaff_x20;
                                            iVar16 = *(int *)(lVar6 + 0x1c) + 1;
                                            *(int *)(lVar6 + 0x1c) = iVar16;
                                            if (lVar7 == 0) goto LAB_026bfe0c;
                                          }
                                          if (uVar14 < *(uint *)(lVar7 + 0x18)) {
                                            uVar15 = uVar14 + 1;
                                            iVar16 = iVar16 + 1;
                                            *(undefined4 *)(lVar7 + (long)(int)uVar14 * 4 + 0x20) =
                                                 0x40400000;
                                            *(uint *)(lVar6 + 0x18) = uVar15;
                                            *(int *)(lVar6 + 0x1c) = iVar16;
                                          }
                                          else {
                                            FUN_03ae0498(0x40400000,lVar6,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0
                                                                    ) + 0x70));
                                            uVar15 = *(uint *)(lVar6 + 0x18);
                                            lVar7 = *(long *)(lVar6 + 0x10);
                                            lVar11 = *unaff_x20;
                                            iVar16 = *(int *)(lVar6 + 0x1c) + 1;
                                            *(int *)(lVar6 + 0x1c) = iVar16;
                                            if (lVar7 == 0) goto LAB_026bfe0c;
                                          }
                                          if (uVar15 < *(uint *)(lVar7 + 0x18)) {
                                            uVar14 = uVar15 + 1;
                                            *(undefined4 *)(lVar7 + (long)(int)uVar15 * 4 + 0x20) =
                                                 0xbf800000;
                                            *(uint *)(lVar6 + 0x18) = uVar14;
                                            *(int *)(lVar6 + 0x1c) = iVar16 + 1;
                                          }
                                          else {
                                            FUN_03ae0498(0xbf800000,lVar6,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0
                                                                    ) + 0x70));
                                            uVar14 = *(uint *)(lVar6 + 0x18);
                                            lVar7 = *(long *)(lVar6 + 0x10);
                                            lVar11 = *unaff_x20;
                                            *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                                            if (lVar7 == 0) goto LAB_026bfe0c;
                                          }
                                          puVar2 = PTR_DAT_050a0180;
                                          puVar1 = PTR_DAT_0509fad8;
                                          if (uVar14 < *(uint *)(lVar7 + 0x18)) {
                                            *(uint *)(lVar6 + 0x18) = uVar14 + 1;
                                            *(undefined4 *)(lVar7 + (long)(int)uVar14 * 4 + 0x20) =
                                                 0x3f000000;
                                          }
                                          else {
                                            FUN_03ae0498(0x3f000000,lVar6,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0
                                                                    ) + 0x70));
                                          }
                                          uVar3 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
                                          FUN_026e3c5c(uVar3,unaff_w28,unaff_w26,7,0x7c,lVar6,
                                                       *(undefined8 *)puVar2,0);
                                          uVar4 = thunk_FUN_02388ee4(*unaff_x29);
                                          FUN_03adfc04(uVar4,*(undefined8 *)PTR_DAT_05095c58);
                                          uVar5 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
                                          FUN_026e3c5c(uVar5,unaff_w28,unaff_w26,2,0x22,uVar4,
                                                       *(undefined8 *)PTR_DAT_050a0190,0);
                                          puVar1 = PTR_DAT_0509fad0;
                                          lVar6 = *(long *)(unaff_x19 + 0x28);
                                          if (lVar6 != 0) {
                                            lVar7 = *(long *)(lVar6 + 0x10);
                                            lVar11 = *(long *)PTR_DAT_0509fad0;
                                            *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                                            if (lVar7 != 0) {
                                              uVar15 = *(uint *)(lVar6 + 0x18);
                                              if (uVar15 < *(uint *)(lVar7 + 0x18)) {
                                                *(uint *)(lVar6 + 0x18) = uVar15 + 1;
                                                puVar9 = (undefined8 *)
                                                         (lVar7 + (long)(int)uVar15 * 8 + 0x20);
                                                *puVar9 = uVar3;
                                                thunk_DrawStatusPanel(puVar9,uVar3);
                                              }
                                              else {
                                                FUN_03aa5c54(lVar6,uVar3,
                                                             *(undefined8 *)
                                                              (*(long *)(*(long *)(lVar11 + 0x20) +
                                                                        0xc0) + 0x70));
                                              }
                                              lVar6 = *(long *)(unaff_x19 + 0x28);
                                              if (lVar6 != 0) {
                                                lVar7 = *(long *)(lVar6 + 0x10);
                                                lVar11 = *(long *)puVar1;
                                                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                                                if (lVar7 != 0) {
                                                  uVar15 = *(uint *)(lVar6 + 0x18);
                                                  if (uVar15 < *(uint *)(lVar7 + 0x18)) {
                                                    *(uint *)(lVar6 + 0x18) = uVar15 + 1;
                                                    puVar9 = (undefined8 *)
                                                             (lVar7 + (long)(int)uVar15 * 8 + 0x20);
                                                    *puVar9 = uVar5;
                                                    thunk_DrawStatusPanel(puVar9,uVar5);
                                                  }
                                                  else {
                                                    FUN_03aa5c54(lVar6,uVar5,
                                                                 *(undefined8 *)
                                                                  (*(long *)(*(long *)(lVar11 + 0x20
                                                                                      ) + 0xc0) +
                                                                  0x70));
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
                }
              }
            }
          }
        }
      }
    }
  }
LAB_026bfe0c:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

