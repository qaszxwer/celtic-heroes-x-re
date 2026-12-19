
void ConfirmPendingPurchase(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  if ((DAT_053d528c & 1) == 0) {
    FUN_0234B264(PTR_DAT_050f6720);
    FUN_0234B264(PTR_DAT_050f6730);
    DAT_053d528c = 1;
  }
  if (param_2 == 0) {
    FUN_04A608A0(0,*(undefined8 *)PTR_DAT_050f6730,0);
  }
  if (param_1 != 0) {
    lVar1 = *(long *)(param_1 + 0x10);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_04A5FF38(param_1,0);
    }
    if (param_2 != 0) {
      lVar2 = *(long *)(param_2 + 0x10);
      if (lVar2 == 0) {
        FUN_04A608A0(param_2,*(undefined8 *)PTR_DAT_050f6730,0);
      }
      if (DAT_053d5400 == (code *)0x0) {
        DAT_053d5400 = (code *)FUN_0234B228(
                                           "UnityEngine.TrailRenderer::SetColorGradient_Injected(System.IntPtr,System.IntPtr)"
                                           );
      }
                    /* WARNING: Could not recover jumptable at 0x049fa268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_053d5400)(lVar1,lVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

