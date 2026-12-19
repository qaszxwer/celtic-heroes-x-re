
void SendBuySlotOfferMessage(undefined8 param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long unaff_x19;
  long unaff_x20;
  undefined4 unaff_w21;
  long lVar5;
  long *unaff_x23;
  
  lVar5 = *(long *)(unaff_x19 + 0x20);
  uVar2 = FUN_02691100(param_1,unaff_w21,3);
  if (lVar5 != 0) {
    lVar3 = *(long *)(lVar5 + 0x10);
    lVar4 = *unaff_x23;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar3 != 0) {
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
        thunk_DrawStatusPanel();
      }
      else {
        FUN_03AA5C54(lVar5,uVar2,*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
      }
      lVar5 = *(long *)(unaff_x19 + 0x20);
      uVar2 = FUN_026918F8();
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
            uVar2 = FUN_03AA5C54(lVar5,uVar2,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
          }
          lVar5 = *(long *)(unaff_x19 + 0x20);
          uVar2 = FUN_02692000(uVar2,unaff_w21,5);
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
                uVar2 = FUN_03AA5C54(lVar5,uVar2,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
              }
              lVar5 = *(long *)(unaff_x19 + 0x20);
              uVar2 = FUN_02692848(uVar2,unaff_w21,6);
              if (lVar5 != 0) {
                lVar3 = *(long *)(lVar5 + 0x10);
                lVar4 = *unaff_x23;
                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                if (lVar3 != 0) {
                  uVar1 = *(uint *)(lVar5 + 0x18);
                  if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                    *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                    *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                    thunk_DrawStatusPanel();
                  }
                  else {
                    FUN_03AA5C54(lVar5,uVar2,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar5 = *(long *)(unaff_x19 + 0x20);
                  uVar2 = FUN_02693038();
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
                        uVar2 = FUN_03AA5C54(lVar5,uVar2,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar5 = *(long *)(unaff_x19 + 0x20);
                      uVar2 = FUN_02693894(uVar2,unaff_w21,8);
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
                            uVar2 = FUN_03AA5C54(lVar5,uVar2,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70)
                                                );
                          }
                          lVar5 = *(long *)(unaff_x19 + 0x20);
                          uVar2 = FUN_026941D0(uVar2,unaff_w21,9);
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
                                uVar2 = FUN_03AA5C54(lVar5,uVar2,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) +
                                                      0x70));
                              }
                              lVar5 = *(long *)(unaff_x19 + 0x20);
                              uVar2 = FUN_02694944(uVar2,unaff_w21,10);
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
                                    uVar2 = FUN_03AA5C54(lVar5,uVar2,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar4 + 0x20) + 0xc0)
                                                          + 0x70));
                                  }
                                  lVar5 = *(long *)(unaff_x19 + 0x20);
                                  uVar2 = FUN_0269513C(uVar2,unaff_w21,0xb);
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
                                        uVar2 = FUN_03AA5C54(lVar5,uVar2,
                                                             *(undefined8 *)
                                                              (*(long *)(*(long *)(lVar4 + 0x20) +
                                                                        0xc0) + 0x70));
                                      }
                                      lVar5 = *(long *)(unaff_x19 + 0x20);
                                      uVar2 = FUN_026958B0(uVar2,unaff_w21,0xc);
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
                                            uVar2 = thunk_DrawStatusPanel();
                                          }
                                          else {
                                            uVar2 = FUN_03AA5C54(lVar5,uVar2,
                                                                 *(undefined8 *)
                                                                  (*(long *)(*(long *)(lVar4 + 0x20)
                                                                            + 0xc0) + 0x70));
                                          }
                                          lVar5 = *(long *)(unaff_x19 + 0x20);
                                          uVar2 = FUN_02696100(uVar2,unaff_w21,0xd);
                                          if (lVar5 != 0) {
                                            lVar3 = *(long *)(lVar5 + 0x10);
                                            lVar4 = *unaff_x23;
                                            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                            if (lVar3 != 0) {
                                              uVar1 = *(uint *)(lVar5 + 0x18);
                                              if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                                                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                                *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20)
                                                     = uVar2;
                                                uVar2 = thunk_DrawStatusPanel();
                                              }
                                              else {
                                                uVar2 = FUN_03AA5C54(lVar5,uVar2,
                                                                     *(undefined8 *)
                                                                      (*(long *)(*(long *)(lVar4 + 
                                                  0x20) + 0xc0) + 0x70));
                                              }
                                              lVar5 = *(long *)(unaff_x19 + 0x20);
                                              uVar2 = FUN_02696A0C(uVar2,unaff_w21,0xe);
                                              if (lVar5 != 0) {
                                                lVar3 = *(long *)(lVar5 + 0x10);
                                                lVar4 = *unaff_x23;
                                                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                                                if (lVar3 != 0) {
                                                  uVar1 = *(uint *)(lVar5 + 0x18);
                                                  if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                                                    *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                                    *(undefined8 *)
                                                     (lVar3 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                                                    thunk_DrawStatusPanel();
                                                  }
                                                  else {
                                                    FUN_03AA5C54(lVar5,uVar2,
                                                                 *(undefined8 *)
                                                                  (*(long *)(*(long *)(lVar4 + 0x20)
                                                                            + 0xc0) + 0x70));
                                                  }
                                                  lVar5 = *(long *)(unaff_x20 + 0x20);
                                                  if (lVar5 != 0) {
                                                    lVar3 = *(long *)(lVar5 + 0x10);
                                                    *(int *)(lVar5 + 0x1c) =
                                                         *(int *)(lVar5 + 0x1c) + 1;
                                                    if (lVar3 != 0) {
                                                      uVar1 = *(uint *)(lVar5 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                                                        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                                                        *(long *)(lVar3 + (long)(int)uVar1 * 8 +
                                                                 0x20) = unaff_x19;
                                                        thunk_DrawStatusPanel();
                                                        return;
                                                      }
                                                      FUN_03AA5C54(lVar5);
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
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

