
long ProcessPlatinumBundleInfo(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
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
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  uint uVar16;
  int iVar17;
  
  puVar1 = PTR_DAT_0509fab0;
  puVar3 = PTR_DAT_05095c60;
  puVar2 = PTR_DAT_05095c58;
  if ((DAT_053c654d & 1) == 0) {
    FUN_0234b264(PTR_DAT_05095c50);
    FUN_0234b264(PTR_DAT_0509fad0);
    FUN_0234b264(PTR_DAT_05095c58);
    FUN_0234b264(PTR_DAT_05095c60);
    FUN_0234b264(PTR_DAT_0509fad8);
    FUN_0234b264(PTR_DAT_0509fab8);
    FUN_0234b264(PTR_DAT_0509fab0);
    FUN_0234b264(PTR_DAT_050a01b0);
    FUN_0234b264(PTR_DAT_050a01a8);
    FUN_0234b264(PTR_DAT_050914a0);
    DAT_053c654d = 1;
  }
  lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
  FUN_02704c64(lVar6,param_2,3,param_3,0,0,0);
  lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
  FUN_03adfc04(lVar7,*(undefined8 *)puVar2);
  puVar1 = PTR_DAT_05095c50;
  if (lVar7 != 0) {
    lVar13 = *(long *)(lVar7 + 0x10);
    lVar15 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    puVar4 = PTR_DAT_0509fab8;
    if (lVar13 != 0) {
      uVar16 = *(uint *)(lVar7 + 0x18);
      if (uVar16 < *(uint *)(lVar13 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar16 + 1;
        *(undefined4 *)(lVar13 + (long)(int)uVar16 * 4 + 0x20) = 0;
      }
      else {
        FUN_03ae0498(0,lVar7,*(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
      }
      lVar13 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
      FUN_02700b24(lVar13,2,0x21,0,lVar7,0);
      if (lVar13 != 0) {
        *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)PTR_DAT_050a01b0;
        thunk_DrawStatusPanel();
        if (lVar6 != 0) {
          *(long *)(lVar6 + 0x20) = lVar13;
          thunk_DrawStatusPanel((long *)(lVar6 + 0x20),lVar13);
          lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
          FUN_03adfc04(lVar7,*(undefined8 *)puVar2);
          if (lVar7 != 0) {
            lVar13 = *(long *)(lVar7 + 0x10);
            lVar15 = *(long *)puVar1;
            iVar17 = (int)((ulong)*(undefined8 *)(lVar7 + 0x18) >> 0x20);
            *(int *)(lVar7 + 0x1c) = iVar17 + 1;
            uVar8 = DAT_00e2c9d0;
            if (lVar13 != 0) {
              uVar16 = (uint)*(undefined8 *)(lVar7 + 0x18);
              if (uVar16 < *(uint *)(lVar13 + 0x18)) {
                *(undefined4 *)(lVar13 + (long)(int)uVar16 * 4 + 0x20) = 0x42540000;
                uVar16 = uVar16 + (int)uVar8;
                *(ulong *)(lVar7 + 0x18) = CONCAT44(iVar17 + (int)((ulong)uVar8 >> 0x20),uVar16);
              }
              else {
                FUN_03ae0498(0x42540000,lVar7,
                             *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                uVar16 = *(uint *)(lVar7 + 0x18);
                lVar13 = *(long *)(lVar7 + 0x10);
                lVar15 = *(long *)puVar1;
                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                if (lVar13 == 0) goto LAB_026c35cc;
              }
              puVar5 = PTR_DAT_050a01a8;
              puVar4 = PTR_DAT_0509fad8;
              puVar1 = PTR_DAT_050914a0;
              if (uVar16 < *(uint *)(lVar13 + 0x18)) {
                *(uint *)(lVar7 + 0x18) = uVar16 + 1;
                *(undefined4 *)(lVar13 + (long)(int)uVar16 * 4 + 0x20) = 0x3f800000;
              }
              else {
                FUN_03ae0498(0x3f800000,lVar7,
                             *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
              }
              uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
              FUN_026e3c5c(uVar8,param_2,param_3,1,0x6c,lVar7,*(undefined8 *)puVar1,0);
              uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
              FUN_03adfc04(uVar9,*(undefined8 *)puVar2);
              uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
              FUN_026e3c5c(uVar10,param_2,param_3,2,0x22,uVar9,*(undefined8 *)puVar5,0);
              uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
              FUN_03adfc04(uVar9,*(undefined8 *)puVar2);
              uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
              FUN_026e3c5c(uVar11,param_2,param_3,4,0x28,uVar9,*(undefined8 *)puVar1,0);
              uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
              FUN_03adfc04(uVar9,*(undefined8 *)puVar2);
              uVar12 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
              FUN_026e3c5c(uVar12,param_2,param_3,5,0x32,uVar9,*(undefined8 *)puVar1,0);
              lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
              FUN_03adfc04(lVar7,*(undefined8 *)puVar2);
              if (lVar7 != 0) {
                lVar13 = *(long *)(lVar7 + 0x10);
                lVar15 = *(long *)PTR_DAT_05095c50;
                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                if (lVar13 != 0) {
                  uVar16 = *(uint *)(lVar7 + 0x18);
                  if (uVar16 < *(uint *)(lVar13 + 0x18)) {
                    *(uint *)(lVar7 + 0x18) = uVar16 + 1;
                    *(undefined4 *)(lVar13 + (long)(int)uVar16 * 4 + 0x20) = 0x40a00000;
                  }
                  else {
                    FUN_03ae0498(0x40a00000,lVar7,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70))
                    ;
                  }
                  uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                  FUN_026e3c5c(uVar9,param_2,param_3,6,0x23,lVar7,*(undefined8 *)PTR_DAT_050a01b0,0)
                  ;
                  puVar2 = PTR_DAT_0509fad0;
                  lVar7 = *(long *)(lVar6 + 0x28);
                  if (lVar7 != 0) {
                    lVar13 = *(long *)(lVar7 + 0x10);
                    lVar15 = *(long *)PTR_DAT_0509fad0;
                    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                    if (lVar13 != 0) {
                      uVar16 = *(uint *)(lVar7 + 0x18);
                      if (uVar16 < *(uint *)(lVar13 + 0x18)) {
                        *(uint *)(lVar7 + 0x18) = uVar16 + 1;
                        puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar16 * 8 + 0x20);
                        *puVar14 = uVar8;
                        thunk_DrawStatusPanel(puVar14,uVar8);
                      }
                      else {
                        FUN_03aa5c54(lVar7,uVar8,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar7 = *(long *)(lVar6 + 0x28);
                      if (lVar7 != 0) {
                        lVar13 = *(long *)(lVar7 + 0x10);
                        lVar15 = *(long *)puVar2;
                        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                        if (lVar13 != 0) {
                          uVar16 = *(uint *)(lVar7 + 0x18);
                          if (uVar16 < *(uint *)(lVar13 + 0x18)) {
                            *(uint *)(lVar7 + 0x18) = uVar16 + 1;
                            puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar16 * 8 + 0x20);
                            *puVar14 = uVar10;
                            thunk_DrawStatusPanel(puVar14,uVar10);
                          }
                          else {
                            FUN_03aa5c54(lVar7,uVar10,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar7 = *(long *)(lVar6 + 0x28);
                          if (lVar7 != 0) {
                            lVar13 = *(long *)(lVar7 + 0x10);
                            lVar15 = *(long *)puVar2;
                            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                            if (lVar13 != 0) {
                              uVar16 = *(uint *)(lVar7 + 0x18);
                              if (uVar16 < *(uint *)(lVar13 + 0x18)) {
                                *(uint *)(lVar7 + 0x18) = uVar16 + 1;
                                puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar16 * 8 + 0x20);
                                *puVar14 = uVar11;
                                thunk_DrawStatusPanel(puVar14,uVar11);
                              }
                              else {
                                FUN_03aa5c54(lVar7,uVar11,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                              }
                              lVar7 = *(long *)(lVar6 + 0x28);
                              if (lVar7 != 0) {
                                lVar13 = *(long *)(lVar7 + 0x10);
                                lVar15 = *(long *)puVar2;
                                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                if (lVar13 != 0) {
                                  uVar16 = *(uint *)(lVar7 + 0x18);
                                  if (uVar16 < *(uint *)(lVar13 + 0x18)) {
                                    *(uint *)(lVar7 + 0x18) = uVar16 + 1;
                                    puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar16 * 8 + 0x20);
                                    *puVar14 = uVar12;
                                    thunk_DrawStatusPanel(puVar14);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar7,uVar12,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70
                                                  ));
                                  }
                                  lVar7 = *(long *)(lVar6 + 0x28);
                                  if (lVar7 != 0) {
                                    lVar13 = *(long *)(lVar7 + 0x10);
                                    lVar15 = *(long *)puVar2;
                                    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                    if (lVar13 != 0) {
                                      uVar16 = *(uint *)(lVar7 + 0x18);
                                      if (uVar16 < *(uint *)(lVar13 + 0x18)) {
                                        *(uint *)(lVar7 + 0x18) = uVar16 + 1;
                                        puVar14 = (undefined8 *)
                                                  (lVar13 + (long)(int)uVar16 * 8 + 0x20);
                                        *puVar14 = uVar9;
                                        thunk_DrawStatusPanel(puVar14,uVar9);
                                      }
                                      else {
                                        FUN_03aa5c54(lVar7,uVar9,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) +
                                                      0x70));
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
LAB_026c35cc:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

