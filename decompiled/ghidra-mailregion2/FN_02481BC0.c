
void FUN_02481bc0(long param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_03eadb68(param_1,0);
  *(undefined8 *)(param_1 + 0x10) = param_2;
  thunk_FUN_0234c858((undefined8 *)(param_1 + 0x10),param_2);
  *(undefined8 *)(param_1 + 0x18) = param_3;
  thunk_FUN_0234c858((undefined8 *)(param_1 + 0x18),param_3);
  return;
}

