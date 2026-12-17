
long processItemDespawn(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 *unaff_x22;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  
  FUN_0234b264(PTR_DAT_0509fad0);
  FUN_0234b264(PTR_DAT_05095c58);
  FUN_0234b264(PTR_DAT_05095c60);
  FUN_0234b264(PTR_DAT_0509fad8);
  FUN_0234b264(PTR_DAT_0509fae0);
  FUN_0234b264(PTR_DAT_0509fab8);
  FUN_0234b264(PTR_DAT_0509fab0);
  FUN_0234b264(PTR_DAT_050a0160);
  FUN_0234b264(PTR_DAT_050914a0);
  *(undefined1 *)(unaff_x19 + 0x53b) = 1;
  lVar4 = thunk_FUN_02388ee4(*unaff_x22);
  FUN_02704c64(lVar4,unaff_w21,3,unaff_w20,0,1,0);
  lVar5 = thunk_FUN_02388ee4(*unaff_x28);
  FUN_03adfc04(lVar5,*unaff_x27);
  puVar2 = PTR_DAT_05095c50;
  if (lVar5 != 0) {
    lVar10 = *(long *)(lVar5 + 0x10);
    lVar13 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    puVar3 = PTR_DAT_0509fab8;
    if (lVar10 != 0) {
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar10 + (long)(int)uVar1 * 4 + 0x20) = 0;
      }
      else {
        FUN_03ae0498(0,lVar5,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
      }
      lVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
      FUN_02700b24(lVar10,2,0x21,1,lVar5,0);
      if (lVar10 != 0) {
        *(undefined8 *)(lVar10 + 0x20) = *(undefined8 *)PTR_DAT_050a0160;
        thunk_DrawStatusPanel();
        lVar5 = thunk_FUN_02388ee4(*unaff_x28);
        FUN_03adfc04(lVar5,*unaff_x27);
        if (lVar5 != 0) {
          lVar13 = *(long *)(lVar5 + 0x10);
          lVar14 = *(long *)puVar2;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          puVar2 = PTR_DAT_0509fae0;
          if (lVar13 != 0) {
            uVar1 = *(uint *)(lVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar13 + 0x18)) {
              *(uint *)(lVar5 + 0x18) = uVar1 + 1;
              *(undefined4 *)(lVar13 + (long)(int)uVar1 * 4 + 0x20) = 0x41b00000;
            }
            else {
              FUN_03ae0498(0x41b00000,lVar5,
                           *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
            }
            uVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
            FUN_02700b24(uVar6,1,3,0,lVar5,0);
            uVar7 = thunk_FUN_02388ee4(*unaff_x28);
            FUN_03adfc04(uVar7,*unaff_x27);
            uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
            FUN_02700b24(uVar8,3,0x7f,0,uVar7,0);
            uVar7 = thunk_FUN_02388ee4(*unaff_x28);
            FUN_03adfc04(uVar7,*unaff_x27);
            lVar5 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
            FUN_0270385c(lVar5,4,1,0,uVar7,0);
            puVar2 = PTR_DAT_0509fac8;
            if ((lVar5 != 0) && (lVar13 = *(long *)(lVar5 + 0x38), lVar13 != 0)) {
              lVar14 = *(long *)(lVar13 + 0x10);
              lVar15 = *(long *)PTR_DAT_0509fac8;
              *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
              if (lVar14 != 0) {
                uVar1 = *(uint *)(lVar13 + 0x18);
                if (uVar1 < *(uint *)(lVar14 + 0x18)) {
                  *(uint *)(lVar13 + 0x18) = uVar1 + 1;
                  plVar11 = (long *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
                  *plVar11 = lVar10;
                  thunk_DrawStatusPanel(plVar11,lVar10);
                }
                else {
                  FUN_03aa5c54(lVar13,lVar10,
                               *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                }
                lVar10 = *(long *)(lVar5 + 0x38);
                if (lVar10 != 0) {
                  lVar13 = *(long *)(lVar10 + 0x10);
                  lVar14 = *(long *)puVar2;
                  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                  if (lVar13 != 0) {
                    uVar1 = *(uint *)(lVar10 + 0x18);
                    if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                      puVar12 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar12 = uVar6;
                      thunk_DrawStatusPanel(puVar12,uVar6);
                    }
                    else {
                      FUN_03aa5c54(lVar10,uVar6,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar10 = *(long *)(lVar5 + 0x38);
                    if (lVar10 != 0) {
                      lVar13 = *(long *)(lVar10 + 0x10);
                      lVar14 = *(long *)puVar2;
                      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                      if (lVar13 != 0) {
                        uVar1 = *(uint *)(lVar10 + 0x18);
                        if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                          puVar12 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
                          *puVar12 = uVar8;
                          thunk_DrawStatusPanel(puVar12,uVar8);
                        }
                        else {
                          FUN_03aa5c54(lVar10,uVar8,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                        }
                        puVar3 = PTR_DAT_0509fad8;
                        puVar2 = PTR_DAT_050914a0;
                        if (lVar4 != 0) {
                          *(long *)(lVar4 + 0x20) = lVar5;
                          thunk_DrawStatusPanel((long *)(lVar4 + 0x20),lVar5);
                          uVar6 = thunk_FUN_02388ee4(*unaff_x28);
                          FUN_03adfc04(uVar6,*unaff_x27);
                          uVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                          FUN_026e3c5c(uVar7,unaff_w21,unaff_w20,3,0x75,uVar6,*(undefined8 *)puVar2,
                                       0);
                          lVar5 = thunk_FUN_02388ee4(*unaff_x28);
                          FUN_03adfc04(lVar5,*unaff_x27);
                          if (lVar5 != 0) {
                            lVar10 = *(long *)(lVar5 + 0x10);
                            lVar13 = *(long *)PTR_DAT_05095c50;
                            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                            if (lVar10 != 0) {
                              uVar1 = *(uint *)(lVar5 + 0x18);
                              if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                *(undefined4 *)(lVar10 + (long)(int)uVar1 * 4 + 0x20) = 0;
                              }
                              else {
                                FUN_03ae0498(0,lVar5,*(undefined8 *)
                                                      (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) +
                                                      0x70));
                              }
                              uVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                              FUN_026e3c5c(uVar6,unaff_w21,unaff_w20,5,0x7b,lVar5,
                                           *(undefined8 *)puVar2,0);
                              uVar8 = thunk_FUN_02388ee4(*unaff_x28);
                              FUN_03adfc04(uVar8,*unaff_x27);
                              uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                              FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,3,0x22,uVar8,
                                           *(undefined8 *)PTR_DAT_050a0160,0);
                              puVar2 = PTR_DAT_0509fad0;
                              lVar5 = *(long *)(lVar4 + 0x28);
                              if (lVar5 != 0) {
                                lVar10 = *(long *)(lVar5 + 0x10);
                                lVar13 = *(long *)PTR_DAT_0509fad0;
                                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                if (lVar10 != 0) {
                                  uVar1 = *(uint *)(lVar5 + 0x18);
                                  if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                                    *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                    puVar12 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                                    *puVar12 = uVar7;
                                    thunk_DrawStatusPanel(puVar12,uVar7);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar5,uVar7,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70
                                                  ));
                                  }
                                  lVar5 = *(long *)(lVar4 + 0x28);
                                  if (lVar5 != 0) {
                                    lVar10 = *(long *)(lVar5 + 0x10);
                                    lVar13 = *(long *)puVar2;
                                    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                    if (lVar10 != 0) {
                                      uVar1 = *(uint *)(lVar5 + 0x18);
                                      if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                                        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                        puVar12 = (undefined8 *)
                                                  (lVar10 + (long)(int)uVar1 * 8 + 0x20);
                                        *puVar12 = uVar6;
                                        thunk_DrawStatusPanel(puVar12,uVar6);
                                      }
                                      else {
                                        FUN_03aa5c54(lVar5,uVar6,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) +
                                                      0x70));
                                      }
                                      lVar5 = *(long *)(lVar4 + 0x28);
                                      if (lVar5 != 0) {
                                        lVar10 = *(long *)(lVar5 + 0x10);
                                        lVar13 = *(long *)puVar2;
                                        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                        if (lVar10 != 0) {
                                          uVar1 = *(uint *)(lVar5 + 0x18);
                                          if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                                            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                            puVar12 = (undefined8 *)
                                                      (lVar10 + (long)(int)uVar1 * 8 + 0x20);
                                            *puVar12 = uVar9;
                                            thunk_DrawStatusPanel(puVar12,uVar9);
                                          }
                                          else {
                                            FUN_03aa5c54(lVar5,uVar9,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0
                                                                    ) + 0x70));
                                          }
                                          return lVar4;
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

