
void OnPurchaseAlreadyOwned(long param_1,undefined4 param_2,long param_3)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uStack0000000000000018;
  undefined8 uStack0000000000000020;
  ulong in_stack_00000028;
  
  if ((DAT_053d5c53 & 1) == 0) {
    FUN_0234B264(PTR_DAT_050f6818);
    FUN_0234B264(PTR_DAT_050f64e0);
    FUN_0234B264(PTR_DAT_05093510);
    DAT_053d5c53 = 1;
  }
  puVar1 = PTR_DAT_050f6818;
  uStack0000000000000020 = 0;
  in_stack_00000028 = 0;
  uStack0000000000000018 = 0;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 04a0f088 to 04a0f08b has its CatchHandler @ 04a0f094 */
    FUN_0234B518();
  }
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 == 0) {
                    /* try { // try from 04a0eff0 to 04a0f063 has its CatchHandler @ 04a0f098 */
                    /* WARNING: Subroutine does not return */
    FUN_04A5FF38(param_1,0);
  }
  if (param_3 != 0) {
    uVar2 = *(ulong *)(param_3 + 0x18);
    uStack0000000000000018 = param_3;
    if (uVar2 != 0) {
      if ((int)uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 04a0f08c to 04a0f08f has its CatchHandler @ 04a0f090 */
        FUN_0234B520();
      }
      uStack0000000000000020 = param_3 + 0x20;
      in_stack_00000028 = uVar2 & 0xffffffff;
    }
  }
  if (*(int *)(*(long *)PTR_DAT_05093510 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  if (DAT_053d5f18 == (code *)0x0) {
    DAT_053d5f18 = (code *)FUN_0234B228(
                                       "UnityEngine.Material::ExtractMatrixArrayImpl_Injected(System.IntPtr,System.Int32,UnityEngine.Bindings.BlittableArrayWrapper&)"
                                       );
  }
  (*DAT_053d5f18)(lVar3,param_2,&uStack0000000000000020);
  FUN_04A1224C(&uStack0000000000000020,&uStack0000000000000018,*(undefined8 *)puVar1);
  return;
}

