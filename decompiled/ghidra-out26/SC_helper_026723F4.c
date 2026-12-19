
void SC_helper_026723F4(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar3 = PTR_DAT_0509fbd8;
  puVar2 = PTR_DAT_0509fb90;
  puVar1 = PTR_DAT_0509fb80;
  if ((DAT_053c650b & 1) == 0) {
    FUN_0234B264(PTR_DAT_0509fb80);
    FUN_0234B264(PTR_DAT_0509fbd8);
    FUN_0234B264(PTR_DAT_0509fb90);
    DAT_053c650b = 1;
  }
  uVar4 = thunk_FUN_02388EE4(*(undefined8 *)puVar1);
  FUN_03856D14(uVar4,param_1,*(undefined8 *)puVar3,0);
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar5 = *(long *)puVar2;
  }
  FUN_0266D5F0(lVar5,param_2,param_3,1,uVar4,1,*(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x38),0);
  return;
}

