
void SelectCharacter_12003_full(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  int in_w10;
  long unaff_x19;
  long *unaff_x20;
  undefined8 unaff_x22;
  undefined8 unaff_x26;
  undefined8 unaff_x28;
  undefined8 in_stack_00000018;
  
  *(int *)(param_2 + 0x18) = in_w10 + 1;
  *(undefined8 *)(param_1 + 0x20) = unaff_x28;
  thunk_DrawStatusPanel((undefined8 *)(param_1 + 0x20));
  lVar2 = *(long *)(unaff_x19 + 0x28);
  if (lVar2 != 0) {
    lVar3 = *(long *)(lVar2 + 0x10);
    *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
    if (lVar3 != 0) {
      uVar1 = *(uint *)(lVar2 + 0x18);
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        *(uint *)(lVar2 + 0x18) = uVar1 + 1;
        puVar4 = (undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
        *puVar4 = unaff_x26;
        thunk_DrawStatusPanel(puVar4);
      }
      else {
        FUN_03AA5C54();
      }
      lVar2 = *(long *)(unaff_x19 + 0x28);
      if (lVar2 != 0) {
        lVar3 = *(long *)(lVar2 + 0x10);
        lVar5 = *unaff_x20;
        *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
        if (lVar3 != 0) {
          uVar1 = *(uint *)(lVar2 + 0x18);
          if (uVar1 < *(uint *)(lVar3 + 0x18)) {
            *(uint *)(lVar2 + 0x18) = uVar1 + 1;
            puVar4 = (undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
            *puVar4 = in_stack_00000018;
            thunk_DrawStatusPanel(puVar4);
          }
          else {
            FUN_03AA5C54(lVar2,in_stack_00000018,
                         *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
          }
          lVar2 = *(long *)(unaff_x19 + 0x28);
          if (lVar2 != 0) {
            lVar3 = *(long *)(lVar2 + 0x10);
            *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
            if (lVar3 != 0) {
              uVar1 = *(uint *)(lVar2 + 0x18);
              if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                *(uint *)(lVar2 + 0x18) = uVar1 + 1;
                puVar4 = (undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
                *puVar4 = unaff_x22;
                thunk_DrawStatusPanel(puVar4);
              }
              else {
                FUN_03AA5C54();
              }
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

