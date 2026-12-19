
void ProcessPurchaseOnStart(code *param_1,undefined8 param_2)

{
  long unaff_x20;
  
  *(undefined8 *)(unaff_x20 + 0x510) = param_2;
  (*param_1)();
  return;
}

