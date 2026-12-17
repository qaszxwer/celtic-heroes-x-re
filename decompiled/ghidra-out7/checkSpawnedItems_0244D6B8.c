
/* WARNING: Removing unreachable block (ram,0x0244db4c) */
/* WARNING: Removing unreachable block (ram,0x0244dddc) */
/* WARNING: Removing unreachable block (ram,0x0244ddc4) */

void FUN_0244d3d8(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 local_50;
  long **pplStack_48;
  long *local_38;
  
  if ((DAT_053c5089 & 1) == 0) {
    FUN_0234b264(PTR_DAT_050912b0);
    FUN_0234b264(PTR_DAT_05091418);
    FUN_0234b264(PTR_DAT_050913d0);
    FUN_0234b264(PTR_DAT_05091420);
    FUN_0234b264(PTR_DAT_05091298);
    FUN_0234b264(PTR_DAT_05091aa8);
    FUN_0234b264(PTR_DAT_05091ab0);
    FUN_0234b264(PTR_DAT_05091ab8);
    FUN_0234b264(PTR_DAT_05091ac0);
    FUN_0234b264(PTR_DAT_05091ac8);
    FUN_0234b264(PTR_DAT_05091ad0);
    FUN_0234b264(PTR_DAT_05091ad8);
    FUN_0234b264(PTR_DAT_05091ae0);
    FUN_0234b264(PTR_DAT_05091ae8);
    FUN_0234b264(PTR_DAT_05091af0);
    FUN_0234b264(PTR_DAT_05091af8);
    DAT_053c5089 = 1;
  }
  puVar1 = PTR_DAT_050912b0;
  local_38 = (long *)0x0;
  if (*(char *)(param_1 + 0x28) == '\0') {
    return;
  }
  lVar12 = *(long *)PTR_DAT_050912b0;
  lVar9 = *(long *)(lVar12 + 0x38);
  if (lVar9 == 0) {
    FUN_02385670(lVar12);
    lVar9 = *(long *)(lVar12 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  puVar3 = PTR_DAT_05091420;
  puVar2 = PTR_DAT_05091418;
  lVar9 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  uVar13 = **(undefined8 **)(lVar9 + 0xb8);
  plVar5 = (long *)thunk_FUN_02388ee4(*(undefined8 *)puVar3);
  FUN_04ab2330(plVar5,uVar13,0);
  pplStack_48 = &local_38;
  local_50 = 0;
  local_38 = plVar5;
                    /* try { // try from 0244d568 to 0244d56f has its CatchHandler @ 0244de14 */
  lVar9 = FUN_0234b34c(*(undefined8 *)puVar2,1);
                    /* try { // try from 0244d570 to 0244d5b3 has its CatchHandler @ 0244de9c */
  uVar13 = FUN_04ab0884(0,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0244ddcc to 0244ddd3 has its CatchHandler @ 0244de9c */
    FUN_0234b518();
  }
  if (*(int *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234b520();
  }
  *(undefined8 *)(lVar9 + 0x20) = uVar13;
  thunk_DrawStatusPanel();
  FUN_04aaf3c4(*(undefined8 *)PTR_DAT_05091aa8,lVar9,0);
                    /* try { // try from 0244d5b4 to 0244d5bf has its CatchHandler @ 0244de08 */
  uVar13 = FUN_03e68b00(param_1 + 0x40,0);
                    /* try { // try from 0244d5c8 to 0244d5cf has its CatchHandler @ 0244de00 */
  lVar9 = FUN_0234b34c(*(undefined8 *)puVar2,1);
                    /* try { // try from 0244d5d0 to 0244d5ff has its CatchHandler @ 0244de98 */
  uVar6 = FUN_04aadbec(0x42c80000,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0244ddd4 to 0244dddb has its CatchHandler @ 0244de98 */
    FUN_0234b518();
  }
  if (*(int *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234b520();
  }
  *(undefined8 *)(lVar9 + 0x20) = uVar6;
  thunk_DrawStatusPanel();
                    /* try { // try from 0244d600 to 0244d60f has its CatchHandler @ 0244ddfc */
  uVar13 = FUN_04aaf72c(uVar13,lVar9,0);
                    /* try { // try from 0244d610 to 0244d61b has its CatchHandler @ 0244ddf8 */
  FUN_03e6995c(uVar13,param_1 + 0x40,0);
  lVar9 = *(long *)(param_1 + 0x40);
  if (0x40000000 < lVar9) {
    lVar9 = 0x40000000;
    *(undefined8 *)(param_1 + 0x40) = 0x40000000;
  }
                    /* try { // try from 0244d63c to 0244d647 has its CatchHandler @ 0244ddf4 */
  uVar13 = FUN_0244e4a8((double)lVar9,param_1);
                    /* try { // try from 0244d654 to 0244d65b has its CatchHandler @ 0244ddf0 */
  uVar13 = FUN_03cd652c(*(undefined8 *)PTR_DAT_05091ac8,uVar13,0);
  lVar12 = *(long *)puVar1;
  lVar9 = *(long *)(lVar12 + 0x38);
  if (lVar9 == 0) {
                    /* try { // try from 0244d66c to 0244d6c3 has its CatchHandler @ 0244de94 */
    FUN_02385670(lVar12);
    lVar9 = *(long *)(lVar12 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  lVar9 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  FUN_04aaf3c4(uVar13,**(undefined8 **)(lVar9 + 0xb8),0);
  plVar5 = local_38;
  if (local_38 != (long *)0x0) {
    lVar9 = *local_38;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_05091298) {
          puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_0244d728;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)FUN_02385950(local_38,*(long *)PTR_DAT_05091298,0);
LAB_0244d728:
    (*(code *)*puVar7)(plVar5,puVar7[1]);
  }
  if (*(char *)(param_1 + 0x2a) == '\0') {
    if (*(int *)(param_1 + 0x48) != 0) {
      local_50 = CONCAT44(local_50._4_4_,*(int *)(param_1 + 0x48));
      uVar13 = thunk_FUN_02388b1c(*(undefined8 *)(PTR_DAT_050914b8 + 0x50),&local_50);
      uVar13 = FUN_03cd40e0(*(undefined8 *)PTR_DAT_05091ad8,uVar13,0);
      lVar12 = *(long *)puVar1;
      lVar9 = *(long *)(lVar12 + 0x38);
      if (lVar9 == 0) {
        FUN_02385670(lVar12);
        lVar9 = *(long *)(lVar12 + 0x38);
      }
      lVar9 = *(long *)(lVar9 + 0x10);
      if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_02385614();
      }
      if (*(int *)(lVar9 + 0xe4) == 0) {
        thunk_FUN_023ab0d0();
      }
      lVar9 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
      if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_02385614();
      }
      uVar6 = **(undefined8 **)(lVar9 + 0xb8);
      goto LAB_0244d844;
    }
  }
  else {
    lVar12 = *(long *)puVar1;
    lVar9 = *(long *)(lVar12 + 0x38);
    if (lVar9 == 0) {
      FUN_02385670(lVar12);
      lVar9 = *(long *)(lVar12 + 0x38);
    }
    lVar9 = *(long *)(lVar9 + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_02385614();
    }
    if (*(int *)(lVar9 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
    }
    lVar9 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_02385614();
    }
    uVar6 = **(undefined8 **)(lVar9 + 0xb8);
    uVar13 = *(undefined8 *)PTR_DAT_05091ac0;
LAB_0244d844:
    FUN_04aaf3c4(uVar13,uVar6,0);
  }
  if (*(char *)(param_1 + 0x2b) == '\0') {
    if (*(int *)(param_1 + 0x4c) == 0) goto LAB_0244d960;
    local_50 = CONCAT44(local_50._4_4_,*(int *)(param_1 + 0x4c));
    uVar13 = thunk_FUN_02388b1c(*(undefined8 *)(PTR_DAT_050914b8 + 0x50),&local_50);
    uVar13 = FUN_03cd40e0(*(undefined8 *)PTR_DAT_05091af8,uVar13,0);
    lVar12 = *(long *)puVar1;
    lVar9 = *(long *)(lVar12 + 0x38);
    if (lVar9 == 0) {
      FUN_02385670(lVar12);
      lVar9 = *(long *)(lVar12 + 0x38);
    }
    lVar9 = *(long *)(lVar9 + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_02385614();
    }
    if (*(int *)(lVar9 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
    }
    lVar9 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_02385614();
    }
    uVar6 = **(undefined8 **)(lVar9 + 0xb8);
  }
  else {
    lVar12 = *(long *)puVar1;
    lVar9 = *(long *)(lVar12 + 0x38);
    if (lVar9 == 0) {
      FUN_02385670(lVar12);
      lVar9 = *(long *)(lVar12 + 0x38);
    }
    lVar9 = *(long *)(lVar9 + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_02385614();
    }
    if (*(int *)(lVar9 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
    }
    lVar9 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_02385614();
    }
    uVar6 = **(undefined8 **)(lVar9 + 0xb8);
    uVar13 = *(undefined8 *)PTR_DAT_05091ab8;
  }
  FUN_04aaf3c4(uVar13,uVar6,0);
LAB_0244d960:
  lVar12 = *(long *)puVar1;
  lVar9 = *(long *)(lVar12 + 0x38);
  if (lVar9 == 0) {
    FUN_02385670(lVar12);
    lVar9 = *(long *)(lVar12 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  lVar9 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  uVar13 = **(undefined8 **)(lVar9 + 0xb8);
  plVar5 = (long *)thunk_FUN_02388ee4(*(undefined8 *)puVar3);
  FUN_04ab2330(plVar5,uVar13,0);
  lVar12 = *(long *)puVar1;
  pplStack_48 = &local_38;
  local_50 = 0;
  lVar9 = *(long *)(lVar12 + 0x38);
  local_38 = plVar5;
  if (lVar9 == 0) {
                    /* try { // try from 0244d9e8 to 0244da2b has its CatchHandler @ 0244de58 */
    FUN_02385670(lVar12);
    lVar9 = *(long *)(lVar12 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  lVar9 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
                    /* try { // try from 0244da40 to 0244da47 has its CatchHandler @ 0244de10 */
  uVar10 = FUN_04aaf548(*(undefined8 *)PTR_DAT_05091ae0,**(undefined8 **)(lVar9 + 0xb8),0);
  if ((uVar10 & 1) != 0) {
                    /* try { // try from 0244da4c to 0244da53 has its CatchHandler @ 0244de0c */
    FUN_0244e58c(param_1);
  }
  lVar12 = *(long *)puVar1;
  lVar9 = *(long *)(lVar12 + 0x38);
  if (lVar9 == 0) {
                    /* try { // try from 0244da60 to 0244daa3 has its CatchHandler @ 0244de54 */
    FUN_02385670(lVar12);
    lVar9 = *(long *)(lVar12 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  lVar9 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
                    /* try { // try from 0244dab8 to 0244dabf has its CatchHandler @ 0244de04 */
  uVar10 = FUN_04aaf548(*(undefined8 *)PTR_DAT_05091ad0,**(undefined8 **)(lVar9 + 0xb8),0);
  if ((uVar10 & 1) != 0) {
                    /* try { // try from 0244dac4 to 0244dacb has its CatchHandler @ 0244de0c */
    FUN_0244e6f8(param_1);
  }
  plVar5 = local_38;
  if (local_38 != (long *)0x0) {
    lVar9 = *local_38;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_05091298) {
          puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_0244db34;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)FUN_02385950(local_38,*(long *)PTR_DAT_05091298,0);
LAB_0244db34:
    (*(code *)*puVar7)(plVar5,puVar7[1]);
  }
  puVar2 = PTR_DAT_050913d0;
  if (*(int *)(*(long *)PTR_DAT_050913d0 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  uVar10 = FUN_04aa4acc(0);
  if ((uVar10 & 1) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0244e450(uVar10,*(undefined8 *)PTR_DAT_05091ab0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  FUN_04aa4af4(uVar4 & 1,0);
  lVar12 = *(long *)puVar1;
  lVar9 = *(long *)(lVar12 + 0x38);
  if (lVar9 == 0) {
    FUN_02385670(lVar12);
    lVar9 = *(long *)(lVar12 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  lVar9 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  uVar13 = **(undefined8 **)(lVar9 + 0xb8);
  plVar5 = (long *)thunk_FUN_02388ee4(*(undefined8 *)puVar3);
  FUN_04ab2330(plVar5,uVar13,0);
  lVar12 = *(long *)puVar1;
  pplStack_48 = &local_38;
  local_50 = 0;
  lVar9 = *(long *)(lVar12 + 0x38);
  local_38 = plVar5;
  if (lVar9 == 0) {
                    /* try { // try from 0244dc38 to 0244dc7b has its CatchHandler @ 0244de1c */
    FUN_02385670(lVar12);
    lVar9 = *(long *)(lVar12 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  lVar9 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
                    /* try { // try from 0244dc90 to 0244dc97 has its CatchHandler @ 0244ddec */
  uVar8 = FUN_04aaf548(*(undefined8 *)PTR_DAT_05091af0,**(undefined8 **)(lVar9 + 0xb8),0);
  if ((uVar8 & 1) != 0) {
                    /* try { // try from 0244dc9c to 0244dca3 has its CatchHandler @ 0244dde8 */
    FUN_0244e7a0(param_1);
  }
  lVar12 = *(long *)puVar1;
  lVar9 = *(long *)(lVar12 + 0x38);
  if (lVar9 == 0) {
                    /* try { // try from 0244dcb0 to 0244dcf3 has its CatchHandler @ 0244de18 */
    FUN_02385670(lVar12);
    lVar9 = *(long *)(lVar12 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  lVar9 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
                    /* try { // try from 0244dd08 to 0244dd0f has its CatchHandler @ 0244dde4 */
  uVar8 = FUN_04aaf548(*(undefined8 *)PTR_DAT_05091ae8,**(undefined8 **)(lVar9 + 0xb8),0);
  if ((uVar8 & 1) != 0) {
                    /* try { // try from 0244dd14 to 0244dd1b has its CatchHandler @ 0244dde8 */
    FUN_0244e8c8(param_1);
  }
  plVar5 = local_38;
  if (local_38 != (long *)0x0) {
    lVar9 = *local_38;
    uVar8 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar8 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_05091298) {
          puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_0244dd80;
        }
        uVar8 = uVar8 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar8 != 0);
    }
    puVar7 = (undefined8 *)FUN_02385950(local_38,*(long *)PTR_DAT_05091298,0);
LAB_0244dd80:
    (*(code *)*puVar7)(plVar5,puVar7[1]);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  FUN_04aa4af4((uint)uVar10 & 1,0);
  return;
}

