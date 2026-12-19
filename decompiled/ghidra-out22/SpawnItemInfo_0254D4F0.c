
long * SpawnItemInfo(float param_1,ulong param_2,float param_3,float param_4,float param_5)

{
  int iVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  float *pfVar5;
  long *unaff_x19;
  long unaff_x20;
  long unaff_x21;
  int unaff_w22;
  long *unaff_x23;
  long *unaff_x24;
  long *unaff_x25;
  undefined8 uVar6;
  long *unaff_x26;
  int unaff_w27;
  undefined8 *unaff_x28;
  char unaff_w29;
  float fVar7;
  float fVar8;
  float unaff_s9;
  float unaff_s10;
  float unaff_s11;
  float unaff_s12;
  float unaff_s13;
  float *in_stack_00000008;
  undefined8 in_stack_00000010;
  float fStack0000000000000018;
  float fStack000000000000001c;
  long *in_stack_00000020;
  float fStack0000000000000028;
  float fStack000000000000002c;
  float fStack0000000000000030;
  float fStack0000000000000034;
  float fStack0000000000000038;
  float fStack000000000000003c;
  
code_r0x0254d4f0:
  fVar8 = param_5 + 3.0;
LAB_0254d450:
  if ((fStack0000000000000028 * param_1 + param_3 * 0.0 + fStack000000000000002c * param_4 <
       fStack0000000000000030) && (param_3 = fStack0000000000000030, 2.0 < fVar8))
  goto LAB_0254d54c;
  fVar7 = (float)param_2;
  if (fVar7 <= in_stack_00000010._4_4_) {
    if (DAT_00e2c0c0 < fVar7) {
      fVar7 = -3.0;
      goto LAB_0254d510;
    }
    param_3 = fVar8 + -2.0;
    if (DAT_00e2c054 < fVar7) {
      fVar8 = param_3;
    }
  }
  else {
    fVar7 = -4.0;
LAB_0254d510:
    fVar8 = fVar8 + fVar7;
    param_3 = fStack0000000000000030;
  }
  param_2 = (ulong)(uint)fStack000000000000001c;
  if (fVar8 < fStack000000000000001c) {
    *in_stack_00000008 = fVar8;
    fStack000000000000001c = fVar8;
    in_stack_00000020 = unaff_x25;
  }
LAB_0254d54c:
  unaff_w22 = unaff_w22 + 1;
  if (unaff_w27 == unaff_w22) {
    return in_stack_00000020;
  }
  if ((*(long *)(unaff_x20 + 0x390) == 0) ||
     (unaff_x25 = (long *)FUN_03AA5984(*(long *)(unaff_x20 + 0x390),unaff_w22,*unaff_x28),
     unaff_x25 == (long *)0x0)) goto LAB_0254d594;
  if (*(char *)(unaff_x21 + 0xbb) == '\0') {
    FUN_0234B264(unaff_x19);
    *(char *)(unaff_x21 + 0xbb) = unaff_w29;
  }
  iVar1 = (int)unaff_x25[2];
  if (iVar1 != 4) goto code_r0x0254d22c;
  goto LAB_0254d238;
code_r0x0254d22c:
  if (iVar1 == 3) goto LAB_0254d54c;
  if (iVar1 != 0) {
    bVar2 = *(byte *)(*unaff_x24 + 0x130);
    if ((*(byte *)(*unaff_x25 + 0x130) < bVar2) ||
       (*(long *)(*(long *)(*unaff_x25 + 200) + (ulong)bVar2 * 8 + -8) != *unaff_x24)) {
LAB_0254d598:
                    /* WARNING: Subroutine does not return */
      FUN_0234B970(unaff_x25);
    }
    if (unaff_x25[4] != 0) {
      if ((*(int *)(unaff_x25[4] + 0xdc) == 5) || (unaff_x25[0x10] == 0)) goto LAB_0254d54c;
      uVar6 = *(undefined8 *)(unaff_x25[0x10] + 0x40);
      if (*(int *)(*(long *)PTR_DAT_05091910 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      uVar3 = FUN_04A578B0(uVar6,0,0);
      if (((uVar3 & 1) != 0) || (unaff_x25[0x10] == 0)) {
        unaff_w29 = '\x01';
        goto LAB_0254d54c;
      }
      lVar4 = *(long *)(unaff_x25[0x10] + 0xa8);
      if (lVar4 != 0) {
        param_4 = (float)FUN_04A65C7C(lVar4,0);
        fVar8 = (float)param_2;
        unaff_w29 = '\x01';
        param_1 = param_3;
        goto LAB_0254d27c;
      }
    }
LAB_0254d594:
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
LAB_0254d238:
  bVar2 = *(byte *)(*unaff_x26 + 0x130);
  if ((*(byte *)(*unaff_x25 + 0x130) < bVar2) ||
     (*(long *)(*(long *)(*unaff_x25 + 200) + (ulong)bVar2 * 8 + -8) != *unaff_x26))
  goto LAB_0254d598;
  param_4 = (float)FUN_025163DC(unaff_x25,0);
  fVar8 = (float)param_2;
  param_1 = param_3;
LAB_0254d27c:
  param_3 = param_1;
  if (*(int *)(*unaff_x23 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  if (unaff_s9 < ABS(fVar8 - unaff_s12)) goto LAB_0254d54c;
  if (DAT_053c5403 == '\0') {
    FUN_0234B264();
    DAT_053c5403 = unaff_w29;
  }
  if (*(int *)(*unaff_x23 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  if (DAT_053c5404 == '\0') {
    FUN_0234B264(unaff_x19);
    DAT_053c5404 = unaff_w29;
  }
  if (DAT_053c5403 == '\0') {
    FUN_0234B264();
    DAT_053c5403 = unaff_w29;
  }
  if (*(int *)(*unaff_x23 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  param_4 = param_4 - unaff_s13;
  param_1 = param_1 - unaff_s11;
  param_5 = SQRT(param_4 * param_4 + param_1 * param_1);
  if (param_5 <= unaff_s10) {
    pfVar5 = *(float **)(*unaff_x19 + 0xb8);
    param_3 = pfVar5[1];
    param_1 = pfVar5[2];
    param_4 = *pfVar5;
  }
  else {
    param_4 = param_4 / param_5;
    param_3 = 0.0 / param_5;
    param_1 = param_1 / param_5;
  }
  param_2 = 0x41200000;
  if (10.0 < param_5) goto LAB_0254d54c;
  fVar8 = fStack000000000000003c * param_1 +
          fStack0000000000000038 * param_3 + fStack0000000000000034 * param_4;
  param_2 = (ulong)(uint)fVar8;
  if (-0.5 <= fVar8) {
    fVar8 = -2.5;
    goto LAB_0254d440;
  }
  if ((fStack0000000000000030 <= fStack0000000000000018) || (3.0 <= param_5)) {
    if (param_5 <= 2.0) goto code_r0x0254d4f0;
    goto LAB_0254d54c;
  }
  fVar8 = -1.5;
  param_5 = param_5 + -1.5;
LAB_0254d440:
  fVar8 = param_5 + fVar8;
  if (unaff_x25 != *(long **)(unaff_x20 + 0x548)) {
    fVar8 = param_5;
  }
  goto LAB_0254d450;
}

