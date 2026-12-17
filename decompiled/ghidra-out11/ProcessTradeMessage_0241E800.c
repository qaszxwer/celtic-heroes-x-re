
/* WARNING: Type propagation algorithm not settling */

void ProcessTradeMessage(ulong param_1)

{
  byte bVar1;
  undefined8 *unaff_x19;
  
  if ((param_1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 10);
  }
  else {
    operator_delete((void *)unaff_x19[0xf]);
    bVar1 = *(byte *)(unaff_x19 + 10);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 7);
  }
  else {
    operator_delete((void *)unaff_x19[0xc]);
    bVar1 = *(byte *)(unaff_x19 + 7);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 4);
  }
  else {
    operator_delete((void *)unaff_x19[9]);
    bVar1 = *(byte *)(unaff_x19 + 4);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 1);
  }
  else {
    operator_delete((void *)unaff_x19[6]);
    bVar1 = *(byte *)(unaff_x19 + 1);
  }
  if ((bVar1 & 1) != 0) {
    operator_delete((void *)unaff_x19[3]);
  }
                    /* try { // try from 0241e830 to 0241e833 has its CatchHandler @ 0241eaf8 */
  freelocale((__locale_t)*unaff_x19);
  return;
}

