
long * FUN_02388de8(long *param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long *local_28;
  
  if (param_1 != (long *)0x0) {
    lVar3 = *param_1;
    uVar2 = FUN_023af5b0(param_2,lVar3);
    if ((uVar2 & 1) == 0) {
      if ((*(ushort *)(lVar3 + 0x135) >> 0xc & 1) == 0) {
        param_1 = (long *)0x0;
      }
      else {
        if (((((*(byte *)(param_2 + 0x118) >> 5 & 1) != 0) || (*(char *)(param_2 + 0x2a) == '\x1e'))
            || (*(char *)(param_2 + 0x2a) == '\x13')) &&
           ((*(long *)(param_2 + 0x70) != 0 &&
            (lVar3 = *(long *)(*(long *)(param_2 + 0x70) + 0x28), lVar3 != 0)))) {
          local_28 = (long *)FUN_02398e6c(param_1,lVar3);
          if (local_28 != (long *)0x0) {
            return param_1;
          }
          iVar1 = (*(code *)**(undefined8 **)param_1[2])((undefined8 *)param_1[2],lVar3,&local_28);
          if (-1 < iVar1) {
            uVar2 = FUN_02398efc(param_1,lVar3,local_28);
            if ((uVar2 & 1) == 0) {
              (**(code **)(*local_28 + 0x10))();
              local_28 = (long *)FUN_02398e6c(param_1,lVar3);
            }
            if (local_28 != (long *)0x0) {
              return param_1;
            }
          }
        }
        if (DAT_053de2b0 != param_2) {
          param_1 = (long *)0x0;
        }
      }
    }
  }
  return param_1;
}

