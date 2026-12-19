
void IsBountyDone(undefined8 param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_05091780;
  if ((DAT_053c5242 & 1) == 0) {
    FUN_0234B264(PTR_DAT_05091780);
    DAT_053c5242 = 1;
  }
  FUN_02467810(param_1);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  FUN_042056B8();
  return;
}

