
undefined8 * InitialisePurchaseManager(undefined8 *param_1)

{
  undefined8 in_x9;
  long unaff_x19;
  undefined8 *unaff_x20;
  undefined8 unaff_x21;
  
  if (unaff_x20 <= param_1) {
    DAT_055f15f0 = 5;
    DAT_055f1620 = 1;
    if (DAT_053deaa8 != 0) {
      FUN_023bb5f4("Mark stack overflow; current size = %lu entries\n",DAT_055f15d0);
    }
    param_1 = (undefined8 *)(unaff_x19 - 0x1ff0);
  }
  *param_1 = in_x9;
  param_1[1] = unaff_x21;
  return param_1;
}

