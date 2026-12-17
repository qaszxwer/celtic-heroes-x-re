
void SendPurchaseCustomisationRequest(void)

{
  undefined4 uVar1;
  char cVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long unaff_x19;
  long *unaff_x21;
  long *plVar7;
  
  lVar4 = FUN_03aa62b0();
  if ((lVar4 == 0) ||
     ((*(char *)(unaff_x19 + 0x20) == '\0' &&
      (*(long *)(unaff_x19 + 0xa0) == *(long *)(lVar4 + 0x10))))) {
    return;
  }
  plVar7 = (long *)(unaff_x19 + 0xa8);
  *plVar7 = *unaff_x21;
  thunk_DrawStatusPanel(plVar7);
  if (((*plVar7 != 0) && (lVar5 = FUN_02aeb734(*plVar7,*(undefined8 *)PTR_DAT_0509ec10), lVar5 != 0)
      ) && (*(long *)(lVar5 + 0x40) != 0)) {
    lVar5 = *(long *)(*(long *)(lVar5 + 0x40) + 0x100);
    uVar6 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05095d60);
    FUN_04a6da98();
    if (lVar5 != 0) {
      FUN_04a6db68(lVar5,uVar6,0);
      if (*(char *)(unaff_x19 + 0x20) == '\0') {
        plVar7 = (long *)(unaff_x19 + 0xa0);
        *plVar7 = *(long *)(lVar4 + 0x10);
        thunk_DrawStatusPanel(plVar7);
        puVar3 = PTR_DAT_0509ec68;
        if (*plVar7 == 0) goto LAB_02634244;
        uVar1 = *(undefined4 *)(*plVar7 + 0x18);
        lVar4 = *(long *)PTR_DAT_0509ec68;
        if (*(int *)(lVar4 + 0xe4) == 0) {
          thunk_FUN_023ab0d0();
          lVar4 = *(long *)puVar3;
        }
        cVar2 = *(char *)(unaff_x19 + 0x20);
        **(undefined4 **)(lVar4 + 0xb8) = uVar1;
        if (cVar2 == '\0') {
          FUN_026346b4();
        }
      }
      if (*(long *)(unaff_x19 + 0x90) != 0) {
        FUN_04dc9428(0,0x3f800000,*(long *)(unaff_x19 + 0x90),0);
        return;
      }
    }
  }
LAB_02634244:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

