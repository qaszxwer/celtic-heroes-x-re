
undefined4
tradesLocked_writer(long param_1,undefined4 param_2,undefined8 param_3,long param_4,
                   undefined4 param_5,undefined8 param_6,long param_7)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  undefined1 auStack_48 [8];
  
  if (DAT_053ca143 == '\0') {
    FUN_0234B264(&DAT_051c3df8);
    FUN_0234B264(&DAT_051c1138);
    DAT_053ca143 = '\x01';
  }
  FUN_0239E9DC(auStack_48);
  if (param_4 == 0) {
    plVar2 = (long *)0x0;
  }
  else {
                    /* try { // try from 01ffcd68 to 01ffcd97 has its CatchHandler @ 01ffce1c */
    plVar2 = (long *)thunk_FUN_0239897C(param_4,DAT_051c1138);
    if ((*(ushort *)(*plVar2 + 0x135) >> 0xc & 1) != 0) {
      FUN_0234B7A8(plVar2,PTR_DAT_050b1408,param_4);
    }
  }
  if (param_7 == 0) {
    lVar3 = 0;
  }
  else {
                    /* try { // try from 01ffcda8 to 01ffcdbf has its CatchHandler @ 01ffceb4 */
    lVar3 = thunk_FUN_02388EE4(DAT_051c3df8);
    if (lVar3 != 0) {
      FUN_02304118(param_7,lVar3);
    }
  }
                    /* try { // try from 01ffcdd4 to 01ffcdf3 has its CatchHandler @ 01ffce20 */
  uVar1 = FUN_04354A08(*(undefined8 *)(param_1 + 0x28),param_2,param_3,plVar2,param_5,param_6,lVar3,
                       0);
  FUN_0239EA8C(auStack_48);
  return uVar1;
}

