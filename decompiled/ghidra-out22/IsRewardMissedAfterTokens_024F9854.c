
long IsRewardMissedAfterTokens(long param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  long unaff_x21;
  undefined8 *puVar3;
  long unaff_x22;
  undefined8 *puVar4;
  undefined1 uStack0000000000000018;
  long in_stack_00000028;
  
  puVar4 = *(undefined8 **)(unaff_x22 + 0x390);
  puVar3 = *(undefined8 **)(unaff_x21 + 0x388);
  FUN_032115E4(&uStack0000000000000018,param_2,**(undefined8 **)(param_1 + 0x3a0));
  do {
                    /* try { // try from 024f9878 to 024f987f has its CatchHandler @ 024f98f4 */
    uVar1 = FUN_036B58F8(&uStack0000000000000018,*puVar4);
    lVar2 = in_stack_00000028;
    if ((uVar1 & 1) == 0) {
      lVar2 = 0;
      break;
    }
    if (in_stack_00000028 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
    if (*(long *)(in_stack_00000028 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
                    /* try { // try from 024f9894 to 024f989b has its CatchHandler @ 024f98e4 */
    thunk_FUN_04A5BE74(*(long *)(in_stack_00000028 + 0x28),0);
                    /* try { // try from 024f989c to 024f98a7 has its CatchHandler @ 024f98e8 */
    uVar1 = thunk_FUN_03CE2078();
  } while ((uVar1 & 1) == 0);
  FUN_036B58F4(&uStack0000000000000018,*puVar3);
  return lVar2;
}

