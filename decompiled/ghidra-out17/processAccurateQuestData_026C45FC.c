
void processAccurateQuestData(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 in_w9;
  long unaff_x19;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  
  *(undefined4 *)(param_2 + 0x18) = in_w9;
  *(undefined8 *)(param_1 + 0x20) = unaff_x24;
  thunk_DrawStatusPanel((undefined8 *)(param_1 + 0x20));
  lVar2 = *(long *)(unaff_x19 + 0x28);
  if (lVar2 != 0) {
    lVar3 = *(long *)(lVar2 + 0x10);
    *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
    if (lVar3 != 0) {
      uVar1 = *(uint *)(lVar2 + 0x18);
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        *(uint *)(lVar2 + 0x18) = uVar1 + 1;
        puVar4 = (undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
        *puVar4 = unaff_x23;
        thunk_DrawStatusPanel(puVar4);
      }
      else {
        FUN_03aa5c54();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

