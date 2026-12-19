
/* WARNING: Removing unreachable block (ram,0x0241fc38) */
/* WARNING: Removing unreachable block (ram,0x0241fbfc) */
/* WARNING: Removing unreachable block (ram,0x0241fbf8) */
/* WARNING: Removing unreachable block (ram,0x0241fc44) */

undefined8 processOtherCancelTrade(undefined8 param_1)

{
  long *unaff_x20;
  int in_stack_00000030;
  int iStack000000000000003c;
  undefined3 uStack0000000000000044;
  undefined8 uStack0000000000000047;
  
  (**(code **)(*unaff_x20 + 0x28))();
  if (in_stack_00000030 == 0) {
    uStack0000000000000047 = 0;
    uStack0000000000000044 = 0;
    iStack000000000000003c = 0;
    (**(code **)(*unaff_x20 + 0x30))();
    if (iStack000000000000003c == 1) {
      param_1 = 0;
    }
    else if (iStack000000000000003c == 0) {
      param_1 = 0;
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}

