
void ProcessSteamPurchaseReply(void)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 unaff_x19;
  long unaff_x20;
  
  FUN_03aa5c54();
  lVar2 = *(long *)(unaff_x20 + 0x20);
  if (lVar2 != 0) {
    lVar3 = *(long *)(lVar2 + 0x10);
    *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
    if (lVar3 != 0) {
      uVar1 = *(uint *)(lVar2 + 0x18);
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        *(uint *)(lVar2 + 0x18) = uVar1 + 1;
        *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) = unaff_x19;
        thunk_DrawStatusPanel();
        return;
      }
      FUN_03aa5c54(lVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

