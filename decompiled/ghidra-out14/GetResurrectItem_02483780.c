
void GetResurrectItem(long param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uStack0000000000000000;
  undefined8 uStack0000000000000008;
  
  uStack0000000000000000 = param_5;
  if ((DAT_053c537b & 1) == 0) {
    FUN_0234b264(PTR_DAT_05093018);
    FUN_0234b264(PTR_DAT_05093020);
    FUN_0234b264(PTR_DAT_05093028);
    FUN_0234b264(PTR_DAT_05092e70);
    DAT_053c537b = 1;
  }
  uStack0000000000000008 = 0;
  if (param_4 != 0) {
    plVar2 = (long *)FUN_0234b34c(*(undefined8 *)PTR_DAT_05093020,*(undefined4 *)(param_4 + 0x18));
    puVar1 = PTR_DAT_05093028;
    if (0 < (int)*(ulong *)(param_4 + 0x18)) {
      uVar9 = 0;
      uVar5 = *(ulong *)(param_4 + 0x18) & 0xffffffff;
      lVar6 = 0x20;
      do {
        if (uVar5 <= uVar9) {
LAB_02483970:
                    /* WARNING: Subroutine does not return */
          FUN_0234b520();
        }
        if (param_3 == 0) goto LAB_02483974;
        if (*(uint *)(param_3 + 0x18) <= uVar9) goto LAB_02483970;
        uVar7 = *(undefined8 *)(param_4 + lVar6);
        uVar8 = *(undefined8 *)(param_3 + lVar6);
        lVar3 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
        FUN_02481378(lVar3,uVar8,uVar7);
        if (plVar2 == (long *)0x0) goto LAB_02483974;
        if ((lVar3 != 0) &&
           (lVar4 = thunk_FUN_02388de8(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
          uVar7 = thunk_FUN_02396fac();
                    /* WARNING: Subroutine does not return */
          FUN_0234b3cc(uVar7,0);
        }
        if (*(uint *)(plVar2 + 3) <= uVar9) goto LAB_02483970;
        *(long *)((long)plVar2 + lVar6) = lVar3;
        thunk_DrawStatusPanel((long)plVar2 + lVar6,lVar3);
        uVar5 = (ulong)*(uint *)(param_4 + 0x18);
        uVar9 = uVar9 + 1;
        lVar6 = lVar6 + 8;
      } while ((long)uVar9 < (long)(int)*(uint *)(param_4 + 0x18));
    }
    lVar6 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05093018);
    FUN_0247fb7c(lVar6,param_2,plVar2,uStack0000000000000000);
    if ((*(long *)(param_1 + 0x20) != 0) &&
       (lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20), lVar3 != 0)) {
      FUN_04621048(lVar3,0);
      puVar1 = PTR_DAT_05092e70;
      if ((*(long *)(param_1 + 0x20) != 0) &&
         (lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20), lVar3 != 0)) {
        uStack0000000000000008 = FUN_04620d88(lVar3,0);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          thunk_FUN_023ab0d0(*(long *)puVar1);
        }
        uVar7 = FUN_03e82738(&uStack0000000000000008,0);
        if (lVar6 != 0) {
          plVar2 = *(long **)(param_1 + 0x20);
          *(undefined8 *)(lVar6 + 0x28) = uVar7;
          uVar7 = FUN_02482bd4(lVar6);
          if (plVar2 != (long *)0x0) {
            (**(code **)(*plVar2 + 0x188))(plVar2,uVar7,*(undefined8 *)(*plVar2 + 400));
            return;
          }
        }
      }
    }
  }
LAB_02483974:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

