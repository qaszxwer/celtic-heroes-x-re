
long FUN_02385950(long *param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *param_1;
  lVar1 = FUN_02385688(lVar2);
  if (lVar1 == 0) {
    if ((((*(ushort *)(lVar2 + 0x135) >> 0xc & 1) == 0) || (param_1[2] == 0)) ||
       (lVar1 = FUN_02399144(param_1,param_2,param_3), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_023859d8(lVar2,param_2,param_3);
    }
    FUN_023aeb38(*(undefined8 *)(*(long *)(lVar1 + 8) + 0x20));
  }
  return lVar1;
}

