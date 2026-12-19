
void RefreshConversationsAfterReconnect(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  if ((DAT_053d1b31 & 1) == 0) {
    FUN_0234B264(PTR_DAT_050ea840);
    DAT_053d1b31 = 1;
  }
  if (param_2 != 0) {
    lVar2 = *(long *)(param_1 + 0x18);
    uVar1 = FUN_04800B20(param_2);
    if (lVar2 != 0) {
      FUN_034D5810(lVar2,uVar1,*(undefined8 *)PTR_DAT_050ea840);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

