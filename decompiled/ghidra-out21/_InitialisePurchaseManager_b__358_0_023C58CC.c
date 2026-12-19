
ulong * _InitialisePurchaseManager_b__358_0
                  (ulong *param_1,ulong *param_2,ulong *param_3,long param_4)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong auStack_e0 [16];
  
  uVar2 = DAT_055f14c0;
  uVar9 = DAT_053c4bf0;
  uVar13 = *(ulong *)(DAT_055f17a8 + param_4 * 0x10);
  auStack_e0[1] = 0;
  auStack_e0[0] = 0;
  auStack_e0[3] = 0;
  auStack_e0[2] = 0;
  auStack_e0[5] = 0;
  auStack_e0[4] = 0;
  auStack_e0[7] = 0;
  auStack_e0[6] = 0;
  auStack_e0[9] = 0;
  auStack_e0[8] = 0;
  auStack_e0[0xb] = 0;
  auStack_e0[10] = 0;
  auStack_e0[0xd] = 0;
  auStack_e0[0xc] = 0;
  auStack_e0[0xf] = 0;
  auStack_e0[0xe] = 0;
  if (uVar13 != 0) {
    puVar6 = param_1;
    do {
      if ((uVar13 & 1) != 0) {
        uVar11 = *puVar6;
        if ((uVar9 <= uVar11) && (uVar11 <= uVar2)) {
          uVar3 = uVar11 >> 0xc & 7;
          if (auStack_e0[uVar3 * 2] == uVar11 >> 0xc) {
            uVar3 = auStack_e0[uVar3 * 2 + 1];
          }
          else {
            uVar3 = FUN_023bc634(uVar11);
            if (uVar3 == 0) goto LAB_023c5a14;
          }
          uVar4 = uVar11 >> 4 & 0xff;
          uVar7 = (ulong)*(ushort *)(*(long *)(uVar3 + 0x30) + uVar4 * 2);
          if ((uVar11 & 0xf) == 0 && uVar7 == 0) {
            uVar8 = uVar11;
          }
          else if ((*(byte *)(uVar3 + 0x19) >> 5 & 1) == 0) {
            uVar8 = uVar11 & 0xf | uVar7 << 4;
            if ((&DAT_053e3f90)[uVar8] == '\0') goto LAB_023c5ac8;
            uVar4 = uVar4 - uVar7;
            uVar8 = uVar11 - uVar8;
          }
          else {
            uVar8 = *(ulong *)(uVar3 + 0x10);
            if ((uVar11 - uVar8 == (uVar11 & 0xfff)) && ((&DAT_053e3f90)[uVar11 & 0xfff] == '\0')) {
LAB_023c5ac8:
              if (DAT_053c4b80 == 0) {
                FUN_023bb750(uVar11);
              }
              else {
                FUN_023bb7fc(uVar11);
              }
              goto LAB_023c5a14;
            }
            uVar4 = 0;
          }
          uVar11 = 1L << (uVar4 & 0x3f);
          uVar7 = *(ulong *)(uVar3 + 0x40 + (uVar4 >> 6) * 8);
          if ((uVar11 & uVar7) == 0) {
            lVar10 = *(long *)(uVar3 + 0x38);
            uVar12 = *(ulong *)(uVar3 + 0x28);
            *(ulong *)(uVar3 + 0x40 + (uVar4 >> 6) * 8) = uVar11 | uVar7;
            *(long *)(uVar3 + 0x38) = lVar10 + 1;
            if (uVar12 != 0) {
              puVar5 = param_2 + 2;
              if (param_3 <= puVar5) {
                DAT_055f15f0 = 5;
                DAT_055f1620 = 1;
                if (DAT_053deaa8 != 0) {
                  FUN_023bb5f4("Mark stack overflow; current size = %lu entries\n",DAT_055f15d0);
                }
                puVar5 = param_2 + -0x3fe;
              }
              *puVar5 = uVar8;
              puVar5[1] = uVar12;
              param_2 = puVar5;
            }
          }
        }
      }
LAB_023c5a14:
      puVar6 = puVar6 + 1;
      bVar1 = 1 < uVar13;
      uVar13 = uVar13 >> 1;
    } while (bVar1);
  }
  puVar6 = param_2;
  if (*(int *)(DAT_055f17a8 + param_4 * 0x10 + 8) != 0) {
    puVar6 = param_2 + 2;
    if (param_3 <= puVar6) {
      DAT_055f15f0 = 5;
      DAT_055f1620 = 1;
      if (DAT_053deaa8 != 0) {
        FUN_023bb5f4("Mark stack overflow; current size = %lu entries\n",DAT_055f15d0);
      }
      puVar6 = param_2 + -0x3fe;
    }
    uVar9 = (ulong)DAT_055f17c0;
    *puVar6 = (ulong)(param_1 + 0x40);
    puVar6[1] = (param_4 * 0x40 + 0x40U | uVar9) << 2 | 2;
  }
  return puVar6;
}

