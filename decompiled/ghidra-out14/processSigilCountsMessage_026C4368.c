
void processSigilCountsMessage(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  uint in_w10;
  uint uVar11;
  int in_w11;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  long unaff_x23;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x29;
  
  *(int *)(unaff_x23 + 0x1c) = in_w11;
  if (param_1 != 0) {
    if (in_w10 < *(uint *)(param_1 + 0x18)) {
      uVar11 = in_w10 + 1;
      *(undefined4 *)(param_1 + (long)(int)in_w10 * 4 + 0x20) = 0xbf529900;
      *(uint *)(unaff_x23 + 0x18) = uVar11;
      *(int *)(unaff_x23 + 0x1c) = in_w11 + 1;
    }
    else {
      FUN_03ae0498(DAT_00e2c10c);
      uVar11 = *(uint *)(unaff_x23 + 0x18);
      param_1 = *(long *)(unaff_x23 + 0x10);
      *(int *)(unaff_x23 + 0x1c) = *(int *)(unaff_x23 + 0x1c) + 1;
      if (param_1 == 0) goto LAB_026c46ac;
    }
    puVar2 = PTR_DAT_050a0188;
    puVar1 = PTR_DAT_050a0180;
    if (uVar11 < *(uint *)(param_1 + 0x18)) {
      *(uint *)(unaff_x23 + 0x18) = uVar11 + 1;
      *(undefined4 *)(param_1 + (long)(int)uVar11 * 4 + 0x20) = 0x438fee14;
    }
    else {
      FUN_03ae0498(DAT_00e2bff0);
    }
    uVar3 = thunk_FUN_02388ee4(*unaff_x29);
    FUN_026e3c5c(uVar3,unaff_w21,unaff_w20,2,0x77);
    uVar4 = thunk_FUN_02388ee4(*unaff_x27);
    FUN_03adfc04(uVar4,*unaff_x26);
    uVar5 = thunk_FUN_02388ee4(*unaff_x29);
    FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,3,0x72,uVar4,*(undefined8 *)puVar2,0);
    uVar4 = thunk_FUN_02388ee4(*unaff_x27);
    FUN_03adfc04(uVar4,*unaff_x26);
    uVar6 = thunk_FUN_02388ee4(*unaff_x29);
    FUN_026e3c5c(uVar6,unaff_w21,unaff_w20,3,0x72,uVar4,*(undefined8 *)puVar1,0);
    puVar1 = PTR_DAT_0509fad0;
    lVar7 = *(long *)(unaff_x19 + 0x28);
    if (lVar7 != 0) {
      lVar8 = *(long *)(lVar7 + 0x10);
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar8 != 0) {
        uVar11 = *(uint *)(lVar7 + 0x18);
        if (uVar11 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)(lVar7 + 0x18) = uVar11 + 1;
          puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar11 * 8 + 0x20);
          *puVar9 = unaff_x22;
          thunk_DrawStatusPanel(puVar9);
        }
        else {
          FUN_03aa5c54();
        }
        lVar7 = *(long *)(unaff_x19 + 0x28);
        if (lVar7 != 0) {
          lVar8 = *(long *)(lVar7 + 0x10);
          lVar10 = *(long *)puVar1;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar8 != 0) {
            uVar11 = *(uint *)(lVar7 + 0x18);
            if (uVar11 < *(uint *)(lVar8 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar11 + 1;
              puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar11 * 8 + 0x20);
              *puVar9 = uVar3;
              thunk_DrawStatusPanel(puVar9,uVar3);
            }
            else {
              FUN_03aa5c54(lVar7,uVar3,
                           *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
            lVar7 = *(long *)(unaff_x19 + 0x28);
            if (lVar7 != 0) {
              lVar8 = *(long *)(lVar7 + 0x10);
              lVar10 = *(long *)puVar1;
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar8 != 0) {
                uVar11 = *(uint *)(lVar7 + 0x18);
                if (uVar11 < *(uint *)(lVar8 + 0x18)) {
                  *(uint *)(lVar7 + 0x18) = uVar11 + 1;
                  puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar11 * 8 + 0x20);
                  *puVar9 = uVar5;
                  thunk_DrawStatusPanel(puVar9,uVar5);
                }
                else {
                  FUN_03aa5c54(lVar7,uVar5,
                               *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                }
                lVar7 = *(long *)(unaff_x19 + 0x28);
                if (lVar7 != 0) {
                  lVar8 = *(long *)(lVar7 + 0x10);
                  lVar10 = *(long *)puVar1;
                  *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                  if (lVar8 != 0) {
                    uVar11 = *(uint *)(lVar7 + 0x18);
                    if (uVar11 < *(uint *)(lVar8 + 0x18)) {
                      *(uint *)(lVar7 + 0x18) = uVar11 + 1;
                      puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar11 * 8 + 0x20);
                      *puVar9 = uVar6;
                      thunk_DrawStatusPanel(puVar9,uVar6);
                    }
                    else {
                      FUN_03aa5c54(lVar7,uVar6,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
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
LAB_026c46ac:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

