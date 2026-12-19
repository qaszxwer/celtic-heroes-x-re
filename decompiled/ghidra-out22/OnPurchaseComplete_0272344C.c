
void OnPurchaseComplete(void)

{
  long lVar1;
  code *in_x9;
  long *unaff_x22;
  
  (*in_x9)();
  lVar1 = *(long *)(*(long *)(*unaff_x22 + 0xb8) + 8);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
  FUN_025541EC(lVar1,0x1d,0);
  return;
}

