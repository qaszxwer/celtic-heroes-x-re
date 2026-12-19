
undefined8 PerformanceLog_22006(ulong param_1)

{
  int iVar1;
  ulong *puVar2;
  long lVar3;
  long in_x9;
  ulong *puVar4;
  long lVar5;
  ulong *puVar6;
  long *unaff_x19;
  ulong unaff_x20;
  ulong unaff_x21;
  ulong *unaff_x23;
  ulong uVar7;
  long unaff_x24;
  
  if ((ulong)(in_x9 << (param_1 & 0x3f)) < (ulong)unaff_x19[2]) {
    OnApplicationQuit();
    param_1 = unaff_x19[1];
    if (DAT_053deaa8 != 0) {
      FUN_023BB5F4("Grew %s table to %u entries\n");
      param_1 = *unaff_x23;
    }
  }
  uVar7 = (unaff_x21 >> (param_1 + 3 & 0x3f) ^ unaff_x21 >> 3) &
          (-1L << (param_1 & 0x3f) ^ 0xffffffffffffffffU);
  for (puVar2 = *(ulong **)(*unaff_x19 + uVar7 * 8); puVar2 != (ulong *)0x0;
      puVar2 = (ulong *)puVar2[1]) {
    if ((*puVar2 ^ unaff_x21) == 0xffffffffffffffff) {
      iVar1 = *(int *)(unaff_x24 + 0xfa8);
      puVar2[2] = ~unaff_x20;
      if (iVar1 == 0) {
        return 1;
      }
      DAT_055f0fb0 = 0;
      return 1;
    }
  }
  puVar2 = (ulong *)FUN_023BC47C(0x18,1);
  if (puVar2 == (ulong *)0x0) {
    if (*(int *)(unaff_x24 + 0xfa8) != 0) {
      DAT_055f0fb0 = 0;
    }
    puVar2 = (ulong *)(*(code *)PTR_FUN_053C4B98)(0x18);
    if (puVar2 == (ulong *)0x0) {
      return 2;
    }
    if ((*(int *)(unaff_x24 + 0xfa8) != 0) && (iVar1 = FUN_0243BF30(1,&DAT_055f0fb0), iVar1 != 0)) {
      FUN_023BC07C();
    }
    lVar3 = *unaff_x19;
    uVar7 = (unaff_x21 >> (unaff_x19[1] + 3U & 0x3f) ^ unaff_x21 >> 3) &
            (-1L << (unaff_x19[1] & 0x3fU) ^ 0xffffffffffffffffU);
    puVar4 = *(ulong **)(lVar3 + uVar7 * 8);
    if (puVar4 != (ulong *)0x0) {
      puVar6 = puVar4;
      do {
        if ((*puVar6 ^ unaff_x21) == 0xffffffffffffffff) {
          iVar1 = *(int *)(unaff_x24 + 0xfa8);
          puVar6[2] = ~unaff_x20;
          if (iVar1 != 0) {
            DAT_055f0fb0 = 0;
          }
          FUN_023C13E0(puVar2);
          return 1;
        }
        puVar6 = (ulong *)puVar6[1];
      } while (puVar6 != (ulong *)0x0);
    }
  }
  else {
    lVar3 = *unaff_x19;
    puVar4 = *(ulong **)(lVar3 + uVar7 * 8);
  }
  puVar2[2] = ~unaff_x20;
  iVar1 = DAT_055f0fb8;
  lVar5 = unaff_x19[2];
  *puVar2 = ~unaff_x21;
  puVar2[1] = (ulong)puVar4;
  *(ulong **)(lVar3 + uVar7 * 8) = puVar2;
  unaff_x19[2] = lVar5 + 1;
  if (iVar1 != 0) {
    uVar7 = *unaff_x19 + uVar7 * 8;
    FUN_0243C140(1L << (uVar7 >> 0xc & 0x3f),&DAT_05424f90 + (uVar7 >> 0x12 & 0x7fff) * 8);
  }
  if (*(int *)(unaff_x24 + 0xfa8) != 0) {
    DAT_055f0fb0 = 0;
  }
  if (iVar1 != 0) {
    FUN_0243C140(1L << ((ulong)puVar2 >> 0xc & 0x3f),
                 &DAT_05424f90 + ((ulong)puVar2 >> 0x12 & 0x7fff) * 8);
  }
  return 0;
}

