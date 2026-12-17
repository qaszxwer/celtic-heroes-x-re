
long FUN_026b4fec(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  
  puVar2 = PTR_DAT_0509fab0;
  puVar4 = PTR_DAT_05095c60;
  puVar3 = PTR_DAT_05095c58;
  if ((DAT_053c6505 & 1) == 0) {
    FUN_0234b264(PTR_DAT_0509fac8);
    FUN_0234b264(PTR_DAT_05095c50);
    FUN_0234b264(PTR_DAT_0509fad0);
    FUN_0234b264(PTR_DAT_05095c58);
    FUN_0234b264(PTR_DAT_05095c60);
    FUN_0234b264(PTR_DAT_0509fad8);
    FUN_0234b264(PTR_DAT_0509fae0);
    FUN_0234b264(PTR_DAT_0509fab8);
    FUN_0234b264(PTR_DAT_0509fab0);
    FUN_0234b264(PTR_DAT_050a0118);
    FUN_0234b264(PTR_DAT_050914a0);
    FUN_0234b264(PTR_DAT_050a0120);
    DAT_053c6505 = 1;
  }
  lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
  FUN_02704c64(lVar7,param_2,3,param_3,0,1,0);
  lVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
  FUN_03adfc04(lVar8,*(undefined8 *)puVar3);
  puVar2 = PTR_DAT_05095c50;
  if (lVar8 != 0) {
    lVar13 = *(long *)(lVar8 + 0x10);
    iVar19 = (int)((ulong)*(undefined8 *)(lVar8 + 0x18) >> 0x20);
    lVar15 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar8 + 0x1c) = iVar19 + 1;
    if (lVar13 != 0) {
      uVar17 = (uint)*(undefined8 *)(lVar8 + 0x18);
      if (uVar17 < *(uint *)(lVar13 + 0x18)) {
        uVar18 = uVar17 + (int)DAT_00e2c9d0;
        uVar1 = (ulong)DAT_00e2c9d0 >> 0x20;
        *(undefined4 *)(lVar13 + (long)(int)uVar17 * 4 + 0x20) = 0x44a32000;
        *(ulong *)(lVar8 + 0x18) = CONCAT44(iVar19 + (int)uVar1,uVar18);
      }
      else {
        FUN_03ae0498(DAT_00e2bf74,lVar8,
                     *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
        uVar18 = *(uint *)(lVar8 + 0x18);
        lVar13 = *(long *)(lVar8 + 0x10);
        lVar15 = *(long *)puVar2;
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar13 == 0) goto LAB_026b55c0;
      }
      puVar5 = PTR_DAT_0509fae0;
      puVar2 = PTR_DAT_0509fab8;
      if (uVar18 < *(uint *)(lVar13 + 0x18)) {
        *(uint *)(lVar8 + 0x18) = uVar18 + 1;
        *(undefined4 *)(lVar13 + (long)(int)uVar18 * 4 + 0x20) = 0x3f800000;
      }
      else {
        FUN_03ae0498(0x3f800000,lVar8,
                     *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
      }
      uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
      FUN_02700b24(uVar9,1,5,0,lVar8,0);
      uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
      FUN_03adfc04(uVar10,*(undefined8 *)puVar3);
      uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
      FUN_02700b24(uVar11,2,0x7b,1,uVar10,0);
      uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
      FUN_03adfc04(uVar10,*(undefined8 *)puVar3);
      lVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
      FUN_0270385c(lVar8,3,1,0,uVar10,0);
      puVar2 = PTR_DAT_0509fac8;
      if ((lVar8 != 0) && (lVar13 = *(long *)(lVar8 + 0x38), lVar13 != 0)) {
        lVar15 = *(long *)(lVar13 + 0x10);
        lVar16 = *(long *)PTR_DAT_0509fac8;
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
        if (lVar15 != 0) {
          uVar17 = *(uint *)(lVar13 + 0x18);
          if (uVar17 < *(uint *)(lVar15 + 0x18)) {
            *(uint *)(lVar13 + 0x18) = uVar17 + 1;
            puVar14 = (undefined8 *)(lVar15 + (long)(int)uVar17 * 8 + 0x20);
            *puVar14 = uVar9;
            thunk_DrawStatusPanel(puVar14,uVar9);
          }
          else {
            FUN_03aa5c54(lVar13,uVar9,
                         *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
          }
          lVar13 = *(long *)(lVar8 + 0x38);
          if (lVar13 != 0) {
            lVar15 = *(long *)(lVar13 + 0x10);
            lVar16 = *(long *)puVar2;
            *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
            if (lVar15 != 0) {
              uVar17 = *(uint *)(lVar13 + 0x18);
              if (uVar17 < *(uint *)(lVar15 + 0x18)) {
                *(uint *)(lVar13 + 0x18) = uVar17 + 1;
                puVar14 = (undefined8 *)(lVar15 + (long)(int)uVar17 * 8 + 0x20);
                *puVar14 = uVar11;
                thunk_DrawStatusPanel(puVar14,uVar11);
              }
              else {
                FUN_03aa5c54(lVar13,uVar11,
                             *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
              }
              puVar6 = PTR_DAT_050a0120;
              puVar5 = PTR_DAT_0509fad8;
              puVar2 = PTR_DAT_050914a0;
              if (lVar7 != 0) {
                *(long *)(lVar7 + 0x20) = lVar8;
                thunk_DrawStatusPanel((long *)(lVar7 + 0x20),lVar8);
                uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                FUN_03adfc04(uVar9,*(undefined8 *)puVar3);
                uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                FUN_026e3c5c(uVar10,param_2,param_3,1,6,uVar9,*(undefined8 *)puVar6,0,0,0);
                uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                FUN_03adfc04(uVar9,*(undefined8 *)puVar3);
                uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                FUN_026e3c5c(uVar11,param_2,param_3,2,0x34,uVar9,*(undefined8 *)puVar2,0,0,0);
                uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                FUN_03adfc04(uVar9,*(undefined8 *)puVar3);
                uVar12 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                FUN_026e3c5c(uVar12,param_2,param_3,3,0x71,uVar9,*(undefined8 *)PTR_DAT_050a0118,0,0
                             ,0);
                puVar3 = PTR_DAT_0509fad0;
                lVar8 = *(long *)(lVar7 + 0x28);
                if (lVar8 != 0) {
                  lVar13 = *(long *)(lVar8 + 0x10);
                  lVar15 = *(long *)PTR_DAT_0509fad0;
                  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                  if (lVar13 != 0) {
                    uVar17 = *(uint *)(lVar8 + 0x18);
                    if (uVar17 < *(uint *)(lVar13 + 0x18)) {
                      *(uint *)(lVar8 + 0x18) = uVar17 + 1;
                      puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar17 * 8 + 0x20);
                      *puVar14 = uVar10;
                      thunk_DrawStatusPanel(puVar14,uVar10);
                    }
                    else {
                      FUN_03aa5c54(lVar8,uVar10,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar8 = *(long *)(lVar7 + 0x28);
                    if (lVar8 != 0) {
                      lVar13 = *(long *)(lVar8 + 0x10);
                      lVar15 = *(long *)puVar3;
                      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                      if (lVar13 != 0) {
                        uVar17 = *(uint *)(lVar8 + 0x18);
                        if (uVar17 < *(uint *)(lVar13 + 0x18)) {
                          *(uint *)(lVar8 + 0x18) = uVar17 + 1;
                          puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar17 * 8 + 0x20);
                          *puVar14 = uVar11;
                          thunk_DrawStatusPanel(puVar14,uVar11);
                        }
                        else {
                          FUN_03aa5c54(lVar8,uVar11,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar8 = *(long *)(lVar7 + 0x28);
                        if (lVar8 != 0) {
                          lVar13 = *(long *)(lVar8 + 0x10);
                          lVar15 = *(long *)puVar3;
                          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                          if (lVar13 != 0) {
                            uVar17 = *(uint *)(lVar8 + 0x18);
                            if (uVar17 < *(uint *)(lVar13 + 0x18)) {
                              *(uint *)(lVar8 + 0x18) = uVar17 + 1;
                              puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar17 * 8 + 0x20);
                              *puVar14 = uVar12;
                              thunk_DrawStatusPanel(puVar14,uVar12);
                            }
                            else {
                              FUN_03aa5c54(lVar8,uVar12,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                            }
                            return lVar7;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_026b55c0:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

