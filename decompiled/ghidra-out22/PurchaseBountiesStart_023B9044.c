
undefined8 * PurchaseBountiesStart(void)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long unaff_x19;
  long unaff_x20;
  undefined8 *unaff_x21;
  undefined8 *puVar5;
  undefined8 *unaff_x22;
  long unaff_x23;
  ulong unaff_x24;
  undefined8 *unaff_x25;
  ulong unaff_x26;
  undefined8 uVar6;
  
  do {
    uVar2 = FUN_0236B4E8(unaff_x20 + 1,unaff_x25[2],unaff_x25[4]);
    uVar3 = unaff_x26;
    puVar1 = unaff_x25 + 4;
    if ((uVar2 & 1) == 0) {
      uVar3 = unaff_x24;
      puVar1 = unaff_x22;
    }
    puVar5 = unaff_x21;
    unaff_x21 = puVar1;
    while( true ) {
      uVar6 = *unaff_x21;
      puVar5[1] = unaff_x21[1];
      *puVar5 = uVar6;
      if (unaff_x23 < (long)uVar3) {
        return unaff_x21;
      }
      lVar4 = uVar3 * 2;
      unaff_x25 = unaff_x21 + uVar3 * 2;
      uVar3 = uVar3 << 1 | 1;
      unaff_x26 = lVar4 + 2;
      unaff_x22 = unaff_x25 + 2;
      unaff_x24 = uVar3;
      if ((long)unaff_x26 < unaff_x19) break;
      puVar5 = unaff_x21;
      unaff_x21 = unaff_x22;
    }
  } while( true );
}

