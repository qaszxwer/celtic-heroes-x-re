
void NotifyServerOfClientBackgrounding(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 *unaff_x25;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  undefined8 unaff_x29;
  undefined1 uStack0000000000000000;
  undefined8 uStack0000000000000008;
  undefined8 uStack0000000000000030;
  undefined8 in_stack_00000038;
  
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  uStack0000000000000030 = param_1;
  FUN_026e3c5c(param_1,param_2,unaff_w20,1,0x5d);
  uVar3 = thunk_FUN_02388ee4(*unaff_x27);
  FUN_03adfc04(uVar3,*unaff_x26);
  uVar4 = thunk_FUN_02388ee4(*unaff_x25);
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026e3c5c(uVar4,unaff_w21,unaff_w20,1,0x5d,uVar3,*(undefined8 *)PTR_DAT_050a02a0,0);
  uVar3 = thunk_FUN_02388ee4(*unaff_x27);
  FUN_03adfc04(uVar3,*unaff_x26);
  uVar5 = thunk_FUN_02388ee4(*unaff_x25);
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,2,0x5f,uVar3,*(undefined8 *)PTR_DAT_0509fb68,0);
  uVar3 = thunk_FUN_02388ee4(*unaff_x27);
  FUN_03adfc04(uVar3,*unaff_x26);
  uVar6 = thunk_FUN_02388ee4(*unaff_x25);
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026e3c5c(uVar6,unaff_w21,unaff_w20,3,0x49,uVar3,*(undefined8 *)PTR_DAT_050914a0,0);
  lVar7 = thunk_FUN_02388ee4(*unaff_x27);
  FUN_03adfc04(lVar7,*unaff_x26);
  if (lVar7 != 0) {
    lVar10 = *(long *)(lVar7 + 0x10);
    lVar12 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    puVar2 = PTR_DAT_050a02b0;
    if (lVar10 != 0) {
      uVar1 = *(uint *)(lVar7 + 0x18);
      if (uVar1 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar10 + (long)(int)uVar1 * 4 + 0x20) = 0x40a00000;
      }
      else {
        FUN_03ae0498(0x40a00000,lVar7,
                     *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
      }
      uVar3 = thunk_FUN_02388ee4(*unaff_x25);
      uStack0000000000000008 = 0;
      uStack0000000000000000 = 0;
      FUN_026e3c5c(uVar3,unaff_w21,unaff_w20,4,0x23,lVar7,*(undefined8 *)PTR_DAT_050a0280,0);
      uVar8 = thunk_FUN_02388ee4(*unaff_x27);
      FUN_03adfc04(uVar8,*unaff_x26);
      uVar9 = thunk_FUN_02388ee4(*unaff_x25);
      uStack0000000000000008 = 0;
      uStack0000000000000000 = 0;
      FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,5,0x22,uVar8,*(undefined8 *)puVar2,0);
      puVar2 = PTR_DAT_0509fad0;
      lVar7 = *(long *)(unaff_x19 + 0x28);
      if (lVar7 != 0) {
        lVar10 = *(long *)(lVar7 + 0x10);
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar10 != 0) {
          uVar1 = *(uint *)(lVar7 + 0x18);
          if (uVar1 < *(uint *)(lVar10 + 0x18)) {
            *(uint *)(lVar7 + 0x18) = uVar1 + 1;
            puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
            *puVar11 = unaff_x23;
            thunk_DrawStatusPanel(puVar11);
          }
          else {
            FUN_03aa5c54();
          }
          lVar7 = *(long *)(unaff_x19 + 0x28);
          if (lVar7 != 0) {
            lVar10 = *(long *)(lVar7 + 0x10);
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar10 != 0) {
              uVar1 = *(uint *)(lVar7 + 0x18);
              if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                *puVar11 = unaff_x22;
                thunk_DrawStatusPanel(puVar11);
              }
              else {
                FUN_03aa5c54();
              }
              lVar7 = *(long *)(unaff_x19 + 0x28);
              if (lVar7 != 0) {
                lVar10 = *(long *)(lVar7 + 0x10);
                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                if (lVar10 != 0) {
                  uVar1 = *(uint *)(lVar7 + 0x18);
                  if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                    *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                    puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar11 = unaff_x29;
                    thunk_DrawStatusPanel(puVar11);
                  }
                  else {
                    FUN_03aa5c54();
                  }
                  lVar7 = *(long *)(unaff_x19 + 0x28);
                  if (lVar7 != 0) {
                    lVar10 = *(long *)(lVar7 + 0x10);
                    lVar12 = *(long *)puVar2;
                    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                    if (lVar10 != 0) {
                      uVar1 = *(uint *)(lVar7 + 0x18);
                      if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                        puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                        *puVar11 = in_stack_00000038;
                        thunk_DrawStatusPanel(puVar11);
                      }
                      else {
                        FUN_03aa5c54(lVar7,in_stack_00000038,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar7 = *(long *)(unaff_x19 + 0x28);
                      if (lVar7 != 0) {
                        lVar10 = *(long *)(lVar7 + 0x10);
                        lVar12 = *(long *)puVar2;
                        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                        if (lVar10 != 0) {
                          uVar1 = *(uint *)(lVar7 + 0x18);
                          if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                            *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                            puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar11 = uStack0000000000000030;
                            thunk_DrawStatusPanel(puVar11);
                          }
                          else {
                            FUN_03aa5c54(lVar7,uStack0000000000000030,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar7 = *(long *)(unaff_x19 + 0x28);
                          if (lVar7 != 0) {
                            lVar10 = *(long *)(lVar7 + 0x10);
                            lVar12 = *(long *)puVar2;
                            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                            if (lVar10 != 0) {
                              uVar1 = *(uint *)(lVar7 + 0x18);
                              if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                                *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                                *puVar11 = uVar4;
                                thunk_DrawStatusPanel(puVar11);
                              }
                              else {
                                FUN_03aa5c54(lVar7,uVar4,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                              }
                              lVar7 = *(long *)(unaff_x19 + 0x28);
                              if (lVar7 != 0) {
                                lVar10 = *(long *)(lVar7 + 0x10);
                                lVar12 = *(long *)puVar2;
                                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                if (lVar10 != 0) {
                                  uVar1 = *(uint *)(lVar7 + 0x18);
                                  if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                                    *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                    puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                                    *puVar11 = uVar5;
                                    thunk_DrawStatusPanel(puVar11);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar7,uVar5,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70
                                                  ));
                                  }
                                  lVar7 = *(long *)(unaff_x19 + 0x28);
                                  if (lVar7 != 0) {
                                    lVar10 = *(long *)(lVar7 + 0x10);
                                    lVar12 = *(long *)puVar2;
                                    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                    if (lVar10 != 0) {
                                      uVar1 = *(uint *)(lVar7 + 0x18);
                                      if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                                        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                        puVar11 = (undefined8 *)
                                                  (lVar10 + (long)(int)uVar1 * 8 + 0x20);
                                        *puVar11 = uVar6;
                                        thunk_DrawStatusPanel(puVar11);
                                      }
                                      else {
                                        FUN_03aa5c54(lVar7,uVar6,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) +
                                                      0x70));
                                      }
                                      lVar7 = *(long *)(unaff_x19 + 0x28);
                                      if (lVar7 != 0) {
                                        lVar10 = *(long *)(lVar7 + 0x10);
                                        lVar12 = *(long *)puVar2;
                                        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                        if (lVar10 != 0) {
                                          uVar1 = *(uint *)(lVar7 + 0x18);
                                          if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                                            *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                            puVar11 = (undefined8 *)
                                                      (lVar10 + (long)(int)uVar1 * 8 + 0x20);
                                            *puVar11 = uVar3;
                                            thunk_DrawStatusPanel(puVar11);
                                          }
                                          else {
                                            FUN_03aa5c54(lVar7,uVar3,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0
                                                                    ) + 0x70));
                                          }
                                          lVar7 = *(long *)(unaff_x19 + 0x28);
                                          if (lVar7 != 0) {
                                            lVar10 = *(long *)(lVar7 + 0x10);
                                            lVar12 = *(long *)puVar2;
                                            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                            if (lVar10 != 0) {
                                              uVar1 = *(uint *)(lVar7 + 0x18);
                                              if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                                                *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                                puVar11 = (undefined8 *)
                                                          (lVar10 + (long)(int)uVar1 * 8 + 0x20);
                                                *puVar11 = uVar9;
                                                thunk_DrawStatusPanel(puVar11,uVar9);
                                              }
                                              else {
                                                FUN_03aa5c54(lVar7,uVar9,
                                                             *(undefined8 *)
                                                              (*(long *)(*(long *)(lVar12 + 0x20) +
                                                                        0xc0) + 0x70));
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
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

