
void SendOpenOfferwallUIRequestMessage(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 unaff_w19;
  undefined4 unaff_w20;
  long unaff_x21;
  long unaff_x22;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  long *unaff_x28;
  
  uVar13 = *(uint *)(unaff_x22 + 0x18);
  iVar14 = *(int *)(unaff_x22 + 0x1c);
  lVar5 = *(long *)(unaff_x22 + 0x10);
  *(int *)(unaff_x22 + 0x1c) = iVar14 + 1;
  if (lVar5 != 0) {
    if (uVar13 < *(uint *)(lVar5 + 0x18)) {
      uVar12 = uVar13 + 1;
      iVar14 = iVar14 + 2;
      *(undefined4 *)(lVar5 + (long)(int)uVar13 * 4 + 0x20) = 0xc3610000;
      *(uint *)(unaff_x22 + 0x18) = uVar12;
      *(int *)(unaff_x22 + 0x1c) = iVar14;
    }
    else {
      FUN_03AE0498(0xc3610000);
      uVar12 = *(uint *)(unaff_x22 + 0x18);
      lVar5 = *(long *)(unaff_x22 + 0x10);
      iVar14 = *(int *)(unaff_x22 + 0x1c) + 1;
      *(int *)(unaff_x22 + 0x1c) = iVar14;
      if (lVar5 == 0) goto LAB_026c3efc;
    }
    if (uVar12 < *(uint *)(lVar5 + 0x18)) {
      uVar13 = uVar12 + 1;
      *(undefined4 *)(lVar5 + (long)(int)uVar12 * 4 + 0x20) = 0xc17ccccd;
      *(uint *)(unaff_x22 + 0x18) = uVar13;
      *(int *)(unaff_x22 + 0x1c) = iVar14 + 1;
    }
    else {
      FUN_03AE0498(DAT_00e2c1ac);
      uVar13 = *(uint *)(unaff_x22 + 0x18);
      lVar5 = *(long *)(unaff_x22 + 0x10);
      *(int *)(unaff_x22 + 0x1c) = *(int *)(unaff_x22 + 0x1c) + 1;
      if (lVar5 == 0) goto LAB_026c3efc;
    }
    puVar1 = PTR_DAT_0509fab8;
    if (uVar13 < *(uint *)(lVar5 + 0x18)) {
      *(uint *)(unaff_x22 + 0x18) = uVar13 + 1;
      *(undefined4 *)(lVar5 + (long)(int)uVar13 * 4 + 0x20) = 0x4325c000;
    }
    else {
      FUN_03AE0498(DAT_00e2c1b0);
    }
    uVar3 = thunk_FUN_02388EE4(*(undefined8 *)puVar1);
    FUN_02700B24(uVar3,1,0xb,1);
    lVar5 = thunk_FUN_02388EE4(*unaff_x27);
    FUN_03ADFC04(lVar5,*unaff_x26);
    if (lVar5 != 0) {
      lVar6 = *(long *)(lVar5 + 0x10);
      lVar10 = *unaff_x28;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar6 != 0) {
        uVar13 = *(uint *)(lVar5 + 0x18);
        if (uVar13 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)(lVar5 + 0x18) = uVar13 + 1;
          *(undefined4 *)(lVar6 + (long)(int)uVar13 * 4 + 0x20) = 0;
        }
        else {
          FUN_03AE0498(0,lVar5,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        lVar6 = thunk_FUN_02388EE4(*(undefined8 *)puVar1);
        FUN_02700B24(lVar6,2,0x52,0,lVar5,0);
        puVar2 = PTR_DAT_050a01a8;
        puVar1 = PTR_DAT_0509fae0;
        if (lVar6 != 0) {
          *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)PTR_DAT_050a01a8;
          thunk_DrawStatusPanel();
          uVar4 = thunk_FUN_02388EE4(*unaff_x27);
          FUN_03ADFC04(uVar4,*unaff_x26);
          lVar5 = thunk_FUN_02388EE4(*(undefined8 *)puVar1);
          FUN_0270385C(lVar5,4,1,0,uVar4,0);
          puVar1 = PTR_DAT_0509fac8;
          if ((lVar5 != 0) && (lVar10 = *(long *)(lVar5 + 0x38), lVar10 != 0)) {
            lVar7 = *(long *)(lVar10 + 0x10);
            lVar11 = *(long *)PTR_DAT_0509fac8;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (lVar7 != 0) {
              uVar13 = *(uint *)(lVar10 + 0x18);
              if (uVar13 < *(uint *)(lVar7 + 0x18)) {
                *(uint *)(lVar10 + 0x18) = uVar13 + 1;
                puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar13 * 8 + 0x20);
                *puVar8 = uVar3;
                thunk_DrawStatusPanel(puVar8,uVar3);
              }
              else {
                FUN_03AA5C54(lVar10,uVar3,
                             *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
              lVar10 = *(long *)(lVar5 + 0x38);
              if (lVar10 != 0) {
                lVar7 = *(long *)(lVar10 + 0x10);
                lVar11 = *(long *)puVar1;
                *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                if (lVar7 != 0) {
                  uVar13 = *(uint *)(lVar10 + 0x18);
                  if (uVar13 < *(uint *)(lVar7 + 0x18)) {
                    *(uint *)(lVar10 + 0x18) = uVar13 + 1;
                    plVar9 = (long *)(lVar7 + (long)(int)uVar13 * 8 + 0x20);
                    *plVar9 = lVar6;
                    thunk_DrawStatusPanel(plVar9,lVar6);
                  }
                  else {
                    FUN_03AA5C54(lVar10,lVar6,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70))
                    ;
                  }
                  if (unaff_x21 != 0) {
                    *(long *)(unaff_x21 + 0x20) = lVar5;
                    thunk_DrawStatusPanel((long *)(unaff_x21 + 0x20),lVar5);
                    lVar5 = thunk_FUN_02388EE4(*unaff_x27);
                    FUN_03ADFC04(lVar5,*unaff_x26);
                    if (lVar5 != 0) {
                      lVar6 = *(long *)(lVar5 + 0x10);
                      lVar10 = *unaff_x28;
                      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                      puVar1 = PTR_DAT_0509fad8;
                      if (lVar6 != 0) {
                        uVar13 = *(uint *)(lVar5 + 0x18);
                        if (uVar13 < *(uint *)(lVar6 + 0x18)) {
                          *(uint *)(lVar5 + 0x18) = uVar13 + 1;
                          *(undefined4 *)(lVar6 + (long)(int)uVar13 * 4 + 0x20) = 0x40a00000;
                        }
                        else {
                          FUN_03AE0498(0x40a00000,lVar5,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                        }
                        uVar3 = thunk_FUN_02388EE4(*(undefined8 *)puVar1);
                        FUN_026E3C5C(uVar3,unaff_w20,unaff_w19,4,0x23,lVar5,*(undefined8 *)puVar2,0)
                        ;
                        lVar5 = *(long *)(unaff_x21 + 0x28);
                        if (lVar5 != 0) {
                          lVar6 = *(long *)(lVar5 + 0x10);
                          lVar10 = *(long *)PTR_DAT_0509fad0;
                          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                          if (lVar6 != 0) {
                            uVar13 = *(uint *)(lVar5 + 0x18);
                            if (uVar13 < *(uint *)(lVar6 + 0x18)) {
                              *(uint *)(lVar5 + 0x18) = uVar13 + 1;
                              puVar8 = (undefined8 *)(lVar6 + (long)(int)uVar13 * 8 + 0x20);
                              *puVar8 = uVar3;
                              thunk_DrawStatusPanel(puVar8,uVar3);
                            }
                            else {
                              FUN_03AA5C54(lVar5,uVar3,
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
        }
      }
    }
  }
LAB_026c3efc:
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

