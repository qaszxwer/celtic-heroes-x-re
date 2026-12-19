
bool VoucherSuccesfullyReedemedCode
               (byte *param_1,undefined8 param_2,byte *param_3,long *param_4,undefined8 param_5,
               undefined4 *param_6,long *param_7,ulong param_8)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  long lVar6;
  long in_x9;
  ulong uVar7;
  undefined4 *puVar8;
  
  if ((((2 < in_x9) && (*param_1 == 0xef)) && (param_1[1] == 0xbb)) && (param_1[2] == 0xbf)) {
    param_1 = param_1 + 3;
    *param_4 = (long)param_1;
  }
  if (param_3 <= param_1) {
    return false;
  }
  puVar5 = (undefined4 *)*param_7;
  do {
    puVar8 = puVar5;
    if (param_6 <= puVar8) break;
    bVar4 = *param_1;
    uVar2 = (uint)bVar4;
    uVar7 = (ulong)uVar2;
    if ((char)bVar4 < '\0') {
      if (uVar2 < 0xc2) {
        return (bool)2;
      }
      if (uVar2 < 0xe0) {
        if ((long)param_3 - (long)param_1 < 2) {
          return true;
        }
        if ((param_1[1] & 0xc0) != 0x80) {
          return (bool)2;
        }
        lVar6 = 2;
        uVar7 = (ulong)param_1[1] & 0x3f | (uVar7 & 0x1f) << 6;
        if (param_8 < uVar7) {
          return (bool)2;
        }
      }
      else if (uVar2 < 0xf0) {
        if ((long)param_3 - (long)param_1 < 2) {
          return true;
        }
        bVar4 = param_1[1];
        if (uVar2 == 0xed) {
          bVar3 = bVar4 & 0xe0;
joined_r0x02410e7c:
          if (bVar3 != 0x80) {
            return (bool)2;
          }
        }
        else {
          if (uVar2 != 0xe0) {
            bVar3 = bVar4 & 0xc0;
            goto joined_r0x02410e7c;
          }
          if ((bVar4 & 0xe0) != 0xa0) {
            return (bool)2;
          }
        }
        if ((long)param_3 - (long)param_1 == 2) {
          return true;
        }
        if (((param_1[2] & 0xc0) != 0x80) ||
           (uVar7 = (uVar7 & 0xf) << 0xc | ((ulong)bVar4 & 0x3f) << 6 | (ulong)param_1[2] & 0x3f,
           param_8 < uVar7)) {
          return (bool)2;
        }
        lVar6 = 3;
      }
      else {
        if (0xf4 < uVar2) {
          return (bool)2;
        }
        lVar6 = (long)param_3 - (long)param_1;
        if (lVar6 < 2) {
          return true;
        }
        bVar3 = param_1[1];
        if (uVar2 == 0xf4) {
          bVar1 = bVar3 & 0xf0;
joined_r0x02410ecc:
          if (bVar1 != 0x80) {
            return (bool)2;
          }
        }
        else {
          if (uVar2 != 0xf0) {
            bVar1 = bVar3 & 0xc0;
            goto joined_r0x02410ecc;
          }
          if (0x2f < (byte)(bVar3 + 0x70)) {
            return (bool)2;
          }
        }
        if (lVar6 == 2) {
          return true;
        }
        if ((param_1[2] & 0xc0) != 0x80) {
          return (bool)2;
        }
        if (lVar6 == 3) {
          return true;
        }
        if ((param_1[3] & 0xc0) != 0x80) {
          return (bool)2;
        }
        uVar7 = ((ulong)bVar4 & 7) << 0x12 | ((ulong)bVar3 & 0x3f) << 0xc |
                ((ulong)param_1[2] & 0x3f) << 6 | (ulong)param_1[3] & 0x3f;
        if (param_8 < uVar7) {
          return (bool)2;
        }
        lVar6 = 4;
      }
    }
    else {
      if (param_8 < bVar4) {
        return (bool)2;
      }
      lVar6 = 1;
    }
    *puVar8 = (int)uVar7;
    *param_4 = (long)(param_1 + lVar6);
    lVar6 = *param_7;
    *param_7 = lVar6 + 4;
    param_1 = (byte *)*param_4;
    puVar5 = (undefined4 *)(lVar6 + 4);
  } while (param_1 < param_3);
  return param_6 <= puVar8;
}

