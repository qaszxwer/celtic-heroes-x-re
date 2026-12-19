
void FindItemFromServerID(void)

{
  long lVar1;
  long unaff_x19;
  long unaff_x20;
  long unaff_x21;
  long *plVar2;
  
  plVar2 = *(long **)(unaff_x21 + 0x510);
  if ((*(byte *)(unaff_x20 + 0xb72) & 1) == 0) {
    FUN_0234b264(PTR_DAT_05098510);
    *(undefined1 *)(unaff_x20 + 0xb72) = 1;
  }
  lVar1 = **(long **)(*plVar2 + 0xb8);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x025455f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x18))
            (*(undefined8 *)(lVar1 + 0x40),*(undefined8 *)(unaff_x19 + 0x10),
             *(undefined8 *)(lVar1 + 0x28));
  return;
}

