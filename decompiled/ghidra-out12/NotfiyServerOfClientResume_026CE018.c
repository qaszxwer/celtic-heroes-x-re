
void NotfiyServerOfClientResume(undefined8 param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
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
  undefined8 uStack0000000000000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  uStack0000000000000020 = param_1;
  FUN_026e3c5c(param_1,unaff_w21,unaff_w20,2,0x5f);
  uVar3 = thunk_FUN_02388ee4(*unaff_x27);
  FUN_03adfc04(uVar3,*unaff_x26);
  uVar4 = thunk_FUN_02388ee4(*unaff_x25);
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026e3c5c(uVar4,unaff_w21,unaff_w20,3,0x49,uVar3,*(undefined8 *)PTR_DAT_050914a0,0);
  lVar5 = thunk_FUN_02388ee4(*unaff_x27);
  FUN_03adfc04(lVar5,*unaff_x26);
  if (lVar5 != 0) {
    lVar8 = *(long *)(lVar5 + 0x10);
    lVar10 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    puVar2 = PTR_DAT_050a02b0;
    if (lVar8 != 0) {
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar8 + (long)(int)uVar1 * 4 + 0x20) = 0x40a00000;
      }
      else {
        FUN_03ae0498(0x40a00000,lVar5,
                     *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
      }
      uVar3 = thunk_FUN_02388ee4(*unaff_x25);
      uStack0000000000000008 = 0;
      uStack0000000000000000 = 0;
      FUN_026e3c5c(uVar3,unaff_w21,unaff_w20,4,0x23,lVar5,*(undefined8 *)PTR_DAT_050a0280,0);
      uVar6 = thunk_FUN_02388ee4(*unaff_x27);
      FUN_03adfc04(uVar6,*unaff_x26);
      uVar7 = thunk_FUN_02388ee4(*unaff_x25);
      uStack0000000000000008 = 0;
      uStack0000000000000000 = 0;
      FUN_026e3c5c(uVar7,unaff_w21,unaff_w20,5,0x22,uVar6,*(undefined8 *)puVar2,0);
      puVar2 = PTR_DAT_0509fad0;
      lVar5 = *(long *)(unaff_x19 + 0x28);
      if (lVar5 != 0) {
        lVar8 = *(long *)(lVar5 + 0x10);
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (lVar8 != 0) {
          uVar1 = *(uint *)(lVar5 + 0x18);
          if (uVar1 < *(uint *)(lVar8 + 0x18)) {
            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
            puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
            *puVar9 = unaff_x23;
            thunk_DrawStatusPanel(puVar9);
          }
          else {
            FUN_03aa5c54();
          }
          lVar5 = *(long *)(unaff_x19 + 0x28);
          if (lVar5 != 0) {
            lVar8 = *(long *)(lVar5 + 0x10);
            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
            if (lVar8 != 0) {
              uVar1 = *(uint *)(lVar5 + 0x18);
              if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                *puVar9 = unaff_x22;
                thunk_DrawStatusPanel(puVar9);
              }
              else {
                FUN_03aa5c54();
              }
              lVar5 = *(long *)(unaff_x19 + 0x28);
              if (lVar5 != 0) {
                lVar8 = *(long *)(lVar5 + 0x10);
                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                if (lVar8 != 0) {
                  uVar1 = *(uint *)(lVar5 + 0x18);
                  if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                    *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                    puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar9 = unaff_x29;
                    thunk_DrawStatusPanel(puVar9);
                  }
                  else {
                    FUN_03aa5c54();
                  }
                  lVar5 = *(long *)(unaff_x19 + 0x28);
                  if (lVar5 != 0) {
                    lVar8 = *(long *)(lVar5 + 0x10);
                    lVar10 = *(long *)puVar2;
                    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                    if (lVar8 != 0) {
                      uVar1 = *(uint *)(lVar5 + 0x18);
                      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                        puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                        *puVar9 = in_stack_00000038;
                        thunk_DrawStatusPanel(puVar9);
                      }
                      else {
                        FUN_03aa5c54(lVar5,in_stack_00000038,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar5 = *(long *)(unaff_x19 + 0x28);
                      if (lVar5 != 0) {
                        lVar8 = *(long *)(lVar5 + 0x10);
                        lVar10 = *(long *)puVar2;
                        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                        if (lVar8 != 0) {
                          uVar1 = *(uint *)(lVar5 + 0x18);
                          if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                            puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar9 = in_stack_00000030;
                            thunk_DrawStatusPanel(puVar9);
                          }
                          else {
                            FUN_03aa5c54(lVar5,in_stack_00000030,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar5 = *(long *)(unaff_x19 + 0x28);
                          if (lVar5 != 0) {
                            lVar8 = *(long *)(lVar5 + 0x10);
                            lVar10 = *(long *)puVar2;
                            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                            if (lVar8 != 0) {
                              uVar1 = *(uint *)(lVar5 + 0x18);
                              if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                                *puVar9 = in_stack_00000028;
                                thunk_DrawStatusPanel(puVar9);
                              }
                              else {
                                FUN_03aa5c54(lVar5,in_stack_00000028,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                              }
                              lVar5 = *(long *)(unaff_x19 + 0x28);
                              if (lVar5 != 0) {
                                lVar8 = *(long *)(lVar5 + 0x10);
                                lVar10 = *(long *)puVar2;
                                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                if (lVar8 != 0) {
                                  uVar1 = *(uint *)(lVar5 + 0x18);
                                  if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                                    *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                    puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                                    *puVar9 = uStack0000000000000020;
                                    thunk_DrawStatusPanel(puVar9);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar5,uStack0000000000000020,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70
                                                  ));
                                  }
                                  lVar5 = *(long *)(unaff_x19 + 0x28);
                                  if (lVar5 != 0) {
                                    lVar8 = *(long *)(lVar5 + 0x10);
                                    lVar10 = *(long *)puVar2;
                                    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                    if (lVar8 != 0) {
                                      uVar1 = *(uint *)(lVar5 + 0x18);
                                      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                                        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                        puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20)
                                        ;
                                        *puVar9 = uVar4;
                                        thunk_DrawStatusPanel(puVar9);
                                      }
                                      else {
                                        FUN_03aa5c54(lVar5,uVar4,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) +
                                                      0x70));
                                      }
                                      lVar5 = *(long *)(unaff_x19 + 0x28);
                                      if (lVar5 != 0) {
                                        lVar8 = *(long *)(lVar5 + 0x10);
                                        lVar10 = *(long *)puVar2;
                                        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                        if (lVar8 != 0) {
                                          uVar1 = *(uint *)(lVar5 + 0x18);
                                          if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                                            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                            puVar9 = (undefined8 *)
                                                     (lVar8 + (long)(int)uVar1 * 8 + 0x20);
                                            *puVar9 = uVar3;
                                            thunk_DrawStatusPanel(puVar9);
                                          }
                                          else {
                                            FUN_03aa5c54(lVar5,uVar3,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0
                                                                    ) + 0x70));
                                          }
                                          lVar5 = *(long *)(unaff_x19 + 0x28);
                                          if (lVar5 != 0) {
                                            lVar8 = *(long *)(lVar5 + 0x10);
                                            lVar10 = *(long *)puVar2;
                                            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                            if (lVar8 != 0) {
                                              uVar1 = *(uint *)(lVar5 + 0x18);
                                              if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                                                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                                puVar9 = (undefined8 *)
                                                         (lVar8 + (long)(int)uVar1 * 8 + 0x20);
                                                *puVar9 = uVar7;
                                                thunk_DrawStatusPanel(puVar9,uVar7);
                                              }
                                              else {
                                                FUN_03aa5c54(lVar5,uVar7,
                                                             *(undefined8 *)
                                                              (*(long *)(*(long *)(lVar10 + 0x20) +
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

