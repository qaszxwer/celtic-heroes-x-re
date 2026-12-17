
void sendBankMessage(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined4 in_w9;
  long lVar13;
  long in_x10;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  long unaff_x22;
  undefined8 *unaff_x23;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  
  *(undefined4 *)(unaff_x22 + 0x18) = in_w9;
  *(undefined4 *)(param_1 + in_x10 * 4 + 0x20) = 0x40800000;
  uVar5 = thunk_FUN_02388ee4(*unaff_x23);
  FUN_02700b24(uVar5,3,0x24,0);
  puVar4 = PTR_DAT_050a0240;
  puVar3 = PTR_DAT_0509fb68;
  puVar2 = PTR_DAT_0509fad8;
  if (unaff_x19 != 0) {
    *(undefined8 *)(unaff_x19 + 0x20) = uVar5;
    thunk_DrawStatusPanel((undefined8 *)(unaff_x19 + 0x20),uVar5);
    uVar5 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_03adfc04(uVar5,*unaff_x27);
    uVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
    FUN_026e3c5c(uVar6,unaff_w21,unaff_w20,1,0x5d,uVar5,*(undefined8 *)puVar4,0);
    uVar5 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_03adfc04(uVar5,*unaff_x27);
    uVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
    FUN_026e3c5c(uVar7,unaff_w21,unaff_w20,2,0x5f,uVar5,*(undefined8 *)puVar3,0);
    uVar5 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_03adfc04(uVar5,*unaff_x27);
    uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
    FUN_026e3c5c(uVar8,unaff_w21,unaff_w20,3,0x49,uVar5,*(undefined8 *)PTR_DAT_050914a0,0);
    uVar5 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_03adfc04(uVar5,*unaff_x27);
    uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
    FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,5,0x22,uVar5,*(undefined8 *)PTR_DAT_050a0238,0);
    puVar2 = PTR_DAT_0509fad0;
    lVar10 = *(long *)(unaff_x19 + 0x28);
    if (lVar10 != 0) {
      lVar11 = *(long *)(lVar10 + 0x10);
      lVar13 = *(long *)PTR_DAT_0509fad0;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar11 != 0) {
        uVar1 = *(uint *)(lVar10 + 0x18);
        if (uVar1 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
          puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
          *puVar12 = uVar6;
          thunk_DrawStatusPanel(puVar12,uVar6);
        }
        else {
          FUN_03aa5c54(lVar10,uVar6,
                       *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
        }
        lVar10 = *(long *)(unaff_x19 + 0x28);
        if (lVar10 != 0) {
          lVar11 = *(long *)(lVar10 + 0x10);
          lVar13 = *(long *)puVar2;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (lVar11 != 0) {
            uVar1 = *(uint *)(lVar10 + 0x18);
            if (uVar1 < *(uint *)(lVar11 + 0x18)) {
              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
              puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
              *puVar12 = uVar7;
              thunk_DrawStatusPanel(puVar12,uVar7);
            }
            else {
              FUN_03aa5c54(lVar10,uVar7,
                           *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
            }
            lVar10 = *(long *)(unaff_x19 + 0x28);
            if (lVar10 != 0) {
              lVar11 = *(long *)(lVar10 + 0x10);
              lVar13 = *(long *)puVar2;
              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
              if (lVar11 != 0) {
                uVar1 = *(uint *)(lVar10 + 0x18);
                if (uVar1 < *(uint *)(lVar11 + 0x18)) {
                  *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                  puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar12 = uVar8;
                  thunk_DrawStatusPanel(puVar12,uVar8);
                }
                else {
                  FUN_03aa5c54(lVar10,uVar8,
                               *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                }
                lVar10 = *(long *)(unaff_x19 + 0x28);
                if (lVar10 != 0) {
                  lVar11 = *(long *)(lVar10 + 0x10);
                  lVar13 = *(long *)puVar2;
                  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                  if (lVar11 != 0) {
                    uVar1 = *(uint *)(lVar10 + 0x18);
                    if (uVar1 < *(uint *)(lVar11 + 0x18)) {
                      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                      puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar12 = uVar9;
                      thunk_DrawStatusPanel(puVar12,uVar9);
                    }
                    else {
                      FUN_03aa5c54(lVar10,uVar9,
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

