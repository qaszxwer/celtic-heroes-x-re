
long SelectCharacterReply_12004(undefined8 param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 *unaff_x26;
  long unaff_x27;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  undefined1 uStack0000000000000000;
  undefined8 uStack0000000000000008;
  long in_stack_00000018;
  
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026E3C5C(param_1,unaff_w21,unaff_w20,5,0x22);
  uVar3 = thunk_FUN_02388EE4(*unaff_x28);
  FUN_03ADFC04(uVar3,*unaff_x26);
  uVar4 = thunk_FUN_02388EE4(*unaff_x29);
  uStack0000000000000008 = 0;
  uStack0000000000000000 = 0;
  FUN_026E3C5C(uVar4,unaff_w21,unaff_w20,5,0x22,uVar3,*(undefined8 *)PTR_DAT_050a0138,0);
  puVar2 = PTR_DAT_0509fad0;
  lVar5 = *(long *)(unaff_x27 + 8);
  if (lVar5 != 0) {
    lVar6 = *(long *)(lVar5 + 0x10);
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar6 != 0) {
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
        *puVar7 = unaff_x19;
        thunk_DrawStatusPanel(puVar7);
      }
      else {
        FUN_03AA5C54();
      }
      lVar5 = *(long *)(in_stack_00000018 + 0x28);
      if (lVar5 != 0) {
        lVar6 = *(long *)(lVar5 + 0x10);
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (lVar6 != 0) {
          uVar1 = *(uint *)(lVar5 + 0x18);
          if (uVar1 < *(uint *)(lVar6 + 0x18)) {
            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
            puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
            *puVar7 = unaff_x25;
            thunk_DrawStatusPanel(puVar7);
          }
          else {
            FUN_03AA5C54();
          }
          lVar5 = *(long *)(in_stack_00000018 + 0x28);
          if (lVar5 != 0) {
            lVar6 = *(long *)(lVar5 + 0x10);
            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
            if (lVar6 != 0) {
              uVar1 = *(uint *)(lVar5 + 0x18);
              if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                *puVar7 = unaff_x24;
                thunk_DrawStatusPanel(puVar7);
              }
              else {
                FUN_03AA5C54();
              }
              lVar5 = *(long *)(in_stack_00000018 + 0x28);
              if (lVar5 != 0) {
                lVar6 = *(long *)(lVar5 + 0x10);
                lVar8 = *(long *)puVar2;
                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                if (lVar6 != 0) {
                  uVar1 = *(uint *)(lVar5 + 0x18);
                  if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                    *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                    puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar7 = param_1;
                    thunk_DrawStatusPanel(puVar7,param_1);
                  }
                  else {
                    FUN_03AA5C54(lVar5,param_1,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar5 = *(long *)(in_stack_00000018 + 0x28);
                  if (lVar5 != 0) {
                    lVar6 = *(long *)(lVar5 + 0x10);
                    lVar8 = *(long *)puVar2;
                    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                    if (lVar6 != 0) {
                      uVar1 = *(uint *)(lVar5 + 0x18);
                      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                        puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                        *puVar7 = uVar4;
                        thunk_DrawStatusPanel(puVar7,uVar4);
                      }
                      else {
                        FUN_03AA5C54(lVar5,uVar4,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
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
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

