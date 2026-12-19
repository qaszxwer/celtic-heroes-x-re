
void MailDataChanged(long param_1,undefined8 param_2)

{
  long lVar1;
  long unaff_x19;
  
  lVar1 = FUN_02A8DB68(param_2,*(undefined8 *)(unaff_x19 + 0x40),1,
                       **(undefined8 **)(param_1 + 0x628));
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
  FUN_0264D660(lVar1,*(undefined8 *)(unaff_x19 + 0xd0),0);
  return;
}

