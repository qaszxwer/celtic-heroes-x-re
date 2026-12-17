
void processReplaceItem(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  lVar5 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_02700b24(lVar5,3,0x21,0);
  puVar2 = PTR_DAT_0509fae0;
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)PTR_DAT_050a0170;
    thunk_DrawStatusPanel();
    uVar6 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_03adfc04(uVar6,*unaff_x27);
    lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
    FUN_0270385c(lVar7,4,1,0,uVar6,0);
    puVar2 = PTR_DAT_0509fac8;
    if ((lVar7 != 0) && (lVar8 = *(long *)(lVar7 + 0x38), lVar8 != 0)) {
      lVar11 = *(long *)(lVar8 + 0x10);
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (lVar11 != 0) {
        uVar1 = *(uint *)(lVar8 + 0x18);
        if (uVar1 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
          puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
          *puVar12 = unaff_x23;
          thunk_DrawStatusPanel(puVar12);
        }
        else {
          FUN_03aa5c54();
        }
        lVar8 = *(long *)(lVar7 + 0x38);
        if (lVar8 != 0) {
          lVar11 = *(long *)(lVar8 + 0x10);
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar11 != 0) {
            uVar1 = *(uint *)(lVar8 + 0x18);
            if (uVar1 < *(uint *)(lVar11 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
              puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
              *puVar12 = unaff_x22;
              thunk_DrawStatusPanel(puVar12);
            }
            else {
              FUN_03aa5c54();
            }
            lVar8 = *(long *)(lVar7 + 0x38);
            if (lVar8 != 0) {
              lVar11 = *(long *)(lVar8 + 0x10);
              lVar14 = *(long *)puVar2;
              *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
              if (lVar11 != 0) {
                uVar1 = *(uint *)(lVar8 + 0x18);
                if (uVar1 < *(uint *)(lVar11 + 0x18)) {
                  *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                  plVar13 = (long *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
                  *plVar13 = lVar5;
                  thunk_DrawStatusPanel(plVar13,lVar5);
                }
                else {
                  FUN_03aa5c54(lVar8,lVar5,
                               *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                }
                puVar4 = PTR_DAT_050a0180;
                puVar3 = PTR_DAT_050a0178;
                puVar2 = PTR_DAT_0509fad8;
                if (unaff_x19 != 0) {
                  *(long *)(unaff_x19 + 0x20) = lVar7;
                  thunk_DrawStatusPanel((long *)(unaff_x19 + 0x20),lVar7);
                  uVar6 = thunk_FUN_02388ee4(*unaff_x28);
                  FUN_03adfc04(uVar6,*unaff_x27);
                  uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                  FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,1,0x7e,uVar6,*(undefined8 *)puVar3,0);
                  uVar6 = thunk_FUN_02388ee4(*unaff_x28);
                  FUN_03adfc04(uVar6,*unaff_x27);
                  uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
                  FUN_026e3c5c(uVar10,unaff_w21,unaff_w20,2,0x71,uVar6,*(undefined8 *)puVar4,0);
                  puVar2 = PTR_DAT_0509fad0;
                  lVar5 = *(long *)(unaff_x19 + 0x28);
                  if (lVar5 != 0) {
                    lVar7 = *(long *)(lVar5 + 0x10);
                    lVar8 = *(long *)PTR_DAT_0509fad0;
                    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                    if (lVar7 != 0) {
                      uVar1 = *(uint *)(lVar5 + 0x18);
                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                        puVar12 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                        *puVar12 = uVar9;
                        thunk_DrawStatusPanel(puVar12,uVar9);
                      }
                      else {
                        FUN_03aa5c54(lVar5,uVar9,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar5 = *(long *)(unaff_x19 + 0x28);
                      if (lVar5 != 0) {
                        lVar7 = *(long *)(lVar5 + 0x10);
                        lVar8 = *(long *)puVar2;
                        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                        if (lVar7 != 0) {
                          uVar1 = *(uint *)(lVar5 + 0x18);
                          if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                            puVar12 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar12 = uVar10;
                            thunk_DrawStatusPanel(puVar12,uVar10);
                          }
                          else {
                            FUN_03aa5c54(lVar5,uVar10,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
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

