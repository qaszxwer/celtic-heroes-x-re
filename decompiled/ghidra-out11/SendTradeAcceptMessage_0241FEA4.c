
void SendTradeAcceptMessage(void)

{
  bool bVar1;
  long unaff_x19;
  ulong unaff_x22;
  ulong unaff_x23;
  
  do {
    (**(code **)(**(long **)(unaff_x22 - 0x10) + 0x38))();
    if (*(char *)(unaff_x19 + 0x4e) != '\0') {
      return;
    }
    bVar1 = unaff_x22 < unaff_x23;
    unaff_x22 = unaff_x22 + 0x10;
  } while (bVar1);
  return;
}

