
void WasPurchaseAlreadyProcessed(void)

{
  code *pcVar1;
  long unaff_x19;
  
  pcVar1 = (code *)FUN_0234B228(
                               "UnityEngine.TrailRenderer::AddPositions_Injected(System.IntPtr,UnityEngine.Bindings.ManagedSpanWrapper&)"
                               );
  *(code **)(unaff_x19 + 0x428) = pcVar1;
  (*pcVar1)();
  return;
}

