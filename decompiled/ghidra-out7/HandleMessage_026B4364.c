
long FUN_026b3c9c(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  ulong uVar1;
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
  long lVar16;
  undefined8 *puVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  
  puVar2 = PTR_DAT_0509fab0;
  puVar4 = PTR_DAT_05095c60;
  puVar3 = PTR_DAT_05095c58;
  if ((DAT_053c6503 & 1) == 0) {
    FUN_0234b264(PTR_DAT_0509fac8);
    FUN_0234b264(PTR_DAT_05095c50);
    FUN_0234b264(PTR_DAT_0509fad0);
    FUN_0234b264(PTR_DAT_05095c58);
    FUN_0234b264(PTR_DAT_05095c60);
    FUN_0234b264(PTR_DAT_0509fad8);
    FUN_0234b264(PTR_DAT_0509fae0);
    FUN_0234b264(PTR_DAT_0509fab8);
    FUN_0234b264(PTR_DAT_0509fab0);
    FUN_0234b264(PTR_DAT_050a00f0);
    FUN_0234b264(PTR_DAT_050a00f8);
    FUN_0234b264(PTR_DAT_050a0100);
    FUN_0234b264(PTR_DAT_050914a0);
    FUN_0234b264(PTR_DAT_050a0108);
    DAT_053c6503 = 1;
  }
  lVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
  FUN_02704c64(lVar8,param_2,5,param_3,0,0,0);
  lVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
  FUN_03adfc04(lVar9,*(undefined8 *)puVar3);
  puVar2 = PTR_DAT_05095c50;
  if (lVar9 != 0) {
    lVar15 = *(long *)(lVar9 + 0x10);
    iVar23 = (int)((ulong)*(undefined8 *)(lVar9 + 0x18) >> 0x20);
    lVar19 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar9 + 0x1c) = iVar23 + 1;
    if (lVar15 != 0) {
      uVar21 = (uint)*(undefined8 *)(lVar9 + 0x18);
      if (uVar21 < *(uint *)(lVar15 + 0x18)) {
        uVar22 = uVar21 + (int)DAT_00e2c9d0;
        uVar1 = (ulong)DAT_00e2c9d0 >> 0x20;
        *(undefined4 *)(lVar15 + (long)(int)uVar21 * 4 + 0x20) = 0x44a32000;
        *(ulong *)(lVar9 + 0x18) = CONCAT44(iVar23 + (int)uVar1,uVar22);
      }
      else {
        FUN_03ae0498(DAT_00e2bf74,lVar9,
                     *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
        uVar22 = *(uint *)(lVar9 + 0x18);
        lVar15 = *(long *)(lVar9 + 0x10);
        lVar19 = *(long *)puVar2;
        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
        if (lVar15 == 0) goto LAB_026b45cc;
      }
      puVar5 = PTR_DAT_0509fab8;
      if (uVar22 < *(uint *)(lVar15 + 0x18)) {
        *(uint *)(lVar9 + 0x18) = uVar22 + 1;
        *(undefined4 *)(lVar15 + (long)(int)uVar22 * 4 + 0x20) = 0;
      }
      else {
        FUN_03ae0498(0,lVar9,*(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
      }
      uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
      FUN_02700b24(uVar10,1,5,0,lVar9,0);
      lVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
      FUN_03adfc04(lVar9,*(undefined8 *)puVar3);
      if (lVar9 != 0) {
        iVar23 = *(int *)(lVar9 + 0x1c);
        lVar15 = *(long *)(lVar9 + 0x10);
        lVar19 = *(long *)puVar2;
        *(int *)(lVar9 + 0x1c) = iVar23 + 1;
        if (lVar15 != 0) {
          uVar21 = *(uint *)(lVar9 + 0x18);
          if (uVar21 < *(uint *)(lVar15 + 0x18)) {
            uVar22 = uVar21 + 1;
            iVar23 = iVar23 + 2;
            *(undefined4 *)(lVar15 + (long)(int)uVar21 * 4 + 0x20) = 0x41c80000;
            *(uint *)(lVar9 + 0x18) = uVar22;
            *(int *)(lVar9 + 0x1c) = iVar23;
          }
          else {
            FUN_03ae0498(0x41c80000,lVar9,
                         *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
            uVar22 = *(uint *)(lVar9 + 0x18);
            lVar15 = *(long *)(lVar9 + 0x10);
            lVar19 = *(long *)puVar2;
            iVar23 = *(int *)(lVar9 + 0x1c) + 1;
            *(int *)(lVar9 + 0x1c) = iVar23;
            if (lVar15 == 0) goto LAB_026b45cc;
          }
          if (uVar22 < *(uint *)(lVar15 + 0x18)) {
            uVar21 = uVar22 + 1;
            iVar23 = iVar23 + 1;
            *(undefined4 *)(lVar15 + (long)(int)uVar22 * 4 + 0x20) = 0xc36e0000;
            *(uint *)(lVar9 + 0x18) = uVar21;
            *(int *)(lVar9 + 0x1c) = iVar23;
          }
          else {
            FUN_03ae0498(0xc36e0000,lVar9,
                         *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
            uVar21 = *(uint *)(lVar9 + 0x18);
            lVar15 = *(long *)(lVar9 + 0x10);
            lVar19 = *(long *)puVar2;
            iVar23 = *(int *)(lVar9 + 0x1c) + 1;
            *(int *)(lVar9 + 0x1c) = iVar23;
            if (lVar15 == 0) goto LAB_026b45cc;
          }
          if (uVar21 < *(uint *)(lVar15 + 0x18)) {
            uVar22 = uVar21 + 1;
            *(undefined4 *)(lVar15 + (long)(int)uVar21 * 4 + 0x20) = 0xc15ccccd;
            *(uint *)(lVar9 + 0x18) = uVar22;
            *(int *)(lVar9 + 0x1c) = iVar23 + 1;
          }
          else {
            FUN_03ae0498(DAT_00e2c0e8,lVar9,
                         *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
            uVar22 = *(uint *)(lVar9 + 0x18);
            lVar15 = *(long *)(lVar9 + 0x10);
            lVar19 = *(long *)puVar2;
            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
            if (lVar15 == 0) goto LAB_026b45cc;
          }
          if (uVar22 < *(uint *)(lVar15 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar22 + 1;
            *(undefined4 *)(lVar15 + (long)(int)uVar22 * 4 + 0x20) = 0x43ba8000;
          }
          else {
            FUN_03ae0498(DAT_00e2c05c,lVar9,
                         *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
          }
          uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
          FUN_02700b24(uVar11,2,0xb,0,lVar9,0);
          lVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
          FUN_03adfc04(lVar9,*(undefined8 *)puVar3);
          if (lVar9 != 0) {
            lVar15 = *(long *)(lVar9 + 0x10);
            lVar19 = *(long *)puVar2;
            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
            if (lVar15 != 0) {
              uVar21 = *(uint *)(lVar9 + 0x18);
              if (uVar21 < *(uint *)(lVar15 + 0x18)) {
                *(uint *)(lVar9 + 0x18) = uVar21 + 1;
                *(undefined4 *)(lVar15 + (long)(int)uVar21 * 4 + 0x20) = 0;
              }
              else {
                FUN_03ae0498(0,lVar9,*(undefined8 *)
                                      (*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
              }
              lVar15 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
              FUN_02700b24(lVar15,3,0x21,1,lVar9,0);
              puVar2 = PTR_DAT_0509fae0;
              if (lVar15 != 0) {
                *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)PTR_DAT_050a00f0;
                thunk_DrawStatusPanel();
                uVar12 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                FUN_03adfc04(uVar12,*(undefined8 *)puVar3);
                lVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                FUN_0270385c(lVar9,5,1,0,uVar12,0);
                puVar2 = PTR_DAT_0509fac8;
                if ((lVar9 != 0) && (lVar19 = *(long *)(lVar9 + 0x38), lVar19 != 0)) {
                  lVar16 = *(long *)(lVar19 + 0x10);
                  lVar20 = *(long *)PTR_DAT_0509fac8;
                  *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
                  if (lVar16 != 0) {
                    uVar21 = *(uint *)(lVar19 + 0x18);
                    if (uVar21 < *(uint *)(lVar16 + 0x18)) {
                      *(uint *)(lVar19 + 0x18) = uVar21 + 1;
                      puVar17 = (undefined8 *)(lVar16 + (long)(int)uVar21 * 8 + 0x20);
                      *puVar17 = uVar10;
                      thunk_DrawStatusPanel(puVar17,uVar10);
                    }
                    else {
                      FUN_03aa5c54(lVar19,uVar10,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar19 = *(long *)(lVar9 + 0x38);
                    if (lVar19 != 0) {
                      lVar16 = *(long *)(lVar19 + 0x10);
                      lVar20 = *(long *)puVar2;
                      *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
                      if (lVar16 != 0) {
                        uVar21 = *(uint *)(lVar19 + 0x18);
                        if (uVar21 < *(uint *)(lVar16 + 0x18)) {
                          *(uint *)(lVar19 + 0x18) = uVar21 + 1;
                          puVar17 = (undefined8 *)(lVar16 + (long)(int)uVar21 * 8 + 0x20);
                          *puVar17 = uVar11;
                          thunk_DrawStatusPanel(puVar17,uVar11);
                        }
                        else {
                          FUN_03aa5c54(lVar19,uVar11,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar19 = *(long *)(lVar9 + 0x38);
                        if (lVar19 != 0) {
                          lVar16 = *(long *)(lVar19 + 0x10);
                          lVar20 = *(long *)puVar2;
                          *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
                          if (lVar16 != 0) {
                            uVar21 = *(uint *)(lVar19 + 0x18);
                            if (uVar21 < *(uint *)(lVar16 + 0x18)) {
                              *(uint *)(lVar19 + 0x18) = uVar21 + 1;
                              plVar18 = (long *)(lVar16 + (long)(int)uVar21 * 8 + 0x20);
                              *plVar18 = lVar15;
                              thunk_DrawStatusPanel(plVar18,lVar15);
                            }
                            else {
                              FUN_03aa5c54(lVar19,lVar15,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
                            }
                            puVar7 = PTR_DAT_050a0100;
                            puVar6 = PTR_DAT_050a00f8;
                            puVar5 = PTR_DAT_0509fad8;
                            puVar2 = PTR_DAT_050914a0;
                            if (lVar8 != 0) {
                              *(long *)(lVar8 + 0x20) = lVar9;
                              thunk_DrawStatusPanel((long *)(lVar8 + 0x20),lVar9);
                              uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                              FUN_03adfc04(uVar10,*(undefined8 *)puVar3);
                              uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                              FUN_026e3c5c(uVar11,param_2,param_3,1,6,uVar10,*(undefined8 *)puVar7,0
                                           ,0,0);
                              uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                              FUN_03adfc04(uVar10,*(undefined8 *)puVar3);
                              uVar12 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                              FUN_026e3c5c(uVar12,param_2,param_3,2,0x34,uVar10,
                                           *(undefined8 *)puVar2,0,0,0);
                              uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                              FUN_03adfc04(uVar10,*(undefined8 *)puVar3);
                              uVar13 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                              FUN_026e3c5c(uVar13,param_2,param_3,3,0x71,uVar10,
                                           *(undefined8 *)puVar6,0,0,0);
                              uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                              FUN_03adfc04(uVar10,*(undefined8 *)puVar3);
                              uVar14 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                              FUN_026e3c5c(uVar14,param_2,param_3,4,0x22,uVar10,
                                           *(undefined8 *)PTR_DAT_050a0108,0,0,0);
                              puVar3 = PTR_DAT_0509fad0;
                              lVar9 = *(long *)(lVar8 + 0x28);
                              if (lVar9 != 0) {
                                lVar15 = *(long *)(lVar9 + 0x10);
                                lVar19 = *(long *)PTR_DAT_0509fad0;
                                *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                                if (lVar15 != 0) {
                                  uVar21 = *(uint *)(lVar9 + 0x18);
                                  if (uVar21 < *(uint *)(lVar15 + 0x18)) {
                                    *(uint *)(lVar9 + 0x18) = uVar21 + 1;
                                    puVar17 = (undefined8 *)(lVar15 + (long)(int)uVar21 * 8 + 0x20);
                                    *puVar17 = uVar11;
                                    thunk_DrawStatusPanel(puVar17,uVar11);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar9,uVar11,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70
                                                  ));
                                  }
                                  lVar9 = *(long *)(lVar8 + 0x28);
                                  if (lVar9 != 0) {
                                    lVar15 = *(long *)(lVar9 + 0x10);
                                    lVar19 = *(long *)puVar3;
                                    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                                    if (lVar15 != 0) {
                                      uVar21 = *(uint *)(lVar9 + 0x18);
                                      if (uVar21 < *(uint *)(lVar15 + 0x18)) {
                                        *(uint *)(lVar9 + 0x18) = uVar21 + 1;
                                        puVar17 = (undefined8 *)
                                                  (lVar15 + (long)(int)uVar21 * 8 + 0x20);
                                        *puVar17 = uVar12;
                                        thunk_DrawStatusPanel(puVar17,uVar12);
                                      }
                                      else {
                                        FUN_03aa5c54(lVar9,uVar12,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) +
                                                      0x70));
                                      }
                                      lVar9 = *(long *)(lVar8 + 0x28);
                                      if (lVar9 != 0) {
                                        lVar15 = *(long *)(lVar9 + 0x10);
                                        lVar19 = *(long *)puVar3;
                                        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                                        if (lVar15 != 0) {
                                          uVar21 = *(uint *)(lVar9 + 0x18);
                                          if (uVar21 < *(uint *)(lVar15 + 0x18)) {
                                            *(uint *)(lVar9 + 0x18) = uVar21 + 1;
                                            puVar17 = (undefined8 *)
                                                      (lVar15 + (long)(int)uVar21 * 8 + 0x20);
                                            *puVar17 = uVar13;
                                            thunk_DrawStatusPanel(puVar17,uVar13);
                                          }
                                          else {
                                            FUN_03aa5c54(lVar9,uVar13,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar19 + 0x20) + 0xc0
                                                                    ) + 0x70));
                                          }
                                          lVar9 = *(long *)(lVar8 + 0x28);
                                          if (lVar9 != 0) {
                                            lVar15 = *(long *)(lVar9 + 0x10);
                                            lVar19 = *(long *)puVar3;
                                            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                                            if (lVar15 != 0) {
                                              uVar21 = *(uint *)(lVar9 + 0x18);
                                              if (uVar21 < *(uint *)(lVar15 + 0x18)) {
                                                *(uint *)(lVar9 + 0x18) = uVar21 + 1;
                                                puVar17 = (undefined8 *)
                                                          (lVar15 + (long)(int)uVar21 * 8 + 0x20);
                                                *puVar17 = uVar14;
                                                thunk_DrawStatusPanel(puVar17,uVar14);
                                              }
                                              else {
                                                FUN_03aa5c54(lVar9,uVar14,
                                                             *(undefined8 *)
                                                              (*(long *)(*(long *)(lVar19 + 0x20) +
                                                                        0xc0) + 0x70));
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
    }
  }
LAB_026b45cc:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

