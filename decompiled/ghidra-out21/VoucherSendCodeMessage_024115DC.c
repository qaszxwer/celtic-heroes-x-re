
undefined8
VoucherSendCodeMessage
          (ulong param_1,undefined8 param_2,undefined8 param_3,ushort *param_4,ushort *param_5,
          undefined8 *param_6,byte *param_7,long param_8,undefined8 *param_9)

{
  ushort uVar1;
  uint in_w9;
  ulong in_x10;
  ushort in_w11;
  byte in_w12;
  
  while( true ) {
    *param_7 = (byte)in_w11 | 0xc0;
    param_7[1] = in_w12 & 0xc0 | (byte)in_x10 & 0x3f;
    param_7 = param_7 + 2;
    while( true ) {
      while( true ) {
        param_4 = param_4 + 1;
        if (param_5 <= param_4) {
          *param_6 = param_4;
          *param_9 = param_7;
          return 0;
        }
        uVar1 = *param_4;
        in_x10 = (ulong)uVar1;
        if ((uVar1 & 0xf800) == in_w9 || param_1 < in_x10) {
          *param_6 = param_4;
          *param_9 = param_7;
          return 2;
        }
        if (0x7f < uVar1) break;
        if (param_8 - (long)param_7 < 1) goto LAB_0241153c;
        *param_7 = (byte)uVar1;
        param_7 = param_7 + 1;
      }
      if (uVar1 < 0x800) break;
      if (param_8 - (long)param_7 < 3) goto LAB_0241153c;
      *param_7 = (byte)(uVar1 >> 0xc) | 0xe0;
      param_7[1] = (byte)(uVar1 >> 6) & 0x3f | 0x80;
      param_7[2] = (byte)uVar1 & 0x3f | 0x80;
      param_7 = param_7 + 3;
    }
    if (param_8 - (long)param_7 < 2) break;
    in_w11 = uVar1 >> 6;
    in_w12 = 0x80;
  }
LAB_0241153c:
  *param_6 = param_4;
  *param_9 = param_7;
  return 1;
}

