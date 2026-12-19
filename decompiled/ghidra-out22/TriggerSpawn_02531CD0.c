
void TriggerSpawn(long param_1,long param_2,long param_3)

{
  long lVar1;
  long unaff_x20;
  undefined8 uVar2;
  long *unaff_x23;
  undefined8 *unaff_x24;
  
  do {
    param_3 = FUN_02385174(param_1,param_2,param_3);
    if (param_3 == unaff_x20) {
      return;
    }
    lVar1 = FUN_03EB1AA4(param_3);
    if (lVar1 == 0) {
      param_2 = 0;
    }
    else {
      uVar2 = *unaff_x24;
      param_2 = thunk_FUN_02388DE8(lVar1,uVar2);
      if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B970(lVar1,uVar2);
      }
    }
    param_1 = *(long *)(*unaff_x23 + 0xb8) + 0x48;
    unaff_x20 = param_3;
  } while( true );
}

