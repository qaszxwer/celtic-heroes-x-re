
long FUN_02482bd4(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_05092e10;
  if ((DAT_053c5374 & 1) == 0) {
    FUN_0234b264(PTR_DAT_05092e10);
    DAT_053c5374 = 1;
  }
  lVar2 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
  FUN_03eadb68(lVar2,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234b518();
  }
  *(undefined8 *)(lVar2 + 0x20) = param_1;
  thunk_FUN_0234c858((undefined8 *)(lVar2 + 0x20),param_1);
  return lVar2;
}

