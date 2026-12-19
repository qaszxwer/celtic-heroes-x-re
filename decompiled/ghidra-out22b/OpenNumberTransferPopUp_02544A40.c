
long FUN_02544870(undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  uint uVar10;
  undefined8 uVar11;
  
  puVar2 = PTR_DAT_05098ac0;
  if ((DAT_053c5b67 & 1) == 0) {
    FUN_0234b264(PTR_DAT_050920e8);
    FUN_0234b264(PTR_DAT_05098ac8);
    FUN_0234b264(PTR_DAT_05098760);
    FUN_0234b264(PTR_DAT_05098768);
    FUN_0234b264(PTR_DAT_05098ac0);
    FUN_0234b264(PTR_DAT_05098ad0);
    FUN_0234b264(PTR_DAT_05098ad8);
    FUN_0234b264(PTR_DAT_05098ae0);
    FUN_0234b264(PTR_DAT_050914a0);
    DAT_053c5b67 = 1;
  }
  puVar3 = PTR_DAT_05098ad0;
  puVar1 = PTR_DAT_050914a0;
  lVar6 = thunk_FUN_02388de8(param_2,*(undefined8 *)puVar2);
  if (lVar6 == 0) {
    if ((param_2 != (long *)0x0) && (lVar6 = *(long *)(PTR_DAT_050914b8 + 0x90), *param_2 == lVar6))
    {
      uVar11 = (**(code **)(lVar6 + 0x168))(param_2,*(undefined8 *)(lVar6 + 0x170));
      uVar9 = FUN_03ce36f8(uVar11,0);
      plVar8 = (long *)0x0;
      if ((uVar9 & 1) != 0) goto LAB_02544984;
      uVar11 = (**(code **)(*param_2 + 0x168))(param_2,*(undefined8 *)(*param_2 + 0x170));
      param_2 = (long *)FUN_025dea68(uVar11,0);
      if (param_2 != (long *)0x0) goto LAB_0254492c;
    }
  }
  else if (param_2 != (long *)0x0) {
LAB_0254492c:
    uVar10 = (uint)*(byte *)(*(long *)PTR_DAT_05098768 + 0x130);
    if (uVar10 <= *(byte *)(*param_2 + 0x130)) {
      if (*(long *)(*(long *)(*param_2 + 200) + (ulong)uVar10 * 8 + -8) != *(long *)PTR_DAT_05098768
         ) {
        param_2 = (long *)0x0;
      }
      plVar8 = param_2;
      goto LAB_02544984;
    }
  }
  plVar8 = (long *)0x0;
LAB_02544984:
  lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
  uVar11 = *(undefined8 *)puVar1;
  FUN_03eadb68(lVar6,0);
  *(undefined4 *)(lVar6 + 0x18) = 0xffffffff;
  *(undefined8 *)(lVar6 + 0x10) = uVar11;
  thunk_DrawStatusPanel((undefined8 *)(lVar6 + 0x10),uVar11);
  if (plVar8 != (long *)0x0) {
    iVar4 = FUN_035552cc(plVar8,*(undefined8 *)PTR_DAT_05098ac8);
    puVar2 = PTR_DAT_05098760;
    if (0 < iVar4) {
      plVar7 = (long *)FUN_03555594(plVar8,*(undefined8 *)PTR_DAT_05098ae0,
                                    *(undefined8 *)PTR_DAT_05098760);
      if (plVar7 != (long *)0x0) {
        uVar11 = (**(code **)(*plVar7 + 0x168))(plVar7,*(undefined8 *)(*plVar7 + 0x170));
        if (*(int *)(*(long *)PTR_DAT_050920e8 + 0xe4) == 0) {
          thunk_FUN_023ab0d0(*(long *)PTR_DAT_050920e8);
        }
        uVar5 = FUN_03de7218(uVar11,0);
        plVar8 = (long *)FUN_03555594(plVar8,*(undefined8 *)PTR_DAT_05098ad8,*(undefined8 *)puVar2);
        if (plVar8 != (long *)0x0) {
          uVar11 = (**(code **)(*plVar8 + 0x168))(plVar8,*(undefined8 *)(*plVar8 + 0x170));
          lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
          FUN_03eadb68(lVar6,0);
          *(undefined4 *)(lVar6 + 0x18) = uVar5;
          *(undefined8 *)(lVar6 + 0x10) = uVar11;
          thunk_DrawStatusPanel((undefined8 *)(lVar6 + 0x10),uVar11);
          return lVar6;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0234b518();
    }
  }
  return lVar6;
}

