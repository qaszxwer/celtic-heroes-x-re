
void processEquipItemReply(void)

{
  uint uVar1;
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
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long *plVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 *unaff_x24;
  undefined8 *unaff_x25;
  undefined8 *unaff_x27;
  long *unaff_x28;
  
  FUN_03ae0498(0);
  lVar7 = thunk_FUN_02388ee4(*unaff_x25);
  FUN_02700b24(lVar7,2,0x21,0);
  puVar2 = PTR_DAT_050a0160;
  if (lVar7 != 0) {
    *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)PTR_DAT_050a0160;
    thunk_DrawStatusPanel();
    lVar8 = thunk_FUN_02388ee4(*unaff_x27);
    FUN_03adfc04(lVar8,*unaff_x24);
    if (lVar8 != 0) {
      lVar14 = *(long *)(lVar8 + 0x10);
      lVar17 = *unaff_x28;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      puVar3 = PTR_DAT_0509fae0;
      if (lVar14 != 0) {
        uVar1 = *(uint *)(lVar8 + 0x18);
        if (uVar1 < *(uint *)(lVar14 + 0x18)) {
          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
          *(undefined4 *)(lVar14 + (long)(int)uVar1 * 4 + 0x20) = 0x41b00000;
        }
        else {
          FUN_03ae0498(0x41b00000,lVar8,
                       *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
        }
        uVar9 = thunk_FUN_02388ee4(*unaff_x25);
        FUN_02700b24(uVar9,1,3,1,lVar8,0);
        uVar10 = thunk_FUN_02388ee4(*unaff_x27);
        FUN_03adfc04(uVar10,*(undefined8 *)PTR_DAT_05095c58);
        lVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
        FUN_0270385c(lVar8,4,1,0,uVar10,0);
        puVar3 = PTR_DAT_0509fac8;
        if ((lVar8 != 0) && (lVar14 = *(long *)(lVar8 + 0x38), lVar14 != 0)) {
          lVar17 = *(long *)(lVar14 + 0x10);
          lVar18 = *(long *)PTR_DAT_0509fac8;
          *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
          if (lVar17 != 0) {
            uVar1 = *(uint *)(lVar14 + 0x18);
            if (uVar1 < *(uint *)(lVar17 + 0x18)) {
              *(uint *)(lVar14 + 0x18) = uVar1 + 1;
              plVar15 = (long *)(lVar17 + (long)(int)uVar1 * 8 + 0x20);
              *plVar15 = lVar7;
              thunk_DrawStatusPanel(plVar15,lVar7);
            }
            else {
              FUN_03aa5c54(lVar14,lVar7,
                           *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
            }
            lVar7 = *(long *)(lVar8 + 0x38);
            if (lVar7 != 0) {
              lVar14 = *(long *)(lVar7 + 0x10);
              lVar17 = *(long *)puVar3;
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar14 != 0) {
                uVar1 = *(uint *)(lVar7 + 0x18);
                if (uVar1 < *(uint *)(lVar14 + 0x18)) {
                  *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                  puVar16 = (undefined8 *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar16 = uVar9;
                  thunk_DrawStatusPanel(puVar16,uVar9);
                }
                else {
                  FUN_03aa5c54(lVar7,uVar9,
                               *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                }
                if (unaff_x19 != 0) {
                  *(long *)(unaff_x19 + 0x20) = lVar8;
                  thunk_DrawStatusPanel((long *)(unaff_x19 + 0x20),lVar8);
                  lVar7 = thunk_FUN_02388ee4(*unaff_x27);
                  FUN_03adfc04(lVar7,*(undefined8 *)PTR_DAT_05095c58);
                  if (lVar7 != 0) {
                    lVar8 = *(long *)(lVar7 + 0x10);
                    lVar14 = *unaff_x28;
                    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                    puVar6 = PTR_DAT_050a0158;
                    puVar5 = PTR_DAT_050a0118;
                    puVar4 = PTR_DAT_050a00f8;
                    puVar3 = PTR_DAT_0509fad8;
                    if (lVar8 != 0) {
                      uVar1 = *(uint *)(lVar7 + 0x18);
                      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                        *(undefined4 *)(lVar8 + (long)(int)uVar1 * 4 + 0x20) = 0x40a00000;
                      }
                      else {
                        FUN_03ae0498(0x40a00000,lVar7,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                      }
                      uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                      FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,1,0x23,lVar7,*(undefined8 *)puVar2,0);
                      uVar10 = thunk_FUN_02388ee4(*unaff_x27);
                      puVar2 = PTR_DAT_05095c58;
                      FUN_03adfc04(uVar10,*(undefined8 *)PTR_DAT_05095c58);
                      uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                      FUN_026e3c5c(uVar11,unaff_w21,unaff_w20,2,0x72,uVar10,*(undefined8 *)puVar4,0)
                      ;
                      uVar10 = thunk_FUN_02388ee4(*unaff_x27);
                      FUN_03adfc04(uVar10,*(undefined8 *)puVar2);
                      uVar12 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                      FUN_026e3c5c(uVar12,unaff_w21,unaff_w20,3,0x72,uVar10,*(undefined8 *)puVar5,0)
                      ;
                      uVar10 = thunk_FUN_02388ee4(*unaff_x27);
                      FUN_03adfc04(uVar10,*(undefined8 *)puVar2);
                      uVar13 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                      FUN_026e3c5c(uVar13,unaff_w21,unaff_w20,4,0x72,uVar10,*(undefined8 *)puVar6,0)
                      ;
                      puVar2 = PTR_DAT_0509fad0;
                      lVar7 = *(long *)(unaff_x19 + 0x28);
                      if (lVar7 != 0) {
                        lVar8 = *(long *)(lVar7 + 0x10);
                        lVar14 = *(long *)PTR_DAT_0509fad0;
                        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                        if (lVar8 != 0) {
                          uVar1 = *(uint *)(lVar7 + 0x18);
                          if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                            *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                            puVar16 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar16 = uVar9;
                            thunk_DrawStatusPanel(puVar16,uVar9);
                          }
                          else {
                            FUN_03aa5c54(lVar7,uVar9,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar7 = *(long *)(unaff_x19 + 0x28);
                          if (lVar7 != 0) {
                            lVar8 = *(long *)(lVar7 + 0x10);
                            lVar14 = *(long *)puVar2;
                            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                            if (lVar8 != 0) {
                              uVar1 = *(uint *)(lVar7 + 0x18);
                              if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                                *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                puVar16 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                                *puVar16 = uVar11;
                                thunk_DrawStatusPanel(puVar16,uVar11);
                              }
                              else {
                                FUN_03aa5c54(lVar7,uVar11,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                              }
                              lVar7 = *(long *)(unaff_x19 + 0x28);
                              if (lVar7 != 0) {
                                lVar8 = *(long *)(lVar7 + 0x10);
                                lVar14 = *(long *)puVar2;
                                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                if (lVar8 != 0) {
                                  uVar1 = *(uint *)(lVar7 + 0x18);
                                  if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                                    *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                    puVar16 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                                    *puVar16 = uVar12;
                                    thunk_DrawStatusPanel(puVar16,uVar12);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar7,uVar12,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70
                                                  ));
                                  }
                                  lVar7 = *(long *)(unaff_x19 + 0x28);
                                  if (lVar7 != 0) {
                                    lVar8 = *(long *)(lVar7 + 0x10);
                                    lVar14 = *(long *)puVar2;
                                    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                    if (lVar8 != 0) {
                                      uVar1 = *(uint *)(lVar7 + 0x18);
                                      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                                        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                        puVar16 = (undefined8 *)
                                                  (lVar8 + (long)(int)uVar1 * 8 + 0x20);
                                        *puVar16 = uVar13;
                                        thunk_DrawStatusPanel(puVar16,uVar13);
                                      }
                                      else {
                                        FUN_03aa5c54(lVar7,uVar13,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) +
                                                      0x70));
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

