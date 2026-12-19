
undefined8 netRead(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  lVar1 = *(long *)(param_2 + 0x38);
  if (lVar1 == 0) {
    FUN_02385670(param_2);
    lVar1 = *(long *)(param_2 + 0x38);
  }
  uStack_28 = 0;
  uVar2 = *(undefined8 *)(lVar1 + 8);
  if (*(int *)(*(long *)(PTR_DAT_050914b8 + 0xe0) + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar2 = FUN_03E79F78(uVar2,0);
  FUN_04A532B0(param_1,uVar2,&uStack_28,0);
  return 0;
}

