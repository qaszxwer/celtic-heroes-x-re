
long FUN_02385174(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  
  lVar1 = FUN_0243bef0(param_3,param_2,param_1);
  DataMemoryBarrier(2,3);
  if (lVar1 != param_3) {
    param_3 = lVar1;
  }
  DrawStatusPanel(param_1);
  return param_3;
}

