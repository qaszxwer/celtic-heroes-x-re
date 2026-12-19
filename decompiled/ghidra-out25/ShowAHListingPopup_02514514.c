
void ShowAHListingPopup(long param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  int *piVar12;
  long unaff_x19;
  long unaff_x20;
  undefined4 unaff_w21;
  undefined4 unaff_w22;
  undefined4 unaff_w23;
  undefined4 unaff_w24;
  long unaff_x25;
  undefined2 unaff_w27;
  undefined8 *unaff_x28;
  long *unaff_x29;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 unaff_s8;
  undefined4 unaff_s9;
  float unaff_s10;
  undefined4 unaff_s11;
  float unaff_s12;
  float unaff_s13;
  float fVar19;
  float unaff_s15;
  long in_stack_00000000;
  undefined8 *in_stack_00000008;
  long *in_stack_00000010;
  
  while( true ) {
    if (*(long *)(param_1 + 0xd8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a2c to 02514a2f has its CatchHandler @ 02514b3c */
      FUN_0234B518();
    }
                    /* try { // try from 0251451c to 0251452b has its CatchHandler @ 02514b30 */
    uVar5 = FUN_024C3BCC(*(long *)(param_1 + 0xd8),unaff_w23,0);
                    /* try { // try from 02514538 to 0251454f has its CatchHandler @ 02514ba8 */
    uVar5 = FUN_03CD652C(*(undefined8 *)PTR_DAT_05098038,uVar5,0);
    thunk_FUN_04A5BFC8(unaff_x25,uVar5,0);
                    /* try { // try from 02514550 to 0251455f has its CatchHandler @ 02514b1c */
    FUN_04A55048(unaff_x25,0x12,0);
                    /* try { // try from 02514560 to 0251456b has its CatchHandler @ 02514b44 */
    lVar6 = FUN_04A54DF0(unaff_x25,0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a40 to 02514a43 has its CatchHandler @ 02514b18 */
      FUN_0234B518();
    }
                    /* try { // try from 02514570 to 02514583 has its CatchHandler @ 02514b24 */
    FUN_04A651C8(unaff_s8,unaff_s9,unaff_s11,lVar6,0);
    fVar13 = 0.0;
    if (0.0 <= unaff_s12 - unaff_s13) {
      fVar13 = unaff_s12 - unaff_s13;
    }
                    /* try { // try from 025145a0 to 025145a7 has its CatchHandler @ 02514b4c */
    lVar6 = FUN_02AEB6A4(unaff_x25,*(undefined8 *)PTR_DAT_05093628);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a30 to 02514a33 has its CatchHandler @ 02514b38 */
      FUN_0234B518();
    }
                    /* try { // try from 025145b0 to 025145bf has its CatchHandler @ 02514b28 */
    FUN_04AE2FB0(fVar13,lVar6,0);
                    /* try { // try from 025145c8 to 025145e3 has its CatchHandler @ 02514b9c */
    FUN_04AE3138((unaff_s10 - unaff_s13) + (unaff_s10 - unaff_s13),lVar6,0);
    FUN_04AE3C44(lVar6,1,0);
                    /* try { // try from 025145f0 to 025145f7 has its CatchHandler @ 02514b08 */
    FUN_02AEB6A4(unaff_x25,*(undefined8 *)PTR_DAT_05098028);
                    /* try { // try from 02514604 to 0251462b has its CatchHandler @ 02514be4 */
    lVar6 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05098020);
    FUN_03EADB68(lVar6,0);
    *(long *)(lVar6 + 0x20) = unaff_x25;
    *(undefined4 *)(lVar6 + 0x10) = unaff_w23;
    *(undefined4 *)(lVar6 + 0x14) = unaff_w21;
    *(undefined4 *)(lVar6 + 0x18) = unaff_w22;
    *(undefined4 *)(lVar6 + 0x1c) = unaff_w24;
    thunk_DrawStatusPanel((long *)(lVar6 + 0x20),unaff_x25);
    lVar7 = *(long *)(unaff_x19 + 0x10);
    if (lVar7 == 0) break;
    lVar9 = *(long *)(lVar7 + 0x10);
    lVar11 = *(long *)PTR_DAT_05098030;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    if (lVar9 == 0) break;
    uVar2 = *(uint *)(lVar7 + 0x18);
    if (uVar2 < *(uint *)(lVar9 + 0x18)) {
      *(uint *)(lVar7 + 0x18) = uVar2 + 1;
      plVar10 = (long *)(lVar9 + (long)(int)uVar2 * 8 + 0x20);
      *plVar10 = lVar6;
                    /* try { // try from 02514674 to 0251467f has its CatchHandler @ 02514b0c */
      thunk_DrawStatusPanel(plVar10,lVar6);
    }
    else {
                    /* try { // try from 025149b8 to 025149bf has its CatchHandler @ 02514b0c */
      FUN_03AA5C54(lVar7,lVar6,*(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
    }
LAB_025149d8:
    if (in_stack_00000010 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 025149e0 to 025149e3 has its CatchHandler @ 02514be0 */
      FUN_0234B518();
    }
    lVar6 = (**(code **)(*in_stack_00000010 + 0x208))
                      (in_stack_00000010,*(undefined8 *)(*in_stack_00000010 + 0x210));
    if (lVar6 == 0) {
      plVar10 = (long *)*in_stack_00000008;
      if (plVar10 == (long *)0x0) goto LAB_02514c74;
      lVar6 = *plVar10;
      uVar4 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar4 == 0) goto LAB_02514c4c;
      piVar12 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      goto LAB_02514c34;
    }
    lVar7 = FUN_0234B34C(*(undefined8 *)PTR_DAT_05091340,1);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 025149fc to 02514a03 has its CatchHandler @ 02514be8 */
      FUN_0234B518();
    }
    if (*(int *)(lVar7 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234B520();
    }
    *(undefined2 *)(lVar7 + 0x20) = unaff_w27;
    lVar6 = FUN_03CE6E7C(lVar6,lVar7,0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 025149e4 to 025149e7 has its CatchHandler @ 02514bd4 */
      FUN_0234B518();
    }
    if (*(int *)(lVar6 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 025149e8 to 025149eb has its CatchHandler @ 02514bcc */
      FUN_0234B520();
    }
    unaff_w21 = FUN_03E67D9C(*(undefined8 *)(lVar6 + 0x20),0);
    if ((*(uint *)(lVar6 + 0x18) & 0xfffffffe) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 025149ec to 025149ef has its CatchHandler @ 02514bc4 */
      FUN_0234B520();
    }
    unaff_w22 = FUN_03E67D9C(*(undefined8 *)(lVar6 + 0x28),0);
    if (*(uint *)(lVar6 + 0x18) < 3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 025149f8 to 025149fb has its CatchHandler @ 02514bb0 */
      FUN_0234B520();
    }
    unaff_w23 = FUN_03E67D9C(*(undefined8 *)(lVar6 + 0x30),0);
    if ((*(uint *)(lVar6 + 0x18) & 0xfffffffc) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 025149f0 to 025149f3 has its CatchHandler @ 02514bc0 */
      FUN_0234B520();
    }
    lVar7 = *(long *)(lVar6 + 0x38);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 025149f4 to 025149f7 has its CatchHandler @ 02514bb8 */
      FUN_0234B518();
    }
    uVar4 = FUN_03CE1D90(lVar7,*unaff_x28,0);
    if ((uVar4 & 1) == 0) {
                    /* try { // try from 02514690 to 0251469b has its CatchHandler @ 02514b74 */
      uVar4 = FUN_03CE1D90(lVar7,*(undefined8 *)PTR_DAT_05098040,0);
      if ((uVar4 & 1) != 0) {
        lVar7 = *unaff_x29;
        if (*(int *)(lVar7 + 0xe4) == 0) {
                    /* try { // try from 025146ac to 025146af has its CatchHandler @ 02514a88 */
          thunk_FUN_023AB0D0();
          lVar7 = *unaff_x29;
        }
        if (*(uint *)(lVar6 + 0x18) < 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a6c to 02514a6f has its CatchHandler @ 02514aac */
          FUN_0234B520();
        }
        fVar19 = **(float **)(lVar7 + 0xb8);
                    /* try { // try from 025146cc to 025146d3 has its CatchHandler @ 02514a9c */
        fVar13 = (float)FUN_03E7DCDC(*(undefined8 *)(lVar6 + 0x40),0);
        if (*(uint *)(lVar6 + 0x18) < 6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a7c to 02514a7f has its CatchHandler @ 02514a90 */
          FUN_0234B520();
        }
                    /* try { // try from 025146e8 to 025146ef has its CatchHandler @ 02514afc */
        fVar14 = (float)FUN_03E7DCDC(*(undefined8 *)(lVar6 + 0x48),0);
        if (*(uint *)(lVar6 + 0x18) < 7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a50 to 02514a53 has its CatchHandler @ 02514aec */
          FUN_0234B520();
        }
                    /* try { // try from 02514704 to 0251470b has its CatchHandler @ 02514ae0 */
        fVar15 = (float)FUN_03E7DCDC(*(undefined8 *)(lVar6 + 0x50),0);
        if ((*(uint *)(lVar6 + 0x18) & 0xfffffff8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a78 to 02514a7b has its CatchHandler @ 02514a94 */
          FUN_0234B520();
        }
                    /* try { // try from 02514720 to 02514727 has its CatchHandler @ 02514ad4 */
        fVar16 = (float)FUN_03E7DCDC(*(undefined8 *)(lVar6 + 0x58),0);
        if (*(uint *)(lVar6 + 0x18) < 9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a60 to 02514a63 has its CatchHandler @ 02514ac4 */
          FUN_0234B520();
        }
                    /* try { // try from 0251473c to 02514743 has its CatchHandler @ 02514ab8 */
        fVar17 = (float)FUN_03E7DCDC(*(undefined8 *)(lVar6 + 0x60),0);
        if (*(uint *)(lVar6 + 0x18) < 10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a70 to 02514a73 has its CatchHandler @ 02514aa8 */
          FUN_0234B520();
        }
                    /* try { // try from 02514758 to 0251475f has its CatchHandler @ 02514a98 */
        fVar18 = (float)FUN_03E7DCDC(*(undefined8 *)(lVar6 + 0x68),0);
        if (*(uint *)(lVar6 + 0x18) < 0xb) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a48 to 02514a4b has its CatchHandler @ 02514b04 */
          FUN_0234B520();
        }
                    /* try { // try from 02514774 to 0251477b has its CatchHandler @ 02514af4 */
        uVar3 = FUN_03E67D9C(*(undefined8 *)(lVar6 + 0x70),0);
                    /* try { // try from 0251478c to 0251479b has its CatchHandler @ 02514b8c */
        lVar6 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_050920d8);
        FUN_04A562D0(lVar6,0);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a74 to 02514a77 has its CatchHandler @ 02514aa4 */
          FUN_0234B518();
        }
                    /* try { // try from 025147a0 to 025147ab has its CatchHandler @ 02514acc */
        lVar7 = FUN_04A54DF0(lVar6,0);
        if (unaff_x20 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a68 to 02514a6b has its CatchHandler @ 02514ab4 */
          FUN_0234B518();
        }
                    /* try { // try from 025147b0 to 025147d3 has its CatchHandler @ 02514b14 */
        uVar5 = FUN_04A54DF0();
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a64 to 02514a67 has its CatchHandler @ 02514ac0 */
          FUN_0234B518(uVar5,uVar5);
        }
        FUN_04A66C00(lVar7,uVar5,0);
        if (*(long *)(unaff_x19 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a5c to 02514a5f has its CatchHandler @ 02514ad0 */
          FUN_0234B518();
        }
        lVar7 = *(long *)(*(long *)(unaff_x19 + 0x18) + 0xd8);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a58 to 02514a5b has its CatchHandler @ 02514adc */
          FUN_0234B518();
        }
                    /* try { // try from 025147e4 to 025147f3 has its CatchHandler @ 02514aa0 */
        uVar5 = FUN_024C3BCC(lVar7,unaff_w23,0);
                    /* try { // try from 02514800 to 02514817 has its CatchHandler @ 02514b2c */
        uVar5 = FUN_03CD652C(*(undefined8 *)PTR_DAT_05098038,uVar5,0);
        thunk_FUN_04A5BFC8(lVar6,uVar5,0);
                    /* try { // try from 02514818 to 02514827 has its CatchHandler @ 02514af0 */
        FUN_04A55048(lVar6,0x12,0);
                    /* try { // try from 02514828 to 02514833 has its CatchHandler @ 02514ae4 */
        lVar7 = FUN_04A54DF0(lVar6,0);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a54 to 02514a57 has its CatchHandler @ 02514ae8 */
          FUN_0234B518();
        }
                    /* try { // try from 02514838 to 02514867 has its CatchHandler @ 02514ad8 */
        FUN_04A651C8((fVar19 + fVar13 + (fVar16 - fVar19)) * unaff_s15,(fVar14 + fVar17) * unaff_s15
                     ,(fVar19 + fVar15 + (fVar18 - fVar19)) * unaff_s15,lVar7,0);
        uVar5 = *(undefined8 *)PTR_DAT_05097e58;
        if (*(int *)(*(long *)(PTR_DAT_050914b8 + 0xe0) + 0xe4) == 0) {
                    /* try { // try from 02514888 to 0251488b has its CatchHandler @ 02514a84 */
          thunk_FUN_023AB0D0();
        }
                    /* try { // try from 0251488c to 0251489b has its CatchHandler @ 02514abc */
        uVar5 = FUN_03E79F78(uVar5,0);
                    /* try { // try from 0251489c to 025148a7 has its CatchHandler @ 02514ab0 */
        plVar10 = (long *)thunk_FUN_04A549E0(lVar6,uVar5,0);
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a4c to 02514a4f has its CatchHandler @ 02514af8 */
          FUN_0234B518();
        }
        bVar1 = *(byte *)(*(long *)PTR_DAT_05097e50 + 0x130);
        if ((*(byte *)(*plVar10 + 0x130) < bVar1) ||
           (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar1 * 8 + -8) !=
            *(long *)PTR_DAT_05097e50)) {
                    /* try { // try from 02514a34 to 02514a3b has its CatchHandler @ 02514b34 */
                    /* WARNING: Subroutine does not return */
          FUN_0234B970(plVar10);
        }
                    /* try { // try from 025148f0 to 0251490b has its CatchHandler @ 02514b40 */
        FUN_04AE2C68((fVar16 - fVar19) - (fVar19 + fVar13),fVar17 - fVar14,
                     (fVar18 - fVar19) - (fVar19 + fVar15),plVar10,0);
        FUN_04AE3C44(plVar10,1,0);
                    /* try { // try from 02514918 to 0251491f has its CatchHandler @ 02514b00 */
        FUN_02AEB6A4(lVar6,*(undefined8 *)PTR_DAT_05098028);
                    /* try { // try from 0251492c to 02514953 has its CatchHandler @ 02514b94 */
        lVar7 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05098020);
        FUN_03EADB68(lVar7,0);
        *(long *)(lVar7 + 0x20) = lVar6;
        *(undefined4 *)(lVar7 + 0x10) = unaff_w23;
        *(undefined4 *)(lVar7 + 0x14) = unaff_w21;
        *(undefined4 *)(lVar7 + 0x18) = unaff_w22;
        *(undefined4 *)(lVar7 + 0x1c) = uVar3;
        thunk_DrawStatusPanel((long *)(lVar7 + 0x20),lVar6);
        lVar6 = *(long *)(unaff_x19 + 0x10);
        if (lVar6 != 0) {
          lVar9 = *(long *)(lVar6 + 0x10);
          lVar11 = *(long *)PTR_DAT_05098030;
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (lVar9 != 0) {
            uVar2 = *(uint *)(lVar6 + 0x18);
            if (uVar2 < *(uint *)(lVar9 + 0x18)) {
              *(uint *)(lVar6 + 0x18) = uVar2 + 1;
              plVar10 = (long *)(lVar9 + (long)(int)uVar2 * 8 + 0x20);
              *plVar10 = lVar7;
                    /* try { // try from 0251499c to 025149a7 has its CatchHandler @ 02514ac8 */
              thunk_DrawStatusPanel(plVar10,lVar7);
            }
            else {
                    /* try { // try from 025149d0 to 025149d7 has its CatchHandler @ 02514ac8 */
              FUN_03AA5C54(lVar6,lVar7,
                           *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
            }
            goto LAB_025149d8;
          }
        }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a44 to 02514a47 has its CatchHandler @ 02514b10 */
        FUN_0234B518();
      }
      goto LAB_025149d8;
    }
    lVar7 = *unaff_x29;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
      lVar7 = *unaff_x29;
    }
    if (*(uint *)(lVar6 + 0x18) < 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a24 to 02514a27 has its CatchHandler @ 02514b54 */
      FUN_0234B520();
    }
    unaff_s13 = **(float **)(lVar7 + 0xb8);
    unaff_s8 = FUN_03E7DCDC(*(undefined8 *)(lVar6 + 0x40),0);
    if (*(uint *)(lVar6 + 0x18) < 6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a20 to 02514a23 has its CatchHandler @ 02514b58 */
      FUN_0234B520();
    }
    unaff_s9 = FUN_03E7DCDC(*(undefined8 *)(lVar6 + 0x48),0);
    if (*(uint *)(lVar6 + 0x18) < 7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a1c to 02514a1f has its CatchHandler @ 02514b5c */
      FUN_0234B520();
    }
    unaff_s11 = FUN_03E7DCDC(*(undefined8 *)(lVar6 + 0x50),0);
    if ((*(uint *)(lVar6 + 0x18) & 0xfffffff8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a14 to 02514a17 has its CatchHandler @ 02514b68 */
      FUN_0234B520();
    }
    unaff_s12 = (float)FUN_03E7DCDC(*(undefined8 *)(lVar6 + 0x58),0);
    if (*(uint *)(lVar6 + 0x18) < 9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a0c to 02514a0f has its CatchHandler @ 02514b88 */
      FUN_0234B520();
    }
    unaff_s10 = (float)FUN_03E7DCDC(*(undefined8 *)(lVar6 + 0x60),0);
    if (*(uint *)(lVar6 + 0x18) < 10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a08 to 02514a0b has its CatchHandler @ 02514b90 */
      FUN_0234B520();
    }
    unaff_w24 = FUN_03E67D9C(*(undefined8 *)(lVar6 + 0x68),0);
    unaff_x25 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_050920d8);
    FUN_04A562D0(unaff_x25,0);
    if (unaff_x25 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a10 to 02514a13 has its CatchHandler @ 02514b84 */
      FUN_0234B518();
    }
    lVar6 = FUN_04A54DF0(unaff_x25,0);
    if (unaff_x20 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a18 to 02514a1b has its CatchHandler @ 02514b64 */
      FUN_0234B518();
    }
    uVar5 = FUN_04A54DF0();
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a28 to 02514a2b has its CatchHandler @ 02514b48 */
      FUN_0234B518(uVar5,uVar5);
    }
    FUN_04A66C00(lVar6,uVar5,0);
    param_1 = *(long *)(unaff_x19 + 0x18);
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a3c to 02514a3f has its CatchHandler @ 02514b20 */
      FUN_0234B518();
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02514a04 to 02514a07 has its CatchHandler @ 02514b98 */
  FUN_0234B518();
  while( true ) {
    uVar4 = uVar4 - 1;
    piVar12 = piVar12 + 4;
    if (uVar4 == 0) break;
LAB_02514c34:
    if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_05091298) {
      puVar8 = (undefined8 *)(lVar6 + (long)*piVar12 * 0x10 + 0x138);
      goto LAB_02514c68;
    }
  }
LAB_02514c4c:
  puVar8 = (undefined8 *)FUN_02385950(plVar10,*(long *)PTR_DAT_05091298,0);
LAB_02514c68:
  (*(code *)*puVar8)(plVar10,puVar8[1]);
LAB_02514c74:
  if (in_stack_00000000 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B500();
  }
  return;
}

