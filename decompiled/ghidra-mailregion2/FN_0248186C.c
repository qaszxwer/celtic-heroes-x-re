
undefined8 FUN_0248186c(long param_1,long param_2,ulong param_3,ulong param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 uVar6;
  
  if ((DAT_053c536b & 1) == 0) {
    FUN_0234b264(PTR_DAT_050912d8);
    DAT_053c536b = 1;
  }
  if (param_1 == 0) {
LAB_02481940:
                    /* WARNING: Subroutine does not return */
    FUN_0234b518();
  }
  uVar6 = 4;
  if ((param_4 & 1) != 0) {
    uVar6 = 5;
  }
  iVar2 = FUN_03ce8d28(param_1,param_2,uVar6,0);
  puVar1 = PTR_DAT_050912d8;
  if (iVar2 == -1) {
LAB_0248192c:
    uVar4 = 0;
  }
  else {
    if ((param_3 & 1) == 0) {
      if (param_2 == 0) goto LAB_02481940;
      iVar3 = *(int *)(param_2 + 0x10);
      lVar5 = *(long *)PTR_DAT_050912d8;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        thunk_FUN_023ab0d0();
        lVar5 = *(long *)puVar1;
      }
      iVar3 = FUN_03ce8ff0(param_1,*(undefined2 *)(*(long *)(lVar5 + 0xb8) + 8),iVar3 + iVar2,0);
      if ((iVar3 != -1) && (iVar2 < iVar3)) goto LAB_0248192c;
    }
    uVar4 = 1;
  }
  return uVar4;
}

