
void FUN_025106c8(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_04a50a38(param_1,0);
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  thunk_DrawStatusPanel((undefined8 *)(param_1 + 0x38),uVar1);
  return;
}

