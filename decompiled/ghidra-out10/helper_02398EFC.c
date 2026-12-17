
undefined8 FUN_02398efc(long param_1,long param_2,long param_3)

{
  uint uVar1;
  void *pvVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  
  FUN_0239e13c();
  uVar1 = *(uint *)(param_1 + 0xa0);
  if ((int)uVar1 < 1) {
LAB_02398fa8:
    lVar5 = param_1 + (long)(int)uVar1 * 0x10;
    *(long *)(lVar5 + 0x18) = param_2;
    *(long *)(lVar5 + 0x20) = param_3;
    *(uint *)(param_1 + 0xa0) = uVar1 + 1;
  }
  else {
    lVar5 = 0;
    do {
      if (*(long *)(param_1 + lVar5 + 0x18) == param_2) goto LAB_02398fc4;
      lVar5 = lVar5 + 0x10;
    } while ((ulong)uVar1 * 0x10 != lVar5);
    if (uVar1 != 8) goto LAB_02398fa8;
    uVar1 = *(uint *)(param_1 + 0xa4);
    uVar3 = (ulong)uVar1;
    if (0 < (int)uVar1) {
      plVar4 = *(long **)(param_1 + 0x98);
      do {
        if (*plVar4 == param_2) goto LAB_02398fc4;
        uVar3 = uVar3 - 1;
        plVar4 = plVar4 + 2;
      } while (uVar3 != 0);
    }
    if (uVar1 == *(uint *)(param_1 + 0xa8)) {
                    /* try { // try from 02398f98 to 02398f9b has its CatchHandler @ 02398ffc */
      pvVar2 = realloc(*(void **)(param_1 + 0x98),
                       -(ulong)((uVar1 & 0x7fffffff) >> 0x1e) & 0xfffffff000000000 |
                       (ulong)(uVar1 << 1) << 4);
      *(void **)(param_1 + 0x98) = pvVar2;
      *(uint *)(param_1 + 0xa8) = uVar1 << 1;
    }
    else {
      pvVar2 = *(void **)(param_1 + 0x98);
    }
    plVar4 = (long *)((long)pvVar2 + (long)(int)uVar1 * 0x10);
    *plVar4 = param_2;
    plVar4[1] = param_3;
    *(uint *)(param_1 + 0xa4) = uVar1 + 1;
  }
  uVar6 = 1;
LAB_02398fc8:
                    /* try { // try from 02398fc8 to 02398fcf has its CatchHandler @ 02399014 */
  FUN_0239e474(param_1);
  return uVar6;
LAB_02398fc4:
  uVar6 = 0;
  goto LAB_02398fc8;
}

