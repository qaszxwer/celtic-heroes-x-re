
void processDeleteItemReply(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  
  uVar3 = thunk_FUN_02388ee4(*unaff_x28);
  FUN_026e3c5c(uVar3,unaff_w21,unaff_w20,3,0x72);
  uVar4 = thunk_FUN_02388ee4(*unaff_x27);
  FUN_03adfc04(uVar4,*unaff_x26);
  uVar5 = thunk_FUN_02388ee4(*unaff_x28);
  FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,4,0x72,uVar4,*unaff_x29,0);
  puVar2 = PTR_DAT_0509fad0;
  lVar6 = *(long *)(unaff_x19 + 0x28);
  if (lVar6 != 0) {
    lVar7 = *(long *)(lVar6 + 0x10);
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (lVar7 != 0) {
      uVar1 = *(uint *)(lVar6 + 0x18);
      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar1 + 1;
        puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
        *puVar8 = unaff_x25;
        thunk_DrawStatusPanel(puVar8);
      }
      else {
        FUN_03aa5c54();
      }
      lVar6 = *(long *)(unaff_x19 + 0x28);
      if (lVar6 != 0) {
        lVar7 = *(long *)(lVar6 + 0x10);
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar7 != 0) {
          uVar1 = *(uint *)(lVar6 + 0x18);
          if (uVar1 < *(uint *)(lVar7 + 0x18)) {
            *(uint *)(lVar6 + 0x18) = uVar1 + 1;
            puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
            *puVar8 = unaff_x24;
            thunk_DrawStatusPanel(puVar8);
          }
          else {
            FUN_03aa5c54();
          }
          lVar6 = *(long *)(unaff_x19 + 0x28);
          if (lVar6 != 0) {
            lVar7 = *(long *)(lVar6 + 0x10);
            lVar9 = *(long *)puVar2;
            *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
            if (lVar7 != 0) {
              uVar1 = *(uint *)(lVar6 + 0x18);
              if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                *puVar8 = uVar3;
                thunk_DrawStatusPanel(puVar8,uVar3);
              }
              else {
                FUN_03aa5c54(lVar6,uVar3,
                             *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              }
              lVar6 = *(long *)(unaff_x19 + 0x28);
              if (lVar6 != 0) {
                lVar7 = *(long *)(lVar6 + 0x10);
                lVar9 = *(long *)puVar2;
                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                if (lVar7 != 0) {
                  uVar1 = *(uint *)(lVar6 + 0x18);
                  if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                    *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                    puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar8 = uVar5;
                    thunk_DrawStatusPanel(puVar8,uVar5);
                  }
                  else {
                    FUN_03aa5c54(lVar6,uVar5,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

