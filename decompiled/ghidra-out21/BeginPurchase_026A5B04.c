
void BeginPurchase(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x29;
  
  FUN_0270385c();
  if ((param_1 != 0) && (lVar4 = *(long *)(param_1 + 0x38), lVar4 != 0)) {
    lVar12 = *(long *)(lVar4 + 0x10);
    *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
    if (lVar12 != 0) {
      uVar16 = *(uint *)(lVar4 + 0x18);
      if (uVar16 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar4 + 0x18) = uVar16 + 1;
        puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar16 * 8 + 0x20);
        *puVar13 = unaff_x23;
        thunk_DrawStatusPanel(puVar13);
      }
      else {
        FUN_03aa5c54();
      }
      lVar4 = *(long *)(param_1 + 0x38);
      if (lVar4 != 0) {
        lVar12 = *(long *)(lVar4 + 0x10);
        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
        puVar1 = PTR_DAT_05095c50;
        if (lVar12 != 0) {
          uVar16 = *(uint *)(lVar4 + 0x18);
          if (uVar16 < *(uint *)(lVar12 + 0x18)) {
            *(uint *)(lVar4 + 0x18) = uVar16 + 1;
            puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar16 * 8 + 0x20);
            *puVar13 = unaff_x22;
            thunk_DrawStatusPanel(puVar13);
          }
          else {
            FUN_03aa5c54();
          }
          puVar3 = PTR_DAT_0509fff8;
          puVar2 = PTR_DAT_0509fad8;
          if (unaff_x19 != 0) {
            *(undefined8 *)(unaff_x19 + 0x20) = unaff_x22;
            thunk_DrawStatusPanel();
            uVar5 = thunk_FUN_02388ee4(*unaff_x29);
            FUN_03adfc04(uVar5,*unaff_x27);
            uVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
            FUN_026e3c5c(uVar6,unaff_w21,unaff_w20,1,0x22,uVar5,*(undefined8 *)puVar3,0);
            lVar4 = thunk_FUN_02388ee4(*unaff_x29);
            FUN_03adfc04(lVar4,*unaff_x27);
            if (lVar4 != 0) {
              lVar12 = *(long *)(lVar4 + 0x10);
              lVar14 = *(long *)puVar1;
              *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
              if (lVar12 != 0) {
                uVar16 = *(uint *)(lVar4 + 0x18);
                if (uVar16 < *(uint *)(lVar12 + 0x18)) {
                  *(uint *)(lVar4 + 0x18) = uVar16 + 1;
                  *(undefined4 *)(lVar12 + (long)(int)uVar16 * 4 + 0x20) = 0x40a00000;
                }
                else {
                  FUN_03ae0498(0x40a00000,lVar4,
                               *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                }
                uVar5 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,2,0x23,lVar4,*unaff_x26,0);
                lVar4 = thunk_FUN_02388ee4(*unaff_x29);
                FUN_03adfc04(lVar4,*unaff_x27);
                if (lVar4 != 0) {
                  iVar17 = *(int *)(lVar4 + 0x1c);
                  lVar12 = *(long *)(lVar4 + 0x10);
                  lVar14 = *(long *)puVar1;
                  *(int *)(lVar4 + 0x1c) = iVar17 + 1;
                  if (lVar12 != 0) {
                    uVar16 = *(uint *)(lVar4 + 0x18);
                    if (uVar16 < *(uint *)(lVar12 + 0x18)) {
                      uVar15 = uVar16 + 1;
                      iVar17 = iVar17 + 2;
                      *(undefined4 *)(lVar12 + (long)(int)uVar16 * 4 + 0x20) = 0x3f800000;
                      *(uint *)(lVar4 + 0x18) = uVar15;
                      *(int *)(lVar4 + 0x1c) = iVar17;
                    }
                    else {
                      FUN_03ae0498(0x3f800000,lVar4,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                      uVar15 = *(uint *)(lVar4 + 0x18);
                      lVar12 = *(long *)(lVar4 + 0x10);
                      lVar14 = *(long *)puVar1;
                      iVar17 = *(int *)(lVar4 + 0x1c) + 1;
                      *(int *)(lVar4 + 0x1c) = iVar17;
                      if (lVar12 == 0) goto LAB_026a614c;
                    }
                    if (uVar15 < *(uint *)(lVar12 + 0x18)) {
                      uVar16 = uVar15 + 1;
                      *(undefined4 *)(lVar12 + (long)(int)uVar15 * 4 + 0x20) = 0x3f800000;
                      *(uint *)(lVar4 + 0x18) = uVar16;
                      *(int *)(lVar4 + 0x1c) = iVar17 + 1;
                    }
                    else {
                      FUN_03ae0498(0x3f800000,lVar4,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                      uVar16 = *(uint *)(lVar4 + 0x18);
                      lVar12 = *(long *)(lVar4 + 0x10);
                      lVar14 = *(long *)puVar1;
                      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                      if (lVar12 == 0) goto LAB_026a614c;
                    }
                    puVar1 = PTR_DAT_050945d0;
                    if (uVar16 < *(uint *)(lVar12 + 0x18)) {
                      *(uint *)(lVar4 + 0x18) = uVar16 + 1;
                      *(undefined4 *)(lVar12 + (long)(int)uVar16 * 4 + 0x20) = 0;
                    }
                    else {
                      FUN_03ae0498(0,lVar4,*(undefined8 *)
                                            (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar12 = *(long *)puVar1;
                    if (*(int *)(lVar12 + 0xe4) == 0) {
                      thunk_FUN_023ab0d0();
                      lVar12 = *(long *)puVar1;
                    }
                    puVar3 = PTR_DAT_0509fd98;
                    puVar1 = PTR_DAT_0509fb68;
                    plVar7 = *(long **)(*(long *)(lVar12 + 0xb8) + 0x1268);
                    if (plVar7 != (long *)0x0) {
                      uVar8 = (**(code **)(*plVar7 + 0x168))
                                        (plVar7,*(undefined8 *)(*plVar7 + 0x170));
                      uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                      FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,3,0x5c,lVar4,uVar8,0);
                      uVar8 = thunk_FUN_02388ee4(*unaff_x29);
                      FUN_03adfc04(uVar8,*unaff_x27);
                      uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                      FUN_026e3c5c(uVar10,unaff_w21,unaff_w20,4,0x5f,uVar8,*(undefined8 *)puVar1,0);
                      uVar8 = thunk_FUN_02388ee4(*unaff_x29);
                      FUN_03adfc04(uVar8,*unaff_x27);
                      uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                      FUN_026e3c5c(uVar11,unaff_w21,unaff_w20,5,0x4f,uVar8,*(undefined8 *)puVar3,0);
                      puVar1 = PTR_DAT_0509fad0;
                      lVar4 = *(long *)(unaff_x19 + 0x28);
                      if (lVar4 != 0) {
                        lVar12 = *(long *)(lVar4 + 0x10);
                        lVar14 = *(long *)PTR_DAT_0509fad0;
                        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                        if (lVar12 != 0) {
                          uVar16 = *(uint *)(lVar4 + 0x18);
                          if (uVar16 < *(uint *)(lVar12 + 0x18)) {
                            *(uint *)(lVar4 + 0x18) = uVar16 + 1;
                            puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar16 * 8 + 0x20);
                            *puVar13 = uVar6;
                            thunk_DrawStatusPanel(puVar13);
                          }
                          else {
                            FUN_03aa5c54(lVar4,uVar6,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar4 = *(long *)(unaff_x19 + 0x28);
                          if (lVar4 != 0) {
                            lVar12 = *(long *)(lVar4 + 0x10);
                            lVar14 = *(long *)puVar1;
                            *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                            if (lVar12 != 0) {
                              uVar16 = *(uint *)(lVar4 + 0x18);
                              if (uVar16 < *(uint *)(lVar12 + 0x18)) {
                                *(uint *)(lVar4 + 0x18) = uVar16 + 1;
                                puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar16 * 8 + 0x20);
                                *puVar13 = uVar5;
                                thunk_DrawStatusPanel(puVar13);
                              }
                              else {
                                FUN_03aa5c54(lVar4,uVar5,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                              }
                              lVar4 = *(long *)(unaff_x19 + 0x28);
                              if (lVar4 != 0) {
                                lVar12 = *(long *)(lVar4 + 0x10);
                                lVar14 = *(long *)puVar1;
                                *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                                if (lVar12 != 0) {
                                  uVar16 = *(uint *)(lVar4 + 0x18);
                                  if (uVar16 < *(uint *)(lVar12 + 0x18)) {
                                    *(uint *)(lVar4 + 0x18) = uVar16 + 1;
                                    puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar16 * 8 + 0x20);
                                    *puVar13 = uVar9;
                                    thunk_DrawStatusPanel(puVar13,uVar9);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar4,uVar9,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70
                                                  ));
                                  }
                                  lVar4 = *(long *)(unaff_x19 + 0x28);
                                  if (lVar4 != 0) {
                                    lVar12 = *(long *)(lVar4 + 0x10);
                                    lVar14 = *(long *)puVar1;
                                    *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                                    if (lVar12 != 0) {
                                      uVar16 = *(uint *)(lVar4 + 0x18);
                                      if (uVar16 < *(uint *)(lVar12 + 0x18)) {
                                        *(uint *)(lVar4 + 0x18) = uVar16 + 1;
                                        puVar13 = (undefined8 *)
                                                  (lVar12 + (long)(int)uVar16 * 8 + 0x20);
                                        *puVar13 = uVar10;
                                        thunk_DrawStatusPanel(puVar13,uVar10);
                                      }
                                      else {
                                        FUN_03aa5c54(lVar4,uVar10,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) +
                                                      0x70));
                                      }
                                      lVar4 = *(long *)(unaff_x19 + 0x28);
                                      if (lVar4 != 0) {
                                        lVar12 = *(long *)(lVar4 + 0x10);
                                        lVar14 = *(long *)puVar1;
                                        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                                        if (lVar12 != 0) {
                                          uVar16 = *(uint *)(lVar4 + 0x18);
                                          if (uVar16 < *(uint *)(lVar12 + 0x18)) {
                                            *(uint *)(lVar4 + 0x18) = uVar16 + 1;
                                            puVar13 = (undefined8 *)
                                                      (lVar12 + (long)(int)uVar16 * 8 + 0x20);
                                            *puVar13 = uVar11;
                                            thunk_DrawStatusPanel(puVar13,uVar11);
                                          }
                                          else {
                                            FUN_03aa5c54(lVar4,uVar11,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0
                                                                    ) + 0x70));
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
LAB_026a614c:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

