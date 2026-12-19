
uint FUN_023c11a4(long param_1,ulong param_2)

{
  long in_x9;
  
  return (uint)(*(ulong *)(param_1 + in_x9 * 8 + 0x40) >> (param_2 >> 4 & 0x3f)) & 1;
}

