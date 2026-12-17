
void requestAttributeUpdate(undefined8 param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long unaff_x19;
  long unaff_x20;
  undefined4 unaff_w21;
  long unaff_x22;
  long *unaff_x23;
  
  lVar3 = *(long *)(unaff_x22 + 0x10);
  *(int *)(unaff_x22 + 0x1c) = *(int *)(unaff_x22 + 0x1c) + 1;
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
    uVar2 = func_0x026c209c(uVar2,unaff_w21,0x18);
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
        uVar2 = FUN_026c2bbc(uVar2,unaff_w21,0x19);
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
            uVar2 = FUN_026c2f38(uVar2,unaff_w21,0x1a);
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
                uVar2 = FUN_026c35d0(uVar2,unaff_w21,0x1b);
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
                    uVar2 = func_0x026c393c(uVar2,unaff_w21,0x1c);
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
                        lVar3 = *(long *)(unaff_x20 + 0x20);
                        if (lVar3 != 0) {
                          lVar4 = *(long *)(lVar3 + 0x10);
                          *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                          if (lVar4 != 0) {
                            uVar1 = *(uint *)(lVar3 + 0x18);
                            if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                              *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                              *(long *)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = unaff_x19;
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

