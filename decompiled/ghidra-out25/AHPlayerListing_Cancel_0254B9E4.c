
void AHPlayerListing_Cancel(undefined1 param_1 [16],undefined4 param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  long unaff_x19;
  long *unaff_x23;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float unaff_s9;
  undefined4 unaff_s14;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000050;
  
  FUN_04A67CB0(in_stack_00000050,param_3,0);
  if (*(long *)(unaff_x19 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc60 to 0254bc63 has its CatchHandler @ 0254bce0 */
    FUN_0234B518();
  }
                    /* try { // try from 0254b9fc to 0254ba03 has its CatchHandler @ 0254bcdc */
  uVar3 = FUN_04A65C7C(*(long *)(unaff_x19 + 0x68),0);
  *(undefined4 *)(unaff_x19 + 0x410) = uVar3;
  *(undefined4 *)(unaff_x19 + 0x414) = param_2;
  *(undefined4 *)(unaff_x19 + 0x418) = unaff_s14;
  if (*(char *)(unaff_x19 + 0x30c) != '\0') {
    if (*(long *)(unaff_x19 + 0x310) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc68 to 0254bc6b has its CatchHandler @ 0254bcd4 */
      FUN_0234B518();
    }
                    /* try { // try from 0254ba20 to 0254ba27 has its CatchHandler @ 0254bcfc */
    lVar1 = FUN_04A54DF0(*(long *)(unaff_x19 + 0x310),0);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc6c to 0254bc6f has its CatchHandler @ 0254bcfc */
      FUN_0234B518();
    }
                    /* try { // try from 0254ba2c to 0254ba33 has its CatchHandler @ 0254bccc */
    uVar3 = FUN_04A65C7C(lVar1,0);
    *(undefined4 *)(unaff_x19 + 0x410) = uVar3;
    *(undefined4 *)(unaff_x19 + 0x414) = param_2;
    *(undefined4 *)(unaff_x19 + 0x418) = unaff_s14;
  }
  if (*(char *)(unaff_x19 + 0x318) != '\0') {
    if (*(long *)(unaff_x19 + 800) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc70 to 0254bc73 has its CatchHandler @ 0254bcd0 */
      FUN_0234B518();
    }
                    /* try { // try from 0254ba50 to 0254ba57 has its CatchHandler @ 0254bcf8 */
    lVar1 = FUN_04A54DF0(*(long *)(unaff_x19 + 800),0);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc74 to 0254bc77 has its CatchHandler @ 0254bcf8 */
      FUN_0234B518();
    }
                    /* try { // try from 0254ba5c to 0254ba63 has its CatchHandler @ 0254bcc8 */
    uVar3 = FUN_04A65C7C(lVar1,0);
    *(undefined4 *)(unaff_x19 + 0x410) = uVar3;
    *(undefined4 *)(unaff_x19 + 0x414) = param_2;
    *(undefined4 *)(unaff_x19 + 0x418) = unaff_s14;
  }
  if (*(int *)(*unaff_x23 + 0xe4) == 0) {
                    /* try { // try from 0254ba7c to 0254ba7f has its CatchHandler @ 0254bcc4 */
    thunk_FUN_023AB0D0();
  }
                    /* try { // try from 0254ba80 to 0254ba83 has its CatchHandler @ 0254bd00 */
  lVar1 = FUN_025467C0();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc64 to 0254bc67 has its CatchHandler @ 0254bd00 */
    FUN_0234B518();
  }
  if (*(char *)(lVar1 + 0x88) != '\0') {
    return;
  }
  fVar4 = *(float *)(unaff_x19 + 0x4a4);
  if ((in_stack_00000008._4_4_ <= fVar4) && (*(char *)(unaff_x19 + 0xb9) == '\0')) {
    fVar5 = 1.0;
    if (fVar4 < DAT_00e2bfe4) {
      fVar4 = (fVar4 + DAT_00e2c100) / DAT_00e2c178;
      fVar5 = 1.0;
      if (fVar4 <= 1.0) {
        fVar5 = fVar4;
      }
      if ((fVar4 < 0.0) || (fVar5 <= 0.0)) goto LAB_0254baa8;
    }
    if (*(int *)(*unaff_x23 + 0xe4) == 0) {
                    /* try { // try from 0254bb68 to 0254bb6b has its CatchHandler @ 0254bcc4 */
      thunk_FUN_023AB0D0();
    }
                    /* try { // try from 0254bb6c to 0254bb6f has its CatchHandler @ 0254bcb4 */
    lVar1 = FUN_0254668C();
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc84 to 0254bc87 has its CatchHandler @ 0254bcb4 */
      FUN_0234B518();
    }
                    /* try { // try from 0254bb74 to 0254bb7b has its CatchHandler @ 0254bca8 */
    uVar2 = FUN_025AB8F0(lVar1,0);
    if ((uVar2 & 1) != 0) {
      if (unaff_s9 <= fVar5) {
        unaff_s9 = fVar5;
      }
      if (*(int *)(*unaff_x23 + 0xe4) == 0) {
                    /* try { // try from 0254bb94 to 0254bb97 has its CatchHandler @ 0254bcc4 */
        thunk_FUN_023AB0D0();
      }
                    /* try { // try from 0254bb98 to 0254bb9b has its CatchHandler @ 0254bca4 */
      lVar1 = FUN_0254668C();
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc88 to 0254bc8b has its CatchHandler @ 0254bca4 */
        FUN_0234B518();
      }
      if (*(long *)(lVar1 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc8c to 0254bc8f has its CatchHandler @ 0254bca0 */
        FUN_0234B518();
      }
                    /* try { // try from 0254bba8 to 0254bbb3 has its CatchHandler @ 0254bca0 */
      FUN_024E17C4(unaff_s9,*(long *)(lVar1 + 0x68),0);
                    /* try { // try from 0254bbb4 to 0254bbc7 has its CatchHandler @ 0254bcb0 */
      lVar1 = FUN_0254668C();
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc90 to 0254bc93 has its CatchHandler @ 0254bcb0 */
        FUN_0234B518();
      }
      FUN_025AB79C(lVar1,1,0);
                    /* try { // try from 0254bbc8 to 0254bbcb has its CatchHandler @ 0254bc98 */
      lVar1 = FUN_0254668C();
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc94 to 0254bc97 has its CatchHandler @ 0254bc9c */
        FUN_0234B518();
      }
                    /* try { // try from 0254bbd0 to 0254bbdb has its CatchHandler @ 0254bc9c */
      FUN_025B4E50(unaff_s9,lVar1,0);
      return;
    }
  }
LAB_0254baa8:
  if (*(int *)(*unaff_x23 + 0xe4) == 0) {
                    /* try { // try from 0254bab4 to 0254bab7 has its CatchHandler @ 0254bcc4 */
    thunk_FUN_023AB0D0();
  }
                    /* try { // try from 0254bab8 to 0254bacb has its CatchHandler @ 0254bcf4 */
  lVar1 = FUN_0254668C();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc78 to 0254bc7b has its CatchHandler @ 0254bcf4 */
    FUN_0234B518();
  }
  FUN_025AB79C(lVar1,0,0);
                    /* try { // try from 0254bacc to 0254badf has its CatchHandler @ 0254bcf0 */
  lVar1 = FUN_0254668C();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc7c to 0254bc7f has its CatchHandler @ 0254bcf0 */
    FUN_0234B518();
  }
  FUN_025B4E50(0,lVar1,0);
  return;
}

