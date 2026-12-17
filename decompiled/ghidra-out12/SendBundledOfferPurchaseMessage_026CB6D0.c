
void SendBundledOfferPurchaseMessage(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  
  lVar5 = thunk_FUN_02388ee4();
  FUN_03adfc04(lVar5,*unaff_x27);
  if (lVar5 != 0) {
    lVar11 = *(long *)(lVar5 + 0x10);
    lVar13 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    puVar2 = PTR_DAT_0509fab8;
    if (lVar11 != 0) {
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar11 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar11 + (long)(int)uVar1 * 4 + 0x20) = 0x40800000;
      }
      else {
        FUN_03ae0498(0x40800000,lVar5,
                     *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
      }
      uVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
      FUN_02700b24(uVar6,3,0x24,0,lVar5,0);
      puVar4 = PTR_DAT_050a0240;
      puVar3 = PTR_DAT_0509fb68;
      puVar2 = PTR_DAT_0509fad8;
      if (unaff_x19 != 0) {
        *(undefined8 *)(unaff_x19 + 0x20) = uVar6;
        thunk_DrawStatusPanel((undefined8 *)(unaff_x19 + 0x20),uVar6);
        uVar6 = thunk_FUN_02388ee4(*unaff_x28);
        FUN_03adfc04(uVar6,*unaff_x27);
        uVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
        FUN_026e3c5c(uVar7,unaff_w21,unaff_w20,1,0x5d,uVar6,*(undefined8 *)puVar4,0);
        uVar6 = thunk_FUN_02388ee4(*unaff_x28);
        FUN_03adfc04(uVar6,*unaff_x27);
        uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
        FUN_026e3c5c(uVar8,unaff_w21,unaff_w20,2,0x5f,uVar6,*(undefined8 *)puVar3,0);
        uVar6 = thunk_FUN_02388ee4(*unaff_x28);
        FUN_03adfc04(uVar6,*unaff_x27);
        uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
        FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,3,0x49,uVar6,*(undefined8 *)PTR_DAT_050914a0,0);
        uVar6 = thunk_FUN_02388ee4(*unaff_x28);
        FUN_03adfc04(uVar6,*unaff_x27);
        uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
        FUN_026e3c5c(uVar10,unaff_w21,unaff_w20,5,0x22,uVar6,*(undefined8 *)PTR_DAT_050a0238,0);
        puVar2 = PTR_DAT_0509fad0;
        lVar5 = *(long *)(unaff_x19 + 0x28);
        if (lVar5 != 0) {
          lVar11 = *(long *)(lVar5 + 0x10);
          lVar13 = *(long *)PTR_DAT_0509fad0;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (lVar11 != 0) {
            uVar1 = *(uint *)(lVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar11 + 0x18)) {
              *(uint *)(lVar5 + 0x18) = uVar1 + 1;
              puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
              *puVar12 = uVar7;
              thunk_DrawStatusPanel(puVar12,uVar7);
            }
            else {
              FUN_03aa5c54(lVar5,uVar7,
                           *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
            }
            lVar5 = *(long *)(unaff_x19 + 0x28);
            if (lVar5 != 0) {
              lVar11 = *(long *)(lVar5 + 0x10);
              lVar13 = *(long *)puVar2;
              *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
              if (lVar11 != 0) {
                uVar1 = *(uint *)(lVar5 + 0x18);
                if (uVar1 < *(uint *)(lVar11 + 0x18)) {
                  *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                  puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar12 = uVar8;
                  thunk_DrawStatusPanel(puVar12,uVar8);
                }
                else {
                  FUN_03aa5c54(lVar5,uVar8,
                               *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                }
                lVar5 = *(long *)(unaff_x19 + 0x28);
                if (lVar5 != 0) {
                  lVar11 = *(long *)(lVar5 + 0x10);
                  lVar13 = *(long *)puVar2;
                  *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                  if (lVar11 != 0) {
                    uVar1 = *(uint *)(lVar5 + 0x18);
                    if (uVar1 < *(uint *)(lVar11 + 0x18)) {
                      *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                      puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar12 = uVar9;
                      thunk_DrawStatusPanel(puVar12,uVar9);
                    }
                    else {
                      FUN_03aa5c54(lVar5,uVar9,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar5 = *(long *)(unaff_x19 + 0x28);
                    if (lVar5 != 0) {
                      lVar11 = *(long *)(lVar5 + 0x10);
                      lVar13 = *(long *)puVar2;
                      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                      if (lVar11 != 0) {
                        uVar1 = *(uint *)(lVar5 + 0x18);
                        if (uVar1 < *(uint *)(lVar11 + 0x18)) {
                          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                          puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
                          *puVar12 = uVar10;
                          thunk_DrawStatusPanel(puVar12,uVar10);
                        }
                        else {
                          FUN_03aa5c54(lVar5,uVar10,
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

