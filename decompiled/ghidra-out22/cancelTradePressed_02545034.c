
void cancelTradePressed(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 unaff_x19;
  long unaff_x20;
  
  puVar1 = PTR_DAT_05098510;
  *(undefined8 *)(unaff_x20 + 0x10) = unaff_x19;
  thunk_DrawStatusPanel();
  puVar2 = PTR_DAT_05098650;
  if (*(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18) == 0) {
    return;
  }
  uVar3 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05091ba8);
  FUN_03DDB648();
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  FUN_0252F18C(uVar3);
  return;
}

