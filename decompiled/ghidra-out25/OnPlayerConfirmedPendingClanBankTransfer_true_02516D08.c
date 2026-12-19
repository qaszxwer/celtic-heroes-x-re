
void OnPlayerConfirmedPendingClanBankTransfer_true(long param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long unaff_x19;
  long *plVar4;
  undefined4 uVar5;
  
  plVar4 = *(long **)(unaff_x19 + 0x58);
  uVar1 = FUN_03CE417C(**(undefined8 **)(param_1 + 0x148),*(undefined8 *)(unaff_x19 + 0x18),
                       **(undefined8 **)(param_1 + 0x148),0);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x558))(plVar4,uVar1,*(undefined8 *)(*plVar4 + 0x560));
    plVar4 = *(long **)(unaff_x19 + 0x58);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x2a8))(plVar4,*(undefined8 *)(*plVar4 + 0x2b0));
      uVar2 = FUN_03CE36F8(*(undefined8 *)(unaff_x19 + 0x30),0);
      lVar3 = *(long *)(unaff_x19 + 0x60);
      if ((uVar2 & 1) == 0) {
        if (lVar3 == 0) goto LAB_02516e50;
        FUN_04A5022C(lVar3,1,0);
        if (DAT_053c55a5 == '\0') {
          FUN_0234B264(PTR_DAT_050945e8);
          DAT_053c55a5 = '\x01';
        }
        if (**(long **)(*(long *)PTR_DAT_050945e8 + 0xb8) == 0) goto LAB_02516e50;
        uVar1 = FUN_024A8010(**(long **)(*(long *)PTR_DAT_050945e8 + 0xb8),
                             *(undefined8 *)(unaff_x19 + 0x30),0);
        if (*(long *)(unaff_x19 + 0x60) == 0) goto LAB_02516e50;
        FUN_04B9F90C(*(long *)(unaff_x19 + 0x60),uVar1,0);
      }
      else {
        if (lVar3 == 0) goto LAB_02516e50;
        FUN_04A5022C(lVar3,0,0);
      }
      uVar5 = FUN_04A627C4(0);
      *(undefined4 *)(unaff_x19 + 0x38) = uVar5;
      if (*(long *)(unaff_x19 + 0x50) != 0) {
        FUN_04A55284(*(long *)(unaff_x19 + 0x50),*(undefined1 *)(unaff_x19 + 0x10),0);
        return;
      }
    }
  }
LAB_02516e50:
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

