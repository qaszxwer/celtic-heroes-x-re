
void ProcessKnownRecipes(void)

{
  long lVar1;
  
  lVar1 = FUN_02aeb734();
  if (((lVar1 == 0) || (*(long *)(lVar1 + 0x40) == 0)) ||
     (lVar1 = FUN_04a50b08(*(long *)(lVar1 + 0x40),0), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0234b518();
  }
  FUN_04a55284(lVar1,1,0);
  return;
}

