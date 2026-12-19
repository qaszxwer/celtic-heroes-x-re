
long processCommand(ulong param_1,undefined8 param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined8 *unaff_x22;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  uint uVar15;
  uint uVar16;
  int iVar17;
  
  if ((param_1 & 1) == 0) {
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
    *(undefined1 *)(unaff_x19 + 0x505) = 1;
  }
  lVar5 = thunk_FUN_02388ee4(*unaff_x22);
  FUN_02704c64(lVar5,param_3,3,unaff_w20,0,1,0);
  lVar6 = thunk_FUN_02388ee4(*unaff_x27);
  FUN_03adfc04(lVar6,*unaff_x26);
  puVar2 = PTR_DAT_05095c50;
  if (lVar6 != 0) {
    lVar11 = *(long *)(lVar6 + 0x10);
    iVar17 = (int)((ulong)*(undefined8 *)(lVar6 + 0x18) >> 0x20);
    lVar13 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar6 + 0x1c) = iVar17 + 1;
    if (lVar11 != 0) {
      uVar15 = (uint)*(undefined8 *)(lVar6 + 0x18);
      if (uVar15 < *(uint *)(lVar11 + 0x18)) {
        uVar16 = uVar15 + (int)DAT_00e2c9d0;
        uVar1 = (ulong)DAT_00e2c9d0 >> 0x20;
        *(undefined4 *)(lVar11 + (long)(int)uVar15 * 4 + 0x20) = 0x44a32000;
        *(ulong *)(lVar6 + 0x18) = CONCAT44(iVar17 + (int)uVar1,uVar16);
      }
      else {
        FUN_03ae0498(DAT_00e2bf74,lVar6,
                     *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
        uVar16 = *(uint *)(lVar6 + 0x18);
        lVar11 = *(long *)(lVar6 + 0x10);
        lVar13 = *(long *)puVar2;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar11 == 0) goto LAB_026b55c0;
      }
      puVar3 = PTR_DAT_0509fae0;
      puVar2 = PTR_DAT_0509fab8;
      if (uVar16 < *(uint *)(lVar11 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar16 + 1;
        *(undefined4 *)(lVar11 + (long)(int)uVar16 * 4 + 0x20) = 0x3f800000;
      }
      else {
        FUN_03ae0498(0x3f800000,lVar6,
                     *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
      }
      uVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
      FUN_02700b24(uVar7,1,5,0,lVar6,0);
      uVar8 = thunk_FUN_02388ee4(*unaff_x27);
      FUN_03adfc04(uVar8,*unaff_x26);
      uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
      FUN_02700b24(uVar9,2,0x7b,1,uVar8,0);
      uVar8 = thunk_FUN_02388ee4(*unaff_x27);
      FUN_03adfc04(uVar8,*unaff_x26);
      lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
      FUN_0270385c(lVar6,3,1,0,uVar8,0);
      puVar2 = PTR_DAT_0509fac8;
      if ((lVar6 != 0) && (lVar11 = *(long *)(lVar6 + 0x38), lVar11 != 0)) {
        lVar13 = *(long *)(lVar11 + 0x10);
        lVar14 = *(long *)PTR_DAT_0509fac8;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (lVar13 != 0) {
          uVar15 = *(uint *)(lVar11 + 0x18);
          if (uVar15 < *(uint *)(lVar13 + 0x18)) {
            *(uint *)(lVar11 + 0x18) = uVar15 + 1;
            puVar12 = (undefined8 *)(lVar13 + (long)(int)uVar15 * 8 + 0x20);
            *puVar12 = uVar7;
            thunk_DrawStatusPanel(puVar12,uVar7);
          }
          else {
            FUN_03aa5c54(lVar11,uVar7,
                         *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
          }
          lVar11 = *(long *)(lVar6 + 0x38);
          if (lVar11 != 0) {
            lVar13 = *(long *)(lVar11 + 0x10);
            lVar14 = *(long *)puVar2;
            *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
            if (lVar13 != 0) {
              uVar15 = *(uint *)(lVar11 + 0x18);
              if (uVar15 < *(uint *)(lVar13 + 0x18)) {
                *(uint *)(lVar11 + 0x18) = uVar15 + 1;
                puVar12 = (undefined8 *)(lVar13 + (long)(int)uVar15 * 8 + 0x20);
                *puVar12 = uVar9;
                thunk_DrawStatusPanel(puVar12,uVar9);
              }
              else {
                FUN_03aa5c54(lVar11,uVar9,
                             *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
              }
              puVar4 = PTR_DAT_050a0120;
              puVar3 = PTR_DAT_0509fad8;
              puVar2 = PTR_DAT_050914a0;
              if (lVar5 != 0) {
                *(long *)(lVar5 + 0x20) = lVar6;
                thunk_DrawStatusPanel((long *)(lVar5 + 0x20),lVar6);
                uVar7 = thunk_FUN_02388ee4(*unaff_x27);
                FUN_03adfc04(uVar7,*unaff_x26);
                uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                FUN_026e3c5c(uVar8,param_3,unaff_w20,1,6,uVar7,*(undefined8 *)puVar4,0);
                uVar7 = thunk_FUN_02388ee4(*unaff_x27);
                FUN_03adfc04(uVar7,*unaff_x26);
                uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                FUN_026e3c5c(uVar9,param_3,unaff_w20,2,0x34,uVar7,*(undefined8 *)puVar2,0);
                uVar7 = thunk_FUN_02388ee4(*unaff_x27);
                FUN_03adfc04(uVar7,*unaff_x26);
                uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                FUN_026e3c5c(uVar10,param_3,unaff_w20,3,0x71,uVar7,*(undefined8 *)PTR_DAT_050a0118,0
                            );
                puVar2 = PTR_DAT_0509fad0;
                lVar6 = *(long *)(lVar5 + 0x28);
                if (lVar6 != 0) {
                  lVar11 = *(long *)(lVar6 + 0x10);
                  lVar13 = *(long *)PTR_DAT_0509fad0;
                  *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                  if (lVar11 != 0) {
                    uVar15 = *(uint *)(lVar6 + 0x18);
                    if (uVar15 < *(uint *)(lVar11 + 0x18)) {
                      *(uint *)(lVar6 + 0x18) = uVar15 + 1;
                      puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar15 * 8 + 0x20);
                      *puVar12 = uVar8;
                      thunk_DrawStatusPanel(puVar12,uVar8);
                    }
                    else {
                      FUN_03aa5c54(lVar6,uVar8,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar6 = *(long *)(lVar5 + 0x28);
                    if (lVar6 != 0) {
                      lVar11 = *(long *)(lVar6 + 0x10);
                      lVar13 = *(long *)puVar2;
                      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                      if (lVar11 != 0) {
                        uVar15 = *(uint *)(lVar6 + 0x18);
                        if (uVar15 < *(uint *)(lVar11 + 0x18)) {
                          *(uint *)(lVar6 + 0x18) = uVar15 + 1;
                          puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar15 * 8 + 0x20);
                          *puVar12 = uVar9;
                          thunk_DrawStatusPanel(puVar12,uVar9);
                        }
                        else {
                          FUN_03aa5c54(lVar6,uVar9,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar6 = *(long *)(lVar5 + 0x28);
                        if (lVar6 != 0) {
                          lVar11 = *(long *)(lVar6 + 0x10);
                          lVar13 = *(long *)puVar2;
                          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                          if (lVar11 != 0) {
                            uVar15 = *(uint *)(lVar6 + 0x18);
                            if (uVar15 < *(uint *)(lVar11 + 0x18)) {
                              *(uint *)(lVar6 + 0x18) = uVar15 + 1;
                              puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar15 * 8 + 0x20);
                              *puVar12 = uVar10;
                              thunk_DrawStatusPanel(puVar12,uVar10);
                            }
                            else {
                              FUN_03aa5c54(lVar6,uVar10,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                            }
                            return lVar5;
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

