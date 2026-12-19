
void BuyOutAuction(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  undefined1 in_w8;
  long unaff_x19;
  long lVar1;
  ulong unaff_x21;
  long *unaff_x22;
  long unaff_x23;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar6;
  undefined8 uVar5;
  float fVar7;
  float fVar8;
  float unaff_s8;
  float unaff_s9;
  float fVar9;
  float unaff_s10;
  float fVar10;
  float unaff_s11;
  undefined4 unaff_s12;
  undefined1 uStack0000000000000170;
  float fStack0000000000000178;
  
  *(undefined1 *)(unaff_x23 + 0x8dd) = in_w8;
  _uStack0000000000000170 = *(undefined8 *)(*(long *)(*unaff_x22 + 0xb8) + 0x3c);
  fStack0000000000000178 = *(float *)(*(long *)(*unaff_x22 + 0xb8) + 0x44);
  fVar9 = fStack0000000000000178;
  fVar2 = (float)FUN_04A443DC(unaff_s12,&uStack0000000000000170,0);
  if (*(long *)(unaff_x19 + 0x68) != 0) {
    fVar8 = (unaff_s9 * fVar9 + unaff_s11 * param_3 + unaff_s8 * param_4) - unaff_s10 * fVar2;
    fVar7 = (unaff_s8 * fVar2 + unaff_s11 * fVar9 + unaff_s10 * param_4) - unaff_s9 * param_3;
    FUN_04A66420((unaff_s10 * param_3 + unaff_s11 * fVar2 + unaff_s9 * param_4) - unaff_s8 * fVar9,
                 fVar7,fVar8,
                 ((unaff_s11 * param_4 - unaff_s9 * fVar2) - unaff_s10 * fVar9) - unaff_s8 * param_3
                 ,*(long *)(unaff_x19 + 0x68),0);
    if (((unaff_x21 & 1) != 0) && (*(char *)(unaff_x19 + 0x5f0) != '\0')) {
      *(undefined8 *)(unaff_x19 + 0x5e0) = 0;
      thunk_DrawStatusPanel(unaff_x19 + 0x5e0,0);
      *(undefined8 *)(unaff_x19 + 0x5d8) = 0;
      thunk_DrawStatusPanel(unaff_x19 + 0x5d8,0);
      *(undefined8 *)(unaff_x19 + 0x380) = 0;
      thunk_DrawStatusPanel();
      *(undefined1 *)(unaff_x19 + 0x5f0) = 0;
    }
    if (*(long *)(unaff_x19 + 0x5d8) == 0) {
LAB_0254a968:
      *(undefined1 *)(unaff_x19 + 0xcc) = 0;
      return;
    }
    lVar1 = *(long *)(unaff_x19 + 0x5e0);
    if (lVar1 != 0) {
      if (*(long *)(lVar1 + 0x60) == 0) {
        fVar9 = 1.0;
      }
      else {
        fVar9 = *(float *)(*(long *)(lVar1 + 0x60) + 0x60);
      }
      fVar10 = *(float *)(unaff_x19 + 0x2e8);
      fVar3 = fVar9 * DAT_00e2c1a0;
      FUN_025AB0C0(lVar1,0);
      fVar6 = *(float *)(unaff_x19 + 0x2f0);
      fVar2 = fVar7;
      fVar4 = (float)FUN_025AB0C0(lVar1,0);
      if (DAT_053c5404 == '\0') {
        FUN_0234B264(PTR_DAT_05091440);
        DAT_053c5404 = '\x01';
      }
      fVar2 = fVar3 + fVar2;
      if (DAT_053c5403 == '\0') {
        FUN_0234B264(PTR_DAT_050917a0);
        DAT_053c5403 = '\x01';
      }
      fVar10 = (fVar4 + 0.0) - (fVar10 + 0.0);
      fVar7 = fVar2 - (fVar3 + fVar7);
      fVar3 = (fVar8 + 0.0) - (fVar6 + 0.0);
      if (*(int *)(*(long *)PTR_DAT_050917a0 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      fVar6 = SQRT(fVar3 * fVar3 + fVar10 * fVar10 + fVar7 * fVar7);
      if (fVar6 <= DAT_00e2c2c0) {
        uVar5 = *(undefined8 *)(*(float **)(*unaff_x22 + 0xb8) + 1);
        fVar10 = **(float **)(*unaff_x22 + 0xb8);
      }
      else {
        fVar10 = fVar10 / fVar6;
        uVar5 = CONCAT44(fVar3 / fVar6,fVar7 / fVar6);
      }
      lVar1 = *(long *)(unaff_x19 + 0x5d8);
      if (lVar1 != 0) {
        fVar9 = fVar9 + 3.0;
        *(float *)(lVar1 + 0x1c) = (fVar4 + 0.0) - fVar9 * fVar10;
        *(ulong *)(lVar1 + 0x20) =
             CONCAT44((fVar8 + 0.0) - (float)((ulong)uVar5 >> 0x20) * fVar9,
                      fVar2 - (float)uVar5 * fVar9);
        goto LAB_0254a968;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

