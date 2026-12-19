
/* WARNING: Removing unreachable block (ram,0x0245f118) */
/* WARNING: Removing unreachable block (ram,0x0245f13c) */
/* WARNING: Removing unreachable block (ram,0x0245f140) */
/* WARNING: Removing unreachable block (ram,0x0245f1b4) */

bool onOfferwallAdCredited(ulong param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long unaff_x19;
  long *unaff_x21;
  undefined1 uStack0000000000000008;
  char in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined1 *in_stack_00000028;
  undefined8 *in_stack_00000030;
  long in_stack_00000038;
  undefined4 in_stack_00000050;
  undefined1 uStack000000000000005c;
  undefined8 uStack0000000000000068;
  
  if ((param_1 & 1) == 0) {
    FUN_0234B264(PTR_DAT_050916a8);
    FUN_0234B264(PTR_DAT_050925b8);
    FUN_0234B264(PTR_DAT_05091a20);
    FUN_0234B264(PTR_DAT_050925c0);
    FUN_0234B264(PTR_DAT_050925c8);
    *(undefined1 *)(unaff_x19 + 0x16f) = 1;
  }
  uStack0000000000000068 = 0;
  uStack000000000000005c = 0;
  in_stack_00000050 = 0;
  if (*(int *)(*unaff_x21 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  if (DAT_053c52af == '\0') {
    FUN_0234B264(PTR_DAT_05091a20);
    DAT_053c52af = '\x01';
  }
  lVar4 = *unaff_x21;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar4 = *unaff_x21;
  }
  lVar5 = *(long *)(lVar4 + 0xb8);
  if (*(char *)(lVar5 + 0x29) != '\0') {
    return true;
  }
  if (*(int *)(lVar4 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar4 = *unaff_x21;
    lVar5 = *(long *)(lVar4 + 0xb8);
  }
  lVar5 = *(long *)(lVar5 + 0x18);
  if (lVar5 == 0) {
    return true;
  }
  if (*(int *)(lVar4 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar5 = *(long *)(*(long *)(*unaff_x21 + 0xb8) + 0x18);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
  }
  iVar3 = FUN_03558654(lVar5,*(undefined8 *)PTR_DAT_050925b8);
  if (iVar3 == 0) {
    return true;
  }
  lVar4 = *unaff_x21;
  in_stack_00000038 = 0;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar4 = *unaff_x21;
  }
  in_stack_00000028 = &uStack000000000000005c;
  uStack000000000000005c = '\0';
  in_stack_00000020 = 0;
  uStack0000000000000068 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x20);
  in_stack_00000030 = &uStack0000000000000068;
  FUN_03ED885C(uStack0000000000000068,&uStack000000000000005c,0);
  if (*(int *)(*unaff_x21 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  if (DAT_053c52ae == '\0') {
    FUN_0234B264(PTR_DAT_05091a20);
    DAT_053c52ae = '\x01';
  }
  lVar4 = *unaff_x21;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar4 = *unaff_x21;
  }
  if (*(char *)(*(long *)(lVar4 + 0xb8) + 0x2a) == '\0') {
    if (*(int *)(lVar4 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    if (DAT_053c52ad == '\0') {
      FUN_0234B264(PTR_DAT_05091a20);
      DAT_053c52ad = '\x01';
    }
    lVar4 = *unaff_x21;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
      lVar4 = *unaff_x21;
    }
    *(undefined1 *)(*(long *)(lVar4 + 0xb8) + 0x2a) = 1;
    FUN_0245F65C(&uStack0000000000000008);
    cVar1 = in_stack_00000018;
    bVar2 = uStack0000000000000008 == '\0';
    if ((in_stack_00000018 != '\0') && (uStack0000000000000008 == '\0')) goto LAB_0245f0f0;
    if (*(int *)(*(long *)PTR_DAT_050916a8 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    FUN_049E868C(*(undefined8 *)PTR_DAT_050925c8,0);
    if (cVar1 != '\0') goto LAB_0245f0f0;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_050916a8 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    FUN_049DA7D8(*(undefined8 *)PTR_DAT_050925c0,0);
  }
  bVar2 = false;
LAB_0245f0f0:
  if (uStack000000000000005c != '\0') {
    FUN_03ED88F0(*in_stack_00000030,0);
  }
  if (*(int *)(*unaff_x21 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  if (DAT_053c52ad == '\0') {
    FUN_0234B264(PTR_DAT_05091a20);
    DAT_053c52ad = '\x01';
  }
  lVar4 = *unaff_x21;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar4 = *unaff_x21;
  }
  *(undefined1 *)(*(long *)(lVar4 + 0xb8) + 0x2a) = 0;
  if (in_stack_00000038 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B500();
  }
  return bVar2;
}

