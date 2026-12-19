
void RemovedFromBankGrid(undefined4 param_1,undefined4 param_2,undefined4 param_3,long param_4,
                        undefined8 param_5,undefined8 param_6)

{
  undefined4 unaff_w20;
  
  FUN_03EADB68();
  *(undefined4 *)(param_4 + 0x10) = unaff_w20;
  *(undefined8 *)(param_4 + 0x18) = param_6;
  thunk_DrawStatusPanel((undefined8 *)(param_4 + 0x18),param_6);
  *(undefined8 *)(param_4 + 0x30) = 0;
  *(undefined4 *)(param_4 + 0x20) = param_1;
  *(undefined4 *)(param_4 + 0x24) = param_2;
  *(undefined4 *)(param_4 + 0x28) = param_3;
  thunk_DrawStatusPanel((undefined8 *)(param_4 + 0x30),0);
  return;
}

