
void FUN_02482c58(long param_1)

{
  long lVar1;
  
  if ((DAT_053c5375 & 1) == 0) {
    FUN_0234b264(PTR_DAT_050916a8);
    DAT_053c5375 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 == 0) {
    if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234b518();
    }
    FUN_0247feb0();
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_050916a8 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  FUN_049e868c(lVar1,0);
  return;
}

