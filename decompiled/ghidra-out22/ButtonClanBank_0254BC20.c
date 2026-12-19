
/* WARNING: Removing unreachable block (ram,0x0254b45c) */

void ButtonClanBank(undefined1 param_1 [16],undefined4 param_2,long param_3)

{
  undefined *puVar1;
  char cVar2;
  bool in_CY;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long unaff_x19;
  long unaff_x21;
  int unaff_w22;
  long *unaff_x23;
  int unaff_w24;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float unaff_s10;
  undefined8 uVar19;
  float fStack0000000000000040;
  undefined8 uStack0000000000000060;
  float in_stack_00000068;
  float fStack000000000000006c;
  float in_stack_00000070;
  float fStack0000000000000074;
  undefined1 uStack00000000000000d0;
  undefined8 uStack0000000000000170;
  float in_stack_00000178;
  
  if (in_CY) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B520();
  }
  FUN_04AD420C(param_3 + (long)unaff_w22 * 0x44 + 0x20,0);
  *(undefined4 *)(unaff_x19 + 200) = param_2;
  *(undefined1 *)(unaff_x19 + 0xcc) = 1;
  fVar14 = 0.0;
  if (0.0 <= unaff_s10 || *(char *)(unaff_x19 + 0x30b) != '\0') {
    fVar14 = unaff_s10;
  }
  fVar13 = 0.0;
  if (fVar14 <= 0.0 || *(char *)(unaff_x19 + 0x309) != '\0') {
    fVar13 = fVar14;
  }
  if (unaff_w24 != 0) {
    fVar13 = 0.0;
  }
  if ((*(long *)(unaff_x19 + 0xd8) == 0) ||
     (lVar4 = *(long *)(*(long *)(unaff_x19 + 0xd8) + 800), lVar4 == 0)) goto LAB_0254bc4c;
  fVar14 = (*(float *)(lVar4 + 0x6c) * 0.0) / DAT_00e2c1ec;
  fVar6 = (fVar13 * *(float *)(lVar4 + 0x6c)) / DAT_00e2c1ec;
  if (*(char *)(lVar4 + 0x5c) != '\0') {
    fVar14 = -fVar14;
  }
  fVar14 = *(float *)(unaff_x19 + 0x300) + fVar14;
  fVar11 = -32.0;
  *(float *)(unaff_x19 + 0x300) = fVar14;
  cVar2 = DAT_053c5741;
  if (*(char *)(lVar4 + 0x5b) != '\0') {
    fVar6 = -fVar6;
  }
  fVar6 = *(float *)(unaff_x19 + 0x304) - fVar6;
  fVar12 = 32.0;
  if (fVar6 <= 32.0) {
    fVar12 = fVar6;
  }
  fVar17 = -32.0;
  if (-32.0 <= fVar6) {
    fVar17 = fVar12;
  }
  *(float *)(unaff_x19 + 0x304) = fVar17;
  fVar6 = fVar13;
  if (cVar2 == '\0') {
    fVar11 = -32.0;
    FUN_0234B264(PTR_DAT_05091440);
    DAT_053c5741 = '\x01';
  }
  puVar1 = PTR_DAT_05091440;
  uStack0000000000000170 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_05091440 + 0xb8) + 0x18);
  in_stack_00000178 = *(float *)(*(long *)(*(long *)PTR_DAT_05091440 + 0xb8) + 0x20);
  fVar17 = in_stack_00000178;
  fVar7 = (float)FUN_04A443DC(fVar14,&uStack0000000000000170,0);
  uVar16 = *(undefined4 *)(unaff_x19 + 0x304);
  fVar14 = fVar11;
  fVar12 = fVar6;
  if (DAT_053c58dd == '\0') {
    FUN_0234B264(PTR_DAT_05091440);
    DAT_053c58dd = '\x01';
  }
  lVar4 = *(long *)(*(long *)puVar1 + 0xb8);
  uStack0000000000000170 = *(undefined8 *)(lVar4 + 0x3c);
  in_stack_00000178 = *(float *)(lVar4 + 0x44);
  fVar18 = in_stack_00000178;
  fVar8 = (float)FUN_04A443DC(uVar16,&uStack0000000000000170,0);
  fStack0000000000000040 = *(float *)(unaff_x19 + 0x4a4);
  fVar9 = *(float *)(unaff_x21 + 0xfd0);
  if (fVar9 <= fStack0000000000000040) {
    fVar15 = DAT_00e2c2c8;
    if (DAT_00e2c2c8 < fStack0000000000000040) goto LAB_0254b618;
  }
  else {
    lVar4 = *unaff_x23;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
      lVar4 = *unaff_x23;
    }
    fVar15 = **(float **)(lVar4 + 0xb8);
