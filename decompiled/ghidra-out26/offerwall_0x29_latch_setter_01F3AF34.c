
void offerwall_0x29_latch_setter(long param_1,ulong param_2)

{
  byte bVar1;
  ulong uVar2;
  
  uVar2 = FUN_02455A40();
  *(ulong *)(param_1 + 0x10) = uVar2;
  *(ulong *)(param_1 + 0x18) = uVar2 ^ param_2;
  bVar1 = FUN_02472E00(0);
  if ((bVar1 & 1) == 0) {
    param_2 = 0;
  }
  *(byte *)(param_1 + 0x28) = bVar1 & 1;
  *(ulong *)(param_1 + 0x20) = param_2;
  *(undefined1 *)(param_1 + 0x29) = 1;
  return;
}

