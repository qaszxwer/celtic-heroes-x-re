
void BuyTokenVendorItem_vtable_target(void)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long unaff_x19;
  long *plVar5;
  long unaff_x20;
  long lVar6;
  long unaff_x21;
  undefined8 *puVar7;
  long unaff_x22;
  undefined8 *puVar8;
  
  puVar7 = *(undefined8 **)(unaff_x21 + 0x180);
  puVar8 = *(undefined8 **)(unaff_x22 + 0x188);
  plVar5 = *(long **)(unaff_x19 + 0x910);
  if ((*(byte *)(unaff_x20 + 0xb36) & 1) == 0) {
    FUN_0234B264(PTR_DAT_050916a8);
    FUN_0234B264(PTR_DAT_05094790);
    FUN_0234B264(PTR_DAT_05091910);
    FUN_0234B264(PTR_DAT_05099188);
    FUN_0234B264(PTR_DAT_05099190);
    FUN_0234B264(PTR_DAT_05099180);
    FUN_0234B264(PTR_DAT_05099198);
    *(undefined1 *)(unaff_x20 + 0xb36) = 1;
  }
  lVar2 = FUN_02BF9AB4(*puVar7,*puVar8);
  if (*(int *)(*plVar5 + 0xe4) == 0) {
    thunk_FUN_023AB0D0(*plVar5);
  }
  uVar3 = FUN_04A53CE8(lVar2,0,0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  if (lVar2 != 0) {
    if (*(char *)(lVar2 + 0x28) != '\0') {
      lVar6 = *(long *)(lVar2 + 0x18);
      if (lVar6 == 0) goto LAB_02541c0c;
      uVar3 = FUN_03CE1D90(lVar6,**(undefined8 **)(*(long *)(PTR_DAT_050914b8 + 0x90) + 0xb8),0);
      puVar1 = PTR_DAT_05094790;
      if ((uVar3 & 1) == 0) {
        if (*(int *)(*(long *)PTR_DAT_05094790 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
        }
        lVar4 = FUN_02522D18();
        if (lVar4 == 0) goto LAB_02541c0c;
        FUN_02522EBC(lVar4,lVar6);
        *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8) = *(undefined8 *)PTR_DAT_05099198;
        thunk_DrawStatusPanel();
      }
      else {
        if (*(int *)(*(long *)PTR_DAT_050916a8 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
        }
        FUN_049DA7D8(*(undefined8 *)PTR_DAT_05099190,0);
      }
    }
    if (*(char *)(lVar2 + 0x2b) != '\0') {
      if (*(int *)(*(long *)PTR_DAT_05094790 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      lVar6 = FUN_02522D18();
      if (lVar6 == 0) goto LAB_02541c0c;
      FUN_0252A070(lVar6,1);
    }
    if (*(char *)(lVar2 + 0x2c) == '\0') {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_05094790 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    lVar2 = FUN_02522D18();
    if (lVar2 != 0) {
      FUN_02522DC8();
      return;
    }
  }
LAB_02541c0c:
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

