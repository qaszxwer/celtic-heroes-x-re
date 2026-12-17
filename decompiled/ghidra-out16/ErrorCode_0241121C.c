
undefined8
ErrorCode(undefined8 param_1,undefined8 param_2,uint *param_3,uint *param_4,undefined8 *param_5,
         byte *param_6,long param_7,long *param_8)

{
  byte bVar1;
  uint in_w8;
  uint in_w9;
  uint in_w10;
  
  do {
    bVar1 = (byte)in_w9;
    if (in_w9 < 0x80) {
      if (param_7 - (long)param_6 < 1) goto LAB_02411314;
      *param_6 = bVar1;
      param_6 = param_6 + 1;
    }
    else if (in_w9 < 0x800) {
      if (param_7 - (long)param_6 < 2) goto LAB_02411314;
      *param_6 = (byte)(in_w9 >> 6) | 0xc0;
      param_6[1] = bVar1 & 0x3f | 0x80;
      param_6 = param_6 + 2;
    }
    else if (in_w10 == 0) {
      if (param_7 - (long)param_6 < 3) {
LAB_02411314:
        *param_5 = param_3;
        *param_8 = (long)param_6;
        return 1;
      }
      *param_6 = (byte)(in_w9 >> 0xc) | 0xe0;
      param_6[1] = (byte)(in_w9 >> 6) & 0x3f | 0x80;
      param_6[2] = bVar1 & 0x3f | 0x80;
      param_6 = param_6 + 3;
    }
    else {
      if (param_7 - (long)param_6 < 4) goto LAB_02411314;
      *param_6 = (byte)(in_w9 >> 0x12) | 0xf0;
      param_6[1] = (byte)(in_w9 >> 0xc) & 0x3f | 0x80;
      param_6[2] = (byte)(in_w9 >> 6) & 0x3f | 0x80;
      param_6[3] = bVar1 & 0x3f | 0x80;
      param_6 = param_6 + 4;
    }
    if (param_4 <= param_3 + 1) {
      *param_5 = param_3 + 1;
      *param_8 = (long)param_6;
      return 0;
    }
    param_3 = param_3 + 1;
    in_w9 = *param_3;
    in_w10 = in_w9 >> 0x10;
    if (0x10 < in_w10 || (in_w9 & 0xfffff800) == in_w8) {
      *param_5 = param_3;
      *param_8 = (long)param_6;
      return 2;
    }
  } while( true );
}

