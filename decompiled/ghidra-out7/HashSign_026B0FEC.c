
void FUN_026b0e88(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  
  puVar5 = PTR_DAT_050a00d8;
  puVar4 = PTR_DAT_0509fb80;
  puVar3 = PTR_DAT_05095c60;
  puVar2 = PTR_DAT_05095c58;
  if ((DAT_053c650a & 1) == 0) {
    FUN_0234b264(PTR_DAT_0509fb80);
    FUN_0234b264(PTR_DAT_05095c50);
    FUN_0234b264(PTR_DAT_05095c58);
    FUN_0234b264(PTR_DAT_05095c60);
    FUN_0234b264(PTR_DAT_050a00d8);
    DAT_053c650a = 1;
  }
  uVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
  FUN_03856d14(uVar6,param_1,*(undefined8 *)puVar5,0);
  lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
  uVar8 = FUN_03adfc04(lVar7,*(undefined8 *)puVar2);
  puVar2 = PTR_DAT_05095c50;
  if (lVar7 != 0) {
    lVar9 = *(long *)(lVar7 + 0x10);
    iVar12 = (int)((ulong)*(undefined8 *)(lVar7 + 0x18) >> 0x20);
    lVar10 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar7 + 0x1c) = iVar12 + 1;
    uVar1 = DAT_00e2c9d0;
    if (lVar9 != 0) {
      uVar11 = (uint)*(undefined8 *)(lVar7 + 0x18);
      if (uVar11 < *(uint *)(lVar9 + 0x18)) {
        *(undefined4 *)(lVar9 + (long)(int)uVar11 * 4 + 0x20) = 0;
        uVar11 = uVar11 + (int)uVar1;
        *(ulong *)(lVar7 + 0x18) = CONCAT44(iVar12 + (int)((ulong)uVar1 >> 0x20),uVar11);
      }
      else {
        uVar8 = FUN_03ae0498(0,lVar7,*(undefined8 *)
                                      (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
        uVar11 = *(uint *)(lVar7 + 0x18);
        lVar9 = *(long *)(lVar7 + 0x10);
        lVar10 = *(long *)puVar2;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar9 == 0) goto LAB_026b105c;
      }
      if (uVar11 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar11 + 1;
        *(undefined4 *)(lVar9 + (long)(int)uVar11 * 4 + 0x20) = 0xbf800000;
      }
      else {
        uVar8 = FUN_03ae0498(0xbf800000,lVar7,
                             *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
      }
      FUN_0266d5f0(uVar8,param_2,param_3,param_4,uVar6,1,param_5,lVar7);
      return;
    }
  }
LAB_026b105c:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

