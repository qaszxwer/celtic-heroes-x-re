
void OnPlayerConfirmedPendingClanBankTransfer(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long unaff_x19;
  undefined8 unaff_x20;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 0xe4) == 0) {
    thunk_FUN_023AB0D0(param_1);
  }
  lVar2 = FUN_02B24FCC();
  if (lVar2 != 0) {
    lVar3 = FUN_04A54DF0(lVar2,0);
    uVar5 = FUN_04A4BE0C(0);
    uVar6 = FUN_04A4BE0C(0);
    uVar7 = FUN_04A4BE0C(0);
    puVar1 = PTR_DAT_050980d8;
    if (lVar3 != 0) {
      FUN_04A651C8(uVar5,uVar6,uVar7,lVar3,0);
      uVar4 = FUN_04A54DF0(lVar2,0);
      *(undefined8 *)(unaff_x19 + 0x68) = uVar4;
      thunk_DrawStatusPanel();
      *(undefined8 *)(unaff_x19 + 0x90) = unaff_x20;
      thunk_DrawStatusPanel();
      *(long *)(unaff_x19 + 0x50) = lVar2;
      thunk_DrawStatusPanel((long *)(unaff_x19 + 0x50),lVar2);
      lVar3 = FUN_02AEB734(lVar2,*(undefined8 *)puVar1);
      puVar1 = PTR_DAT_050941d0;
      if (lVar3 != 0) {
        *(undefined8 *)(unaff_x19 + 0x58) = *(undefined8 *)(lVar3 + 0x28);
        thunk_DrawStatusPanel();
        *(undefined8 *)(unaff_x19 + 0x60) = *(undefined8 *)(lVar3 + 0x20);
        thunk_DrawStatusPanel();
        *(undefined8 *)(unaff_x19 + 0x88) = *(undefined8 *)(lVar3 + 0x38);
        thunk_DrawStatusPanel();
        uVar4 = FUN_02AEBFC8(lVar2,*(undefined8 *)puVar1);
        *(undefined8 *)(unaff_x19 + 0x78) = uVar4;
        thunk_DrawStatusPanel();
        *(undefined8 *)(unaff_x19 + 0x80) = *(undefined8 *)(lVar3 + 0x30);
        thunk_DrawStatusPanel((undefined8 *)(unaff_x19 + 0x80));
        if (*(long *)(lVar3 + 0x40) != 0) {
          FUN_04DAADF8(0x3f800000,*(long *)(lVar3 + 0x40),0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

