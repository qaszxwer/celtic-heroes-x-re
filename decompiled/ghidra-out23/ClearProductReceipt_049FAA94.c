
void ClearProductReceipt(undefined8 param_1,undefined8 param_2,code *UNRECOVERED_JUMPTABLE)

{
  long unaff_x21;
  
  *(undefined8 *)(unaff_x21 + 0x428) = param_1;
                    /* WARNING: Could not recover jumptable at 0x049faaa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

