
void HandlePurchasedProduct(long param_1)

{
  undefined4 unaff_w19;
  long unaff_x20;
  long lVar1;
  long unaff_x21;
  
  FUN_0234B264(*(undefined8 *)(param_1 + 0x510));
  *(undefined1 *)(unaff_x20 + 0xc4f) = 1;
  if (unaff_x21 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
  lVar1 = *(long *)(unaff_x21 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_04A5FF38();
  }
  if (*(int *)(*(long *)PTR_DAT_05093510 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  if (DAT_053d5ef8 == (code *)0x0) {
    DAT_053d5ef8 = (code *)FUN_0234B228(
                                       "UnityEngine.Material::GetMatrixArrayCountImpl_Injected(System.IntPtr,System.Int32)"
                                       );
  }
                    /* WARNING: Could not recover jumptable at 0x04a0e9d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_053d5ef8)(lVar1,unaff_w19);
  return;
}

