
void processInventoryUpdate(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool in_CY;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  int in_w10;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  long unaff_x22;
  long *unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  
  if (in_CY) {
    FUN_03ae0498(0);
  }
  else {
    *(int *)(unaff_x22 + 0x18) = in_w10 + 1;
    *(undefined4 *)(param_1 + (long)in_w10 * 4 + 0x20) = 0;
  }
  uVar5 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_02700b24(uVar5,1,5,0);
  uVar6 = thunk_FUN_02388ee4(*unaff_x28);
  FUN_03adfc04(uVar6,*unaff_x27);
  uVar7 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_02700b24(uVar7,2,0x7b,1,uVar6,0);
  lVar8 = thunk_FUN_02388ee4(*unaff_x28);
  FUN_03adfc04(lVar8,*unaff_x27);
  if (lVar8 != 0) {
    lVar9 = *(long *)(lVar8 + 0x10);
    lVar13 = *unaff_x26;
    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
    if (lVar9 != 0) {
      uVar1 = *(uint *)(lVar8 + 0x18);
      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)(lVar8 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar9 + (long)(int)uVar1 * 4 + 0x20) = 0x3f800000;
      }
      else {
        FUN_03ae0498(0x3f800000,lVar8,
                     *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
      }
      lVar9 = thunk_FUN_02388ee4(*unaff_x29);
      FUN_02700b24(lVar9,3,0x21,0,lVar8,0);
      puVar2 = PTR_DAT_0509fae0;
      if (lVar9 != 0) {
        *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)PTR_DAT_050a0170;
        thunk_DrawStatusPanel();
        uVar6 = thunk_FUN_02388ee4(*unaff_x28);
        FUN_03adfc04(uVar6,*unaff_x27);
        lVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
        FUN_0270385c(lVar8,4,1,0,uVar6,0);
        puVar2 = PTR_DAT_0509fac8;
        if ((lVar8 != 0) && (lVar13 = *(long *)(lVar8 + 0x38), lVar13 != 0)) {
          lVar10 = *(long *)(lVar13 + 0x10);
          lVar14 = *(long *)PTR_DAT_0509fac8;
          *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
          if (lVar10 != 0) {
            uVar1 = *(uint *)(lVar13 + 0x18);
            if (uVar1 < *(uint *)(lVar10 + 0x18)) {
              *(uint *)(lVar13 + 0x18) = uVar1 + 1;
              puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
              *puVar11 = uVar5;
              thunk_DrawStatusPanel(puVar11,uVar5);
            }
            else {
              FUN_03aa5c54(lVar13,uVar5,
                           *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
            }
            lVar13 = *(long *)(lVar8 + 0x38);
            if (lVar13 != 0) {
              lVar10 = *(long *)(lVar13 + 0x10);
              lVar14 = *(long *)puVar2;
              *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
              if (lVar10 != 0) {
                uVar1 = *(uint *)(lVar13 + 0x18);
                if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                  *(uint *)(lVar13 + 0x18) = uVar1 + 1;
                  puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar11 = uVar7;
                  thunk_DrawStatusPanel(puVar11,uVar7);
                }
                else {
                  FUN_03aa5c54(lVar13,uVar7,
                               *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                }
                lVar13 = *(long *)(lVar8 + 0x38);
                if (lVar13 != 0) {
                  lVar10 = *(long *)(lVar13 + 0x10);
                  lVar14 = *(long *)puVar2;
                  *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                  if (lVar10 != 0) {
                    uVar1 = *(uint *)(lVar13 + 0x18);
                    if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                      *(uint *)(lVar13 + 0x18) = uVar1 + 1;
                      plVar12 = (long *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                      *plVar12 = lVar9;
                      thunk_DrawStatusPanel(plVar12,lVar9);
                    }
                    else {
                      FUN_03aa5c54(lVar13,lVar9,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                    }
                    puVar4 = PTR_DAT_050a0180;
                    puVar3 = PTR_DAT_050a0178;
                    puVar2 = PTR_DAT_0509fad8;
                    if (unaff_x19 != 0) {
                      *(long *)(unaff_x19 + 0x20) = lVar8;
                      thunk_DrawStatusPanel((long *)(unaff_x19 + 0x20),lVar8);
                      uVar5 = thunk_FUN_02388ee4(*unaff_x28);
                      FUN_03adfc04(uVar5,*unaff_x27);
                      uVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                      FUN_026e3c5c(uVar6,unaff_w21,unaff_w20,1,0x7e,uVar5,*(undefined8 *)puVar3,0);
                      uVar5 = thunk_FUN_02388ee4(*unaff_x28);
                      FUN_03adfc04(uVar5,*unaff_x27);
                      uVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                      FUN_026e3c5c(uVar7,unaff_w21,unaff_w20,2,0x71,uVar5,*(undefined8 *)puVar4,0);
                      puVar2 = PTR_DAT_0509fad0;
                      lVar8 = *(long *)(unaff_x19 + 0x28);
                      if (lVar8 != 0) {
                        lVar9 = *(long *)(lVar8 + 0x10);
                        lVar13 = *(long *)PTR_DAT_0509fad0;
                        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                        if (lVar9 != 0) {
                          uVar1 = *(uint *)(lVar8 + 0x18);
                          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                            *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                            puVar11 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar11 = uVar6;
                            thunk_DrawStatusPanel(puVar11,uVar6);
                          }
                          else {
                            FUN_03aa5c54(lVar8,uVar6,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar8 = *(long *)(unaff_x19 + 0x28);
                          if (lVar8 != 0) {
                            lVar9 = *(long *)(lVar8 + 0x10);
                            lVar13 = *(long *)puVar2;
                            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                            if (lVar9 != 0) {
                              uVar1 = *(uint *)(lVar8 + 0x18);
                              if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                                *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                                puVar11 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                                *puVar11 = uVar7;
                                thunk_DrawStatusPanel(puVar11,uVar7);
                              }
                              else {
                                FUN_03aa5c54(lVar8,uVar7,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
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

