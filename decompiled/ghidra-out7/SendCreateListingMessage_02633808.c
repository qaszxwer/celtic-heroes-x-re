
void FUN_0263362c(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 local_98;
  undefined8 *puStack_90;
  long local_88;
  undefined8 local_80;
  undefined8 *puStack_78;
  long local_70;
  
  if ((DAT_053c62fb & 1) == 0) {
    FUN_0234b264(PTR_DAT_0509ec18);
    FUN_0234b264(PTR_DAT_05096518);
    FUN_0234b264(PTR_DAT_05096520);
    FUN_0234b264(PTR_DAT_05096528);
    FUN_0234b264(PTR_DAT_0509ec68);
    FUN_0234b264(PTR_DAT_0509ec10);
    FUN_0234b264(PTR_DAT_0509a1b0);
    FUN_0234b264(PTR_DAT_0509ec20);
    FUN_0234b264(PTR_DAT_0509ec70);
    FUN_0234b264(PTR_DAT_05096530);
    FUN_0234b264(PTR_DAT_0509ec00);
    FUN_0234b264(PTR_DAT_0509ec08);
    FUN_0234b264(PTR_DAT_050951d0);
    FUN_0234b264(PTR_DAT_05091910);
    FUN_0234b264(PTR_DAT_0509ec78);
    FUN_0234b264(PTR_DAT_0509ec80);
    FUN_0234b264(PTR_DAT_0509ec88);
    FUN_0234b264(PTR_DAT_0509ec90);
    FUN_0234b264(PTR_DAT_0509ec98);
    DAT_053c62fb = 1;
  }
  local_80 = 0;
  puStack_78 = (undefined8 *)0x0;
  local_70 = 0;
  if ((*(long *)(param_1 + 0x28) == 0) ||
     (lVar14 = *(long *)(*(long *)(param_1 + 0x28) + 0x498), lVar14 == 0)) goto LAB_02633c3c;
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(lVar14 + 0x50);
  thunk_DrawStatusPanel();
  puVar7 = PTR_DAT_0509ec90;
  puVar6 = PTR_DAT_0509ec88;
  puVar5 = PTR_DAT_0509ec78;
  puVar4 = PTR_DAT_0509ec70;
  puVar3 = PTR_DAT_0509ec10;
  puVar2 = PTR_DAT_05096520;
  if (*(long *)(lVar14 + 0x40) == 0) goto LAB_02633c3c;
  FUN_03aa67e4(&local_98,*(long *)(lVar14 + 0x40),*(undefined8 *)PTR_DAT_05096530);
  local_70 = local_88;
  puStack_78 = puStack_90;
  local_80 = local_98;
  local_98 = 0;
  puStack_90 = &local_80;
LAB_026337d0:
                    /* try { // try from 026337d4 to 026337db has its CatchHandler @ 02633ca4 */
  uVar8 = FUN_03671184(&local_80,*(undefined8 *)puVar2);
  if ((uVar8 & 1) != 0) {
                    /* try { // try from 026337e4 to 026337f3 has its CatchHandler @ 02633ca8 */
    lVar14 = thunk_FUN_02388ee4(*(undefined8 *)puVar7);
    FUN_02635dd4(lVar14,0);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02633c10 to 02633c13 has its CatchHandler @ 02633c9c */
      FUN_0234b518();
    }
    plVar15 = (long *)(lVar14 + 0x10);
    *plVar15 = local_70;
                    /* try { // try from 02633804 to 0263380b has its CatchHandler @ 02633c94 */
    thunk_DrawStatusPanel(plVar15);
    lVar17 = *(long *)(param_1 + 0x98);
                    /* try { // try from 02633814 to 0263382b has its CatchHandler @ 02633cac */
    uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
    FUN_02eac80c(uVar9,lVar14,*(undefined8 *)puVar6,0);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02633c14 to 02633c17 has its CatchHandler @ 02633c98 */
      FUN_0234b518();
    }
                    /* try { // try from 02633834 to 0263383f has its CatchHandler @ 02633ca0 */
    lVar14 = FUN_03aa62b0(lVar17,uVar9,*(undefined8 *)puVar4);
    if (lVar14 == 0) {
      if (*(long *)(param_1 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02633c30 to 02633c33 has its CatchHandler @ 02633c68 */
        FUN_0234b518();
      }
                    /* try { // try from 0263384c to 02633873 has its CatchHandler @ 02633c84 */
      uVar16 = *(undefined8 *)(param_1 + 0x48);
      uVar9 = FUN_04a54df0(*(long *)(param_1 + 0x78),0);
      if (*(int *)(*(long *)PTR_DAT_05091910 + 0xe4) == 0) {
        thunk_FUN_023ab0d0();
      }
                    /* try { // try from 02633880 to 0263388b has its CatchHandler @ 02633c64 */
      lVar14 = FUN_02b24fcc(uVar16,uVar9,*(undefined8 *)PTR_DAT_050951d0);
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02633c2c to 02633c2f has its CatchHandler @ 02633c6c */
        FUN_0234b518();
      }
                    /* try { // try from 02633898 to 0263389f has its CatchHandler @ 02633c80 */
      lVar17 = FUN_02aeb734(lVar14,*(undefined8 *)puVar3);
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02633c24 to 02633c27 has its CatchHandler @ 02633c74 */
        FUN_0234b518();
      }
      if (*(long *)(param_1 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02633c20 to 02633c23 has its CatchHandler @ 02633c78 */
        FUN_0234b518();
      }
      lVar17 = *(long *)(lVar17 + 0x38);
                    /* try { // try from 026338bc to 026338d7 has its CatchHandler @ 02633c90 */
      uVar9 = FUN_02aeb734(*(long *)(param_1 + 0x78),*(undefined8 *)PTR_DAT_0509a1b0);
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02633c28 to 02633c2b has its CatchHandler @ 02633c70 */
        FUN_0234b518(uVar9,uVar9);
      }
      uVar9 = FUN_04dd1bb8(lVar17,uVar9,0);
                    /* try { // try from 026338dc to 026338e3 has its CatchHandler @ 02633c54 */
      FUN_02633d0c(uVar9,lVar14,*plVar15);
                    /* try { // try from 026338e8 to 026338f3 has its CatchHandler @ 02633c58 */
      FUN_02633f40(param_1,lVar14,*plVar15);
      lVar17 = *plVar15;
                    /* try { // try from 02633904 to 02633917 has its CatchHandler @ 02633c8c */
      uVar9 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_0509ec18);
      FUN_02632c78(uVar9,lVar17,lVar14);
      lVar17 = *(long *)(param_1 + 0x98);
      if (lVar17 != 0) {
        lVar11 = *(long *)(lVar17 + 0x10);
        lVar13 = *(long *)PTR_DAT_0509ec20;
        *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
        if (lVar11 != 0) {
          uVar1 = *(uint *)(lVar17 + 0x18);
          if (uVar1 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)(lVar17 + 0x18) = uVar1 + 1;
            puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
            *puVar12 = uVar9;
                    /* try { // try from 02633960 to 02633983 has its CatchHandler @ 02633c5c */
            thunk_DrawStatusPanel(puVar12,uVar9);
          }
          else {
            FUN_03aa5c54(lVar17,uVar9,
                         *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
          }
          lVar17 = *plVar15;
          if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02633c34 to 02633c37 has its CatchHandler @ 02633c60 */
            FUN_0234b518();
          }
          if (*(long *)(lVar17 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02633c1c to 02633c1f has its CatchHandler @ 02633c7c */
            FUN_0234b518();
          }
          uVar1 = *(uint *)(*(long *)(lVar17 + 0x10) + 0x24);
          if ((uVar1 - 1 < 3) || (*(char *)(lVar17 + 0x1d) != '\0')) {
                    /* try { // try from 026339b0 to 026339b7 has its CatchHandler @ 02633c4c */
            lVar14 = FUN_02aeb734(lVar14,*(undefined8 *)puVar3);
            if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02633c38 to 02633c3b has its CatchHandler @ 02633c50 */
              FUN_0234b518();
            }
            uVar10 = 1;
          }
          else {
            if ((5 < uVar1) || ((1 << (ulong)(uVar1 & 0x1f) & 0x31U) == 0)) goto LAB_026337d0;
                    /* try { // try from 026339e8 to 026339ef has its CatchHandler @ 02633c48 */
            lVar14 = FUN_02aeb734(lVar14,*(undefined8 *)puVar3);
            if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02633c40 to 02633c43 has its CatchHandler @ 02633c44 */
              FUN_0234b518();
            }
            uVar10 = 0;
          }
          *(undefined1 *)(lVar14 + 0x58) = uVar10;
          goto LAB_026337d0;
        }
      }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02633c18 to 02633c1b has its CatchHandler @ 02633c88 */
      FUN_0234b518();
    }
    goto LAB_026337d0;
  }
  FUN_03671180(&local_80,*(undefined8 *)PTR_DAT_05096518);
  puVar2 = PTR_DAT_0509ec68;
  lVar14 = *(long *)(param_1 + 0x98);
  if (lVar14 == 0) goto LAB_02633c3c;
  if (0 < *(int *)(lVar14 + 0x18)) {
    lVar17 = *(long *)PTR_DAT_0509ec68;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      thunk_FUN_023ab0d0(lVar17);
      lVar17 = *(long *)puVar2;
      lVar14 = *(long *)(param_1 + 0x98);
    }
    puVar3 = PTR_DAT_0509ec08;
    if (**(int **)(lVar17 + 0xb8) == -1) {
      if (lVar14 == 0) goto LAB_02633c3c;
      lVar14 = FUN_03aa5984(lVar14,0,*(undefined8 *)PTR_DAT_0509ec08);
      if (lVar14 == 0) goto LAB_02633c3c;
      FUN_02634004(param_1,*(undefined8 *)(lVar14 + 0x18));
      if ((*(long *)(param_1 + 0x98) == 0) ||
         (lVar14 = FUN_03aa5984(*(long *)(param_1 + 0x98),0,*(undefined8 *)puVar3), lVar14 == 0))
      goto LAB_02633c3c;
      FUN_02634248(param_1,*(undefined8 *)(lVar14 + 0x18));
      lVar14 = *(long *)(param_1 + 0x98);
    }
    if (lVar14 == 0) goto LAB_02633c3c;
  }
  if (*(int *)(lVar14 + 0x18) < 1) goto LAB_02633be8;
  lVar14 = *(long *)puVar2;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
    lVar14 = *(long *)puVar2;
  }
  puVar2 = PTR_DAT_0509ec98;
  if (**(int **)(lVar14 + 0xb8) == -1) goto LAB_02633be8;
  lVar17 = *(long *)(param_1 + 0x98);
  lVar14 = *(long *)PTR_DAT_0509ec98;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
    lVar14 = *(long *)puVar2;
  }
  puVar12 = *(undefined8 **)(lVar14 + 0xb8);
  lVar11 = puVar12[1];
  if (lVar11 == 0) {
    if (*(int *)(lVar14 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
      puVar12 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar9 = *puVar12;
    lVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
    FUN_02eac80c(lVar11,uVar9,*(undefined8 *)PTR_DAT_0509ec80,0);
    plVar15 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar15 = lVar11;
    thunk_DrawStatusPanel(plVar15,lVar11);
  }
  if (lVar17 == 0) goto LAB_02633c3c;
  lVar14 = FUN_03aa62b0(lVar17,lVar11,*(undefined8 *)puVar4);
  puVar2 = PTR_DAT_0509ec08;
  if (lVar14 == 0) {
LAB_02633b94:
    if (*(long *)(param_1 + 0x98) == 0) {
LAB_02633c3c:
                    /* WARNING: Subroutine does not return */
      FUN_0234b518();
    }
    lVar14 = FUN_03aa5984(*(long *)(param_1 + 0x98),0,*(undefined8 *)PTR_DAT_0509ec08);
    if (lVar14 == 0) goto LAB_02633c3c;
    FUN_02634004(param_1,*(undefined8 *)(lVar14 + 0x18));
    if ((*(long *)(param_1 + 0x98) == 0) ||
       (lVar14 = FUN_03aa5984(*(long *)(param_1 + 0x98),0,*(undefined8 *)puVar2), lVar14 == 0))
    goto LAB_02633c3c;
    puVar12 = (undefined8 *)(lVar14 + 0x18);
  }
  else {
    if (*(long *)(lVar14 + 0x10) == 0) goto LAB_02633c3c;
    if (*(char *)(*(long *)(lVar14 + 0x10) + 0x1c) == '\0') goto LAB_02633b94;
    puVar12 = (undefined8 *)(lVar14 + 0x18);
    FUN_02634004(param_1,*puVar12);
  }
  FUN_02634248(param_1,*puVar12);
LAB_02633be8:
  FUN_026332d8(param_1);
  return;
}

