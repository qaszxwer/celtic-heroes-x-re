
undefined8 FUN_024815a4(long param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 uVar6;
  
  if ((DAT_053c536a & 1) == 0) {
    FUN_0234b264(PTR_DAT_050912d8);
    FUN_0234b264(PTR_DAT_05092ec8);
    DAT_053c536a = 1;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    if (param_2 == 0) goto LAB_02481868;
    param_2 = FUN_03ce8788(param_2,0);
  }
  uVar3 = FUN_03ce3714(*(undefined8 *)(param_1 + 0x20),0);
  if ((uVar3 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_050912d8 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
    }
    lVar5 = FUN_03e41360(param_2,0);
    uVar3 = FUN_03ce36f8(lVar5,0);
    if ((uVar3 & 1) != 0) {
      return 0;
    }
    uVar3 = thunk_FUN_03ce2078(lVar5,*(undefined8 *)PTR_DAT_05092ec8,0);
    if ((uVar3 & 1) != 0) {
      return 0;
    }
    if (lVar5 == 0) goto LAB_02481868;
    uVar4 = FUN_03ce5ba8(lVar5,0,1,0);
    if (*(long *)(param_1 + 0x20) == 0) goto LAB_02481868;
    uVar6 = 4;
    if (*(char *)(param_1 + 0x10) == '\0') {
      uVar6 = 5;
    }
    uVar3 = FUN_03ce1dd0(*(long *)(param_1 + 0x20),uVar4,uVar6,0);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
  }
  uVar3 = FUN_03ce3714(*(undefined8 *)(param_1 + 0x28),0);
  if ((uVar3 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_050912d8 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
    }
    lVar5 = FUN_03e4147c(param_2,0);
    uVar3 = FUN_03ce36f8(lVar5,0);
    if ((uVar3 & 1) != 0) {
      return 0;
    }
    if (*(char *)(param_1 + 0x12) == '\0') {
      if (lVar5 == 0) goto LAB_02481868;
      uVar6 = 4;
      if (*(char *)(param_1 + 0x10) == '\0') {
        uVar6 = 5;
      }
      iVar2 = FUN_03ce8d28(lVar5,*(undefined8 *)(param_1 + 0x28),uVar6,0);
      if (iVar2 == -1) {
        return 0;
      }
    }
    else {
      if (*(long *)(param_1 + 0x28) == 0) goto LAB_02481868;
      uVar6 = 4;
      if (*(char *)(param_1 + 0x10) == '\0') {
        uVar6 = 5;
      }
      uVar3 = FUN_03ce1dd0(*(long *)(param_1 + 0x28),lVar5,uVar6,0);
      if ((uVar3 & 1) == 0) {
        return 0;
      }
    }
  }
  uVar3 = FUN_03ce3714(*(undefined8 *)(param_1 + 0x18),0);
  if ((uVar3 & 1) != 0) {
    return 1;
  }
  uVar3 = FUN_03ce3714(param_2,0);
  puVar1 = PTR_DAT_050912d8;
  if ((uVar3 & 1) == 0) {
    lVar5 = *(long *)PTR_DAT_050912d8;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
      lVar5 = *(long *)puVar1;
    }
    if (*(short *)(*(long *)(lVar5 + 0xb8) + 10) != *(short *)(*(long *)(lVar5 + 0xb8) + 8)) {
      if (*(int *)(lVar5 + 0xe4) == 0) {
        thunk_FUN_023ab0d0();
      }
      if (param_2 == 0) goto LAB_02481868;
      iVar2 = FUN_03ce8d80(param_2,*(undefined2 *)(*(long *)(*(long *)puVar1 + 0xb8) + 10),0);
      if (iVar2 != -1) {
        lVar5 = *(long *)puVar1;
        if (*(int *)(lVar5 + 0xe4) == 0) {
          thunk_FUN_023ab0d0();
          lVar5 = *(long *)puVar1;
        }
        param_2 = FUN_03ce669c(param_2,*(undefined2 *)(*(long *)(lVar5 + 0xb8) + 10),
                               *(undefined2 *)(*(long *)(lVar5 + 0xb8) + 8),0);
      }
    }
    if (*(char *)(param_1 + 0x13) == '\0') {
      uVar3 = FUN_0248186c(param_2,*(undefined8 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x11),
                           *(char *)(param_1 + 0x10) == '\0');
    }
    else {
      if (param_2 == 0) {
LAB_02481868:
                    /* WARNING: Subroutine does not return */
        FUN_0234b518();
      }
      uVar6 = 4;
      if (*(char *)(param_1 + 0x10) == '\0') {
        uVar6 = 5;
      }
      uVar3 = FUN_03ce1dd0(param_2,*(undefined8 *)(param_1 + 0x18),uVar6,0);
    }
    if ((uVar3 & 1) != 0) {
      return 1;
    }
  }
  return 0;
}

