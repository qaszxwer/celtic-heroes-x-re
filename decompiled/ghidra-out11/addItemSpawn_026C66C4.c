
void addItemSpawn(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long in_x10;
  long unaff_x19;
  long unaff_x20;
  undefined4 unaff_w21;
  long unaff_x22;
  long lVar5;
  long *unaff_x23;
  
  *(int *)(unaff_x22 + 0x18) = (int)in_x10 + 1;
  *(undefined8 *)(param_1 + in_x10 * 8 + 0x20) = param_3;
  uVar2 = thunk_DrawStatusPanel();
  lVar5 = *(long *)(unaff_x19 + 0x20);
  uVar2 = func_0x026bae78(uVar2,unaff_w21,0x13);
  if (lVar5 != 0) {
    lVar3 = *(long *)(lVar5 + 0x10);
    lVar4 = *unaff_x23;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar3 != 0) {
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
        uVar2 = thunk_DrawStatusPanel();
      }
      else {
        uVar2 = FUN_03aa5c54(lVar5,uVar2,
                             *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
      }
      lVar5 = *(long *)(unaff_x19 + 0x20);
      uVar2 = FUN_026be448(uVar2,unaff_w21,0x14);
      if (lVar5 != 0) {
        lVar3 = *(long *)(lVar5 + 0x10);
        lVar4 = *unaff_x23;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (lVar3 != 0) {
          uVar1 = *(uint *)(lVar5 + 0x18);
          if (uVar1 < *(uint *)(lVar3 + 0x18)) {
            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
            *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
            uVar2 = thunk_DrawStatusPanel();
          }
          else {
            uVar2 = FUN_03aa5c54(lVar5,uVar2,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
          }
          lVar5 = *(long *)(unaff_x19 + 0x20);
          uVar2 = func_0x026bbc30(uVar2,unaff_w21,0x15);
          if (lVar5 != 0) {
            lVar3 = *(long *)(lVar5 + 0x10);
            lVar4 = *unaff_x23;
            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
            if (lVar3 != 0) {
              uVar1 = *(uint *)(lVar5 + 0x18);
              if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                uVar2 = thunk_DrawStatusPanel();
              }
              else {
                uVar2 = FUN_03aa5c54(lVar5,uVar2,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
              }
              lVar5 = *(long *)(unaff_x19 + 0x20);
              uVar2 = func_0x026bb574(uVar2,unaff_w21,0x16);
              if (lVar5 != 0) {
                lVar3 = *(long *)(lVar5 + 0x10);
                lVar4 = *unaff_x23;
                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                if (lVar3 != 0) {
                  uVar1 = *(uint *)(lVar5 + 0x18);
                  if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                    *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                    *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                    uVar2 = thunk_DrawStatusPanel();
                  }
                  else {
                    uVar2 = FUN_03aa5c54(lVar5,uVar2,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar5 = *(long *)(unaff_x19 + 0x20);
                  uVar2 = func_0x026bc330(uVar2,unaff_w21,0x17);
                  if (lVar5 != 0) {
                    lVar3 = *(long *)(lVar5 + 0x10);
                    lVar4 = *unaff_x23;
                    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                    if (lVar3 != 0) {
                      uVar1 = *(uint *)(lVar5 + 0x18);
                      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                        *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                        uVar2 = thunk_DrawStatusPanel();
                      }
                      else {
                        uVar2 = FUN_03aa5c54(lVar5,uVar2,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar5 = *(long *)(unaff_x19 + 0x20);
                      uVar2 = FUN_026c209c(uVar2,unaff_w21,0x18);
                      if (lVar5 != 0) {
                        lVar3 = *(long *)(lVar5 + 0x10);
                        lVar4 = *unaff_x23;
                        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                        if (lVar3 != 0) {
                          uVar1 = *(uint *)(lVar5 + 0x18);
                          if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                            *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                            uVar2 = thunk_DrawStatusPanel();
                          }
                          else {
                            uVar2 = FUN_03aa5c54(lVar5,uVar2,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70)
                                                );
                          }
                          lVar5 = *(long *)(unaff_x19 + 0x20);
                          uVar2 = FUN_026c2bbc(uVar2,unaff_w21,0x19);
                          if (lVar5 != 0) {
                            lVar3 = *(long *)(lVar5 + 0x10);
                            lVar4 = *unaff_x23;
                            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                            if (lVar3 != 0) {
                              uVar1 = *(uint *)(lVar5 + 0x18);
                              if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                                uVar2 = thunk_DrawStatusPanel();
                              }
                              else {
                                uVar2 = FUN_03aa5c54(lVar5,uVar2,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) +
                                                      0x70));
                              }
                              lVar5 = *(long *)(unaff_x19 + 0x20);
                              uVar2 = FUN_026c2f38(uVar2,unaff_w21,0x1a);
                              if (lVar5 != 0) {
                                lVar3 = *(long *)(lVar5 + 0x10);
                                lVar4 = *unaff_x23;
                                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                if (lVar3 != 0) {
                                  uVar1 = *(uint *)(lVar5 + 0x18);
                                  if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                                    *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                    *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                                    uVar2 = thunk_DrawStatusPanel();
                                  }
                                  else {
                                    uVar2 = FUN_03aa5c54(lVar5,uVar2,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar4 + 0x20) + 0xc0)
                                                          + 0x70));
                                  }
                                  lVar5 = *(long *)(unaff_x19 + 0x20);
                                  uVar2 = FUN_026c35d0(uVar2,unaff_w21,0x1b);
                                  if (lVar5 != 0) {
                                    lVar3 = *(long *)(lVar5 + 0x10);
                                    lVar4 = *unaff_x23;
                                    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                    if (lVar3 != 0) {
                                      uVar1 = *(uint *)(lVar5 + 0x18);
                                      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                                        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                        *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) = uVar2
                                        ;
                                        uVar2 = thunk_DrawStatusPanel();
                                      }
                                      else {
                                        uVar2 = FUN_03aa5c54(lVar5,uVar2,
                                                             *(undefined8 *)
                                                              (*(long *)(*(long *)(lVar4 + 0x20) +
                                                                        0xc0) + 0x70));
                                      }
                                      lVar5 = *(long *)(unaff_x19 + 0x20);
                                      uVar2 = FUN_026c393c(uVar2,unaff_w21,0x1c);
                                      if (lVar5 != 0) {
                                        lVar3 = *(long *)(lVar5 + 0x10);
                                        lVar4 = *unaff_x23;
                                        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                        if (lVar3 != 0) {
                                          uVar1 = *(uint *)(lVar5 + 0x18);
                                          if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                                            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                            *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) =
                                                 uVar2;
                                            thunk_DrawStatusPanel();
                                          }
                                          else {
                                            FUN_03aa5c54(lVar5,uVar2,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar4 + 0x20) + 0xc0)
                                                          + 0x70));
                                          }
                                          lVar5 = *(long *)(unaff_x20 + 0x20);
                                          if (lVar5 != 0) {
                                            lVar3 = *(long *)(lVar5 + 0x10);
                                            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                            if (lVar3 != 0) {
                                              uVar1 = *(uint *)(lVar5 + 0x18);
                                              if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                                                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                                *(long *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) =
                                                     unaff_x19;
                                                thunk_DrawStatusPanel();
                                                return;
                                              }
                                              FUN_03aa5c54(lVar5);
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

