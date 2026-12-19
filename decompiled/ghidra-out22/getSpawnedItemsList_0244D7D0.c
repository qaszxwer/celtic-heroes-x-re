
/* WARNING: Removing unreachable block (ram,0x0244db4c) */
/* WARNING: Removing unreachable block (ram,0x0244dddc) */
/* WARNING: Removing unreachable block (ram,0x0244ddc4) */

void getSpawnedItemsList(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
  long unaff_x19;
  long lVar11;
  undefined8 *unaff_x22;
  long *unaff_x23;
  
  uVar3 = FUN_03CD40E0(**(undefined8 **)(param_1 + 0xad8),param_3,0);
  lVar11 = *unaff_x23;
  lVar9 = *(long *)(lVar11 + 0x38);
  if (lVar9 == 0) {
    FUN_02385670(lVar11);
    lVar9 = *(long *)(lVar11 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  lVar9 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  FUN_04AAF3C4(uVar3,**(undefined8 **)(lVar9 + 0xb8),0);
  if (*(char *)(unaff_x19 + 0x2b) == '\0') {
    if (*(int *)(unaff_x19 + 0x4c) == 0) goto LAB_0244d960;
    uVar3 = thunk_FUN_02388B1C(*(undefined8 *)(PTR_DAT_050914b8 + 0x50));
    uVar3 = FUN_03CD40E0(*(undefined8 *)PTR_DAT_05091af8,uVar3,0);
    lVar11 = *unaff_x23;
    lVar9 = *(long *)(lVar11 + 0x38);
    if (lVar9 == 0) {
      FUN_02385670(lVar11);
      lVar9 = *(long *)(lVar11 + 0x38);
    }
    lVar9 = *(long *)(lVar9 + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_02385614();
    }
    if (*(int *)(lVar9 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    lVar9 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_02385614();
    }
    uVar8 = **(undefined8 **)(lVar9 + 0xb8);
  }
  else {
    lVar11 = *unaff_x23;
    lVar9 = *(long *)(lVar11 + 0x38);
    if (lVar9 == 0) {
      FUN_02385670(lVar11);
      lVar9 = *(long *)(lVar11 + 0x38);
    }
    lVar9 = *(long *)(lVar9 + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_02385614();
    }
    if (*(int *)(lVar9 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    lVar9 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_02385614();
    }
    uVar8 = **(undefined8 **)(lVar9 + 0xb8);
    uVar3 = *(undefined8 *)PTR_DAT_05091ab8;
  }
  FUN_04AAF3C4(uVar3,uVar8,0);
LAB_0244d960:
  lVar11 = *unaff_x23;
  lVar9 = *(long *)(lVar11 + 0x38);
  if (lVar9 == 0) {
    FUN_02385670(lVar11);
    lVar9 = *(long *)(lVar11 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  lVar9 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  uVar3 = **(undefined8 **)(lVar9 + 0xb8);
  plVar4 = (long *)thunk_FUN_02388EE4(*unaff_x22);
  FUN_04AB2330(plVar4,uVar3,0);
  lVar11 = *unaff_x23;
  lVar9 = *(long *)(lVar11 + 0x38);
  if (lVar9 == 0) {
                    /* try { // try from 0244d9e8 to 0244da2b has its CatchHandler @ 0244de58 */
    FUN_02385670(lVar11);
    lVar9 = *(long *)(lVar11 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  lVar9 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
                    /* try { // try from 0244da40 to 0244da47 has its CatchHandler @ 0244de10 */
  uVar5 = FUN_04AAF548(*(undefined8 *)PTR_DAT_05091ae0,**(undefined8 **)(lVar9 + 0xb8),0);
  if ((uVar5 & 1) != 0) {
                    /* try { // try from 0244da4c to 0244da53 has its CatchHandler @ 0244de0c */
    FUN_0244E58C();
  }
  lVar11 = *unaff_x23;
  lVar9 = *(long *)(lVar11 + 0x38);
  if (lVar9 == 0) {
    FUN_02385670(lVar11);
    lVar9 = *(long *)(lVar11 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  lVar9 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  uVar5 = FUN_04AAF548(*(undefined8 *)PTR_DAT_05091ad0,**(undefined8 **)(lVar9 + 0xb8),0);
  if ((uVar5 & 1) != 0) {
    FUN_0244E6F8();
  }
  if (plVar4 != (long *)0x0) {
    lVar9 = *plVar4;
    uVar5 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar5 != 0) {
      piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_05091298) {
          puVar6 = (undefined8 *)(lVar9 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_0244db34;
        }
        uVar5 = uVar5 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar5 != 0);
    }
    puVar6 = (undefined8 *)FUN_02385950(plVar4,*(long *)PTR_DAT_05091298,0);
LAB_0244db34:
    (*(code *)*puVar6)(plVar4,puVar6[1]);
  }
  puVar1 = PTR_DAT_050913d0;
  if (*(int *)(*(long *)PTR_DAT_050913d0 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar5 = FUN_04AA4ACC(0);
  if ((uVar5 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0244E450(uVar5,*(undefined8 *)PTR_DAT_05091ab0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  FUN_04AA4AF4(uVar2 & 1,0);
  lVar11 = *unaff_x23;
  lVar9 = *(long *)(lVar11 + 0x38);
  if (lVar9 == 0) {
    FUN_02385670(lVar11);
    lVar9 = *(long *)(lVar11 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  lVar9 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  uVar3 = **(undefined8 **)(lVar9 + 0xb8);
  plVar4 = (long *)thunk_FUN_02388EE4(*unaff_x22);
  FUN_04AB2330(plVar4,uVar3,0);
  lVar11 = *unaff_x23;
  lVar9 = *(long *)(lVar11 + 0x38);
  if (lVar9 == 0) {
    FUN_02385670(lVar11);
    lVar9 = *(long *)(lVar11 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  lVar9 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  uVar7 = FUN_04AAF548(*(undefined8 *)PTR_DAT_05091af0,**(undefined8 **)(lVar9 + 0xb8),0);
  if ((uVar7 & 1) != 0) {
    FUN_0244E7A0();
  }
  lVar11 = *unaff_x23;
  lVar9 = *(long *)(lVar11 + 0x38);
  if (lVar9 == 0) {
    FUN_02385670(lVar11);
    lVar9 = *(long *)(lVar11 + 0x38);
  }
  lVar9 = *(long *)(lVar9 + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  lVar9 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
  if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_02385614();
  }
  uVar7 = FUN_04AAF548(*(undefined8 *)PTR_DAT_05091ae8,**(undefined8 **)(lVar9 + 0xb8),0);
  if ((uVar7 & 1) != 0) {
    FUN_0244E8C8();
  }
  if (plVar4 != (long *)0x0) {
    lVar9 = *plVar4;
    uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar7 != 0) {
      piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_05091298) {
          puVar6 = (undefined8 *)(lVar9 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_0244dd80;
        }
        uVar7 = uVar7 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar7 != 0);
    }
    puVar6 = (undefined8 *)FUN_02385950(plVar4,*(long *)PTR_DAT_05091298,0);
LAB_0244dd80:
    (*(code *)*puVar6)(plVar4,puVar6[1]);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  FUN_04AA4AF4((uint)uVar5 & 1,0);
  return;
}

