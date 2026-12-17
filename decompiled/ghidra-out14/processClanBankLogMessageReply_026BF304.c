
void processClanBankLogMessageReply(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined4 unaff_w19;
  undefined4 unaff_w20;
  long unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x24;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  
  FUN_0270385c(param_1,3,1,0);
  if ((param_1 != 0) && (lVar4 = *(long *)(param_1 + 0x38), lVar4 != 0)) {
    lVar7 = *(long *)(lVar4 + 0x10);
    *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
    if (lVar7 != 0) {
      uVar1 = *(uint *)(lVar4 + 0x18);
      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
        *(uint *)(lVar4 + 0x18) = uVar1 + 1;
        puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
        *puVar8 = unaff_x24;
        thunk_DrawStatusPanel(puVar8);
      }
      else {
        FUN_03aa5c54();
      }
      lVar4 = *(long *)(param_1 + 0x38);
      if (lVar4 != 0) {
        lVar7 = *(long *)(lVar4 + 0x10);
        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
        if (lVar7 != 0) {
          uVar1 = *(uint *)(lVar4 + 0x18);
          if (uVar1 < *(uint *)(lVar7 + 0x18)) {
            *(uint *)(lVar4 + 0x18) = uVar1 + 1;
            puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
            *puVar8 = unaff_x22;
            thunk_DrawStatusPanel(puVar8);
          }
          else {
            FUN_03aa5c54();
          }
          puVar3 = PTR_DAT_050a0188;
          puVar2 = PTR_DAT_0509fad8;
          if (unaff_x21 != 0) {
            *(long *)(unaff_x21 + 0x20) = param_1;
            thunk_DrawStatusPanel((long *)(unaff_x21 + 0x20),param_1);
            uVar5 = thunk_FUN_02388ee4(*unaff_x27);
            FUN_03adfc04(uVar5,*unaff_x26);
            uVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
            FUN_026e3c5c(uVar6,unaff_w20,unaff_w19,1,0x72,uVar5,*(undefined8 *)puVar3,0);
            lVar4 = *(long *)(unaff_x21 + 0x28);
            if (lVar4 != 0) {
              lVar7 = *(long *)(lVar4 + 0x10);
              lVar9 = *(long *)PTR_DAT_0509fad0;
              *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
              if (lVar7 != 0) {
                uVar1 = *(uint *)(lVar4 + 0x18);
                if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                  *(uint *)(lVar4 + 0x18) = uVar1 + 1;
                  puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar8 = uVar6;
                  thunk_DrawStatusPanel(puVar8,uVar6);
                }
                else {
                  FUN_03aa5c54(lVar4,uVar6,
                               *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                }
                return;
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

