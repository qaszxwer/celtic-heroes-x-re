
ulong * _InitialisePurchaseManager_b__358_2(ulong param_1)

{
  undefined *in_x5;
  undefined8 *in_x6;
  long in_x7;
  ulong uVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long in_x13;
  ulong *unaff_x19;
  long unaff_x20;
  ulong *unaff_x21;
  ulong *unaff_x22;
  long unaff_x23;
  ulong uVar8;
  ulong unaff_x24;
  undefined *unaff_x25;
  ulong unaff_x26;
  ulong unaff_x27;
  ulong unaff_x28;
  long unaff_x29;
  undefined **unaff_x30;
  
  do {
    uVar5 = unaff_x27;
    if (param_1 != 0) goto LAB_023c599c;
    while( true ) {
      do {
        unaff_x27 = uVar5 >> 1;
        unaff_x19 = unaff_x19 + 1;
        if (uVar5 < 2) {
          puVar2 = unaff_x21;
          if (*(int *)(*(long *)(unaff_x25 + 0x7a8) + unaff_x20 * 0x10 + 8) != 0) {
            puVar2 = unaff_x21 + 2;
            if (unaff_x22 <= puVar2) {
              DAT_055f15f0 = 5;
              DAT_055f1620 = 1;
              if (DAT_053deaa8 != 0) {
                FUN_023bb5f4("Mark stack overflow; current size = %lu entries\n",DAT_055f15d0);
              }
              puVar2 = unaff_x21 + -0x3fe;
            }
            uVar5 = (ulong)DAT_055f17c0;
            *puVar2 = in_x13 + 0x200;
            puVar2[1] = (unaff_x20 * 0x40 + 0x40U | uVar5) << 2 | 2;
          }
          return puVar2;
        }
        uVar5 = unaff_x27;
      } while ((((unaff_x27 & 1) == 0) || (unaff_x24 = *unaff_x19, unaff_x24 < unaff_x28)) ||
              (unaff_x26 < unaff_x24));
      puVar2 = (ulong *)(unaff_x29 + (unaff_x24 >> 0xc & 7) * 0x10);
      if (*puVar2 != unaff_x24 >> 0xc) break;
      param_1 = puVar2[1];
LAB_023c599c:
      uVar1 = unaff_x24 >> 4 & 0xff;
      uVar3 = (ulong)*(ushort *)(*(long *)(param_1 + 0x30) + uVar1 * 2);
      uVar5 = unaff_x27;
      if ((unaff_x24 & 0xf) == 0 && uVar3 == 0) {
        uVar4 = unaff_x24;
LAB_023c59b8:
        uVar3 = unaff_x23 << (uVar1 & 0x3f);
        uVar6 = *(ulong *)(param_1 + 0x40 + (uVar1 >> 6) * 8);
        if ((uVar3 & uVar6) == 0) {
          lVar7 = *(long *)(param_1 + 0x38);
          uVar8 = *(ulong *)(param_1 + 0x28);
          *(ulong *)(param_1 + 0x40 + (uVar1 >> 6) * 8) = uVar3 | uVar6;
          *(long *)(param_1 + 0x38) = lVar7 + 1;
          if (uVar8 != 0) {
            puVar2 = unaff_x21 + 2;
            if (unaff_x22 <= puVar2) {
              DAT_055f15f0 = 5;
              DAT_055f1620 = (undefined4)unaff_x23;
              if (DAT_053deaa8 != 0) {
                FUN_023bb5f4("Mark stack overflow; current size = %lu entries\n",
                             *(undefined8 *)(in_x5 + 0x5d0));
                unaff_x30 = &PTR_FUN_053c4000;
                in_x7 = 0x54e0;
                in_x6 = &DAT_053deab0;
                in_x5 = &DAT_055f1000;
                unaff_x25 = &DAT_055f1000;
              }
              puVar2 = unaff_x21 + -0x3fe;
            }
            *puVar2 = uVar4;
            puVar2[1] = uVar8;
            unaff_x21 = puVar2;
          }
        }
      }
      else {
        if ((*(byte *)(param_1 + 0x19) >> 5 & 1) != 0) {
          uVar4 = *(ulong *)(param_1 + 0x10);
          if ((unaff_x24 - uVar4 == (unaff_x24 & 0xfff)) &&
             (*(char *)((long)in_x6 + in_x7 + (unaff_x24 & 0xfff)) == '\0')) goto LAB_023c5ac8;
          uVar1 = 0;
          goto LAB_023c59b8;
        }
        uVar4 = unaff_x24 & 0xf | uVar3 << 4;
        if (*(char *)((long)in_x6 + in_x7 + uVar4) != '\0') {
          uVar1 = uVar1 - uVar3;
          uVar4 = unaff_x24 - uVar4;
          goto LAB_023c59b8;
        }
LAB_023c5ac8:
        if (*(int *)(unaff_x30 + 0x170) == 0) {
          FUN_023bb750(unaff_x24);
        }
        else {
          FUN_023bb7fc(unaff_x24);
        }
        unaff_x25 = &DAT_055f1000;
        in_x5 = &DAT_055f1000;
        in_x6 = &DAT_053deab0;
        in_x7 = 0x54e0;
        unaff_x30 = &PTR_FUN_053c4000;
      }
    }
    param_1 = FUN_023bc634(unaff_x24);
    unaff_x30 = &PTR_FUN_053c4000;
    in_x7 = 0x54e0;
    in_x6 = &DAT_053deab0;
    in_x5 = &DAT_055f1000;
  } while( true );
}

