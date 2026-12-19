
void SendCancelListingMessage(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long unaff_x19;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  long unaff_x24;
  undefined8 *puVar14;
  long unaff_x25;
  undefined8 *puVar15;
  long unaff_x26;
  undefined8 *puVar16;
  long unaff_x27;
  undefined8 *puVar17;
  long unaff_x28;
  undefined8 *puVar18;
  long unaff_x29;
  undefined8 *puVar19;
  undefined8 uStack0000000000000008;
  undefined8 *in_stack_00000010;
  long in_stack_00000018;
  undefined8 uStack0000000000000020;
  undefined8 in_stack_00000028;
  long in_stack_00000030;
  
  puVar18 = *(undefined8 **)(unaff_x28 + 0x520);
  puVar19 = *(undefined8 **)(unaff_x29 + 0xc90);
  puVar15 = *(undefined8 **)(unaff_x25 + 0xc78);
  puVar17 = *(undefined8 **)(unaff_x27 + 0xc88);
  puVar14 = *(undefined8 **)(unaff_x24 + 0xc70);
  puVar16 = *(undefined8 **)(unaff_x26 + 0xc10);
  FUN_03AA67E4(&uStack0000000000000008,param_2,*param_1);
  in_stack_00000030 = in_stack_00000018;
  in_stack_00000028 = in_stack_00000010;
  uStack0000000000000020 = uStack0000000000000008;
  uStack0000000000000008 = 0;
  in_stack_00000010 = &uStack0000000000000020;
LAB_026337d0:
                    /* try { // try from 026337d4 to 026337db has its CatchHandler @ 02633ca4 */
  uVar4 = FUN_03671184(&uStack0000000000000020,*puVar18);
  if ((uVar4 & 1) != 0) {
                    /* try { // try from 026337e4 to 026337f3 has its CatchHandler @ 02633ca8 */
    lVar5 = thunk_FUN_02388EE4(*puVar19);
    FUN_02635DD4(lVar5,0);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
    plVar11 = (long *)(lVar5 + 0x10);
    *plVar11 = in_stack_00000030;
                    /* try { // try from 02633804 to 0263380b has its CatchHandler @ 02633c94 */
    thunk_DrawStatusPanel(plVar11);
    lVar13 = *(long *)(unaff_x19 + 0x98);
                    /* try { // try from 02633814 to 0263382b has its CatchHandler @ 02633cac */
    uVar6 = thunk_FUN_02388EE4(*puVar15);
    FUN_02EAC80C(uVar6,lVar5,*puVar17,0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
                    /* try { // try from 02633834 to 0263383f has its CatchHandler @ 02633ca0 */
    lVar5 = FUN_03AA62B0(lVar13,uVar6,*puVar14);
    if (lVar5 == 0) {
      if (*(long *)(unaff_x19 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B518();
      }
                    /* try { // try from 0263384c to 02633873 has its CatchHandler @ 02633c84 */
      uVar12 = *(undefined8 *)(unaff_x19 + 0x48);
      uVar6 = FUN_04A54DF0(*(long *)(unaff_x19 + 0x78),0);
      if (*(int *)(*(long *)PTR_DAT_05091910 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
                    /* try { // try from 02633880 to 0263388b has its CatchHandler @ 02633c64 */
      lVar5 = FUN_02B24FCC(uVar12,uVar6,*(undefined8 *)PTR_DAT_050951d0);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B518();
      }
                    /* try { // try from 02633898 to 0263389f has its CatchHandler @ 02633c80 */
      lVar13 = FUN_02AEB734(lVar5,*puVar16);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B518();
      }
      if (*(long *)(unaff_x19 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B518();
      }
      lVar13 = *(long *)(lVar13 + 0x38);
                    /* try { // try from 026338bc to 026338d7 has its CatchHandler @ 02633c90 */
      uVar6 = FUN_02AEB734(*(long *)(unaff_x19 + 0x78),*(undefined8 *)PTR_DAT_0509a1b0);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B518(uVar6,uVar6);
      }
      uVar6 = FUN_04DD1BB8(lVar13,uVar6,0);
                    /* try { // try from 026338dc to 026338e3 has its CatchHandler @ 02633c54 */
      FUN_02633D0C(uVar6,lVar5,*plVar11);
                    /* try { // try from 026338e8 to 026338f3 has its CatchHandler @ 02633c58 */
      FUN_02633F40();
      lVar13 = *plVar11;
                    /* try { // try from 02633904 to 02633917 has its CatchHandler @ 02633c8c */
      uVar6 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_0509ec18);
      FUN_02632C78(uVar6,lVar13,lVar5);
      lVar13 = *(long *)(unaff_x19 + 0x98);
      if (lVar13 != 0) {
        lVar8 = *(long *)(lVar13 + 0x10);
        lVar10 = *(long *)PTR_DAT_0509ec20;
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
        if (lVar8 != 0) {
          uVar1 = *(uint *)(lVar13 + 0x18);
          if (uVar1 < *(uint *)(lVar8 + 0x18)) {
            *(uint *)(lVar13 + 0x18) = uVar1 + 1;
            puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
            *puVar9 = uVar6;
                    /* try { // try from 02633960 to 02633983 has its CatchHandler @ 02633c5c */
            thunk_DrawStatusPanel(puVar9,uVar6);
          }
          else {
            FUN_03AA5C54(lVar13,uVar6,
                         *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
          }
          lVar13 = *plVar11;
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0234B518();
          }
          if (*(long *)(lVar13 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0234B518();
          }
          uVar1 = *(uint *)(*(long *)(lVar13 + 0x10) + 0x24);
          if ((uVar1 - 1 < 3) || (*(char *)(lVar13 + 0x1d) != '\0')) {
                    /* try { // try from 026339b0 to 026339b7 has its CatchHandler @ 02633c4c */
            lVar5 = FUN_02AEB734(lVar5,*puVar16);
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234B518();
            }
            uVar7 = 1;
          }
          else {
            if ((5 < uVar1) || ((1 << (ulong)(uVar1 & 0x1f) & 0x31U) == 0)) goto LAB_026337d0;
                    /* try { // try from 026339e8 to 026339ef has its CatchHandler @ 02633c48 */
            lVar5 = FUN_02AEB734(lVar5,*puVar16);
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234B518();
            }
            uVar7 = 0;
          }
          *(undefined1 *)(lVar5 + 0x58) = uVar7;
          goto LAB_026337d0;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
    goto LAB_026337d0;
  }
  FUN_03671180(&uStack0000000000000020,*(undefined8 *)PTR_DAT_05096518);
  puVar3 = PTR_DAT_0509ec68;
  lVar5 = *(long *)(unaff_x19 + 0x98);
  if (lVar5 == 0) goto LAB_02633c3c;
  if (0 < *(int *)(lVar5 + 0x18)) {
    lVar13 = *(long *)PTR_DAT_0509ec68;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(lVar13);
      lVar13 = *(long *)puVar3;
      lVar5 = *(long *)(unaff_x19 + 0x98);
    }
    puVar2 = PTR_DAT_0509ec08;
    if (**(int **)(lVar13 + 0xb8) == -1) {
      if ((lVar5 == 0) ||
         (lVar5 = FUN_03AA5984(lVar5,0,*(undefined8 *)PTR_DAT_0509ec08), lVar5 == 0))
      goto LAB_02633c3c;
      FUN_02634004();
      if ((*(long *)(unaff_x19 + 0x98) == 0) ||
         (lVar5 = FUN_03AA5984(*(long *)(unaff_x19 + 0x98),0,*(undefined8 *)puVar2), lVar5 == 0))
      goto LAB_02633c3c;
      FUN_02634248();
      lVar5 = *(long *)(unaff_x19 + 0x98);
    }
    if (lVar5 == 0) goto LAB_02633c3c;
  }
  if (*(int *)(lVar5 + 0x18) < 1) goto LAB_02633be8;
  lVar5 = *(long *)puVar3;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar5 = *(long *)puVar3;
  }
  puVar3 = PTR_DAT_0509ec98;
  if (**(int **)(lVar5 + 0xb8) == -1) goto LAB_02633be8;
  lVar13 = *(long *)(unaff_x19 + 0x98);
  lVar5 = *(long *)PTR_DAT_0509ec98;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar5 = *(long *)puVar3;
  }
  puVar16 = *(undefined8 **)(lVar5 + 0xb8);
  lVar8 = puVar16[1];
  if (lVar8 == 0) {
    if (*(int *)(lVar5 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
      puVar16 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
    }
    uVar6 = *puVar16;
    lVar8 = thunk_FUN_02388EE4(*puVar15);
    FUN_02EAC80C(lVar8,uVar6,*(undefined8 *)PTR_DAT_0509ec80,0);
    plVar11 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
    *plVar11 = lVar8;
    thunk_DrawStatusPanel(plVar11,lVar8);
  }
  if (lVar13 == 0) goto LAB_02633c3c;
  lVar5 = FUN_03AA62B0(lVar13,lVar8,*puVar14);
  puVar3 = PTR_DAT_0509ec08;
  if (lVar5 == 0) {
LAB_02633b94:
    if ((*(long *)(unaff_x19 + 0x98) == 0) ||
       (lVar5 = FUN_03AA5984(*(long *)(unaff_x19 + 0x98),0,*(undefined8 *)PTR_DAT_0509ec08),
       lVar5 == 0)) {
LAB_02633c3c:
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
    FUN_02634004();
    if ((*(long *)(unaff_x19 + 0x98) == 0) ||
       (lVar5 = FUN_03AA5984(*(long *)(unaff_x19 + 0x98),0,*(undefined8 *)puVar3), lVar5 == 0))
    goto LAB_02633c3c;
  }
  else {
    if (*(long *)(lVar5 + 0x10) == 0) goto LAB_02633c3c;
    if (*(char *)(*(long *)(lVar5 + 0x10) + 0x1c) == '\0') goto LAB_02633b94;
    FUN_02634004();
  }
  FUN_02634248();
LAB_02633be8:
  FUN_026332D8();
  return;
}

