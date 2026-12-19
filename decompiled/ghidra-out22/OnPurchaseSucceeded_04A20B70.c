
void OnPurchaseSucceeded(void)

{
  code *UNRECOVERED_JUMPTABLE;
  long unaff_x25;
  
  UNRECOVERED_JUMPTABLE =
       (code *)FUN_0234B228(
                           "UnityEngine.Mesh::SetLodsFromArray_Injected(System.IntPtr,UnityEngine.Bindings.ManagedSpanWrapper&,System.Int32,System.Int32,System.Int32,UnityEngine.Rendering.MeshUpdateFlags)"
                           );
  *(code **)(unaff_x25 + 0x838) = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x04a20bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

