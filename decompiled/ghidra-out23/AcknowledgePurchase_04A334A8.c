
void AcknowledgePurchase(void)

{
  code *UNRECOVERED_JUMPTABLE;
  long unaff_x20;
  
  UNRECOVERED_JUMPTABLE = *(code **)(unaff_x20 + 0xd40);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE =
         (code *)FUN_0234B228("UnityEngine.Cubemap::get_desiredMipmapLevel_Injected(System.IntPtr)")
    ;
    *(code **)(unaff_x20 + 0xd40) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x04a334d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

