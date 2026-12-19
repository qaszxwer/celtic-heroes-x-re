
undefined8
VoucherCodeSuccesfullyReedemed
          (ulong param_1,undefined8 param_2,undefined8 param_3,ushort *param_4,ushort *param_5,
          ulong *param_6,undefined2 *param_7,long param_8,undefined8 *param_9)

{
  undefined2 *puVar1;
  ushort uVar2;
  undefined2 *puVar3;
  long lVar4;
  
  puVar3 = param_7 + 1;
  *param_7 = 0xfeff;
  if (param_5 <= param_4) {
    *param_6 = (ulong)param_4;
    *param_9 = puVar3;
    return 0;
  }
  lVar4 = param_8 - (long)puVar3;
  while( true ) {
    uVar2 = *param_4;
    if ((uVar2 & 0xf800) == 0xd800 || param_1 < uVar2) {
      *param_6 = (ulong)param_4;
      *param_9 = puVar3;
      return 2;
    }
    if (lVar4 < 2) break;
    param_4 = param_4 + 1;
    *(char *)puVar3 = (char)uVar2;
    puVar1 = puVar3 + 1;
    *(char *)((long)puVar3 + 1) = (char)(uVar2 >> 8);
    puVar3 = puVar1;
    lVar4 = lVar4 + -2;
    if (param_5 <= param_4) {
      *param_6 = (ulong)param_4;
      *param_9 = puVar1;
      return 0;
    }
  }
  *param_6 = (ulong)param_4;
  *param_9 = puVar3;
  return 1;
}

