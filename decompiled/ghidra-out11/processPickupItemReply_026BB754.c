
void processPickupItemReply(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined4 in_w10;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  long unaff_x23;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  
  *(undefined4 *)(unaff_x23 + 0x1c) = in_w10;
  puVar2 = PTR_DAT_0509fae0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(unaff_x23 + 0x18);
    if (uVar1 < *(uint *)(param_1 + 0x18)) {
      *(uint *)(unaff_x23 + 0x18) = uVar1 + 1;
      *(undefined4 *)(param_1 + (long)(int)uVar1 * 4 + 0x20) = 0x41b00000;
    }
    else {
      FUN_03ae0498(0x41b00000);
    }
    uVar4 = thunk_FUN_02388ee4(*unaff_x26);
    FUN_02700b24(uVar4,1,3,0);
    uVar5 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_03adfc04(uVar5,*unaff_x27);
    uVar6 = thunk_FUN_02388ee4(*unaff_x26);
    FUN_02700b24(uVar6,3,0x7f,0,uVar5,0);
    uVar5 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_03adfc04(uVar5,*unaff_x27);
    lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
    FUN_0270385c(lVar7,4,1,0,uVar5,0);
    puVar2 = PTR_DAT_0509fac8;
    if ((lVar7 != 0) && (lVar8 = *(long *)(lVar7 + 0x38), lVar8 != 0)) {
      lVar10 = *(long *)(lVar8 + 0x10);
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (lVar10 != 0) {
        uVar1 = *(uint *)(lVar8 + 0x18);
        if (uVar1 < *(uint *)(lVar10 + 0x18)) {
          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
          puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
          *puVar11 = unaff_x22;
          thunk_DrawStatusPanel(puVar11);
        }
        else {
          FUN_03aa5c54();
        }
        lVar8 = *(long *)(lVar7 + 0x38);
        if (lVar8 != 0) {
          lVar10 = *(long *)(lVar8 + 0x10);
          lVar12 = *(long *)puVar2;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar10 != 0) {
            uVar1 = *(uint *)(lVar8 + 0x18);
            if (uVar1 < *(uint *)(lVar10 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
              puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
              *puVar11 = uVar4;
              thunk_DrawStatusPanel(puVar11,uVar4);
            }
            else {
              FUN_03aa5c54(lVar8,uVar4,
                           *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
            }
            lVar8 = *(long *)(lVar7 + 0x38);
            if (lVar8 != 0) {
              lVar10 = *(long *)(lVar8 + 0x10);
              lVar12 = *(long *)puVar2;
              *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
              if (lVar10 != 0) {
                uVar1 = *(uint *)(lVar8 + 0x18);
                if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                  *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                  puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar11 = uVar6;
                  thunk_DrawStatusPanel(puVar11,uVar6);
                }
                else {
                  FUN_03aa5c54(lVar8,uVar6,
                               *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                }
                puVar3 = PTR_DAT_0509fad8;
                puVar2 = PTR_DAT_050914a0;
                if (unaff_x19 != 0) {
                  *(long *)(unaff_x19 + 0x20) = lVar7;
                  thunk_DrawStatusPanel((long *)(unaff_x19 + 0x20),lVar7);
                  uVar4 = thunk_FUN_02388ee4(*unaff_x28);
                  FUN_03adfc04(uVar4,*unaff_x27);
                  uVar5 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                  FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,3,0x75,uVar4,*(undefined8 *)puVar2,0);
                  lVar7 = thunk_FUN_02388ee4(*unaff_x28);
                  FUN_03adfc04(lVar7,*unaff_x27);
                  if (lVar7 != 0) {
                    lVar8 = *(long *)(lVar7 + 0x10);
                    lVar10 = *(long *)PTR_DAT_05095c50;
                    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                    if (lVar8 != 0) {
                      uVar1 = *(uint *)(lVar7 + 0x18);
                      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                        *(undefined4 *)(lVar8 + (long)(int)uVar1 * 4 + 0x20) = 0;
                      }
                      else {
                        FUN_03ae0498(0,lVar7,*(undefined8 *)
                                              (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                      }
                      uVar4 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                      FUN_026e3c5c(uVar4,unaff_w21,unaff_w20,5,0x7b,lVar7,*(undefined8 *)puVar2,0);
                      uVar6 = thunk_FUN_02388ee4(*unaff_x28);
                      FUN_03adfc04(uVar6,*unaff_x27);
                      uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                      FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,3,0x22,uVar6,
                                   *(undefined8 *)PTR_DAT_050a0160,0);
                      puVar2 = PTR_DAT_0509fad0;
                      lVar7 = *(long *)(unaff_x19 + 0x28);
                      if (lVar7 != 0) {
                        lVar8 = *(long *)(lVar7 + 0x10);
                        lVar10 = *(long *)PTR_DAT_0509fad0;
                        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                        if (lVar8 != 0) {
                          uVar1 = *(uint *)(lVar7 + 0x18);
                          if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                            *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                            puVar11 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar11 = uVar5;
                            thunk_DrawStatusPanel(puVar11,uVar5);
                          }
                          else {
                            FUN_03aa5c54(lVar7,uVar5,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar7 = *(long *)(unaff_x19 + 0x28);
                          if (lVar7 != 0) {
                            lVar8 = *(long *)(lVar7 + 0x10);
                            lVar10 = *(long *)puVar2;
                            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                            if (lVar8 != 0) {
                              uVar1 = *(uint *)(lVar7 + 0x18);
                              if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                                *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                puVar11 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                                *puVar11 = uVar4;
                                thunk_DrawStatusPanel(puVar11,uVar4);
                              }
                              else {
                                FUN_03aa5c54(lVar7,uVar4,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                              }
                              lVar7 = *(long *)(unaff_x19 + 0x28);
                              if (lVar7 != 0) {
                                lVar8 = *(long *)(lVar7 + 0x10);
                                lVar10 = *(long *)puVar2;
                                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                                if (lVar8 != 0) {
                                  uVar1 = *(uint *)(lVar7 + 0x18);
                                  if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                                    *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                                    puVar11 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                                    *puVar11 = uVar9;
                                    thunk_DrawStatusPanel(puVar11,uVar9);
                                  }
                                  else {
                                    FUN_03aa5c54(lVar7,uVar9,
                                                 *(undefined8 *)
                                                  (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70
                                                  ));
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

