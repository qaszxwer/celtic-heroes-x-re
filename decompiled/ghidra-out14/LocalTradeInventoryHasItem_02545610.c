
void LocalTradeInventoryHasItem(long param_1)

{
  long lVar1;
  long unaff_x20;
  long unaff_x21;
  long *plVar2;
  
  plVar2 = *(long **)(unaff_x21 + 0x510);
  if ((*(byte *)(unaff_x20 + 0xb73) & 1) == 0) {
    FUN_0234b264(PTR_DAT_05098510);
    *(undefined1 *)(unaff_x20 + 0xb73) = 1;
  }
  lVar1 = *(long *)(*(long *)(*plVar2 + 0xb8) + 0x18);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0254565c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x18))
            (*(undefined8 *)(lVar1 + 0x40),*(undefined8 *)(param_1 + 0x10),
             *(undefined8 *)(lVar1 + 0x28));
  return;
}

