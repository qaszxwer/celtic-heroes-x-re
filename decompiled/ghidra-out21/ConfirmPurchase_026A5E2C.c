
void ConfirmPurchase(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  long *unaff_x25;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  
  thunk_FUN_023ab0d0();
  puVar3 = PTR_DAT_0509fd98;
  puVar2 = PTR_DAT_0509fb68;
  plVar4 = *(long **)(*(long *)(*unaff_x25 + 0xb8) + 0x1268);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x168))(plVar4,*(undefined8 *)(*plVar4 + 0x170));
    uVar5 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,3,0x5c);
    uVar6 = thunk_FUN_02388ee4(*unaff_x29);
    FUN_03adfc04(uVar6,*unaff_x27);
    uVar7 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_026e3c5c(uVar7,unaff_w21,unaff_w20,4,0x5f,uVar6,*(undefined8 *)puVar2,0);
    uVar6 = thunk_FUN_02388ee4(*unaff_x29);
    FUN_03adfc04(uVar6,*unaff_x27);
    uVar8 = thunk_FUN_02388ee4(*unaff_x28);
    FUN_026e3c5c(uVar8,unaff_w21,unaff_w20,5,0x4f,uVar6,*(undefined8 *)puVar3,0);
    puVar2 = PTR_DAT_0509fad0;
    lVar9 = *(long *)(unaff_x19 + 0x28);
    if (lVar9 != 0) {
      lVar10 = *(long *)(lVar9 + 0x10);
      lVar12 = *(long *)PTR_DAT_0509fad0;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (lVar10 != 0) {
        uVar1 = *(uint *)(lVar9 + 0x18);
        if (uVar1 < *(uint *)(lVar10 + 0x18)) {
          *(uint *)(lVar9 + 0x18) = uVar1 + 1;
          puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
          *puVar11 = in_stack_00000018;
          thunk_DrawStatusPanel(puVar11);
        }
        else {
          FUN_03aa5c54(lVar9,in_stack_00000018,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
        }
        lVar9 = *(long *)(unaff_x19 + 0x28);
        if (lVar9 != 0) {
          lVar10 = *(long *)(lVar9 + 0x10);
          lVar12 = *(long *)puVar2;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar10 != 0) {
            uVar1 = *(uint *)(lVar9 + 0x18);
            if (uVar1 < *(uint *)(lVar10 + 0x18)) {
              *(uint *)(lVar9 + 0x18) = uVar1 + 1;
              puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
              *puVar11 = in_stack_00000010;
              thunk_DrawStatusPanel(puVar11);
            }
            else {
              FUN_03aa5c54(lVar9,in_stack_00000010,
                           *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = *(long *)(unaff_x19 + 0x28);
            if (lVar9 != 0) {
              lVar10 = *(long *)(lVar9 + 0x10);
              lVar12 = *(long *)puVar2;
              *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
              if (lVar10 != 0) {
                uVar1 = *(uint *)(lVar9 + 0x18);
                if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                  *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                  puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar11 = uVar5;
                  thunk_DrawStatusPanel(puVar11,uVar5);
                }
                else {
                  FUN_03aa5c54(lVar9,uVar5,
                               *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                }
                lVar9 = *(long *)(unaff_x19 + 0x28);
                if (lVar9 != 0) {
                  lVar10 = *(long *)(lVar9 + 0x10);
                  lVar12 = *(long *)puVar2;
                  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                  if (lVar10 != 0) {
                    uVar1 = *(uint *)(lVar9 + 0x18);
                    if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                      puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar11 = uVar7;
                      thunk_DrawStatusPanel(puVar11,uVar7);
                    }
                    else {
                      FUN_03aa5c54(lVar9,uVar7,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar9 = *(long *)(unaff_x19 + 0x28);
                    if (lVar9 != 0) {
                      lVar10 = *(long *)(lVar9 + 0x10);
                      lVar12 = *(long *)puVar2;
                      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                      if (lVar10 != 0) {
                        uVar1 = *(uint *)(lVar9 + 0x18);
                        if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                          *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                          puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                          *puVar11 = uVar8;
                          thunk_DrawStatusPanel(puVar11,uVar8);
                        }
                        else {
                          FUN_03aa5c54(lVar9,uVar8,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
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

