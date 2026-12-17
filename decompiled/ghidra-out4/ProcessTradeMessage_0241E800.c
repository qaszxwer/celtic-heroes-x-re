
/* WARNING: Type propagation algorithm not settling */

void ProcessTradeMessage(ulong param_1)

{
  byte bVar1;
  undefined8 *unaff_x19;
  
  if ((param_1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 10);
  }
  else {
    func_0x04df7a30(unaff_x19[0xf]);
    bVar1 = *(byte *)(unaff_x19 + 10);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 7);
  }
  else {
    func_0x04df7a30(unaff_x19[0xc]);
    bVar1 = *(byte *)(unaff_x19 + 7);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 4);
  }
  else {
    func_0x04df7a30(unaff_x19[9]);
    bVar1 = *(byte *)(unaff_x19 + 4);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 1);
  }
  else {
    func_0x04df7a30(unaff_x19[6]);
    bVar1 = *(byte *)(unaff_x19 + 1);
  }
  if ((bVar1 & 1) != 0) {
    func_0x04df7a30(unaff_x19[3]);
  }
  func_0x04df9400(*unaff_x19);
  return;
}

