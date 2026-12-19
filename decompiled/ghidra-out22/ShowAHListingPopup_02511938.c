
void ShowAHListingPopup(double param_1)

{
  undefined8 uVar1;
  long unaff_x19;
  undefined1 uStack0000000000000028;
  
  _uStack0000000000000028 = -0x80000000;
  if (param_1 != INFINITY) {
    _uStack0000000000000028 = (int)param_1;
  }
  uVar1 = thunk_FUN_02388B1C(*(undefined8 *)(PTR_DAT_050914b8 + 0x48),&uStack0000000000000028);
  FUN_03CD40E0(*(undefined8 *)PTR_DAT_05097f20,uVar1,0);
  FUN_02511B74();
  uVar1 = FUN_04A5851C();
  *(undefined8 *)(unaff_x19 + 0xa0) = uVar1;
  thunk_DrawStatusPanel();
  FUN_02CF4A8C(0x3f000000,0);
  return;
}

