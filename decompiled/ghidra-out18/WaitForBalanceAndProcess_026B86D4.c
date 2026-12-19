
void WaitForBalanceAndProcess(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x26;
  undefined8 *unaff_x28;
  uint uVar21;
  int iVar22;
  
  lVar7 = thunk_FUN_02388ee4();
  FUN_03adfc04(lVar7,*unaff_x28);
  puVar1 = PTR_DAT_05095c50;
  if (lVar7 != 0) {
    lVar13 = *(long *)(lVar7 + 0x10);
    lVar16 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    puVar2 = PTR_DAT_0509fab8;
    if (lVar13 != 0) {
      uVar21 = *(uint *)(lVar7 + 0x18);
      if (uVar21 < *(uint *)(lVar13 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar21 + 1;
        *(undefined4 *)(lVar13 + (long)(int)uVar21 * 4 + 0x20) = 0x3f800000;
      }
      else {
        FUN_03ae0498(0x3f800000,lVar7,
                     *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
      }
      lVar13 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
      FUN_02700b24(lVar13,2,0x21,0,lVar7,0);
      if (lVar13 != 0) {
        *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)PTR_DAT_050a00f0;
        thunk_DrawStatusPanel();
        lVar7 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05095c60);
        FUN_03adfc04(lVar7,*unaff_x28);
        if (lVar7 != 0) {
          lVar16 = *(long *)(lVar7 + 0x10);
          lVar17 = *(long *)puVar1;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar16 != 0) {
            uVar21 = *(uint *)(lVar7 + 0x18);
            if (uVar21 < *(uint *)(lVar16 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar21 + 1;
              *(undefined4 *)(lVar16 + (long)(int)uVar21 * 4 + 0x20) = 0xbf800000;
            }
            else {
              FUN_03ae0498(0xbf800000,lVar7,
                           *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
            }
            uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
            FUN_02700b24(uVar8,8,0x20,1,lVar7,0);
            lVar7 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05095c60);
            FUN_03adfc04(lVar7,*unaff_x28);
            if (lVar7 != 0) {
              iVar22 = *(int *)(lVar7 + 0x1c);
              lVar16 = *(long *)(lVar7 + 0x10);
              lVar17 = *(long *)puVar1;
              *(int *)(lVar7 + 0x1c) = iVar22 + 1;
              if (lVar16 != 0) {
                uVar21 = *(uint *)(lVar7 + 0x18);
                if (uVar21 < *(uint *)(lVar16 + 0x18)) {
                  uVar20 = uVar21 + 1;
                  iVar22 = iVar22 + 2;
                  *(undefined4 *)(lVar16 + (long)(int)uVar21 * 4 + 0x20) = 0x40000000;
                  *(uint *)(lVar7 + 0x18) = uVar20;
                  *(int *)(lVar7 + 0x1c) = iVar22;
                }
                else {
                  FUN_03ae0498(0x40000000,lVar7,
                               *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                  uVar20 = *(uint *)(lVar7 + 0x18);
                  lVar16 = *(long *)(lVar7 + 0x10);
                  lVar17 = *(long *)puVar1;
                  iVar22 = *(int *)(lVar7 + 0x1c) + 1;
                  *(int *)(lVar7 + 0x1c) = iVar22;
                  if (lVar16 == 0) goto LAB_026b922c;
                }
                if (uVar20 < *(uint *)(lVar16 + 0x18)) {
                  uVar21 = uVar20 + 1;
                  iVar22 = iVar22 + 1;
                  *(uint *)(lVar7 + 0x18) = uVar21;
                  *(int *)(lVar7 + 0x1c) = iVar22;
                  *(undefined4 *)(lVar16 + (long)(int)uVar20 * 4 + 0x20) = 0;
                }
                else {
                  FUN_03ae0498(0,lVar7,*(undefined8 *)
                                        (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                  uVar21 = *(uint *)(lVar7 + 0x18);
                  lVar16 = *(long *)(lVar7 + 0x10);
                  lVar17 = *(long *)puVar1;
                  iVar22 = *(int *)(lVar7 + 0x1c) + 1;
                  *(int *)(lVar7 + 0x1c) = iVar22;
                  if (lVar16 == 0) goto LAB_026b922c;
                }
                if (uVar21 < *(uint *)(lVar16 + 0x18)) {
                  uVar20 = uVar21 + 1;
                  *(undefined4 *)(lVar16 + (long)(int)uVar21 * 4 + 0x20) = 0x40000000;
                  *(uint *)(lVar7 + 0x18) = uVar20;
                  *(int *)(lVar7 + 0x1c) = iVar22 + 1;
                }
                else {
                  FUN_03ae0498(0x40000000,lVar7,
                               *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                  uVar20 = *(uint *)(lVar7 + 0x18);
                  lVar16 = *(long *)(lVar7 + 0x10);
                  lVar17 = *(long *)puVar1;
                  *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                  if (lVar16 == 0) goto LAB_026b922c;
                }
                if (uVar20 < *(uint *)(lVar16 + 0x18)) {
                  *(uint *)(lVar7 + 0x18) = uVar20 + 1;
                  *(undefined4 *)(lVar16 + (long)(int)uVar20 * 4 + 0x20) = 0x4790c180;
                }
                else {
                  FUN_03ae0498(DAT_00e2c1f4,lVar7,
                               *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                }
                uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                FUN_02700b24(uVar9,3,0xc,0,lVar7,0);
                lVar7 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05095c60);
                FUN_03adfc04(lVar7,*unaff_x28);
                if (lVar7 != 0) {
                  iVar22 = *(int *)(lVar7 + 0x1c);
                  lVar16 = *(long *)(lVar7 + 0x10);
                  lVar17 = *(long *)puVar1;
                  *(int *)(lVar7 + 0x1c) = iVar22 + 1;
                  if (lVar16 != 0) {
                    uVar21 = *(uint *)(lVar7 + 0x18);
                    if (uVar21 < *(uint *)(lVar16 + 0x18)) {
                      uVar20 = uVar21 + 1;
                      iVar22 = iVar22 + 2;
                      *(undefined4 *)(lVar16 + (long)(int)uVar21 * 4 + 0x20) = 0x40000000;
                      *(uint *)(lVar7 + 0x18) = uVar20;
                      *(int *)(lVar7 + 0x1c) = iVar22;
                    }
                    else {
                      FUN_03ae0498(0x40000000,lVar7,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                      uVar20 = *(uint *)(lVar7 + 0x18);
                      lVar16 = *(long *)(lVar7 + 0x10);
                      lVar17 = *(long *)puVar1;
                      iVar22 = *(int *)(lVar7 + 0x1c) + 1;
                      *(int *)(lVar7 + 0x1c) = iVar22;
                      if (lVar16 == 0) goto LAB_026b922c;
                    }
                    if (uVar20 < *(uint *)(lVar16 + 0x18)) {
                      uVar21 = uVar20 + 1;
                      iVar22 = iVar22 + 1;
                      *(uint *)(lVar7 + 0x18) = uVar21;
                      *(int *)(lVar7 + 0x1c) = iVar22;
                      *(undefined4 *)(lVar16 + (long)(int)uVar20 * 4 + 0x20) = 0;
                    }
                    else {
                      FUN_03ae0498(0,lVar7,*(undefined8 *)
                                            (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                      uVar21 = *(uint *)(lVar7 + 0x18);
                      lVar16 = *(long *)(lVar7 + 0x10);
                      lVar17 = *(long *)puVar1;
                      iVar22 = *(int *)(lVar7 + 0x1c) + 1;
                      *(int *)(lVar7 + 0x1c) = iVar22;
                      if (lVar16 == 0) goto LAB_026b922c;
                    }
                    if (uVar21 < *(uint *)(lVar16 + 0x18)) {
                      uVar20 = uVar21 + 1;
                      *(undefined4 *)(lVar16 + (long)(int)uVar21 * 4 + 0x20) = 0x40000000;
                      *(uint *)(lVar7 + 0x18) = uVar20;
                      *(int *)(lVar7 + 0x1c) = iVar22 + 1;
                    }
                    else {
                      FUN_03ae0498(0x40000000,lVar7,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                      uVar20 = *(uint *)(lVar7 + 0x18);
                      lVar16 = *(long *)(lVar7 + 0x10);
                      lVar17 = *(long *)puVar1;
                      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                      if (lVar16 == 0) goto LAB_026b922c;
                    }
                    puVar4 = PTR_DAT_0509fae0;
                    if (uVar20 < *(uint *)(lVar16 + 0x18)) {
                      *(uint *)(lVar7 + 0x18) = uVar20 + 1;
                      *(undefined4 *)(lVar16 + (long)(int)uVar20 * 4 + 0x20) = 0x478a5480;
                    }
                    else {
                      FUN_03ae0498(DAT_00e2c188,lVar7,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                    }
                    uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                    FUN_02700b24(uVar10,4,0xc,0,lVar7,0);
                    uVar11 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05095c60);
                    FUN_03adfc04(uVar11,*unaff_x28);
                    lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                    FUN_0270385c(lVar7,5,2,0,uVar11,0);
                    puVar2 = PTR_DAT_0509fac8;
                    if ((lVar7 != 0) && (lVar16 = *(long *)(lVar7 + 0x38), lVar16 != 0)) {
                      lVar17 = *(long *)(lVar16 + 0x10);
                      lVar18 = *(long *)PTR_DAT_0509fac8;
                      *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
                      if (lVar17 != 0) {
                        uVar21 = *(uint *)(lVar16 + 0x18);
                        if (uVar21 < *(uint *)(lVar17 + 0x18)) {
                          *(uint *)(lVar16 + 0x18) = uVar21 + 1;
                          puVar14 = (undefined8 *)(lVar17 + (long)(int)uVar21 * 8 + 0x20);
                          *puVar14 = uVar9;
                          thunk_DrawStatusPanel(puVar14,uVar9);
                        }
                        else {
                          FUN_03aa5c54(lVar16,uVar9,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar16 = *(long *)(lVar7 + 0x38);
                        if (lVar16 != 0) {
                          lVar17 = *(long *)(lVar16 + 0x10);
                          lVar18 = *(long *)puVar2;
                          *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
                          if (lVar17 != 0) {
                            uVar21 = *(uint *)(lVar16 + 0x18);
                            if (uVar21 < *(uint *)(lVar17 + 0x18)) {
                              *(uint *)(lVar16 + 0x18) = uVar21 + 1;
                              puVar14 = (undefined8 *)(lVar17 + (long)(int)uVar21 * 8 + 0x20);
                              *puVar14 = uVar10;
                              thunk_DrawStatusPanel(puVar14,uVar10);
                            }
                            else {
                              FUN_03aa5c54(lVar16,uVar10,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
                            }
                            uVar9 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05095c60);
                            FUN_03adfc04(uVar9,*(undefined8 *)PTR_DAT_05095c58);
                            lVar16 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                            FUN_0270385c(lVar16,6,1,0,uVar9,0);
                            if ((lVar16 != 0) && (lVar17 = *(long *)(lVar16 + 0x38), lVar17 != 0)) {
                              lVar18 = *(long *)(lVar17 + 0x10);
                              lVar19 = *(long *)puVar2;
                              *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
                              if (lVar18 != 0) {
                                uVar21 = *(uint *)(lVar17 + 0x18);
                                if (uVar21 < *(uint *)(lVar18 + 0x18)) {
                                  *(uint *)(lVar17 + 0x18) = uVar21 + 1;
                                  plVar15 = (long *)(lVar18 + (long)(int)uVar21 * 8 + 0x20);
                                  *plVar15 = lVar7;
                                  thunk_DrawStatusPanel(plVar15,lVar7);
                                }
                                else {
                                  FUN_03aa5c54(lVar17,lVar7,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70))
                                  ;
                                }
                                lVar7 = *(long *)(lVar16 + 0x38);
                                if (lVar7 != 0) {
                                  lVar17 = *(long *)(lVar7 + 0x10);
                                  lVar18 = *(long *)puVar2;
                                  *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                  if (lVar17 != 0) {
                                    uVar21 = *(uint *)(lVar7 + 0x18);
                                    if (uVar21 < *(uint *)(lVar17 + 0x18)) {
                                      *(uint *)(lVar7 + 0x18) = uVar21 + 1;
                                      plVar15 = (long *)(lVar17 + (long)(int)uVar21 * 8 + 0x20);
                                      *plVar15 = lVar13;
                                      thunk_DrawStatusPanel(plVar15,lVar13);
                                    }
                                    else {
                                      FUN_03aa5c54(lVar7,lVar13,
                                                   *(undefined8 *)
                                                    (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) +
                                                    0x70));
                                    }
                                    lVar7 = *(long *)(lVar16 + 0x38);
                                    if (lVar7 != 0) {
                                      lVar13 = *(long *)(lVar7 + 0x10);
                                      lVar17 = *(long *)puVar2;
                                      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                      puVar2 = PTR_DAT_05095c58;
                                      if (lVar13 != 0) {
                                        uVar21 = *(uint *)(lVar7 + 0x18);
                                        if (uVar21 < *(uint *)(lVar13 + 0x18)) {
                                          *(uint *)(lVar7 + 0x18) = uVar21 + 1;
                                          puVar14 = (undefined8 *)
                                                    (lVar13 + (long)(int)uVar21 * 8 + 0x20);
                                          *puVar14 = uVar8;
                                          thunk_DrawStatusPanel(puVar14,uVar8);
                                        }
                                        else {
                                          FUN_03aa5c54(lVar7,uVar8,
                                                       *(undefined8 *)
                                                        (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0)
                                                        + 0x70));
                                        }
                                        puVar6 = PTR_DAT_050a0148;
                                        puVar5 = PTR_DAT_0509fb90;
                                        puVar3 = PTR_DAT_0509fb80;
                                        puVar4 = PTR_DAT_0509fad8;
                                        if (unaff_x19 != 0) {
                                          *(long *)(unaff_x19 + 0x20) = lVar16;
                                          thunk_DrawStatusPanel((long *)(unaff_x19 + 0x20),lVar16);
                                          lVar7 = *(long *)puVar5;
                                          if (*(int *)(lVar7 + 0xe4) == 0) {
                                            thunk_FUN_023ab0d0();
                                            lVar7 = *(long *)puVar5;
                                          }
                                          uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x20);
                                          uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                                          FUN_03856d14(uVar8,unaff_x26,*(undefined8 *)puVar6,0);
                                          uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                                          FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,1,0x80,0,uVar10,
                                                       uVar8);
                                          lVar7 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05095c60
                                                                    );
                                          FUN_03adfc04(lVar7,*(undefined8 *)puVar2);
                                          if (lVar7 != 0) {
                                            lVar13 = *(long *)(lVar7 + 0x10);
                                            lVar16 = *(long *)puVar1;
                                            iVar22 = (int)((ulong)*(undefined8 *)(lVar7 + 0x18) >>
                                                          0x20);
                                            *(int *)(lVar7 + 0x1c) = iVar22 + 1;
                                            uVar8 = DAT_00e2c9d0;
                                            if (lVar13 != 0) {
                                              uVar21 = (uint)*(undefined8 *)(lVar7 + 0x18);
                                              if (uVar21 < *(uint *)(lVar13 + 0x18)) {
                                                *(undefined4 *)
                                                 (lVar13 + (long)(int)uVar21 * 4 + 0x20) = 0;
                                                uVar21 = uVar21 + (int)uVar8;
                                                *(ulong *)(lVar7 + 0x18) =
                                                     CONCAT44(iVar22 + (int)((ulong)uVar8 >> 0x20),
                                                              uVar21);
                                              }
                                              else {
                                                FUN_03ae0498(0,lVar7,*(undefined8 *)
                                                                      (*(long *)(*(long *)(lVar16 + 
                                                  0x20) + 0xc0) + 0x70));
                                                uVar21 = *(uint *)(lVar7 + 0x18);
                                                lVar13 = *(long *)(lVar7 + 0x10);
                                                lVar16 = *(long *)puVar1;
                                                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                                if (lVar13 == 0) goto LAB_026b922c;
                                              }
                                              puVar1 = PTR_DAT_050914a0;
                                              if (uVar21 < *(uint *)(lVar13 + 0x18)) {
                                                *(uint *)(lVar7 + 0x18) = uVar21 + 1;
                                                *(undefined4 *)
                                                 (lVar13 + (long)(int)uVar21 * 4 + 0x20) = 0;
                                              }
                                              else {
                                                FUN_03ae0498(0,lVar7,*(undefined8 *)
                                                                      (*(long *)(*(long *)(lVar16 + 
                                                  0x20) + 0xc0) + 0x70));
                                              }
                                              uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                                              FUN_026e3c5c(uVar8,unaff_w21,unaff_w20,2,0x66,lVar7,
                                                           *(undefined8 *)puVar1,0);
                                              puVar3 = PTR_DAT_05095c60;
                                              uVar10 = thunk_FUN_02388ee4(*(undefined8 *)
                                                                           PTR_DAT_05095c60);
                                              puVar2 = PTR_DAT_05095c58;
                                              FUN_03adfc04(uVar10,*(undefined8 *)PTR_DAT_05095c58);
                                              uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                                              FUN_026e3c5c(uVar11,unaff_w21,unaff_w20,3,0x32,uVar10,
                                                           *(undefined8 *)puVar1,0);
                                              uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                                              FUN_03adfc04(uVar10,*(undefined8 *)puVar2);
                                              uVar12 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                                              FUN_026e3c5c(uVar12,unaff_w21,unaff_w20,4,0x24,uVar10,
                                                           *(undefined8 *)puVar1,0);
                                              puVar1 = PTR_DAT_0509fad0;
                                              lVar7 = *(long *)(unaff_x19 + 0x28);
                                              if (lVar7 != 0) {
                                                lVar13 = *(long *)(lVar7 + 0x10);
                                                lVar16 = *(long *)PTR_DAT_0509fad0;
                                                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                                if (lVar13 != 0) {
                                                  uVar21 = *(uint *)(lVar7 + 0x18);
                                                  if (uVar21 < *(uint *)(lVar13 + 0x18)) {
                                                    *(uint *)(lVar7 + 0x18) = uVar21 + 1;
                                                    puVar14 = (undefined8 *)
                                                              (lVar13 + (long)(int)uVar21 * 8 + 0x20
                                                              );
                                                    *puVar14 = uVar9;
                                                    thunk_DrawStatusPanel(puVar14,uVar9);
                                                  }
                                                  else {
                                                    FUN_03aa5c54(lVar7,uVar9,
                                                                 *(undefined8 *)
                                                                  (*(long *)(*(long *)(lVar16 + 0x20
                                                                                      ) + 0xc0) +
                                                                  0x70));
                                                  }
                                                  lVar7 = *(long *)(unaff_x19 + 0x28);
                                                  if (lVar7 != 0) {
                                                    lVar13 = *(long *)(lVar7 + 0x10);
                                                    lVar16 = *(long *)puVar1;
                                                    *(int *)(lVar7 + 0x1c) =
                                                         *(int *)(lVar7 + 0x1c) + 1;
                                                    if (lVar13 != 0) {
                                                      uVar21 = *(uint *)(lVar7 + 0x18);
                                                      if (uVar21 < *(uint *)(lVar13 + 0x18)) {
                                                        *(uint *)(lVar7 + 0x18) = uVar21 + 1;
                                                        puVar14 = (undefined8 *)
                                                                  (lVar13 + (long)(int)uVar21 * 8 +
                                                                  0x20);
                                                        *puVar14 = uVar8;
                                                        thunk_DrawStatusPanel(puVar14,uVar8);
                                                      }
                                                      else {
                                                        FUN_03aa5c54(lVar7,uVar8,
                                                                     *(undefined8 *)
                                                                      (*(long *)(*(long *)(lVar16 + 
                                                  0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar7 = *(long *)(unaff_x19 + 0x28);
                                                  if (lVar7 != 0) {
                                                    lVar13 = *(long *)(lVar7 + 0x10);
                                                    lVar16 = *(long *)puVar1;
                                                    *(int *)(lVar7 + 0x1c) =
                                                         *(int *)(lVar7 + 0x1c) + 1;
                                                    if (lVar13 != 0) {
                                                      uVar21 = *(uint *)(lVar7 + 0x18);
                                                      if (uVar21 < *(uint *)(lVar13 + 0x18)) {
                                                        *(uint *)(lVar7 + 0x18) = uVar21 + 1;
                                                        puVar14 = (undefined8 *)
                                                                  (lVar13 + (long)(int)uVar21 * 8 +
                                                                  0x20);
                                                        *puVar14 = uVar11;
                                                        thunk_DrawStatusPanel(puVar14,uVar11);
                                                      }
                                                      else {
                                                        FUN_03aa5c54(lVar7,uVar11,
                                                                     *(undefined8 *)
                                                                      (*(long *)(*(long *)(lVar16 + 
                                                  0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar7 = *(long *)(unaff_x19 + 0x28);
                                                  if (lVar7 != 0) {
                                                    lVar13 = *(long *)(lVar7 + 0x10);
                                                    lVar16 = *(long *)puVar1;
                                                    *(int *)(lVar7 + 0x1c) =
                                                         *(int *)(lVar7 + 0x1c) + 1;
                                                    if (lVar13 != 0) {
                                                      uVar21 = *(uint *)(lVar7 + 0x18);
                                                      if (uVar21 < *(uint *)(lVar13 + 0x18)) {
                                                        *(uint *)(lVar7 + 0x18) = uVar21 + 1;
                                                        puVar14 = (undefined8 *)
                                                                  (lVar13 + (long)(int)uVar21 * 8 +
                                                                  0x20);
                                                        *puVar14 = uVar12;
                                                        thunk_DrawStatusPanel(puVar14,uVar12);
                                                      }
                                                      else {
                                                        FUN_03aa5c54(lVar7,uVar12,
                                                                     *(undefined8 *)
                                                                      (*(long *)(*(long *)(lVar16 + 
                                                  0x20) + 0xc0) + 0x70));
                                                  }
                                                  return;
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
LAB_026b922c:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

