
void processQuestCompleteReply(long param_1)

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
  uint in_w10;
  uint in_w11;
  long unaff_x19;
  undefined8 *unaff_x20;
  long unaff_x22;
  undefined4 unaff_w25;
  undefined4 unaff_w28;
  undefined8 *unaff_x29;
  
  if (in_w10 < in_w11) {
    *(uint *)(unaff_x22 + 0x18) = in_w10 + 1;
    *(undefined4 *)(param_1 + (long)(int)in_w10 * 4 + 0x20) = 0x3f000000;
  }
  else {
    FUN_03ae0498(0x3f000000);
  }
  uVar3 = thunk_FUN_02388ee4(*unaff_x20);
  FUN_026e3c5c(uVar3,unaff_w28,unaff_w25,7,0x7c);
  uVar4 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_03adfc04(uVar4,*(undefined8 *)PTR_DAT_05095c58);
  uVar5 = thunk_FUN_02388ee4(*unaff_x20);
  FUN_026e3c5c(uVar5,unaff_w28,unaff_w25,2,0x22,uVar4,*(undefined8 *)PTR_DAT_050a0198,0);
  puVar2 = PTR_DAT_0509fad0;
  lVar6 = *(long *)(unaff_x19 + 0x28);
  if (lVar6 != 0) {
    lVar7 = *(long *)(lVar6 + 0x10);
    lVar9 = *(long *)PTR_DAT_0509fad0;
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
        FUN_03aa5c54(lVar6,uVar3,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

