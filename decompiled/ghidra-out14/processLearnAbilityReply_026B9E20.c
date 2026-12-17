
long processLearnAbilityReply(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined4 unaff_w19;
  undefined8 *unaff_x20;
  undefined4 unaff_w21;
  undefined8 *unaff_x24;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  long in_stack_00000018;
  
  uVar3 = thunk_FUN_02388ee4(*unaff_x20);
  FUN_03adfc04(uVar3,*unaff_x28);
  uVar4 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_026e3c5c(uVar4,unaff_w19,unaff_w21,5,0x28,uVar3,*unaff_x24,0);
  uVar3 = thunk_FUN_02388ee4(*unaff_x20);
  FUN_03adfc04(uVar3,*unaff_x28);
  uVar5 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_026e3c5c(uVar5,unaff_w19,unaff_w21,3,0x72,uVar3,*(undefined8 *)PTR_DAT_050a00f8,0);
  uVar3 = thunk_FUN_02388ee4(*unaff_x20);
  FUN_03adfc04(uVar3,*unaff_x28);
  uVar6 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_026e3c5c(uVar6,unaff_w19,unaff_w21,4,0x72,uVar3,*(undefined8 *)PTR_DAT_050a0118,0);
  uVar3 = thunk_FUN_02388ee4(*unaff_x20);
  FUN_03adfc04(uVar3,*unaff_x28);
  uVar7 = thunk_FUN_02388ee4(*unaff_x29);
  FUN_026e3c5c(uVar7,unaff_w19,unaff_w21,3,0x78,uVar3,*(undefined8 *)PTR_DAT_050914a0,0);
  puVar2 = PTR_DAT_0509fad0;
  lVar8 = *(long *)(in_stack_00000018 + 0x28);
  if (lVar8 != 0) {
    lVar9 = *(long *)(lVar8 + 0x10);
    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
    if (lVar9 != 0) {
      uVar1 = *(uint *)(lVar8 + 0x18);
      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)(lVar8 + 0x18) = uVar1 + 1;
        puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
        *puVar10 = unaff_x27;
        thunk_DrawStatusPanel(puVar10);
      }
      else {
        FUN_03aa5c54();
      }
      lVar8 = *(long *)(in_stack_00000018 + 0x28);
      if (lVar8 != 0) {
        lVar9 = *(long *)(lVar8 + 0x10);
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar9 != 0) {
          uVar1 = *(uint *)(lVar8 + 0x18);
          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)(lVar8 + 0x18) = uVar1 + 1;
            puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
            *puVar10 = unaff_x26;
            thunk_DrawStatusPanel(puVar10);
          }
          else {
            FUN_03aa5c54();
          }
          lVar8 = *(long *)(in_stack_00000018 + 0x28);
          if (lVar8 != 0) {
            lVar9 = *(long *)(lVar8 + 0x10);
            lVar11 = *(long *)puVar2;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (lVar9 != 0) {
              uVar1 = *(uint *)(lVar8 + 0x18);
              if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                *puVar10 = uVar4;
                thunk_DrawStatusPanel(puVar10,uVar4);
              }
              else {
                FUN_03aa5c54(lVar8,uVar4,
                             *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
              lVar8 = *(long *)(in_stack_00000018 + 0x28);
              if (lVar8 != 0) {
                lVar9 = *(long *)(lVar8 + 0x10);
                lVar11 = *(long *)puVar2;
                *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                if (lVar9 != 0) {
                  uVar1 = *(uint *)(lVar8 + 0x18);
                  if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                    *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                    puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar10 = uVar5;
                    thunk_DrawStatusPanel(puVar10,uVar5);
                  }
                  else {
                    FUN_03aa5c54(lVar8,uVar5,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70))
                    ;
                  }
                  lVar8 = *(long *)(in_stack_00000018 + 0x28);
                  if (lVar8 != 0) {
                    lVar9 = *(long *)(lVar8 + 0x10);
                    lVar11 = *(long *)puVar2;
                    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                    if (lVar9 != 0) {
                      uVar1 = *(uint *)(lVar8 + 0x18);
                      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                        *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                        puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                        *puVar10 = uVar6;
                        thunk_DrawStatusPanel(puVar10,uVar6);
                      }
                      else {
                        FUN_03aa5c54(lVar8,uVar6,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar8 = *(long *)(in_stack_00000018 + 0x28);
                      if (lVar8 != 0) {
                        lVar9 = *(long *)(lVar8 + 0x10);
                        lVar11 = *(long *)puVar2;
                        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                        if (lVar9 != 0) {
                          uVar1 = *(uint *)(lVar8 + 0x18);
                          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                            *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                            puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                            *puVar10 = uVar7;
                            thunk_DrawStatusPanel(puVar10,uVar7);
                          }
                          else {
                            FUN_03aa5c54(lVar8,uVar7,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                          }
                          return in_stack_00000018;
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

