
void FUN_023c145c(void)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined8 *unaff_x19;
  ulong unaff_x20;
  long unaff_x21;
  long unaff_x22;
  long unaff_x23;
  
  iVar2 = FUN_0243bf30(1,&DAT_055f0fb0);
  if (iVar2 != 0) {
    FUN_023bc07c();
  }
  plVar1 = (long *)(unaff_x23 + unaff_x22 * 0x20);
  DAT_053deb08 = DAT_053deb08 + unaff_x20;
  if ((int)unaff_x22 == 2) {
    DAT_055f13e8 = DAT_055f13e8 - unaff_x20;
  }
  if ((8 < unaff_x20) && (*(int *)((long)plVar1 + 0x1c) != 0)) {
    memset(unaff_x19 + 1,0,unaff_x20 - 8);
  }
  lVar3 = *plVar1;
  iVar2 = *(int *)(unaff_x21 + 0xfa8);
  *unaff_x19 = *(undefined8 *)(lVar3 + (unaff_x20 >> 4) * 8);
  *(undefined8 **)(lVar3 + (unaff_x20 >> 4) * 8) = unaff_x19;
  if (iVar2 != 0) {
    DAT_055f0fb0 = 0;
  }
  return;
}

