
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void processNewPartyConfiguration(void)

{
  operator_delete(ram0x055f3e00);
  if ((DAT_055f3dd8 & 1) != 0) {
    operator_delete(ram0x055f3de8);
  }
  if ((DAT_055f3dc0 & 1) != 0) {
    operator_delete(unique0x10000be1);
  }
  if ((DAT_055f3da8 & 1) != 0) {
    operator_delete(unique0x10000b35);
  }
  if ((DAT_055f3d90 & 1) != 0) {
    operator_delete(unique0x10000a89);
  }
  if ((DAT_055f3d78 & 1) != 0) {
    operator_delete(unique0x100009dd);
  }
  if ((DAT_055f3d60 & 1) != 0) {
    operator_delete(DAT_055f3d70);
  }
  if ((DAT_055f3d48 & 1) != 0) {
    operator_delete(DAT_055f3d58);
  }
  if ((DAT_055f3d30 & 1) != 0) {
    operator_delete(DAT_055f3d40);
  }
  if ((DAT_055f3d18 & 1) != 0) {
    operator_delete(DAT_055f3d28);
  }
  if ((DAT_055f3d00 & 1) != 0) {
    operator_delete(DAT_055f3d10);
  }
  if ((DAT_055f3ce8 & 1) != 0) {
    operator_delete(DAT_055f3cf8);
  }
  if ((DAT_055f3cd0 & 1) != 0) {
    operator_delete(DAT_055f3ce0);
  }
  if ((DAT_055f3cb8 & 1) != 0) {
    operator_delete(unique0x1000047d);
  }
  if ((DAT_055f3ca0 & 1) != 0) {
    operator_delete(DAT_055f3cb0);
  }
  if ((DAT_055f3c88 & 1) != 0) {
    operator_delete(DAT_055f3c98);
  }
  if ((DAT_055f3c70 & 1) != 0) {
    operator_delete(DAT_055f3c80);
  }
  if ((DAT_055f3c58 & 1) == 0) {
    return;
  }
  operator_delete(DAT_055f3c68);
  return;
}

