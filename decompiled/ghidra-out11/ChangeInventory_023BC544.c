
void ChangeInventory(void)

{
  void *__s;
  undefined8 *puVar1;
  long unaff_x21;
  undefined8 *unaff_x22;
  undefined8 *unaff_x23;
  
  __s = (void *)FUN_023bb29c();
  if (__s != (void *)0x0) {
    memset(__s,0,0x408);
    *unaff_x22 = __s;
    puVar1 = (undefined8 *)FUN_023c0e9c();
    if (puVar1 != (undefined8 *)0x0) {
      *unaff_x23 = *puVar1;
      *puVar1 = 0;
      DAT_053deaf0 = DAT_053deaf0 + unaff_x21 * 0x10;
    }
  }
  return;
}

