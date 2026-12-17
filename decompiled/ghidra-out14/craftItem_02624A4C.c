
long craftItem(long param_1)

{
  undefined8 unaff_x19;
  
  FUN_03eadb68();
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x20) = unaff_x19;
  thunk_DrawStatusPanel();
  return param_1;
}

