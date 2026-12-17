
void HashSign(long param_1,undefined8 param_2)

{
  int in_w10;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined4 unaff_w22;
  long unaff_x24;
  
  *(int *)(unaff_x24 + 0x18) = in_w10 + 1;
  *(undefined4 *)(param_1 + (long)in_w10 * 4 + 0x20) = 0xbf800000;
  func_0x0266d5f0(param_2,unaff_w22,unaff_w21,unaff_w20);
  return;
}

