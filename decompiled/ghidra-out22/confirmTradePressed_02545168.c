
void confirmTradePressed(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_05098650;
  if (param_1 == 0) {
    return;
  }
  uVar2 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05091ba8);
  FUN_03DDB648();
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  FUN_0252F18C(uVar2);
  return;
}

