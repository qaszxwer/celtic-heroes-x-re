
void readInventoryWithMoney(undefined8 param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int in_w10;
  long unaff_x19;
  long unaff_x20;
  undefined4 unaff_w21;
  long unaff_x22;
  long *unaff_x23;
  
  lVar3 = *(long *)(unaff_x22 + 0x10);
  *(int *)(unaff_x22 + 0x1c) = in_w10 + 1;
  if (lVar3 != 0) {
    uVar1 = *(uint *)(unaff_x22 + 0x18);
    if (uVar1 < *(uint *)(lVar3 + 0x18)) {
      *(uint *)(unaff_x22 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) = param_1;
      uVar2 = thunk_DrawStatusPanel();
    }
    else {
      uVar2 = FUN_03aa5c54();
    }
    lVar3 = *(long *)(unaff_x19 + 0x20);
    uVar2 = FUN_026b45d0(uVar2,unaff_w21,6);
    if (lVar3 != 0) {
      lVar4 = *(long *)(lVar3 + 0x10);
      lVar5 = *unaff_x23;
      *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
      if (lVar4 != 0) {
        uVar1 = *(uint *)(lVar3 + 0x18);
        if (uVar1 < *(uint *)(lVar4 + 0x18)) {
          *(uint *)(lVar3 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
          uVar2 = thunk_DrawStatusPanel();
        }
        else {
          uVar2 = FUN_03aa5c54(lVar3,uVar2,
                               *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
        }
        lVar3 = *(long *)(unaff_x19 + 0x20);
        uVar2 = FUN_026b55c4(uVar2,unaff_w21,7);
        if (lVar3 != 0) {
          lVar4 = *(long *)(lVar3 + 0x10);
          lVar5 = *unaff_x23;
          *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
          if (lVar4 != 0) {
            uVar1 = *(uint *)(lVar3 + 0x18);
            if (uVar1 < *(uint *)(lVar4 + 0x18)) {
              *(uint *)(lVar3 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
              uVar2 = thunk_DrawStatusPanel();
            }
            else {
              uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70)
                                  );
            }
            lVar3 = *(long *)(unaff_x19 + 0x20);
            uVar2 = FUN_026b5e4c(uVar2,unaff_w21,8);
            if (lVar3 != 0) {
              lVar4 = *(long *)(lVar3 + 0x10);
              lVar5 = *unaff_x23;
              *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
              if (lVar4 != 0) {
                uVar1 = *(uint *)(lVar3 + 0x18);
                if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                  *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                  *(undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                  thunk_DrawStatusPanel();
                }
                else {
                  FUN_03aa5c54(lVar3,uVar2,
                               *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
                }
                lVar3 = *(long *)(unaff_x19 + 0x20);
                uVar2 = FUN_026b5f58();
                if (lVar3 != 0) {
                  lVar4 = *(long *)(lVar3 + 0x10);
                  lVar5 = *unaff_x23;
                  *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                  if (lVar4 != 0) {
                    uVar1 = *(uint *)(lVar3 + 0x18);
                    if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                      *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                      *(undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                      uVar2 = thunk_DrawStatusPanel();
                    }
                    else {
                      uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar3 = *(long *)(unaff_x19 + 0x20);
                    uVar2 = FUN_026b7814(uVar2,unaff_w21,10);
                    if (lVar3 != 0) {
                      lVar4 = *(long *)(lVar3 + 0x10);
                      lVar5 = *unaff_x23;
                      *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                      if (lVar4 != 0) {
                        uVar1 = *(uint *)(lVar3 + 0x18);
                        if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                          *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                          *(undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                          uVar2 = thunk_DrawStatusPanel();
                        }
                        else {
                          uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar3 = *(long *)(unaff_x19 + 0x20);
                        uVar2 = FUN_026b7f0c(uVar2,unaff_w21,0xb);
                        if (lVar3 != 0) {
                          lVar4 = *(long *)(lVar3 + 0x10);
                          lVar5 = *unaff_x23;
                          *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                          if (lVar4 != 0) {
                            uVar1 = *(uint *)(lVar3 + 0x18);
                            if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                              *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                              *(undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                              thunk_DrawStatusPanel();
                            }
                            else {
                              FUN_03aa5c54(lVar3,uVar2,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
                            }
                            lVar3 = *(long *)(unaff_x19 + 0x20);
                            uVar2 = FUN_026b85ac();
                            if (lVar3 != 0) {
                              lVar4 = *(long *)(lVar3 + 0x10);
                              lVar5 = *unaff_x23;
                              *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                              if (lVar4 != 0) {
                                uVar1 = *(uint *)(lVar3 + 0x18);
                                if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                  *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                  *(undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                                  uVar2 = thunk_DrawStatusPanel();
                                }
                                else {
                                  uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                       *(undefined8 *)
                                                        (*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) +
                                                        0x70));
                                }
                                lVar3 = *(long *)(unaff_x19 + 0x20);
                                uVar2 = FUN_026b9808(uVar2,unaff_w21,0xd);
                                if (lVar3 != 0) {
                                  lVar4 = *(long *)(lVar3 + 0x10);
                                  lVar5 = *unaff_x23;
                                  *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                                  if (lVar4 != 0) {
                                    uVar1 = *(uint *)(lVar3 + 0x18);
                                    if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                      *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                      *(undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                                      uVar2 = thunk_DrawStatusPanel();
                                    }
                                    else {
                                      uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                           *(undefined8 *)
                                                            (*(long *)(*(long *)(lVar5 + 0x20) +
                                                                      0xc0) + 0x70));
                                    }
                                    lVar3 = *(long *)(unaff_x19 + 0x20);
                                    uVar2 = FUN_026ba1e4(uVar2,unaff_w21,0xe);
                                    if (lVar3 != 0) {
                                      lVar4 = *(long *)(lVar3 + 0x10);
                                      lVar5 = *unaff_x23;
                                      *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                                      if (lVar4 != 0) {
                                        uVar1 = *(uint *)(lVar3 + 0x18);
                                        if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                          *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                          *(undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20) =
                                               uVar2;
                                          uVar2 = thunk_DrawStatusPanel();
                                        }
                                        else {
                                          uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                               *(undefined8 *)
                                                                (*(long *)(*(long *)(lVar5 + 0x20) +
                                                                          0xc0) + 0x70));
                                        }
                                        lVar3 = *(long *)(unaff_x19 + 0x20);
                                        uVar2 = FUN_026bc9a4(uVar2,unaff_w21,0xf);
                                        if (lVar3 != 0) {
                                          lVar4 = *(long *)(lVar3 + 0x10);
                                          lVar5 = *unaff_x23;
                                          *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                                          if (lVar4 != 0) {
                                            uVar1 = *(uint *)(lVar3 + 0x18);
                                            if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                              *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                              *(undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20) =
                                                   uVar2;
                                              uVar2 = thunk_DrawStatusPanel();
                                            }
                                            else {
                                              uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                                   *(undefined8 *)
                                                                    (*(long *)(*(long *)(lVar5 + 
                                                  0x20) + 0xc0) + 0x70));
                                            }
                                            lVar3 = *(long *)(unaff_x19 + 0x20);
                                            uVar2 = FUN_026bd288(uVar2,unaff_w21,0x10);
                                            if (lVar3 != 0) {
                                              lVar4 = *(long *)(lVar3 + 0x10);
                                              lVar5 = *unaff_x23;
                                              *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                                              if (lVar4 != 0) {
                                                uVar1 = *(uint *)(lVar3 + 0x18);
                                                if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                                  *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                                  *(undefined8 *)
                                                   (lVar4 + (long)(int)uVar1 * 8 + 0x20) = uVar2;
                                                  uVar2 = thunk_DrawStatusPanel();
                                                }
                                                else {
                                                  uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                                       *(undefined8 *)
                                                                        (*(long *)(*(long *)(lVar5 +
                                                                                            0x20) +
                                                                                  0xc0) + 0x70));
                                                }
                                                lVar3 = *(long *)(unaff_x19 + 0x20);
                                                uVar2 = FUN_026bdcb4(uVar2,unaff_w21,0x11);
                                                if (lVar3 != 0) {
                                                  lVar4 = *(long *)(lVar3 + 0x10);
                                                  lVar5 = *unaff_x23;
                                                  *(int *)(lVar3 + 0x1c) =
                                                       *(int *)(lVar3 + 0x1c) + 1;
                                                  if (lVar4 != 0) {
                                                    uVar1 = *(uint *)(lVar3 + 0x18);
                                                    if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                                      *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                                      *(undefined8 *)
                                                       (lVar4 + (long)(int)uVar1 * 8 + 0x20) = uVar2
                                                      ;
                                                      uVar2 = thunk_DrawStatusPanel();
                                                    }
                                                    else {
                                                      uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                                           *(undefined8 *)
                                                                            (*(long *)(*(long *)(
                                                  lVar5 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar3 = *(long *)(unaff_x19 + 0x20);
                                                  uVar2 = FUN_026baa28(uVar2,unaff_w21,0x12);
                                                  if (lVar3 != 0) {
                                                    lVar4 = *(long *)(lVar3 + 0x10);
                                                    lVar5 = *unaff_x23;
                                                    *(int *)(lVar3 + 0x1c) =
                                                         *(int *)(lVar3 + 0x1c) + 1;
                                                    if (lVar4 != 0) {
                                                      uVar1 = *(uint *)(lVar3 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                                        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar4 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar2;
                                                        uVar2 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar5 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar3 = *(long *)(unaff_x19 + 0x20);
                                                  uVar2 = func_0x026bae78(uVar2,unaff_w21,0x13);
                                                  if (lVar3 != 0) {
                                                    lVar4 = *(long *)(lVar3 + 0x10);
                                                    lVar5 = *unaff_x23;
                                                    *(int *)(lVar3 + 0x1c) =
                                                         *(int *)(lVar3 + 0x1c) + 1;
                                                    if (lVar4 != 0) {
                                                      uVar1 = *(uint *)(lVar3 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                                        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar4 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar2;
                                                        uVar2 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar5 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar3 = *(long *)(unaff_x19 + 0x20);
                                                  uVar2 = FUN_026be448(uVar2,unaff_w21,0x14);
                                                  if (lVar3 != 0) {
                                                    lVar4 = *(long *)(lVar3 + 0x10);
                                                    lVar5 = *unaff_x23;
                                                    *(int *)(lVar3 + 0x1c) =
                                                         *(int *)(lVar3 + 0x1c) + 1;
                                                    if (lVar4 != 0) {
                                                      uVar1 = *(uint *)(lVar3 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                                        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar4 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar2;
                                                        uVar2 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar5 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar3 = *(long *)(unaff_x19 + 0x20);
                                                  uVar2 = func_0x026bbc30(uVar2,unaff_w21,0x15);
                                                  if (lVar3 != 0) {
                                                    lVar4 = *(long *)(lVar3 + 0x10);
                                                    lVar5 = *unaff_x23;
                                                    *(int *)(lVar3 + 0x1c) =
                                                         *(int *)(lVar3 + 0x1c) + 1;
                                                    if (lVar4 != 0) {
                                                      uVar1 = *(uint *)(lVar3 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                                        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar4 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar2;
                                                        uVar2 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar5 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar3 = *(long *)(unaff_x19 + 0x20);
                                                  uVar2 = func_0x026bb574(uVar2,unaff_w21,0x16);
                                                  if (lVar3 != 0) {
                                                    lVar4 = *(long *)(lVar3 + 0x10);
                                                    lVar5 = *unaff_x23;
                                                    *(int *)(lVar3 + 0x1c) =
                                                         *(int *)(lVar3 + 0x1c) + 1;
                                                    if (lVar4 != 0) {
                                                      uVar1 = *(uint *)(lVar3 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                                        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar4 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar2;
                                                        uVar2 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar5 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar3 = *(long *)(unaff_x19 + 0x20);
                                                  uVar2 = func_0x026bc330(uVar2,unaff_w21,0x17);
                                                  if (lVar3 != 0) {
                                                    lVar4 = *(long *)(lVar3 + 0x10);
                                                    lVar5 = *unaff_x23;
                                                    *(int *)(lVar3 + 0x1c) =
                                                         *(int *)(lVar3 + 0x1c) + 1;
                                                    if (lVar4 != 0) {
                                                      uVar1 = *(uint *)(lVar3 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                                        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar4 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar2;
                                                        uVar2 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar5 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar3 = *(long *)(unaff_x19 + 0x20);
                                                  uVar2 = FUN_026c209c(uVar2,unaff_w21,0x18);
                                                  if (lVar3 != 0) {
                                                    lVar4 = *(long *)(lVar3 + 0x10);
                                                    lVar5 = *unaff_x23;
                                                    *(int *)(lVar3 + 0x1c) =
                                                         *(int *)(lVar3 + 0x1c) + 1;
                                                    if (lVar4 != 0) {
                                                      uVar1 = *(uint *)(lVar3 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                                        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar4 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar2;
                                                        uVar2 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar5 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar3 = *(long *)(unaff_x19 + 0x20);
                                                  uVar2 = FUN_026c2bbc(uVar2,unaff_w21,0x19);
                                                  if (lVar3 != 0) {
                                                    lVar4 = *(long *)(lVar3 + 0x10);
                                                    lVar5 = *unaff_x23;
                                                    *(int *)(lVar3 + 0x1c) =
                                                         *(int *)(lVar3 + 0x1c) + 1;
                                                    if (lVar4 != 0) {
                                                      uVar1 = *(uint *)(lVar3 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                                        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar4 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar2;
                                                        uVar2 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar5 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar3 = *(long *)(unaff_x19 + 0x20);
                                                  uVar2 = FUN_026c2f38(uVar2,unaff_w21,0x1a);
                                                  if (lVar3 != 0) {
                                                    lVar4 = *(long *)(lVar3 + 0x10);
                                                    lVar5 = *unaff_x23;
                                                    *(int *)(lVar3 + 0x1c) =
                                                         *(int *)(lVar3 + 0x1c) + 1;
                                                    if (lVar4 != 0) {
                                                      uVar1 = *(uint *)(lVar3 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                                        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar4 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar2;
                                                        uVar2 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar5 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar3 = *(long *)(unaff_x19 + 0x20);
                                                  uVar2 = FUN_026c35d0(uVar2,unaff_w21,0x1b);
                                                  if (lVar3 != 0) {
                                                    lVar4 = *(long *)(lVar3 + 0x10);
                                                    lVar5 = *unaff_x23;
                                                    *(int *)(lVar3 + 0x1c) =
                                                         *(int *)(lVar3 + 0x1c) + 1;
                                                    if (lVar4 != 0) {
                                                      uVar1 = *(uint *)(lVar3 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                                        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar4 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar2;
                                                        uVar2 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar2 = FUN_03aa5c54(lVar3,uVar2,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar5 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar3 = *(long *)(unaff_x19 + 0x20);
                                                  uVar2 = FUN_026c393c(uVar2,unaff_w21,0x1c);
                                                  if (lVar3 != 0) {
                                                    lVar4 = *(long *)(lVar3 + 0x10);
                                                    lVar5 = *unaff_x23;
                                                    *(int *)(lVar3 + 0x1c) =
                                                         *(int *)(lVar3 + 0x1c) + 1;
                                                    if (lVar4 != 0) {
                                                      uVar1 = *(uint *)(lVar3 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                                        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar4 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar2;
                                                        thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        FUN_03aa5c54(lVar3,uVar2,
                                                                     *(undefined8 *)
                                                                      (*(long *)(*(long *)(lVar5 + 
                                                  0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar3 = *(long *)(unaff_x20 + 0x20);
                                                  if (lVar3 != 0) {
                                                    lVar4 = *(long *)(lVar3 + 0x10);
                                                    *(int *)(lVar3 + 0x1c) =
                                                         *(int *)(lVar3 + 0x1c) + 1;
                                                    if (lVar4 != 0) {
                                                      uVar1 = *(uint *)(lVar3 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                                                        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                                                        *(long *)(lVar4 + (long)(int)uVar1 * 8 +
                                                                 0x20) = unaff_x19;
                                                        thunk_DrawStatusPanel();
                                                        return;
                                                      }
                                                      FUN_03aa5c54(lVar3);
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

