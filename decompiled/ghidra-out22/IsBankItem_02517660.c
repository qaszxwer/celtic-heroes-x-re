
void IsBankItem(void)

{
  int in_w8;
  byte unaff_w19;
  long unaff_x20;
  
  if (in_w8 == 0) {
    thunk_FUN_023AB0D0();
  }
  FUN_0250CFE4();
  *(byte *)(unaff_x20 + 0x28) = unaff_w19 & 1;
  return;
}

