
void DailyRewardProcessMessage(void)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long unaff_x19;
  undefined8 *unaff_x23;
  
  lVar2 = FUN_02aeb734();
  if ((*(long *)(unaff_x19 + 0x80) == 0) ||
     (uVar3 = FUN_02aeb734(*(long *)(unaff_x19 + 0x80),*unaff_x23), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0234b518();
  }
  iVar1 = FUN_02657734(lVar2,0);
  FUN_026f219c((float)iVar1,uVar3,0);
  return;
}

