
void OnPlayerConfirmedPedingSlotPurchaseWithPlatinum(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long unaff_x19;
  long unaff_x20;
  undefined4 unaff_w21;
  undefined4 unaff_w22;
  long lVar8;
  undefined8 *unaff_x23;
  
  FUN_0234B264(*(undefined8 *)(param_1 + 0xa50));
  *(undefined1 *)(unaff_x19 + 0x4ad) = 1;
  lVar3 = thunk_FUN_02388EE4(*unaff_x23);
  uVar4 = FUN_026E266C(lVar3,unaff_w21,unaff_w22,0);
  if (lVar3 != 0) {
    lVar8 = *(long *)(lVar3 + 0x20);
    uVar4 = FUN_02688F78(uVar4,unaff_w21,0);
    puVar2 = PTR_DAT_0509fa58;
    if (lVar8 != 0) {
      lVar6 = *(long *)(lVar8 + 0x10);
      lVar7 = *(long *)PTR_DAT_0509fa58;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (lVar6 != 0) {
        uVar1 = *(uint *)(lVar8 + 0x18);
        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
          uVar4 = thunk_DrawStatusPanel();
        }
        else {
          uVar4 = FUN_03AA5C54(lVar8,uVar4,
                               *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
        lVar8 = *(long *)(lVar3 + 0x20);
        uVar4 = FUN_0268982C(uVar4,unaff_w21,1);
        if (lVar8 != 0) {
          lVar6 = *(long *)(lVar8 + 0x10);
          lVar7 = *(long *)puVar2;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar6 != 0) {
            uVar1 = *(uint *)(lVar8 + 0x18);
            if (uVar1 < *(uint *)(lVar6 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
              uVar4 = thunk_DrawStatusPanel();
            }
            else {
              uVar4 = FUN_03AA5C54(lVar8,uVar4,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70)
                                  );
            }
            lVar8 = *(long *)(lVar3 + 0x20);
            uVar4 = FUN_0268A09C(uVar4,unaff_w21,2);
            if (lVar8 != 0) {
              lVar6 = *(long *)(lVar8 + 0x10);
              lVar7 = *(long *)puVar2;
              *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
              if (lVar6 != 0) {
                uVar1 = *(uint *)(lVar8 + 0x18);
                if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                  *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                  *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                  uVar4 = thunk_DrawStatusPanel();
                }
                else {
                  uVar4 = FUN_03AA5C54(lVar8,uVar4,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
                }
                lVar8 = *(long *)(lVar3 + 0x20);
                uVar4 = FUN_0268A88C(uVar4,unaff_w21,3);
                if (lVar8 != 0) {
                  lVar6 = *(long *)(lVar8 + 0x10);
                  lVar7 = *(long *)puVar2;
                  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                  if (lVar6 != 0) {
                    uVar1 = *(uint *)(lVar8 + 0x18);
                    if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                      *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                      *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                      uVar4 = thunk_DrawStatusPanel();
                    }
                    else {
                      uVar4 = FUN_03AA5C54(lVar8,uVar4,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar8 = *(long *)(lVar3 + 0x20);
                    uVar4 = FUN_0268B0A0(uVar4,unaff_w21,4);
                    if (lVar8 != 0) {
                      lVar6 = *(long *)(lVar8 + 0x10);
                      lVar7 = *(long *)puVar2;
                      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                      if (lVar6 != 0) {
                        uVar1 = *(uint *)(lVar8 + 0x18);
                        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                          *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                          uVar4 = thunk_DrawStatusPanel();
                        }
                        else {
                          uVar4 = FUN_03AA5C54(lVar8,uVar4,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar8 = *(long *)(lVar3 + 0x20);
                        uVar4 = FUN_0268BA20(uVar4,unaff_w21,5);
                        if (lVar8 != 0) {
                          lVar6 = *(long *)(lVar8 + 0x10);
                          lVar7 = *(long *)puVar2;
                          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                          if (lVar6 != 0) {
                            uVar1 = *(uint *)(lVar8 + 0x18);
                            if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                              *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                              uVar4 = thunk_DrawStatusPanel();
                            }
                            else {
                              uVar4 = FUN_03AA5C54(lVar8,uVar4,
                                                   *(undefined8 *)
                                                    (*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) +
                                                    0x70));
                            }
                            lVar8 = *(long *)(lVar3 + 0x20);
                            uVar4 = FUN_0268C20C(uVar4,unaff_w21,6);
                            if (lVar8 != 0) {
                              lVar6 = *(long *)(lVar8 + 0x10);
                              lVar7 = *(long *)puVar2;
                              *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                              if (lVar6 != 0) {
                                uVar1 = *(uint *)(lVar8 + 0x18);
                                if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                                  *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                                  *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                                  uVar4 = thunk_DrawStatusPanel();
                                }
                                else {
                                  uVar4 = FUN_03AA5C54(lVar8,uVar4,
                                                       *(undefined8 *)
                                                        (*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) +
                                                        0x70));
                                }
                                lVar8 = *(long *)(lVar3 + 0x20);
                                uVar4 = FUN_0268CA84(uVar4,unaff_w21,7);
                                if (lVar8 != 0) {
                                  lVar6 = *(long *)(lVar8 + 0x10);
                                  lVar7 = *(long *)puVar2;
                                  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                                  if (lVar6 != 0) {
                                    uVar1 = *(uint *)(lVar8 + 0x18);
                                    if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                                      *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                                      *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                                      uVar4 = thunk_DrawStatusPanel();
                                    }
                                    else {
                                      uVar4 = FUN_03AA5C54(lVar8,uVar4,
                                                           *(undefined8 *)
                                                            (*(long *)(*(long *)(lVar7 + 0x20) +
                                                                      0xc0) + 0x70));
                                    }
                                    lVar8 = *(long *)(lVar3 + 0x20);
                                    uVar4 = FUN_0268D0DC(uVar4,unaff_w21,8);
                                    if (lVar8 != 0) {
                                      lVar6 = *(long *)(lVar8 + 0x10);
                                      lVar7 = *(long *)puVar2;
                                      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                                      if (lVar6 != 0) {
                                        uVar1 = *(uint *)(lVar8 + 0x18);
                                        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                                          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                                          *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) =
                                               uVar4;
                                          uVar4 = thunk_DrawStatusPanel();
                                        }
                                        else {
                                          uVar4 = FUN_03AA5C54(lVar8,uVar4,
                                                               *(undefined8 *)
                                                                (*(long *)(*(long *)(lVar7 + 0x20) +
                                                                          0xc0) + 0x70));
                                        }
                                        lVar8 = *(long *)(lVar3 + 0x20);
                                        uVar4 = FUN_0268D83C(uVar4,unaff_w21,9);
                                        if (lVar8 != 0) {
                                          lVar6 = *(long *)(lVar8 + 0x10);
                                          lVar7 = *(long *)puVar2;
                                          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                                          if (lVar6 != 0) {
                                            uVar1 = *(uint *)(lVar8 + 0x18);
                                            if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                                              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                                              *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) =
                                                   uVar4;
                                              uVar4 = thunk_DrawStatusPanel();
                                            }
                                            else {
                                              uVar4 = FUN_03AA5C54(lVar8,uVar4,
                                                                   *(undefined8 *)
                                                                    (*(long *)(*(long *)(lVar7 + 
                                                  0x20) + 0xc0) + 0x70));
                                            }
                                            lVar8 = *(long *)(lVar3 + 0x20);
                                            uVar4 = FUN_0268E25C(uVar4,unaff_w21,10);
                                            if (lVar8 != 0) {
                                              lVar6 = *(long *)(lVar8 + 0x10);
                                              lVar7 = *(long *)puVar2;
                                              *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                                              if (lVar6 != 0) {
                                                uVar1 = *(uint *)(lVar8 + 0x18);
                                                if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                                                  *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                                                  *(undefined8 *)
                                                   (lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                                                  uVar4 = thunk_DrawStatusPanel();
                                                }
                                                else {
                                                  uVar4 = FUN_03AA5C54(lVar8,uVar4,
                                                                       *(undefined8 *)
                                                                        (*(long *)(*(long *)(lVar7 +
                                                                                            0x20) +
                                                                                  0xc0) + 0x70));
                                                }
                                                lVar8 = *(long *)(lVar3 + 0x20);
                                                uVar4 = FUN_0268EA08(uVar4,unaff_w21,0xb);
                                                if (lVar8 != 0) {
                                                  lVar6 = *(long *)(lVar8 + 0x10);
                                                  lVar7 = *(long *)puVar2;
                                                  *(int *)(lVar8 + 0x1c) =
                                                       *(int *)(lVar8 + 0x1c) + 1;
                                                  if (lVar6 != 0) {
                                                    uVar1 = *(uint *)(lVar8 + 0x18);
                                                    if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                                                      *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                                                      *(undefined8 *)
                                                       (lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar4
                                                      ;
                                                      uVar4 = thunk_DrawStatusPanel();
                                                    }
                                                    else {
                                                      uVar4 = FUN_03AA5C54(lVar8,uVar4,
                                                                           *(undefined8 *)
                                                                            (*(long *)(*(long *)(
                                                  lVar7 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar8 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_0268F14C(uVar4,unaff_w21,0xc);
                                                  if (lVar8 != 0) {
                                                    lVar6 = *(long *)(lVar8 + 0x10);
                                                    lVar7 = *(long *)puVar2;
                                                    *(int *)(lVar8 + 0x1c) =
                                                         *(int *)(lVar8 + 0x1c) + 1;
                                                    if (lVar6 != 0) {
                                                      uVar1 = *(uint *)(lVar8 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                                                        *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar6 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        FUN_03AA5C54(lVar8,uVar4,
                                                                     *(undefined8 *)
                                                                      (*(long *)(*(long *)(lVar7 + 
                                                  0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar8 = *(long *)(unaff_x20 + 0x20);
                                                  if (lVar8 != 0) {
                                                    lVar6 = *(long *)(lVar8 + 0x10);
                                                    lVar7 = *(long *)PTR_DAT_0509fa60;
                                                    *(int *)(lVar8 + 0x1c) =
                                                         *(int *)(lVar8 + 0x1c) + 1;
                                                    if (lVar6 != 0) {
                                                      uVar1 = *(uint *)(lVar8 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                                                        *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                                                        plVar5 = (long *)(lVar6 + (long)(int)uVar1 *
                                                                                  8 + 0x20);
                                                        *plVar5 = lVar3;
                                                        thunk_DrawStatusPanel(plVar5,lVar3);
                                                        return;
                                                      }
                                                      FUN_03AA5C54(lVar8,lVar3,
                                                                   *(undefined8 *)
                                                                    (*(long *)(*(long *)(lVar7 + 
                                                  0x20) + 0xc0) + 0x70));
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

