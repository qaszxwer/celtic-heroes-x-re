
/* WARNING: Removing unreachable block (ram,0x02544030) */

void AddToTradeRemoteGrid(void)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  long *in_stack_00000028;
  
  thunk_FUN_049AA454();
  if (in_stack_00000028 != (long *)0x0) {
    lVar2 = *in_stack_00000028;
    uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
    if (uVar3 != 0) {
      piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_05091298) {
          puVar1 = (undefined8 *)(lVar2 + (long)*piVar4 * 0x10 + 0x138);
          goto LAB_02543ff8;
        }
        uVar3 = uVar3 - 1;
        piVar4 = piVar4 + 4;
      } while (uVar3 != 0);
    }
                    /* try { // try from 02543fdc to 02544003 has its CatchHandler @ 02544048 */
    puVar1 = (undefined8 *)FUN_02385950(in_stack_00000028,*(long *)PTR_DAT_05091298,0);
LAB_02543ff8:
    (*(code *)*puVar1)(in_stack_00000028,puVar1[1]);
  }
  return;
}

