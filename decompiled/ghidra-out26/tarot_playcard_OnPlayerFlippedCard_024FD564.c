
void tarot_playcard_OnPlayerFlippedCard(ulong param_1)

{
  undefined8 uVar1;
  long unaff_x19;
  long unaff_x20;
  undefined8 unaff_x21;
  undefined8 *unaff_x22;
  long unaff_x23;
  undefined8 *unaff_x24;
  
  if ((param_1 & 1) == 0) {
    FUN_0234B264(PTR_DAT_05097528);
    FUN_0234B264(PTR_DAT_05097520);
    *(undefined1 *)(unaff_x23 + 0x810) = 1;
  }
  uVar1 = thunk_FUN_02388EE4(*unaff_x24);
  FUN_03AA53EC(uVar1,*unaff_x22);
  *(undefined8 *)(unaff_x20 + 0x20) = uVar1;
  thunk_DrawStatusPanel((undefined8 *)(unaff_x20 + 0x20),uVar1);
  FUN_03EADB68();
  *(undefined8 *)(unaff_x20 + 0x10) = unaff_x21;
  thunk_DrawStatusPanel();
  if (unaff_x19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
  *(undefined8 *)(unaff_x20 + 0x18) = *(undefined8 *)(unaff_x19 + 0x88);
  thunk_DrawStatusPanel((undefined8 *)(unaff_x20 + 0x18));
  return;
}

