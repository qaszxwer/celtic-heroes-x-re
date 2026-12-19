
void msgBuilder(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined1 param_9)

{
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  FUN_03EADB68(param_1,0);
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 0x1c) = param_5;
  *(undefined8 *)(param_1 + 0x20) = param_6;
  thunk_DrawStatusPanel((undefined8 *)(param_1 + 0x20),param_6);
  *(undefined8 *)(param_1 + 0x28) = param_7;
  thunk_DrawStatusPanel((undefined8 *)(param_1 + 0x28),param_7);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined8 *)(param_1 + 0x30) = param_8;
  thunk_DrawStatusPanel((undefined8 *)(param_1 + 0x30),param_8);
  *(undefined1 *)(param_1 + 0x38) = param_9;
  return;
}

