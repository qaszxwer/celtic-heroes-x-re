
void ProcessPurchase(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  int in_w11;
  int iVar14;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  long unaff_x24;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  
  if (param_1 != 0) {
    uVar13 = *(uint *)(unaff_x24 + 0x18);
    if (uVar13 < *(uint *)(param_1 + 0x18)) {
      uVar12 = uVar13 + 1;
      iVar14 = in_w11 + 2;
      *(undefined4 *)(param_1 + (long)(int)uVar13 * 4 + 0x20) = 0x3f800000;
      *(uint *)(unaff_x24 + 0x18) = uVar12;
      *(int *)(unaff_x24 + 0x1c) = iVar14;
    }
    else {
      FUN_03ae0498(0x3f800000);
      uVar12 = *(uint *)(unaff_x24 + 0x18);
      param_1 = *(long *)(unaff_x24 + 0x10);
      iVar14 = *(int *)(unaff_x24 + 0x1c) + 1;
      *(int *)(unaff_x24 + 0x1c) = iVar14;
      if (param_1 == 0) goto LAB_026a614c;
    }
    if (uVar12 < *(uint *)(param_1 + 0x18)) {
      uVar13 = uVar12 + 1;
      *(undefined4 *)(param_1 + (long)(int)uVar12 * 4 + 0x20) = 0x3f800000;
      *(uint *)(unaff_x24 + 0x18) = uVar13;
      *(int *)(unaff_x24 + 0x1c) = iVar14 + 1;
    }
    else {
      FUN_03ae0498(0x3f800000);
      uVar13 = *(uint *)(unaff_x24 + 0x18);
      param_1 = *(long *)(unaff_x24 + 0x10);
      *(int *)(unaff_x24 + 0x1c) = *(int *)(unaff_x24 + 0x1c) + 1;
      if (param_1 == 0) goto LAB_026a614c;
    }
    puVar1 = PTR_DAT_050945d0;
    if (uVar13 < *(uint *)(param_1 + 0x18)) {
      *(uint *)(unaff_x24 + 0x18) = uVar13 + 1;
      *(undefined4 *)(param_1 + (long)(int)uVar13 * 4 + 0x20) = 0;
    }
    else {
      FUN_03ae0498(0);
    }
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
      lVar3 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_0509fd98;
    puVar1 = PTR_DAT_0509fb68;
    plVar4 = *(long **)(*(long *)(lVar3 + 0xb8) + 0x1268);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x168))(plVar4,*(undefined8 *)(*plVar4 + 0x170));
      uVar5 = thunk_FUN_02388ee4(*unaff_x28);
      FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,3,0x5c);
      uVar6 = thunk_FUN_02388ee4(*unaff_x29);
      FUN_03adfc04(uVar6,*unaff_x27);
      uVar7 = thunk_FUN_02388ee4(*unaff_x28);
      FUN_026e3c5c(uVar7,unaff_w21,unaff_w20,4,0x5f,uVar6,*(undefined8 *)puVar1,0);
      uVar6 = thunk_FUN_02388ee4(*unaff_x29);
      FUN_03adfc04(uVar6,*unaff_x27);
      uVar8 = thunk_FUN_02388ee4(*unaff_x28);
      FUN_026e3c5c(uVar8,unaff_w21,unaff_w20,5,0x4f,uVar6,*(undefined8 *)puVar2,0);
      puVar1 = PTR_DAT_0509fad0;
      lVar3 = *(long *)(unaff_x19 + 0x28);
      if (lVar3 != 0) {
        lVar9 = *(long *)(lVar3 + 0x10);
        lVar11 = *(long *)PTR_DAT_0509fad0;
        *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
        if (lVar9 != 0) {
          uVar13 = *(uint *)(lVar3 + 0x18);
          if (uVar13 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)(lVar3 + 0x18) = uVar13 + 1;
            puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar13 * 8 + 0x20);
            *puVar10 = unaff_x22;
            thunk_DrawStatusPanel(puVar10);
          }
          else {
            FUN_03aa5c54(lVar3,unaff_x22,
                         *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
          lVar3 = *(long *)(unaff_x19 + 0x28);
          if (lVar3 != 0) {
            lVar9 = *(long *)(lVar3 + 0x10);
            lVar11 = *(long *)puVar1;
            *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
            if (lVar9 != 0) {
              uVar13 = *(uint *)(lVar3 + 0x18);
              if (uVar13 < *(uint *)(lVar9 + 0x18)) {
                *(uint *)(lVar3 + 0x18) = uVar13 + 1;
                puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar13 * 8 + 0x20);
                *puVar10 = unaff_x23;
                thunk_DrawStatusPanel(puVar10);
              }
              else {
                FUN_03aa5c54(lVar3,unaff_x23,
                             *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
              lVar3 = *(long *)(unaff_x19 + 0x28);
              if (lVar3 != 0) {
                lVar9 = *(long *)(lVar3 + 0x10);
                lVar11 = *(long *)puVar1;
                *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                if (lVar9 != 0) {
                  uVar13 = *(uint *)(lVar3 + 0x18);
                  if (uVar13 < *(uint *)(lVar9 + 0x18)) {
                    *(uint *)(lVar3 + 0x18) = uVar13 + 1;
                    puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar13 * 8 + 0x20);
                    *puVar10 = uVar5;
                    thunk_DrawStatusPanel(puVar10,uVar5);
                  }
                  else {
                    FUN_03aa5c54(lVar3,uVar5,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70))
                    ;
                  }
                  lVar3 = *(long *)(unaff_x19 + 0x28);
                  if (lVar3 != 0) {
                    lVar9 = *(long *)(lVar3 + 0x10);
                    lVar11 = *(long *)puVar1;
                    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                    if (lVar9 != 0) {
                      uVar13 = *(uint *)(lVar3 + 0x18);
                      if (uVar13 < *(uint *)(lVar9 + 0x18)) {
                        *(uint *)(lVar3 + 0x18) = uVar13 + 1;
                        puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar13 * 8 + 0x20);
                        *puVar10 = uVar7;
                        thunk_DrawStatusPanel(puVar10,uVar7);
                      }
                      else {
                        FUN_03aa5c54(lVar3,uVar7,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar3 = *(long *)(unaff_x19 + 0x28);
                      if (lVar3 != 0) {
                        lVar9 = *(long *)(lVar3 + 0x10);
                        lVar11 = *(long *)puVar1;
                        *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                        if (lVar9 != 0) {
                          uVar13 = *(uint *)(lVar3 + 0x18);
                          if (uVar13 < *(uint *)(lVar9 + 0x18)) {
                            *(uint *)(lVar3 + 0x18) = uVar13 + 1;
                            puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar13 * 8 + 0x20);
                            *puVar10 = uVar8;
                            thunk_DrawStatusPanel(puVar10,uVar8);
                          }
                          else {
                            FUN_03aa5c54(lVar3,uVar8,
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
  }
LAB_026a614c:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

