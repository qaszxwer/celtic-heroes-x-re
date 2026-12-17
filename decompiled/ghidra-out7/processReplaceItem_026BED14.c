
long FUN_026bea7c(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  
  puVar2 = PTR_DAT_0509fab0;
  puVar4 = PTR_DAT_05095c60;
  puVar3 = PTR_DAT_05095c58;
  if ((DAT_053c6543 & 1) == 0) {
    FUN_0234b264(PTR_DAT_0509fac8);
    FUN_0234b264(PTR_DAT_05095c50);
    FUN_0234b264(PTR_DAT_0509fad0);
    FUN_0234b264(PTR_DAT_05095c58);
    FUN_0234b264(PTR_DAT_05095c60);
    FUN_0234b264(PTR_DAT_0509fad8);
    FUN_0234b264(PTR_DAT_0509fae0);
    FUN_0234b264(PTR_DAT_0509fab8);
    FUN_0234b264(PTR_DAT_0509fab0);
    FUN_0234b264(PTR_DAT_050a0178);
    FUN_0234b264(PTR_DAT_050a0180);
    FUN_0234b264(PTR_DAT_050a0170);
    DAT_053c6543 = 1;
  }
  lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
  FUN_02704c64(lVar7,param_2,4,param_3,0,1,0);
  lVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
  FUN_03adfc04(lVar8,*(undefined8 *)puVar3);
  puVar2 = PTR_DAT_05095c50;
  if (lVar8 != 0) {
    lVar12 = *(long *)(lVar8 + 0x10);
    iVar20 = (int)((ulong)*(undefined8 *)(lVar8 + 0x18) >> 0x20);
    lVar16 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar8 + 0x1c) = iVar20 + 1;
    if (lVar12 != 0) {
      uVar18 = (uint)*(undefined8 *)(lVar8 + 0x18);
      if (uVar18 < *(uint *)(lVar12 + 0x18)) {
        uVar19 = uVar18 + (int)DAT_00e2c9d0;
        uVar1 = (ulong)DAT_00e2c9d0 >> 0x20;
        *(undefined4 *)(lVar12 + (long)(int)uVar18 * 4 + 0x20) = 0x44a2c000;
        *(ulong *)(lVar8 + 0x18) = CONCAT44(iVar20 + (int)uVar1,uVar19);
      }
      else {
        FUN_03ae0498(DAT_00e2c138,lVar8,
                     *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
        uVar19 = *(uint *)(lVar8 + 0x18);
        lVar12 = *(long *)(lVar8 + 0x10);
        lVar16 = *(long *)puVar2;
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar12 == 0) goto LAB_026bf0a4;
      }
      puVar5 = PTR_DAT_0509fab8;
      if (uVar19 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar8 + 0x18) = uVar19 + 1;
        *(undefined4 *)(lVar12 + (long)(int)uVar19 * 4 + 0x20) = 0;
      }
      else {
        FUN_03ae0498(0,lVar8,*(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
      }
      uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
      FUN_02700b24(uVar9,1,5,0,lVar8,0);
      uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
      FUN_03adfc04(uVar10,*(undefined8 *)puVar3);
      uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
      FUN_02700b24(uVar11,2,0x7b,1,uVar10,0);
      lVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
      FUN_03adfc04(lVar8,*(undefined8 *)puVar3);
      if (lVar8 != 0) {
        lVar12 = *(long *)(lVar8 + 0x10);
        lVar16 = *(long *)puVar2;
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar12 != 0) {
          uVar18 = *(uint *)(lVar8 + 0x18);
          if (uVar18 < *(uint *)(lVar12 + 0x18)) {
            *(uint *)(lVar8 + 0x18) = uVar18 + 1;
            *(undefined4 *)(lVar12 + (long)(int)uVar18 * 4 + 0x20) = 0x3f800000;
          }
          else {
            FUN_03ae0498(0x3f800000,lVar8,
                         *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
          }
          lVar12 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
          FUN_02700b24(lVar12,3,0x21,0,lVar8,0);
          puVar2 = PTR_DAT_0509fae0;
          if (lVar12 != 0) {
            *(undefined8 *)(lVar12 + 0x20) = *(undefined8 *)PTR_DAT_050a0170;
            thunk_DrawStatusPanel();
            uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
            FUN_03adfc04(uVar10,*(undefined8 *)puVar3);
            lVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
            FUN_0270385c(lVar8,4,1,0,uVar10,0);
            puVar2 = PTR_DAT_0509fac8;
            if ((lVar8 != 0) && (lVar16 = *(long *)(lVar8 + 0x38), lVar16 != 0)) {
              lVar13 = *(long *)(lVar16 + 0x10);
              lVar17 = *(long *)PTR_DAT_0509fac8;
              *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
              if (lVar13 != 0) {
                uVar18 = *(uint *)(lVar16 + 0x18);
                if (uVar18 < *(uint *)(lVar13 + 0x18)) {
                  *(uint *)(lVar16 + 0x18) = uVar18 + 1;
                  puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar18 * 8 + 0x20);
                  *puVar14 = uVar9;
                  thunk_DrawStatusPanel(puVar14,uVar9);
                }
                else {
                  FUN_03aa5c54(lVar16,uVar9,
                               *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                }
                lVar16 = *(long *)(lVar8 + 0x38);
                if (lVar16 != 0) {
                  lVar13 = *(long *)(lVar16 + 0x10);
                  lVar17 = *(long *)puVar2;
                  *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
                  if (lVar13 != 0) {
                    uVar18 = *(uint *)(lVar16 + 0x18);
                    if (uVar18 < *(uint *)(lVar13 + 0x18)) {
                      *(uint *)(lVar16 + 0x18) = uVar18 + 1;
                      puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar18 * 8 + 0x20);
                      *puVar14 = uVar11;
                      thunk_DrawStatusPanel(puVar14,uVar11);
                    }
                    else {
                      FUN_03aa5c54(lVar16,uVar11,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar16 = *(long *)(lVar8 + 0x38);
                    if (lVar16 != 0) {
                      lVar13 = *(long *)(lVar16 + 0x10);
                      lVar17 = *(long *)puVar2;
                      *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
                      if (lVar13 != 0) {
                        uVar18 = *(uint *)(lVar16 + 0x18);
                        if (uVar18 < *(uint *)(lVar13 + 0x18)) {
                          *(uint *)(lVar16 + 0x18) = uVar18 + 1;
                          plVar15 = (long *)(lVar13 + (long)(int)uVar18 * 8 + 0x20);
                          *plVar15 = lVar12;
                          thunk_DrawStatusPanel(plVar15,lVar12);
                        }
                        else {
                          FUN_03aa5c54(lVar16,lVar12,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                        }
                        puVar6 = PTR_DAT_050a0180;
                        puVar5 = PTR_DAT_050a0178;
                        puVar2 = PTR_DAT_0509fad8;
                        if (lVar7 != 0) {
                          *(long *)(lVar7 + 0x20) = lVar8;
                          thunk_DrawStatusPanel((long *)(lVar7 + 0x20),lVar8);
                          uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                          FUN_03adfc04(uVar9,*(undefined8 *)puVar3);
                          uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                          FUN_026e3c5c(uVar10,param_2,param_3,1,0x7e,uVar9,*(undefined8 *)puVar5,0,0
                                       ,0);
                          uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                          FUN_03adfc04(uVar9,*(undefined8 *)puVar3);
                          uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                          FUN_026e3c5c(uVar11,param_2,param_3,2,0x71,uVar9,*(undefined8 *)puVar6,0,0
                                       ,0);
                          puVar3 = PTR_DAT_0509fad0;
                          lVar8 = *(long *)(lVar7 + 0x28);
                          if (lVar8 != 0) {
                            lVar12 = *(long *)(lVar8 + 0x10);
                            lVar16 = *(long *)PTR_DAT_0509fad0;
                            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                            if (lVar12 != 0) {
                              uVar18 = *(uint *)(lVar8 + 0x18);
                              if (uVar18 < *(uint *)(lVar12 + 0x18)) {
                                *(uint *)(lVar8 + 0x18) = uVar18 + 1;
                                puVar14 = (undefined8 *)(lVar12 + (long)(int)uVar18 * 8 + 0x20);
                                *puVar14 = uVar10;
                                thunk_DrawStatusPanel(puVar14,uVar10);
                              }
                              else {
                                FUN_03aa5c54(lVar8,uVar10,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                              }
                              lVar8 = *(long *)(lVar7 + 0x28);
                              if (lVar8 != 0) {
                                lVar12 = *(long *)(lVar8 + 0x10);
                                lVar16 = *(long *)puVar3;
                                *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                                if (lVar12 != 0) {
                                  uVar18 = *(uint *)(lVar8 + 0x18);
                                  if (uVar18 < *(uint *)(lVar12 + 0x18)) {
                                    *(uint *)(lVar8 + 0x18) = uVar18 + 1;
                                    puVar14 = (undefined8 *)(lVar12 + (long)(int)uVar18 * 8 + 0x20);
                                    *puVar14 = uVar11;
                                    thunk_DrawStatusPanel(puVar14,uVar11);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar8,uVar11,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70
                                                  ));
                                  }
                                  return lVar7;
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
LAB_026bf0a4:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

