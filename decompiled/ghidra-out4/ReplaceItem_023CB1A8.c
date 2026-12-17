
undefined4 ReplaceItem(void)

{
  long lVar1;
  undefined4 uVar2;
  code *in_x9;
  long unaff_x19;
  int unaff_w20;
  
  (*in_x9)();
  lVar1 = *(long *)(unaff_x19 + 0x38);
  if (*(long *)(lVar1 + 0x60) != 0) {
    (**(code **)(unaff_x19 + 0x48))(*(undefined8 *)(unaff_x19 + 0x50),*(long *)(lVar1 + 0x60));
    lVar1 = *(long *)(unaff_x19 + 0x38);
  }
  (**(code **)(unaff_x19 + 0x48))(*(undefined8 *)(unaff_x19 + 0x50),lVar1);
  *(undefined8 *)(unaff_x19 + 0x38) = 0;
  uVar2 = 0xfffffffd;
  if (unaff_w20 != 0x71) {
    uVar2 = 0;
  }
  return uVar2;
}

