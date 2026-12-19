
undefined4 PM_OnPurchaseSucceeded(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long unaff_x19;
  long unaff_x20;
  long lVar4;
  long unaff_x21;
  undefined8 uStack0000000000000020;
  ulong in_stack_00000028;
  undefined8 uStack0000000000000038;
  
  FUN_0234B264();
  FUN_0234B264(PTR_DAT_050f65c8);
  *(undefined1 *)(unaff_x20 + 0x28e) = 1;
  uStack0000000000000020 = 0;
  in_stack_00000028 = 0;
  uStack0000000000000038 = 0;
  if (unaff_x19 == 0) {
    FUN_04A608A0(0,*(undefined8 *)PTR_DAT_050f65c8,0);
  }
  puVar1 = PTR_DAT_050f6150;
  if (unaff_x21 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 049fa658 to 049fa65b has its CatchHandler @ 049fa670 */
    FUN_0234B518();
  }
  lVar4 = *(long *)(unaff_x21 + 0x10);
  if (lVar4 == 0) {
                    /* try { // try from 049fa5d4 to 049fa5df has its CatchHandler @ 049fa664 */
                    /* WARNING: Subroutine does not return */
    FUN_04A5FF38();
  }
  if (unaff_x19 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 049fa65c to 049fa65f has its CatchHandler @ 049fa66c */
    FUN_0234B518();
  }
  uVar3 = *(ulong *)(unaff_x19 + 0x18);
  if (uVar3 != 0) {
    if ((int)uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 049fa660 to 049fa663 has its CatchHandler @ 049fa668 */
      FUN_0234B520();
    }
    uStack0000000000000020 = unaff_x19 + 0x20;
    in_stack_00000028 = uVar3 & 0xffffffff;
  }
  if (DAT_053d5410 == (code *)0x0) {
                    /* try { // try from 049fa60c to 049fa62b has its CatchHandler @ 049fa674 */
    DAT_053d5410 = (code *)FUN_0234B228(
                                       "UnityEngine.TrailRenderer::GetVisiblePositions_Injected(System.IntPtr,UnityEngine.Bindings.BlittableArrayWrapper&)"
                                       );
  }
  uVar2 = (*DAT_053d5410)(lVar4,&uStack0000000000000020);
  FUN_049ECF6C(&uStack0000000000000020,&uStack0000000000000038,*(undefined8 *)puVar1);
  return uVar2;
}

