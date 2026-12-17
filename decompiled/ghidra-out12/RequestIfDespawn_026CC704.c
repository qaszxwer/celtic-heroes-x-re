
void RequestIfDespawn(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 *unaff_x29;
  
  FUN_03adfc04();
  uVar3 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_026e3c5c(uVar3,unaff_w21,unaff_w20,5,0x22);
  puVar2 = PTR_DAT_0509fad0;
  lVar4 = *(long *)(unaff_x19 + 0x28);
  if (lVar4 != 0) {
    lVar5 = *(long *)(lVar4 + 0x10);
    *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
    if (lVar5 != 0) {
      uVar1 = *(uint *)(lVar4 + 0x18);
      if (uVar1 < *(uint *)(lVar5 + 0x18)) {
        *(uint *)(lVar4 + 0x18) = uVar1 + 1;
        puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
        *puVar6 = unaff_x25;
        thunk_DrawStatusPanel(puVar6);
      }
      else {
        FUN_03aa5c54();
      }
      lVar4 = *(long *)(unaff_x19 + 0x28);
      if (lVar4 != 0) {
        lVar5 = *(long *)(lVar4 + 0x10);
        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
        if (lVar5 != 0) {
          uVar1 = *(uint *)(lVar4 + 0x18);
          if (uVar1 < *(uint *)(lVar5 + 0x18)) {
            *(uint *)(lVar4 + 0x18) = uVar1 + 1;
            puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
            *puVar6 = unaff_x23;
            thunk_DrawStatusPanel(puVar6);
          }
          else {
            FUN_03aa5c54();
          }
          lVar4 = *(long *)(unaff_x19 + 0x28);
          if (lVar4 != 0) {
            lVar5 = *(long *)(lVar4 + 0x10);
            *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
            if (lVar5 != 0) {
              uVar1 = *(uint *)(lVar4 + 0x18);
              if (uVar1 < *(uint *)(lVar5 + 0x18)) {
                *(uint *)(lVar4 + 0x18) = uVar1 + 1;
                puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
                *puVar6 = unaff_x22;
                thunk_DrawStatusPanel(puVar6);
              }
              else {
                FUN_03aa5c54();
              }
              lVar4 = *(long *)(unaff_x19 + 0x28);
              if (lVar4 != 0) {
                lVar5 = *(long *)(lVar4 + 0x10);
                *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                if (lVar5 != 0) {
                  uVar1 = *(uint *)(lVar4 + 0x18);
                  if (uVar1 < *(uint *)(lVar5 + 0x18)) {
                    *(uint *)(lVar4 + 0x18) = uVar1 + 1;
                    puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar6 = unaff_x26;
                    thunk_DrawStatusPanel(puVar6);
                  }
                  else {
                    FUN_03aa5c54();
                  }
                  lVar4 = *(long *)(unaff_x19 + 0x28);
                  if (lVar4 != 0) {
                    lVar5 = *(long *)(lVar4 + 0x10);
                    lVar7 = *(long *)puVar2;
                    *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                    if (lVar5 != 0) {
                      uVar1 = *(uint *)(lVar4 + 0x18);
                      if (uVar1 < *(uint *)(lVar5 + 0x18)) {
                        *(uint *)(lVar4 + 0x18) = uVar1 + 1;
                        puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
                        *puVar6 = uVar3;
                        thunk_DrawStatusPanel(puVar6,uVar3);
                      }
                      else {
                        FUN_03aa5c54(lVar4,uVar3,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

