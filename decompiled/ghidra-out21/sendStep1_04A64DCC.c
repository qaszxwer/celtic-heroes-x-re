
undefined4 sendStep1(long param_1)

{
  long lVar1;
  undefined8 uStack_18;
  
  if ((DAT_053d7b8b & 1) == 0) {
    FUN_0234B264(PTR_DAT_050f7e80);
    DAT_053d7b8b = 1;
  }
  uStack_18 = 0;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_04A5FF38();
  }
  if (DAT_053d7bd0 == (code *)0x0) {
    DAT_053d7bd0 = (code *)FUN_0234B228(
                                       "UnityEngine.RectTransform::get_sizeDelta_Injected(System.IntPtr,UnityEngine.Vector2&)"
                                       );
  }
  (*DAT_053d7bd0)(lVar1,&uStack_18);
  return (undefined4)uStack_18;
}

