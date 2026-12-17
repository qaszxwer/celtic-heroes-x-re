
/* WARNING: Removing unreachable block (ram,0x024590dc) */
/* WARNING: Removing unreachable block (ram,0x024591cc) */

void FUN_02458df8(undefined8 *param_1,long param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  long *plVar12;
  long *local_58;
  long local_50;
  long **pplStack_48;
  
  puVar1 = PTR_DAT_050922d8;
  if ((DAT_053c5116 & 1) == 0) {
    FUN_0234b264(PTR_DAT_05091298);
    FUN_0234b264(PTR_DAT_05091bb0);
    FUN_0234b264(PTR_DAT_050922d8);
    DAT_053c5116 = 1;
  }
  local_58 = (long *)0x0;
                    /* try { // try from 02458e6c to 02458e7b has its CatchHandler @ 024591fc */
  plVar4 = (long *)thunk_FUN_02388ee4(*(undefined8 *)puVar1);
  FUN_03e1eaf0(plVar4,0);
  puVar1 = PTR_DAT_05091298;
  pplStack_48 = &local_58;
  local_50 = 0;
  local_58 = plVar4;
                    /* try { // try from 02458e90 to 02458e9b has its CatchHandler @ 024591f0 */
  FUN_0245a324(param_2,plVar4);
  plVar4 = local_58;
  puVar2 = PTR_DAT_05091bb0;
  plVar12 = *(long **)(param_2 + 0x20);
  if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 024591b4 to 024591b7 has its CatchHandler @ 024591ec */
    FUN_0234b518();
  }
  lVar7 = *plVar12;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_05091bb0) {
        puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 2) * 0x10 + 0x138);
        goto LAB_02458f00;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
                    /* try { // try from 02458ee0 to 02458f0b has its CatchHandler @ 02459254 */
  puVar5 = (undefined8 *)FUN_02385950(plVar12,*(long *)PTR_DAT_05091bb0,2);
LAB_02458f00:
  lVar7 = (*(code *)*puVar5)(plVar12,puVar5[1]);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 024591b8 to 024591bb has its CatchHandler @ 02459254 */
    FUN_0234b518();
  }
                    /* try { // try from 02458f14 to 02458f1b has its CatchHandler @ 024591e8 */
  FUN_0245a3dc(lVar7,plVar4,*(undefined1 *)(lVar7 + 0x10));
  if ((param_3 == 0) || (local_58 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 024591bc to 024591bf has its CatchHandler @ 024591f8 */
    FUN_0234b518();
  }
                    /* try { // try from 02458f38 to 02458f43 has its CatchHandler @ 024591f8 */
  (**(code **)(*local_58 + 0x378))
            (local_58,param_3,0,*(undefined4 *)(param_3 + 0x18),*(undefined8 *)(*local_58 + 0x380));
                    /* try { // try from 02458f48 to 02458f5b has its CatchHandler @ 024591e4 */
  plVar4 = (long *)FUN_03e2b440(*(undefined8 *)(param_2 + 0x28),2,2,0,0);
  plVar12 = *(long **)(param_2 + 0x20);
  if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 024591c4 to 024591c7 has its CatchHandler @ 024591e0 */
    FUN_0234b518();
  }
  lVar8 = *plVar12;
  lVar7 = *(long *)puVar2;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == lVar7) {
        puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
        goto LAB_02458fc0;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
                    /* try { // try from 02458fa0 to 02458fcb has its CatchHandler @ 024591f4 */
  puVar5 = (undefined8 *)FUN_02385950(plVar12,lVar7,3);
LAB_02458fc0:
  uVar9 = (*(code *)*puVar5)(plVar12,puVar5[1]);
  if ((uVar9 & 1) == 0) {
    uVar3 = 0;
  }
  else {
                    /* try { // try from 02458fd4 to 02458fdb has its CatchHandler @ 024591d4 */
    uVar3 = FUN_0245a800(local_58);
  }
                    /* try { // try from 02458fe8 to 02458feb has its CatchHandler @ 024591dc */
  FUN_0245a460(plVar4,uVar3);
  plVar12 = local_58;
  plVar11 = *(long **)(param_2 + 0x20);
  if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 024591c8 to 024591cb has its CatchHandler @ 024591d8 */
    FUN_0234b518();
  }
  lVar8 = *plVar11;
  lVar7 = *(long *)puVar2;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == lVar7) {
        puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 1) * 0x10 + 0x138);
        goto LAB_02459048;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
                    /* try { // try from 02459028 to 02459063 has its CatchHandler @ 02459210 */
  puVar5 = (undefined8 *)FUN_02385950(plVar11,lVar7,1);
LAB_02459048:
  uVar6 = (*(code *)*puVar5)(plVar11,puVar5[1]);
  FUN_0245a688(plVar12,plVar4,uVar6);
  if (plVar4 != (long *)0x0) {
    lVar8 = *plVar4;
    lVar7 = *(long *)puVar1;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar7) {
          puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_024590c4;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
                    /* try { // try from 024590a8 to 024590cf has its CatchHandler @ 02459200 */
    puVar5 = (undefined8 *)FUN_02385950(plVar4,lVar7,0);
LAB_024590c4:
    (*(code *)*puVar5)(plVar4,puVar5[1]);
  }
  plVar4 = *pplStack_48;
  if (plVar4 != (long *)0x0) {
    lVar8 = *plVar4;
    lVar7 = *(long *)puVar1;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar7) {
          puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_0245913c;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
                    /* try { // try from 02459120 to 02459147 has its CatchHandler @ 02459204 */
    puVar5 = (undefined8 *)FUN_02385950(plVar4,lVar7,0);
LAB_0245913c:
    (*(code *)*puVar5)(plVar4,puVar5[1]);
  }
  if (local_50 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 024591c0 to 024591c3 has its CatchHandler @ 02459204 */
    FUN_0234b500();
  }
  *param_1 = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  local_50 = 0;
  pplStack_48 = (long **)0x0;
  thunk_DrawStatusPanel(&pplStack_48,0);
  param_1[1] = pplStack_48;
  *param_1 = local_50;
  thunk_DrawStatusPanel(param_1 + 1,0);
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}

