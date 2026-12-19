
undefined8 DelayReconnect(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long in_x9;
  long in_x10;
  int *piVar5;
  int *unaff_x19;
  
  piVar5 = (int *)(in_x10 + 8);
  do {
    if (*(long *)(piVar5 + -2) == param_3) {
      puVar2 = (undefined8 *)(param_1 + (long)(*piVar5 + 2) * 0x10 + 0x138);
      goto LAB_047ea7c0;
    }
    in_x9 = in_x9 + -1;
    piVar5 = piVar5 + 4;
  } while (in_x9 != 0);
  puVar2 = (undefined8 *)FUN_02385950();
LAB_047ea7c0:
  iVar1 = (*(code *)*puVar2)();
  if (iVar1 != *unaff_x19) {
    thunk_FUN_023B3AAC(PTR_DAT_05091388);
    uVar3 = thunk_FUN_02388EE4();
    uVar4 = thunk_FUN_023B3AAC(PTR_DAT_050e9b78);
    FUN_03EA2DC8(uVar3,uVar4,0);
    uVar4 = thunk_FUN_023B3AAC(PTR_DAT_050e9b80);
                    /* WARNING: Subroutine does not return */
    FUN_0234B3CC(uVar3,uVar4);
  }
  return *(undefined8 *)(unaff_x19 + 2);
}

