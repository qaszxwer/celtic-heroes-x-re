
long * allocThunk(long param_1)

{
  long *plVar1;
  
  CBGLoadingTask();
  if ((*(long *)(param_1 + 0x60) != 0) && ((*(ushort *)(param_1 + 0x135) >> 3 & 1) != 0)) {
    param_1 = *(long *)(param_1 + 0x40);
  }
  if ((*(ushort *)(param_1 + 0x135) >> 5 & 1) == 0) {
    plVar1 = (long *)FUN_02388FA4(param_1);
  }
  else {
    if (*(long *)(param_1 + 8) == 0) {
      plVar1 = (long *)FUN_023C11BC(*(undefined4 *)(param_1 + 0xf8));
      *plVar1 = param_1;
    }
    else {
      plVar1 = (long *)CAvoidanceType(*(undefined4 *)(param_1 + 0xf8),param_1);
    }
    FUN_0243C110(1,PTR_DAT_0510f080);
  }
  if ((*(ushort *)(param_1 + 0x135) >> 9 & 1) != 0) {
    FUN_0234DB2C(plVar1);
  }
  if (DAT_053ddff8 < '\0') {
    FUN_02398264(plVar1,param_1);
  }
  FUN_023AB0D0(param_1);
  return plVar1;
}

