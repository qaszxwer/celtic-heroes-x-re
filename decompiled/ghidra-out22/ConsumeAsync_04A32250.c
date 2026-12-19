
void ConsumeAsync(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  long lVar1;
  undefined4 uStack0000000000000000;
  undefined4 uStack0000000000000004;
  undefined4 uStack0000000000000008;
  undefined4 uStack000000000000000c;
  
  uStack0000000000000000 = param_1;
  uStack0000000000000004 = param_2;
  uStack0000000000000008 = param_3;
  uStack000000000000000c = param_4;
  if ((DAT_053d6c6b & 1) == 0) {
    FUN_0234B264(PTR_DAT_050f7300);
    DAT_053d6c6b = 1;
  }
  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
  lVar1 = *(long *)(param_5 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_04A5FF38(param_5,0);
  }
  if (DAT_053d6cb0 == (code *)0x0) {
    DAT_053d6cb0 = (code *)FUN_0234B228(
                                       "UnityEngine.Cubemap::SetPixelImpl_Injected(System.IntPtr,System.Int32,System.Int32,System.Int32,System.Int32,UnityEngine.Color&)"
                                       );
  }
  (*DAT_053d6cb0)(lVar1,param_6,param_7,param_8,param_9);
  return;
}

