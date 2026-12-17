
undefined8 FUN_024867cc(undefined8 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 local_28;
  
  puVar1 = PTR_DAT_05093240;
  if ((DAT_053c53b9 & 1) == 0) {
    FUN_0234b264(PTR_DAT_050916a8);
    FUN_0234b264(PTR_DAT_05093240);
    FUN_0234b264(PTR_DAT_05093248);
    DAT_053c53b9 = 1;
  }
  local_28 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  uVar2 = FUN_045acd30(param_1,1,&local_28,0);
  puVar1 = PTR_DAT_050916a8;
  if ((uVar2 & 1) == 0) {
    uVar3 = FUN_03cd652c(*(undefined8 *)PTR_DAT_05093248,param_1,0);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      thunk_FUN_023ab0d0(*(long *)puVar1);
    }
    FUN_049e868c(uVar3,0);
  }
  return local_28;
}

