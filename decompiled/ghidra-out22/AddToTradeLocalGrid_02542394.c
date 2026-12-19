
void AddToTradeLocalGrid(long param_1)

{
  long *plVar1;
  long lVar2;
  long unaff_x21;
  long *unaff_x22;
  
  while( true ) {
    lVar2 = param_1;
    if (lVar2 == unaff_x21) {
      return;
    }
    plVar1 = (long *)FUN_03EB1AA4(lVar2);
    if ((plVar1 != (long *)0x0) && (*plVar1 != *unaff_x22)) break;
    param_1 = FUN_02385174();
    unaff_x21 = lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B970(plVar1);
}

