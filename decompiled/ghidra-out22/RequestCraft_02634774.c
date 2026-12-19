
void RequestCraft(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long unaff_x19;
  undefined8 uVar8;
  long *unaff_x21;
  
  lVar5 = FUN_04A6A214(param_1,param_2,0);
  if (lVar5 != 0) {
    uVar6 = FUN_04A50B08(lVar5,0);
    if (*(int *)(*unaff_x21 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x21);
    }
    FUN_04A5CF48(uVar6,0);
    puVar1 = PTR_DAT_050951d0;
    if (*(long *)(unaff_x19 + 0x88) != 0) {
      uVar8 = *(undefined8 *)(unaff_x19 + 0x50);
      uVar6 = FUN_04A54DF0(*(long *)(unaff_x19 + 0x88),0);
      if (*(int *)(*unaff_x21 + 0xe4) == 0) {
        thunk_FUN_023AB0D0(*unaff_x21);
      }
      puVar3 = PTR_DAT_0509ed38;
      lVar5 = FUN_02B24FCC(uVar8,uVar6,*(undefined8 *)puVar1);
      if (*(char *)(unaff_x19 + 0x20) == '\0') {
        if (lVar5 == 0) goto LAB_0263499c;
        uVar6 = FUN_02AEB734(lVar5,*(undefined8 *)puVar3);
        FUN_026349A0(uVar6,uVar6,*(undefined8 *)(unaff_x19 + 0xa0));
        FUN_02634A64();
        puVar1 = PTR_DAT_05094d88;
        lVar7 = *(long *)PTR_DAT_05094d88;
        if (*(int *)(lVar7 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
          lVar7 = *(long *)puVar1;
        }
        if (((**(long **)(lVar7 + 0xb8) == 0) || (*(long *)(unaff_x19 + 0xa0) == 0)) ||
           (lVar7 = *(long *)(**(long **)(lVar7 + 0xb8) + 0x200), lVar7 == 0)) goto LAB_0263499c;
        FUN_027C5D10(lVar7,*(undefined4 *)(*(long *)(unaff_x19 + 0xa0) + 0x18),1,0);
      }
      else {
        if ((lVar5 == 0) || (lVar7 = FUN_02AEB734(lVar5,*(undefined8 *)puVar3), lVar7 == 0))
        goto LAB_0263499c;
        FUN_0265740C(lVar7,*(undefined8 *)(unaff_x19 + 0x58),0);
        lVar7 = FUN_02AEB734(lVar5,*(undefined8 *)puVar3);
        if (lVar7 == 0) goto LAB_0263499c;
        FUN_0265740C(lVar7,*(undefined8 *)(unaff_x19 + 0x58),0);
        lVar7 = FUN_02AEB734(lVar5,*(undefined8 *)puVar3);
        if (lVar7 == 0) goto LAB_0263499c;
        FUN_0265740C(lVar7,*(undefined8 *)(unaff_x19 + 0x58),0);
        lVar7 = FUN_02AEB734(lVar5,*(undefined8 *)puVar3);
        if (lVar7 == 0) goto LAB_0263499c;
        FUN_026575E0(lVar7,*(undefined8 *)(unaff_x19 + 0x68),0);
      }
      puVar2 = PTR_DAT_0509a618;
      puVar1 = PTR_DAT_05095aa0;
      uVar6 = FUN_02AEB734(lVar5,*(undefined8 *)PTR_DAT_05095aa0);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        thunk_FUN_023AB0D0(*(long *)puVar2);
      }
      FUN_04DBF03C(uVar6,0);
      lVar5 = FUN_02AEB734(lVar5,*(undefined8 *)puVar3);
      if ((*(long *)(unaff_x19 + 0x80) != 0) &&
         (uVar6 = FUN_02AEB734(*(long *)(unaff_x19 + 0x80),*(undefined8 *)puVar1), lVar5 != 0)) {
        iVar4 = FUN_02657734(lVar5,0);
        FUN_026F219C((float)iVar4,uVar6,0);
        return;
      }
    }
  }
LAB_0263499c:
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

