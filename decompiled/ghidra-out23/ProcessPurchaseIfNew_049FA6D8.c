
void ProcessPurchaseIfNew(void)

{
  code *UNRECOVERED_JUMPTABLE;
  long unaff_x21;
  
  UNRECOVERED_JUMPTABLE = *(code **)(unaff_x21 + 0x410);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE =
         (code *)FUN_0234B228(
                             "UnityEngine.TrailRenderer::GetVisiblePositions_Injected(System.IntPtr,UnityEngine.Bindings.BlittableArrayWrapper&)"
                             );
    *(code **)(unaff_x21 + 0x410) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x049fa704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

