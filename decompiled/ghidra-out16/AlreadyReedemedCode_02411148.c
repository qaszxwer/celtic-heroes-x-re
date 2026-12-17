
int AlreadyReedemedCode(byte *param_1,int param_2,byte *param_3,ulong param_4,ulong param_5)

{
  byte bVar1;
  bool bVar2;
  ulong in_x9;
  ulong in_x10;
  byte bVar3;
  uint uVar4;
  ulong in_x12;
  ulong in_x13;
  ulong in_x14;
  
code_r0x02411148:
  uVar4 = (uint)in_x14 & 0xc0;
LAB_0241114c:
  if (uVar4 == 0x80) {
LAB_02411154:
    if (((((uint)in_x12 & 0xc0) == 0x80) && (((uint)in_x13 & 0xc0) == 0x80)) &&
       (((in_x10 & 7) << 0x12 | (in_x14 & 0x3f) << 0xc | (in_x12 & 0x3f) << 6 | in_x13 & 0x3f) <=
        param_5)) {
      for (param_1 = param_1 + 4; param_1 < param_3; param_1 = param_1 + 1) {
        while( true ) {
          bVar2 = param_4 <= in_x9;
          in_x9 = in_x9 + 1;
          if (bVar2) goto LAB_024111a0;
          bVar3 = *param_1;
          in_x10 = (ulong)bVar3;
          if (-1 < (char)bVar3) break;
          if (bVar3 < 0xc2) goto LAB_024111a0;
          if (bVar3 < 0xe0) {
            if ((((long)param_3 - (long)param_1 < 2) || ((param_1[1] & 0xc0) != 0x80)) ||
               (param_5 < ((ulong)param_1[1] & 0x3f | (in_x10 & 0x1f) << 6))) goto LAB_024111a0;
            param_1 = param_1 + 2;
          }
          else {
            if (0xef < bVar3) {
              if ((0xf4 < bVar3) || ((long)param_3 - (long)param_1 < 4)) goto LAB_024111a0;
              bVar1 = param_1[1];
              in_x14 = (ulong)bVar1;
              in_x12 = (ulong)param_1[2];
              in_x13 = (ulong)param_1[3];
              if (bVar3 == 0xf4) {
                uVar4 = bVar1 & 0xf0;
                goto LAB_0241114c;
              }
              if (bVar3 != 0xf0) goto code_r0x02411148;
              if ((bVar1 + 0x70 & 0xff) < 0x30) goto LAB_02411154;
              goto LAB_024111a0;
            }
            if ((long)param_3 - (long)param_1 < 3) goto LAB_024111a0;
            bVar1 = param_1[1];
            if (bVar3 == 0xed) {
              bVar3 = bVar1 & 0xe0;
LAB_02411104:
              if (bVar3 != 0x80) goto LAB_024111a0;
            }
            else {
              if (bVar3 != 0xe0) {
                bVar3 = bVar1 & 0xc0;
                goto LAB_02411104;
              }
              if ((bVar1 & 0xe0) != 0xa0) goto LAB_024111a0;
            }
            if (((param_1[2] & 0xc0) != 0x80) ||
               (param_5 < ((in_x10 & 0xf) << 0xc | ((ulong)bVar1 & 0x3f) << 6 |
                          (ulong)param_1[2] & 0x3f))) goto LAB_024111a0;
            param_1 = param_1 + 3;
          }
          if (param_3 <= param_1) goto LAB_024111a0;
        }
        if (param_5 < in_x10) break;
      }
    }
  }
LAB_024111a0:
  return (int)param_1 - param_2;
}

