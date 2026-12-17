
void SendBuyOutMessage(void)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  long unaff_x19;
  undefined8 *unaff_x20;
  long lVar5;
  long *unaff_x21;
  long lVar6;
  undefined8 uVar7;
  undefined8 *unaff_x24;
  undefined8 *unaff_x25;
  
  FUN_02634004();
  if ((*(long *)(unaff_x19 + 0x98) == 0) ||
     (lVar2 = FUN_03aa5984(*(long *)(unaff_x19 + 0x98),0,*unaff_x20), lVar2 == 0))
  goto LAB_02633c3c;
  FUN_02634248();
  if (*(long *)(unaff_x19 + 0x98) == 0) goto LAB_02633c3c;
  if (*(int *)(*(long *)(unaff_x19 + 0x98) + 0x18) < 1) goto LAB_02633be8;
  lVar2 = *unaff_x21;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
    lVar2 = *unaff_x21;
  }
  puVar1 = PTR_DAT_0509ec98;
  if (**(int **)(lVar2 + 0xb8) == -1) goto LAB_02633be8;
  lVar5 = *(long *)(unaff_x19 + 0x98);
  lVar2 = *(long *)PTR_DAT_0509ec98;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
    lVar2 = *(long *)puVar1;
  }
  puVar4 = *(undefined8 **)(lVar2 + 0xb8);
  lVar6 = puVar4[1];
  if (lVar6 == 0) {
    if (*(int *)(lVar2 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
      puVar4 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar7 = *puVar4;
    lVar6 = thunk_FUN_02388ee4(*unaff_x25);
    FUN_02eac80c(lVar6,uVar7,*(undefined8 *)PTR_DAT_0509ec80,0);
    plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar3 = lVar6;
    thunk_DrawStatusPanel(plVar3,lVar6);
  }
  if (lVar5 == 0) goto LAB_02633c3c;
  lVar2 = FUN_03aa62b0(lVar5,lVar6,*unaff_x24);
  puVar1 = PTR_DAT_0509ec08;
  if (lVar2 == 0) {
LAB_02633b94:
    if ((*(long *)(unaff_x19 + 0x98) == 0) ||
       (lVar2 = FUN_03aa5984(*(long *)(unaff_x19 + 0x98),0,*(undefined8 *)PTR_DAT_0509ec08),
       lVar2 == 0)) {
LAB_02633c3c:
                    /* WARNING: Subroutine does not return */
      FUN_0234b518();
    }
    FUN_02634004();
    if ((*(long *)(unaff_x19 + 0x98) == 0) ||
       (lVar2 = FUN_03aa5984(*(long *)(unaff_x19 + 0x98),0,*(undefined8 *)puVar1), lVar2 == 0))
    goto LAB_02633c3c;
  }
  else {
    if (*(long *)(lVar2 + 0x10) == 0) goto LAB_02633c3c;
    if (*(char *)(*(long *)(lVar2 + 0x10) + 0x1c) == '\0') goto LAB_02633b94;
    FUN_02634004();
  }
  FUN_02634248();
LAB_02633be8:
  func_0x026332d8();
  return;
}

