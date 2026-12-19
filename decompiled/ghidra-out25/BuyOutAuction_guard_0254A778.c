
void BuyOutAuction_guard(undefined1 param_1 [16],float param_2,float param_3)

{
  long unaff_x19;
  long lVar1;
  long *unaff_x22;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar6;
  undefined8 uVar5;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (*(char *)(unaff_x19 + 0x5f0) != '\0') {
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
      fVar7 = 1.0;
    }
    else {
      fVar7 = *(float *)(*(long *)(lVar1 + 0x60) + 0x60);
    }
    fVar8 = *(float *)(unaff_x19 + 0x2e8);
    fVar2 = fVar7 * DAT_00e2c1a0;
    FUN_025AB0C0(lVar1,0);
    fVar6 = *(float *)(unaff_x19 + 0x2f0);
    fVar9 = param_2;
    fVar3 = (float)FUN_025AB0C0(lVar1,0);
    if (DAT_053c5404 == '\0') {
      FUN_0234B264(PTR_DAT_05091440);
      DAT_053c5404 = '\x01';
    }
    fVar9 = fVar2 + fVar9;
    if (DAT_053c5403 == '\0') {
      FUN_0234B264(PTR_DAT_050917a0);
      DAT_053c5403 = '\x01';
    }
    fVar8 = (fVar3 + 0.0) - (fVar8 + 0.0);
    fVar2 = fVar9 - (fVar2 + param_2);
    fVar6 = (param_3 + 0.0) - (fVar6 + 0.0);
    if (*(int *)(*(long *)PTR_DAT_050917a0 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    fVar4 = SQRT(fVar6 * fVar6 + fVar8 * fVar8 + fVar2 * fVar2);
    if (fVar4 <= DAT_00e2c2c0) {
      uVar5 = *(undefined8 *)(*(float **)(*unaff_x22 + 0xb8) + 1);
      fVar8 = **(float **)(*unaff_x22 + 0xb8);
    }
    else {
      fVar8 = fVar8 / fVar4;
      uVar5 = CONCAT44(fVar6 / fVar4,fVar2 / fVar4);
    }
    lVar1 = *(long *)(unaff_x19 + 0x5d8);
    if (lVar1 != 0) {
      fVar7 = fVar7 + 3.0;
      *(float *)(lVar1 + 0x1c) = (fVar3 + 0.0) - fVar7 * fVar8;
      *(ulong *)(lVar1 + 0x20) =
           CONCAT44((param_3 + 0.0) - (float)((ulong)uVar5 >> 0x20) * fVar7,
                    fVar9 - (float)uVar5 * fVar7);
      goto LAB_0254a968;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

