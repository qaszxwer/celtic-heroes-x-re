
void Reconnect(void)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  int in_w10;
  long *unaff_x19;
  long unaff_x20;
  long *plVar4;
  long lVar5;
  
  if (in_w10 == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar2 = FUN_049D53F4(0);
  lVar3 = FUN_03CE417C(uVar2,*(undefined8 *)PTR_DAT_05095ea0,*(undefined8 *)(unaff_x20 + 0x18),0);
  unaff_x19[9] = lVar3;
  thunk_DrawStatusPanel();
  plVar4 = unaff_x19 + 9;
  uVar1 = FUN_03E2B268(*plVar4,0);
  if ((uVar1 & 1) == 0) {
    lVar3 = unaff_x19[7];
    uVar2 = FUN_047E3A88(unaff_x19 + 5);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
    lVar3 = FUN_047D5118(lVar3,uVar2);
    uVar1 = FUN_047E2510();
    if ((uVar1 & 1) != 0) {
      uVar1 = FUN_03CE36F8(*plVar4,0);
      if ((uVar1 & 1) != 0) {
        if (*(int *)(*(long *)PTR_DAT_050912d8 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
        }
        lVar3 = FUN_03E418EC(0);
        *plVar4 = lVar3;
        thunk_DrawStatusPanel(plVar4,lVar3);
      }
      lVar3 = *plVar4;
      if (*(int *)(*(long *)PTR_DAT_050912d8 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      uVar2 = FUN_03E2A140(lVar3,0);
      uVar1 = FUN_03E1C1D4(uVar2,0);
      if ((uVar1 & 1) == 0) {
        FUN_03E28B70(uVar2,0);
      }
                    /* WARNING: Could not recover jumptable at 0x047e9e70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*unaff_x19 + 0x178))();
      return;
    }
    uVar1 = FUN_03E2B268(lVar3,0);
    if ((uVar1 & 1) == 0) {
      return;
    }
    uVar1 = FUN_03CE36F8(*plVar4,0);
    if ((uVar1 & 1) == 0) {
      uVar1 = FUN_03E2B268(*plVar4,0);
      if ((uVar1 & 1) != 0) {
        FUN_03E2B1C0(*plVar4,0);
      }
      lVar5 = *plVar4;
      uVar2 = FUN_03E2BA74(lVar3,0);
      FUN_03E2C1B8(lVar5,uVar2,0);
      lVar3 = *plVar4;
    }
    uVar2 = *(undefined8 *)PTR_DAT_050e9b28;
  }
  else {
    lVar3 = unaff_x19[9];
    uVar2 = *(undefined8 *)PTR_DAT_050e9b28;
    *(undefined1 *)((long)unaff_x19 + 0x41) = 1;
  }
  FUN_02BF01C0(unaff_x19 + 5,lVar3,1,0,uVar2);
  return;
}

