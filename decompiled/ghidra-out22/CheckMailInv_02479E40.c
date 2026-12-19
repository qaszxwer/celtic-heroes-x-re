
void CheckMailInv(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  ulong uVar3;
  
  uVar2 = FUN_0246F948(*param_2,0);
  param_2[1] = uVar2;
  uVar3 = FUN_02472E00();
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    param_2[4] = param_1;
    uVar2 = FUN_0246FCBC(param_2[2],*param_2,0);
    param_2[5] = uVar2;
    uVar2 = FUN_0246FCBC(param_2[3],*param_2,0);
    param_2[6] = uVar2;
  }
  *(bool *)(param_2 + 7) = bVar1;
  return;
}

