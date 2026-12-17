
void ProcessBuySkillReplyMessage(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  uint in_w10;
  uint uVar16;
  uint uVar17;
  int in_w11;
  int iVar18;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  long unaff_x25;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  long *unaff_x28;
  undefined8 *unaff_x29;
  
  *(int *)(unaff_x25 + 0x1c) = in_w11 + 1;
  if (param_1 != 0) {
    if (in_w10 < *(uint *)(param_1 + 0x18)) {
      *(uint *)(unaff_x25 + 0x18) = in_w10 + 1;
      *(undefined4 *)(param_1 + (long)(int)in_w10 * 4 + 0x20) = 0x44484000;
    }
    else {
      FUN_03ae0498(DAT_00e2c290);
    }
    uVar5 = thunk_FUN_02388ee4(*unaff_x27);
    FUN_02700b24(uVar5,3,0xc,1);
    lVar6 = thunk_FUN_02388ee4(*unaff_x29);
    FUN_03adfc04(lVar6,*unaff_x26);
    if (lVar6 != 0) {
      lVar10 = *(long *)(lVar6 + 0x10);
      lVar14 = *unaff_x28;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (lVar10 != 0) {
        uVar17 = *(uint *)(lVar6 + 0x18);
        if (uVar17 < *(uint *)(lVar10 + 0x18)) {
          *(uint *)(lVar6 + 0x18) = uVar17 + 1;
          *(undefined4 *)(lVar10 + (long)(int)uVar17 * 4 + 0x20) = 0;
        }
        else {
          FUN_03ae0498(0,lVar6,*(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
        }
        lVar10 = thunk_FUN_02388ee4(*unaff_x27);
        FUN_02700b24(lVar10,2,0x52,1,lVar6,0);
        puVar1 = PTR_DAT_0509fae0;
        if (lVar10 != 0) {
          *(undefined8 *)(lVar10 + 0x20) = *(undefined8 *)PTR_DAT_050a0138;
          thunk_DrawStatusPanel();
          uVar7 = thunk_FUN_02388ee4(*unaff_x29);
          FUN_03adfc04(uVar7,*(undefined8 *)PTR_DAT_05095c58);
          lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
          FUN_0270385c(lVar6,3,1,0,uVar7,0);
          puVar1 = PTR_DAT_0509fac8;
          if ((lVar6 != 0) && (lVar14 = *(long *)(lVar6 + 0x38), lVar14 != 0)) {
            lVar11 = *(long *)(lVar14 + 0x10);
            *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
            if (lVar11 != 0) {
              uVar17 = *(uint *)(lVar14 + 0x18);
              if (uVar17 < *(uint *)(lVar11 + 0x18)) {
                *(uint *)(lVar14 + 0x18) = uVar17 + 1;
                puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar17 * 8 + 0x20);
                *puVar12 = unaff_x23;
                thunk_DrawStatusPanel(puVar12);
              }
              else {
                FUN_03aa5c54();
              }
              lVar14 = *(long *)(lVar6 + 0x38);
              if (lVar14 != 0) {
                lVar11 = *(long *)(lVar14 + 0x10);
                *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
                if (lVar11 != 0) {
                  uVar17 = *(uint *)(lVar14 + 0x18);
                  if (uVar17 < *(uint *)(lVar11 + 0x18)) {
                    *(uint *)(lVar14 + 0x18) = uVar17 + 1;
                    puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar17 * 8 + 0x20);
                    *puVar12 = unaff_x22;
                    thunk_DrawStatusPanel(puVar12);
                  }
                  else {
                    FUN_03aa5c54();
                  }
                  lVar14 = *(long *)(lVar6 + 0x38);
                  if (lVar14 != 0) {
                    lVar11 = *(long *)(lVar14 + 0x10);
                    lVar15 = *(long *)puVar1;
                    *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
                    if (lVar11 != 0) {
                      uVar17 = *(uint *)(lVar14 + 0x18);
                      if (uVar17 < *(uint *)(lVar11 + 0x18)) {
                        *(uint *)(lVar14 + 0x18) = uVar17 + 1;
                        puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar17 * 8 + 0x20);
                        *puVar12 = uVar5;
                        thunk_DrawStatusPanel(puVar12,uVar5);
                      }
                      else {
                        FUN_03aa5c54(lVar14,uVar5,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar14 = *(long *)(lVar6 + 0x38);
                      if (lVar14 != 0) {
                        lVar11 = *(long *)(lVar14 + 0x10);
                        lVar15 = *(long *)puVar1;
                        *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
                        if (lVar11 != 0) {
                          uVar17 = *(uint *)(lVar14 + 0x18);
                          if (uVar17 < *(uint *)(lVar11 + 0x18)) {
                            *(uint *)(lVar14 + 0x18) = uVar17 + 1;
                            plVar13 = (long *)(lVar11 + (long)(int)uVar17 * 8 + 0x20);
                            *plVar13 = lVar10;
                            thunk_DrawStatusPanel(plVar13,lVar10);
                          }
                          else {
                            FUN_03aa5c54(lVar14,lVar10,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                          }
                          if (unaff_x19 != 0) {
                            *(long *)(unaff_x19 + 0x20) = lVar6;
                            thunk_DrawStatusPanel((long *)(unaff_x19 + 0x20),lVar6);
                            lVar6 = thunk_FUN_02388ee4(*unaff_x29);
                            FUN_03adfc04(lVar6,*(undefined8 *)PTR_DAT_05095c58);
                            if (lVar6 != 0) {
                              iVar18 = *(int *)(lVar6 + 0x1c);
                              lVar10 = *(long *)(lVar6 + 0x10);
                              lVar14 = *unaff_x28;
                              *(int *)(lVar6 + 0x1c) = iVar18 + 1;
                              if (lVar10 != 0) {
                                uVar17 = *(uint *)(lVar6 + 0x18);
                                if (uVar17 < *(uint *)(lVar10 + 0x18)) {
                                  uVar16 = uVar17 + 1;
                                  iVar18 = iVar18 + 2;
                                  *(undefined4 *)(lVar10 + (long)(int)uVar17 * 4 + 0x20) =
                                       0xc38e2666;
                                  *(uint *)(lVar6 + 0x18) = uVar16;
                                  *(int *)(lVar6 + 0x1c) = iVar18;
                                }
                                else {
                                  FUN_03ae0498(DAT_00e2c094,lVar6,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70))
                                  ;
                                  uVar16 = *(uint *)(lVar6 + 0x18);
                                  lVar10 = *(long *)(lVar6 + 0x10);
                                  lVar14 = *unaff_x28;
                                  iVar18 = *(int *)(lVar6 + 0x1c) + 1;
                                  *(int *)(lVar6 + 0x1c) = iVar18;
                                  if (lVar10 == 0) goto LAB_026bdcb0;
                                }
                                if (uVar16 < *(uint *)(lVar10 + 0x18)) {
                                  uVar17 = uVar16 + 1;
                                  *(undefined4 *)(lVar10 + (long)(int)uVar16 * 4 + 0x20) =
                                       0x4064de40;
                                  *(uint *)(lVar6 + 0x18) = uVar17;
                                  *(int *)(lVar6 + 0x1c) = iVar18 + 1;
                                }
                                else {
                                  FUN_03ae0498(DAT_00e2bfec,lVar6,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70))
                                  ;
                                  uVar17 = *(uint *)(lVar6 + 0x18);
                                  lVar10 = *(long *)(lVar6 + 0x10);
                                  lVar14 = *unaff_x28;
                                  *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                                  if (lVar10 == 0) goto LAB_026bdcb0;
                                }
                                puVar4 = PTR_DAT_050a0158;
                                puVar3 = PTR_DAT_050a0118;
                                puVar2 = PTR_DAT_0509fad8;
                                puVar1 = PTR_DAT_050914a0;
                                if (uVar17 < *(uint *)(lVar10 + 0x18)) {
                                  *(uint *)(lVar6 + 0x18) = uVar17 + 1;
                                  *(undefined4 *)(lVar10 + (long)(int)uVar17 * 4 + 0x20) =
                                       0x43a987ae;
                                }
                                else {
                                  FUN_03ae0498(DAT_00e2c18c,lVar6,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70))
                                  ;
                                }
                                uVar5 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                                FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,2,0x77,lVar6,
                                             *(undefined8 *)puVar1,0);
                                uVar7 = thunk_FUN_02388ee4(*unaff_x29);
                                puVar1 = PTR_DAT_05095c58;
                                FUN_03adfc04(uVar7,*(undefined8 *)PTR_DAT_05095c58);
                                uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                                FUN_026e3c5c(uVar8,unaff_w21,unaff_w20,3,0x72,uVar7,
                                             *(undefined8 *)puVar4,0);
                                uVar7 = thunk_FUN_02388ee4(*unaff_x29);
                                FUN_03adfc04(uVar7,*(undefined8 *)puVar1);
                                uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                                FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,4,0x72,uVar7,
                                             *(undefined8 *)puVar3,0);
                                puVar1 = PTR_DAT_0509fad0;
                                lVar6 = *(long *)(unaff_x19 + 0x28);
                                if (lVar6 != 0) {
                                  lVar10 = *(long *)(lVar6 + 0x10);
                                  lVar14 = *(long *)PTR_DAT_0509fad0;
                                  *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                                  if (lVar10 != 0) {
                                    uVar17 = *(uint *)(lVar6 + 0x18);
                                    if (uVar17 < *(uint *)(lVar10 + 0x18)) {
                                      *(uint *)(lVar6 + 0x18) = uVar17 + 1;
                                      puVar12 = (undefined8 *)
                                                (lVar10 + (long)(int)uVar17 * 8 + 0x20);
                                      *puVar12 = uVar5;
                                      thunk_DrawStatusPanel(puVar12,uVar5);
                                    }
                                    else {
                                      FUN_03aa5c54(lVar6,uVar5,
                                                   *(undefined8 *)
                                                    (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) +
                                                    0x70));
                                    }
                                    lVar6 = *(long *)(unaff_x19 + 0x28);
                                    if (lVar6 != 0) {
                                      lVar10 = *(long *)(lVar6 + 0x10);
                                      lVar14 = *(long *)puVar1;
                                      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                                      if (lVar10 != 0) {
                                        uVar17 = *(uint *)(lVar6 + 0x18);
                                        if (uVar17 < *(uint *)(lVar10 + 0x18)) {
                                          *(uint *)(lVar6 + 0x18) = uVar17 + 1;
                                          puVar12 = (undefined8 *)
                                                    (lVar10 + (long)(int)uVar17 * 8 + 0x20);
                                          *puVar12 = uVar8;
                                          thunk_DrawStatusPanel(puVar12,uVar8);
                                        }
                                        else {
                                          FUN_03aa5c54(lVar6,uVar8,
                                                       *(undefined8 *)
                                                        (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0)
                                                        + 0x70));
                                        }
                                        lVar6 = *(long *)(unaff_x19 + 0x28);
                                        if (lVar6 != 0) {
                                          lVar10 = *(long *)(lVar6 + 0x10);
                                          lVar14 = *(long *)puVar1;
                                          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                                          if (lVar10 != 0) {
                                            uVar17 = *(uint *)(lVar6 + 0x18);
                                            if (uVar17 < *(uint *)(lVar10 + 0x18)) {
                                              *(uint *)(lVar6 + 0x18) = uVar17 + 1;
                                              puVar12 = (undefined8 *)
                                                        (lVar10 + (long)(int)uVar17 * 8 + 0x20);
                                              *puVar12 = uVar9;
                                              thunk_DrawStatusPanel(puVar12,uVar9);
                                            }
                                            else {
                                              FUN_03aa5c54(lVar6,uVar9,
                                                           *(undefined8 *)
                                                            (*(long *)(*(long *)(lVar14 + 0x20) +
                                                                      0xc0) + 0x70));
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
LAB_026bdcb0:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

