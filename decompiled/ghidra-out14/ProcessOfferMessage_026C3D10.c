
void ProcessOfferMessage(long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  bool in_CY;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long in_x10;
  undefined4 unaff_w19;
  undefined4 unaff_w20;
  long unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  long unaff_x24;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  long *unaff_x28;
  undefined8 *unaff_x29;
  
  if (in_CY) {
    FUN_03aa5c54();
  }
  else {
    *(int *)(param_2 + 0x18) = (int)in_x10 + 1;
    puVar5 = (undefined8 *)(param_1 + in_x10 * 8 + 0x20);
    *puVar5 = unaff_x23;
    thunk_DrawStatusPanel(puVar5);
  }
  lVar3 = *(long *)(unaff_x24 + 0x38);
  if (lVar3 != 0) {
    lVar6 = *(long *)(lVar3 + 0x10);
    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
    if (lVar6 != 0) {
      uVar1 = *(uint *)(lVar3 + 0x18);
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)(lVar3 + 0x18) = uVar1 + 1;
        puVar5 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
        *puVar5 = unaff_x22;
        thunk_DrawStatusPanel(puVar5);
      }
      else {
        FUN_03aa5c54();
      }
      if (unaff_x21 != 0) {
        *(long *)(unaff_x21 + 0x20) = unaff_x24;
        thunk_DrawStatusPanel();
        lVar3 = thunk_FUN_02388ee4(*unaff_x27);
        FUN_03adfc04(lVar3,*unaff_x26);
        if (lVar3 != 0) {
          lVar6 = *(long *)(lVar3 + 0x10);
          lVar7 = *unaff_x28;
          *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
          puVar2 = PTR_DAT_0509fad8;
          if (lVar6 != 0) {
            uVar1 = *(uint *)(lVar3 + 0x18);
            if (uVar1 < *(uint *)(lVar6 + 0x18)) {
              *(uint *)(lVar3 + 0x18) = uVar1 + 1;
              *(undefined4 *)(lVar6 + (long)(int)uVar1 * 4 + 0x20) = 0x40a00000;
            }
            else {
              FUN_03ae0498(0x40a00000,lVar3,
                           *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
            }
            uVar4 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
            FUN_026e3c5c(uVar4,unaff_w20,unaff_w19,4,0x23,lVar3,*unaff_x29,0);
            lVar3 = *(long *)(unaff_x21 + 0x28);
            if (lVar3 != 0) {
              lVar6 = *(long *)(lVar3 + 0x10);
              lVar7 = *(long *)PTR_DAT_0509fad0;
              *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
              if (lVar6 != 0) {
                uVar1 = *(uint *)(lVar3 + 0x18);
                if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                  *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                  puVar5 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar5 = uVar4;
                  thunk_DrawStatusPanel(puVar5,uVar4);
                }
                else {
                  FUN_03aa5c54(lVar3,uVar4,
                               *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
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

