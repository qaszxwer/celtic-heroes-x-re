
undefined8 FUN_02632d20(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  if ((DAT_053c62f8 & 1) == 0) {
    FUN_0234b264(PTR_DAT_05095aa0);
    FUN_0234b264(PTR_DAT_0509ec00);
    FUN_0234b264(PTR_DAT_0509ec08);
    DAT_053c62f8 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x98);
  if (lVar1 != 0) {
    if (*(int *)(lVar1 + 0x18) < 1) {
      return 0;
    }
    lVar1 = FUN_03aa5984(lVar1,0,*(undefined8 *)PTR_DAT_0509ec08);
    if ((lVar1 != 0) && (*(long *)(lVar1 + 0x18) != 0)) {
      uVar2 = FUN_02aeb734(*(long *)(lVar1 + 0x18),*(undefined8 *)PTR_DAT_05095aa0);
      return uVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

