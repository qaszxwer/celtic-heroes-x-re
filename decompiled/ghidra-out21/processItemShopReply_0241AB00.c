
void processItemShopReply
               (undefined4 *param_1,undefined4 *param_2,
               basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *param_3,undefined8 param_4,undefined8 param_5,char param_6,byte param_7)

{
  undefined4 *puVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  undefined4 uVar3;
  size_t __n;
  bool in_ZR;
  undefined2 uVar4;
  long in_x9;
  long lVar5;
  long lVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  long in_x10;
  long lVar9;
  undefined4 *in_x11;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint unaff_w20;
  
  if (!in_ZR) {
    in_x10 = in_x9;
    param_1 = in_x11;
  }
  if (in_x10 != 3) {
    puVar1 = param_1 + in_x10;
    if (in_x10 == 4) {
      uVar3 = puVar1[-1];
      __n = (long)(puVar1 + -1) - (long)param_1;
      if (__n != 0) {
        memmove((void *)((long)puVar1 - __n),param_1,__n);
      }
      *param_1 = uVar3;
    }
    else {
      lVar5 = in_x10 * 4 + -0xc;
      if (lVar5 == 0xc) {
        uVar3 = *param_1;
        *param_1 = param_1[3];
        param_1[3] = uVar3;
        if (param_1 + 4 != puVar1) {
          uVar3 = param_1[1];
          param_1[1] = param_1[4];
          param_1[4] = uVar3;
          if (param_1 + 5 != puVar1) {
            uVar3 = param_1[2];
            param_1[2] = param_1[5];
            param_1[5] = uVar3;
          }
        }
      }
      else {
        lVar6 = 3;
        lVar5 = lVar5 >> 2;
        do {
          lVar9 = lVar5;
          lVar5 = 0;
          if (lVar9 != 0) {
            lVar5 = lVar6 / lVar9;
          }
          lVar5 = lVar6 - lVar5 * lVar9;
          lVar6 = lVar9;
        } while (lVar5 != 0);
        puVar7 = param_1 + lVar9;
        do {
          puVar8 = puVar7 + -1;
          uVar3 = *puVar8;
          puVar10 = puVar8;
          puVar7 = puVar7 + 2;
          do {
            puVar11 = puVar7;
            lVar5 = (long)puVar1 - (long)puVar11 >> 2;
            *puVar10 = *puVar11;
            puVar7 = puVar11 + 3;
            if (lVar5 < 4) {
              puVar7 = param_1 + (3 - lVar5);
            }
            puVar10 = puVar11;
          } while (puVar7 != puVar8);
          *puVar11 = uVar3;
          puVar7 = puVar8;
        } while (puVar8 != param_1);
      }
    }
  }
  if (param_7 < 2) {
    if (param_7 == 0) {
      *param_2 = (int)DAT_00e2ce58;
      if (param_6 == '\0') {
        return;
      }
      if (param_6 == '\x02') {
        return;
      }
      if (param_6 != '\x01') goto LAB_0241ae8c;
      if ((unaff_w20 & 1) != 0) {
        return;
      }
      goto LAB_0241af44;
    }
    if (param_7 != 1) goto LAB_0241ae8c;
    *(undefined1 *)param_2 = 3;
    *(undefined1 *)((long)param_2 + 3) = 2;
    if (param_6 == '\x02') {
      uVar4 = 0x401;
      goto LAB_0241afb4;
    }
    if (param_6 != '\x01') {
      if (param_6 == '\0') {
        *(undefined2 *)((long)param_2 + 1) = 4;
        return;
      }
      goto LAB_0241ae8c;
    }
    uVar4 = 4;
  }
  else {
    if (param_7 == 2) {
      *(undefined1 *)param_2 = 4;
      *(undefined1 *)((long)param_2 + 3) = 3;
      if (param_6 != '\x02') {
        if (param_6 == '\x01') {
          if ((unaff_w20 & 1) == 0) {
            std::__ndk1::
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::insert(param_3,0,1,L' ');
          }
          goto LAB_0241ae20;
        }
LAB_0241ae1c:
        if (param_6 == '\0') {
LAB_0241ae20:
          *(undefined2 *)((long)param_2 + 1) = 0x200;
          return;
        }
LAB_0241ae8c:
        *param_2 = (int)DAT_00e2c778;
        return;
      }
LAB_0241aeb4:
      uVar4 = 0x102;
LAB_0241afb4:
      *(undefined2 *)((long)param_2 + 1) = uVar4;
      if (unaff_w20 == 0) {
        return;
      }
      pbVar2 = param_3 + 4;
      if (((byte)*param_3 & 1) != 0) {
        pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   **)(param_3 + 0x10);
      }
      FUN_0241d6e4(param_3,pbVar2);
      return;
    }
    if (param_7 == 3) {
      *(undefined1 *)param_2 = 4;
      *(undefined1 *)((long)param_2 + 3) = 2;
      if (param_6 != '\x02') {
        if (param_6 == '\x01') {
          uVar4 = 0x301;
          goto LAB_0241afb4;
        }
        if (param_6 == '\0') {
          *(undefined2 *)((long)param_2 + 1) = 0x300;
          return;
        }
        goto LAB_0241ae8c;
      }
      uVar4 = 3;
    }
    else {
      if (param_7 != 4) goto LAB_0241ae8c;
      *(undefined1 *)param_2 = 4;
      *(undefined1 *)((long)param_2 + 3) = 3;
      if (param_6 == '\x02') goto LAB_0241aeb4;
      if (param_6 != '\x01') goto LAB_0241ae1c;
      uVar4 = 0x200;
    }
  }
  *(undefined2 *)((long)param_2 + 1) = uVar4;
  if ((unaff_w20 & 1) != 0) {
    return;
  }
LAB_0241af44:
  std::__ndk1::
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::insert
            (param_3,0,1,L' ');
  return;
}

