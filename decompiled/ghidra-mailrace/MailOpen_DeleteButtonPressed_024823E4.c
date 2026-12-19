
void FUN_024823e4(uint param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int local_14;
  
  lVar1 = FUN_02481d78();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234b518();
  }
  local_14 = *(int *)(lVar1 + 0x18);
  if (local_14 == 2) {
    FUN_02482b20(param_1 & 1);
    return;
  }
  if (local_14 == 1) {
    FUN_02482854(0);
    return;
  }
  if (local_14 != 0) {
    uVar2 = thunk_FUN_023b3aac(PTR_DAT_05092ef0);
    uVar2 = thunk_FUN_02388b1c(uVar2,&local_14);
    thunk_FUN_023b3aac(PTR_DAT_050922b8);
    uVar3 = thunk_FUN_02388ee4();
    uVar4 = thunk_FUN_023b3aac(PTR_DAT_05092ef8);
    FUN_03dd9f68(uVar3,uVar4,uVar2,0,0);
    uVar2 = thunk_FUN_023b3aac(PTR_DAT_05092f68);
                    /* WARNING: Subroutine does not return */
    FUN_0234b3cc(uVar3,uVar2);
  }
  FUN_024824b0(param_1 & 1);
  return;
}

