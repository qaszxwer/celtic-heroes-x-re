
void isMailRead(void)

{
  long lVar1;
  long *plVar2;
  int unaff_w20;
  long *unaff_x22;
  
  *unaff_x22 = 0;
  thunk_DrawStatusPanel();
  if (unaff_w20 < 2) {
    unaff_w20 = 1;
  }
  lVar1 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05092dd0);
  FUN_03EADB68(lVar1,0);
  *(int *)(lVar1 + 0x1c) = unaff_w20;
  *unaff_x22 = lVar1;
  thunk_DrawStatusPanel();
  plVar2 = (long *)*unaff_x22;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
  (**(code **)(*plVar2 + 0x178))(plVar2,*(undefined8 *)(*plVar2 + 0x180));
  FUN_02480C28();
  FUN_04A5851C();
  return;
}

