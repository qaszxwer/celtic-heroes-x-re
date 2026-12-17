
void SendUnequipItem(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x24;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  long *unaff_x28;
  undefined8 *unaff_x29;
  
  FUN_03aa5c54();
  if (unaff_x19 != 0) {
    *(undefined8 *)(unaff_x19 + 0x20) = unaff_x24;
    thunk_DrawStatusPanel();
    lVar4 = thunk_FUN_02388ee4(*unaff_x27);
    FUN_03adfc04(lVar4,*unaff_x26);
    if (lVar4 != 0) {
      lVar8 = *(long *)(lVar4 + 0x10);
      lVar10 = *unaff_x28;
      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
      puVar3 = PTR_DAT_0509fad8;
      puVar2 = PTR_DAT_050914a0;
      if (lVar8 != 0) {
        uVar1 = *(uint *)(lVar4 + 0x18);
        if (uVar1 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)(lVar4 + 0x18) = uVar1 + 1;
          *(undefined4 *)(lVar8 + (long)(int)uVar1 * 4 + 0x20) = 0x40a00000;
        }
        else {
          FUN_03ae0498(0x40a00000,lVar4,
                       *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        uVar5 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
        FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,4,0x23,lVar4,*unaff_x29,0);
        uVar6 = thunk_FUN_02388ee4(*unaff_x27);
        FUN_03adfc04(uVar6,*unaff_x26);
        uVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
        FUN_026e3c5c(uVar7,unaff_w21,unaff_w20,1,0x5b,uVar6,*(undefined8 *)puVar2,0);
        puVar2 = PTR_DAT_0509fad0;
        lVar4 = *(long *)(unaff_x19 + 0x28);
        if (lVar4 != 0) {
          lVar8 = *(long *)(lVar4 + 0x10);
          lVar10 = *(long *)PTR_DAT_0509fad0;
          *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
          if (lVar8 != 0) {
            uVar1 = *(uint *)(lVar4 + 0x18);
            if (uVar1 < *(uint *)(lVar8 + 0x18)) {
              *(uint *)(lVar4 + 0x18) = uVar1 + 1;
              puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
              *puVar9 = uVar7;
              thunk_DrawStatusPanel(puVar9,uVar7);
            }
            else {
              FUN_03aa5c54(lVar4,uVar7,
                           *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
            lVar4 = *(long *)(unaff_x19 + 0x28);
            if (lVar4 != 0) {
              lVar8 = *(long *)(lVar4 + 0x10);
              lVar10 = *(long *)puVar2;
              *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
              if (lVar8 != 0) {
                uVar1 = *(uint *)(lVar4 + 0x18);
                if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                  *(uint *)(lVar4 + 0x18) = uVar1 + 1;
                  puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar9 = uVar5;
                  thunk_DrawStatusPanel(puVar9,uVar5);
                }
                else {
                  FUN_03aa5c54(lVar4,uVar5,
                               *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                }
                return;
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

