
/* WARNING: Removing unreachable block (ram,0x0248049c) */
/* WARNING: Removing unreachable block (ram,0x02480430) */

void FUN_0247feb0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long *plVar17;
  undefined8 local_68;
  long **pplStack_60;
  long *local_58;
  
  puVar4 = PTR_DAT_05092d78;
  puVar2 = PTR_DAT_05092d70;
  if ((DAT_053c5356 & 1) == 0) {
    FUN_0234b264(PTR_DAT_050916a8);
    FUN_0234b264(PTR_DAT_05091298);
    FUN_0234b264(PTR_DAT_050919f0);
    FUN_0234b264(PTR_DAT_050919f8);
    FUN_0234b264(PTR_DAT_05091a00);
    FUN_0234b264(PTR_DAT_05091988);
    FUN_0234b264(PTR_DAT_05092d80);
    FUN_0234b264(PTR_DAT_05092d88);
    FUN_0234b264(PTR_DAT_050912d8);
    FUN_0234b264(PTR_DAT_050912e0);
    FUN_0234b264(PTR_DAT_050912e8);
    FUN_0234b264(PTR_DAT_05092d90);
    FUN_0234b264(PTR_DAT_05092d78);
    FUN_0234b264(PTR_DAT_05092d98);
    FUN_0234b264(PTR_DAT_05092d70);
    FUN_0234b264(PTR_DAT_05092da0);
    FUN_0234b264(PTR_DAT_05092da8);
    FUN_0234b264(PTR_DAT_05092db0);
    FUN_0234b264(PTR_DAT_05092db8);
    DAT_053c5356 = 1;
  }
  puVar6 = PTR_DAT_05092d88;
  puVar3 = PTR_DAT_050912e8;
  puVar1 = PTR_DAT_050912d8;
  local_68 = *(undefined8 *)(param_1 + 0x28);
  local_58 = (long *)0x0;
  uVar8 = thunk_FUN_02388b1c(*(undefined8 *)(PTR_DAT_050914b8 + 0x80),&local_68);
  puVar5 = PTR_DAT_05092d80;
  plVar17 = *(long **)(param_1 + 0x18);
  uVar16 = *(undefined8 *)puVar2;
  uVar15 = *(undefined8 *)puVar4;
  if (plVar17 == (long *)0x0) {
    local_68 = 0;
  }
  else {
    lVar12 = *plVar17;
    uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_05091988) {
          puVar9 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_02480084;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar9 = (undefined8 *)FUN_02385950(plVar17,*(long *)PTR_DAT_05091988,0);
LAB_02480084:
    uVar7 = (*(code *)*puVar9)(plVar17,puVar9[1]);
    local_68 = 0;
    FUN_03c733d8(&local_68,uVar7,*(undefined8 *)puVar5);
  }
  uVar10 = thunk_FUN_02388b1c(*(undefined8 *)puVar6,&local_68);
  uVar8 = FUN_03ce4ae0(uVar16,uVar8,uVar10,0);
  uVar8 = FUN_03ce46e0(uVar15,uVar8,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)puVar3,0);
  uVar15 = *(undefined8 *)(param_1 + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    thunk_FUN_023ab0d0(*(long *)puVar1);
  }
  lVar12 = FUN_03e41360(uVar15,0);
  if (lVar12 != 0) {
    uVar13 = FUN_03ce1dd0(lVar12,*(undefined8 *)PTR_DAT_05092da8,5,0);
    if ((uVar13 & 1) == 0) {
      uVar8 = FUN_03ce46e0(uVar8,*(undefined8 *)PTR_DAT_05092da0,*(undefined8 *)(param_1 + 0x20),
                           *(undefined8 *)puVar3,0);
    }
    else {
      uVar8 = FUN_03ce417c(uVar8,*(undefined8 *)PTR_DAT_05092db8,*(undefined8 *)PTR_DAT_05092d98,0);
    }
    if (*(long *)(param_1 + 0x18) == 0) goto LAB_02480434;
    uVar8 = FUN_03cd652c(uVar8,*(undefined8 *)PTR_DAT_05092db0,0);
    plVar17 = *(long **)(param_1 + 0x18);
    if (plVar17 != (long *)0x0) {
      lVar12 = *plVar17;
      uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_050919f0) {
            puVar9 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_024801f8;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar9 = (undefined8 *)FUN_02385950(plVar17,*(long *)PTR_DAT_050919f0,0);
LAB_024801f8:
      puVar5 = PTR_DAT_05092d90;
      puVar1 = PTR_DAT_05091a00;
      puVar4 = PTR_DAT_050919f8;
      puVar2 = PTR_DAT_050912e0;
      local_58 = (long *)(*(code *)*puVar9)(plVar17,puVar9[1]);
      pplStack_60 = &local_58;
      local_68 = 0;
      do {
        plVar17 = local_58;
        if (local_58 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02480474 to 02480477 has its CatchHandler @ 024804d8 */
          FUN_0234b518();
        }
        lVar12 = *local_58;
        uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar1) {
              puVar9 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_02480288;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
                    /* try { // try from 0248026c to 02480293 has its CatchHandler @ 024804e0 */
        puVar9 = (undefined8 *)FUN_02385950(local_58,*(long *)puVar1,0);
LAB_02480288:
        uVar13 = (*(code *)*puVar9)(plVar17,puVar9[1]);
        plVar17 = local_58;
        if ((uVar13 & 1) == 0) {
          if (local_58 == (long *)0x0) goto LAB_02480434;
          lVar12 = *local_58;
          uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar13 == 0) goto LAB_024803fc;
          piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          goto LAB_024803e4;
        }
        if (local_58 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02480480 to 02480483 has its CatchHandler @ 024804c0 */
          FUN_0234b518();
        }
        lVar12 = *local_58;
        uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
              puVar9 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_024802ec;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
                    /* try { // try from 024802d0 to 024802f7 has its CatchHandler @ 024804dc */
        puVar9 = (undefined8 *)FUN_02385950(local_58,*(long *)puVar4,0);
LAB_024802ec:
        lVar12 = (*(code *)*puVar9)(plVar17,puVar9[1]);
                    /* try { // try from 02480300 to 02480307 has its CatchHandler @ 024804d4 */
        lVar11 = FUN_0234b34c(*(undefined8 *)puVar2,5);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02480488 to 0248048b has its CatchHandler @ 024804e4 */
          FUN_0234b518();
        }
        if (*(int *)(lVar11 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0248047c to 0248047f has its CatchHandler @ 024804e4 */
          FUN_0234b520();
        }
        *(undefined8 *)(lVar11 + 0x20) = uVar8;
                    /* try { // try from 02480320 to 02480327 has its CatchHandler @ 024804c4 */
        thunk_FUN_0234c858((undefined8 *)(lVar11 + 0x20),uVar8);
        if ((*(uint *)(lVar11 + 0x18) & 0xfffffffe) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02480494 to 02480497 has its CatchHandler @ 024804ac */
          FUN_0234b520();
        }
        *(undefined8 *)(lVar11 + 0x28) = *(undefined8 *)puVar3;
                    /* try { // try from 02480340 to 02480343 has its CatchHandler @ 024804d0 */
        thunk_FUN_0234c858();
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0248048c to 0248048f has its CatchHandler @ 024804b8 */
          FUN_0234b518();
        }
        if (*(uint *)(lVar11 + 0x18) < 3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02480478 to 0248047b has its CatchHandler @ 024804cc */
          FUN_0234b520();
        }
        *(undefined8 *)(lVar11 + 0x30) = *(undefined8 *)(lVar12 + 0x10);
                    /* try { // try from 02480360 to 02480363 has its CatchHandler @ 024804c8 */
        thunk_FUN_0234c858();
        if ((*(uint *)(lVar11 + 0x18) & 0xfffffffc) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02480490 to 02480493 has its CatchHandler @ 024804b0 */
          FUN_0234b520();
        }
        *(undefined8 *)(lVar11 + 0x38) = *(undefined8 *)puVar5;
                    /* try { // try from 0248037c to 0248037f has its CatchHandler @ 024804b4 */
        thunk_FUN_0234c858();
        if (*(uint *)(lVar11 + 0x18) < 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02480484 to 02480487 has its CatchHandler @ 024804bc */
          FUN_0234b520();
        }
        *(undefined8 *)(lVar11 + 0x40) = *(undefined8 *)(lVar12 + 0x18);
                    /* try { // try from 02480398 to 0248039b has its CatchHandler @ 024804a8 */
        thunk_FUN_0234c858();
                    /* try { // try from 0248039c to 024803ab has its CatchHandler @ 024804a4 */
        uVar8 = FUN_03ce47e8(lVar11,0);
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
  while( true ) {
    uVar13 = uVar13 - 1;
    piVar14 = piVar14 + 4;
    if (uVar13 == 0) break;
LAB_024803e4:
    if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_05091298) {
      puVar9 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
      goto LAB_02480418;
    }
  }
LAB_024803fc:
  puVar9 = (undefined8 *)FUN_02385950(local_58,*(long *)PTR_DAT_05091298,0);
LAB_02480418:
  (*(code *)*puVar9)(plVar17,puVar9[1]);
LAB_02480434:
  if (*(int *)(*(long *)PTR_DAT_050916a8 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  FUN_049e8040(uVar8,0);
  return;
}

