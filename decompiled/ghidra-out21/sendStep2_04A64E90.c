
void sendStep2(undefined4 param_1,undefined4 param_2,long param_3)

{
  long lVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = param_1;
  uStack_14 = param_2;
  if ((DAT_053d7b8c & 1) == 0) {
    FUN_0234B264(PTR_DAT_050f7e80);
    DAT_053d7b8c = 1;
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
  lVar1 = *(long *)(param_3 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_04A5FF38();
  }
  if (DAT_053d7bd8 == (code *)0x0) {
    DAT_053d7bd8 = (code *)FUN_0234B228(
                                       "UnityEngine.RectTransform::set_sizeDelta_Injected(System.IntPtr,UnityEngine.Vector2&)"
                                       );
  }
  (*DAT_053d7bd8)(lVar1,&uStack_18);
  return;
}

