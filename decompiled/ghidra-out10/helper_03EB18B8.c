
long * FUN_03eb18b8(long *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  
  if (param_1 != (long *)0x0) {
    if (param_2 != (long *)0x0) {
      uVar1 = FUN_0235b944(param_1);
      uVar2 = FUN_0235b944(param_2);
      if (*(int *)(*(long *)(PTR_DAT_050914b8 + 0xe0) + 0xe4) == 0) {
        thunk_FUN_023ab0d0(*(long *)(PTR_DAT_050914b8 + 0xe0));
      }
      uVar3 = FUN_03e84384(uVar1,uVar2,0);
      if ((uVar3 & 1) != 0) {
        FUN_01f3b834(param_1);
        plVar4 = (long *)FUN_0235b944(param_1);
        FUN_01f3b834();
        uVar1 = (**(code **)(*plVar4 + 0x2d8))(plVar4,*(undefined8 *)(*plVar4 + 0x2e0));
        FUN_01f3b834(param_2);
        plVar4 = (long *)FUN_0235b944(param_2);
        FUN_01f3b834();
        uVar2 = (**(code **)(*plVar4 + 0x2d8))(plVar4,*(undefined8 *)(*plVar4 + 0x2e0));
        uVar5 = thunk_FUN_023b3aac(PTR_DAT_050bdff8);
        uVar1 = FUN_03ce4ae0(uVar5,uVar1,uVar2,0);
        thunk_FUN_023b3aac(PTR_DAT_0509bf08);
        uVar2 = thunk_FUN_02388ee4();
        FUN_03ddbd84(uVar2,uVar1,0);
        uVar1 = thunk_FUN_023b3aac(PTR_DAT_050be000);
                    /* WARNING: Subroutine does not return */
        FUN_0234b3cc(uVar2,uVar1);
      }
                    /* WARNING: Could not recover jumptable at 0x03eb1938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar4 = (long *)(**(code **)(*param_1 + 0x1e8))
                                 (param_1,param_2,*(undefined8 *)(*param_1 + 0x1f0));
      return plVar4;
    }
    param_2 = param_1;
  }
  return param_2;
}

