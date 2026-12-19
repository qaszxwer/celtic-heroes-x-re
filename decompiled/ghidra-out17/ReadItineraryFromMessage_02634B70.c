
void ReadItineraryFromMessage(undefined8 *param_1,long param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  long unaff_x19;
  long unaff_x20;
  ulong unaff_x22;
  undefined8 uVar8;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  
  do {
    lVar2 = FUN_03aa5984(param_2,param_3,*param_1);
    if (((*(long *)(unaff_x19 + 0x10) == 0) ||
        (lVar3 = *(long *)(*(long *)(unaff_x19 + 0x10) + 0x30), lVar3 == 0)) ||
       (lVar3 = FUN_03aa5984(lVar3,unaff_x22 & 0xffffffff,*(undefined8 *)PTR_DAT_05094d60),
       lVar2 == 0)) goto LAB_02634d18;
    if ((*(char *)(lVar2 + 0x10) != '\0') || (*(char *)(lVar2 + 0x11) != '\0')) {
      if ((unaff_x20 == 0) ||
         ((lVar4 = FUN_0265740c(), lVar4 == 0 ||
          (plVar5 = (long *)FUN_02aeba10(lVar4,*(undefined8 *)PTR_DAT_0509ed40), lVar3 == 0)))) {
LAB_02634d18:
                    /* WARNING: Subroutine does not return */
        FUN_0234b518();
      }
      uVar8 = *(undefined8 *)(lVar3 + 0x10);
      uVar6 = FUN_0274eacc(lVar3,*(undefined4 *)(lVar2 + 0x18),0);
      lVar3 = FUN_03ce417c(uVar8,*(undefined8 *)PTR_DAT_05091ac8,uVar6,0);
      if ((lVar3 == 0) ||
         ((uVar7 = FUN_03ce8d04(lVar3,*unaff_x28,0), (uVar7 & 1) != 0 &&
          (lVar3 = FUN_03ce638c(lVar3,*unaff_x28,*(undefined8 *)PTR_DAT_05091408,0), lVar3 == 0))))
      goto LAB_02634d18;
      uVar7 = FUN_03ce8d04(lVar3,*unaff_x29,0);
      if ((uVar7 & 1) != 0) {
        lVar3 = FUN_03ce638c(lVar3,*unaff_x29,*(undefined8 *)PTR_DAT_05091400,0);
        if (lVar3 == 0) goto LAB_02634d18;
        lVar3 = FUN_03ce638c(lVar3,*(undefined8 *)PTR_DAT_05095590,*(undefined8 *)PTR_DAT_05091410,0
                            );
      }
      if (plVar5 == (long *)0x0) goto LAB_02634d18;
      (**(code **)(*plVar5 + 0x558))(plVar5,lVar3,*(undefined8 *)(*plVar5 + 0x560));
      if (*(int *)(*(long *)PTR_DAT_05094530 + 0xe4) == 0) {
        thunk_FUN_023ab0d0();
      }
      lVar3 = FUN_02500f84(lVar4,*(undefined8 *)PTR_DAT_0509ed48,0);
      if (lVar3 == 0) goto LAB_02634d18;
      FUN_04a55284(lVar3,*(undefined1 *)(lVar2 + 0x11),0);
    }
    param_2 = *(long *)(unaff_x19 + 0x20);
    uVar1 = (int)unaff_x22 + 1;
    param_3 = (ulong)uVar1;
    if (param_2 == 0) goto LAB_02634d18;
    if (*(int *)(param_2 + 0x18) <= (int)uVar1) {
      return;
    }
    param_1 = (undefined8 *)PTR_DAT_050963b8;
    unaff_x22 = param_3;
  } while( true );
}

