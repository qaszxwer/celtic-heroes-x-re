
void ConsumePurchase(long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 *unaff_x22;
  undefined8 *unaff_x23;
  undefined8 *unaff_x27;
  long unaff_x28;
  undefined8 *puVar10;
  undefined8 *unaff_x29;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  
  puVar10 = *(undefined8 **)(unaff_x28 + 0xd98);
  (**(code **)(*param_1 + 0x168))(param_1,*(undefined8 *)(*param_1 + 0x170));
  uVar3 = thunk_FUN_02388ee4(*unaff_x23);
  FUN_026e3c5c(uVar3,unaff_w21,unaff_w20,3,0x5c);
  uVar4 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_03adfc04(uVar4,*unaff_x27);
  uVar5 = thunk_FUN_02388ee4(*unaff_x23);
  FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,4,0x5f,uVar4,*unaff_x22,0);
  uVar4 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_03adfc04(uVar4,*unaff_x27);
  uVar6 = thunk_FUN_02388ee4(*unaff_x23);
  FUN_026e3c5c(uVar6,unaff_w21,unaff_w20,5,0x4f,uVar4,*puVar10,0);
  puVar2 = PTR_DAT_0509fad0;
  lVar7 = *(long *)(unaff_x19 + 0x28);
  if (lVar7 != 0) {
    lVar8 = *(long *)(lVar7 + 0x10);
    lVar9 = *(long *)PTR_DAT_0509fad0;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    if (lVar8 != 0) {
      uVar1 = *(uint *)(lVar7 + 0x18);
      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        puVar10 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
        *puVar10 = in_stack_00000018;
        thunk_DrawStatusPanel(puVar10);
      }
      else {
        FUN_03aa5c54(lVar7,in_stack_00000018,
                     *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
      }
      lVar7 = *(long *)(unaff_x19 + 0x28);
      if (lVar7 != 0) {
        lVar8 = *(long *)(lVar7 + 0x10);
        lVar9 = *(long *)puVar2;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar8 != 0) {
          uVar1 = *(uint *)(lVar7 + 0x18);
          if (uVar1 < *(uint *)(lVar8 + 0x18)) {
            *(uint *)(lVar7 + 0x18) = uVar1 + 1;
            puVar10 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
            *puVar10 = in_stack_00000010;
            thunk_DrawStatusPanel(puVar10);
          }
          else {
            FUN_03aa5c54(lVar7,in_stack_00000010,
                         *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
          }
          lVar7 = *(long *)(unaff_x19 + 0x28);
          if (lVar7 != 0) {
            lVar8 = *(long *)(lVar7 + 0x10);
            lVar9 = *(long *)puVar2;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar8 != 0) {
              uVar1 = *(uint *)(lVar7 + 0x18);
              if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                puVar10 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                *puVar10 = uVar3;
                thunk_DrawStatusPanel(puVar10,uVar3);
              }
              else {
                FUN_03aa5c54(lVar7,uVar3,
                             *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              }
              lVar7 = *(long *)(unaff_x19 + 0x28);
              if (lVar7 != 0) {
                lVar8 = *(long *)(lVar7 + 0x10);
                lVar9 = *(long *)puVar2;
                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                if (lVar8 != 0) {
                  uVar1 = *(uint *)(lVar7 + 0x18);
                  if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                    *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                    puVar10 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar10 = uVar5;
                    thunk_DrawStatusPanel(puVar10,uVar5);
                  }
                  else {
                    FUN_03aa5c54(lVar7,uVar5,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar7 = *(long *)(unaff_x19 + 0x28);
                  if (lVar7 != 0) {
                    lVar8 = *(long *)(lVar7 + 0x10);
                    lVar9 = *(long *)puVar2;
                    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                    if (lVar8 != 0) {
                      uVar1 = *(uint *)(lVar7 + 0x18);
                      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                        puVar10 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                        *puVar10 = uVar6;
                        thunk_DrawStatusPanel(puVar10,uVar6);
                      }
                      else {
                        FUN_03aa5c54(lVar7,uVar6,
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

