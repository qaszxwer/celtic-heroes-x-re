
long requestUseItem(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 *unaff_x22;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  
  FUN_0234b264();
  FUN_0234b264(PTR_DAT_0509fab8);
  FUN_0234b264(PTR_DAT_0509fab0);
  FUN_0234b264(PTR_DAT_050a0238);
  FUN_0234b264(PTR_DAT_050a0240);
  FUN_0234b264(PTR_DAT_050914a0);
  FUN_0234b264(PTR_DAT_0509fb68);
  *(undefined1 *)(unaff_x19 + 0x572) = 1;
  lVar5 = thunk_FUN_02388ee4(*unaff_x22);
  FUN_02704c64(lVar5,unaff_w21,1,unaff_w20,0,0,0);
  lVar6 = thunk_FUN_02388ee4(*unaff_x28);
  FUN_03adfc04(lVar6,*unaff_x27);
  if (lVar6 != 0) {
    lVar12 = *(long *)(lVar6 + 0x10);
    lVar14 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    puVar2 = PTR_DAT_0509fab8;
    if (lVar12 != 0) {
      uVar1 = *(uint *)(lVar6 + 0x18);
      if (uVar1 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar12 + (long)(int)uVar1 * 4 + 0x20) = 0x40800000;
      }
      else {
        FUN_03ae0498(0x40800000,lVar6,
                     *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
      }
      uVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
      FUN_02700b24(uVar7,3,0x24,0,lVar6,0);
      puVar4 = PTR_DAT_050a0240;
      puVar3 = PTR_DAT_0509fb68;
      puVar2 = PTR_DAT_0509fad8;
      if (lVar5 != 0) {
        *(undefined8 *)(lVar5 + 0x20) = uVar7;
        thunk_DrawStatusPanel((undefined8 *)(lVar5 + 0x20),uVar7);
        uVar7 = thunk_FUN_02388ee4(*unaff_x28);
        FUN_03adfc04(uVar7,*unaff_x27);
        uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
        FUN_026e3c5c(uVar8,unaff_w21,unaff_w20,1,0x5d,uVar7,*(undefined8 *)puVar4,0);
        uVar7 = thunk_FUN_02388ee4(*unaff_x28);
        FUN_03adfc04(uVar7,*unaff_x27);
        uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
        FUN_026e3c5c(uVar9,unaff_w21,unaff_w20,2,0x5f,uVar7,*(undefined8 *)puVar3,0);
        uVar7 = thunk_FUN_02388ee4(*unaff_x28);
        FUN_03adfc04(uVar7,*unaff_x27);
        uVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
        FUN_026e3c5c(uVar10,unaff_w21,unaff_w20,3,0x49,uVar7,*(undefined8 *)PTR_DAT_050914a0,0);
        uVar7 = thunk_FUN_02388ee4(*unaff_x28);
        FUN_03adfc04(uVar7,*unaff_x27);
        uVar11 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
        FUN_026e3c5c(uVar11,unaff_w21,unaff_w20,5,0x22,uVar7,*(undefined8 *)PTR_DAT_050a0238,0);
        puVar2 = PTR_DAT_0509fad0;
        lVar6 = *(long *)(lVar5 + 0x28);
        if (lVar6 != 0) {
          lVar12 = *(long *)(lVar6 + 0x10);
          lVar14 = *(long *)PTR_DAT_0509fad0;
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (lVar12 != 0) {
            uVar1 = *(uint *)(lVar6 + 0x18);
            if (uVar1 < *(uint *)(lVar12 + 0x18)) {
              *(uint *)(lVar6 + 0x18) = uVar1 + 1;
              puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
              *puVar13 = uVar8;
              thunk_DrawStatusPanel(puVar13,uVar8);
            }
            else {
              FUN_03aa5c54(lVar6,uVar8,
                           *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
            }
            lVar6 = *(long *)(lVar5 + 0x28);
            if (lVar6 != 0) {
              lVar12 = *(long *)(lVar6 + 0x10);
              lVar14 = *(long *)puVar2;
              *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
              if (lVar12 != 0) {
                uVar1 = *(uint *)(lVar6 + 0x18);
                if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                  *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                  puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar13 = uVar9;
                  thunk_DrawStatusPanel(puVar13,uVar9);
                }
                else {
                  FUN_03aa5c54(lVar6,uVar9,
                               *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                }
                lVar6 = *(long *)(lVar5 + 0x28);
                if (lVar6 != 0) {
                  lVar12 = *(long *)(lVar6 + 0x10);
                  lVar14 = *(long *)puVar2;
                  *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                  if (lVar12 != 0) {
                    uVar1 = *(uint *)(lVar6 + 0x18);
                    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                      *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                      puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar13 = uVar10;
                      thunk_DrawStatusPanel(puVar13,uVar10);
                    }
                    else {
                      FUN_03aa5c54(lVar6,uVar10,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar6 = *(long *)(lVar5 + 0x28);
                    if (lVar6 != 0) {
                      lVar12 = *(long *)(lVar6 + 0x10);
                      lVar14 = *(long *)puVar2;
                      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                      if (lVar12 != 0) {
                        uVar1 = *(uint *)(lVar6 + 0x18);
                        if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                          *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                          puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
                          *puVar13 = uVar11;
                          thunk_DrawStatusPanel(puVar13,uVar11);
                        }
                        else {
                          FUN_03aa5c54(lVar6,uVar11,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                        }
                        return lVar5;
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

