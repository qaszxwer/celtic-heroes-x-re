
void sendItemSwap(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  undefined8 *unaff_x25;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  
  FUN_03adfc04();
  puVar2 = PTR_DAT_05095c50;
  if (param_1 != 0) {
    lVar9 = *(long *)(param_1 + 0x10);
    lVar13 = *(long *)PTR_DAT_05095c50;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    if (lVar9 != 0) {
      uVar1 = *(uint *)(param_1 + 0x18);
      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)(param_1 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar9 + (long)(int)uVar1 * 4 + 0x20) = 0;
      }
      else {
        FUN_03ae0498(0,param_1,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
      }
      lVar9 = thunk_FUN_02388ee4(*unaff_x25);
      FUN_02700b24(lVar9,2,0x21,0,param_1,0);
      puVar4 = PTR_DAT_050a0230;
      puVar3 = PTR_DAT_0509fae0;
      if (lVar9 != 0) {
        *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)PTR_DAT_050a0230;
        thunk_DrawStatusPanel();
        uVar5 = thunk_FUN_02388ee4(*unaff_x27);
        FUN_03adfc04(uVar5,*unaff_x26);
        lVar13 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
        FUN_0270385c(lVar13,3,1,0,uVar5,0);
        puVar3 = PTR_DAT_0509fac8;
        if ((lVar13 != 0) && (lVar6 = *(long *)(lVar13 + 0x38), lVar6 != 0)) {
          lVar10 = *(long *)(lVar6 + 0x10);
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (lVar10 != 0) {
            uVar1 = *(uint *)(lVar6 + 0x18);
            if (uVar1 < *(uint *)(lVar10 + 0x18)) {
              *(uint *)(lVar6 + 0x18) = uVar1 + 1;
              puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
              *puVar11 = unaff_x22;
              thunk_DrawStatusPanel(puVar11);
            }
            else {
              FUN_03aa5c54();
            }
            lVar6 = *(long *)(lVar13 + 0x38);
            if (lVar6 != 0) {
              lVar10 = *(long *)(lVar6 + 0x10);
              lVar14 = *(long *)puVar3;
              *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
              if (lVar10 != 0) {
                uVar1 = *(uint *)(lVar6 + 0x18);
                if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                  *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                  plVar12 = (long *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                  *plVar12 = lVar9;
                  thunk_DrawStatusPanel(plVar12,lVar9);
                }
                else {
                  FUN_03aa5c54(lVar6,lVar9,
                               *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                }
                if (unaff_x19 != 0) {
                  *(long *)(unaff_x19 + 0x20) = lVar13;
                  thunk_DrawStatusPanel((long *)(unaff_x19 + 0x20),lVar13);
                  lVar9 = thunk_FUN_02388ee4(*unaff_x27);
                  FUN_03adfc04(lVar9,*unaff_x26);
                  if (lVar9 != 0) {
                    lVar13 = *(long *)(lVar9 + 0x10);
                    lVar6 = *(long *)puVar2;
                    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                    puVar3 = PTR_DAT_0509fad8;
                    puVar2 = PTR_DAT_050914a0;
                    if (lVar13 != 0) {
                      uVar1 = *(uint *)(lVar9 + 0x18);
                      if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                        *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                        *(undefined4 *)(lVar13 + (long)(int)uVar1 * 4 + 0x20) = 0x40a00000;
                      }
                      else {
                        FUN_03ae0498(0x40a00000,lVar9,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                      }
                      uVar5 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                      FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,4,0x23,lVar9,*(undefined8 *)puVar4,0);
                      uVar7 = thunk_FUN_02388ee4(*unaff_x27);
                      FUN_03adfc04(uVar7,*unaff_x26);
                      uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                      FUN_026e3c5c(uVar8,unaff_w21,unaff_w20,1,0x5b,uVar7,*(undefined8 *)puVar2,0);
                      puVar2 = PTR_DAT_0509fad0;
                      lVar9 = *(long *)(unaff_x19 + 0x28);
                      if (lVar9 != 0) {
                        lVar13 = *(long *)(lVar9 + 0x10);
                        lVar6 = *(long *)PTR_DAT_0509fad0;
                        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                        if (lVar13 != 0) {
                          uVar1 = *(uint *)(lVar9 + 0x18);
                          if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                            puVar11 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar11 = uVar8;
                            thunk_DrawStatusPanel(puVar11,uVar8);
                          }
                          else {
                            FUN_03aa5c54(lVar9,uVar8,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar9 = *(long *)(unaff_x19 + 0x28);
                          if (lVar9 != 0) {
                            lVar13 = *(long *)(lVar9 + 0x10);
                            lVar6 = *(long *)puVar2;
                            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                            if (lVar13 != 0) {
                              uVar1 = *(uint *)(lVar9 + 0x18);
                              if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                                *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                                puVar11 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
                                *puVar11 = uVar5;
                                thunk_DrawStatusPanel(puVar11,uVar5);
                              }
                              else {
                                FUN_03aa5c54(lVar9,uVar5,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

