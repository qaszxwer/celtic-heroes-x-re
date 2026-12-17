
long FUN_026cba90(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  
  puVar5 = PTR_DAT_0509fab8;
  puVar2 = PTR_DAT_0509fab0;
  puVar4 = PTR_DAT_05095c60;
  puVar3 = PTR_DAT_05095c58;
  if ((DAT_053c6573 & 1) == 0) {
    FUN_0234b264(PTR_DAT_0509fac8);
    FUN_0234b264(PTR_DAT_05095c50);
    FUN_0234b264(PTR_DAT_0509fad0);
    FUN_0234b264(PTR_DAT_05095c58);
    FUN_0234b264(PTR_DAT_05095c60);
    FUN_0234b264(PTR_DAT_0509fad8);
    FUN_0234b264(PTR_DAT_0509fae0);
    FUN_0234b264(PTR_DAT_0509fab8);
    FUN_0234b264(PTR_DAT_0509fab0);
    FUN_0234b264(PTR_DAT_050a0238);
    FUN_0234b264(PTR_DAT_050a0248);
    FUN_0234b264(PTR_DAT_050914a0);
    FUN_0234b264(PTR_DAT_050a0250);
    FUN_0234b264(PTR_DAT_0509fb68);
    DAT_053c6573 = 1;
  }
  lVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
  FUN_02704c64(lVar8,param_2,3,param_3,0,0,0);
  uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
  FUN_03adfc04(uVar9,*(undefined8 *)puVar3);
  uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
  FUN_02700b24(uVar10,1,0x55,0,uVar9,0);
  lVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
  FUN_03adfc04(lVar11,*(undefined8 *)puVar3);
  if (lVar11 != 0) {
    lVar16 = *(long *)(lVar11 + 0x10);
    lVar20 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
    if (lVar16 != 0) {
      uVar1 = *(uint *)(lVar11 + 0x18);
      if (uVar1 < *(uint *)(lVar16 + 0x18)) {
        *(uint *)(lVar11 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar16 + (long)(int)uVar1 * 4 + 0x20) = 0;
      }
      else {
        FUN_03ae0498(0,lVar11,*(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
      }
      lVar16 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
      FUN_02700b24(lVar16,2,0x21,0,lVar11,0);
      puVar2 = PTR_DAT_0509fae0;
      if (lVar16 != 0) {
        *(undefined8 *)(lVar16 + 0x20) = *(undefined8 *)PTR_DAT_050a0238;
        thunk_DrawStatusPanel();
        uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
        FUN_03adfc04(uVar9,*(undefined8 *)puVar3);
        lVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
        FUN_0270385c(lVar11,3,1,0,uVar9,0);
        puVar2 = PTR_DAT_0509fac8;
        if ((lVar11 != 0) && (lVar20 = *(long *)(lVar11 + 0x38), lVar20 != 0)) {
          lVar17 = *(long *)(lVar20 + 0x10);
          lVar21 = *(long *)PTR_DAT_0509fac8;
          *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
          if (lVar17 != 0) {
            uVar1 = *(uint *)(lVar20 + 0x18);
            if (uVar1 < *(uint *)(lVar17 + 0x18)) {
              *(uint *)(lVar20 + 0x18) = uVar1 + 1;
              puVar18 = (undefined8 *)(lVar17 + (long)(int)uVar1 * 8 + 0x20);
              *puVar18 = uVar10;
              thunk_DrawStatusPanel(puVar18,uVar10);
            }
            else {
              FUN_03aa5c54(lVar20,uVar10,
                           *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
            }
            lVar20 = *(long *)(lVar11 + 0x38);
            if (lVar20 != 0) {
              lVar17 = *(long *)(lVar20 + 0x10);
              lVar21 = *(long *)puVar2;
              *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
              if (lVar17 != 0) {
                uVar1 = *(uint *)(lVar20 + 0x18);
                if (uVar1 < *(uint *)(lVar17 + 0x18)) {
                  *(uint *)(lVar20 + 0x18) = uVar1 + 1;
                  plVar19 = (long *)(lVar17 + (long)(int)uVar1 * 8 + 0x20);
                  *plVar19 = lVar16;
                  thunk_DrawStatusPanel(plVar19,lVar16);
                }
                else {
                  FUN_03aa5c54(lVar20,lVar16,
                               *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
                }
                puVar7 = PTR_DAT_050a0250;
                puVar6 = PTR_DAT_0509fb68;
                puVar5 = PTR_DAT_0509fad8;
                puVar2 = PTR_DAT_050914a0;
                if (lVar8 != 0) {
                  *(long *)(lVar8 + 0x20) = lVar11;
                  thunk_DrawStatusPanel((long *)(lVar8 + 0x20),lVar11);
                  uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                  FUN_03adfc04(uVar9,*(undefined8 *)puVar3);
                  uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                  FUN_026e3c5c(uVar10,param_2,param_3,1,0x5d,uVar9,*(undefined8 *)puVar7,0,0,0);
                  uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                  FUN_03adfc04(uVar9,*(undefined8 *)puVar3);
                  uVar12 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                  FUN_026e3c5c(uVar12,param_2,param_3,2,0x5f,uVar9,*(undefined8 *)puVar6,0,0,0);
                  uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                  FUN_03adfc04(uVar9,*(undefined8 *)puVar3);
                  uVar13 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                  FUN_026e3c5c(uVar13,param_2,param_3,3,0x49,uVar9,*(undefined8 *)puVar2,0,0,0);
                  lVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                  FUN_03adfc04(lVar11,*(undefined8 *)puVar3);
                  if (lVar11 != 0) {
                    lVar16 = *(long *)(lVar11 + 0x10);
                    lVar20 = *(long *)PTR_DAT_05095c50;
                    *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                    puVar4 = PTR_DAT_050a0248;
                    if (lVar16 != 0) {
                      uVar1 = *(uint *)(lVar11 + 0x18);
                      if (uVar1 < *(uint *)(lVar16 + 0x18)) {
                        *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                        *(undefined4 *)(lVar16 + (long)(int)uVar1 * 4 + 0x20) = 0x40a00000;
                      }
                      else {
                        FUN_03ae0498(0x40a00000,lVar11,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
                      }
                      uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                      FUN_026e3c5c(uVar9,param_2,param_3,4,0x23,lVar11,
                                   *(undefined8 *)PTR_DAT_050a0238,0,0,0);
                      uVar14 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05095c60);
                      FUN_03adfc04(uVar14,*(undefined8 *)puVar3);
                      uVar15 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                      FUN_026e3c5c(uVar15,param_2,param_3,5,0x22,uVar14,*(undefined8 *)puVar4,0,0,0)
                      ;
                      puVar3 = PTR_DAT_0509fad0;
                      lVar11 = *(long *)(lVar8 + 0x28);
                      if (lVar11 != 0) {
                        lVar16 = *(long *)(lVar11 + 0x10);
                        lVar20 = *(long *)PTR_DAT_0509fad0;
                        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                        if (lVar16 != 0) {
                          uVar1 = *(uint *)(lVar11 + 0x18);
                          if (uVar1 < *(uint *)(lVar16 + 0x18)) {
                            *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                            puVar18 = (undefined8 *)(lVar16 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar18 = uVar10;
                            thunk_DrawStatusPanel(puVar18,uVar10);
                          }
                          else {
                            FUN_03aa5c54(lVar11,uVar10,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar11 = *(long *)(lVar8 + 0x28);
                          if (lVar11 != 0) {
                            lVar16 = *(long *)(lVar11 + 0x10);
                            lVar20 = *(long *)puVar3;
                            *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                            if (lVar16 != 0) {
                              uVar1 = *(uint *)(lVar11 + 0x18);
                              if (uVar1 < *(uint *)(lVar16 + 0x18)) {
                                *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                                puVar18 = (undefined8 *)(lVar16 + (long)(int)uVar1 * 8 + 0x20);
                                *puVar18 = uVar12;
                                thunk_DrawStatusPanel(puVar18,uVar12);
                              }
                              else {
                                FUN_03aa5c54(lVar11,uVar12,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
                              }
                              lVar11 = *(long *)(lVar8 + 0x28);
                              if (lVar11 != 0) {
                                lVar16 = *(long *)(lVar11 + 0x10);
                                lVar20 = *(long *)puVar3;
                                *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                                if (lVar16 != 0) {
                                  uVar1 = *(uint *)(lVar11 + 0x18);
                                  if (uVar1 < *(uint *)(lVar16 + 0x18)) {
                                    *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                                    puVar18 = (undefined8 *)(lVar16 + (long)(int)uVar1 * 8 + 0x20);
                                    *puVar18 = uVar13;
                                    thunk_DrawStatusPanel(puVar18,uVar13);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar11,uVar13,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70
                                                  ));
                                  }
                                  lVar11 = *(long *)(lVar8 + 0x28);
                                  if (lVar11 != 0) {
                                    lVar16 = *(long *)(lVar11 + 0x10);
                                    lVar20 = *(long *)puVar3;
                                    *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                                    if (lVar16 != 0) {
                                      uVar1 = *(uint *)(lVar11 + 0x18);
                                      if (uVar1 < *(uint *)(lVar16 + 0x18)) {
                                        *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                                        puVar18 = (undefined8 *)
                                                  (lVar16 + (long)(int)uVar1 * 8 + 0x20);
                                        *puVar18 = uVar9;
                                        thunk_DrawStatusPanel(puVar18,uVar9);
                                      }
                                      else {
                                        FUN_03aa5c54(lVar11,uVar9,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) +
                                                      0x70));
                                      }
                                      lVar11 = *(long *)(lVar8 + 0x28);
                                      if (lVar11 != 0) {
                                        lVar16 = *(long *)(lVar11 + 0x10);
                                        lVar20 = *(long *)puVar3;
                                        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                                        if (lVar16 != 0) {
                                          uVar1 = *(uint *)(lVar11 + 0x18);
                                          if (uVar1 < *(uint *)(lVar16 + 0x18)) {
                                            *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                                            puVar18 = (undefined8 *)
                                                      (lVar16 + (long)(int)uVar1 * 8 + 0x20);
                                            *puVar18 = uVar15;
                                            thunk_DrawStatusPanel(puVar18,uVar15);
                                          }
                                          else {
                                            FUN_03aa5c54(lVar11,uVar15,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar20 + 0x20) + 0xc0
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

