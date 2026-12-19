
undefined8 UpdateProductReceiptAndTransactionID(void)

{
  long *plVar1;
  long lVar2;
  undefined8 *unaff_x22;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  
  plVar1 = (long *)__cxa_begin_catch();
  lVar2 = *plVar1;
                    /* try { // try from 049fa690 to 049fa693 has its CatchHandler @ 049fa6ac */
  __cxa_end_catch();
  FUN_049ECF6C(in_stack_00000010,in_stack_00000018,*unaff_x22);
  if (lVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B500(lVar2);
  }
  return 0;
}

