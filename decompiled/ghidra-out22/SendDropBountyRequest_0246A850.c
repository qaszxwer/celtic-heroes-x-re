
void SendDropBountyRequest(void)

{
  undefined8 *unaff_x19;
  undefined8 *unaff_x20;
  undefined1 auVar1 [16];
  
  auVar1 = FUN_0246A874();
  *unaff_x19 = auVar1._0_8_;
  *unaff_x20 = auVar1._8_8_;
  thunk_DrawStatusPanel();
  return;
}

