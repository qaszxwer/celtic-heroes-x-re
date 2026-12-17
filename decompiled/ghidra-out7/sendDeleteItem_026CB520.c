
long FUN_026cb0c4(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  
  puVar5 = PTR_DAT_0509fab8;
  puVar2 = PTR_DAT_0509fab0;
  puVar4 = PTR_DAT_05095c60;
  puVar3 = PTR_DAT_05095c58;
  if ((DAT_053c6570 & 1) == 0) {
    FUN_0234b264(PTR_DAT_0509fac8);
    FUN_0234b264(PTR_DAT_05095c50);
    FUN_0234b264(PTR_DAT_0509fad0);
    FUN_0234b264(PTR_DAT_05095c58);
    FUN_0234b264(PTR_DAT_05095c60);
    FUN_0234b264(PTR_DAT_0509fad8);
    FUN_0234b264(PTR_DAT_0509fae0);
    FUN_0234b264(PTR_DAT_0509fab8);
    FUN_0234b264(PTR_DAT_0509fab0);
    FUN_0234b264(PTR_DAT_050a0230);
    FUN_0234b264(PTR_DAT_050914a0);
    DAT_053c6570 = 1;
  }
  lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
  FUN_02704c64(lVar7,param_2,3,param_3,0,0,0);
  uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
  FUN_03adfc04(uVar8,*(undefined8 *)puVar3);
  uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
  FUN_02700b24(uVar9,1,0x55,0,uVar8,0);
  lVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
  FUN_03adfc04(lVar10,*(undefined8 *)puVar3);
  puVar2 = PTR_DAT_05095c50;
  if (lVar10 != 0) {
    lVar12 = *(long *)(lVar10 + 0x10);
    lVar16 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
    if (lVar12 != 0) {
      uVar1 = *(uint *)(lVar10 + 0x18);
      if (uVar1 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar12 + (long)(int)uVar1 * 4 + 0x20) = 0;
      }
      else {
        FUN_03ae0498(0,lVar10,*(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
      }
      lVar12 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
      FUN_02700b24(lVar12,2,0x21,0,lVar10,0);
      puVar6 = PTR_DAT_050a0230;
      puVar5 = PTR_DAT_0509fae0;
      if (lVar12 != 0) {
        *(undefined8 *)(lVar12 + 0x20) = *(undefined8 *)PTR_DAT_050a0230;
        thunk_DrawStatusPanel();
        uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
        FUN_03adfc04(uVar8,*(undefined8 *)puVar3);
        lVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
        FUN_0270385c(lVar10,3,1,0,uVar8,0);
        puVar5 = PTR_DAT_0509fac8;
        if ((lVar10 != 0) && (lVar16 = *(long *)(lVar10 + 0x38), lVar16 != 0)) {
          lVar13 = *(long *)(lVar16 + 0x10);
          lVar17 = *(long *)PTR_DAT_0509fac8;
          *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
          if (lVar13 != 0) {
            uVar1 = *(uint *)(lVar16 + 0x18);
            if (uVar1 < *(uint *)(lVar13 + 0x18)) {
              *(uint *)(lVar16 + 0x18) = uVar1 + 1;
              puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
              *puVar14 = uVar9;
              thunk_DrawStatusPanel(puVar14,uVar9);
            }
            else {
              FUN_03aa5c54(lVar16,uVar9,
                           *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
            }
            lVar16 = *(long *)(lVar10 + 0x38);
            if (lVar16 != 0) {
              lVar13 = *(long *)(lVar16 + 0x10);
              lVar17 = *(long *)puVar5;
              *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
              if (lVar13 != 0) {
                uVar1 = *(uint *)(lVar16 + 0x18);
                if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                  *(uint *)(lVar16 + 0x18) = uVar1 + 1;
                  plVar15 = (long *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
                  *plVar15 = lVar12;
                  thunk_DrawStatusPanel(plVar15,lVar12);
                }
                else {
                  FUN_03aa5c54(lVar16,lVar12,
                               *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                }
                if (lVar7 != 0) {
                  *(long *)(lVar7 + 0x20) = lVar10;
                  thunk_DrawStatusPanel((long *)(lVar7 + 0x20),lVar10);
                  lVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                  FUN_03adfc04(lVar10,*(undefined8 *)puVar3);
                  if (lVar10 != 0) {
                    lVar12 = *(long *)(lVar10 + 0x10);
                    lVar16 = *(long *)puVar2;
                    *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                    puVar5 = PTR_DAT_0509fad8;
                    puVar2 = PTR_DAT_050914a0;
                    if (lVar12 != 0) {
                      uVar1 = *(uint *)(lVar10 + 0x18);
                      if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                        *(undefined4 *)(lVar12 + (long)(int)uVar1 * 4 + 0x20) = 0x40a00000;
                      }
                      else {
                        FUN_03ae0498(0x40a00000,lVar10,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                      }
                      uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                      FUN_026e3c5c(uVar8,param_2,param_3,4,0x23,lVar10,*(undefined8 *)puVar6,0,0,0);
                      uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                      FUN_03adfc04(uVar9,*(undefined8 *)puVar3);
                      uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
                      FUN_026e3c5c(uVar11,param_2,param_3,1,0x5b,uVar9,*(undefined8 *)puVar2,0,0,0);
                      puVar3 = PTR_DAT_0509fad0;
                      lVar10 = *(long *)(lVar7 + 0x28);
                      if (lVar10 != 0) {
                        lVar12 = *(long *)(lVar10 + 0x10);
                        lVar16 = *(long *)PTR_DAT_0509fad0;
                        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                        if (lVar12 != 0) {
                          uVar1 = *(uint *)(lVar10 + 0x18);
                          if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                            *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                            puVar14 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar14 = uVar11;
                            thunk_DrawStatusPanel(puVar14,uVar11);
                          }
                          else {
                            FUN_03aa5c54(lVar10,uVar11,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar10 = *(long *)(lVar7 + 0x28);
                          if (lVar10 != 0) {
                            lVar12 = *(long *)(lVar10 + 0x10);
                            lVar16 = *(long *)puVar3;
                            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                            if (lVar12 != 0) {
                              uVar1 = *(uint *)(lVar10 + 0x18);
                              if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                                *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                puVar14 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
                                *puVar14 = uVar8;
                                thunk_DrawStatusPanel(puVar14,uVar8);
                              }
                              else {
                                FUN_03aa5c54(lVar10,uVar8,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

