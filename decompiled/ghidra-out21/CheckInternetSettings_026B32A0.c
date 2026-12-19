
long CheckInternetSettings(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  long unaff_x19;
  undefined4 unaff_w20;
  long *unaff_x21;
  undefined8 unaff_x25;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  undefined4 unaff_w29;
  
  FUN_03aa5c54();
  if (unaff_x19 != 0) {
    *(undefined8 *)(unaff_x19 + 0x20) = unaff_x25;
    thunk_DrawStatusPanel();
    lVar4 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_03adfc04(lVar4,*unaff_x27);
    if (lVar4 != 0) {
      iVar15 = *(int *)(lVar4 + 0x1c);
      lVar10 = *(long *)(lVar4 + 0x10);
      lVar12 = *unaff_x21;
      *(int *)(lVar4 + 0x1c) = iVar15 + 1;
      if (lVar10 != 0) {
        uVar14 = *(uint *)(lVar4 + 0x18);
        if (uVar14 < *(uint *)(lVar10 + 0x18)) {
          uVar13 = uVar14 + 1;
          iVar15 = iVar15 + 2;
          *(uint *)(lVar4 + 0x18) = uVar13;
          *(int *)(lVar4 + 0x1c) = iVar15;
          *(undefined4 *)(lVar10 + (long)(int)uVar14 * 4 + 0x20) = 0;
        }
        else {
          FUN_03ae0498(0,lVar4,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          uVar13 = *(uint *)(lVar4 + 0x18);
          lVar10 = *(long *)(lVar4 + 0x10);
          lVar12 = *unaff_x21;
          iVar15 = *(int *)(lVar4 + 0x1c) + 1;
          *(int *)(lVar4 + 0x1c) = iVar15;
          if (lVar10 == 0) goto LAB_026b3794;
        }
        if (uVar13 < *(uint *)(lVar10 + 0x18)) {
          uVar14 = uVar13 + 1;
          *(undefined4 *)(lVar10 + (long)(int)uVar13 * 4 + 0x20) = 0x3f800000;
          *(uint *)(lVar4 + 0x18) = uVar14;
          *(int *)(lVar4 + 0x1c) = iVar15 + 1;
        }
        else {
          FUN_03ae0498(0x3f800000,lVar4,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          uVar14 = *(uint *)(lVar4 + 0x18);
          lVar10 = *(long *)(lVar4 + 0x10);
          lVar12 = *unaff_x21;
          *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
          if (lVar10 == 0) goto LAB_026b3794;
        }
        puVar1 = PTR_DAT_050945d0;
        if (uVar14 < *(uint *)(lVar10 + 0x18)) {
          *(uint *)(lVar4 + 0x18) = uVar14 + 1;
          *(undefined4 *)(lVar10 + (long)(int)uVar14 * 4 + 0x20) = 0x3f800000;
        }
        else {
          FUN_03ae0498(0x3f800000,lVar4,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
        }
        lVar10 = *(long *)puVar1;
        if (*(int *)(lVar10 + 0xe4) == 0) {
          thunk_FUN_023ab0d0();
          lVar10 = *(long *)puVar1;
        }
        puVar3 = PTR_DAT_0509fb68;
        puVar2 = PTR_DAT_0509fad8;
        puVar1 = PTR_DAT_050914a0;
        plVar5 = *(long **)(*(long *)(lVar10 + 0xb8) + 0x1290);
        if (plVar5 != (long *)0x0) {
          uVar6 = (**(code **)(*plVar5 + 0x168))(plVar5,*(undefined8 *)(*plVar5 + 0x170));
          uVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
          FUN_026e3c5c(uVar7,unaff_w29,unaff_w20,1,0x5c,lVar4,uVar6,0);
          uVar6 = thunk_FUN_02388ee4(*unaff_x28);
          FUN_03adfc04(uVar6,*unaff_x27);
          uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
          FUN_026e3c5c(uVar8,unaff_w29,unaff_w20,2,0x5f,uVar6,*(undefined8 *)puVar3,0);
          uVar6 = thunk_FUN_02388ee4(*unaff_x28);
          FUN_03adfc04(uVar6,*unaff_x27);
          uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
          FUN_026e3c5c(uVar9,unaff_w29,unaff_w20,5,0x28,uVar6,*(undefined8 *)puVar1,0);
          lVar4 = thunk_FUN_02388ee4(*unaff_x28);
          FUN_03adfc04(lVar4,*unaff_x27);
          if (lVar4 != 0) {
            lVar10 = *(long *)(lVar4 + 0x10);
            lVar12 = *(long *)PTR_DAT_05095c50;
            *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
            if (lVar10 != 0) {
              uVar14 = *(uint *)(lVar4 + 0x18);
              if (uVar14 < *(uint *)(lVar10 + 0x18)) {
                *(uint *)(lVar4 + 0x18) = uVar14 + 1;
                *(undefined4 *)(lVar10 + (long)(int)uVar14 * 4 + 0x20) = 0x40a00000;
              }
              else {
                FUN_03ae0498(0x40a00000,lVar4,
                             *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
              }
              uVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
              FUN_026e3c5c(uVar6,unaff_w29,unaff_w20,5,0x23,lVar4,*(undefined8 *)PTR_DAT_050a00e0,0)
              ;
              puVar1 = PTR_DAT_0509fad0;
              lVar4 = *(long *)(unaff_x19 + 0x28);
              if (lVar4 != 0) {
                lVar10 = *(long *)(lVar4 + 0x10);
                lVar12 = *(long *)PTR_DAT_0509fad0;
                *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                if (lVar10 != 0) {
                  uVar14 = *(uint *)(lVar4 + 0x18);
                  if (uVar14 < *(uint *)(lVar10 + 0x18)) {
                    *(uint *)(lVar4 + 0x18) = uVar14 + 1;
                    puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar14 * 8 + 0x20);
                    *puVar11 = uVar7;
                    thunk_DrawStatusPanel(puVar11,uVar7);
                  }
                  else {
                    FUN_03aa5c54(lVar4,uVar7,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70))
                    ;
                  }
                  lVar4 = *(long *)(unaff_x19 + 0x28);
                  if (lVar4 != 0) {
                    lVar10 = *(long *)(lVar4 + 0x10);
                    lVar12 = *(long *)puVar1;
                    *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                    if (lVar10 != 0) {
                      uVar14 = *(uint *)(lVar4 + 0x18);
                      if (uVar14 < *(uint *)(lVar10 + 0x18)) {
                        *(uint *)(lVar4 + 0x18) = uVar14 + 1;
                        puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar14 * 8 + 0x20);
                        *puVar11 = uVar8;
                        thunk_DrawStatusPanel(puVar11,uVar8);
                      }
                      else {
                        FUN_03aa5c54(lVar4,uVar8,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar4 = *(long *)(unaff_x19 + 0x28);
                      if (lVar4 != 0) {
                        lVar10 = *(long *)(lVar4 + 0x10);
                        lVar12 = *(long *)puVar1;
                        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                        if (lVar10 != 0) {
                          uVar14 = *(uint *)(lVar4 + 0x18);
                          if (uVar14 < *(uint *)(lVar10 + 0x18)) {
                            *(uint *)(lVar4 + 0x18) = uVar14 + 1;
                            puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar14 * 8 + 0x20);
                            *puVar11 = uVar9;
                            thunk_DrawStatusPanel(puVar11,uVar9);
                          }
                          else {
                            FUN_03aa5c54(lVar4,uVar9,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar4 = *(long *)(unaff_x19 + 0x28);
                          if (lVar4 != 0) {
                            lVar10 = *(long *)(lVar4 + 0x10);
                            lVar12 = *(long *)puVar1;
                            *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                            if (lVar10 != 0) {
                              uVar14 = *(uint *)(lVar4 + 0x18);
                              if (uVar14 < *(uint *)(lVar10 + 0x18)) {
                                *(uint *)(lVar4 + 0x18) = uVar14 + 1;
                                puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar14 * 8 + 0x20);
                                *puVar11 = uVar6;
                                thunk_DrawStatusPanel(puVar11,uVar6);
                              }
                              else {
                                FUN_03aa5c54(lVar4,uVar6,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                              }
                              return unaff_x19;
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
  }
LAB_026b3794:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

