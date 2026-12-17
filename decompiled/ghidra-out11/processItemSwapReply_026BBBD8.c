
void processItemSwapReply(long param_1,long param_2)

{
  int in_w10;
  undefined8 unaff_x23;
  
  *(int *)(param_2 + 0x18) = in_w10 + 1;
  *(undefined8 *)(param_1 + 0x20) = unaff_x23;
  thunk_DrawStatusPanel((undefined8 *)(param_1 + 0x20));
  return;
}

