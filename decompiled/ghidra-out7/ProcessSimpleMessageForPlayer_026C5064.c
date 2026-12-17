
long FUN_026c4fb8(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  
  puVar2 = PTR_DAT_0509fab0;
  puVar4 = PTR_DAT_05095c60;
  puVar3 = PTR_DAT_05095c58;
  if ((DAT_053c6552 & 1) == 0) {
    FUN_0234b264(PTR_DAT_0509fac8);
    FUN_0234b264(PTR_DAT_05095c50);
    FUN_0234b264(PTR_DAT_0509fad0);
    FUN_0234b264(PTR_DAT_05095c58);
    FUN_0234b264(PTR_DAT_05095c60);
    FUN_0234b264(PTR_DAT_0509fad8);
    FUN_0234b264(PTR_DAT_0509fae0);
    FUN_0234b264(PTR_DAT_0509fab8);
    FUN_0234b264(PTR_DAT_0509fab0);
    FUN_0234b264(PTR_DAT_050a0188);
    DAT_053c6552 = 1;
  }
  lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
  FUN_02704c64(lVar6,param_2,1,param_3,0,1,0);
  lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
  FUN_03adfc04(lVar7,*(undefined8 *)puVar3);
  puVar2 = PTR_DAT_05095c50;
  if (lVar7 != 0) {
    lVar12 = *(long *)(lVar7 + 0x10);
    iVar18 = (int)((ulong)*(undefined8 *)(lVar7 + 0x18) >> 0x20);
    lVar14 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar7 + 0x1c) = iVar18 + 1;
    if (lVar12 != 0) {
      uVar16 = (uint)*(undefined8 *)(lVar7 + 0x18);
      if (uVar16 < *(uint *)(lVar12 + 0x18)) {
        uVar17 = uVar16 + (int)DAT_00e2c9d0;
        uVar1 = (ulong)DAT_00e2c9d0 >> 0x20;
        *(undefined4 *)(lVar12 + (long)(int)uVar16 * 4 + 0x20) = 0x44a2c000;
        *(ulong *)(lVar7 + 0x18) = CONCAT44(iVar18 + (int)uVar1,uVar17);
      }
      else {
        FUN_03ae0498(DAT_00e2c138,lVar7,
                     *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
        uVar17 = *(uint *)(lVar7 + 0x18);
        lVar12 = *(long *)(lVar7 + 0x10);
        lVar14 = *(long *)puVar2;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar12 == 0) goto LAB_026c561c;
      }
      puVar5 = PTR_DAT_0509fab8;
      if (uVar17 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar17 + 1;
        *(undefined4 *)(lVar12 + (long)(int)uVar17 * 4 + 0x20) = 0x3f800000;
      }
      else {
        FUN_03ae0498(0x3f800000,lVar7,
                     *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
      }
      uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
      FUN_02700b24(uVar8,1,5,0,lVar7,0);
      lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
      FUN_03adfc04(lVar7,*(undefined8 *)puVar3);
      if (lVar7 != 0) {
        iVar18 = *(int *)(lVar7 + 0x1c);
        lVar12 = *(long *)(lVar7 + 0x10);
        lVar14 = *(long *)puVar2;
        *(int *)(lVar7 + 0x1c) = iVar18 + 1;
        if (lVar12 != 0) {
          uVar16 = *(uint *)(lVar7 + 0x18);
          if (uVar16 < *(uint *)(lVar12 + 0x18)) {
            uVar17 = uVar16 + 1;
            iVar18 = iVar18 + 2;
            *(undefined4 *)(lVar12 + (long)(int)uVar16 * 4 + 0x20) = 0x41400000;
            *(uint *)(lVar7 + 0x18) = uVar17;
            *(int *)(lVar7 + 0x1c) = iVar18;
          }
          else {
            FUN_03ae0498(0x41400000,lVar7,
                         *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
            uVar17 = *(uint *)(lVar7 + 0x18);
            lVar12 = *(long *)(lVar7 + 0x10);
            lVar14 = *(long *)puVar2;
            iVar18 = *(int *)(lVar7 + 0x1c) + 1;
            *(int *)(lVar7 + 0x1c) = iVar18;
            if (lVar12 == 0) goto LAB_026c561c;
          }
          if (uVar17 < *(uint *)(lVar12 + 0x18)) {
            uVar16 = uVar17 + 1;
            iVar18 = iVar18 + 1;
            *(undefined4 *)(lVar12 + (long)(int)uVar17 * 4 + 0x20) = 0xc39a91ec;
            *(uint *)(lVar7 + 0x18) = uVar16;
            *(int *)(lVar7 + 0x1c) = iVar18;
          }
          else {
            FUN_03ae0498(DAT_00e2bfa8,lVar7,
                         *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
            uVar16 = *(uint *)(lVar7 + 0x18);
            lVar12 = *(long *)(lVar7 + 0x10);
            lVar14 = *(long *)puVar2;
            iVar18 = *(int *)(lVar7 + 0x1c) + 1;
            *(int *)(lVar7 + 0x1c) = iVar18;
            if (lVar12 == 0) goto LAB_026c561c;
          }
          if (uVar16 < *(uint *)(lVar12 + 0x18)) {
            uVar17 = uVar16 + 1;
            *(undefined4 *)(lVar12 + (long)(int)uVar16 * 4 + 0x20) = 0xbf529900;
            *(uint *)(lVar7 + 0x18) = uVar17;
            *(int *)(lVar7 + 0x1c) = iVar18 + 1;
          }
          else {
            FUN_03ae0498(DAT_00e2c10c,lVar7,
                         *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
            uVar17 = *(uint *)(lVar7 + 0x18);
            lVar12 = *(long *)(lVar7 + 0x10);
            lVar14 = *(long *)puVar2;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar12 == 0) goto LAB_026c561c;
          }
          puVar2 = PTR_DAT_0509fae0;
          if (uVar17 < *(uint *)(lVar12 + 0x18)) {
            *(uint *)(lVar7 + 0x18) = uVar17 + 1;
            *(undefined4 *)(lVar12 + (long)(int)uVar17 * 4 + 0x20) = 0x438fee14;
          }
          else {
            FUN_03ae0498(DAT_00e2bff0,lVar7,
                         *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
          }
          uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
          FUN_02700b24(uVar9,2,0xb,0,lVar7,0);
          uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
          FUN_03adfc04(uVar10,*(undefined8 *)puVar3);
          uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
          FUN_02700b24(uVar11,2,0x7b,1,uVar10,0);
          uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
          FUN_03adfc04(uVar10,*(undefined8 *)puVar3);
          lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
          FUN_0270385c(lVar7,3,1,0,uVar10,0);
          puVar2 = PTR_DAT_0509fac8;
          if ((lVar7 != 0) && (lVar12 = *(long *)(lVar7 + 0x38), lVar12 != 0)) {
            lVar14 = *(long *)(lVar12 + 0x10);
            lVar15 = *(long *)PTR_DAT_0509fac8;
            *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
            if (lVar14 != 0) {
              uVar16 = *(uint *)(lVar12 + 0x18);
              if (uVar16 < *(uint *)(lVar14 + 0x18)) {
                *(uint *)(lVar12 + 0x18) = uVar16 + 1;
                puVar13 = (undefined8 *)(lVar14 + (long)(int)uVar16 * 8 + 0x20);
                *puVar13 = uVar8;
                thunk_DrawStatusPanel(puVar13,uVar8);
              }
              else {
                FUN_03aa5c54(lVar12,uVar8,
                             *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
              }
              lVar12 = *(long *)(lVar7 + 0x38);
              if (lVar12 != 0) {
                lVar14 = *(long *)(lVar12 + 0x10);
                lVar15 = *(long *)puVar2;
                *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                if (lVar14 != 0) {
                  uVar16 = *(uint *)(lVar12 + 0x18);
                  if (uVar16 < *(uint *)(lVar14 + 0x18)) {
                    *(uint *)(lVar12 + 0x18) = uVar16 + 1;
                    puVar13 = (undefined8 *)(lVar14 + (long)(int)uVar16 * 8 + 0x20);
                    *puVar13 = uVar9;
                    thunk_DrawStatusPanel(puVar13,uVar9);
                  }
                  else {
                    FUN_03aa5c54(lVar12,uVar9,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70))
                    ;
                  }
                  lVar12 = *(long *)(lVar7 + 0x38);
                  if (lVar12 != 0) {
                    lVar14 = *(long *)(lVar12 + 0x10);
                    lVar15 = *(long *)puVar2;
                    *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                    if (lVar14 != 0) {
                      uVar16 = *(uint *)(lVar12 + 0x18);
                      if (uVar16 < *(uint *)(lVar14 + 0x18)) {
                        *(uint *)(lVar12 + 0x18) = uVar16 + 1;
                        puVar13 = (undefined8 *)(lVar14 + (long)(int)uVar16 * 8 + 0x20);
                        *puVar13 = uVar11;
                        thunk_DrawStatusPanel(puVar13,uVar11);
                      }
                      else {
                        FUN_03aa5c54(lVar12,uVar11,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                      }
                      puVar5 = PTR_DAT_050a0188;
                      puVar2 = PTR_DAT_0509fad8;
                      if (lVar6 != 0) {
                        *(long *)(lVar6 + 0x20) = lVar7;
                        thunk_DrawStatusPanel((long *)(lVar6 + 0x20),lVar7);
                        uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                        FUN_03adfc04(uVar8,*(undefined8 *)puVar3);
                        uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                        FUN_026e3c5c(uVar9,param_2,param_3,2,0x71,uVar8,*(undefined8 *)puVar5,0,0,0)
                        ;
                        lVar7 = *(long *)(lVar6 + 0x28);
                        if (lVar7 != 0) {
                          lVar12 = *(long *)(lVar7 + 0x10);
                          lVar14 = *(long *)PTR_DAT_0509fad0;
                          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                          if (lVar12 != 0) {
                            uVar16 = *(uint *)(lVar7 + 0x18);
                            if (uVar16 < *(uint *)(lVar12 + 0x18)) {
                              *(uint *)(lVar7 + 0x18) = uVar16 + 1;
                              puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar16 * 8 + 0x20);
                              *puVar13 = uVar9;
                              thunk_DrawStatusPanel(puVar13,uVar9);
                            }
                            else {
                              FUN_03aa5c54(lVar7,uVar9,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                            }
                            return lVar6;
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
LAB_026c561c:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

