
undefined8 SetUpForMail(void)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long unaff_x19;
  ulong unaff_x20;
  
  lVar3 = thunk_FUN_02388EE4();
  FUN_03EADB68(lVar3,0);
  if ((unaff_x20 & 1) == 0) {
    if (lVar3 == 0) goto LAB_02482184;
    puVar7 = (undefined8 *)PTR_DAT_05092f40;
  }
  else {
    if (lVar3 == 0) goto LAB_02482184;
    *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)PTR_DAT_05092f30;
    thunk_DrawStatusPanel();
    puVar7 = (undefined8 *)PTR_DAT_05092f38;
  }
  *(undefined8 *)(lVar3 + 0x20) = *puVar7;
  thunk_DrawStatusPanel();
  lVar8 = *(long *)(unaff_x19 + 0x10);
  *(int *)(unaff_x19 + 0x1c) = *(int *)(unaff_x19 + 0x1c) + 1;
  if (lVar8 != 0) {
    uVar1 = *(uint *)(unaff_x19 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)(unaff_x19 + 0x18) = uVar1 + 1;
      plVar4 = (long *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
      *plVar4 = lVar3;
      thunk_DrawStatusPanel(plVar4,lVar3);
    }
    else {
      FUN_03AA5C54();
    }
    puVar2 = PTR_DAT_05092ee0;
    uVar5 = FUN_03AA782C();
    uVar6 = thunk_FUN_02388EE4(*(undefined8 *)puVar2);
    FUN_02481BC0(uVar6,uVar5,0);
    return uVar6;
  }
LAB_02482184:
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

