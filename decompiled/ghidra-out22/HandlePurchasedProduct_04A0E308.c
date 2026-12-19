
/* WARNING: Removing unreachable block (ram,0x04a0e3b8) */
/* WARNING: Removing unreachable block (ram,0x04a0e3d8) */

undefined8 HandlePurchasedProduct(undefined8 param_1)

{
  undefined4 unaff_w19;
  long lVar1;
  long unaff_x21;
  undefined8 uStack0000000000000000;
  undefined8 uStack0000000000000008;
  undefined1 *puStack0000000000000010;
  undefined8 uStack0000000000000020;
  undefined1 uStack0000000000000028;
  undefined1 uStack0000000000000030;
  
  uStack0000000000000000 = 0;
  puStack0000000000000010 = &uStack0000000000000028;
  uStack0000000000000020 = 0;
  _uStack0000000000000028 = 0;
  uStack0000000000000008 = param_1;
  if (unaff_x21 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 04a0e3d4 to 04a0e3d7 has its CatchHandler @ 04a0e3e4 */
    FUN_0234B518();
  }
  lVar1 = *(long *)(unaff_x21 + 0x10);
  if (lVar1 == 0) {
                    /* try { // try from 04a0e324 to 04a0e32f has its CatchHandler @ 04a0e3e0 */
                    /* WARNING: Subroutine does not return */
    FUN_04A5FF38();
  }
  if (*(int *)(*(long *)PTR_DAT_05093510 + 0xe4) == 0) {
                    /* try { // try from 04a0e344 to 04a0e37b has its CatchHandler @ 04a0e3e8 */
    thunk_FUN_023AB0D0();
  }
  if (DAT_053d5ed0 == (code *)0x0) {
    DAT_053d5ed0 = (code *)FUN_0234B228(
                                       "UnityEngine.Material::GetColorArrayImpl_Injected(System.IntPtr,System.Int32,UnityEngine.Bindings.BlittableArrayWrapper&)"
                                       );
  }
  (*DAT_053d5ed0)(lVar1,unaff_w19,&uStack0000000000000030);
  FUN_04A1256C(&uStack0000000000000030,&uStack0000000000000028,*(undefined8 *)PTR_DAT_050f6958);
  return _uStack0000000000000028;
}

