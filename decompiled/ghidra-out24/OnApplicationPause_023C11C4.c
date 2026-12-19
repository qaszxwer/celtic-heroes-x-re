
undefined8 * FUN_023c11c4(ulong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  long lVar4;
  ulong uVar5;
  
  if (DAT_055f14b0 != 0) {
    FUN_023c06f8();
  }
  FUN_023c05e8();
  if ((param_1 < 0x800) || (lVar4 = (long)DAT_053c4b80, param_1 <= 0x800U - lVar4)) {
    if ((DAT_055f0fa8 != 0) && (iVar1 = FUN_0243bf30(1,&DAT_055f0fb0), iVar1 != 0)) {
      FUN_023bc07c();
    }
    puVar3 = (undefined8 *)FUN_023bc47c(param_1,param_2);
    if (DAT_055f0fa8 != 0) {
      DAT_055f0fb0 = 0;
    }
  }
  else {
    uVar5 = param_1 + lVar4 + 0xf >> 4;
    if (-lVar4 - 0x10U <= param_1) {
      uVar5 = 0xfffffffffffffff;
    }
    lVar4 = uVar5 * 0x10;
    iVar1 = *(int *)(&DAT_053c4c54 + (long)param_2 * 0x20);
    if ((DAT_055f0fa8 != 0) && (iVar2 = FUN_0243bf30(1,&DAT_055f0fb0), iVar2 != 0)) {
      FUN_023bc07c();
    }
    puVar3 = (undefined8 *)FUN_023c3114(lVar4,param_2,0);
    if (puVar3 != (undefined8 *)0x0) {
      if (DAT_055f0fbc == 0) {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[uVar5 * 2 + -2] = 0;
        puVar3[uVar5 * 2 + -1] = 0;
      }
      else {
        memset(puVar3,0,lVar4 + 0xfffU & 0xfffffffffffff000);
      }
      DAT_053deaf0 = DAT_053deaf0 + lVar4;
    }
    if (DAT_055f0fa8 != 0) {
      DAT_055f0fb0 = 0;
    }
    if (((puVar3 != (undefined8 *)0x0) && (iVar1 != 0)) && (DAT_055f0fbc == 0)) {
      memset(puVar3,0,lVar4 + 0xfffU & 0xfffffffffffff000);
      return puVar3;
    }
  }
  if (puVar3 == (undefined8 *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_023c33a0();
                    /* WARNING: Could not recover jumptable at 0x023c1280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar3 = (undefined8 *)(*UNRECOVERED_JUMPTABLE)(param_1);
    return puVar3;
  }
  return puVar3;
}

