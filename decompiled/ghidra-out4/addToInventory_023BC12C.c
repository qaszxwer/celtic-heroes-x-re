
void addToInventory(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x0243bf30(1);
  if (iVar1 != 0) {
    uVar2 = 0;
    do {
      if (uVar2 < 0xc) {
        func_0x04df8190();
      }
      else {
        if (0x17 < uVar2) {
          uVar2 = 0x18;
        }
        func_0x04df86b0();
      }
      uVar2 = uVar2 + 1;
      iVar1 = func_0x0243bf30(1,0x55f0fb0);
    } while (iVar1 != 0);
  }
  return;
}

