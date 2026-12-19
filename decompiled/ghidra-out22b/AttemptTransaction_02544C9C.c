
undefined8 FUN_02544ae4(undefined8 param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  puVar2 = PTR_DAT_05098ac0;
  if ((DAT_053c5b68 & 1) == 0) {
    FUN_0234b264(PTR_DAT_050920e8);
    FUN_0234b264(PTR_DAT_05098ac8);
    FUN_0234b264(PTR_DAT_05098760);
    FUN_0234b264(PTR_DAT_05098768);
    FUN_0234b264(PTR_DAT_05098ac0);
    FUN_0234b264(PTR_DAT_05098770);
    FUN_0234b264(PTR_DAT_05098790);
    FUN_0234b264(PTR_DAT_05098ae8);
    FUN_0234b264(PTR_DAT_05098af0);
    DAT_053c5b68 = 1;
  }
  puVar3 = PTR_DAT_05098768;
  lVar6 = thunk_FUN_02388de8(param_2,*(undefined8 *)puVar2);
  if (lVar6 == 0) {
    if (param_2 == (long *)0x0) {
      return 0;
    }
    lVar6 = *(long *)(PTR_DAT_050914b8 + 0x90);
    if (*param_2 != lVar6) {
      return 0;
    }
    uVar8 = (**(code **)(lVar6 + 0x168))(param_2,*(undefined8 *)(lVar6 + 0x170));
    param_2 = (long *)FUN_025dea68(uVar8,0);
    if (param_2 == (long *)0x0) {
      return 0;
    }
  }
  else if (param_2 == (long *)0x0) {
    return 0;
  }
  bVar1 = *(byte *)(*(long *)puVar3 + 0x130);
  if (((*(byte *)(*param_2 + 0x130) < bVar1) ||
      (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar3)) ||
     (iVar4 = FUN_035552cc(param_2,*(undefined8 *)PTR_DAT_05098ac8), puVar2 = PTR_DAT_05098760,
     iVar4 < 1)) {
    return 0;
  }
  plVar7 = (long *)FUN_03555594(param_2,*(undefined8 *)PTR_DAT_05098ae8,
                                *(undefined8 *)PTR_DAT_05098760);
  if (plVar7 != (long *)0x0) {
    uVar8 = (**(code **)(*plVar7 + 0x168))(plVar7,*(undefined8 *)(*plVar7 + 0x170));
    if (*(int *)(*(long *)PTR_DAT_050920e8 + 0xe4) == 0) {
      thunk_FUN_023ab0d0(*(long *)PTR_DAT_050920e8);
    }
    uVar5 = FUN_03de7218(uVar8,0);
    plVar7 = (long *)FUN_03555594(param_2,*(undefined8 *)PTR_DAT_05098af0,*(undefined8 *)puVar2);
    if (plVar7 != (long *)0x0) {
      uVar8 = (**(code **)(*plVar7 + 0x168))(plVar7,*(undefined8 *)(*plVar7 + 0x170));
      plVar7 = (long *)FUN_03555594(param_2,*(undefined8 *)PTR_DAT_05098790,*(undefined8 *)puVar2);
      if (plVar7 != (long *)0x0) {
        uVar9 = (**(code **)(*plVar7 + 0x168))(plVar7,*(undefined8 *)(*plVar7 + 0x170));
        uVar10 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05098770);
        FUN_0255f068(uVar10,uVar9,uVar8,uVar5,0);
        return uVar10;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

