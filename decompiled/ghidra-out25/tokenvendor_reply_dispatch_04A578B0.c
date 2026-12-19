
void tokenvendor_reply_dispatch(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_05091910;
  if ((DAT_053d7787 & 1) == 0) {
    FUN_0234B264(PTR_DAT_05091910);
    DAT_053d7787 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  FUN_04A5BC60(param_1,param_2);
  return;
}

