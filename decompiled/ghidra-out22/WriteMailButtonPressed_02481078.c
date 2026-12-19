
void WriteMailButtonPressed(long param_1)

{
  int iVar1;
  undefined4 *unaff_x19;
  long unaff_x20;
  undefined8 uVar2;
  long unaff_x21;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(unaff_x21 + 0xe48);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x30);
  iVar1 = *(int *)(param_1 + 0xe4);
  *unaff_x19 = 0xfffffffe;
  if (iVar1 == 0) {
    thunk_FUN_023AB0D0();
  }
  FUN_031A59AC(unaff_x19 + 2,uVar2,*puVar3);
  return;
}

