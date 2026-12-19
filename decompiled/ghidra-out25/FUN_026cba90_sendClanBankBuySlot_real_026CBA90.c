
long FUN_026cba90(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  
  if ((DAT_053c6573 & 1) == 0) {
    FUN_0234b264(&DAT_051d7950);
    FUN_0234b264(&DAT_051d6df0);
    FUN_0234b264(&DAT_051d78e0);
    FUN_0234b264(&DAT_051d6de8);
    FUN_0234b264(&DAT_051b30a8);
    FUN_0234b264(&DAT_051bf748);
    FUN_0234b264(&DAT_051bf770);
    FUN_0234b264(&DAT_051bf788);
    FUN_0234b264(&DAT_051bf780);
    FUN_0234b264(&DAT_05214d10);
    FUN_0234b264(&DAT_052146e8);
    FUN_0234b264(&DAT_051fea58);
    FUN_0234b264(&DAT_05224738);
    FUN_0234b264(&DAT_052247b8);
    DAT_053c6573 = 1;
  }
  lVar2 = thunk_FUN_02388ee4(DAT_051bf780);
  FUN_02704c64(lVar2,param_2,3,param_3,0,0,0);
  uVar3 = thunk_FUN_02388ee4(DAT_051b30a8);
  FUN_03adfc04(uVar3,DAT_051d6de8);
  uVar4 = thunk_FUN_02388ee4(DAT_051bf788);
  FUN_02700b24(uVar4,1,0x55,0,uVar3,0);
  lVar5 = thunk_FUN_02388ee4(DAT_051b30a8);
  FUN_03adfc04(lVar5,DAT_051d6de8);
  lVar6 = DAT_051d6df0;
  if (lVar5 != 0) {
    lVar12 = *(long *)(lVar5 + 0x10);
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar12 != 0) {
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar12 + (long)(int)uVar1 * 4 + 0x20) = 0;
      }
      else {
        FUN_03ae0498(0,lVar5,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
      }
      lVar6 = thunk_FUN_02388ee4(DAT_051bf788);
      FUN_02700b24(lVar6,2,0x21,0,lVar5,0);
      if (lVar6 != 0) {
        *(undefined8 *)(lVar6 + 0x20) = DAT_05214d10;
        thunk_FUN_0234c858();
        uVar3 = thunk_FUN_02388ee4(DAT_051b30a8);
        FUN_03adfc04(uVar3,DAT_051d6de8);
        lVar12 = thunk_FUN_02388ee4(DAT_051bf770);
        FUN_0270385c(lVar12,3,1,0,uVar3,0);
        lVar5 = DAT_051d7950;
        if ((lVar12 != 0) && (lVar7 = *(long *)(lVar12 + 0x38), lVar7 != 0)) {
          lVar13 = *(long *)(lVar7 + 0x10);
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar13 != 0) {
            uVar1 = *(uint *)(lVar7 + 0x18);
            if (uVar1 < *(uint *)(lVar13 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar1 + 1;
              puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
              *puVar14 = uVar4;
              thunk_FUN_0234c858(puVar14,uVar4);
            }
            else {
              FUN_03aa5c54(lVar7,uVar4,
                           *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
            }
            lVar5 = DAT_051d7950;
            lVar7 = *(long *)(lVar12 + 0x38);
            if (lVar7 != 0) {
              lVar13 = *(long *)(lVar7 + 0x10);
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar13 != 0) {
                uVar1 = *(uint *)(lVar7 + 0x18);
                if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                  *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                  plVar15 = (long *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
                  *plVar15 = lVar6;
                  thunk_FUN_0234c858(plVar15,lVar6);
                }
                else {
                  FUN_03aa5c54(lVar7,lVar6,
                               *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
                }
                if (lVar2 != 0) {
                  *(long *)(lVar2 + 0x20) = lVar12;
                  thunk_FUN_0234c858((long *)(lVar2 + 0x20),lVar12);
                  uVar3 = thunk_FUN_02388ee4(DAT_051b30a8);
                  FUN_03adfc04(uVar3,DAT_051d6de8);
                  uVar4 = thunk_FUN_02388ee4(DAT_051bf748);
                  FUN_026e3c5c(uVar4,param_2,param_3,1,0x5d,uVar3,DAT_05224738,0,0,0);
                  uVar3 = thunk_FUN_02388ee4(DAT_051b30a8);
                  FUN_03adfc04(uVar3,DAT_051d6de8);
                  uVar8 = thunk_FUN_02388ee4(DAT_051bf748);
                  FUN_026e3c5c(uVar8,param_2,param_3,2,0x5f,uVar3,DAT_052247b8,0,0,0);
                  uVar3 = thunk_FUN_02388ee4(DAT_051b30a8);
                  FUN_03adfc04(uVar3,DAT_051d6de8);
                  uVar9 = thunk_FUN_02388ee4(DAT_051bf748);
                  FUN_026e3c5c(uVar9,param_2,param_3,3,0x49,uVar3,DAT_051fea58,0,0,0);
                  lVar5 = thunk_FUN_02388ee4(DAT_051b30a8);
                  FUN_03adfc04(lVar5,DAT_051d6de8);
                  lVar6 = DAT_051d6df0;
                  if (lVar5 != 0) {
                    lVar12 = *(long *)(lVar5 + 0x10);
                    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                    if (lVar12 != 0) {
                      uVar1 = *(uint *)(lVar5 + 0x18);
                      if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                        *(undefined4 *)(lVar12 + (long)(int)uVar1 * 4 + 0x20) = 0x40a00000;
                      }
                      else {
                        FUN_03ae0498(0x40a00000,lVar5,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                      }
                      uVar3 = thunk_FUN_02388ee4(DAT_051bf748);
                      FUN_026e3c5c(uVar3,param_2,param_3,4,0x23,lVar5,DAT_05214d10,0,0,0);
                      uVar10 = thunk_FUN_02388ee4(DAT_051b30a8);
                      FUN_03adfc04(uVar10,DAT_051d6de8);
                      uVar11 = thunk_FUN_02388ee4(DAT_051bf748);
                      FUN_026e3c5c(uVar11,param_2,param_3,5,0x22,uVar10,DAT_052146e8,0,0,0);
                      lVar6 = DAT_051d78e0;
                      lVar5 = *(long *)(lVar2 + 0x28);
                      if (lVar5 != 0) {
                        lVar12 = *(long *)(lVar5 + 0x10);
                        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                        if (lVar12 != 0) {
                          uVar1 = *(uint *)(lVar5 + 0x18);
                          if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                            puVar14 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar14 = uVar4;
                            thunk_FUN_0234c858(puVar14,uVar4);
                          }
                          else {
                            FUN_03aa5c54(lVar5,uVar4,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar6 = DAT_051d78e0;
                          lVar5 = *(long *)(lVar2 + 0x28);
                          if (lVar5 != 0) {
                            lVar12 = *(long *)(lVar5 + 0x10);
                            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                            if (lVar12 != 0) {
                              uVar1 = *(uint *)(lVar5 + 0x18);
                              if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                puVar14 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
                                *puVar14 = uVar8;
                                thunk_FUN_0234c858(puVar14,uVar8);
                              }
                              else {
                                FUN_03aa5c54(lVar5,uVar8,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                              }
                              lVar6 = DAT_051d78e0;
                              lVar5 = *(long *)(lVar2 + 0x28);
                              if (lVar5 != 0) {
                                lVar12 = *(long *)(lVar5 + 0x10);
                                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                if (lVar12 != 0) {
                                  uVar1 = *(uint *)(lVar5 + 0x18);
                                  if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                                    *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                    puVar14 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
                                    *puVar14 = uVar9;
                                    thunk_FUN_0234c858(puVar14,uVar9);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar5,uVar9,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70)
                                                );
                                  }
                                  lVar6 = DAT_051d78e0;
                                  lVar5 = *(long *)(lVar2 + 0x28);
                                  if (lVar5 != 0) {
                                    lVar12 = *(long *)(lVar5 + 0x10);
                                    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                    if (lVar12 != 0) {
                                      uVar1 = *(uint *)(lVar5 + 0x18);
                                      if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                                        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                        puVar14 = (undefined8 *)
                                                  (lVar12 + (long)(int)uVar1 * 8 + 0x20);
                                        *puVar14 = uVar3;
                                        thunk_FUN_0234c858(puVar14,uVar3);
                                      }
                                      else {
                                        FUN_03aa5c54(lVar5,uVar3,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) +
                                                      0x70));
                                      }
                                      lVar6 = DAT_051d78e0;
                                      lVar5 = *(long *)(lVar2 + 0x28);
                                      if (lVar5 != 0) {
                                        lVar12 = *(long *)(lVar5 + 0x10);
                                        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                        if (lVar12 != 0) {
                                          uVar1 = *(uint *)(lVar5 + 0x18);
                                          if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                                            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                            puVar14 = (undefined8 *)
                                                      (lVar12 + (long)(int)uVar1 * 8 + 0x20);
                                            *puVar14 = uVar11;
                                            thunk_FUN_0234c858(puVar14,uVar11);
                                          }
                                          else {
                                            FUN_03aa5c54(lVar5,uVar11,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0)
                                                          + 0x70));
                                          }
                                          return lVar2;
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

