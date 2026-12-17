
undefined8 FUN_02398e6c(long param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  FUN_0239e13c();
  uVar2 = (ulong)*(uint *)(param_1 + 0xa0);
  if (0 < (int)*(uint *)(param_1 + 0xa0)) {
    puVar1 = (undefined8 *)(param_1 + 0x20);
    do {
      if (puVar1[-1] == param_2) goto LAB_02398edc;
      uVar2 = uVar2 - 1;
      puVar1 = puVar1 + 2;
    } while (uVar2 != 0);
  }
  uVar2 = (ulong)*(uint *)(param_1 + 0xa4);
  if (0 < (int)*(uint *)(param_1 + 0xa4)) {
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x98) + 8);
    do {
      if (puVar1[-1] == param_2) goto LAB_02398edc;
      uVar2 = uVar2 - 1;
      puVar1 = puVar1 + 2;
    } while (uVar2 != 0);
  }
  uVar3 = 0;
LAB_02398ee0:
                    /* try { // try from 02398ee0 to 02398ee7 has its CatchHandler @ 02398ef8 */
  FUN_0239e474(param_1);
  return uVar3;
LAB_02398edc:
  uVar3 = *puVar1;
  goto LAB_02398ee0;
}

