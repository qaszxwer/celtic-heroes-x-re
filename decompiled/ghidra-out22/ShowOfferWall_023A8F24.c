
void ShowOfferWall(undefined8 param_1)

{
  bool in_ZR;
  void *unaff_x19;
  long unaff_x20;
  undefined8 uStack0000000000000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 uStack0000000000000028;
  
  if (in_ZR) {
    FUN_023A9B24(&uStack0000000000000028);
    memcpy(unaff_x19,&uStack0000000000000028,0x48);
  }
  else {
    FUN_02350A1C(&uStack0000000000000008,unaff_x20 + 0x48,param_1);
    FUN_023A9CB8(&uStack0000000000000028);
    memcpy(unaff_x19,&uStack0000000000000028,0x48);
  }
  *(bool *)((long)unaff_x19 + 0x48) = in_ZR;
  return;
}

