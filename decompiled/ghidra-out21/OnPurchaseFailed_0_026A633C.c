
void OnPurchaseFailed_0(undefined8 param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  undefined8 *unaff_x24;
  undefined8 *unaff_x25;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  
  FUN_03adfc04(param_1,*unaff_x25);
  uVar6 = thunk_FUN_02388ee4(*unaff_x24);
  FUN_02700b24(uVar6,2,0x55,0,param_1,0);
  uVar7 = thunk_FUN_02388ee4(*unaff_x28);
  FUN_03adfc04(uVar7,*unaff_x25);
  lVar8 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_0270385c(lVar8,3,1,0,uVar7,0);
  if ((lVar8 != 0) && (lVar9 = *(long *)(lVar8 + 0x38), lVar9 != 0)) {
    lVar15 = *(long *)(lVar9 + 0x10);
    lVar17 = *(long *)PTR_DAT_0509fac8;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar15 != 0) {
      uVar1 = *(uint *)(lVar9 + 0x18);
      if (uVar1 < *(uint *)(lVar15 + 0x18)) {
        *(uint *)(lVar9 + 0x18) = uVar1 + 1;
        puVar16 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
        *puVar16 = uVar6;
        thunk_DrawStatusPanel(puVar16,uVar6);
      }
      else {
        FUN_03aa5c54(lVar9,uVar6,*(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70))
        ;
      }
      lVar9 = *(long *)(lVar8 + 0x38);
      if (lVar9 != 0) {
        lVar15 = *(long *)(lVar9 + 0x10);
        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
        if (lVar15 != 0) {
          uVar1 = *(uint *)(lVar9 + 0x18);
          if (uVar1 < *(uint *)(lVar15 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
            puVar16 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
            *puVar16 = unaff_x22;
            thunk_DrawStatusPanel(puVar16);
          }
          else {
            FUN_03aa5c54();
          }
          puVar5 = PTR_DAT_050a0008;
          puVar2 = PTR_DAT_050a0000;
          puVar4 = PTR_DAT_0509fad8;
          if (unaff_x19 != 0) {
            *(long *)(unaff_x19 + 0x20) = lVar8;
            thunk_DrawStatusPanel((long *)(unaff_x19 + 0x20),lVar8);
            uVar6 = thunk_FUN_02388ee4(*unaff_x28);
            puVar3 = PTR_DAT_05095c58;
            FUN_03adfc04(uVar6,*(undefined8 *)PTR_DAT_05095c58);
            uVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
            FUN_026e3c5c(uVar7,unaff_w21,unaff_w20,1,6,uVar6,*(undefined8 *)puVar2,0);
            uVar6 = thunk_FUN_02388ee4(*unaff_x28);
            FUN_03adfc04(uVar6,*(undefined8 *)puVar3);
            uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
            FUN_026e3c5c(uVar10,unaff_w21,unaff_w20,2,0x22,uVar6,*(undefined8 *)puVar5,0);
            lVar8 = thunk_FUN_02388ee4(*unaff_x28);
            FUN_03adfc04(lVar8,*(undefined8 *)puVar3);
            if (lVar8 != 0) {
              lVar9 = *(long *)(lVar8 + 0x10);
              lVar15 = *(long *)PTR_DAT_05095c50;
              *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
              puVar5 = PTR_DAT_0509fd98;
              puVar2 = PTR_DAT_050914a0;
              if (lVar9 != 0) {
                uVar1 = *(uint *)(lVar8 + 0x18);
                if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                  *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                  *(undefined4 *)(lVar9 + (long)(int)uVar1 * 4 + 0x20) = 0x40a00000;
                }
                else {
                  FUN_03ae0498(0x40a00000,lVar8,
                               *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                }
                uVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                FUN_026e3c5c(uVar6,unaff_w21,unaff_w20,3,0x23,lVar8,*unaff_x27,0);
                uVar11 = thunk_FUN_02388ee4(*unaff_x28);
                puVar3 = PTR_DAT_05095c58;
                FUN_03adfc04(uVar11,*(undefined8 *)PTR_DAT_05095c58);
                uVar12 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                FUN_026e3c5c(uVar12,unaff_w21,unaff_w20,5,0x4f,uVar11,*(undefined8 *)puVar5,0);
                uVar11 = thunk_FUN_02388ee4(*unaff_x28);
                FUN_03adfc04(uVar11,*(undefined8 *)puVar3);
                uVar13 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                FUN_026e3c5c(uVar13,unaff_w21,unaff_w20,6,0x57,uVar11,*(undefined8 *)puVar2,0);
                uVar11 = thunk_FUN_02388ee4(*unaff_x28);
                FUN_03adfc04(uVar11,*(undefined8 *)puVar3);
                uVar14 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                FUN_026e3c5c(uVar14,unaff_w21,unaff_w20,6,0x49,uVar11,*(undefined8 *)puVar2,0);
                puVar4 = PTR_DAT_0509fad0;
                lVar8 = *(long *)(unaff_x19 + 0x28);
                if (lVar8 != 0) {
                  lVar9 = *(long *)(lVar8 + 0x10);
                  lVar15 = *(long *)PTR_DAT_0509fad0;
                  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                  if (lVar9 != 0) {
                    uVar1 = *(uint *)(lVar8 + 0x18);
                    if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                      *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                      puVar16 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar16 = uVar7;
                      thunk_DrawStatusPanel(puVar16,uVar7);
                    }
                    else {
                      FUN_03aa5c54(lVar8,uVar7,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar8 = *(long *)(unaff_x19 + 0x28);
                    if (lVar8 != 0) {
                      lVar9 = *(long *)(lVar8 + 0x10);
                      lVar15 = *(long *)puVar4;
                      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                      if (lVar9 != 0) {
                        uVar1 = *(uint *)(lVar8 + 0x18);
                        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                          puVar16 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                          *puVar16 = uVar10;
                          thunk_DrawStatusPanel(puVar16);
                        }
                        else {
                          FUN_03aa5c54(lVar8,uVar10,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar8 = *(long *)(unaff_x19 + 0x28);
                        if (lVar8 != 0) {
                          lVar9 = *(long *)(lVar8 + 0x10);
                          lVar15 = *(long *)puVar4;
                          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                          if (lVar9 != 0) {
                            uVar1 = *(uint *)(lVar8 + 0x18);
                            if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                              puVar16 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                              *puVar16 = uVar6;
                              thunk_DrawStatusPanel(puVar16,uVar6);
                            }
                            else {
                              FUN_03aa5c54(lVar8,uVar6,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                            }
                            lVar8 = *(long *)(unaff_x19 + 0x28);
                            if (lVar8 != 0) {
                              lVar9 = *(long *)(lVar8 + 0x10);
                              lVar15 = *(long *)puVar4;
                              *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                              if (lVar9 != 0) {
                                uVar1 = *(uint *)(lVar8 + 0x18);
                                if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                                  *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                                  puVar16 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                                  *puVar16 = uVar12;
                                  thunk_DrawStatusPanel(puVar16,uVar12);
                                }
                                else {
                                  FUN_03aa5c54(lVar8,uVar12,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70))
                                  ;
                                }
                                lVar8 = *(long *)(unaff_x19 + 0x28);
                                if (lVar8 != 0) {
                                  lVar9 = *(long *)(lVar8 + 0x10);
                                  lVar15 = *(long *)puVar4;
                                  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                                  if (lVar9 != 0) {
                                    uVar1 = *(uint *)(lVar8 + 0x18);
                                    if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                                      *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                                      puVar16 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                                      *puVar16 = uVar13;
                                      thunk_DrawStatusPanel(puVar16);
                                    }
                                    else {
                                      FUN_03aa5c54(lVar8,uVar13,
                                                   *(undefined8 *)
                                                    (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) +
                                                    0x70));
                                    }
                                    lVar8 = *(long *)(unaff_x19 + 0x28);
                                    if (lVar8 != 0) {
                                      lVar9 = *(long *)(lVar8 + 0x10);
                                      lVar15 = *(long *)puVar4;
                                      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                                      if (lVar9 != 0) {
                                        uVar1 = *(uint *)(lVar8 + 0x18);
                                        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                                          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                                          puVar16 = (undefined8 *)
                                                    (lVar9 + (long)(int)uVar1 * 8 + 0x20);
                                          *puVar16 = uVar14;
                                          thunk_DrawStatusPanel(puVar16,uVar14);
                                        }
                                        else {
                                          FUN_03aa5c54(lVar8,uVar14,
                                                       *(undefined8 *)
                                                        (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0)
                                                        + 0x70));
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