LAB_0254b618:
    *(float *)(unaff_x19 + 0x4a4) = fVar15;
    fStack0000000000000040 = fVar15;
  }
  fVar15 = 360.0;
  fVar10 = *(float *)(unaff_x19 + 0x300);
  if (fVar10 <= 360.0) {
    if (fVar10 < 0.0) goto LAB_0254b644;
  }
  else {
    fVar15 = -360.0;
LAB_0254b644:
    *(float *)(unaff_x19 + 0x300) = fVar10 + fVar15;
  }
  if (*(long *)(unaff_x19 + 0x70) != 0) {
    FUN_049D8CF8(0x428c0000,*(long *)(unaff_x19 + 0x70),0);
    fVar15 = (fVar11 * fVar8 + fVar6 * fVar18 + fVar17 * fVar12) - fVar7 * fVar14;
    fVar10 = (fVar7 * fVar18 + fVar6 * fVar14 + fVar11 * fVar12) - fVar17 * fVar8;
    fVar11 = (float)FUN_04A44768((fVar17 * fVar14 + fVar6 * fVar8 + fVar7 * fVar12) -
                                 fVar11 * fVar18,fVar15,fVar10,
                                 ((fVar6 * fVar12 - fVar7 * fVar8) - fVar17 * fVar18) -
                                 fVar11 * fVar14,0,0,0xbf800000,0);
    fVar14 = fVar10;
    fVar6 = fVar15;
    if (*(int *)(*unaff_x23 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    lVar4 = FUN_0254668C();
    if ((lVar4 != 0) && (lVar4 = FUN_025AAA5C(lVar4,0), lVar4 != 0)) {
      fVar12 = (float)FUN_04A65C7C(lVar4,0);
      if (DAT_053c5741 == '\0') {
        FUN_0234B264(PTR_DAT_05091440);
        DAT_053c5741 = '\x01';
      }
      lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
      uVar19 = *(undefined8 *)(lVar5 + 0x18);
      fVar17 = *(float *)(lVar5 + 0x20);
      lVar5 = FUN_0254668C();
      if (lVar5 != 0) {
        fVar7 = 1.0;
        if (*(char *)(lVar5 + 0x15c) == '\0') {
          if (*(int *)(*unaff_x23 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar5 = FUN_0254668C();
          if ((lVar5 == 0) || (*(long *)(lVar5 + 0x60) == 0)) goto LAB_0254bc4c;
          fVar7 = *(float *)(*(long *)(lVar5 + 0x60) + 0x60);
        }
        if (*(long *)(unaff_x19 + 0x68) != 0) {
          fVar14 = fVar14 + fVar17 * DAT_00e2c0e0 * fVar7;
          fVar12 = fVar12 + (float)uVar19 * 1.8 * fVar7;
          fVar6 = fVar6 + (float)((ulong)uVar19 >> 0x20) * 1.8 * fVar7;
          uVar19 = CONCAT44(fVar6,fVar12);
          FUN_04A65D50(uVar19,fVar6,fVar14,*(long *)(unaff_x19 + 0x68),0);
          if (*(int *)(*unaff_x23 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar5 = FUN_0254668C();
          if ((lVar5 != 0) && (fVar13 != 0.0)) {
            if (*(int *)(*unaff_x23 + 0xe4) == 0) {
              thunk_FUN_023AB0D0();
            }
            lVar5 = FUN_0254668C();
            if (lVar5 == 0) goto LAB_0254bc4c;
            FUN_024CFF70(0,fVar13,lVar5,0);
          }
          if (DAT_053c5403 == '\0') {
            FUN_0234B264(PTR_DAT_050917a0);
            DAT_053c5403 = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_050917a0 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          fVar17 = 0.0;
          fVar7 = 0.0;
          fVar18 = 0.0;
          fVar13 = SQRT(fVar10 * fVar10 + fVar11 * fVar11 + fVar15 * fVar15);
          if (DAT_00e2c2c0 < fVar13) {
            fVar17 = fVar11 / fVar13;
            fVar7 = fVar15 / fVar13;
            fVar18 = fVar10 / fVar13;
          }
          if (*(int *)(*(long *)PTR_DAT_05093650 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          fVar13 = DAT_00e2c0bc;
          uStack0000000000000060 = uVar19;
          in_stack_00000068 = fVar14;
          fStack000000000000006c = fVar17;
          in_stack_00000070 = fVar7;
          fStack0000000000000074 = fVar18;
          uVar3 = FUN_04AE5004(DAT_00e2c0bc,fStack0000000000000040,&uStack0000000000000060,
                               &uStack00000000000000d0,0x808001,0);
          if ((uVar3 & 1) != 0) {
            fStack0000000000000040 = (float)FUN_04AE7D78(&uStack00000000000000d0,0);
          }
          if ((*(float *)(unaff_x19 + 0x59c) < fStack0000000000000040) &&
             (*(char *)(unaff_x19 + 0x5a8) == '\0')) {
            if (**(long **)(*(long *)PTR_DAT_05094520 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc80 to 0254bc83 has its CatchHandler @ 0254bcb8 */
              FUN_0234B518();
            }
            if (*(char *)(**(long **)(*(long *)PTR_DAT_05094520 + 0xb8) + 0x4a) == '\0') {
              fStack0000000000000040 =
                   (float)FUN_0255DA28(*(float *)(unaff_x19 + 0x59c),fStack0000000000000040,
                                       0x3f800000,unaff_x19 + 0x5a4,0);
            }
          }
          *(float *)(unaff_x19 + 0x59c) = fStack0000000000000040;
          if (*(long *)(unaff_x19 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc54 to 0254bc57 has its CatchHandler @ 0254bd0c */
            FUN_0234B518();
          }
          FUN_04A65D50(fVar12 + fVar11 * fStack0000000000000040,
                       fVar6 + fVar15 * fStack0000000000000040,
                       fVar14 + fVar10 * fStack0000000000000040,*(long *)(unaff_x19 + 0x68),0);
          if (*(int *)(*unaff_x23 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar5 = FUN_0254668C();
          FUN_04A65C7C(lVar4,0);
          if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc58 to 0254bc5b has its CatchHandler @ 0254bd08 */
            FUN_0234B518();
          }
          FUN_025B0268(lVar5,0);
          if (*(long *)(unaff_x19 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc5c to 0254bc5f has its CatchHandler @ 0254bd04 */
            FUN_0234B518();
          }
          FUN_04A67CB0(uVar19,*(long *)(unaff_x19 + 0x68),0);
          if (*(long *)(unaff_x19 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc60 to 0254bc63 has its CatchHandler @ 0254bce0 */
            FUN_0234B518();
          }
          uVar16 = FUN_04A65C7C(*(long *)(unaff_x19 + 0x68),0);
          *(undefined4 *)(unaff_x19 + 0x410) = uVar16;
          *(float *)(unaff_x19 + 0x414) = fVar6;
          *(float *)(unaff_x19 + 0x418) = fVar14;
          if (*(char *)(unaff_x19 + 0x30c) != '\0') {
            if (*(long *)(unaff_x19 + 0x310) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc68 to 0254bc6b has its CatchHandler @ 0254bcd4 */
              FUN_0234B518();
            }
            lVar4 = FUN_04A54DF0(*(long *)(unaff_x19 + 0x310),0);
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc6c to 0254bc6f has its CatchHandler @ 0254bcfc */
              FUN_0234B518();
            }
            uVar16 = FUN_04A65C7C(lVar4,0);
            *(undefined4 *)(unaff_x19 + 0x410) = uVar16;
            *(float *)(unaff_x19 + 0x414) = fVar6;
            *(float *)(unaff_x19 + 0x418) = fVar14;
          }
          if (*(char *)(unaff_x19 + 0x318) != '\0') {
            if (*(long *)(unaff_x19 + 800) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc70 to 0254bc73 has its CatchHandler @ 0254bcd0 */
              FUN_0234B518();
            }
            lVar4 = FUN_04A54DF0(*(long *)(unaff_x19 + 800),0);
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc74 to 0254bc77 has its CatchHandler @ 0254bcf8 */
              FUN_0234B518();
            }
            uVar16 = FUN_04A65C7C(lVar4,0);
            *(undefined4 *)(unaff_x19 + 0x410) = uVar16;
            *(float *)(unaff_x19 + 0x414) = fVar6;
            *(float *)(unaff_x19 + 0x418) = fVar14;
          }
          if (*(int *)(*unaff_x23 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar4 = FUN_025467C0();
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc64 to 0254bc67 has its CatchHandler @ 0254bd00 */
            FUN_0234B518();
          }
          if (*(char *)(lVar4 + 0x88) != '\0') {
            return;
          }
          fVar14 = *(float *)(unaff_x19 + 0x4a4);
          if ((fVar9 <= fVar14) && (*(char *)(unaff_x19 + 0xb9) == '\0')) {
            fVar6 = 1.0;
            if (fVar14 < DAT_00e2bfe4) {
              fVar14 = (fVar14 + DAT_00e2c100) / DAT_00e2c178;
              fVar6 = 1.0;
              if (fVar14 <= 1.0) {
                fVar6 = fVar14;
              }
              if ((fVar14 < 0.0) || (fVar6 <= 0.0)) goto LAB_0254baa8;
            }
            if (*(int *)(*unaff_x23 + 0xe4) == 0) {
              thunk_FUN_023AB0D0();
            }
            lVar4 = FUN_0254668C();
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc84 to 0254bc87 has its CatchHandler @ 0254bcb4 */
              FUN_0234B518();
            }
            uVar3 = FUN_025AB8F0(lVar4,0);
            if ((uVar3 & 1) != 0) {
              if (fVar13 <= fVar6) {
                fVar13 = fVar6;
              }
              if (*(int *)(*unaff_x23 + 0xe4) == 0) {
                thunk_FUN_023AB0D0();
              }
              lVar4 = FUN_0254668C();
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc88 to 0254bc8b has its CatchHandler @ 0254bca4 */
                FUN_0234B518();
              }
              if (*(long *)(lVar4 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc8c to 0254bc8f has its CatchHandler @ 0254bca0 */
                FUN_0234B518();
              }
              FUN_024E17C4(fVar13,*(long *)(lVar4 + 0x68),0);
              lVar4 = FUN_0254668C();
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc90 to 0254bc93 has its CatchHandler @ 0254bcb0 */
                FUN_0234B518();
              }
              FUN_025AB79C(lVar4,1,0);
              lVar4 = FUN_0254668C();
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc94 to 0254bc97 has its CatchHandler @ 0254bc9c */
                FUN_0234B518();
              }
              FUN_025B4E50(fVar13,lVar4,0);
              return;
            }
          }
LAB_0254baa8:
          if (*(int *)(*unaff_x23 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar4 = FUN_0254668C();
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc78 to 0254bc7b has its CatchHandler @ 0254bcf4 */
            FUN_0234B518();
          }
          FUN_025AB79C(lVar4,0,0);
          lVar4 = FUN_0254668C();
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0254bc7c to 0254bc7f has its CatchHandler @ 0254bcf0 */
            FUN_0234B518();
          }
          FUN_025B4E50(0,lVar4,0);
          return;
        }
      }
    }
  }
LAB_0254bc4c:
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

