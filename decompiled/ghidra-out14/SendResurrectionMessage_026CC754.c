
void SendResurrectionMessage(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  int in_w10;
  long unaff_x19;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  
  *(int *)(param_2 + 0x1c) = in_w10 + 1;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_2 + 0x18);
    if (uVar1 < *(uint *)(param_1 + 0x18)) {
      *(uint *)(param_2 + 0x18) = uVar1 + 1;
      puVar3 = (undefined8 *)(param_1 + (long)(int)uVar1 * 8 + 0x20);
      *puVar3 = unaff_x25;
      thunk_DrawStatusPanel(puVar3);
    }
    else {
      FUN_03aa5c54();
    }
    lVar2 = *(long *)(unaff_x19 + 0x28);
    if (lVar2 != 0) {
      lVar4 = *(long *)(lVar2 + 0x10);
      *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
      if (lVar4 != 0) {
        uVar1 = *(uint *)(lVar2 + 0x18);
        if (uVar1 < *(uint *)(lVar4 + 0x18)) {
          *(uint *)(lVar2 + 0x18) = uVar1 + 1;
          puVar3 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
          *puVar3 = unaff_x23;
          thunk_DrawStatusPanel(puVar3);
        }
        else {
          FUN_03aa5c54();
        }
        lVar2 = *(long *)(unaff_x19 + 0x28);
        if (lVar2 != 0) {
          lVar4 = *(long *)(lVar2 + 0x10);
          *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
          if (lVar4 != 0) {
            uVar1 = *(uint *)(lVar2 + 0x18);
            if (uVar1 < *(uint *)(lVar4 + 0x18)) {
              *(uint *)(lVar2 + 0x18) = uVar1 + 1;
              puVar3 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
              *puVar3 = unaff_x22;
              thunk_DrawStatusPanel(puVar3);
            }
            else {
              FUN_03aa5c54();
            }
            lVar2 = *(long *)(unaff_x19 + 0x28);
            if (lVar2 != 0) {
              lVar4 = *(long *)(lVar2 + 0x10);
              *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
              if (lVar4 != 0) {
                uVar1 = *(uint *)(lVar2 + 0x18);
                if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                  *(uint *)(lVar2 + 0x18) = uVar1 + 1;
                  puVar3 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar3 = unaff_x26;
                  thunk_DrawStatusPanel(puVar3);
                }
                else {
                  FUN_03aa5c54();
                }
                lVar2 = *(long *)(unaff_x19 + 0x28);
                if (lVar2 != 0) {
                  lVar4 = *(long *)(lVar2 + 0x10);
                  *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
                  if (lVar4 != 0) {
                    uVar1 = *(uint *)(lVar2 + 0x18);
                    if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                      *(uint *)(lVar2 + 0x18) = uVar1 + 1;
                      puVar3 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar3 = unaff_x24;
                      thunk_DrawStatusPanel(puVar3);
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

