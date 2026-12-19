
void openTokenVendorItemPopup(long param_1)

{
  long unaff_x19;
  
  if (param_1 != 0) {
    FUN_04A55284(param_1,1,0);
    if (*(long *)(unaff_x19 + 0x1e8) != 0) {
      FUN_04A55284(*(long *)(unaff_x19 + 0x1e8),0,0);
      if (*(long *)(unaff_x19 + 0x1f0) != 0) {
        FUN_04A55284(*(long *)(unaff_x19 + 0x1f0),0,0);
        if (*(long *)(unaff_x19 + 0x1f8) != 0) {
          FUN_04A55284(*(long *)(unaff_x19 + 0x1f8),0,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

