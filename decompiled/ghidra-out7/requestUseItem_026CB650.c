
long FUN_026cb5d0(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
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
  undefined8 uVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  
  puVar4 = PTR_DAT_0509fab0;
  puVar3 = PTR_DAT_05095c60;
  puVar2 = PTR_DAT_05095c58;
  if ((DAT_053c6572 & 1) == 0) {
    FUN_0234b264(PTR_DAT_05095c50);
    FUN_0234b264(PTR_DAT_0509fad0);
    FUN_0234b264(PTR_DAT_05095c58);
    FUN_0234b264(PTR_DAT_05095c60);
    FUN_0234b264(PTR_DAT_0509fad8);
    FUN_0234b264(PTR_DAT_0509fab8);
    FUN_0234b264(PTR_DAT_0509fab0);
    FUN_0234b264(PTR_DAT_050a0238);
    FUN_0234b264(PTR_DAT_050a0240);
    FUN_0234b264(PTR_DAT_050914a0);
    FUN_0234b264(PTR_DAT_0509fb68);
    DAT_053c6572 = 1;
  }
  lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
  FUN_02704c64(lVar7,param_2,1,param_3,0,0,0);
  lVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
  FUN_03adfc04(lVar8,*(undefined8 *)puVar2);
  if (lVar8 != 0) {
    lVar14 = *(long *)(lVar8 + 0x10);
    lVar16 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
    puVar4 = PTR_DAT_0509fab8;
    if (lVar14 != 0) {
      uVar1 = *(uint *)(lVar8 + 0x18);
      if (uVar1 < *(uint *)(lVar14 + 0x18)) {
        *(uint *)(lVar8 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar14 + (long)(int)uVar1 * 4 + 0x20) = 0x40800000;
      }
      else {
        FUN_03ae0498(0x40800000,lVar8,
                     *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
      }
      uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
      FUN_02700b24(uVar9,3,0x24,0,lVar8,0);
      puVar6 = PTR_DAT_050a0240;
      puVar5 = PTR_DAT_0509fb68;
      puVar4 = PTR_DAT_0509fad8;
      if (lVar7 != 0) {
        *(undefined8 *)(lVar7 + 0x20) = uVar9;
        thunk_DrawStatusPanel((undefined8 *)(lVar7 + 0x20),uVar9);
        uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
        FUN_03adfc04(uVar9,*(undefined8 *)puVar2);
        uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
        FUN_026e3c5c(uVar10,param_2,param_3,1,0x5d,uVar9,*(undefined8 *)puVar6,0,0,0);
        uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
        FUN_03adfc04(uVar9,*(undefined8 *)puVar2);
        uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
        FUN_026e3c5c(uVar11,param_2,param_3,2,0x5f,uVar9,*(undefined8 *)puVar5,0,0,0);
        uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
        FUN_03adfc04(uVar9,*(undefined8 *)puVar2);
        uVar12 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
        FUN_026e3c5c(uVar12,param_2,param_3,3,0x49,uVar9,*(undefined8 *)PTR_DAT_050914a0,0,0,0);
        uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
        FUN_03adfc04(uVar9,*(undefined8 *)puVar2);
        uVar13 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
        FUN_026e3c5c(uVar13,param_2,param_3,5,0x22,uVar9,*(undefined8 *)PTR_DAT_050a0238,0,0,0);
        puVar2 = PTR_DAT_0509fad0;
        lVar8 = *(long *)(lVar7 + 0x28);
        if (lVar8 != 0) {
          lVar14 = *(long *)(lVar8 + 0x10);
          lVar16 = *(long *)PTR_DAT_0509fad0;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar14 != 0) {
            uVar1 = *(uint *)(lVar8 + 0x18);
            if (uVar1 < *(uint *)(lVar14 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
              puVar15 = (undefined8 *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
              *puVar15 = uVar10;
              thunk_DrawStatusPanel(puVar15,uVar10);
            }
            else {
              FUN_03aa5c54(lVar8,uVar10,
                           *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
            }
            lVar8 = *(long *)(lVar7 + 0x28);
            if (lVar8 != 0) {
              lVar14 = *(long *)(lVar8 + 0x10);
              lVar16 = *(long *)puVar2;
              *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
              if (lVar14 != 0) {
                uVar1 = *(uint *)(lVar8 + 0x18);
                if (uVar1 < *(uint *)(lVar14 + 0x18)) {
                  *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                  puVar15 = (undefined8 *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar15 = uVar11;
                  thunk_DrawStatusPanel(puVar15,uVar11);
                }
                else {
                  FUN_03aa5c54(lVar8,uVar11,
                               *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                }
                lVar8 = *(long *)(lVar7 + 0x28);
                if (lVar8 != 0) {
                  lVar14 = *(long *)(lVar8 + 0x10);
                  lVar16 = *(long *)puVar2;
                  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                  if (lVar14 != 0) {
                    uVar1 = *(uint *)(lVar8 + 0x18);
                    if (uVar1 < *(uint *)(lVar14 + 0x18)) {
                      *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                      puVar15 = (undefined8 *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar15 = uVar12;
                      thunk_DrawStatusPanel(puVar15,uVar12);
                    }
                    else {
                      FUN_03aa5c54(lVar8,uVar12,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar8 = *(long *)(lVar7 + 0x28);
                    if (lVar8 != 0) {
                      lVar14 = *(long *)(lVar8 + 0x10);
                      lVar16 = *(long *)puVar2;
                      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                      if (lVar14 != 0) {
                        uVar1 = *(uint *)(lVar8 + 0x18);
                        if (uVar1 < *(uint *)(lVar14 + 0x18)) {
                          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                          puVar15 = (undefined8 *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
                          *puVar15 = uVar13;
                          thunk_DrawStatusPanel(puVar15,uVar13);
                        }
                        else {
                          FUN_03aa5c54(lVar8,uVar13,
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

