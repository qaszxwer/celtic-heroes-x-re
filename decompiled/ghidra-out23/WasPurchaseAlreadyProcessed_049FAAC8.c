
void WasPurchaseAlreadyProcessed(ulong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined4 unaff_w19;
  long unaff_x23;
  
  if ((param_1 & 1) == 0) {
    FUN_0234B264(PTR_DAT_050f6738);
    *(undefined1 *)(unaff_x23 + 0x292) = 1;
  }
  uVar1 = FUN_02B1D8C8(param_3);
  uVar1 = FUN_03EB75E8(uVar1,0);
  OnSetupFailed(param_2,uVar1,unaff_w19);
  return;
}

