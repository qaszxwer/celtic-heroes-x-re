
ulong GetPlayerMail(void)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong unaff_x19;
  
  uVar1 = FUN_02455608();
  uVar2 = FUN_02472E00(0);
  uVar3 = (unaff_x19 & 0xff) << 0x10 | 0x101000000;
  if ((uVar2 & 1) == 0) {
    uVar3 = 0x100000000;
  }
  return uVar3 | ((ulong)((uint)uVar1 ^ (uint)unaff_x19) & 0xff) << 8 | uVar1 & 0xff;
}

