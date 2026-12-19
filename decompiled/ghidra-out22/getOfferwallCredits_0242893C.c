
void getOfferwallCredits(long param_1)

{
  char *pcVar1;
  long *unaff_x19;
  long unaff_x29;
  undefined1 auVar2 [16];
  
  while( true ) {
    *(long *)(unaff_x29 + -0x10) = param_1;
    if (param_1 == 0) {
      return;
    }
    FUN_0242459C();
    pcVar1 = (char *)*unaff_x19;
    if ((pcVar1 != (char *)unaff_x19[1]) && (*pcVar1 == 'E')) break;
    param_1 = FUN_02424228();
  }
  *unaff_x19 = (long)(pcVar1 + 1);
  auVar2 = FUN_02424714();
  *(undefined1 (*) [16])(unaff_x29 + -0x10) = auVar2;
  FUN_02428F44();
  return;
}

