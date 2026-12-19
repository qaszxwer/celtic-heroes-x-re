
void isTradeItem(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 unaff_x19;
  long unaff_x20;
  undefined8 *unaff_x21;
  
  FUN_0234B264(*(undefined8 *)(param_1 + 0x650));
  FUN_0234B264(PTR_DAT_05098510);
  FUN_0234B264(PTR_DAT_05099250);
  FUN_0234B264(PTR_DAT_05099248);
  *(undefined1 *)(unaff_x20 + 0xb6a) = 1;
  lVar4 = thunk_FUN_02388EE4(*unaff_x21);
  FUN_03EADB68(lVar4,0);
  puVar1 = PTR_DAT_05098510;
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
  *(undefined8 *)(lVar4 + 0x10) = unaff_x19;
  thunk_DrawStatusPanel();
  puVar3 = PTR_DAT_05099250;
  puVar2 = PTR_DAT_05098650;
  if (*(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x30) == 0) {
    return;
  }
  uVar5 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05091ba8);
  FUN_03DDB648(uVar5,lVar4,*(undefined8 *)puVar3,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  FUN_0252F18C(uVar5);
  return;
}

