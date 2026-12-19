
void EndMail(undefined1 param_1 [16])

{
  undefined *puVar1;
  long unaff_x19;
  long unaff_x20;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 uStack0000000000000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  undefined8 in_stack_00000058;
  undefined8 in_stack_00000060;
  undefined8 in_stack_00000068;
  undefined8 uStack0000000000000070;
  undefined4 in_stack_00000078;
  undefined8 uStack0000000000000080;
  float fStack0000000000000088;
  float fStack000000000000008c;
  undefined8 uStack0000000000000090;
  undefined4 in_stack_00000098;
  
  uVar8 = param_1._8_8_;
  uVar9 = param_1._0_8_;
  *(undefined8 *)(unaff_x19 + 0x40) = uVar8;
  *(undefined8 *)(unaff_x19 + 0x38) = uVar9;
  *(undefined8 *)(unaff_x19 + 0x50) = uVar8;
  *(undefined8 *)(unaff_x19 + 0x48) = uVar9;
  *(undefined8 *)(unaff_x19 + 0x60) = uVar8;
  *(undefined8 *)(unaff_x19 + 0x58) = uVar9;
  if (DAT_053c50bb == '\0') {
    FUN_0234B264(PTR_DAT_05091440);
    DAT_053c50bb = '\x01';
  }
  puVar1 = PTR_DAT_05091440;
  uVar9 = **(undefined8 **)(*(long *)PTR_DAT_05091440 + 0xb8);
  uVar10 = *(undefined4 *)(*(undefined8 **)(*(long *)PTR_DAT_05091440 + 0xb8) + 1);
  fVar2 = (float)FUN_04A6271C(0);
  if (unaff_x20 != 0) {
    fVar3 = *(float *)(unaff_x20 + 0x20);
    fVar4 = (float)FUN_04A6271C(0);
    fVar7 = *(float *)(unaff_x20 + 0x24);
    fVar5 = (float)FUN_04A6271C(0);
    fStack000000000000008c = fVar2 * fVar3;
    fStack0000000000000088 = fVar5 * *(float *)(unaff_x20 + 0x28) * DAT_00e2c2ec;
    uVar8 = CONCAT44(fVar4 * fVar7 * 0.017453292,fStack000000000000008c * 0.017453292);
    uStack0000000000000080 = uVar8;
    fVar2 = DAT_00e2c2ec;
    uVar6 = FUN_04A4424C(&uStack0000000000000080,0);
    if (DAT_053c50c8 == '\0') {
      FUN_0234B264(PTR_DAT_05091440);
      DAT_053c50c8 = '\x01';
    }
    uStack0000000000000070 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc);
    in_stack_00000078 = *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x14);
    uStack0000000000000080 = CONCAT44(fVar2,uVar6);
    fStack0000000000000088 = (float)(int)uVar8;
    uStack0000000000000090 = uVar9;
    in_stack_00000098 = uVar10;
    FUN_04A411E8(unaff_x19 + 0x28,&uStack0000000000000090,&uStack0000000000000080,
                 &uStack0000000000000070,0);
    if (*(long *)(unaff_x20 + 0x38) != 0) {
      in_stack_00000038 = *(undefined8 *)(unaff_x19 + 0x30);
      uStack0000000000000030 = *(undefined8 *)(unaff_x19 + 0x28);
      in_stack_00000048 = *(undefined8 *)(unaff_x19 + 0x40);
      in_stack_00000040 = *(undefined8 *)(unaff_x19 + 0x38);
      in_stack_00000058 = *(undefined8 *)(unaff_x19 + 0x50);
      in_stack_00000050 = *(undefined8 *)(unaff_x19 + 0x48);
      in_stack_00000068 = *(undefined8 *)(unaff_x19 + 0x60);
      in_stack_00000060 = *(undefined8 *)(unaff_x19 + 0x58);
      FUN_04A0FD74(*(long *)(unaff_x20 + 0x38),*(undefined8 *)PTR_DAT_0509b070,
                   &uStack0000000000000030,0);
      *(undefined8 *)(unaff_x19 + 0x18) = 0;
      thunk_DrawStatusPanel((undefined8 *)(unaff_x19 + 0x18),0);
      *(undefined4 *)(unaff_x19 + 0x10) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

