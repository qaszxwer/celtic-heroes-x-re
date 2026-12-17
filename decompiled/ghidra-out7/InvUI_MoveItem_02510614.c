
void FUN_02510064(undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  uint uVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  puVar3 = PTR_DAT_05097e40;
  if ((DAT_053c58e1 & 1) == 0) {
    FUN_0234b264(PTR_DAT_05097e48);
    FUN_0234b264(PTR_DAT_05097e50);
    FUN_0234b264(PTR_DAT_05097e58);
    FUN_0234b264(PTR_DAT_05097e60);
    FUN_0234b264(PTR_DAT_05097e40);
    FUN_0234b264(PTR_DAT_05093300);
    DAT_053c58e1 = 1;
  }
  lVar7 = FUN_02a97a28(param_1,*(undefined8 *)puVar3);
  puVar4 = PTR_DAT_05097e48;
  if (lVar7 == 0) goto LAB_02510630;
  uVar8 = thunk_FUN_0235b944(lVar7,0);
  puVar2 = PTR_DAT_050914b8;
  uVar11 = *(undefined8 *)puVar4;
  if (*(int *)(*(long *)(PTR_DAT_050914b8 + 0xe0) + 0xe4) == 0) {
    thunk_FUN_023ab0d0(*(long *)(PTR_DAT_050914b8 + 0xe0));
  }
  uVar11 = FUN_03e79f78(uVar11,0);
  uVar9 = FUN_03e836e4(uVar8,uVar11,0);
  lVar7 = FUN_02a97a28(param_1,*(undefined8 *)puVar3);
  if ((uVar9 & 1) == 0) {
    if (lVar7 == 0) goto LAB_02510630;
    uVar8 = thunk_FUN_0235b944(lVar7,0);
    uVar11 = *(undefined8 *)PTR_DAT_05097e58;
    if (*(int *)(*(long *)(puVar2 + 0xe0) + 0xe4) == 0) {
      thunk_FUN_023ab0d0(*(long *)(puVar2 + 0xe0));
    }
    uVar11 = FUN_03e79f78(uVar11,0);
    uVar9 = FUN_03e836e4(uVar8,uVar11,0);
    if ((uVar9 & 1) == 0) {
      return;
    }
    lVar7 = FUN_02a97a28(param_1,*(undefined8 *)puVar3);
    if ((lVar7 == 0) || (lVar7 = FUN_04a50b08(lVar7,0), lVar7 == 0)) goto LAB_02510630;
    iVar6 = FUN_04a54f94(lVar7,0);
    if (iVar6 == 0xb) {
      uVar11 = 0;
      uVar8 = 0x3f800000;
      uVar14 = 0x3f800000;
    }
    else {
      lVar7 = FUN_02a97a28(param_1,*(undefined8 *)puVar3);
      if ((lVar7 == 0) || (lVar7 = thunk_FUN_04a5be74(lVar7,0), lVar7 == 0)) goto LAB_02510630;
      uVar9 = FUN_03ce23dc(lVar7,*(undefined8 *)PTR_DAT_05093300,0);
      uVar8 = 0;
      bVar5 = (uVar9 & 1) == 0;
      uVar11 = 0x3f800000;
      if (bVar5) {
        uVar11 = 0x3f400000;
      }
      uVar14 = 0;
      if (bVar5) {
        uVar14 = 0x3f400000;
      }
    }
    GetPropertyBag(uVar8,uVar14,uVar11,0x3f800000,0);
    plVar10 = (long *)FUN_02a97a28(param_1,*(undefined8 *)puVar3);
    if (plVar10 == (long *)0x0) {
LAB_025103c0:
      plVar10 = (long *)0x0;
    }
    else {
      bVar1 = *(byte *)(*(long *)PTR_DAT_05097e60 + 0x130);
      if (*(byte *)(*plVar10 + 0x130) < bVar1) goto LAB_025103c0;
      if (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_05097e60)
      {
        plVar10 = (long *)0x0;
      }
    }
    lVar7 = FUN_04a50a38(param_1,0);
    if (lVar7 != 0) {
      FUN_04a65880(&local_b0,lVar7,0);
      uStack_128 = uStack_a8;
      local_130 = local_b0;
      uStack_118 = uStack_98;
      uStack_120 = uStack_a0;
      uStack_108 = uStack_88;
      local_110 = local_90;
      uStack_f8 = uStack_78;
      uStack_100 = uStack_80;
      FUN_049f07b8(&local_130,0);
      fVar15 = (float)uStack_80;
      lVar7 = FUN_04a50a38(param_1,0);
      if (lVar7 == 0) goto LAB_02510630;
      FUN_04a66a5c(lVar7,0);
      lVar7 = FUN_04a50a38(param_1,0);
      if (lVar7 == 0) goto LAB_02510630;
      FUN_04a66a5c(lVar7,0);
      lVar7 = FUN_04a50a38(param_1,0);
      if (lVar7 == 0) goto LAB_02510630;
      FUN_04a66a5c(lVar7,0);
      lVar7 = FUN_04a50a38(param_1,0);
      if (lVar7 == 0) goto LAB_02510630;
      FUN_04a66a5c(lVar7,0);
      lVar7 = FUN_04a50a38(param_1,0);
      if (lVar7 == 0) goto LAB_02510630;
      fVar13 = (float)FUN_04a66a5c(lVar7,0);
      lVar7 = FUN_04a50a38(param_1,0);
      if (lVar7 == 0) goto LAB_02510630;
      FUN_04a66a5c(lVar7,0);
      if (fVar13 <= fVar15) {
        if (plVar10 == (long *)0x0) goto LAB_02510630;
        FUN_04ae2efc(plVar10,0);
      }
      else {
        if (plVar10 == (long *)0x0) goto LAB_02510630;
        FUN_04ae2efc(plVar10,0);
      }
      lVar7 = FUN_04a50a38(param_1,0);
      if (lVar7 == 0) goto LAB_02510630;
      FUN_04a66a5c(lVar7,0);
      lVar7 = FUN_04a50a38(param_1,0);
      if (lVar7 == 0) goto LAB_02510630;
      FUN_04a66a5c(lVar7,0);
      FUN_04ae2efc(plVar10,0);
      FUN_04ae3084(plVar10,0);
      FUN_04ae2d4c(plVar10,0);
      FUN_049f06a4(0);
      FUN_04ae3084(plVar10,0);
      FUN_04ae2d4c(plVar10,0);
      FUN_049f06a4(0);
      FUN_04ae3084(plVar10,0);
      uVar9 = FUN_04ae2d4c(plVar10,0);
      goto LAB_02510600;
    }
    goto LAB_02510630;
  }
  if ((lVar7 == 0) || (lVar7 = FUN_04a50b08(lVar7,0), lVar7 == 0)) goto LAB_02510630;
  iVar6 = FUN_04a54f94(lVar7,0);
  if (iVar6 == 0xb) {
    uVar11 = 0;
    uVar14 = 0x3f800000;
    uVar8 = 0x3f800000;
  }
  else {
    lVar7 = FUN_02a97a28(param_1,*(undefined8 *)puVar3);
    if ((lVar7 == 0) || (lVar7 = thunk_FUN_04a5be74(lVar7,0), lVar7 == 0)) goto LAB_02510630;
    uVar9 = FUN_03ce23dc(lVar7,*(undefined8 *)PTR_DAT_05093300,0);
    uVar8 = 0;
    bVar5 = (uVar9 & 1) == 0;
    uVar11 = 0;
    if (bVar5) {
      uVar11 = 0x3f400000;
    }
    uVar14 = 0x3f800000;
    if (bVar5) {
      uVar14 = 0x3f400000;
    }
  }
  GetPropertyBag(uVar14,uVar8,uVar11,0x3f800000,0);
  plVar10 = (long *)FUN_02a97a28(param_1,*(undefined8 *)puVar3);
  if (plVar10 == (long *)0x0) {
LAB_025102a8:
    plVar10 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_05097e50 + 0x130);
    if (*(byte *)(*plVar10 + 0x130) < bVar1) goto LAB_025102a8;
    if (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_05097e50) {
      plVar10 = (long *)0x0;
    }
  }
  lVar7 = FUN_04a50a38(param_1,0);
  if (lVar7 != 0) {
    FUN_04a65880(&local_b0,lVar7,0);
    uStack_e8 = uStack_a8;
    local_f0 = local_b0;
    uStack_d8 = uStack_98;
    uStack_e0 = uStack_a0;
    uStack_c8 = uStack_88;
    local_d0 = local_90;
    uStack_b8 = uStack_78;
    uStack_c0 = uStack_80;
    FUN_049f07b8(&local_f0,0);
    if (plVar10 != (long *)0x0) {
      uVar12 = FUN_04ae29dc(plVar10,0);
      FUN_04ae2b8c(plVar10,0);
      uVar9 = (ulong)uVar12;
LAB_02510600:
      FUN_049f06a4(uVar9,0);
      return;
    }
  }
LAB_02510630:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

