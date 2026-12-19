
int VoucherReceiveMessage(long param_1,undefined8 param_2,long param_3,long param_4,ulong param_5)

{
  bool bVar1;
  int in_w8;
  byte *pbVar2;
  ulong uVar3;
  
  pbVar2 = (byte *)(param_3 + (ulong)(in_w8 == 0xff) * 2);
  if ((param_5 != 0) && (pbVar2 < (byte *)(param_4 + -1))) {
    uVar3 = 1;
    do {
      if ((((*pbVar2 & 0xf8) == 0xd8) ||
          (*(ulong *)(param_1 + 0x10) < (ulong)CONCAT11(*pbVar2,pbVar2[1]))) ||
         (pbVar2 = pbVar2 + 2, (byte *)(param_4 + -1) <= pbVar2)) break;
      bVar1 = uVar3 < param_5;
      uVar3 = uVar3 + 1;
    } while (bVar1);
  }
  return (int)pbVar2 - (int)param_3;
}

