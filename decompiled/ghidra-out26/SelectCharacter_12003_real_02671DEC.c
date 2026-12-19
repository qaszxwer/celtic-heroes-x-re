
long SelectCharacter_12003_real(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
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
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  
  puVar2 = PTR_DAT_0509fab0;
  puVar4 = PTR_DAT_05095c60;
  puVar3 = PTR_DAT_05095c58;
  if ((DAT_053c645e & 1) == 0) {
    FUN_0234B264(PTR_DAT_05095c50);
    FUN_0234B264(PTR_DAT_0509fad0);
    FUN_0234B264(PTR_DAT_05095c58);
    FUN_0234B264(PTR_DAT_05095c60);
    FUN_0234B264(PTR_DAT_0509fad8);
    FUN_0234B264(PTR_DAT_0509fab8);
    FUN_0234B264(PTR_DAT_0509fab0);
    FUN_0234B264(PTR_DAT_050914a0);
    DAT_053c645e = 1;
  }
  lVar6 = thunk_FUN_02388EE4(*(undefined8 *)puVar2);
  FUN_02704C64(lVar6,param_2,1,param_3,0,0,0);
  lVar7 = thunk_FUN_02388EE4(*(undefined8 *)puVar4);
  FUN_03ADFC04(lVar7,*(undefined8 *)puVar3);
  puVar2 = PTR_DAT_05095c50;
  if (lVar7 != 0) {
    lVar15 = *(long *)(lVar7 + 0x10);
    lVar17 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    puVar5 = PTR_DAT_0509fab8;
    if (lVar15 != 0) {
      uVar1 = *(uint *)(lVar7 + 0x18);
      if (uVar1 < *(uint *)(lVar15 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar15 + (long)(int)uVar1 * 4 + 0x20) = 0x40000000;
      }
      else {
        FUN_03AE0498(0x40000000,lVar7,
                     *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
      }
      uVar8 = thunk_FUN_02388EE4(*(undefined8 *)puVar5);
      FUN_02700B24(uVar8,1,0x54,0,lVar7,0);
      if (lVar6 != 0) {
        *(undefined8 *)(lVar6 + 0x20) = uVar8;
        thunk_DrawStatusPanel((undefined8 *)(lVar6 + 0x20),uVar8);
        uVar8 = FUN_026723F4(param_1,param_2,param_3);
        lVar7 = thunk_FUN_02388EE4(*(undefined8 *)puVar4);
        FUN_03ADFC04(lVar7,*(undefined8 *)puVar3);
        if (lVar7 != 0) {
          lVar15 = *(long *)(lVar7 + 0x10);
          lVar17 = *(long *)puVar2;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          puVar5 = PTR_DAT_0509fad8;
          puVar2 = PTR_DAT_050914a0;
          if (lVar15 != 0) {
            uVar1 = *(uint *)(lVar7 + 0x18);
            if (uVar1 < *(uint *)(lVar15 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar1 + 1;
              *(undefined4 *)(lVar15 + (long)(int)uVar1 * 4 + 0x20) = 0x40800000;
            }
            else {
              FUN_03AE0498(0x40800000,lVar7,
                           *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
            }
            uVar9 = thunk_FUN_02388EE4(*(undefined8 *)puVar5);
            FUN_026E3C5C(uVar9,param_2,param_3,3,0x48,lVar7,0,0,0,0);
            uVar10 = thunk_FUN_02388EE4(*(undefined8 *)puVar4);
            FUN_03ADFC04(uVar10,*(undefined8 *)puVar3);
            uVar11 = thunk_FUN_02388EE4(*(undefined8 *)puVar5);
            FUN_026E3C5C(uVar11,param_2,param_3,4,0x34,uVar10,*(undefined8 *)puVar2,0,0,0);
            uVar10 = thunk_FUN_02388EE4(*(undefined8 *)puVar4);
            FUN_03ADFC04(uVar10,*(undefined8 *)puVar3);
            uVar12 = thunk_FUN_02388EE4(*(undefined8 *)puVar5);
            FUN_026E3C5C(uVar12,param_2,param_3,6,0x32,uVar10,*(undefined8 *)puVar2,0,0,0);
            uVar10 = thunk_FUN_02388EE4(*(undefined8 *)puVar4);
            FUN_03ADFC04(uVar10,*(undefined8 *)puVar3);
            uVar13 = thunk_FUN_02388EE4(*(undefined8 *)puVar5);
            FUN_026E3C5C(uVar13,param_2,param_3,2,0x49,uVar10,*(undefined8 *)puVar2,0,0,0);
            uVar10 = thunk_FUN_02388EE4(*(undefined8 *)puVar4);
            FUN_03ADFC04(uVar10,*(undefined8 *)puVar3);
            uVar14 = thunk_FUN_02388EE4(*(undefined8 *)puVar5);
            FUN_026E3C5C(uVar14,param_2,param_3,3,0x4c,uVar10,*(undefined8 *)puVar2,0,0,0);
            puVar3 = PTR_DAT_0509fad0;
            lVar7 = *(long *)(lVar6 + 0x28);
            if (lVar7 != 0) {
              lVar15 = *(long *)(lVar7 + 0x10);
              lVar17 = *(long *)PTR_DAT_0509fad0;
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar15 != 0) {
                uVar1 = *(uint *)(lVar7 + 0x18);
                if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                  *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                  puVar16 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar16 = uVar8;
                  thunk_DrawStatusPanel(puVar16);
                }
                else {
                  FUN_03AA5C54(lVar7,uVar8,
                               *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                }
                lVar7 = *(long *)(lVar6 + 0x28);
                if (lVar7 != 0) {
                  lVar15 = *(long *)(lVar7 + 0x10);
                  lVar17 = *(long *)puVar3;
                  *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                  if (lVar15 != 0) {
                    uVar1 = *(uint *)(lVar7 + 0x18);
                    if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                      *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                      puVar16 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar16 = uVar9;
                      thunk_DrawStatusPanel(puVar16,uVar9);
                    }
                    else {
                      FUN_03AA5C54(lVar7,uVar9,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar7 = *(long *)(lVar6 + 0x28);
                    if (lVar7 != 0) {
                      lVar15 = *(long *)(lVar7 + 0x10);
                      lVar17 = *(long *)puVar3;
                      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                      if (lVar15 != 0) {
                        uVar1 = *(uint *)(lVar7 + 0x18);
                        if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                          *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                          puVar16 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                          *puVar16 = uVar11;
                          thunk_DrawStatusPanel(puVar16,uVar11);
                        }
                        else {
                          FUN_03AA5C54(lVar7,uVar11,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar7 = *(long *)(lVar6 + 0x28);
                        if (lVar7 != 0) {
                          lVar15 = *(long *)(lVar7 + 0x10);
                          lVar17 = *(long *)puVar3;
                          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                          if (lVar15 != 0) {
                            uVar1 = *(uint *)(lVar7 + 0x18);
                            if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                              *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                              puVar16 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                              *puVar16 = uVar12;
                              thunk_DrawStatusPanel(puVar16,uVar12);
                            }
                            else {
                              FUN_03AA5C54(lVar7,uVar12,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                            }
                            lVar7 = *(long *)(lVar6 + 0x28);
                            if (lVar7 != 0) {
                              lVar15 = *(long *)(lVar7 + 0x10);
                              lVar17 = *(long *)puVar3;
                              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                              if (lVar15 != 0) {
                                uVar1 = *(uint *)(lVar7 + 0x18);
                                if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                                  *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                  puVar16 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                                  *puVar16 = uVar13;
                                  thunk_DrawStatusPanel(puVar16);
                                }
                                else {
                                  FUN_03AA5C54(lVar7,uVar13,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70))
                                  ;
                                }
                                lVar7 = *(long *)(lVar6 + 0x28);
                                if (lVar7 != 0) {
                                  lVar15 = *(long *)(lVar7 + 0x10);
                                  lVar17 = *(long *)puVar3;
                                  *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                  if (lVar15 != 0) {
                                    uVar1 = *(uint *)(lVar7 + 0x18);
                                    if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                                      *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                      puVar16 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20)
                                      ;
                                      *puVar16 = uVar14;
                                      thunk_DrawStatusPanel(puVar16,uVar14);
                                    }
                                    else {
                                      FUN_03AA5C54(lVar7,uVar14,
                                                   *(undefined8 *)
                                                    (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) +
                                                    0x70));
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
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

