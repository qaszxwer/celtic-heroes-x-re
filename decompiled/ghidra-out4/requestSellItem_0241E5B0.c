
/* WARNING: Type propagation algorithm not settling */

void requestSellItem(void)

{
  byte bVar1;
  undefined8 *unaff_x19;
  
  if ((*(byte *)(unaff_x19 + 0x2e) & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 0x2b);
  }
  else {
    func_0x04df7a30(unaff_x19[0x30]);
    bVar1 = *(byte *)(unaff_x19 + 0x2b);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 0x28);
  }
  else {
    func_0x04df7a30(unaff_x19[0x2d]);
    bVar1 = *(byte *)(unaff_x19 + 0x28);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 0x25);
  }
  else {
    func_0x04df7a30(unaff_x19[0x2a]);
    bVar1 = *(byte *)(unaff_x19 + 0x25);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 0x22);
  }
  else {
    func_0x04df7a30(unaff_x19[0x27]);
    bVar1 = *(byte *)(unaff_x19 + 0x22);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 0x1f);
  }
  else {
    func_0x04df7a30(unaff_x19[0x24]);
    bVar1 = *(byte *)(unaff_x19 + 0x1f);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 0x1c);
  }
  else {
    func_0x04df7a30(unaff_x19[0x21]);
    bVar1 = *(byte *)(unaff_x19 + 0x1c);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 0x19);
  }
  else {
    func_0x04df7a30(unaff_x19[0x1e]);
    bVar1 = *(byte *)(unaff_x19 + 0x19);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 0x16);
  }
  else {
    func_0x04df7a30(unaff_x19[0x1b]);
    bVar1 = *(byte *)(unaff_x19 + 0x16);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 0x13);
  }
  else {
    func_0x04df7a30(unaff_x19[0x18]);
    bVar1 = *(byte *)(unaff_x19 + 0x13);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 0x10);
  }
  else {
    func_0x04df7a30(unaff_x19[0x15]);
    bVar1 = *(byte *)(unaff_x19 + 0x10);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(unaff_x19 + 0xd);
  }
  else {
    func_0x04df7a30(unaff_x19[0x12]);
    bVar1 = *(byte *)(unaff_x19 + 0xd);
  }
  if ((bVar1 & 1) == 0) {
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

