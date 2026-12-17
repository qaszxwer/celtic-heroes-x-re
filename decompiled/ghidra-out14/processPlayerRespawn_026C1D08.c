
long processPlayerRespawn(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  
  puVar1 = PTR_DAT_0509fab0;
  puVar3 = PTR_DAT_05095c60;
  puVar2 = PTR_DAT_05095c58;
  if ((DAT_053c654a & 1) == 0) {
    FUN_0234b264(PTR_DAT_05095c50);
    FUN_0234b264(PTR_DAT_0509fad0);
    FUN_0234b264(PTR_DAT_05095c58);
    FUN_0234b264(PTR_DAT_05095c60);
    FUN_0234b264(PTR_DAT_0509fad8);
    FUN_0234b264(PTR_DAT_0509fab8);
    FUN_0234b264(PTR_DAT_0509fab0);
    FUN_0234b264(PTR_DAT_050a0168);
    DAT_053c654a = 1;
  }
  lVar5 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
  FUN_02704c64(lVar5,param_2,3,param_3,0,1,0);
  lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
  FUN_03adfc04(lVar6,*(undefined8 *)puVar2);
  puVar1 = PTR_DAT_05095c50;
  if (lVar6 != 0) {
    iVar14 = *(int *)(lVar6 + 0x1c);
    lVar9 = *(long *)(lVar6 + 0x10);
    lVar11 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar6 + 0x1c) = iVar14 + 1;
    if (lVar9 != 0) {
      uVar13 = *(uint *)(lVar6 + 0x18);
      if (uVar13 < *(uint *)(lVar9 + 0x18)) {
        uVar12 = uVar13 + 1;
        iVar14 = iVar14 + 2;
        *(undefined4 *)(lVar9 + (long)(int)uVar13 * 4 + 0x20) = 0x40a00000;
        *(uint *)(lVar6 + 0x18) = uVar12;
        *(int *)(lVar6 + 0x1c) = iVar14;
      }
      else {
        FUN_03ae0498(0x40a00000,lVar6,
                     *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
        uVar12 = *(uint *)(lVar6 + 0x18);
        lVar9 = *(long *)(lVar6 + 0x10);
        lVar11 = *(long *)puVar1;
        iVar14 = *(int *)(lVar6 + 0x1c) + 1;
        *(int *)(lVar6 + 0x1c) = iVar14;
        if (lVar9 == 0) goto LAB_026c2098;
      }
      if (uVar12 < *(uint *)(lVar9 + 0x18)) {
        uVar13 = uVar12 + 1;
        iVar14 = iVar14 + 1;
        *(undefined4 *)(lVar9 + (long)(int)uVar12 * 4 + 0x20) = 0xc3945d71;
        *(uint *)(lVar6 + 0x18) = uVar13;
        *(int *)(lVar6 + 0x1c) = iVar14;
      }
      else {
        FUN_03ae0498(DAT_00e2c1a8,lVar6,
                     *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
        uVar13 = *(uint *)(lVar6 + 0x18);
        lVar9 = *(long *)(lVar6 + 0x10);
        lVar11 = *(long *)puVar1;
        iVar14 = *(int *)(lVar6 + 0x1c) + 1;
        *(int *)(lVar6 + 0x1c) = iVar14;
        if (lVar9 == 0) goto LAB_026c2098;
      }
      if (uVar13 < *(uint *)(lVar9 + 0x18)) {
        uVar12 = uVar13 + 1;
        *(undefined4 *)(lVar9 + (long)(int)uVar13 * 4 + 0x20) = 0xc07b851f;
        *(uint *)(lVar6 + 0x18) = uVar12;
        *(int *)(lVar6 + 0x1c) = iVar14 + 1;
      }
      else {
        FUN_03ae0498(DAT_00e2c034,lVar6,
                     *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
        uVar12 = *(uint *)(lVar6 + 0x18);
        lVar9 = *(long *)(lVar6 + 0x10);
        lVar11 = *(long *)puVar1;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar9 == 0) goto LAB_026c2098;
      }
      puVar1 = PTR_DAT_0509fab8;
      if (uVar12 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar12 + 1;
        *(undefined4 *)(lVar9 + (long)(int)uVar12 * 4 + 0x20) = 0x438d9333;
      }
      else {
        FUN_03ae0498(DAT_00e2c28c,lVar6,
                     *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
      }
      uVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
      FUN_02700b24(uVar7,2,0xb,0,lVar6,0);
      puVar4 = PTR_DAT_050a0168;
      puVar1 = PTR_DAT_0509fad8;
      if (lVar5 != 0) {
        *(undefined8 *)(lVar5 + 0x20) = uVar7;
        thunk_DrawStatusPanel((undefined8 *)(lVar5 + 0x20),uVar7);
        uVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
        FUN_03adfc04(uVar7,*(undefined8 *)puVar2);
        uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
        FUN_026e3c5c(uVar8,param_2,param_3,1,6,uVar7,*(undefined8 *)puVar4,0);
        lVar6 = *(long *)(lVar5 + 0x28);
        if (lVar6 != 0) {
          lVar9 = *(long *)(lVar6 + 0x10);
          lVar11 = *(long *)PTR_DAT_0509fad0;
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (lVar9 != 0) {
            uVar13 = *(uint *)(lVar6 + 0x18);
            if (uVar13 < *(uint *)(lVar9 + 0x18)) {
              *(uint *)(lVar6 + 0x18) = uVar13 + 1;
              puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar13 * 8 + 0x20);
              *puVar10 = uVar8;
              thunk_DrawStatusPanel(puVar10,uVar8);
            }
            else {
              FUN_03aa5c54(lVar6,uVar8,
                           *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
            }
            return lVar5;
          }
        }
      }
    }
  }
LAB_026c2098:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

