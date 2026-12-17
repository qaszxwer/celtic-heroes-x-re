
void SendEquipItem(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 *unaff_x24;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  long *unaff_x28;
  undefined8 *unaff_x29;
  
  uVar4 = thunk_FUN_02388ee4(*unaff_x27);
  FUN_03adfc04(uVar4,*unaff_x26);
  lVar5 = thunk_FUN_02388ee4(*unaff_x24);
  FUN_0270385c(lVar5,3,1,0,uVar4,0);
  if ((lVar5 != 0) && (lVar6 = *(long *)(lVar5 + 0x38), lVar6 != 0)) {
    lVar9 = *(long *)(lVar6 + 0x10);
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (lVar9 != 0) {
      uVar1 = *(uint *)(lVar6 + 0x18);
      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar1 + 1;
        puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
        *puVar10 = unaff_x22;
        thunk_DrawStatusPanel(puVar10);
      }
      else {
        FUN_03aa5c54();
      }
      lVar6 = *(long *)(lVar5 + 0x38);
      if (lVar6 != 0) {
        lVar9 = *(long *)(lVar6 + 0x10);
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar9 != 0) {
          uVar1 = *(uint *)(lVar6 + 0x18);
          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)(lVar6 + 0x18) = uVar1 + 1;
            puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
            *puVar10 = unaff_x23;
            thunk_DrawStatusPanel(puVar10);
          }
          else {
            FUN_03aa5c54();
          }
          if (unaff_x19 != 0) {
            *(long *)(unaff_x19 + 0x20) = lVar5;
            thunk_DrawStatusPanel((long *)(unaff_x19 + 0x20),lVar5);
            lVar5 = thunk_FUN_02388ee4(*unaff_x27);
            FUN_03adfc04(lVar5,*unaff_x26);
            if (lVar5 != 0) {
              lVar6 = *(long *)(lVar5 + 0x10);
              lVar9 = *unaff_x28;
              *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
              puVar3 = PTR_DAT_0509fad8;
              puVar2 = PTR_DAT_050914a0;
              if (lVar6 != 0) {
                uVar1 = *(uint *)(lVar5 + 0x18);
                if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                  *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                  *(undefined4 *)(lVar6 + (long)(int)uVar1 * 4 + 0x20) = 0x40a00000;
                }
                else {
                  FUN_03ae0498(0x40a00000,lVar5,
                               *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                }
                uVar4 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                FUN_026e3c5c(uVar4,unaff_w21,unaff_w20,4,0x23,lVar5,*unaff_x29,0);
                uVar7 = thunk_FUN_02388ee4(*unaff_x27);
                FUN_03adfc04(uVar7,*unaff_x26);
                uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar3);
                FUN_026e3c5c(uVar8,unaff_w21,unaff_w20,1,0x5b,uVar7,*(undefined8 *)puVar2,0);
                puVar2 = PTR_DAT_0509fad0;
                lVar5 = *(long *)(unaff_x19 + 0x28);
                if (lVar5 != 0) {
                  lVar6 = *(long *)(lVar5 + 0x10);
                  lVar9 = *(long *)PTR_DAT_0509fad0;
                  *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                  if (lVar6 != 0) {
                    uVar1 = *(uint *)(lVar5 + 0x18);
                    if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                      *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                      puVar10 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar10 = uVar8;
                      thunk_DrawStatusPanel(puVar10,uVar8);
                    }
                    else {
                      FUN_03aa5c54(lVar5,uVar8,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70)
                                  );
                    }
                    lVar5 = *(long *)(unaff_x19 + 0x28);
                    if (lVar5 != 0) {
                      lVar6 = *(long *)(lVar5 + 0x10);
                      lVar9 = *(long *)puVar2;
                      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                      if (lVar6 != 0) {
                        uVar1 = *(uint *)(lVar5 + 0x18);
                        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                          puVar10 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                          *puVar10 = uVar4;
                          thunk_DrawStatusPanel(puVar10,uVar4);
                        }
                        else {
                          FUN_03aa5c54(lVar5,uVar4,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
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

