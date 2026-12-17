
void sendClanBankLogMessage(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 *unaff_x23;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  undefined1 uStack0000000000000000;
  undefined8 uStack0000000000000008;
  
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026e3c5c(param_1,param_2,unaff_w20,1,0x5d);
  uVar3 = thunk_FUN_02388ee4(*unaff_x27);
  FUN_03adfc04(uVar3,*unaff_x28);
  uVar4 = thunk_FUN_02388ee4(*unaff_x29);
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026e3c5c(uVar4,unaff_w21,unaff_w20,2,0x5f,uVar3,*unaff_x23,0);
  uVar3 = thunk_FUN_02388ee4(*unaff_x27);
  FUN_03adfc04(uVar3,*unaff_x28);
  uVar5 = thunk_FUN_02388ee4(*unaff_x29);
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,3,0x49,uVar3,*unaff_x26,0);
  lVar6 = thunk_FUN_02388ee4(*unaff_x27);
  FUN_03adfc04(lVar6,*unaff_x28);
  if (lVar6 != 0) {
    lVar9 = *(long *)(lVar6 + 0x10);
    lVar11 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    puVar2 = PTR_DAT_050a0248;
    if (lVar9 != 0) {
      uVar1 = *(uint *)(lVar6 + 0x18);
      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar9 + (long)(int)uVar1 * 4 + 0x20) = 0x40a00000;
      }
      else {
        FUN_03ae0498(0x40a00000,lVar6,
                     *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
      }
      uVar3 = thunk_FUN_02388ee4(*unaff_x29);
      uStack0000000000000008 = 0;
      uStack0000000000000000 = 0;
      FUN_026e3c5c(uVar3,unaff_w21,unaff_w20,4,0x23,lVar6,*(undefined8 *)PTR_DAT_050a0238,0);
      uVar7 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05095c60);
      FUN_03adfc04(uVar7,*unaff_x28);
      uVar8 = thunk_FUN_02388ee4(*unaff_x29);
      uStack0000000000000008 = 0;
      uStack0000000000000000 = 0;
      FUN_026e3c5c(uVar8,unaff_w21,unaff_w20,5,0x22,uVar7,*(undefined8 *)puVar2,0);
      puVar2 = PTR_DAT_0509fad0;
      lVar6 = *(long *)(unaff_x19 + 0x28);
      if (lVar6 != 0) {
        lVar9 = *(long *)(lVar6 + 0x10);
        lVar11 = *(long *)PTR_DAT_0509fad0;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar9 != 0) {
          uVar1 = *(uint *)(lVar6 + 0x18);
          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)(lVar6 + 0x18) = uVar1 + 1;
            puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
            *puVar10 = param_1;
            thunk_DrawStatusPanel(puVar10,param_1);
          }
          else {
            FUN_03aa5c54(lVar6,param_1,
                         *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
          lVar6 = *(long *)(unaff_x19 + 0x28);
          if (lVar6 != 0) {
            lVar9 = *(long *)(lVar6 + 0x10);
            lVar11 = *(long *)puVar2;
            *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
            if (lVar9 != 0) {
              uVar1 = *(uint *)(lVar6 + 0x18);
              if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                *puVar10 = uVar4;
                thunk_DrawStatusPanel(puVar10,uVar4);
              }
              else {
                FUN_03aa5c54(lVar6,uVar4,
                             *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
              lVar6 = *(long *)(unaff_x19 + 0x28);
              if (lVar6 != 0) {
                lVar9 = *(long *)(lVar6 + 0x10);
                lVar11 = *(long *)puVar2;
                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                if (lVar9 != 0) {
                  uVar1 = *(uint *)(lVar6 + 0x18);
                  if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                    *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                    puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar10 = uVar5;
                    thunk_DrawStatusPanel(puVar10,uVar5);
                  }
                  else {
                    FUN_03aa5c54(lVar6,uVar5,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70))
                    ;
                  }
                  lVar6 = *(long *)(unaff_x19 + 0x28);
                  if (lVar6 != 0) {
                    lVar9 = *(long *)(lVar6 + 0x10);
                    lVar11 = *(long *)puVar2;
                    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                    if (lVar9 != 0) {
                      uVar1 = *(uint *)(lVar6 + 0x18);
                      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                        *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                        puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                        *puVar10 = uVar3;
                        thunk_DrawStatusPanel(puVar10,uVar3);
                      }
                      else {
                        FUN_03aa5c54(lVar6,uVar3,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar6 = *(long *)(unaff_x19 + 0x28);
                      if (lVar6 != 0) {
                        lVar9 = *(long *)(lVar6 + 0x10);
                        lVar11 = *(long *)puVar2;
                        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                        if (lVar9 != 0) {
                          uVar1 = *(uint *)(lVar6 + 0x18);
                          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                            *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                            puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar10 = uVar8;
                            thunk_DrawStatusPanel(puVar10,uVar8);
                          }
                          else {
                            FUN_03aa5c54(lVar6,uVar8,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

