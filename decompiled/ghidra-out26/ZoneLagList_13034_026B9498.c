
void ZoneLagList_13034(void)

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
  long lVar11;
  undefined8 *puVar12;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  undefined8 unaff_x24;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  
  FUN_03ADFC04();
  lVar5 = thunk_FUN_02388EE4(*unaff_x28);
  FUN_0270385C(lVar5,3,1,0);
  if ((lVar5 != 0) && (lVar6 = *(long *)(lVar5 + 0x38), lVar6 != 0)) {
    lVar11 = *(long *)(lVar6 + 0x10);
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (lVar11 != 0) {
      uVar1 = *(uint *)(lVar6 + 0x18);
      if (uVar1 < *(uint *)(lVar11 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar1 + 1;
        puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
        *puVar12 = unaff_x24;
        thunk_DrawStatusPanel(puVar12);
      }
      else {
        FUN_03AA5C54();
      }
      lVar6 = *(long *)(lVar5 + 0x38);
      if (lVar6 != 0) {
        lVar11 = *(long *)(lVar6 + 0x10);
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar11 != 0) {
          uVar1 = *(uint *)(lVar6 + 0x18);
          if (uVar1 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)(lVar6 + 0x18) = uVar1 + 1;
            puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
            *puVar12 = unaff_x22;
            thunk_DrawStatusPanel(puVar12);
          }
          else {
            FUN_03AA5C54();
          }
          puVar4 = PTR_DAT_050a0150;
          puVar3 = PTR_DAT_050a00f8;
          puVar2 = PTR_DAT_0509fad8;
          if (unaff_x19 != 0) {
            *(long *)(unaff_x19 + 0x20) = lVar5;
            thunk_DrawStatusPanel((long *)(unaff_x19 + 0x20),lVar5);
            uVar7 = thunk_FUN_02388EE4(*unaff_x27);
            FUN_03ADFC04(uVar7,*unaff_x26);
            uVar8 = thunk_FUN_02388EE4(*(undefined8 *)puVar2);
            FUN_026E3C5C(uVar8,unaff_w21,unaff_w20,1,0x7e,uVar7,*(undefined8 *)puVar4,0);
            uVar7 = thunk_FUN_02388EE4(*unaff_x27);
            FUN_03ADFC04(uVar7,*unaff_x26);
            uVar9 = thunk_FUN_02388EE4(*(undefined8 *)puVar2);
            FUN_026E3C5C(uVar9,unaff_w21,unaff_w20,3,0x72,uVar7,*(undefined8 *)puVar3,0);
            uVar7 = thunk_FUN_02388EE4(*unaff_x27);
            FUN_03ADFC04(uVar7,*unaff_x26);
            uVar10 = thunk_FUN_02388EE4(*(undefined8 *)puVar2);
            FUN_026E3C5C(uVar10,unaff_w21,unaff_w20,4,0x72,uVar7,*(undefined8 *)PTR_DAT_050a0118,0);
            puVar2 = PTR_DAT_0509fad0;
            lVar5 = *(long *)(unaff_x19 + 0x28);
            if (lVar5 != 0) {
              lVar6 = *(long *)(lVar5 + 0x10);
              lVar11 = *(long *)PTR_DAT_0509fad0;
              *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
              if (lVar6 != 0) {
                uVar1 = *(uint *)(lVar5 + 0x18);
                if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                  *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                  puVar12 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar12 = uVar8;
                  thunk_DrawStatusPanel(puVar12,uVar8);
                }
                else {
                  FUN_03AA5C54(lVar5,uVar8,
                               *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                }
                lVar5 = *(long *)(unaff_x19 + 0x28);
                if (lVar5 != 0) {
                  lVar6 = *(long *)(lVar5 + 0x10);
                  lVar11 = *(long *)puVar2;
                  *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                  if (lVar6 != 0) {
                    uVar1 = *(uint *)(lVar5 + 0x18);
                    if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                      *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                      puVar12 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar12 = uVar9;
                      thunk_DrawStatusPanel(puVar12,uVar9);
                    }
                    else {
                      FUN_03AA5C54(lVar5,uVar9,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar5 = *(long *)(unaff_x19 + 0x28);
                    if (lVar5 != 0) {
                      lVar6 = *(long *)(lVar5 + 0x10);
                      lVar11 = *(long *)puVar2;
                      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                      if (lVar6 != 0) {
                        uVar1 = *(uint *)(lVar5 + 0x18);
                        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                          puVar12 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                          *puVar12 = uVar10;
                          thunk_DrawStatusPanel(puVar12,uVar10);
                        }
                        else {
                          FUN_03AA5C54(lVar5,uVar10,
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
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

