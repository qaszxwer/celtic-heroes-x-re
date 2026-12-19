
void ConsumeAllProducts(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  int in_w10;
  undefined8 unaff_x24;
  
  *(int *)(param_2 + 0x1c) = in_w10 + 1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234b518();
  }
  uVar1 = *(uint *)(param_2 + 0x18);
  if (uVar1 < *(uint *)(param_1 + 0x18)) {
    *(uint *)(param_2 + 0x18) = uVar1 + 1;
    puVar2 = (undefined8 *)(param_1 + (long)(int)uVar1 * 8 + 0x20);
    *puVar2 = unaff_x24;
    thunk_DrawStatusPanel(puVar2);
  }
  else {
    FUN_03aa5c54();
  }
  return;
}

