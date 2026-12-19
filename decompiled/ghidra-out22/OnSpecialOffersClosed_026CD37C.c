
long OnSpecialOffersClosed(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  undefined8 *unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  long unaff_x22;
  undefined8 *unaff_x25;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  
  FUN_0234B264(PTR_DAT_0509fac8);
  FUN_0234B264(PTR_DAT_05095c50);
  FUN_0234B264(PTR_DAT_0509fad0);
  FUN_0234B264(PTR_DAT_05095c58);
  FUN_0234B264(PTR_DAT_05095c60);
  FUN_0234B264(PTR_DAT_0509fad8);
  FUN_0234B264(PTR_DAT_0509fae0);
  FUN_0234B264(PTR_DAT_0509fab8);
  FUN_0234B264(PTR_DAT_0509fab0);
  FUN_0234B264(PTR_DAT_050a0268);
  FUN_0234B264(PTR_DAT_050a0278);
  FUN_0234B264(PTR_DAT_050a0280);
  FUN_0234B264(PTR_DAT_050914a0);
  FUN_0234B264(PTR_DAT_0509fb68);
  *(undefined1 *)(unaff_x22 + 0x578) = 1;
  lVar6 = thunk_FUN_02388EE4(*unaff_x19);
  FUN_02704C64(lVar6,unaff_w21,3,unaff_w20,0,0,0);
  uVar7 = thunk_FUN_02388EE4(*unaff_x27);
  FUN_03ADFC04(uVar7,*unaff_x28);
  uVar8 = thunk_FUN_02388EE4(*unaff_x25);
  FUN_02700B24(uVar8,1,0x55,0,uVar7,0);
  lVar9 = thunk_FUN_02388EE4(*unaff_x27);
  FUN_03ADFC04(lVar9,*unaff_x28);
  if (lVar9 != 0) {
    lVar14 = *(long *)(lVar9 + 0x10);
    lVar18 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar14 != 0) {
      uVar1 = *(uint *)(lVar9 + 0x18);
      if (uVar1 < *(uint *)(lVar14 + 0x18)) {
        *(uint *)(lVar9 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar14 + (long)(int)uVar1 * 4 + 0x20) = 0;
      }
      else {
        FUN_03AE0498(0,lVar9,*(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
      }
      lVar14 = thunk_FUN_02388EE4(*unaff_x25);
      FUN_02700B24(lVar14,2,0x21,0,lVar9,0);
      puVar2 = PTR_DAT_0509fae0;
      if (lVar14 != 0) {
        *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)PTR_DAT_050a0268;
        thunk_DrawStatusPanel();
        uVar7 = thunk_FUN_02388EE4(*unaff_x27);
        FUN_03ADFC04(uVar7,*unaff_x28);
        lVar9 = thunk_FUN_02388EE4(*(undefined8 *)puVar2);
        FUN_0270385C(lVar9,3,1,0,uVar7,0);
        puVar2 = PTR_DAT_0509fac8;
        if ((lVar9 != 0) && (lVar18 = *(long *)(lVar9 + 0x38), lVar18 != 0)) {
          lVar15 = *(long *)(lVar18 + 0x10);
          lVar19 = *(long *)PTR_DAT_0509fac8;
          *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
          if (lVar15 != 0) {
            uVar1 = *(uint *)(lVar18 + 0x18);
            if (uVar1 < *(uint *)(lVar15 + 0x18)) {
              *(uint *)(lVar18 + 0x18) = uVar1 + 1;
              puVar16 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
              *puVar16 = uVar8;
              thunk_DrawStatusPanel(puVar16,uVar8);
            }
            else {
              FUN_03AA5C54(lVar18,uVar8,
                           *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
            }
            lVar18 = *(long *)(lVar9 + 0x38);
            if (lVar18 != 0) {
              lVar15 = *(long *)(lVar18 + 0x10);
              lVar19 = *(long *)puVar2;
              *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
              if (lVar15 != 0) {
                uVar1 = *(uint *)(lVar18 + 0x18);
                if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                  *(uint *)(lVar18 + 0x18) = uVar1 + 1;
                  plVar17 = (long *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                  *plVar17 = lVar14;
                  thunk_DrawStatusPanel(plVar17,lVar14);
                }
                else {
                  FUN_03AA5C54(lVar18,lVar14,
                               *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
                }
                puVar5 = PTR_DAT_050a0278;
                puVar4 = PTR_DAT_0509fb68;
                puVar3 = PTR_DAT_0509fad8;
                puVar2 = PTR_DAT_050914a0;
                if (lVar6 != 0) {
                  *(long *)(lVar6 + 0x20) = lVar9;
                  thunk_DrawStatusPanel((long *)(lVar6 + 0x20),lVar9);
                  uVar7 = thunk_FUN_02388EE4(*unaff_x27);
                  FUN_03ADFC04(uVar7,*unaff_x28);
                  uVar8 = thunk_FUN_02388EE4(*(undefined8 *)puVar3);
                  FUN_026E3C5C(uVar8,unaff_w21,unaff_w20,1,0x5d,uVar7,*(undefined8 *)puVar5,0);
                  uVar7 = thunk_FUN_02388EE4(*unaff_x27);
                  FUN_03ADFC04(uVar7,*unaff_x28);
                  uVar10 = thunk_FUN_02388EE4(*(undefined8 *)puVar3);
                  FUN_026E3C5C(uVar10,unaff_w21,unaff_w20,2,0x5f,uVar7,*(undefined8 *)puVar4,0);
                  uVar7 = thunk_FUN_02388EE4(*unaff_x27);
                  FUN_03ADFC04(uVar7,*unaff_x28);
                  uVar11 = thunk_FUN_02388EE4(*(undefined8 *)puVar3);
                  FUN_026E3C5C(uVar11,unaff_w21,unaff_w20,3,0x49,uVar7,*(undefined8 *)puVar2,0);
                  lVar9 = thunk_FUN_02388EE4(*unaff_x27);
                  FUN_03ADFC04(lVar9,*unaff_x28);
                  if (lVar9 != 0) {
                    lVar14 = *(long *)(lVar9 + 0x10);
                    lVar18 = *(long *)PTR_DAT_05095c50;
                    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                    puVar2 = PTR_DAT_050a0280;
                    if (lVar14 != 0) {
                      uVar1 = *(uint *)(lVar9 + 0x18);
                      if (uVar1 < *(uint *)(lVar14 + 0x18)) {
                        *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                        *(undefined4 *)(lVar14 + (long)(int)uVar1 * 4 + 0x20) = 0x40a00000;
                      }
                      else {
                        FUN_03AE0498(0x40a00000,lVar9,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
                      }
                      uVar7 = thunk_FUN_02388EE4(*(undefined8 *)puVar3);
                      FUN_026E3C5C(uVar7,unaff_w21,unaff_w20,4,0x23,lVar9,
                                   *(undefined8 *)PTR_DAT_050a0268,0);
                      uVar12 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05095c60);
                      FUN_03ADFC04(uVar12,*unaff_x28);
                      uVar13 = thunk_FUN_02388EE4(*(undefined8 *)puVar3);
                      FUN_026E3C5C(uVar13,unaff_w21,unaff_w20,5,0x22,uVar12,*(undefined8 *)puVar2,0)
                      ;
                      puVar2 = PTR_DAT_0509fad0;
                      lVar9 = *(long *)(lVar6 + 0x28);
                      if (lVar9 != 0) {
                        lVar14 = *(long *)(lVar9 + 0x10);
                        lVar18 = *(long *)PTR_DAT_0509fad0;
                        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                        if (lVar14 != 0) {
                          uVar1 = *(uint *)(lVar9 + 0x18);
                          if (uVar1 < *(uint *)(lVar14 + 0x18)) {
                            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                            puVar16 = (undefined8 *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar16 = uVar8;
                            thunk_DrawStatusPanel(puVar16,uVar8);
                          }
                          else {
                            FUN_03AA5C54(lVar9,uVar8,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar9 = *(long *)(lVar6 + 0x28);
                          if (lVar9 != 0) {
                            lVar14 = *(long *)(lVar9 + 0x10);
                            lVar18 = *(long *)puVar2;
                            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                            if (lVar14 != 0) {
                              uVar1 = *(uint *)(lVar9 + 0x18);
                              if (uVar1 < *(uint *)(lVar14 + 0x18)) {
                                *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                                puVar16 = (undefined8 *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
                                *puVar16 = uVar10;
                                thunk_DrawStatusPanel(puVar16,uVar10);
                              }
                              else {
                                FUN_03AA5C54(lVar9,uVar10,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
                              }
                              lVar9 = *(long *)(lVar6 + 0x28);
                              if (lVar9 != 0) {
                                lVar14 = *(long *)(lVar9 + 0x10);
                                lVar18 = *(long *)puVar2;
                                *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                                if (lVar14 != 0) {
                                  uVar1 = *(uint *)(lVar9 + 0x18);
                                  if (uVar1 < *(uint *)(lVar14 + 0x18)) {
                                    *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                                    puVar16 = (undefined8 *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
                                    *puVar16 = uVar11;
                                    thunk_DrawStatusPanel(puVar16,uVar11);
                                  }
                                  else {
                                    FUN_03AA5C54(lVar9,uVar11,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70
                                                  ));
                                  }
                                  lVar9 = *(long *)(lVar6 + 0x28);
                                  if (lVar9 != 0) {
                                    lVar14 = *(long *)(lVar9 + 0x10);
                                    lVar18 = *(long *)puVar2;
                                    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                                    if (lVar14 != 0) {
                                      uVar1 = *(uint *)(lVar9 + 0x18);
                                      if (uVar1 < *(uint *)(lVar14 + 0x18)) {
                                        *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                                        puVar16 = (undefined8 *)
                                                  (lVar14 + (long)(int)uVar1 * 8 + 0x20);
                                        *puVar16 = uVar7;
                                        thunk_DrawStatusPanel(puVar16,uVar7);
                                      }
                                      else {
                                        FUN_03AA5C54(lVar9,uVar7,
                                                     *(undefined8 *)
                                                      (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) +
                                                      0x70));
                                      }
                                      lVar9 = *(long *)(lVar6 + 0x28);
                                      if (lVar9 != 0) {
                                        lVar14 = *(long *)(lVar9 + 0x10);
                                        lVar18 = *(long *)puVar2;
                                        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                                        if (lVar14 != 0) {
                                          uVar1 = *(uint *)(lVar9 + 0x18);
                                          if (uVar1 < *(uint *)(lVar14 + 0x18)) {
                                            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                                            puVar16 = (undefined8 *)
                                                      (lVar14 + (long)(int)uVar1 * 8 + 0x20);
                                            *puVar16 = uVar13;
                                            thunk_DrawStatusPanel(puVar16,uVar13);
                                          }
                                          else {
                                            FUN_03AA5C54(lVar9,uVar13,
                                                         *(undefined8 *)
                                                          (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0
                                                                    ) + 0x70));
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
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

