
void processWonCombat(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x24;
  long *unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  
  FUN_02700b24();
  uVar3 = thunk_FUN_02388ee4(*unaff_x28);
  FUN_03adfc04(uVar3,*unaff_x27);
  lVar4 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_0270385c(lVar4,6,1,0,uVar3,0);
  puVar1 = PTR_DAT_0509fac8;
  if ((lVar4 != 0) && (lVar5 = *(long *)(lVar4 + 0x38), lVar5 != 0)) {
    lVar9 = *(long *)(lVar5 + 0x10);
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar9 != 0) {
      uVar13 = *(uint *)(lVar5 + 0x18);
      if (uVar13 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar13 + 1;
        puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar13 * 8 + 0x20);
        *puVar10 = unaff_x24;
        thunk_DrawStatusPanel(puVar10);
      }
      else {
        FUN_03aa5c54();
      }
      lVar5 = *(long *)(lVar4 + 0x38);
      if (lVar5 != 0) {
        lVar9 = *(long *)(lVar5 + 0x10);
        lVar11 = *(long *)puVar1;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (lVar9 != 0) {
          uVar13 = *(uint *)(lVar5 + 0x18);
          if (uVar13 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)(lVar5 + 0x18) = uVar13 + 1;
            puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar13 * 8 + 0x20);
            *puVar10 = param_1;
            thunk_DrawStatusPanel(puVar10,param_1);
          }
          else {
            FUN_03aa5c54(lVar5,param_1,
                         *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
          puVar2 = PTR_DAT_050a0150;
          puVar1 = PTR_DAT_0509fad8;
          if (unaff_x19 != 0) {
            *(long *)(unaff_x19 + 0x20) = lVar4;
            thunk_DrawStatusPanel((long *)(unaff_x19 + 0x20),lVar4);
            uVar3 = thunk_FUN_02388ee4(*unaff_x28);
            FUN_03adfc04(uVar3,*unaff_x27);
            uVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
            FUN_026e3c5c(uVar6,unaff_w21,unaff_w20,1,0x7e,uVar3,*(undefined8 *)puVar2,0);
            lVar4 = thunk_FUN_02388ee4(*unaff_x28);
            FUN_03adfc04(lVar4,*unaff_x27);
            if (lVar4 != 0) {
              lVar5 = *(long *)(lVar4 + 0x10);
              lVar9 = *unaff_x26;
              *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
              puVar2 = PTR_DAT_050a0138;
              if (lVar5 != 0) {
                uVar13 = *(uint *)(lVar4 + 0x18);
                if (uVar13 < *(uint *)(lVar5 + 0x18)) {
                  *(uint *)(lVar4 + 0x18) = uVar13 + 1;
                  *(undefined4 *)(lVar5 + (long)(int)uVar13 * 4 + 0x20) = 0x40a00000;
                }
                else {
                  FUN_03ae0498(0x40a00000,lVar4,
                               *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                }
                uVar3 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
                FUN_026e3c5c(uVar3,unaff_w21,unaff_w20,2,0x23,lVar4,*(undefined8 *)puVar2,0);
                uVar7 = thunk_FUN_02388ee4(*unaff_x28);
                FUN_03adfc04(uVar7,*unaff_x27);
                uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
                FUN_026e3c5c(uVar8,unaff_w21,unaff_w20,3,0x78,uVar7,*(undefined8 *)PTR_DAT_050914a0,
                             0);
                lVar4 = thunk_FUN_02388ee4(*unaff_x28);
                FUN_03adfc04(lVar4,*unaff_x27);
                if (lVar4 != 0) {
                  iVar14 = *(int *)(lVar4 + 0x1c);
                  lVar5 = *(long *)(lVar4 + 0x10);
                  lVar9 = *unaff_x26;
                  *(int *)(lVar4 + 0x1c) = iVar14 + 1;
                  if (lVar5 != 0) {
                    uVar13 = *(uint *)(lVar4 + 0x18);
                    if (uVar13 < *(uint *)(lVar5 + 0x18)) {
                      uVar12 = uVar13 + 1;
                      iVar14 = iVar14 + 2;
                      *(undefined4 *)(lVar5 + (long)(int)uVar13 * 4 + 0x20) = 0x40000000;
                      *(uint *)(lVar4 + 0x18) = uVar12;
                      *(int *)(lVar4 + 0x1c) = iVar14;
                    }
                    else {
                      FUN_03ae0498(0x40000000,lVar4,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70)
                                  );
                      uVar12 = *(uint *)(lVar4 + 0x18);
                      lVar5 = *(long *)(lVar4 + 0x10);
                      lVar9 = *unaff_x26;
                      iVar14 = *(int *)(lVar4 + 0x1c) + 1;
                      *(int *)(lVar4 + 0x1c) = iVar14;
                      if (lVar5 == 0) goto LAB_026baa24;
                    }
                    if (uVar12 < *(uint *)(lVar5 + 0x18)) {
                      uVar13 = uVar12 + 1;
                      iVar14 = iVar14 + 1;
                      *(undefined4 *)(lVar5 + (long)(int)uVar12 * 4 + 0x20) = 0x40400000;
                      *(uint *)(lVar4 + 0x18) = uVar13;
                      *(int *)(lVar4 + 0x1c) = iVar14;
                    }
                    else {
                      FUN_03ae0498(0x40400000,lVar4,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70)
                                  );
                      uVar13 = *(uint *)(lVar4 + 0x18);
                      lVar5 = *(long *)(lVar4 + 0x10);
                      lVar9 = *unaff_x26;
                      iVar14 = *(int *)(lVar4 + 0x1c) + 1;
                      *(int *)(lVar4 + 0x1c) = iVar14;
                      if (lVar5 == 0) goto LAB_026baa24;
                    }
                    if (uVar13 < *(uint *)(lVar5 + 0x18)) {
                      uVar12 = uVar13 + 1;
                      *(undefined4 *)(lVar5 + (long)(int)uVar13 * 4 + 0x20) = 0x44870000;
                      *(uint *)(lVar4 + 0x18) = uVar12;
                      *(int *)(lVar4 + 0x1c) = iVar14 + 1;
                    }
                    else {
                      FUN_03ae0498(0x44870000,lVar4,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70)
                                  );
                      uVar12 = *(uint *)(lVar4 + 0x18);
                      lVar5 = *(long *)(lVar4 + 0x10);
                      lVar9 = *unaff_x26;
                      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                      if (lVar5 == 0) goto LAB_026baa24;
                    }
                    if (uVar12 < *(uint *)(lVar5 + 0x18)) {
                      *(uint *)(lVar4 + 0x18) = uVar12 + 1;
                      *(undefined4 *)(lVar5 + (long)(int)uVar12 * 4 + 0x20) = 0x3f000000;
                    }
                    else {
                      FUN_03ae0498(0x3f000000,lVar4,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70)
                                  );
                    }
                    uVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
                    FUN_026e3c5c(uVar7,unaff_w21,unaff_w20,4,0x7c,lVar4,
                                 *(undefined8 *)PTR_DAT_050914a0,0);
                    puVar1 = PTR_DAT_0509fad0;
                    lVar4 = *(long *)(unaff_x19 + 0x28);
                    if (lVar4 != 0) {
                      lVar5 = *(long *)(lVar4 + 0x10);
                      lVar9 = *(long *)PTR_DAT_0509fad0;
                      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                      if (lVar5 != 0) {
                        uVar13 = *(uint *)(lVar4 + 0x18);
                        if (uVar13 < *(uint *)(lVar5 + 0x18)) {
                          *(uint *)(lVar4 + 0x18) = uVar13 + 1;
                          puVar10 = (undefined8 *)(lVar5 + (long)(int)uVar13 * 8 + 0x20);
                          *puVar10 = uVar6;
                          thunk_DrawStatusPanel(puVar10,uVar6);
                        }
                        else {
                          FUN_03aa5c54(lVar4,uVar6,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar4 = *(long *)(unaff_x19 + 0x28);
                        if (lVar4 != 0) {
                          lVar5 = *(long *)(lVar4 + 0x10);
                          lVar9 = *(long *)puVar1;
                          *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                          if (lVar5 != 0) {
                            uVar13 = *(uint *)(lVar4 + 0x18);
                            if (uVar13 < *(uint *)(lVar5 + 0x18)) {
                              *(uint *)(lVar4 + 0x18) = uVar13 + 1;
                              puVar10 = (undefined8 *)(lVar5 + (long)(int)uVar13 * 8 + 0x20);
                              *puVar10 = uVar3;
                              thunk_DrawStatusPanel(puVar10,uVar3);
                            }
                            else {
                              FUN_03aa5c54(lVar4,uVar3,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                            }
                            lVar4 = *(long *)(unaff_x19 + 0x28);
                            if (lVar4 != 0) {
                              lVar5 = *(long *)(lVar4 + 0x10);
                              lVar9 = *(long *)puVar1;
                              *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                              if (lVar5 != 0) {
                                uVar13 = *(uint *)(lVar4 + 0x18);
                                if (uVar13 < *(uint *)(lVar5 + 0x18)) {
                                  *(uint *)(lVar4 + 0x18) = uVar13 + 1;
                                  puVar10 = (undefined8 *)(lVar5 + (long)(int)uVar13 * 8 + 0x20);
                                  *puVar10 = uVar8;
                                  thunk_DrawStatusPanel(puVar10,uVar8);
                                }
                                else {
                                  FUN_03aa5c54(lVar4,uVar8,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                                }
                                lVar4 = *(long *)(unaff_x19 + 0x28);
                                if (lVar4 != 0) {
                                  lVar5 = *(long *)(lVar4 + 0x10);
                                  lVar9 = *(long *)puVar1;
                                  *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                                  if (lVar5 != 0) {
                                    uVar13 = *(uint *)(lVar4 + 0x18);
                                    if (uVar13 < *(uint *)(lVar5 + 0x18)) {
                                      *(uint *)(lVar4 + 0x18) = uVar13 + 1;
                                      puVar10 = (undefined8 *)(lVar5 + (long)(int)uVar13 * 8 + 0x20)
                                      ;
                                      *puVar10 = uVar7;
                                      thunk_DrawStatusPanel(puVar10,uVar7);
                                    }
                                    else {
                                      FUN_03aa5c54(lVar4,uVar7,
                                                   *(undefined8 *)
                                                    (*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) +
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
LAB_026baa24:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

