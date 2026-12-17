
void SendSteamPurchaseValidationRequest(void)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long unaff_x19;
  long *unaff_x20;
  undefined8 unaff_x25;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  
  lVar2 = *(long *)(unaff_x19 + 0x28);
  if (lVar2 != 0) {
    lVar3 = *(long *)(lVar2 + 0x10);
    lVar5 = *unaff_x20;
    *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
    if (lVar3 != 0) {
      uVar1 = *(uint *)(lVar2 + 0x18);
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        *(uint *)(lVar2 + 0x18) = uVar1 + 1;
        puVar4 = (undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
        *puVar4 = in_stack_00000038;
        thunk_DrawStatusPanel(puVar4);
      }
      else {
        FUN_03aa5c54(lVar2,in_stack_00000038,
                     *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
      lVar2 = *(long *)(unaff_x19 + 0x28);
      if (lVar2 != 0) {
        lVar3 = *(long *)(lVar2 + 0x10);
        lVar5 = *unaff_x20;
        *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
        if (lVar3 != 0) {
          uVar1 = *(uint *)(lVar2 + 0x18);
          if (uVar1 < *(uint *)(lVar3 + 0x18)) {
            *(uint *)(lVar2 + 0x18) = uVar1 + 1;
            puVar4 = (undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
            *puVar4 = in_stack_00000030;
            thunk_DrawStatusPanel(puVar4);
          }
          else {
            FUN_03aa5c54(lVar2,in_stack_00000030,
                         *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
          }
          lVar2 = *(long *)(unaff_x19 + 0x28);
          if (lVar2 != 0) {
            lVar3 = *(long *)(lVar2 + 0x10);
            lVar5 = *unaff_x20;
            *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
            if (lVar3 != 0) {
              uVar1 = *(uint *)(lVar2 + 0x18);
              if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                *(uint *)(lVar2 + 0x18) = uVar1 + 1;
                puVar4 = (undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
                *puVar4 = in_stack_00000028;
                thunk_DrawStatusPanel(puVar4);
              }
              else {
                FUN_03aa5c54(lVar2,in_stack_00000028,
                             *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
              }
              lVar2 = *(long *)(unaff_x19 + 0x28);
              if (lVar2 != 0) {
                lVar3 = *(long *)(lVar2 + 0x10);
                lVar5 = *unaff_x20;
                *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
                if (lVar3 != 0) {
                  uVar1 = *(uint *)(lVar2 + 0x18);
                  if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                    *(uint *)(lVar2 + 0x18) = uVar1 + 1;
                    puVar4 = (undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar4 = in_stack_00000020;
                    thunk_DrawStatusPanel(puVar4);
                  }
                  else {
                    FUN_03aa5c54(lVar2,in_stack_00000020,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar2 = *(long *)(unaff_x19 + 0x28);
                  if (lVar2 != 0) {
                    lVar3 = *(long *)(lVar2 + 0x10);
                    lVar5 = *unaff_x20;
                    *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
                    if (lVar3 != 0) {
                      uVar1 = *(uint *)(lVar2 + 0x18);
                      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                        *(uint *)(lVar2 + 0x18) = uVar1 + 1;
                        puVar4 = (undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
                        *puVar4 = in_stack_00000018;
                        thunk_DrawStatusPanel(puVar4);
                      }
                      else {
                        FUN_03aa5c54(lVar2,in_stack_00000018,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar2 = *(long *)(unaff_x19 + 0x28);
                      if (lVar2 != 0) {
                        lVar3 = *(long *)(lVar2 + 0x10);
                        lVar5 = *unaff_x20;
                        *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
                        if (lVar3 != 0) {
                          uVar1 = *(uint *)(lVar2 + 0x18);
                          if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                            *(uint *)(lVar2 + 0x18) = uVar1 + 1;
                            puVar4 = (undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar4 = in_stack_00000010;
                            thunk_DrawStatusPanel(puVar4);
                          }
                          else {
                            FUN_03aa5c54(lVar2,in_stack_00000010,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar2 = *(long *)(unaff_x19 + 0x28);
                          if (lVar2 != 0) {
                            lVar3 = *(long *)(lVar2 + 0x10);
                            *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
                            if (lVar3 != 0) {
                              uVar1 = *(uint *)(lVar2 + 0x18);
                              if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                                *(uint *)(lVar2 + 0x18) = uVar1 + 1;
                                puVar4 = (undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
                                *puVar4 = unaff_x25;
                                thunk_DrawStatusPanel(puVar4);
                              }
                              else {
                                FUN_03aa5c54();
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

