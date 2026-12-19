
void SendCreateListingMessage(long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined1 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  long unaff_x19;
  long *unaff_x20;
  long unaff_x21;
  undefined8 uVar12;
  long lVar13;
  undefined8 *unaff_x24;
  undefined8 *unaff_x25;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  undefined1 uStack0000000000000020;
  long in_stack_00000030;
  
  do {
    thunk_DrawStatusPanel(param_1);
    lVar13 = *(long *)(unaff_x19 + 0x98);
                    /* try { // try from 02633814 to 0263382b has its CatchHandler @ 02633cac */
    uVar5 = thunk_FUN_02388EE4(*unaff_x25);
    FUN_02EAC80C(uVar5,unaff_x21,*unaff_x27,0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
                    /* try { // try from 02633834 to 0263383f has its CatchHandler @ 02633ca0 */
    lVar13 = FUN_03AA62B0(lVar13,uVar5,*unaff_x24);
    if (lVar13 == 0) {
      if (*(long *)(unaff_x19 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B518();
      }
                    /* try { // try from 0263384c to 02633873 has its CatchHandler @ 02633c84 */
      uVar12 = *(undefined8 *)(unaff_x19 + 0x48);
      uVar5 = FUN_04A54DF0(*(long *)(unaff_x19 + 0x78),0);
      if (*(int *)(*(long *)PTR_DAT_05091910 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
                    /* try { // try from 02633880 to 0263388b has its CatchHandler @ 02633c64 */
      lVar13 = FUN_02B24FCC(uVar12,uVar5,*(undefined8 *)PTR_DAT_050951d0);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B518();
      }
                    /* try { // try from 02633898 to 0263389f has its CatchHandler @ 02633c80 */
      lVar6 = FUN_02AEB734(lVar13,*unaff_x26);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B518();
      }
      if (*(long *)(unaff_x19 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B518();
      }
      lVar6 = *(long *)(lVar6 + 0x38);
                    /* try { // try from 026338bc to 026338d7 has its CatchHandler @ 02633c90 */
      uVar5 = FUN_02AEB734(*(long *)(unaff_x19 + 0x78),*(undefined8 *)PTR_DAT_0509a1b0);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B518(uVar5,uVar5);
      }
      uVar5 = FUN_04DD1BB8(lVar6,uVar5,0);
                    /* try { // try from 026338dc to 026338e3 has its CatchHandler @ 02633c54 */
      FUN_02633D0C(uVar5,lVar13,*unaff_x20);
                    /* try { // try from 026338e8 to 026338f3 has its CatchHandler @ 02633c58 */
      FUN_02633F40();
      lVar6 = *unaff_x20;
                    /* try { // try from 02633904 to 02633917 has its CatchHandler @ 02633c8c */
      uVar5 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_0509ec18);
      FUN_02632C78(uVar5,lVar6,lVar13);
      lVar6 = *(long *)(unaff_x19 + 0x98);
      if (lVar6 == 0) {
LAB_02633c18:
                    /* WARNING: Subroutine does not return */
        FUN_0234B518();
      }
      lVar9 = *(long *)(lVar6 + 0x10);
      lVar11 = *(long *)PTR_DAT_0509ec20;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (lVar9 == 0) goto LAB_02633c18;
      uVar1 = *(uint *)(lVar6 + 0x18);
      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar1 + 1;
        puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
        *puVar10 = uVar5;
                    /* try { // try from 02633960 to 02633983 has its CatchHandler @ 02633c5c */
        thunk_DrawStatusPanel(puVar10,uVar5);
      }
      else {
        FUN_03AA5C54(lVar6,uVar5,*(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70))
        ;
      }
      lVar6 = *unaff_x20;
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B518();
      }
      if (*(long *)(lVar6 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B518();
      }
      uVar1 = *(uint *)(*(long *)(lVar6 + 0x10) + 0x24);
      if ((uVar1 - 1 < 3) || (*(char *)(lVar6 + 0x1d) != '\0')) {
                    /* try { // try from 026339b0 to 026339b7 has its CatchHandler @ 02633c4c */
        lVar13 = FUN_02AEB734(lVar13,*unaff_x26);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0234B518();
        }
        uVar8 = 1;
      }
      else {
        if ((5 < uVar1) || ((1 << (ulong)(uVar1 & 0x1f) & 0x31U) == 0)) goto LAB_026337d0;
                    /* try { // try from 026339e8 to 026339ef has its CatchHandler @ 02633c48 */
        lVar13 = FUN_02AEB734(lVar13,*unaff_x26);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0234B518();
        }
        uVar8 = 0;
      }
      *(undefined1 *)(lVar13 + 0x58) = uVar8;
    }
