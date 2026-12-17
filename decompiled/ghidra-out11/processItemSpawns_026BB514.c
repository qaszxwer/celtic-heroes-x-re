
void processItemSpawns(long param_1,long param_2)

{
  bool in_CY;
  undefined8 *puVar1;
  int in_w10;
  undefined4 in_register_00004054;
  undefined8 unaff_x26;
  
  if (in_CY) {
    FUN_03aa5c54();
  }
  else {
    *(int *)(param_2 + 0x18) = in_w10 + 1;
    puVar1 = (undefined8 *)(param_1 + CONCAT44(in_register_00004054,in_w10) * 8 + 0x20);
    *puVar1 = unaff_x26;
    thunk_DrawStatusPanel(puVar1);
  }
  return;
}

