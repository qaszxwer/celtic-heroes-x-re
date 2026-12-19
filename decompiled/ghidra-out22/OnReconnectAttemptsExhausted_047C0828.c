
undefined8 OnReconnectAttemptsExhausted(long *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  short *psVar7;
  long lVar8;
  int unaff_w19;
  undefined4 unaff_w21;
  long unaff_x22;
  long unaff_x23;
  long lVar9;
  undefined8 unaff_x25;
  short *psVar10;
  long unaff_x26;
  int iVar11;
  long unaff_x27;
  ulong uVar12;
  undefined4 uStack0000000000000014;
  undefined8 uStack0000000000000030;
  undefined4 in_stack_00000038;
  
  lVar9 = *param_1;
  lVar8 = *(long *)(lVar9 + 0x38);
  if (lVar8 == 0) {
    FUN_02385670(lVar9);
    lVar8 = *(long *)(lVar9 + 0x38);
  }
  uStack0000000000000014 = unaff_w21;
  lVar8 = FUN_02B1DD30(*(undefined8 *)(unaff_x22 + 0x40),*(undefined8 *)(lVar8 + 0x10));
  puVar6 = PTR_DAT_050e8490;
  puVar5 = PTR_DAT_050e8480;
  puVar4 = PTR_DAT_050aca78;
  if ((int)unaff_x27 < 0) {
    FUN_03E8BBE0(0);
  }
  else if ((int)unaff_x27 != 0) {
    lVar8 = lVar8 + (long)unaff_w19 * 0x18;
    lVar9 = 0;
    do {
      psVar10 = (short *)(lVar8 + lVar9 * 0x18);
      iVar11 = 0;
      while( true ) {
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
        }
        iVar1 = *(int *)(*(long *)puVar6 + 0xe4);
        if (*(int *)(unaff_x23 + 400) <= iVar11) {
          if (iVar1 == 0) {
            thunk_FUN_023AB0D0();
          }
          FUN_0382AF50(unaff_x23 + 0xd0,psVar10,*(undefined8 *)PTR_DAT_050e8478);
          goto LAB_047c0968;
        }
        if (iVar1 == 0) {
          thunk_FUN_023AB0D0();
        }
        psVar7 = (short *)FUN_0382AF84(unaff_x23 + 0xd0,iVar11,*(undefined8 *)puVar5);
        if (DAT_053d187e == '\0') {
          FUN_0234B264(puVar4);
          DAT_053d187e = '\x01';
        }
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
        }
        if (((*psVar10 == *psVar7) && (*(int *)(psVar7 + 8) == *(int *)(psVar10 + 8))) &&
           (*(int *)(psVar7 + 10) == *(int *)(psVar10 + 10))) break;
        iVar11 = iVar11 + 1;
      }
      uVar2 = *(uint *)(lVar8 + lVar9 * 0x18 + 0xc);
      if ((*(byte *)(psVar7 + 6) & 4) != 0) {
        uVar2 = uVar2 & 0xfffffffe;
      }
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      in_stack_00000038 = 0;
      uStack0000000000000030 = 0;
      FUN_047AB270(&uStack0000000000000030,psVar7,*(undefined4 *)(psVar10 + 2),0);
      *(undefined8 *)psVar7 = uStack0000000000000030;
      *(undefined4 *)(psVar7 + 4) = in_stack_00000038;
      *(uint *)(psVar7 + 6) = *(uint *)(psVar7 + 6) | uVar2;
LAB_047c0968:
      lVar9 = lVar9 + 1;
    } while (lVar9 != unaff_x27);
  }
  if (DAT_053d186c == '\0') {
    FUN_0234B264(PTR_DAT_050e8460);
    DAT_053d186c = '\x01';
  }
  lVar9 = *(long *)PTR_DAT_050e8460;
  iVar11 = *(int *)(unaff_x26 + 0x44);
  uVar2 = *(uint *)(unaff_x26 + 0x48);
  lVar8 = *(long *)(lVar9 + 0x38);
  if (lVar8 == 0) {
    FUN_02385670(lVar9);
    lVar8 = *(long *)(lVar9 + 0x38);
  }
  lVar8 = FUN_02B1DD30(*(undefined8 *)(unaff_x22 + 0x40),*(undefined8 *)(lVar8 + 0x10));
  puVar6 = PTR_DAT_050e8490;
  puVar5 = PTR_DAT_050e8480;
  puVar4 = PTR_DAT_050aca78;
  if ((int)uVar2 < 0) {
    FUN_03E8BBE0(0);
  }
  else if (uVar2 != 0) {
    lVar8 = lVar8 + (long)iVar11 * 0x18;
    uVar12 = 0;
    do {
      iVar11 = 0;
      psVar10 = (short *)(lVar8 + uVar12 * 0x18);
      while( true ) {
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
        }
        iVar1 = *(int *)(*(long *)puVar6 + 0xe4);
        if (*(int *)(unaff_x23 + 400) <= iVar11) {
          if (iVar1 == 0) {
            thunk_FUN_023AB0D0();
          }
          FUN_0382AF50(unaff_x23 + 0xd0,psVar10,*(undefined8 *)PTR_DAT_050e8478);
          goto LAB_047c0b4c;
        }
        if (iVar1 == 0) {
          thunk_FUN_023AB0D0();
        }
        psVar7 = (short *)FUN_0382AF84(unaff_x23 + 0xd0,iVar11,*(undefined8 *)puVar5);
        if (DAT_053d187e == '\0') {
          FUN_0234B264(puVar4);
          DAT_053d187e = '\x01';
        }
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
        }
        if (((*psVar10 == *psVar7) && (*(int *)(psVar7 + 8) == *(int *)(psVar10 + 8))) &&
           (*(int *)(psVar7 + 10) == *(int *)(psVar10 + 10))) break;
        iVar11 = iVar11 + 1;
      }
      uVar3 = *(uint *)(lVar8 + uVar12 * 0x18 + 0xc);
      if ((*(byte *)(psVar7 + 6) & 4) != 0) {
        uVar3 = uVar3 & 0xfffffffe;
      }
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      in_stack_00000038 = 0;
      uStack0000000000000030 = 0;
      FUN_047AB270(&uStack0000000000000030,psVar7,*(undefined4 *)(psVar10 + 2),0);
      *(undefined8 *)psVar7 = uStack0000000000000030;
      *(undefined4 *)(psVar7 + 4) = in_stack_00000038;
      *(uint *)(psVar7 + 6) = *(uint *)(psVar7 + 6) | uVar3;
LAB_047c0b4c:
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar2);
  }
  ExponentialBackoffFullJitter(unaff_x22);
  FUN_047C7B84(unaff_x22,uStack0000000000000014,0);
  return unaff_x25;
}

