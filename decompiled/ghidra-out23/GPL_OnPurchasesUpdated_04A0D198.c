
void GPL_OnPurchasesUpdated(void)

{
  undefined4 unaff_w19;
  long lVar1;
  long unaff_x21;
  
  lVar1 = *(long *)(unaff_x21 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_04A5FF38();
  }
  if (*(int *)(*(long *)PTR_DAT_05093510 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  if (DAT_053d5e68 == (code *)0x0) {
    DAT_053d5e68 = (code *)FUN_0234B228(
                                       "UnityEngine.Material::GetIntImpl_Injected(System.IntPtr,System.Int32)"
                                       );
  }
                    /* WARNING: Could not recover jumptable at 0x04a0d1f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_053d5e68)(lVar1,unaff_w19);
  return;
}

