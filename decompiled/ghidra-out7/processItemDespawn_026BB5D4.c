
long FUN_026bb574(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  
  puVar2 = PTR_DAT_0509fab0;
  puVar4 = PTR_DAT_05095c60;
  puVar3 = PTR_DAT_05095c58;
  if ((DAT_053c653b & 1) == 0) {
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
    FUN_0234b264(PTR_DAT_050914a0);
    DAT_053c653b = 1;
  }
  lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
  FUN_02704c64(lVar6,param_2,3,param_3,0,1,0);
  lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
  FUN_03adfc04(lVar7,*(undefined8 *)puVar3);
  puVar2 = PTR_DAT_05095c50;
  if (lVar7 != 0) {
    lVar12 = *(long *)(lVar7 + 0x10);
    lVar15 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    puVar5 = PTR_DAT_0509fab8;
    if (lVar12 != 0) {
      uVar1 = *(uint *)(lVar7 + 0x18);
      if (uVar1 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar12 + (long)(int)uVar1 * 4 + 0x20) = 0;
      }
      else {
        FUN_03ae0498(0,lVar7,*(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
      }
      lVar12 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
      FUN_02700b24(lVar12,2,0x21,1,lVar7,0);
      if (lVar12 != 0) {
        *(undefined8 *)(lVar12 + 0x20) = *(undefined8 *)PTR_DAT_050a0160;
        thunk_DrawStatusPanel();
        lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
        FUN_03adfc04(lVar7,*(undefined8 *)puVar3);
        if (lVar7 != 0) {
          lVar15 = *(long *)(lVar7 + 0x10);
          lVar16 = *(long *)puVar2;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          puVar2 = PTR_DAT_0509fae0;
          if (lVar15 != 0) {
            uVar1 = *(uint *)(lVar7 + 0x18);
            if (uVar1 < *(uint *)(lVar15 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar1 + 1;
              *(undefined4 *)(lVar15 + (long)(int)uVar1 * 4 + 0x20) = 0x41b00000;
            }
            else {
              FUN_03ae0498(0x41b00000,lVar7,
                           *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
            }
            uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
            FUN_02700b24(uVar8,1,3,0,lVar7,0);
            uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
            FUN_03adfc04(uVar9,*(undefined8 *)puVar3);
            uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
            FUN_02700b24(uVar10,3,0x7f,0,uVar9,0);
            uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
            FUN_03adfc04(uVar9,*(undefined8 *)puVar3);
            lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
            FUN_0270385c(lVar7,4,1,0,uVar9,0);
            puVar2 = PTR_DAT_0509fac8;
            if ((lVar7 != 0) && (lVar15 = *(long *)(lVar7 + 0x38), lVar15 != 0)) {
              lVar16 = *(long *)(lVar15 + 0x10);
              lVar17 = *(long *)PTR_DAT_0509fac8;
              *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
              if (lVar16 != 0) {
                uVar1 = *(uint *)(lVar15 + 0x18);
                if (uVar1 < *(uint *)(lVar16 + 0x18)) {
                  *(uint *)(lVar15 + 0x18) = uVar1 + 1;
                  plVar13 = (long *)(lVar16 + (long)(int)uVar1 * 8 + 0x20);
                  *plVar13 = lVar12;
                  thunk_DrawStatusPanel(plVar13,lVar12);
                }
                else {
                  FUN_03aa5c54(lVar15,lVar12,
                               *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                }
                lVar12 = *(long *)(lVar7 + 0x38);
                if (lVar12 != 0) {
                  lVar15 = *(long *)(lVar12 + 0x10);
                  lVar16 = *(long *)puVar2;
                  *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                  if (lVar15 != 0) {
                    uVar1 = *(uint *)(lVar12 + 0x18);
                    if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                      *(uint *)(lVar12 + 0x18) = uVar1 + 1;
                      puVar14 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar14 = uVar8;
                      thunk_DrawStatusPanel(puVar14,uVar8);
                    }
                    else {
                      FUN_03aa5c54(lVar12,uVar8,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar12 = *(long *)(lVar7 + 0x38);
                    if (lVar12 != 0) {
                      lVar15 = *(long *)(lVar12 + 0x10);
                      lVar16 = *(long *)puVar2;
                      *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                      if (lVar15 != 0) {
                        uVar1 = *(uint *)(lVar12 + 0x18);
                        if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                          *(uint *)(lVar12 + 0x18) = uVar1 + 1;
                          puVar14 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                          *puVar14 = uVar10;
                          thunk_DrawStatusPanel(puVar14,uVar10);
                        }
                        else {
                          FUN_03aa5c54(lVar12,uVar10,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                        }
                        puVar5 = PTR_DAT_0509fad8;
                        puVar2 = PTR_DAT_050914a0;
                        if (lVar6 != 0) {
                          *(long *)(lVar6 + 0x20) = lVar7;
                          thunk_DrawStatusPanel((long *)(lVar6 + 0x20),lVar7);
                          uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                          FUN_03adfc04(uVar8,*(undefined8 *)puVar3);
                          uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                          FUN_026e3c5c(uVar9,param_2,param_3,3,0x75,uVar8,*(undefined8 *)puVar2,0,0,
                                       0);
                          lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                          FUN_03adfc04(lVar7,*(undefined8 *)puVar3);
                          if (lVar7 != 0) {
                            lVar12 = *(long *)(lVar7 + 0x10);
                            lVar15 = *(long *)PTR_DAT_05095c50;
                            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                            if (lVar12 != 0) {
                              uVar1 = *(uint *)(lVar7 + 0x18);
                              if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                                *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                *(undefined4 *)(lVar12 + (long)(int)uVar1 * 4 + 0x20) = 0;
                              }
                              else {
                                FUN_03ae0498(0,lVar7,*(undefined8 *)
                                                      (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) +
                                                      0x70));
                              }
                              uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                              FUN_026e3c5c(uVar8,param_2,param_3,5,0x7b,lVar7,*(undefined8 *)puVar2,
                                           0,0,0);
                              uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                              FUN_03adfc04(uVar10,*(undefined8 *)puVar3);
                              uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                              FUN_026e3c5c(uVar11,param_2,param_3,3,0x22,uVar10,
                                           *(undefined8 *)PTR_DAT_050a0160,0,0,0);
                              puVar3 = PTR_DAT_0509fad0;
                              lVar7 = *(long *)(lVar6 + 0x28);
                              if (lVar7 != 0) {
                                lVar12 = *(long *)(lVar7 + 0x10);
                                lVar15 = *(long *)PTR_DAT_0509fad0;
                                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                if (lVar12 != 0) {
                                  uVar1 = *(uint *)(lVar7 + 0x18);
                                  if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                                    *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                    puVar14 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
                                    *puVar14 = uVar9;
                                    thunk_DrawStatusPanel(puVar14,uVar9);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar7,uVar9,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70
                                                  ));
                                  }
                                  lVar7 = *(long *)(lVar6 + 0x28);
                                  if (lVar7 != 0) {
                                    lVar12 = *(long *)(lVar7 + 0x10);
                                    lVar15 = *(long *)puVar3;
                                    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                    if (lVar12 != 0) {
                                      uVar1 = *(uint *)(lVar7 + 0x18);
                                      if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                                        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                        puVar14 = (undefined8 *)
                                                  (lVar12 + (long)(int)uVar1 * 8 + 0x20);
                                        *puVar14 = uVar8;
                                        thunk_DrawStatusPanel(puVar14,uVar8);
                                      }
                                      else {
                                        FUN_03aa5c54(lVar7,uVar8,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) +
                                                      0x70));
                                      }
                                      lVar7 = *(long *)(lVar6 + 0x28);
                                      if (lVar7 != 0) {
                                        lVar12 = *(long *)(lVar7 + 0x10);
                                        lVar15 = *(long *)puVar3;
                                        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                        if (lVar12 != 0) {
                                          uVar1 = *(uint *)(lVar7 + 0x18);
                                          if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                                            *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                            puVar14 = (undefined8 *)
                                                      (lVar12 + (long)(int)uVar1 * 8 + 0x20);
                                            *puVar14 = uVar11;
                                            thunk_DrawStatusPanel(puVar14,uVar11);
                                          }
                                          else {
                                            FUN_03aa5c54(lVar7,uVar11,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0
                                                                    ) + 0x70));
                                          }
                                          return lVar6;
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

