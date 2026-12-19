
void InitiatePurchase_str(void)

{
  code *UNRECOVERED_JUMPTABLE;
  long unaff_x20;
  
  UNRECOVERED_JUMPTABLE = *(code **)(unaff_x20 + 0x3d8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE =
         (code *)FUN_0234B228("UnityEngine.TrailRenderer::Clear_Injected(System.IntPtr)");
    *(code **)(unaff_x20 + 0x3d8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x049f9da0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

