
undefined8 FUN_02396728(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  void *local_58;
  ulong uStack_50;
  void *local_48;
  void *local_40;
  ulong uStack_38;
  void *local_30;
  
  local_40 = (void *)0x0;
  uStack_38 = 0;
  local_30 = (void *)0x0;
  if (param_4 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_02381e78(&local_58,param_4);
    uStack_38 = uStack_50;
    local_40 = local_58;
    uVar2 = (ulong)local_58 & 0xff;
    local_30 = local_48;
  }
  uStack_50 = uVar2 >> 1;
  local_58 = (void *)((ulong)&local_40 | 2);
  if ((uVar2 & 1) != 0) {
    uStack_50 = uStack_38;
    local_58 = local_30;
  }
                    /* try { // try from 0239679c to 023967af has its CatchHandler @ 023967d8 */
  uVar1 = FUN_02396684(param_1,param_2,param_3,&local_58);
  if (((ulong)local_40 & 1) != 0) {
    operator_delete(local_30);
  }
  return uVar1;
}

