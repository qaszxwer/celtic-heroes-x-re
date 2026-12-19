
void OnAllPurchasesRetrieved(code *param_1)

{
  long unaff_x20;
  
  if (param_1 == (code *)0x0) {
    param_1 = (code *)FUN_0234B228(
                                  "UnityEngine.TrailRenderer::AddPosition_Injected(System.IntPtr,UnityEngine.Vector3&)"
                                  );
    *(code **)(unaff_x20 + 0x420) = param_1;
  }
  (*param_1)();
  return;
}

