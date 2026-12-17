
void FUN_0234b970(long *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  byte local_28 [16];
  ulong local_18;
  
  FUN_023811c4(local_28,*(undefined8 *)(*param_1 + 0x40));
  uVar1 = (ulong)local_28 | 1;
  if ((local_28[0] & 1) != 0) {
    uVar1 = local_18;
  }
                    /* try { // try from 0234b9a0 to 0234b9ab has its CatchHandler @ 0234b9ac */
  uVar2 = FUN_023968f0(uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_0234b3cc(uVar2,0);
}

