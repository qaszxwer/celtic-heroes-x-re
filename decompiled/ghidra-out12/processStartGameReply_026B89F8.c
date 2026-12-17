
void processStartGameReply(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x23;
  undefined8 uVar18;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  long unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  long *unaff_x29;
  uint uVar19;
  int iVar20;
  undefined8 in_stack_00000018;
  
  iVar20 = *(int *)(unaff_x26 + 0x1c);
  lVar11 = *(long *)(unaff_x26 + 0x10);
  *(int *)(unaff_x26 + 0x1c) = iVar20 + 1;
  if (lVar11 != 0) {
    uVar19 = *(uint *)(unaff_x26 + 0x18);
    if (uVar19 < *(uint *)(lVar11 + 0x18)) {
      uVar17 = uVar19 + 1;
      iVar20 = iVar20 + 2;
      *(undefined4 *)(lVar11 + (long)(int)uVar19 * 4 + 0x20) = 0x40000000;
      *(uint *)(unaff_x26 + 0x18) = uVar17;
      *(int *)(unaff_x26 + 0x1c) = iVar20;
    }
    else {
      FUN_03ae0498(0x40000000);
      uVar17 = *(uint *)(unaff_x26 + 0x18);
      lVar11 = *(long *)(unaff_x26 + 0x10);
      iVar20 = *(int *)(unaff_x26 + 0x1c) + 1;
      *(int *)(unaff_x26 + 0x1c) = iVar20;
      if (lVar11 == 0) goto LAB_026b922c;
    }
    if (uVar17 < *(uint *)(lVar11 + 0x18)) {
      uVar19 = uVar17 + 1;
      iVar20 = iVar20 + 1;
      *(uint *)(unaff_x26 + 0x18) = uVar19;
      *(int *)(unaff_x26 + 0x1c) = iVar20;
      *(undefined4 *)(lVar11 + (long)(int)uVar17 * 4 + 0x20) = 0;
    }
    else {
      FUN_03ae0498(0);
      uVar19 = *(uint *)(unaff_x26 + 0x18);
      lVar11 = *(long *)(unaff_x26 + 0x10);
      iVar20 = *(int *)(unaff_x26 + 0x1c) + 1;
      *(int *)(unaff_x26 + 0x1c) = iVar20;
      if (lVar11 == 0) goto LAB_026b922c;
    }
    if (uVar19 < *(uint *)(lVar11 + 0x18)) {
      uVar17 = uVar19 + 1;
      *(undefined4 *)(lVar11 + (long)(int)uVar19 * 4 + 0x20) = 0x40000000;
      *(uint *)(unaff_x26 + 0x18) = uVar17;
      *(int *)(unaff_x26 + 0x1c) = iVar20 + 1;
    }
    else {
      FUN_03ae0498(0x40000000);
      uVar17 = *(uint *)(unaff_x26 + 0x18);
      lVar11 = *(long *)(unaff_x26 + 0x10);
      *(int *)(unaff_x26 + 0x1c) = *(int *)(unaff_x26 + 0x1c) + 1;
      if (lVar11 == 0) goto LAB_026b922c;
    }
    puVar1 = PTR_DAT_0509fae0;
    if (uVar17 < *(uint *)(lVar11 + 0x18)) {
      *(uint *)(unaff_x26 + 0x18) = uVar17 + 1;
      *(undefined4 *)(lVar11 + (long)(int)uVar17 * 4 + 0x20) = 0x478a5480;
    }
    else {
      FUN_03ae0498(DAT_00e2c188);
    }
    uVar6 = thunk_FUN_02388ee4(*unaff_x27);
    FUN_02700b24(uVar6,4,0xc,0);
    uVar7 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05095c60);
    FUN_03adfc04(uVar7,*unaff_x28);
    lVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
    FUN_0270385c(lVar11,5,2,0,uVar7,0);
    puVar4 = PTR_DAT_0509fac8;
    if ((lVar11 != 0) && (lVar8 = *(long *)(lVar11 + 0x38), lVar8 != 0)) {
      lVar12 = *(long *)(lVar8 + 0x10);
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (lVar12 != 0) {
        uVar19 = *(uint *)(lVar8 + 0x18);
        if (uVar19 < *(uint *)(lVar12 + 0x18)) {
          *(uint *)(lVar8 + 0x18) = uVar19 + 1;
          puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar19 * 8 + 0x20);
          *puVar13 = unaff_x25;
          thunk_DrawStatusPanel(puVar13);
        }
        else {
          FUN_03aa5c54();
        }
        lVar8 = *(long *)(lVar11 + 0x38);
        if (lVar8 != 0) {
          lVar12 = *(long *)(lVar8 + 0x10);
          lVar15 = *(long *)puVar4;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar12 != 0) {
            uVar19 = *(uint *)(lVar8 + 0x18);
            if (uVar19 < *(uint *)(lVar12 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar19 + 1;
              puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar19 * 8 + 0x20);
              *puVar13 = uVar6;
              thunk_DrawStatusPanel(puVar13,uVar6);
            }
            else {
              FUN_03aa5c54(lVar8,uVar6,
                           *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
            }
            uVar6 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05095c60);
            FUN_03adfc04(uVar6,*(undefined8 *)PTR_DAT_05095c58);
            lVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
            FUN_0270385c(lVar8,6,1,0,uVar6,0);
            if ((lVar8 != 0) && (lVar12 = *(long *)(lVar8 + 0x38), lVar12 != 0)) {
              lVar15 = *(long *)(lVar12 + 0x10);
              lVar16 = *(long *)puVar4;
              *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
              if (lVar15 != 0) {
                uVar19 = *(uint *)(lVar12 + 0x18);
                if (uVar19 < *(uint *)(lVar15 + 0x18)) {
                  *(uint *)(lVar12 + 0x18) = uVar19 + 1;
                  plVar14 = (long *)(lVar15 + (long)(int)uVar19 * 8 + 0x20);
                  *plVar14 = lVar11;
                  thunk_DrawStatusPanel(plVar14,lVar11);
                }
                else {
                  FUN_03aa5c54(lVar12,lVar11,
                               *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                }
                lVar11 = *(long *)(lVar8 + 0x38);
                if (lVar11 != 0) {
                  lVar12 = *(long *)(lVar11 + 0x10);
                  *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                  if (lVar12 != 0) {
                    uVar19 = *(uint *)(lVar11 + 0x18);
                    if (uVar19 < *(uint *)(lVar12 + 0x18)) {
                      *(uint *)(lVar11 + 0x18) = uVar19 + 1;
                      puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar19 * 8 + 0x20);
                      *puVar13 = unaff_x23;
                      thunk_DrawStatusPanel(puVar13);
                    }
                    else {
                      FUN_03aa5c54();
                    }
                    lVar11 = *(long *)(lVar8 + 0x38);
                    if (lVar11 != 0) {
                      lVar12 = *(long *)(lVar11 + 0x10);
                      *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                      puVar1 = PTR_DAT_05095c58;
                      if (lVar12 != 0) {
                        uVar19 = *(uint *)(lVar11 + 0x18);
                        if (uVar19 < *(uint *)(lVar12 + 0x18)) {
                          *(uint *)(lVar11 + 0x18) = uVar19 + 1;
                          puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar19 * 8 + 0x20);
                          *puVar13 = unaff_x24;
                          thunk_DrawStatusPanel(puVar13);
                        }
                        else {
                          FUN_03aa5c54();
                        }
                        puVar5 = PTR_DAT_050a0148;
                        puVar3 = PTR_DAT_0509fb90;
                        puVar2 = PTR_DAT_0509fb80;
                        puVar4 = PTR_DAT_0509fad8;
                        if (unaff_x19 != 0) {
                          *(long *)(unaff_x19 + 0x20) = lVar8;
                          thunk_DrawStatusPanel((long *)(unaff_x19 + 0x20),lVar8);
                          lVar11 = *(long *)puVar3;
                          if (*(int *)(lVar11 + 0xe4) == 0) {
                            thunk_FUN_023ab0d0();
                            lVar11 = *(long *)puVar3;
                          }
                          uVar18 = *(undefined8 *)(*(long *)(lVar11 + 0xb8) + 0x20);
                          uVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                          FUN_03856d14(uVar6,in_stack_00000018,*(undefined8 *)puVar5,0);
                          uVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                          FUN_026e3c5c(uVar7,unaff_w21,unaff_w20,1,0x80,0,uVar18,uVar6);
                          lVar11 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05095c60);
                          FUN_03adfc04(lVar11,*(undefined8 *)puVar1);
                          if (lVar11 != 0) {
                            lVar8 = *(long *)(lVar11 + 0x10);
                            lVar12 = *unaff_x29;
                            iVar20 = (int)((ulong)*(undefined8 *)(lVar11 + 0x18) >> 0x20);
                            *(int *)(lVar11 + 0x1c) = iVar20 + 1;
                            uVar6 = DAT_00e2c9d0;
                            if (lVar8 != 0) {
                              uVar19 = (uint)*(undefined8 *)(lVar11 + 0x18);
                              if (uVar19 < *(uint *)(lVar8 + 0x18)) {
                                *(undefined4 *)(lVar8 + (long)(int)uVar19 * 4 + 0x20) = 0;
                                uVar19 = uVar19 + (int)uVar6;
                                *(ulong *)(lVar11 + 0x18) =
                                     CONCAT44(iVar20 + (int)((ulong)uVar6 >> 0x20),uVar19);
                              }
                              else {
                                FUN_03ae0498(0,lVar11,*(undefined8 *)
                                                       (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) +
                                                       0x70));
                                uVar19 = *(uint *)(lVar11 + 0x18);
                                lVar8 = *(long *)(lVar11 + 0x10);
                                lVar12 = *unaff_x29;
                                *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                                if (lVar8 == 0) goto LAB_026b922c;
                              }
                              puVar1 = PTR_DAT_050914a0;
                              if (uVar19 < *(uint *)(lVar8 + 0x18)) {
                                *(uint *)(lVar11 + 0x18) = uVar19 + 1;
                                *(undefined4 *)(lVar8 + (long)(int)uVar19 * 4 + 0x20) = 0;
                              }
                              else {
                                FUN_03ae0498(0,lVar11,*(undefined8 *)
                                                       (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) +
                                                       0x70));
                              }
                              uVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                              FUN_026e3c5c(uVar6,unaff_w21,unaff_w20,2,0x66,lVar11,
                                           *(undefined8 *)puVar1,0);
                              puVar3 = PTR_DAT_05095c60;
                              uVar18 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05095c60);
                              puVar2 = PTR_DAT_05095c58;
                              FUN_03adfc04(uVar18,*(undefined8 *)PTR_DAT_05095c58);
                              uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                              FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,3,0x32,uVar18,
                                           *(undefined8 *)puVar1,0);
                              uVar18 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                              FUN_03adfc04(uVar18,*(undefined8 *)puVar2);
                              uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                              FUN_026e3c5c(uVar10,unaff_w21,unaff_w20,4,0x24,uVar18,
                                           *(undefined8 *)puVar1,0);
                              puVar1 = PTR_DAT_0509fad0;
                              lVar11 = *(long *)(unaff_x19 + 0x28);
                              if (lVar11 != 0) {
                                lVar8 = *(long *)(lVar11 + 0x10);
                                lVar12 = *(long *)PTR_DAT_0509fad0;
                                *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                                if (lVar8 != 0) {
                                  uVar19 = *(uint *)(lVar11 + 0x18);
                                  if (uVar19 < *(uint *)(lVar8 + 0x18)) {
                                    *(uint *)(lVar11 + 0x18) = uVar19 + 1;
                                    puVar13 = (undefined8 *)(lVar8 + (long)(int)uVar19 * 8 + 0x20);
                                    *puVar13 = uVar7;
                                    thunk_DrawStatusPanel(puVar13,uVar7);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar11,uVar7,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70
                                                  ));
                                  }
                                  lVar11 = *(long *)(unaff_x19 + 0x28);
                                  if (lVar11 != 0) {
                                    lVar8 = *(long *)(lVar11 + 0x10);
                                    lVar12 = *(long *)puVar1;
                                    *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                                    if (lVar8 != 0) {
                                      uVar19 = *(uint *)(lVar11 + 0x18);
                                      if (uVar19 < *(uint *)(lVar8 + 0x18)) {
                                        *(uint *)(lVar11 + 0x18) = uVar19 + 1;
                                        puVar13 = (undefined8 *)
                                                  (lVar8 + (long)(int)uVar19 * 8 + 0x20);
                                        *puVar13 = uVar6;
                                        thunk_DrawStatusPanel(puVar13,uVar6);
                                      }
                                      else {
                                        FUN_03aa5c54(lVar11,uVar6,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) +
                                                      0x70));
                                      }
                                      lVar11 = *(long *)(unaff_x19 + 0x28);
                                      if (lVar11 != 0) {
                                        lVar8 = *(long *)(lVar11 + 0x10);
                                        lVar12 = *(long *)puVar1;
                                        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                                        if (lVar8 != 0) {
                                          uVar19 = *(uint *)(lVar11 + 0x18);
                                          if (uVar19 < *(uint *)(lVar8 + 0x18)) {
                                            *(uint *)(lVar11 + 0x18) = uVar19 + 1;
                                            puVar13 = (undefined8 *)
                                                      (lVar8 + (long)(int)uVar19 * 8 + 0x20);
                                            *puVar13 = uVar9;
                                            thunk_DrawStatusPanel(puVar13,uVar9);
                                          }
                                          else {
                                            FUN_03aa5c54(lVar11,uVar9,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0
                                                                    ) + 0x70));
                                          }
                                          lVar11 = *(long *)(unaff_x19 + 0x28);
                                          if (lVar11 != 0) {
                                            lVar8 = *(long *)(lVar11 + 0x10);
                                            lVar12 = *(long *)puVar1;
                                            *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                                            if (lVar8 != 0) {
                                              uVar19 = *(uint *)(lVar11 + 0x18);
                                              if (uVar19 < *(uint *)(lVar8 + 0x18)) {
                                                *(uint *)(lVar11 + 0x18) = uVar19 + 1;
                                                puVar13 = (undefined8 *)
                                                          (lVar8 + (long)(int)uVar19 * 8 + 0x20);
                                                *puVar13 = uVar10;
                                                thunk_DrawStatusPanel(puVar13,uVar10);
                                              }
                                              else {
                                                FUN_03aa5c54(lVar11,uVar10,
                                                             *(undefined8 *)
                                                              (*(long *)(*(long *)(lVar12 + 0x20) +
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
  }
LAB_026b922c:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