LAB_026337d0:
    uVar4 = FUN_03671184(&uStack0000000000000020,*unaff_x28);
    if ((uVar4 & 1) == 0) {
      FUN_03671180(&uStack0000000000000020,*(undefined8 *)PTR_DAT_05096518);
      puVar3 = PTR_DAT_0509ec68;
      lVar13 = *(long *)(unaff_x19 + 0x98);
      if (lVar13 == 0) goto LAB_02633c3c;
      if (0 < *(int *)(lVar13 + 0x18)) {
        lVar6 = *(long *)PTR_DAT_0509ec68;
        if (*(int *)(lVar6 + 0xe4) == 0) {
          thunk_FUN_023AB0D0(lVar6);
          lVar6 = *(long *)puVar3;
          lVar13 = *(long *)(unaff_x19 + 0x98);
        }
        puVar2 = PTR_DAT_0509ec08;
        if (**(int **)(lVar6 + 0xb8) == -1) {
          if ((lVar13 == 0) ||
             (lVar13 = FUN_03AA5984(lVar13,0,*(undefined8 *)PTR_DAT_0509ec08), lVar13 == 0))
          goto LAB_02633c3c;
          FUN_02634004();
          if ((*(long *)(unaff_x19 + 0x98) == 0) ||
             (lVar13 = FUN_03AA5984(*(long *)(unaff_x19 + 0x98),0,*(undefined8 *)puVar2),
             lVar13 == 0)) goto LAB_02633c3c;
          FUN_02634248();
          lVar13 = *(long *)(unaff_x19 + 0x98);
        }
        if (lVar13 == 0) goto LAB_02633c3c;
      }
      if (*(int *)(lVar13 + 0x18) < 1) goto LAB_02633be8;
      lVar13 = *(long *)puVar3;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
        lVar13 = *(long *)puVar3;
      }
      puVar3 = PTR_DAT_0509ec98;
      if (**(int **)(lVar13 + 0xb8) == -1) goto LAB_02633be8;
      lVar6 = *(long *)(unaff_x19 + 0x98);
      lVar13 = *(long *)PTR_DAT_0509ec98;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
        lVar13 = *(long *)puVar3;
      }
      puVar10 = *(undefined8 **)(lVar13 + 0xb8);
      lVar9 = puVar10[1];
      if (lVar9 == 0) {
        if (*(int *)(lVar13 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
          puVar10 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
        }
        uVar5 = *puVar10;
        lVar9 = thunk_FUN_02388EE4(*unaff_x25);
        FUN_02EAC80C(lVar9,uVar5,*(undefined8 *)PTR_DAT_0509ec80,0);
        plVar7 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
        *plVar7 = lVar9;
        thunk_DrawStatusPanel(plVar7,lVar9);
      }
      if (lVar6 == 0) goto LAB_02633c3c;
      lVar13 = FUN_03AA62B0(lVar6,lVar9,*unaff_x24);
      puVar3 = PTR_DAT_0509ec08;
      if (lVar13 == 0) {
LAB_02633b94:
        if ((*(long *)(unaff_x19 + 0x98) == 0) ||
           (lVar13 = FUN_03AA5984(*(long *)(unaff_x19 + 0x98),0,*(undefined8 *)PTR_DAT_0509ec08),
           lVar13 == 0)) {
LAB_02633c3c:
                    /* WARNING: Subroutine does not return */
          FUN_0234B518();
        }
        FUN_02634004();
        if ((*(long *)(unaff_x19 + 0x98) == 0) ||
           (lVar13 = FUN_03AA5984(*(long *)(unaff_x19 + 0x98),0,*(undefined8 *)puVar3), lVar13 == 0)
           ) goto LAB_02633c3c;
      }
      else {
        if (*(long *)(lVar13 + 0x10) == 0) goto LAB_02633c3c;
        if (*(char *)(*(long *)(lVar13 + 0x10) + 0x1c) == '\0') goto LAB_02633b94;
        FUN_02634004();
      }
      FUN_02634248();
LAB_02633be8:
      FUN_026332D8();
      return;
    }
    unaff_x21 = thunk_FUN_02388EE4(*unaff_x29);
    FUN_02635DD4(unaff_x21,0);
    if (unaff_x21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
    param_1 = (long *)(unaff_x21 + 0x10);
    *param_1 = in_stack_00000030;
    unaff_x20 = param_1;
  } while( true );
}

