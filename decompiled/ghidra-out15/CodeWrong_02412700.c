
ulong CodeWrong(long param_1,undefined8 param_2,byte *param_3,byte *param_4,ulong *param_5,
               undefined4 *param_6,undefined4 *param_7,ulong *param_8)

{
  byte bVar1;
  char in_NG;
  char in_OV;
  ulong uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (((in_NG == in_OV) && ((*(uint *)(param_1 + 0x18) >> 2 & 1) != 0)) && (*param_3 == 0xfe)) {
    param_3 = param_3 + (ulong)(param_3[1] == 0xff) * 2;
  }
  if (param_3 < param_4 + -1) {
    uVar4 = *(ulong *)(param_1 + 0x10);
    puVar3 = param_6;
    do {
      param_6 = puVar3;
      if (param_7 <= puVar3) break;
      bVar1 = *param_3;
      uVar5 = (ulong)CONCAT11(bVar1,param_3[1]);
      if ((bVar1 & 0xfc) == 0xd8) {
        if ((long)param_4 - (long)param_3 < 4) {
          *param_5 = (ulong)param_3;
          *param_8 = (ulong)puVar3;
          return 1;
        }
        if (((param_3[2] & 0xfc) != 0xdc) ||
           (uVar5 = ((ulong)param_3[3] | ((ulong)param_3[2] & 3) << 8 |
                    ((ulong)param_3[1] | ((ulong)bVar1 & 3) << 8) << 10) + 0x10000, uVar4 < uVar5))
        goto LAB_024127e0;
        uVar2 = 4;
      }
      else {
        if ((bVar1 & 0xfc) == 0xdc) {
LAB_024127e0:
          *param_5 = (ulong)param_3;
          *param_8 = (ulong)puVar3;
          return 2;
        }
        uVar2 = 2;
        if (uVar4 < uVar5) goto LAB_024127d4;
      }
      param_3 = param_3 + uVar2;
      param_6 = puVar3 + 1;
      *puVar3 = (int)uVar5;
      puVar3 = param_6;
    } while (param_3 < param_4 + -1);
  }
  uVar2 = (ulong)(param_3 < param_4);
  puVar3 = param_6;
LAB_024127d4:
  *param_5 = (ulong)param_3;
  *param_8 = (ulong)puVar3;
  return uVar2;
}

