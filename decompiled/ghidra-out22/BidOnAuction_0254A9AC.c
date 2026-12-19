
void BidOnAuction(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  float fVar2;
  undefined *puVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  void *pvVar12;
  ulong uVar13;
  long unaff_x19;
  long *unaff_x20;
  ulong uVar14;
  long *unaff_x23;
  int unaff_w24;
  ulong uVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  float fStack0000000000000040;
  undefined8 uStack0000000000000060;
  float in_stack_00000068;
  float fStack000000000000006c;
  float in_stack_00000070;
  float fStack0000000000000074;
  undefined1 uStack000000000000007c;
  undefined1 uStack00000000000000d0;
  undefined8 uStack0000000000000100;
  undefined8 uStack0000000000000108;
  float in_stack_00000110;
  undefined8 uStack0000000000000118;
  undefined1 uStack0000000000000120;
  undefined8 uStack0000000000000170;
  float in_stack_00000178;
  
  if (*(int *)(*unaff_x20 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar9 = FUN_0250DAD8(0);
  if ((uVar9 & 1) == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar16 = *(undefined4 *)(unaff_x19 + 0x174);
    if (*(int *)(*unaff_x20 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    uVar5 = FUN_0250DA4C(uVar16,0);
    if (uVar5 == 0xffffffff) {
      lVar10 = *unaff_x23;
      *(undefined1 *)(unaff_x19 + 0x170) = 0;
      *(undefined4 *)(unaff_x19 + 0x174) = 0xffffffff;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      lVar10 = FUN_0254668C();
      if (lVar10 == 0) goto LAB_0254bc4c;
      param_2 = 0;
      param_3 = 0;
      FUN_024CE6C4(0,lVar10,0);
      lVar10 = Awake();
      if (lVar10 == 0) goto LAB_0254bc4c;
      lVar10 = *(long *)(lVar10 + 0x40);
      uVar16 = FUN_024A6388(0);
      if (lVar10 == 0) goto LAB_0254bc4c;
      uVar5 = 0xffffffff;
      *(undefined4 *)(lVar10 + 0x38) = uVar16;
      *(int *)(lVar10 + 0x3c) = (int)param_2;
      *(int *)(lVar10 + 0x40) = (int)param_3;
    }
  }
  if (*(char *)(unaff_x19 + 0x160) == '\0') {
    uVar9 = 0xffffffff;
  }
  else {
    uVar16 = *(undefined4 *)(unaff_x19 + 0x164);
    if (*(int *)(*(long *)PTR_DAT_05094530 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    uVar6 = FUN_0250DA4C(uVar16,0);
    uVar9 = (ulong)uVar6;
    if (uVar6 == 0xffffffff) {
      *(undefined1 *)(unaff_x19 + 0x160) = 0;
      *(undefined4 *)(unaff_x19 + 0x568) = 0;
      *(undefined4 *)(unaff_x19 + 0x164) = 0xffffffff;
      *(undefined1 *)(unaff_x19 + 0xcc) = 0;
    }
  }
  if (*(char *)(unaff_x19 + 0x168) == '\0') {
    uVar14 = 0xffffffff;
  }
  else {
    uVar16 = *(undefined4 *)(unaff_x19 + 0x16c);
    if (*(int *)(*(long *)PTR_DAT_05094530 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    uVar6 = FUN_0250DA4C(uVar16,0);
    uVar14 = (ulong)uVar6;
    if (uVar6 == 0xffffffff) {
      uVar14 = 0xffffffff;
      *(undefined1 *)(unaff_x19 + 0x168) = 0;
      *(undefined4 *)(unaff_x19 + 0x568) = 0;
      *(undefined4 *)(unaff_x19 + 0x16c) = 0xffffffff;
    }
  }
  fVar23 = (float)param_3;
  fVar19 = (float)param_2;
  if ((*(char *)(unaff_x19 + 0x160) == '\0') && (*(char *)(unaff_x19 + 0x168) != '\0')) {
    uVar15 = 0xffffffff;
    *(undefined1 *)(unaff_x19 + 0x168) = 0;
    *(undefined1 *)(unaff_x19 + 0x160) = 1;
    *(undefined4 *)(unaff_x19 + 0x164) = *(undefined4 *)(unaff_x19 + 0x16c);
    *(undefined4 *)(unaff_x19 + 0x16c) = 0xffffffff;
    uVar9 = uVar14;
  }
  else {
    uVar15 = uVar14;
  }
  if (*(char *)(unaff_x19 + 0x170) == '\0') {
    if (*(int *)(*(long *)PTR_DAT_05094530 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    uVar14 = FUN_0250DAD8(0);
    fVar23 = (float)param_3;
    fVar19 = (float)param_2;
    if ((uVar14 & 1) != 0) {
      iVar7 = FUN_04AD5518(0);
      fVar23 = (float)param_3;
      fVar19 = (float)param_2;
      if (0 < iVar7) {
        uVar14 = 0;
        lVar10 = 0x20;
        do {
          lVar11 = FUN_04AD5540(0);
          if (lVar11 == 0) goto LAB_0254bc4c;
          if (*(uint *)(lVar11 + 0x18) <= uVar14) goto LAB_0254bc50;
          memmove(&uStack0000000000000120,(void *)(lVar11 + lVar10),0x44);
          if ((uVar9 != uVar14) && (uVar15 != uVar14)) {
            pvVar12 = memcpy(&uStack000000000000007c,&uStack0000000000000120,0x44);
            uVar13 = FUN_0254E828(pvVar12,&uStack000000000000007c);
            fVar23 = (float)param_3;
            fVar19 = (float)param_2;
            if ((uVar13 & 1) != 0) {
              uVar16 = FUN_04AD420C(&uStack0000000000000120,0);
              *(undefined4 *)(unaff_x19 + 0x41c) = uVar16;
              FUN_04AD420C(&uStack0000000000000120,0);
              *(float *)(unaff_x19 + 0x420) = fVar19;
              *(undefined1 *)(unaff_x19 + 0x170) = 1;
              uVar16 = FUN_04AD4204(&uStack0000000000000120,0);
              uVar5 = (uint)uVar14;
              *(undefined4 *)(unaff_x19 + 0x174) = uVar16;
              break;
            }
          }
          uVar14 = uVar14 + 1;
          iVar7 = FUN_04AD5518(0);
          fVar23 = (float)param_3;
          fVar19 = (float)param_2;
          lVar10 = lVar10 + 0x44;
        } while ((long)uVar14 < (long)iVar7);
      }
    }
    if (*(char *)(unaff_x19 + 0x170) != '\0') goto LAB_0254ac3c;
  }
  else {
LAB_0254ac3c:
    lVar10 = FUN_04AD5540(0);
    if (lVar10 == 0) goto LAB_0254bc4c;
    if (*(uint *)(lVar10 + 0x18) <= uVar5) goto LAB_0254bc50;
    fVar17 = (float)FUN_04AD420C(lVar10 + (long)(int)uVar5 * 0x44 + 0x20,0);
    fVar27 = *(float *)(unaff_x19 + 0x41c);
    lVar10 = FUN_04AD5540(0);
    if (lVar10 == 0) goto LAB_0254bc4c;
    if (*(uint *)(lVar10 + 0x18) <= uVar5) goto LAB_0254bc50;
    FUN_04AD420C(lVar10 + (long)(int)uVar5 * 0x44 + 0x20,0);
    uStack0000000000000118._0_4_ = fVar17 - fVar27;
    uStack0000000000000118._4_4_ = fVar19 - *(float *)(unaff_x19 + 0x420);
    if (DAT_053c5400 == '\0') {
      FUN_0234B264(PTR_DAT_050917a0);
      DAT_053c5400 = '\x01';
    }
    fVar27 = uStack0000000000000118._4_4_;
    fVar17 = (float)uStack0000000000000118;
    if (*(int *)(*(long *)PTR_DAT_050917a0 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    fVar19 = 100.0;
    fVar17 = (SQRT(fVar17 * fVar17 + fVar27 * fVar27) / 60.0) * 100.0;
    if (0.0 < fVar17) {
      fVar27 = 100.0;
      if (fVar17 <= 100.0) {
        fVar27 = fVar17;
      }
      FUN_0255D8EC(&uStack0000000000000118,0);
      uStack0000000000000108._4_4_ = 0.0;
      uStack0000000000000108._0_4_ = (float)uStack0000000000000118;
      in_stack_00000110 = uStack0000000000000118._4_4_;
      if (*(int *)(*unaff_x23 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      lVar10 = Awake();
      fVar17 = uStack0000000000000118._4_4_;
      fVar19 = (float)uStack0000000000000118;
      if (lVar10 == 0) goto LAB_0254bc4c;
      lVar11 = *(long *)(lVar10 + 0x40);
      lVar10 = Awake();
      if ((((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) ||
          (lVar10 = *(long *)(*(long *)(lVar10 + 0x40) + 0x48), lVar10 == 0)) ||
         (lVar10 = FUN_04BA80AC(lVar10,0), lVar10 == 0)) goto LAB_0254bc4c;
      FUN_04A64870(lVar10,0);
      if (*(int *)(*(long *)PTR_DAT_05091cf0 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      if (lVar11 == 0) goto LAB_0254bc4c;
      uVar26 = NEON_fmov(0x3e800000,4);
      *(undefined4 *)(lVar11 + 0x40) = 0;
      *(ulong *)(lVar11 + 0x38) =
           CONCAT44(fVar17 * (fVar27 / 100.0) * fVar23 * (float)((ulong)uVar26 >> 0x20),
                    fVar19 * (fVar27 / 100.0) * fVar23 * (float)uVar26);
      lVar10 = Awake();
      fVar19 = (float)uVar26;
      if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
      if (*(char *)(*(long *)(lVar10 + 0x40) + 0x20) == '\0') {
        if (*(int *)(*unaff_x23 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
        }
        lVar10 = Awake();
        if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
        if (0.0 < *(float *)(*(long *)(lVar10 + 0x40) + 0x38)) {
          if (*(int *)(*unaff_x23 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar10 = Awake();
          if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
          *(undefined4 *)(*(long *)(lVar10 + 0x40) + 0x38) = 0;
          uStack0000000000000108._0_4_ = 0.0;
        }
      }
      if (*(int *)(*unaff_x23 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      lVar10 = Awake();
      if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
      if (*(char *)(*(long *)(lVar10 + 0x40) + 0x22) == '\0') {
        if (*(int *)(*unaff_x23 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
        }
        lVar10 = Awake();
        if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
        if (*(float *)(*(long *)(lVar10 + 0x40) + 0x38) < 0.0) {
          if (*(int *)(*unaff_x23 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar10 = Awake();
          if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
          *(undefined4 *)(*(long *)(lVar10 + 0x40) + 0x38) = 0;
          uStack0000000000000108._0_4_ = 0.0;
        }
      }
      if (*(int *)(*unaff_x23 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      lVar10 = Awake();
      if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
      if (*(char *)(*(long *)(lVar10 + 0x40) + 0x21) == '\0') {
        if (*(int *)(*unaff_x23 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
        }
        lVar10 = Awake();
        if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
        if (0.0 < *(float *)(*(long *)(lVar10 + 0x40) + 0x3c)) {
          if (*(int *)(*unaff_x23 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar10 = Awake();
          if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
          *(undefined4 *)(*(long *)(lVar10 + 0x40) + 0x3c) = 0;
          in_stack_00000110 = 0.0;
        }
      }
      if (*(int *)(*unaff_x23 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      lVar10 = Awake();
      if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
      if (*(char *)(*(long *)(lVar10 + 0x40) + 0x23) == '\0') {
        if (*(int *)(*unaff_x23 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
        }
        lVar10 = Awake();
        if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
        if (*(float *)(*(long *)(lVar10 + 0x40) + 0x3c) < 0.0) {
          if (*(int *)(*unaff_x23 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar10 = Awake();
          if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
          *(undefined4 *)(*(long *)(lVar10 + 0x40) + 0x3c) = 0;
          in_stack_00000110 = 0.0;
        }
      }
      if (*(int *)(*unaff_x23 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      lVar10 = Awake();
      if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
      if (*(char *)(*(long *)(lVar10 + 0x40) + 0x24) == '\0') {
        if (*(int *)(*unaff_x23 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
        }
        lVar10 = Awake();
        if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
        *(undefined4 *)(*(long *)(lVar10 + 0x40) + 0x3c) = 0;
        lVar10 = Awake();
        if ((lVar10 == 0) || (*(long *)(lVar10 + 0x40) == 0)) goto LAB_0254bc4c;
        *(undefined4 *)(*(long *)(lVar10 + 0x40) + 0x38) = 0;
        in_stack_00000110 = 0.0;
        uStack0000000000000108._0_4_ = 0.0;
      }
      fVar17 = (float)FUN_0255D7BC(&uStack0000000000000108,0);
      if (0.0 < fVar17) {
        FUN_0255D978(&uStack0000000000000108,0);
        uVar28 = *(undefined4 *)(unaff_x19 + 0x300);
        uVar16 = FUN_0250FF2C(0);
        uStack0000000000000170 = CONCAT44(fVar19,uVar16);
        in_stack_00000178 = fVar23;
        FUN_04A443DC(uVar28,&uStack0000000000000170,0);
        uStack0000000000000108._0_4_ = (float)FUN_04A44768(0);
        fVar17 = (float)uStack0000000000000108;
        uStack0000000000000108._4_4_ = fVar19;
        in_stack_00000110 = fVar23;
        uStack0000000000000108._0_4_ =
             (float)FUN_0254E980(fVar27,(float)uStack0000000000000108,fVar19,fVar23);
        in_stack_00000110 = fVar19;
        fVar19 = fVar17;
        uStack0000000000000108._4_4_ = fVar19;
        FUN_0254EA18();
      }
    }
  }
  if (*(int *)(*(long *)PTR_DAT_05094530 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar14 = FUN_0250DAD8(0);
  if ((uVar14 & 1) == 0) {
    uVar9 = FUN_04AD4CD0(0,0);
    if ((((uVar9 & 1) == 0) && (uVar9 = FUN_04AD4CD0(1,0), (uVar9 & 1) == 0)) ||
       (*(char *)(unaff_x19 + 100) != '\0')) {
LAB_0254b270:
      FUN_04A3C748(0,0);
      fVar23 = 0.0;
      fVar17 = 0.0;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_05097ca0 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      lVar10 = FUN_04DDC548(0);
      if (lVar10 == 0) goto LAB_0254bc4c;
      uVar9 = FUN_04DDE8B0(lVar10,0);
      if ((uVar9 & 1) != 0) goto LAB_0254b270;
      FUN_04A3C748(2,0);
      FUN_04AD5040(0);
      fVar23 = fVar19 - *(float *)(unaff_x19 + 0xc0);
      fVar17 = (float)FUN_04AD5040(0);
      fVar19 = *(float *)(unaff_x19 + 0xbc);
      fVar17 = fVar17 - fVar19;
    }
    fVar27 = (float)thunk_FUN_04AD44D8(*(undefined8 *)PTR_DAT_050994a8,0);
    if (fVar27 != 0.0) {
      fVar23 = fVar27;
    }
    fVar27 = (float)thunk_FUN_04AD44D8(*(undefined8 *)PTR_DAT_050994a0,0);
    if (fVar27 != 0.0) {
      fVar17 = fVar27;
    }
    FUN_04AD5040(0);
    *(float *)(unaff_x19 + 0xc0) = fVar19;
    uVar16 = FUN_04AD5040(0);
    *(undefined4 *)(unaff_x19 + 0xbc) = uVar16;
  }
  else {
    fVar23 = 0.0;
    if (*(char *)(unaff_x19 + 0x160) == '\0') goto LAB_0254b43c;
    uVar5 = (uint)uVar9;
    if (*(char *)(unaff_x19 + 0x168) == '\0') {
      cVar1 = *(char *)(unaff_x19 + 0xcc);
      lVar10 = FUN_04AD5540(0);
      if (cVar1 == '\0') {
        if (lVar10 == 0) goto LAB_0254bc4c;
        if (*(uint *)(lVar10 + 0x18) <= uVar5) goto LAB_0254bc50;
        uVar16 = FUN_04AD420C(lVar10 + (long)(int)uVar5 * 0x44 + 0x20,0);
        *(undefined4 *)(unaff_x19 + 0xc4) = uVar16;
        lVar10 = FUN_04AD5540(0);
        if (lVar10 == 0) goto LAB_0254bc4c;
        if (*(uint *)(lVar10 + 0x18) <= uVar5) goto LAB_0254bc50;
        FUN_04AD420C(lVar10 + (long)(int)uVar5 * 0x44 + 0x20,0);
        fVar17 = 0.0;
        *(float *)(unaff_x19 + 200) = fVar19;
        *(undefined1 *)(unaff_x19 + 0xcc) = 1;
      }
      else {
        if (lVar10 == 0) goto LAB_0254bc4c;
        if (*(uint *)(lVar10 + 0x18) <= uVar5) goto LAB_0254bc50;
        fVar23 = (float)FUN_04AD420C(lVar10 + (long)(int)uVar5 * 0x44 + 0x20,0);
        fVar17 = *(float *)(unaff_x19 + 0xc4);
        lVar10 = FUN_04AD5540(0);
        if (lVar10 == 0) goto LAB_0254bc4c;
        if (*(uint *)(lVar10 + 0x18) <= uVar5) goto LAB_0254bc50;
        FUN_04AD420C(lVar10 + (long)(int)uVar5 * 0x44 + 0x20,0);
        fVar27 = *(float *)(unaff_x19 + 200);
        iVar7 = FUN_049F170C(0);
        iVar8 = FUN_049F1734(0);
        fVar17 = ((fVar23 - fVar17) / (float)iVar7) * 450.0;
        fVar18 = *(float *)(unaff_x19 + 0x568);
        fVar23 = ((fVar19 - fVar27) / (float)iVar8) * 450.0;
        if (*(int *)(*(long *)PTR_DAT_050917a0 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
        }
        fVar19 = ABS(fVar23);
        *(float *)(unaff_x19 + 0x568) = fVar18 + ABS(fVar17) + fVar19;
        lVar10 = FUN_04AD5540(0);
        if (lVar10 == 0) goto LAB_0254bc4c;
        if (*(uint *)(lVar10 + 0x18) <= uVar5) goto LAB_0254bc50;
        uVar16 = FUN_04AD420C(lVar10 + (long)(int)uVar5 * 0x44 + 0x20,0);
        *(undefined4 *)(unaff_x19 + 0xc4) = uVar16;
        lVar10 = FUN_04AD5540(0);
        if (lVar10 == 0) goto LAB_0254bc4c;
        if (*(uint *)(lVar10 + 0x18) <= uVar5) goto LAB_0254bc50;
        FUN_04AD420C(lVar10 + (long)(int)uVar5 * 0x44 + 0x20,0);
        *(float *)(unaff_x19 + 200) = fVar19;
      }
      goto LAB_0254b440;
    }
    fVar17 = *(float *)(unaff_x19 + 0x4a4);
    *(undefined1 *)(unaff_x19 + 0x5a8) = 1;
    lVar10 = FUN_04AD5540(0);
    if (lVar10 == 0) goto LAB_0254bc4c;
    if (*(uint *)(lVar10 + 0x18) <= (uint)uVar15) {
LAB_0254bc50:
                    /* WARNING: Subroutine does not return */
      FUN_0234B520();
    }
    fVar18 = (float)FUN_04AD420C(lVar10 + (long)(int)(uint)uVar15 * 0x44 + 0x20,0);
    fVar27 = fVar19;
    lVar10 = FUN_04AD5540(0);
    if (lVar10 == 0) goto LAB_0254bc4c;
    if (*(uint *)(lVar10 + 0x18) <= uVar5) goto LAB_0254bc50;
    uStack0000000000000100._0_4_ = (float)FUN_04AD420C(lVar10 + (long)(int)uVar5 * 0x44 + 0x20,0);
    uStack0000000000000100._0_4_ = fVar18 - (float)uStack0000000000000100;
    uStack0000000000000100._4_4_ = fVar19 - fVar27;
    fVar19 = (float)FUN_0255D884(&uStack0000000000000100,0);
    fVar27 = *(float *)(unaff_x19 + 0x4a4);
    if (fVar19 != 0.0) {
      fVar18 = *(float *)(unaff_x19 + 0x4a0);
      fVar30 = *(float *)(unaff_x19 + 0x568);
      lVar10 = *(long *)PTR_DAT_050917a0;
      fVar27 = (fVar27 * fVar18) / fVar19;
      *(float *)(unaff_x19 + 0x4a4) = fVar27;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
        fVar27 = *(float *)(unaff_x19 + 0x4a4);
      }
      *(float *)(unaff_x19 + 0x4a0) = fVar19;
      *(float *)(unaff_x19 + 0x568) = fVar30 + ABS(fVar18 - fVar19);
    }
    if (fVar17 <= fVar27) {
      if ((fVar27 <= fVar17) || (DAT_00e2bfd0 <= fVar27)) goto LAB_0254b43c;
      fVar17 = 0.0;
      *(undefined4 *)(unaff_x19 + 0x4a4) = 0x3f19999a;
    }
    else if (fVar27 < DAT_00e2bfd0) {
      lVar10 = *unaff_x23;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
        lVar10 = *unaff_x23;
      }
      fVar17 = 0.0;
      *(undefined4 *)(unaff_x19 + 0x4a4) = **(undefined4 **)(lVar10 + 0xb8);
    }
    else {
LAB_0254b43c:
      fVar17 = 0.0;
    }
  }
LAB_0254b440:
  bVar4 = false;
  if ((*(char *)(unaff_x19 + 0x30a) == '\0') && (bVar4 = false, !NAN(fVar17))) {
    bVar4 = fVar17 < 0.0;
  }
  fVar19 = 0.0;
  if (!bVar4) {
    fVar19 = fVar17;
  }
  fVar17 = 0.0;
  if (fVar19 <= 0.0 || *(char *)(unaff_x19 + 0x308) != '\0') {
    fVar17 = fVar19;
  }
  fVar19 = 0.0;
  if (0.0 <= fVar23 || *(char *)(unaff_x19 + 0x30b) != '\0') {
    fVar19 = fVar23;
  }
  fVar23 = 0.0;
  if (fVar19 <= 0.0 || *(char *)(unaff_x19 + 0x309) != '\0') {
    fVar23 = fVar19;
  }
  if (unaff_w24 != 0) {
    fVar17 = 0.0;
    fVar23 = 0.0;
  }
  if ((*(long *)(unaff_x19 + 0xd8) == 0) ||
     (lVar10 = *(long *)(*(long *)(unaff_x19 + 0xd8) + 800), lVar10 == 0)) goto LAB_0254bc4c;
  fVar19 = (fVar17 * *(float *)(lVar10 + 0x6c)) / DAT_00e2c1ec;
  fVar27 = (fVar23 * *(float *)(lVar10 + 0x6c)) / DAT_00e2c1ec;
  if (*(char *)(lVar10 + 0x5c) != '\0') {
    fVar19 = -fVar19;
  }
  fVar19 = *(float *)(unaff_x19 + 0x300) + fVar19;
  fVar18 = -32.0;
  *(float *)(unaff_x19 + 0x300) = fVar19;
  cVar1 = DAT_053c5741;
  if (*(char *)(lVar10 + 0x5b) != '\0') {
    fVar27 = -fVar27;
  }
  fVar27 = *(float *)(unaff_x19 + 0x304) - fVar27;
  fVar30 = 32.0;
  if (fVar27 <= 32.0) {
    fVar30 = fVar27;
  }
  fVar29 = -32.0;
  if (-32.0 <= fVar27) {
    fVar29 = fVar30;
  }
  *(float *)(unaff_x19 + 0x304) = fVar29;
  fVar27 = fVar23;
  if (cVar1 == '\0') {
    fVar18 = -32.0;
    FUN_0234B264(PTR_DAT_05091440);
    DAT_053c5741 = '\x01';
  }
  puVar3 = PTR_DAT_05091440;
  uStack0000000000000170 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_05091440 + 0xb8) + 0x18);
  in_stack_00000178 = *(float *)(*(long *)(*(long *)PTR_DAT_05091440 + 0xb8) + 0x20);
  fVar29 = in_stack_00000178;
  fVar20 = (float)FUN_04A443DC(fVar19,&uStack0000000000000170,0);
  uVar16 = *(undefined4 *)(unaff_x19 + 0x304);
  fVar19 = fVar18;
  fVar30 = fVar27;
  if (DAT_053c58dd == '\0') {
    FUN_0234B264(PTR_DAT_05091440);
    DAT_053c58dd = '\x01';
  }
  lVar10 = *(long *)(*(long *)puVar3 + 0xb8);
  uStack0000000000000170 = *(undefined8 *)(lVar10 + 0x3c);
  in_stack_00000178 = *(float *)(lVar10 + 0x44);
  fVar24 = in_stack_00000178;
  fVar21 = (float)FUN_04A443DC(uVar16,&uStack0000000000000170,0);
  fVar2 = DAT_00e2bfd0;
  fStack0000000000000040 = *(float *)(unaff_x19 + 0x4a4);
  if (DAT_00e2bfd0 <= fStack0000000000000040) {
    fVar25 = DAT_00e2c2c8;
    if (DAT_00e2c2c8 < fStack0000000000000040) goto LAB_0254b618;
  }
  else {
    lVar10 = *unaff_x23;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
      lVar10 = *unaff_x23;
    }
    fVar25 = **(float **)(lVar10 + 0xb8);
LAB_0254b618:
    *(float *)(unaff_x19 + 0x4a4) = fVar25;
    fStack0000000000000040 = fVar25;
  }
  fVar25 = 360.0;
  fVar22 = *(float *)(unaff_x19 + 0x300);
  if (fVar22 <= 360.0) {
    if (fVar22 < 0.0) goto LAB_0254b644;
  }
  else {
    fVar25 = -360.0;
LAB_0254b644:
    *(float *)(unaff_x19 + 0x300) = fVar22 + fVar25;
  }
  if (*(long *)(unaff_x19 + 0x70) != 0) {
    FUN_049D8CF8(0x428c0000,*(long *)(unaff_x19 + 0x70),0);
    fVar25 = (fVar18 * fVar21 + fVar27 * fVar24 + fVar29 * fVar30) - fVar20 * fVar19;
    fVar22 = (fVar20 * fVar24 + fVar27 * fVar19 + fVar18 * fVar30) - fVar29 * fVar21;
    fVar18 = (float)FUN_04A44768((fVar29 * fVar19 + fVar27 * fVar21 + fVar20 * fVar30) -
                                 fVar18 * fVar24,fVar25,fVar22,
                                 ((fVar27 * fVar30 - fVar20 * fVar21) - fVar29 * fVar24) -
                                 fVar18 * fVar19,0,0,0xbf800000,0);
    fVar19 = fVar22;
    fVar27 = fVar25;
    if (*(int *)(*unaff_x23 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    lVar10 = FUN_0254668C();
    if ((lVar10 != 0) && (lVar10 = FUN_025AAA5C(lVar10,0), lVar10 != 0)) {
      fVar30 = (float)FUN_04A65C7C(lVar10,0);
      if (DAT_053c5741 == '\0') {
        FUN_0234B264(PTR_DAT_05091440);
        DAT_053c5741 = '\x01';
      }
      lVar11 = *(long *)(*(long *)puVar3 + 0xb8);
      uVar26 = *(undefined8 *)(lVar11 + 0x18);
      fVar29 = *(float *)(lVar11 + 0x20);
      lVar11 = FUN_0254668C();
      if (lVar11 != 0) {
        fVar20 = 1.0;
        if (*(char *)(lVar11 + 0x15c) == '\0') {
          if (*(int *)(*unaff_x23 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar11 = FUN_0254668C();
          if ((lVar11 == 0) || (*(long *)(lVar11 + 0x60) == 0)) goto LAB_0254bc4c;
          fVar20 = *(float *)(*(long *)(lVar11 + 0x60) + 0x60);
        }
        if (*(long *)(unaff_x19 + 0x68) != 0) {
          fVar19 = fVar19 + fVar29 * DAT_00e2c0e0 * fVar20;
          fVar30 = fVar30 + (float)uVar26 * 1.8 * fVar20;
          fVar27 = fVar27 + (float)((ulong)uVar26 >> 0x20) * 1.8 * fVar20;
          uVar26 = CONCAT44(fVar27,fVar30);
          FUN_04A65D50(uVar26,fVar27,fVar19,*(long *)(unaff_x19 + 0x68),0);
          if (*(int *)(*unaff_x23 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar11 = FUN_0254668C();
          if ((lVar11 != 0) && ((fVar17 != 0.0 || (fVar23 != 0.0)))) {
            if (*(int *)(*unaff_x23 + 0xe4) == 0) {
              thunk_FUN_023AB0D0();
            }
            lVar11 = FUN_0254668C();
            if (lVar11 == 0) goto LAB_0254bc4c;
            FUN_024CFF70(fVar17,fVar23,lVar11,0);
          }
          if (DAT_053c5403 == '\0') {
            FUN_0234B264(PTR_DAT_050917a0);
            DAT_053c5403 = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_050917a0 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          fVar17 = 0.0;
          fVar29 = 0.0;
          fVar20 = 0.0;
          fVar23 = SQRT(fVar22 * fVar22 + fVar18 * fVar18 + fVar25 * fVar25);
          if (DAT_00e2c2c0 < fVar23) {
            fVar17 = fVar18 / fVar23;
            fVar29 = fVar25 / fVar23;
            fVar20 = fVar22 / fVar23;
          }
          if (*(int *)(*(long *)PTR_DAT_05093650 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          fVar23 = DAT_00e2c0bc;
          uStack0000000000000060 = uVar26;
          in_stack_00000068 = fVar19;
          fStack000000000000006c = fVar17;
          in_stack_00000070 = fVar29;
          fStack0000000000000074 = fVar20;
          uVar9 = FUN_04AE5004(DAT_00e2c0bc,fStack0000000000000040,&uStack0000000000000060,
                               &uStack00000000000000d0,0x808001,0);
          if ((uVar9 & 1) != 0) {
            fStack0000000000000040 = (float)FUN_04AE7D78(&uStack00000000000000d0,0);
          }
          if ((*(float *)(unaff_x19 + 0x59c) < fStack0000000000000040) &&
             (*(char *)(unaff_x19 + 0x5a8) == '\0')) {
            if (**(long **)(*(long *)PTR_DAT_05094520 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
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
            FUN_0234B518();
          }
          FUN_04A65D50(fVar30 + fVar18 * fStack0000000000000040,
                       fVar27 + fVar25 * fStack0000000000000040,
                       fVar19 + fVar22 * fStack0000000000000040,*(long *)(unaff_x19 + 0x68),0);
          if (*(int *)(*unaff_x23 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar11 = FUN_0254668C();
          FUN_04A65C7C(lVar10,0);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0234B518();
          }
          FUN_025B0268(lVar11,0);
          if (*(long *)(unaff_x19 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0234B518();
          }
          FUN_04A67CB0(uVar26,*(long *)(unaff_x19 + 0x68),0);
          if (*(long *)(unaff_x19 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0234B518();
          }
          uVar16 = FUN_04A65C7C(*(long *)(unaff_x19 + 0x68),0);
          *(undefined4 *)(unaff_x19 + 0x410) = uVar16;
          *(float *)(unaff_x19 + 0x414) = fVar27;
          *(float *)(unaff_x19 + 0x418) = fVar19;
          if (*(char *)(unaff_x19 + 0x30c) != '\0') {
            if (*(long *)(unaff_x19 + 0x310) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234B518();
            }
            lVar10 = FUN_04A54DF0(*(long *)(unaff_x19 + 0x310),0);
            if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234B518();
            }
            uVar16 = FUN_04A65C7C(lVar10,0);
            *(undefined4 *)(unaff_x19 + 0x410) = uVar16;
            *(float *)(unaff_x19 + 0x414) = fVar27;
            *(float *)(unaff_x19 + 0x418) = fVar19;
          }
          if (*(char *)(unaff_x19 + 0x318) != '\0') {
            if (*(long *)(unaff_x19 + 800) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234B518();
            }
            lVar10 = FUN_04A54DF0(*(long *)(unaff_x19 + 800),0);
            if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234B518();
            }
            uVar16 = FUN_04A65C7C(lVar10,0);
            *(undefined4 *)(unaff_x19 + 0x410) = uVar16;
            *(float *)(unaff_x19 + 0x414) = fVar27;
            *(float *)(unaff_x19 + 0x418) = fVar19;
          }
          if (*(int *)(*unaff_x23 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar10 = FUN_025467C0();
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0234B518();
          }
          if (*(char *)(lVar10 + 0x88) != '\0') {
            return;
          }
          fVar19 = *(float *)(unaff_x19 + 0x4a4);
          if ((fVar2 <= fVar19) && (*(char *)(unaff_x19 + 0xb9) == '\0')) {
            fVar17 = 1.0;
            if (fVar19 < DAT_00e2bfe4) {
              fVar19 = (fVar19 + DAT_00e2c100) / DAT_00e2c178;
              fVar17 = 1.0;
              if (fVar19 <= 1.0) {
                fVar17 = fVar19;
              }
              if ((fVar19 < 0.0) || (fVar17 <= 0.0)) goto LAB_0254baa8;
            }
            if (*(int *)(*unaff_x23 + 0xe4) == 0) {
              thunk_FUN_023AB0D0();
            }
            lVar10 = FUN_0254668C();
            if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234B518();
            }
            uVar9 = FUN_025AB8F0(lVar10,0);
            if ((uVar9 & 1) != 0) {
              if (fVar23 <= fVar17) {
                fVar23 = fVar17;
              }
              if (*(int *)(*unaff_x23 + 0xe4) == 0) {
                thunk_FUN_023AB0D0();
              }
              lVar10 = FUN_0254668C();
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0234B518();
              }
              if (*(long *)(lVar10 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0234B518();
              }
              FUN_024E17C4(fVar23,*(long *)(lVar10 + 0x68),0);
              lVar10 = FUN_0254668C();
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0234B518();
              }
              FUN_025AB79C(lVar10,1,0);
              lVar10 = FUN_0254668C();
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0234B518();
              }
              FUN_025B4E50(fVar23,lVar10,0);
              return;
            }
          }
LAB_0254baa8:
          if (*(int *)(*unaff_x23 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar10 = FUN_0254668C();
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0234B518();
          }
          FUN_025AB79C(lVar10,0,0);
          lVar10 = FUN_0254668C();
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0234B518();
          }
          FUN_025B4E50(0,lVar10,0);
          return;
        }
      }
    }
  }
LAB_0254bc4c:
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

