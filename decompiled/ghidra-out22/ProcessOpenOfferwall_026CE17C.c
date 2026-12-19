
void ProcessOpenOfferwall(undefined8 param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long unaff_x19;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x29;
  undefined1 uStack0000000000000000;
  undefined8 uStack0000000000000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026E3C5C();
  puVar2 = PTR_DAT_0509fad0;
  lVar3 = *(long *)(unaff_x19 + 0x28);
  if (lVar3 != 0) {
    lVar4 = *(long *)(lVar3 + 0x10);
    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
    if (lVar4 != 0) {
      uVar1 = *(uint *)(lVar3 + 0x18);
      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
        puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
        *puVar5 = unaff_x23;
        thunk_DrawStatusPanel(puVar5);
      }
      else {
        FUN_03AA5C54();
      }
      lVar3 = *(long *)(unaff_x19 + 0x28);
      if (lVar3 != 0) {
        lVar4 = *(long *)(lVar3 + 0x10);
        *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
        if (lVar4 != 0) {
          uVar1 = *(uint *)(lVar3 + 0x18);
          if (uVar1 < *(uint *)(lVar4 + 0x18)) {
            *(uint *)(lVar3 + 0x18) = uVar1 + 1;
            puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
            *puVar5 = unaff_x22;
            thunk_DrawStatusPanel(puVar5);
          }
          else {
            FUN_03AA5C54();
          }
          lVar3 = *(long *)(unaff_x19 + 0x28);
          if (lVar3 != 0) {
            lVar4 = *(long *)(lVar3 + 0x10);
            *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
            if (lVar4 != 0) {
              uVar1 = *(uint *)(lVar3 + 0x18);
              if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
                *puVar5 = unaff_x29;
                thunk_DrawStatusPanel(puVar5);
              }
              else {
                FUN_03AA5C54();
              }
              lVar3 = *(long *)(unaff_x19 + 0x28);
              if (lVar3 != 0) {
                lVar4 = *(long *)(lVar3 + 0x10);
                lVar6 = *(long *)puVar2;
                *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                if (lVar4 != 0) {
                  uVar1 = *(uint *)(lVar3 + 0x18);
                  if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                    *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                    puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar5 = in_stack_00000038;
                    thunk_DrawStatusPanel(puVar5);
                  }
                  else {
                    FUN_03AA5C54(lVar3,in_stack_00000038,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar3 = *(long *)(unaff_x19 + 0x28);
                  if (lVar3 != 0) {
                    lVar4 = *(long *)(lVar3 + 0x10);
                    lVar6 = *(long *)puVar2;
                    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                    if (lVar4 != 0) {
                      uVar1 = *(uint *)(lVar3 + 0x18);
                      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                        puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
                        *puVar5 = in_stack_00000030;
                        thunk_DrawStatusPanel(puVar5);
                      }
                      else {
                        FUN_03AA5C54(lVar3,in_stack_00000030,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar3 = *(long *)(unaff_x19 + 0x28);
                      if (lVar3 != 0) {
                        lVar4 = *(long *)(lVar3 + 0x10);
                        lVar6 = *(long *)puVar2;
                        *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                        if (lVar4 != 0) {
                          uVar1 = *(uint *)(lVar3 + 0x18);
                          if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                            *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                            puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar5 = in_stack_00000028;
                            thunk_DrawStatusPanel(puVar5);
                          }
                          else {
                            FUN_03AA5C54(lVar3,in_stack_00000028,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar3 = *(long *)(unaff_x19 + 0x28);
                          if (lVar3 != 0) {
                            lVar4 = *(long *)(lVar3 + 0x10);
                            lVar6 = *(long *)puVar2;
                            *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                            if (lVar4 != 0) {
                              uVar1 = *(uint *)(lVar3 + 0x18);
                              if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
                                *puVar5 = in_stack_00000020;
                                thunk_DrawStatusPanel(puVar5);
                              }
                              else {
                                FUN_03AA5C54(lVar3,in_stack_00000020,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                              }
                              lVar3 = *(long *)(unaff_x19 + 0x28);
                              if (lVar3 != 0) {
                                lVar4 = *(long *)(lVar3 + 0x10);
                                lVar6 = *(long *)puVar2;
                                *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                                if (lVar4 != 0) {
                                  uVar1 = *(uint *)(lVar3 + 0x18);
                                  if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                    *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                    puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
                                    *puVar5 = in_stack_00000018;
                                    thunk_DrawStatusPanel(puVar5);
                                  }
                                  else {
                                    FUN_03AA5C54(lVar3,in_stack_00000018,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70)
                                                );
                                  }
                                  lVar3 = *(long *)(unaff_x19 + 0x28);
                                  if (lVar3 != 0) {
                                    lVar4 = *(long *)(lVar3 + 0x10);
                                    lVar6 = *(long *)puVar2;
                                    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                                    if (lVar4 != 0) {
                                      uVar1 = *(uint *)(lVar3 + 0x18);
                                      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                        puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20)
                                        ;
                                        *puVar5 = in_stack_00000010;
                                        thunk_DrawStatusPanel(puVar5);
                                      }
                                      else {
                                        FUN_03AA5C54(lVar3,in_stack_00000010,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) +
                                                      0x70));
                                      }
                                      lVar3 = *(long *)(unaff_x19 + 0x28);
                                      if (lVar3 != 0) {
                                        lVar4 = *(long *)(lVar3 + 0x10);
                                        lVar6 = *(long *)puVar2;
                                        *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                                        if (lVar4 != 0) {
                                          uVar1 = *(uint *)(lVar3 + 0x18);
                                          if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                            *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                            puVar5 = (undefined8 *)
                                                     (lVar4 + (long)(int)uVar1 * 8 + 0x20);
                                            *puVar5 = param_1;
                                            thunk_DrawStatusPanel(puVar5,param_1);
                                          }
                                          else {
                                            FUN_03AA5C54(lVar3,param_1,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0)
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

