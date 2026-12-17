
long ProcessAttemptPremiumPurchase(void)

{
  ulong uVar1;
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
  long lVar16;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 *unaff_x22;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  uint uVar17;
  uint uVar18;
  int iVar19;
  
  FUN_0234b264(PTR_DAT_0509fae0);
  FUN_0234b264(PTR_DAT_0509fab8);
  FUN_0234b264(PTR_DAT_0509fab0);
  FUN_0234b264(PTR_DAT_050a01b8);
  FUN_0234b264(PTR_DAT_050a0180);
  FUN_0234b264(PTR_DAT_050914a0);
  FUN_0234b264(PTR_DAT_050a0188);
  *(undefined1 *)(unaff_x19 + 0x550) = 1;
  lVar6 = thunk_FUN_02388ee4(*unaff_x22);
  FUN_02704c64(lVar6,unaff_w21,1,unaff_w20,0,1,0);
  lVar7 = thunk_FUN_02388ee4(*unaff_x27);
  FUN_03adfc04(lVar7,*unaff_x26);
  puVar2 = PTR_DAT_05095c50;
  if (lVar7 != 0) {
    lVar13 = *(long *)(lVar7 + 0x10);
    iVar19 = (int)((ulong)*(undefined8 *)(lVar7 + 0x18) >> 0x20);
    lVar15 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar7 + 0x1c) = iVar19 + 1;
    if (lVar13 != 0) {
      uVar17 = (uint)*(undefined8 *)(lVar7 + 0x18);
      if (uVar17 < *(uint *)(lVar13 + 0x18)) {
        uVar18 = uVar17 + (int)DAT_00e2c9d0;
        uVar1 = (ulong)DAT_00e2c9d0 >> 0x20;
        *(undefined4 *)(lVar13 + (long)(int)uVar17 * 4 + 0x20) = 0x44a2c000;
        *(ulong *)(lVar7 + 0x18) = CONCAT44(iVar19 + (int)uVar1,uVar18);
      }
      else {
        FUN_03ae0498(DAT_00e2c138,lVar7,
                     *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
        uVar18 = *(uint *)(lVar7 + 0x18);
        lVar13 = *(long *)(lVar7 + 0x10);
        lVar15 = *(long *)puVar2;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar13 == 0) goto LAB_026c46ac;
      }
      puVar4 = PTR_DAT_0509fae0;
      puVar3 = PTR_DAT_0509fab8;
      if (uVar18 < *(uint *)(lVar13 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar18 + 1;
        *(undefined4 *)(lVar13 + (long)(int)uVar18 * 4 + 0x20) = 0x3f800000;
      }
      else {
        FUN_03ae0498(0x3f800000,lVar7,
                     *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
      }
      uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
      FUN_02700b24(uVar8,1,5,0,lVar7,0);
      uVar9 = thunk_FUN_02388ee4(*unaff_x27);
      FUN_03adfc04(uVar9,*unaff_x26);
      uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
      FUN_02700b24(uVar10,2,0x7b,1,uVar9,0);
      uVar9 = thunk_FUN_02388ee4(*unaff_x27);
      FUN_03adfc04(uVar9,*unaff_x26);
      lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
      FUN_0270385c(lVar7,3,1,0,uVar9,0);
      puVar3 = PTR_DAT_0509fac8;
      if ((lVar7 != 0) && (lVar13 = *(long *)(lVar7 + 0x38), lVar13 != 0)) {
        lVar15 = *(long *)(lVar13 + 0x10);
        lVar16 = *(long *)PTR_DAT_0509fac8;
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
        if (lVar15 != 0) {
          uVar17 = *(uint *)(lVar13 + 0x18);
          if (uVar17 < *(uint *)(lVar15 + 0x18)) {
            *(uint *)(lVar13 + 0x18) = uVar17 + 1;
            puVar14 = (undefined8 *)(lVar15 + (long)(int)uVar17 * 8 + 0x20);
            *puVar14 = uVar8;
            thunk_DrawStatusPanel(puVar14,uVar8);
          }
          else {
            FUN_03aa5c54(lVar13,uVar8,
                         *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
          }
          lVar13 = *(long *)(lVar7 + 0x38);
          if (lVar13 != 0) {
            lVar15 = *(long *)(lVar13 + 0x10);
            lVar16 = *(long *)puVar3;
            *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
            if (lVar15 != 0) {
              uVar17 = *(uint *)(lVar13 + 0x18);
              if (uVar17 < *(uint *)(lVar15 + 0x18)) {
                *(uint *)(lVar13 + 0x18) = uVar17 + 1;
                puVar14 = (undefined8 *)(lVar15 + (long)(int)uVar17 * 8 + 0x20);
                *puVar14 = uVar10;
                thunk_DrawStatusPanel(puVar14,uVar10);
              }
              else {
                FUN_03aa5c54(lVar13,uVar10,
                             *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
              }
              puVar4 = PTR_DAT_050a01b8;
              puVar3 = PTR_DAT_0509fad8;
              if (lVar6 != 0) {
                *(long *)(lVar6 + 0x20) = lVar7;
                thunk_DrawStatusPanel((long *)(lVar6 + 0x20),lVar7);
                uVar8 = thunk_FUN_02388ee4(*unaff_x27);
                FUN_03adfc04(uVar8,*unaff_x26);
                uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,1,0x7e,uVar8,*(undefined8 *)puVar4,0);
                lVar7 = thunk_FUN_02388ee4(*unaff_x27);
                FUN_03adfc04(lVar7,*unaff_x26);
                if (lVar7 != 0) {
                  iVar19 = *(int *)(lVar7 + 0x1c);
                  lVar13 = *(long *)(lVar7 + 0x10);
                  lVar15 = *(long *)puVar2;
                  *(int *)(lVar7 + 0x1c) = iVar19 + 1;
                  if (lVar13 != 0) {
                    uVar17 = *(uint *)(lVar7 + 0x18);
                    if (uVar17 < *(uint *)(lVar13 + 0x18)) {
                      uVar18 = uVar17 + 1;
                      iVar19 = iVar19 + 2;
                      *(undefined4 *)(lVar13 + (long)(int)uVar17 * 4 + 0x20) = 0xc39a91ec;
                      *(uint *)(lVar7 + 0x18) = uVar18;
                      *(int *)(lVar7 + 0x1c) = iVar19;
                    }
                    else {
                      FUN_03ae0498(DAT_00e2bfa8,lVar7,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                      uVar18 = *(uint *)(lVar7 + 0x18);
                      lVar13 = *(long *)(lVar7 + 0x10);
                      lVar15 = *(long *)puVar2;
                      iVar19 = *(int *)(lVar7 + 0x1c) + 1;
                      *(int *)(lVar7 + 0x1c) = iVar19;
                      if (lVar13 == 0) goto LAB_026c46ac;
                    }
                    if (uVar18 < *(uint *)(lVar13 + 0x18)) {
                      uVar17 = uVar18 + 1;
                      *(undefined4 *)(lVar13 + (long)(int)uVar18 * 4 + 0x20) = 0xbf529900;
                      *(uint *)(lVar7 + 0x18) = uVar17;
                      *(int *)(lVar7 + 0x1c) = iVar19 + 1;
                    }
                    else {
                      FUN_03ae0498(DAT_00e2c10c,lVar7,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                      uVar17 = *(uint *)(lVar7 + 0x18);
                      lVar13 = *(long *)(lVar7 + 0x10);
                      lVar15 = *(long *)puVar2;
                      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                      if (lVar13 == 0) goto LAB_026c46ac;
                    }
                    puVar5 = PTR_DAT_050a0188;
                    puVar4 = PTR_DAT_050a0180;
                    puVar2 = PTR_DAT_050914a0;
                    if (uVar17 < *(uint *)(lVar13 + 0x18)) {
                      *(uint *)(lVar7 + 0x18) = uVar17 + 1;
                      *(undefined4 *)(lVar13 + (long)(int)uVar17 * 4 + 0x20) = 0x438fee14;
                    }
                    else {
                      FUN_03ae0498(DAT_00e2bff0,lVar7,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                    }
                    uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                    FUN_026e3c5c(uVar8,unaff_w21,unaff_w20,2,0x77,lVar7,*(undefined8 *)puVar2,0);
                    uVar10 = thunk_FUN_02388ee4(*unaff_x27);
                    FUN_03adfc04(uVar10,*unaff_x26);
                    uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                    FUN_026e3c5c(uVar11,unaff_w21,unaff_w20,3,0x72,uVar10,*(undefined8 *)puVar5,0);
                    uVar10 = thunk_FUN_02388ee4(*unaff_x27);
                    FUN_03adfc04(uVar10,*unaff_x26);
                    uVar12 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                    FUN_026e3c5c(uVar12,unaff_w21,unaff_w20,3,0x72,uVar10,*(undefined8 *)puVar4,0);
                    puVar2 = PTR_DAT_0509fad0;
                    lVar7 = *(long *)(lVar6 + 0x28);
                    if (lVar7 != 0) {
                      lVar13 = *(long *)(lVar7 + 0x10);
                      lVar15 = *(long *)PTR_DAT_0509fad0;
                      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                      if (lVar13 != 0) {
                        uVar17 = *(uint *)(lVar7 + 0x18);
                        if (uVar17 < *(uint *)(lVar13 + 0x18)) {
                          *(uint *)(lVar7 + 0x18) = uVar17 + 1;
                          puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar17 * 8 + 0x20);
                          *puVar14 = uVar9;
                          thunk_DrawStatusPanel(puVar14,uVar9);
                        }
                        else {
                          FUN_03aa5c54(lVar7,uVar9,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar7 = *(long *)(lVar6 + 0x28);
                        if (lVar7 != 0) {
                          lVar13 = *(long *)(lVar7 + 0x10);
                          lVar15 = *(long *)puVar2;
                          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                          if (lVar13 != 0) {
                            uVar17 = *(uint *)(lVar7 + 0x18);
                            if (uVar17 < *(uint *)(lVar13 + 0x18)) {
                              *(uint *)(lVar7 + 0x18) = uVar17 + 1;
                              puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar17 * 8 + 0x20);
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
                                uVar17 = *(uint *)(lVar7 + 0x18);
                                if (uVar17 < *(uint *)(lVar13 + 0x18)) {
                                  *(uint *)(lVar7 + 0x18) = uVar17 + 1;
                                  puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar17 * 8 + 0x20);
                                  *puVar14 = uVar11;
                                  thunk_DrawStatusPanel(puVar14,uVar11);
                                }
                                else {
                                  FUN_03aa5c54(lVar7,uVar11,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70))
                                  ;
                                }
                                lVar7 = *(long *)(lVar6 + 0x28);
                                if (lVar7 != 0) {
                                  lVar13 = *(long *)(lVar7 + 0x10);
                                  lVar15 = *(long *)puVar2;
                                  *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                  if (lVar13 != 0) {
                                    uVar17 = *(uint *)(lVar7 + 0x18);
                                    if (uVar17 < *(uint *)(lVar13 + 0x18)) {
                                      *(uint *)(lVar7 + 0x18) = uVar17 + 1;
                                      puVar14 = (undefined8 *)
                                                (lVar13 + (long)(int)uVar17 * 8 + 0x20);
                                      *puVar14 = uVar12;
                                      thunk_DrawStatusPanel(puVar14,uVar12);
                                    }
                                    else {
                                      FUN_03aa5c54(lVar7,uVar12,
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
LAB_026c46ac:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

