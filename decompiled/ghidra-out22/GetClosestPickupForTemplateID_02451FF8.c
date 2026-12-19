
void GetClosestPickupForTemplateID(undefined8 param_1)

{
  long unaff_x21;
  long in_stack_00000148;
  
  FUN_049E8040(param_1,0);
  FUN_04A4BD44(0x3f800000,0x3f800000,0);
  FUN_04A57B70();
  if (*(long *)(unaff_x21 + 0x28) != in_stack_00000148) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

