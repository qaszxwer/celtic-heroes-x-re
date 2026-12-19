
void ConfirmPendingPurchase(undefined8 param_1,code *UNRECOVERED_JUMPTABLE)

{
  long unaff_x20;
  
  *(undefined8 *)(unaff_x20 + 0x3d8) = param_1;
                    /* WARNING: Could not recover jumptable at 0x049f9da0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

