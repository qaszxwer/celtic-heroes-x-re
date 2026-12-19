
/* WARNING: Removing unreachable block (ram,0x02516370) */

void RefreshBank(undefined8 param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *unaff_x22;
  undefined8 uStack0000000000000010;
  long *in_stack_00000028;
  
  puVar4 = PTR_DAT_05094040;
  puVar3 = PTR_DAT_05091a00;
  uStack0000000000000010 = param_1;
  if (param_2 != (long *)0x0) {
    do {
      lVar8 = *param_2;
      lVar7 = *(long *)puVar3;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar7) {
            puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_025161c4;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
                    /* try { // try from 025161a8 to 025161cf has its CatchHandler @ 0251639c */
      puVar5 = (undefined8 *)FUN_02385950(param_2,lVar7,0);
LAB_025161c4:
      uVar9 = (*(code *)*puVar5)(param_2,puVar5[1]);
      puVar2 = PTR_DAT_05091298;
      if ((uVar9 & 1) == 0) {
        plVar6 = (long *)thunk_FUN_02388DE8(in_stack_00000028,*(undefined8 *)PTR_DAT_05091298);
        if (plVar6 == (long *)0x0) {
          return;
        }
        lVar7 = *plVar6;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 == 0) goto LAB_02516318;
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        goto LAB_02516300;
      }
      if (in_stack_00000028 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02516364 to 02516367 has its CatchHandler @ 0251638c */
        FUN_0234B518();
      }
      lVar8 = *in_stack_00000028;
      lVar7 = *(long *)puVar3;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar7) {
            puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 1) * 0x10 + 0x138);
            goto LAB_0251622c;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
                    /* try { // try from 0251620c to 02516237 has its CatchHandler @ 02516398 */
      puVar5 = (undefined8 *)FUN_02385950(in_stack_00000028,lVar7,1);
LAB_0251622c:
      plVar6 = (long *)(*(code *)*puVar5)(in_stack_00000028,puVar5[1]);
      if (plVar6 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)puVar4 + 0x130);
        if ((*(byte *)(*plVar6 + 0x130) < bVar1) ||
           (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar4)) {
                    /* try { // try from 0251635c to 02516363 has its CatchHandler @ 02516394 */
                    /* WARNING: Subroutine does not return */
          FUN_0234B970(plVar6);
        }
      }
      if (*(int *)(*unaff_x22 + 0xe4) == 0) {
                    /* try { // try from 02516278 to 0251627b has its CatchHandler @ 02516378 */
        thunk_FUN_023AB0D0();
      }
                    /* try { // try from 0251627c to 0251628b has its CatchHandler @ 02516388 */
      uVar9 = FUN_04A578B0(0,plVar6,0);
      if ((uVar9 & 1) == 0) {
        if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02516368 to 0251636b has its CatchHandler @ 02516384 */
          FUN_0234B518();
        }
                    /* try { // try from 02516294 to 025162a3 has its CatchHandler @ 02516380 */
        FUN_04A50B08(plVar6,0);
                    /* try { // try from 025162a4 to 025162af has its CatchHandler @ 0251637c */
        FUN_02516088();
      }
      param_2 = in_stack_00000028;
    } while (in_stack_00000028 != (long *)0x0);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 025162b8 to 025162bb has its CatchHandler @ 02516390 */
  FUN_0234B518();
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
LAB_02516300:
    if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
      puVar5 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
      goto LAB_02516334;
    }
  }
LAB_02516318:
  puVar5 = (undefined8 *)FUN_02385950(plVar6,*(long *)puVar2,0);
LAB_02516334:
  (*(code *)*puVar5)(plVar6,puVar5[1]);
  return;
}

