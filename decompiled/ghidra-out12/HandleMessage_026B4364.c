
long HandleMessage(undefined8 param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined4 unaff_w19;
  undefined8 *unaff_x20;
  undefined4 unaff_w21;
  undefined8 *unaff_x23;
  undefined8 unaff_x25;
  long unaff_x26;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  undefined1 uStack0000000000000000;
  undefined8 uStack0000000000000008;
  long in_stack_00000018;
  
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026e3c5c();
  uVar3 = thunk_FUN_02388ee4(*unaff_x20);
  FUN_03adfc04(uVar3,*unaff_x29);
  uVar4 = thunk_FUN_02388ee4(*unaff_x28);
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026e3c5c(uVar4,unaff_w19,unaff_w21,3,0x71,uVar3,*unaff_x23,0);
  uVar3 = thunk_FUN_02388ee4(*unaff_x20);
  FUN_03adfc04(uVar3,*unaff_x29);
  uVar5 = thunk_FUN_02388ee4(*unaff_x28);
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026e3c5c(uVar5,unaff_w19,unaff_w21,4,0x22,uVar3,*(undefined8 *)PTR_DAT_050a0108,0);
  puVar2 = PTR_DAT_0509fad0;
  lVar6 = *(long *)(unaff_x26 + 8);
  if (lVar6 != 0) {
    lVar7 = *(long *)(lVar6 + 0x10);
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (lVar7 != 0) {
      uVar1 = *(uint *)(lVar6 + 0x18);
      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar1 + 1;
        puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
        *puVar8 = unaff_x25;
        thunk_DrawStatusPanel(puVar8);
      }
      else {
        FUN_03aa5c54();
      }
      lVar6 = *(long *)(in_stack_00000018 + 0x28);
      if (lVar6 != 0) {
        lVar7 = *(long *)(lVar6 + 0x10);
        lVar9 = *(long *)puVar2;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar7 != 0) {
          uVar1 = *(uint *)(lVar6 + 0x18);
          if (uVar1 < *(uint *)(lVar7 + 0x18)) {
            *(uint *)(lVar6 + 0x18) = uVar1 + 1;
            puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
            *puVar8 = param_1;
            thunk_DrawStatusPanel(puVar8,param_1);
          }
          else {
            FUN_03aa5c54(lVar6,param_1,
                         *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
          }
          lVar6 = *(long *)(in_stack_00000018 + 0x28);
          if (lVar6 != 0) {
            lVar7 = *(long *)(lVar6 + 0x10);
            lVar9 = *(long *)puVar2;
            *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
            if (lVar7 != 0) {
              uVar1 = *(uint *)(lVar6 + 0x18);
              if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                *puVar8 = uVar4;
                thunk_DrawStatusPanel(puVar8,uVar4);
              }
              else {
                FUN_03aa5c54(lVar6,uVar4,
                             *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              }
              lVar6 = *(long *)(in_stack_00000018 + 0x28);
              if (lVar6 != 0) {
                lVar7 = *(long *)(lVar6 + 0x10);
                lVar9 = *(long *)puVar2;
                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                if (lVar7 != 0) {
                  uVar1 = *(uint *)(lVar6 + 0x18);
                  if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                    *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                    puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar8 = uVar5;
                    thunk_DrawStatusPanel(puVar8,uVar5);
                  }
                  else {
                    FUN_03aa5c54(lVar6,uVar5,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

