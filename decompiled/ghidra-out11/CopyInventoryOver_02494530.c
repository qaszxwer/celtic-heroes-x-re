
undefined8 CopyInventoryOver(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint unaff_w19;
  undefined8 *unaff_x21;
  undefined8 *unaff_x24;
  undefined8 *unaff_x26;
  long *unaff_x28;
  
  uVar1 = thunk_FUN_02388ee4();
  FUN_034710cc();
  uVar2 = thunk_FUN_02388ee4(*unaff_x26);
  FUN_03472270();
  if (*(int *)(*unaff_x28 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  uVar1 = FUN_027d0000(uVar1,uVar2,0);
  uVar2 = FUN_027e5808(uVar1,unaff_w19 & 1,0);
  FUN_02c8e0fc(uVar2,*unaff_x21,*unaff_x24);
  return uVar1;
}

