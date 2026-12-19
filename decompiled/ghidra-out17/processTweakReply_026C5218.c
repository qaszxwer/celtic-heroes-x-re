
void processTweakReply(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 unaff_w19;
  undefined4 unaff_w20;
  long unaff_x21;
  undefined8 unaff_x22;
  long unaff_x23;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  
  FUN_03ae0498(0x41400000);
  uVar12 = *(uint *)(unaff_x23 + 0x18);
  iVar13 = *(int *)(unaff_x23 + 0x1c);
  lVar7 = *(long *)(unaff_x23 + 0x10);
  *(int *)(unaff_x23 + 0x1c) = iVar13 + 1;
  if (lVar7 != 0) {
    if (uVar12 < *(uint *)(lVar7 + 0x18)) {
      uVar11 = uVar12 + 1;
      iVar13 = iVar13 + 2;
      *(undefined4 *)(lVar7 + (long)(int)uVar12 * 4 + 0x20) = 0xc39a91ec;
      *(uint *)(unaff_x23 + 0x18) = uVar11;
      *(int *)(unaff_x23 + 0x1c) = iVar13;
    }
    else {
      FUN_03ae0498(DAT_00e2bfa8);
      uVar11 = *(uint *)(unaff_x23 + 0x18);
      lVar7 = *(long *)(unaff_x23 + 0x10);
      iVar13 = *(int *)(unaff_x23 + 0x1c) + 1;
      *(int *)(unaff_x23 + 0x1c) = iVar13;
      if (lVar7 == 0) goto LAB_026c561c;
    }
    if (uVar11 < *(uint *)(lVar7 + 0x18)) {
      uVar12 = uVar11 + 1;
      *(undefined4 *)(lVar7 + (long)(int)uVar11 * 4 + 0x20) = 0xbf529900;
      *(uint *)(unaff_x23 + 0x18) = uVar12;
      *(int *)(unaff_x23 + 0x1c) = iVar13 + 1;
    }
    else {
      FUN_03ae0498(DAT_00e2c10c);
      uVar12 = *(uint *)(unaff_x23 + 0x18);
      lVar7 = *(long *)(unaff_x23 + 0x10);
      *(int *)(unaff_x23 + 0x1c) = *(int *)(unaff_x23 + 0x1c) + 1;
      if (lVar7 == 0) goto LAB_026c561c;
    }
    puVar1 = PTR_DAT_0509fae0;
    if (uVar12 < *(uint *)(lVar7 + 0x18)) {
      *(uint *)(unaff_x23 + 0x18) = uVar12 + 1;
      *(undefined4 *)(lVar7 + (long)(int)uVar12 * 4 + 0x20) = 0x438fee14;
    }
    else {
      FUN_03ae0498(DAT_00e2bff0);
    }
    uVar3 = thunk_FUN_02388ee4(*unaff_x26);
    FUN_02700b24(uVar3,2,0xb,0);
    uVar4 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_03adfc04(uVar4,*unaff_x27);
    uVar5 = thunk_FUN_02388ee4(*unaff_x26);
    FUN_02700b24(uVar5,2,0x7b,1,uVar4,0);
    uVar4 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_03adfc04(uVar4,*unaff_x27);
    lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
    FUN_0270385c(lVar7,3,1,0,uVar4,0);
    puVar1 = PTR_DAT_0509fac8;
    if ((lVar7 != 0) && (lVar6 = *(long *)(lVar7 + 0x38), lVar6 != 0)) {
      lVar8 = *(long *)(lVar6 + 0x10);
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (lVar8 != 0) {
        uVar12 = *(uint *)(lVar6 + 0x18);
        if (uVar12 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)(lVar6 + 0x18) = uVar12 + 1;
          puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar12 * 8 + 0x20);
          *puVar9 = unaff_x22;
          thunk_DrawStatusPanel(puVar9);
        }
        else {
          FUN_03aa5c54();
        }
        lVar6 = *(long *)(lVar7 + 0x38);
        if (lVar6 != 0) {
          lVar8 = *(long *)(lVar6 + 0x10);
          lVar10 = *(long *)puVar1;
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (lVar8 != 0) {
            uVar12 = *(uint *)(lVar6 + 0x18);
            if (uVar12 < *(uint *)(lVar8 + 0x18)) {
              *(uint *)(lVar6 + 0x18) = uVar12 + 1;
              puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar12 * 8 + 0x20);
              *puVar9 = uVar3;
              thunk_DrawStatusPanel(puVar9,uVar3);
            }
            else {
              FUN_03aa5c54(lVar6,uVar3,
                           *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
            lVar6 = *(long *)(lVar7 + 0x38);
            if (lVar6 != 0) {
              lVar8 = *(long *)(lVar6 + 0x10);
              lVar10 = *(long *)puVar1;
              *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
              if (lVar8 != 0) {
                uVar12 = *(uint *)(lVar6 + 0x18);
                if (uVar12 < *(uint *)(lVar8 + 0x18)) {
                  *(uint *)(lVar6 + 0x18) = uVar12 + 1;
                  puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar12 * 8 + 0x20);
                  *puVar9 = uVar5;
                  thunk_DrawStatusPanel(puVar9,uVar5);
                }
                else {
                  FUN_03aa5c54(lVar6,uVar5,
                               *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                }
                puVar2 = PTR_DAT_050a0188;
                puVar1 = PTR_DAT_0509fad8;
                if (unaff_x21 != 0) {
                  *(long *)(unaff_x21 + 0x20) = lVar7;
                  thunk_DrawStatusPanel((long *)(unaff_x21 + 0x20),lVar7);
                  uVar3 = thunk_FUN_02388ee4(*unaff_x28);
                  FUN_03adfc04(uVar3,*unaff_x27);
                  uVar4 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
                  FUN_026e3c5c(uVar4,unaff_w20,unaff_w19,2,0x71,uVar3,*(undefined8 *)puVar2,0);
                  lVar7 = *(long *)(unaff_x21 + 0x28);
                  if (lVar7 != 0) {
                    lVar6 = *(long *)(lVar7 + 0x10);
                    lVar8 = *(long *)PTR_DAT_0509fad0;
                    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                    if (lVar6 != 0) {
                      uVar12 = *(uint *)(lVar7 + 0x18);
                      if (uVar12 < *(uint *)(lVar6 + 0x18)) {
                        *(uint *)(lVar7 + 0x18) = uVar12 + 1;
                        puVar9 = (undefined8 *)(lVar6 + (long)(int)uVar12 * 8 + 0x20);
                        *puVar9 = uVar4;
                        thunk_DrawStatusPanel(puVar9,uVar4);
                      }
                      else {
                        FUN_03aa5c54(lVar7,uVar4,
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
LAB_026c561c:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

