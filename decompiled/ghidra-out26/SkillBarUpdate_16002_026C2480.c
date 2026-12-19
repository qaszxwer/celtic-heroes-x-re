
long SkillBarUpdate_16002(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  undefined4 in_w10;
  uint uVar17;
  uint uVar18;
  int iVar19;
  long unaff_x19;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  long unaff_x24;
  long unaff_x25;
  undefined8 *puVar20;
  long *unaff_x26;
  undefined4 unaff_w27;
  undefined8 *unaff_x28;
  
  *(undefined4 *)(param_2 + 0x1c) = in_w10;
  puVar20 = *(undefined8 **)(unaff_x25 + 0xc58);
  if (param_1 != 0) {
    uVar18 = *(uint *)(param_2 + 0x18);
    if (uVar18 < *(uint *)(param_1 + 0x18)) {
      *(uint *)(param_2 + 0x18) = uVar18 + 1;
      puVar14 = (undefined8 *)(param_1 + (long)(int)uVar18 * 8 + 0x20);
      *puVar14 = unaff_x23;
      thunk_DrawStatusPanel(puVar14);
    }
    else {
      FUN_03AA5C54();
    }
    lVar5 = *(long *)(unaff_x24 + 0x38);
    if (lVar5 != 0) {
      lVar15 = *(long *)(lVar5 + 0x10);
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar15 != 0) {
        uVar18 = *(uint *)(lVar5 + 0x18);
        if (uVar18 < *(uint *)(lVar15 + 0x18)) {
          *(uint *)(lVar5 + 0x18) = uVar18 + 1;
          puVar14 = (undefined8 *)(lVar15 + (long)(int)uVar18 * 8 + 0x20);
          *puVar14 = unaff_x22;
          thunk_DrawStatusPanel(puVar14);
        }
        else {
          FUN_03AA5C54();
        }
        if (unaff_x19 != 0) {
          *(long *)(unaff_x19 + 0x20) = unaff_x24;
          thunk_DrawStatusPanel();
          lVar5 = thunk_FUN_02388EE4(*unaff_x28);
          FUN_03ADFC04(lVar5,*puVar20);
          if (lVar5 != 0) {
            iVar19 = *(int *)(lVar5 + 0x1c);
            lVar15 = *(long *)(lVar5 + 0x10);
            lVar16 = *unaff_x26;
            *(int *)(lVar5 + 0x1c) = iVar19 + 1;
            if (lVar15 != 0) {
              uVar18 = *(uint *)(lVar5 + 0x18);
              if (uVar18 < *(uint *)(lVar15 + 0x18)) {
                uVar17 = uVar18 + 1;
                iVar19 = iVar19 + 2;
                *(uint *)(lVar5 + 0x18) = uVar17;
                *(int *)(lVar5 + 0x1c) = iVar19;
                *(undefined4 *)(lVar15 + (long)(int)uVar18 * 4 + 0x20) = 0;
              }
              else {
                FUN_03AE0498(0,lVar5,*(undefined8 *)
                                      (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                uVar17 = *(uint *)(lVar5 + 0x18);
                lVar15 = *(long *)(lVar5 + 0x10);
                lVar16 = *unaff_x26;
                iVar19 = *(int *)(lVar5 + 0x1c) + 1;
                *(int *)(lVar5 + 0x1c) = iVar19;
                if (lVar15 == 0) goto LAB_026c2bb8;
              }
              if (uVar17 < *(uint *)(lVar15 + 0x18)) {
                uVar18 = uVar17 + 1;
                *(undefined4 *)(lVar15 + (long)(int)uVar17 * 4 + 0x20) = 0x3f800000;
                *(uint *)(lVar5 + 0x18) = uVar18;
                *(int *)(lVar5 + 0x1c) = iVar19 + 1;
              }
              else {
                FUN_03AE0498(0x3f800000,lVar5,
                             *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                uVar18 = *(uint *)(lVar5 + 0x18);
                lVar15 = *(long *)(lVar5 + 0x10);
                lVar16 = *unaff_x26;
                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                if (lVar15 == 0) goto LAB_026c2bb8;
              }
              puVar2 = PTR_DAT_050945d0;
              if (uVar18 < *(uint *)(lVar15 + 0x18)) {
                *(uint *)(lVar5 + 0x18) = uVar18 + 1;
                *(undefined4 *)(lVar15 + (long)(int)uVar18 * 4 + 0x20) = 0x3f800000;
              }
              else {
                FUN_03AE0498(0x3f800000,lVar5,
                             *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
              }
              lVar15 = *(long *)puVar2;
              if (*(int *)(lVar15 + 0xe4) == 0) {
                thunk_FUN_023AB0D0();
                lVar15 = *(long *)puVar2;
              }
              puVar2 = PTR_DAT_0509fad8;
              plVar6 = *(long **)(*(long *)(lVar15 + 0xb8) + 0x1370);
              if (plVar6 != (long *)0x0) {
                uVar7 = (**(code **)(*plVar6 + 0x168))(plVar6,*(undefined8 *)(*plVar6 + 0x170));
                uVar8 = thunk_FUN_02388EE4(*(undefined8 *)puVar2);
                FUN_026E3C5C(uVar8,unaff_w21,unaff_w27,1,0x5c,lVar5,uVar7,0);
                lVar5 = thunk_FUN_02388EE4(*unaff_x28);
                FUN_03ADFC04(lVar5,*puVar20);
                if (lVar5 != 0) {
                  lVar15 = *(long *)(lVar5 + 0x10);
                  lVar16 = *unaff_x26;
                  *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                  puVar1 = PTR_DAT_050914a0;
                  if (lVar15 != 0) {
                    uVar18 = *(uint *)(lVar5 + 0x18);
                    if (uVar18 < *(uint *)(lVar15 + 0x18)) {
                      *(uint *)(lVar5 + 0x18) = uVar18 + 1;
                      *(undefined4 *)(lVar15 + (long)(int)uVar18 * 4 + 0x20) = 0x3f800000;
                    }
                    else {
                      FUN_03AE0498(0x3f800000,lVar5,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                    }
                    uVar7 = thunk_FUN_02388EE4(*(undefined8 *)puVar2);
                    FUN_026E3C5C(uVar7,unaff_w21,unaff_w27,2,0x6d,lVar5,*(undefined8 *)puVar1,0);
                    lVar5 = thunk_FUN_02388EE4(*unaff_x28);
                    FUN_03ADFC04(lVar5,*puVar20);
                    if (lVar5 != 0) {
                      lVar15 = *(long *)(lVar5 + 0x10);
                      lVar16 = *unaff_x26;
                      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                      puVar4 = PTR_DAT_0509fb68;
                      if (lVar15 != 0) {
                        uVar18 = *(uint *)(lVar5 + 0x18);
                        if (uVar18 < *(uint *)(lVar15 + 0x18)) {
                          *(uint *)(lVar5 + 0x18) = uVar18 + 1;
                          *(undefined4 *)(lVar15 + (long)(int)uVar18 * 4 + 0x20) = 0x40400000;
                        }
                        else {
                          FUN_03AE0498(0x40400000,lVar5,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                        }
                        uVar9 = thunk_FUN_02388EE4(*(undefined8 *)puVar2);
                        FUN_026E3C5C(uVar9,unaff_w21,unaff_w27,3,0x6b,lVar5,*(undefined8 *)puVar1,0)
                        ;
                        uVar10 = thunk_FUN_02388EE4(*unaff_x28);
                        puVar3 = PTR_DAT_05095c58;
                        FUN_03ADFC04(uVar10,*(undefined8 *)PTR_DAT_05095c58);
                        uVar11 = thunk_FUN_02388EE4(*(undefined8 *)puVar2);
                        FUN_026E3C5C(uVar11,unaff_w21,unaff_w27,4,0x5f,uVar10,*(undefined8 *)puVar4,
                                     0);
                        uVar10 = thunk_FUN_02388EE4(*unaff_x28);
                        FUN_03ADFC04(uVar10,*(undefined8 *)puVar3);
                        uVar12 = thunk_FUN_02388EE4(*(undefined8 *)puVar2);
                        FUN_026E3C5C(uVar12,unaff_w21,unaff_w27,6,0x28,uVar10,*(undefined8 *)puVar1,
                                     0);
                        uVar10 = thunk_FUN_02388EE4(*unaff_x28);
                        FUN_03ADFC04(uVar10,*(undefined8 *)puVar3);
                        uVar13 = thunk_FUN_02388EE4(*(undefined8 *)puVar2);
                        FUN_026E3C5C(uVar13,unaff_w21,unaff_w27,7,0x32,uVar10,*(undefined8 *)puVar1,
                                     0);
                        puVar2 = PTR_DAT_0509fad0;
                        lVar5 = *(long *)(unaff_x19 + 0x28);
                        if (lVar5 != 0) {
                          lVar15 = *(long *)(lVar5 + 0x10);
                          lVar16 = *(long *)PTR_DAT_0509fad0;
                          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                          if (lVar15 != 0) {
                            uVar18 = *(uint *)(lVar5 + 0x18);
                            if (uVar18 < *(uint *)(lVar15 + 0x18)) {
                              *(uint *)(lVar5 + 0x18) = uVar18 + 1;
                              puVar20 = (undefined8 *)(lVar15 + (long)(int)uVar18 * 8 + 0x20);
                              *puVar20 = uVar8;
                              thunk_DrawStatusPanel(puVar20);
                            }
                            else {
                              FUN_03AA5C54(lVar5,uVar8,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                            }
                            lVar5 = *(long *)(unaff_x19 + 0x28);
                            if (lVar5 != 0) {
                              lVar15 = *(long *)(lVar5 + 0x10);
                              lVar16 = *(long *)puVar2;
                              *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                              if (lVar15 != 0) {
                                uVar18 = *(uint *)(lVar5 + 0x18);
                                if (uVar18 < *(uint *)(lVar15 + 0x18)) {
                                  *(uint *)(lVar5 + 0x18) = uVar18 + 1;
                                  puVar20 = (undefined8 *)(lVar15 + (long)(int)uVar18 * 8 + 0x20);
                                  *puVar20 = uVar7;
                                  thunk_DrawStatusPanel(puVar20,uVar7);
                                }
                                else {
                                  FUN_03AA5C54(lVar5,uVar7,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70))
                                  ;
                                }
                                lVar5 = *(long *)(unaff_x19 + 0x28);
                                if (lVar5 != 0) {
                                  lVar15 = *(long *)(lVar5 + 0x10);
                                  lVar16 = *(long *)puVar2;
                                  *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                  if (lVar15 != 0) {
                                    uVar18 = *(uint *)(lVar5 + 0x18);
                                    if (uVar18 < *(uint *)(lVar15 + 0x18)) {
                                      *(uint *)(lVar5 + 0x18) = uVar18 + 1;
                                      puVar20 = (undefined8 *)
                                                (lVar15 + (long)(int)uVar18 * 8 + 0x20);
                                      *puVar20 = uVar9;
                                      thunk_DrawStatusPanel(puVar20,uVar9);
                                    }
                                    else {
                                      FUN_03AA5C54(lVar5,uVar9,
                                                   *(undefined8 *)
                                                    (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) +
                                                    0x70));
                                    }
                                    lVar5 = *(long *)(unaff_x19 + 0x28);
                                    if (lVar5 != 0) {
                                      lVar15 = *(long *)(lVar5 + 0x10);
                                      lVar16 = *(long *)puVar2;
                                      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                      if (lVar15 != 0) {
                                        uVar18 = *(uint *)(lVar5 + 0x18);
                                        if (uVar18 < *(uint *)(lVar15 + 0x18)) {
                                          *(uint *)(lVar5 + 0x18) = uVar18 + 1;
                                          puVar20 = (undefined8 *)
                                                    (lVar15 + (long)(int)uVar18 * 8 + 0x20);
                                          *puVar20 = uVar11;
                                          thunk_DrawStatusPanel(puVar20,uVar11);
                                        }
                                        else {
                                          FUN_03AA5C54(lVar5,uVar11,
                                                       *(undefined8 *)
                                                        (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0)
                                                        + 0x70));
                                        }
                                        lVar5 = *(long *)(unaff_x19 + 0x28);
                                        if (lVar5 != 0) {
                                          lVar15 = *(long *)(lVar5 + 0x10);
                                          lVar16 = *(long *)puVar2;
                                          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                          if (lVar15 != 0) {
                                            uVar18 = *(uint *)(lVar5 + 0x18);
                                            if (uVar18 < *(uint *)(lVar15 + 0x18)) {
                                              *(uint *)(lVar5 + 0x18) = uVar18 + 1;
                                              puVar20 = (undefined8 *)
                                                        (lVar15 + (long)(int)uVar18 * 8 + 0x20);
                                              *puVar20 = uVar12;
                                              thunk_DrawStatusPanel(puVar20,uVar12);
                                            }
                                            else {
                                              FUN_03AA5C54(lVar5,uVar12,
                                                           *(undefined8 *)
                                                            (*(long *)(*(long *)(lVar16 + 0x20) +
                                                                      0xc0) + 0x70));
                                            }
                                            lVar5 = *(long *)(unaff_x19 + 0x28);
                                            if (lVar5 != 0) {
                                              lVar15 = *(long *)(lVar5 + 0x10);
                                              lVar16 = *(long *)puVar2;
                                              *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                              if (lVar15 != 0) {
                                                uVar18 = *(uint *)(lVar5 + 0x18);
                                                if (uVar18 < *(uint *)(lVar15 + 0x18)) {
                                                  *(uint *)(lVar5 + 0x18) = uVar18 + 1;
                                                  puVar20 = (undefined8 *)
                                                            (lVar15 + (long)(int)uVar18 * 8 + 0x20);
                                                  *puVar20 = uVar13;
                                                  thunk_DrawStatusPanel(puVar20,uVar13);
                                                }
                                                else {
                                                  FUN_03AA5C54(lVar5,uVar13,
                                                               *(undefined8 *)
                                                                (*(long *)(*(long *)(lVar16 + 0x20)
                                                                          + 0xc0) + 0x70));
                                                }
                                                return unaff_x19;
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
LAB_026c2bb8:
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

