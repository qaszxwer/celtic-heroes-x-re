
void ReadClanBankSlotSettings(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x25;
  long unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  
  uVar3 = thunk_FUN_02388ee4();
  FUN_026e3c5c(uVar3,unaff_w21,unaff_w20,2,0x5f);
  uVar4 = thunk_FUN_02388ee4(*unaff_x28);
  FUN_03adfc04(uVar4,*unaff_x27);
  uVar5 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,3,0x49,uVar4,*(undefined8 *)PTR_DAT_050914a0,0);
  uVar4 = thunk_FUN_02388ee4(*unaff_x28);
  FUN_03adfc04(uVar4,*unaff_x27);
  uVar6 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_026e3c5c(uVar6,unaff_w21,unaff_w20,5,0x22,uVar4,*(undefined8 *)PTR_DAT_050a0238,0);
  puVar2 = PTR_DAT_0509fad0;
  lVar7 = *(long *)(unaff_x26 + 8);
  if (lVar7 != 0) {
    lVar8 = *(long *)(lVar7 + 0x10);
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    if (lVar8 != 0) {
      uVar1 = *(uint *)(lVar7 + 0x18);
      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
        *puVar9 = unaff_x25;
        thunk_DrawStatusPanel(puVar9);
      }
      else {
        FUN_03aa5c54();
      }
      lVar7 = *(long *)(unaff_x19 + 0x28);
      if (lVar7 != 0) {
        lVar8 = *(long *)(lVar7 + 0x10);
        lVar10 = *(long *)puVar2;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar8 != 0) {
          uVar1 = *(uint *)(lVar7 + 0x18);
          if (uVar1 < *(uint *)(lVar8 + 0x18)) {
            *(uint *)(lVar7 + 0x18) = uVar1 + 1;
            puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
            *puVar9 = uVar3;
            thunk_DrawStatusPanel(puVar9,uVar3);
          }
          else {
            FUN_03aa5c54(lVar7,uVar3,
                         *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
          }
          lVar7 = *(long *)(unaff_x19 + 0x28);
          if (lVar7 != 0) {
            lVar8 = *(long *)(lVar7 + 0x10);
            lVar10 = *(long *)puVar2;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar8 != 0) {
              uVar1 = *(uint *)(lVar7 + 0x18);
              if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                *puVar9 = uVar5;
                thunk_DrawStatusPanel(puVar9,uVar5);
              }
              else {
                FUN_03aa5c54(lVar7,uVar5,
                             *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
              }
              lVar7 = *(long *)(unaff_x19 + 0x28);
              if (lVar7 != 0) {
                lVar8 = *(long *)(lVar7 + 0x10);
                lVar10 = *(long *)puVar2;
                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                if (lVar8 != 0) {
                  uVar1 = *(uint *)(lVar7 + 0x18);
                  if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                    *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                    puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar9 = uVar6;
                    thunk_DrawStatusPanel(puVar9,uVar6);
                  }
                  else {
                    FUN_03aa5c54(lVar7,uVar6,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70))
                    ;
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

