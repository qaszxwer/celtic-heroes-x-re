
long FUN_026bbc30(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  long *plVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  
  puVar2 = PTR_DAT_0509fab0;
  puVar5 = PTR_DAT_05095c60;
  puVar3 = PTR_DAT_05095c58;
  if ((DAT_053c653c & 1) == 0) {
    FUN_0234b264(PTR_DAT_0509fac8);
    FUN_0234b264(PTR_DAT_05095c50);
    FUN_0234b264(PTR_DAT_0509fad0);
    FUN_0234b264(PTR_DAT_05095c58);
    FUN_0234b264(PTR_DAT_05095c60);
    FUN_0234b264(PTR_DAT_0509fad8);
    FUN_0234b264(PTR_DAT_0509fae0);
    FUN_0234b264(PTR_DAT_0509fab8);
    FUN_0234b264(PTR_DAT_0509fab0);
    FUN_0234b264(PTR_DAT_050a0160);
    FUN_0234b264(PTR_DAT_050a0158);
    FUN_0234b264(PTR_DAT_050a00f8);
    FUN_0234b264(PTR_DAT_050a0118);
    DAT_053c653c = 1;
  }
  lVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
  FUN_02704c64(lVar8,param_2,3,param_3,0,1,0);
  lVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
  FUN_03adfc04(lVar9,*(undefined8 *)puVar3);
  puVar2 = PTR_DAT_05095c50;
  if (lVar9 != 0) {
    lVar15 = *(long *)(lVar9 + 0x10);
    lVar18 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    puVar6 = PTR_DAT_0509fab8;
    if (lVar15 != 0) {
      uVar1 = *(uint *)(lVar9 + 0x18);
      if (uVar1 < *(uint *)(lVar15 + 0x18)) {
        *(uint *)(lVar9 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar15 + (long)(int)uVar1 * 4 + 0x20) = 0;
      }
      else {
        FUN_03ae0498(0,lVar9,*(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
      }
      lVar15 = thunk_FUN_02388ee4(*(undefined8 *)puVar6);
      FUN_02700b24(lVar15,2,0x21,0,lVar9,0);
      puVar4 = PTR_DAT_050a0160;
      if (lVar15 != 0) {
        *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)PTR_DAT_050a0160;
        thunk_DrawStatusPanel();
        lVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
        FUN_03adfc04(lVar9,*(undefined8 *)puVar3);
        if (lVar9 != 0) {
          lVar18 = *(long *)(lVar9 + 0x10);
          lVar19 = *(long *)puVar2;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          puVar3 = PTR_DAT_0509fae0;
          if (lVar18 != 0) {
            uVar1 = *(uint *)(lVar9 + 0x18);
            if (uVar1 < *(uint *)(lVar18 + 0x18)) {
              *(uint *)(lVar9 + 0x18) = uVar1 + 1;
              *(undefined4 *)(lVar18 + (long)(int)uVar1 * 4 + 0x20) = 0x41b00000;
            }
            else {
              FUN_03ae0498(0x41b00000,lVar9,
                           *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
            }
            uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar6);
            FUN_02700b24(uVar10,1,3,1,lVar9,0);
            uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
            FUN_03adfc04(uVar11,*(undefined8 *)PTR_DAT_05095c58);
            lVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
            FUN_0270385c(lVar9,4,1,0,uVar11,0);
            puVar3 = PTR_DAT_0509fac8;
            if ((lVar9 != 0) && (lVar18 = *(long *)(lVar9 + 0x38), lVar18 != 0)) {
              lVar19 = *(long *)(lVar18 + 0x10);
              lVar20 = *(long *)PTR_DAT_0509fac8;
              *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
              if (lVar19 != 0) {
                uVar1 = *(uint *)(lVar18 + 0x18);
                if (uVar1 < *(uint *)(lVar19 + 0x18)) {
                  *(uint *)(lVar18 + 0x18) = uVar1 + 1;
                  plVar16 = (long *)(lVar19 + (long)(int)uVar1 * 8 + 0x20);
                  *plVar16 = lVar15;
                  thunk_DrawStatusPanel(plVar16,lVar15);
                }
                else {
                  FUN_03aa5c54(lVar18,lVar15,
                               *(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
                }
                lVar15 = *(long *)(lVar9 + 0x38);
                if (lVar15 != 0) {
                  lVar18 = *(long *)(lVar15 + 0x10);
                  lVar19 = *(long *)puVar3;
                  *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
                  if (lVar18 != 0) {
                    uVar1 = *(uint *)(lVar15 + 0x18);
                    if (uVar1 < *(uint *)(lVar18 + 0x18)) {
                      *(uint *)(lVar15 + 0x18) = uVar1 + 1;
                      puVar17 = (undefined8 *)(lVar18 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar17 = uVar10;
                      thunk_DrawStatusPanel(puVar17,uVar10);
                    }
                    else {
                      FUN_03aa5c54(lVar15,uVar10,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
                    }
                    if (lVar8 != 0) {
                      *(long *)(lVar8 + 0x20) = lVar9;
                      thunk_DrawStatusPanel((long *)(lVar8 + 0x20),lVar9);
                      lVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                      FUN_03adfc04(lVar9,*(undefined8 *)PTR_DAT_05095c58);
                      if (lVar9 != 0) {
                        lVar15 = *(long *)(lVar9 + 0x10);
                        lVar18 = *(long *)puVar2;
                        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                        puVar7 = PTR_DAT_050a0158;
                        puVar6 = PTR_DAT_050a0118;
                        puVar2 = PTR_DAT_050a00f8;
                        puVar3 = PTR_DAT_0509fad8;
                        if (lVar15 != 0) {
                          uVar1 = *(uint *)(lVar9 + 0x18);
                          if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                            *(undefined4 *)(lVar15 + (long)(int)uVar1 * 4 + 0x20) = 0x40a00000;
                          }
                          else {
                            FUN_03ae0498(0x40a00000,lVar9,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
                          }
                          uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                          FUN_026e3c5c(uVar10,param_2,param_3,1,0x23,lVar9,*(undefined8 *)puVar4,0,0
                                       ,0);
                          uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                          puVar4 = PTR_DAT_05095c58;
                          FUN_03adfc04(uVar11,*(undefined8 *)PTR_DAT_05095c58);
                          uVar12 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                          FUN_026e3c5c(uVar12,param_2,param_3,2,0x72,uVar11,*(undefined8 *)puVar2,0,
                                       0,0);
                          uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                          FUN_03adfc04(uVar11,*(undefined8 *)puVar4);
                          uVar13 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                          FUN_026e3c5c(uVar13,param_2,param_3,3,0x72,uVar11,*(undefined8 *)puVar6,0,
                                       0,0);
                          uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                          FUN_03adfc04(uVar11,*(undefined8 *)puVar4);
                          uVar14 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                          FUN_026e3c5c(uVar14,param_2,param_3,4,0x72,uVar11,*(undefined8 *)puVar7,0,
                                       0,0);
                          puVar3 = PTR_DAT_0509fad0;
                          lVar9 = *(long *)(lVar8 + 0x28);
                          if (lVar9 != 0) {
                            lVar15 = *(long *)(lVar9 + 0x10);
                            lVar18 = *(long *)PTR_DAT_0509fad0;
                            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                            if (lVar15 != 0) {
                              uVar1 = *(uint *)(lVar9 + 0x18);
                              if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                                *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                                puVar17 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                                *puVar17 = uVar10;
                                thunk_DrawStatusPanel(puVar17,uVar10);
                              }
                              else {
                                FUN_03aa5c54(lVar9,uVar10,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
                              }
                              lVar9 = *(long *)(lVar8 + 0x28);
                              if (lVar9 != 0) {
                                lVar15 = *(long *)(lVar9 + 0x10);
                                lVar18 = *(long *)puVar3;
                                *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                                if (lVar15 != 0) {
                                  uVar1 = *(uint *)(lVar9 + 0x18);
                                  if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                                    *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                                    puVar17 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                                    *puVar17 = uVar12;
                                    thunk_DrawStatusPanel(puVar17,uVar12);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar9,uVar12,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70
                                                  ));
                                  }
                                  lVar9 = *(long *)(lVar8 + 0x28);
                                  if (lVar9 != 0) {
                                    lVar15 = *(long *)(lVar9 + 0x10);
                                    lVar18 = *(long *)puVar3;
                                    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                                    if (lVar15 != 0) {
                                      uVar1 = *(uint *)(lVar9 + 0x18);
                                      if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                                        *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                                        puVar17 = (undefined8 *)
                                                  (lVar15 + (long)(int)uVar1 * 8 + 0x20);
                                        *puVar17 = uVar13;
                                        thunk_DrawStatusPanel(puVar17,uVar13);
                                      }
                                      else {
                                        FUN_03aa5c54(lVar9,uVar13,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) +
                                                      0x70));
                                      }
                                      lVar9 = *(long *)(lVar8 + 0x28);
                                      if (lVar9 != 0) {
                                        lVar15 = *(long *)(lVar9 + 0x10);
                                        lVar18 = *(long *)puVar3;
                                        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                                        if (lVar15 != 0) {
                                          uVar1 = *(uint *)(lVar9 + 0x18);
                                          if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                                            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                                            puVar17 = (undefined8 *)
                                                      (lVar15 + (long)(int)uVar1 * 8 + 0x20);
                                            *puVar17 = uVar14;
                                            thunk_DrawStatusPanel(puVar17,uVar14);
                                          }
                                          else {
                                            FUN_03aa5c54(lVar9,uVar14,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0
                                                                    ) + 0x70));
                                          }
                                          return lVar8;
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

