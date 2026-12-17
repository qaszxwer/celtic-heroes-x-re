
ulong ErrorInNetwork(byte *param_1,long param_2,undefined8 param_3,byte *param_4,byte *param_5,
                    ulong *param_6,undefined4 *param_7,undefined4 *param_8,ulong *param_9)

{
  byte bVar1;
  bool in_CY;
  ulong uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (!in_CY) {
    uVar4 = *(ulong *)(param_2 + 0x10);
    puVar3 = param_7;
    do {
      param_7 = puVar3;
      if (param_8 <= puVar3) break;
      bVar1 = *param_4;
      uVar5 = (ulong)CONCAT11(bVar1,param_4[1]);
      if ((bVar1 & 0xfc) == 0xd8) {
        if ((long)param_5 - (long)param_4 < 4) {
          *param_6 = (ulong)param_4;
          *param_9 = (ulong)puVar3;
          return 1;
        }
        if (((param_4[2] & 0xfc) != 0xdc) ||
           (uVar5 = ((ulong)param_4[3] | ((ulong)param_4[2] & 3) << 8 |
                    ((ulong)param_4[1] | ((ulong)bVar1 & 3) << 8) << 10) + 0x10000, uVar4 < uVar5))
        goto LAB_024127e0;
        uVar2 = 4;
      }
      else {
        if ((bVar1 & 0xfc) == 0xdc) {
LAB_024127e0:
          *param_6 = (ulong)param_4;
          *param_9 = (ulong)puVar3;
          return 2;
        }
        uVar2 = 2;
        if (uVar4 < uVar5) goto LAB_024127d4;
      }
      param_4 = param_4 + uVar2;
      param_7 = puVar3 + 1;
      *puVar3 = (int)uVar5;
      puVar3 = param_7;
    } while (param_4 < param_1);
  }
  uVar2 = (ulong)(param_4 < param_5);
  puVar3 = param_7;
LAB_024127d4:
  *param_6 = (ulong)param_4;
  *param_9 = (ulong)puVar3;
  return uVar2;
}

