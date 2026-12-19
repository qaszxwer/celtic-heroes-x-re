
/* WARNING: Removing unreachable block (ram,0x0244cff4) */

void processQuestRefreshMessage(void)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  int *piVar6;
  long unaff_x19;
  long unaff_x20;
  long lVar7;
  undefined8 uVar8;
  
  if ((*(byte *)(unaff_x20 + 0x87) & 1) == 0) {
    FUN_0234b264(PTR_DAT_050912b0);
    FUN_0234b264(PTR_DAT_05091420);
    FUN_0234b264(PTR_DAT_05091298);
    FUN_0234b264(PTR_DAT_05091a60);
    FUN_0234b264(PTR_DAT_05091a68);
    FUN_0234b264(PTR_DAT_05091a70);
    FUN_0234b264(PTR_DAT_05091a78);
    *(undefined1 *)(unaff_x20 + 0x87) = 1;
  }
  puVar1 = PTR_DAT_050912b0;
  if (*(char *)(unaff_x19 + 0x28) == '\0') {
    lVar7 = *(long *)PTR_DAT_050912b0;
    lVar5 = *(long *)(lVar7 + 0x38);
    if (*(char *)(unaff_x19 + 0x29) != '\0') {
      if (lVar5 == 0) {
        FUN_02385670(lVar7);
        lVar5 = *(long *)(lVar7 + 0x38);
      }
      lVar5 = *(long *)(lVar5 + 0x10);
      if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_02385614();
      }
      if (*(int *)(lVar5 + 0xe4) == 0) {
        thunk_FUN_023ab0d0();
      }
      lVar5 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
      if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_02385614();
      }
      FUN_04aaf3c4(*(undefined8 *)PTR_DAT_05091a70,**(undefined8 **)(lVar5 + 0xb8),0);
      return;
    }
    if (lVar5 == 0) {
      FUN_02385670(lVar7);
      lVar5 = *(long *)(lVar7 + 0x38);
    }
    lVar5 = *(long *)(lVar5 + 0x10);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_02385614();
    }
    if (*(int *)(lVar5 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
    }
    lVar5 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_02385614();
    }
    uVar8 = **(undefined8 **)(lVar5 + 0xb8);
    plVar3 = (long *)thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05091420);
    FUN_04ab2330(plVar3,uVar8,0);
    lVar7 = *(long *)puVar1;
    lVar5 = *(long *)(lVar7 + 0x38);
    if (lVar5 == 0) {
      FUN_02385670(lVar7);
      lVar5 = *(long *)(lVar7 + 0x38);
    }
    lVar5 = *(long *)(lVar5 + 0x10);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_02385614();
    }
    if (*(int *)(lVar5 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
    }
    lVar5 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_02385614();
    }
    uVar2 = FUN_04aaf548(*(undefined8 *)PTR_DAT_05091a78,**(undefined8 **)(lVar5 + 0xb8),0);
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(unaff_x19 + 0x2e) = 1;
    }
    lVar7 = *(long *)puVar1;
    lVar5 = *(long *)(lVar7 + 0x38);
    if (lVar5 == 0) {
      FUN_02385670(lVar7);
      lVar5 = *(long *)(lVar7 + 0x38);
    }
    lVar5 = *(long *)(lVar5 + 0x10);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_02385614();
    }
    if (*(int *)(lVar5 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
    }
    lVar5 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_02385614();
    }
    uVar2 = FUN_04aaf548(*(undefined8 *)PTR_DAT_05091a68,**(undefined8 **)(lVar5 + 0xb8),0);
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(unaff_x19 + 0x2f) = 1;
    }
    if (plVar3 != (long *)0x0) {
      lVar5 = *plVar3;
      uVar2 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar2 != 0) {
        piVar6 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_05091298) {
            puVar4 = (undefined8 *)(lVar5 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_0244cfdc;
          }
          uVar2 = uVar2 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar2 != 0);
      }
      puVar4 = (undefined8 *)FUN_02385950(plVar3,*(long *)PTR_DAT_05091298,0);
LAB_0244cfdc:
      (*(code *)*puVar4)(plVar3,puVar4[1]);
    }
  }
  else {
    lVar7 = *(long *)PTR_DAT_050912b0;
    lVar5 = *(long *)(lVar7 + 0x38);
    if (lVar5 == 0) {
      FUN_02385670(lVar7);
      lVar5 = *(long *)(lVar7 + 0x38);
    }
    lVar5 = *(long *)(lVar5 + 0x10);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_02385614();
    }
    if (*(int *)(lVar5 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
    }
    puVar1 = PTR_DAT_05091a60;
    lVar5 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_02385614();
    }
    uVar2 = FUN_04aaf548(*(undefined8 *)puVar1,**(undefined8 **)(lVar5 + 0xb8),0);
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(unaff_x19 + 0x2d) = 1;
    }
  }
  return;
}

