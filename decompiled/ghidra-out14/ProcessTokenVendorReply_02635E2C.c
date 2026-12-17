
void ProcessTokenVendorReply(void)

{
  long unaff_x19;
  undefined8 uVar1;
  long unaff_x20;
  undefined8 uVar2;
  long unaff_x21;
  
  if ((*(byte *)(unaff_x21 + 0x312) & 1) == 0) {
    FUN_0234b264(PTR_DAT_05091910);
    *(undefined1 *)(unaff_x21 + 0x312) = 1;
  }
  if (unaff_x19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234b518();
  }
  uVar1 = *(undefined8 *)(unaff_x19 + 0x18);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_05091910 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  FUN_04a578b0(uVar1,uVar2,0);
  return;
}

