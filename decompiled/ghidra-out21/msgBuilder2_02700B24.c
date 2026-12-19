
void msgBuilder2(long param_1,undefined4 param_2,undefined4 param_3,byte param_4,undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_050914a0;
  if ((DAT_053c669b & 1) == 0) {
    FUN_0234B264(PTR_DAT_050914a0);
    DAT_053c669b = 1;
  }
  uVar2 = *(undefined8 *)puVar1;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  thunk_DrawStatusPanel();
  FUN_03EADB68(param_1,0);
  *(undefined8 *)(param_1 + 0x30) = param_5;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  *(byte *)(param_1 + 0x14) = param_4 & 1;
  thunk_DrawStatusPanel((undefined8 *)(param_1 + 0x30),param_5);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}

