
void SendPlaceBidMessage(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined1 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long unaff_x19;
  long *unaff_x20;
  undefined8 uVar10;
  long unaff_x21;
  long lVar11;
  long lVar12;
  undefined8 *unaff_x24;
  undefined8 *unaff_x25;
  undefined8 *unaff_x26;
  undefined8 *unaff_x27;
  undefined8 *unaff_x28;
  undefined8 *unaff_x29;
  undefined1 uStack0000000000000020;
  long in_stack_00000030;
  
code_r0x02633980:
  FUN_03aa5c54(param_1,param_2,param_3);
  do {
    lVar9 = *unaff_x20;
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234b518();
    }
    if (*(long *)(lVar9 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234b518();
    }
    uVar1 = *(uint *)(*(long *)(lVar9 + 0x10) + 0x24);
    if ((uVar1 - 1 < 3) || (*(char *)(lVar9 + 0x1d) != '\0')) {
                    /* try { // try from 026339b0 to 026339b7 has its CatchHandler @ 02633c4c */
      lVar9 = FUN_02aeb734(unaff_x21,*unaff_x26);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234b518();
      }
      uVar7 = 1;
LAB_026339c0:
      *(undefined1 *)(lVar9 + 0x58) = uVar7;
    }
    else if ((uVar1 < 6) && ((1 << (ulong)(uVar1 & 0x1f) & 0x31U) != 0)) {
                    /* try { // try from 026339e8 to 026339ef has its CatchHandler @ 02633c48 */
      lVar9 = FUN_02aeb734(unaff_x21,*unaff_x26);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234b518();
      }
      uVar7 = 0;
      goto LAB_026339c0;
    }
    do {
      uVar4 = FUN_03671184(&uStack0000000000000020,*unaff_x28);
      if ((uVar4 & 1) == 0) {
        FUN_03671180(&uStack0000000000000020,*(undefined8 *)PTR_DAT_05096518);
        puVar3 = PTR_DAT_0509ec68;
        lVar9 = *(long *)(unaff_x19 + 0x98);
        if (lVar9 == 0) goto LAB_02633c3c;
        if (0 < *(int *)(lVar9 + 0x18)) {
          lVar12 = *(long *)PTR_DAT_0509ec68;
          if (*(int *)(lVar12 + 0xe4) == 0) {
            thunk_FUN_023ab0d0(lVar12);
            lVar12 = *(long *)puVar3;
            lVar9 = *(long *)(unaff_x19 + 0x98);
          }
          puVar2 = PTR_DAT_0509ec08;
          if (**(int **)(lVar12 + 0xb8) == -1) {
            if ((lVar9 == 0) ||
               (lVar9 = FUN_03aa5984(lVar9,0,*(undefined8 *)PTR_DAT_0509ec08), lVar9 == 0))
            goto LAB_02633c3c;
            FUN_02634004();
            if ((*(long *)(unaff_x19 + 0x98) == 0) ||
               (lVar9 = FUN_03aa5984(*(long *)(unaff_x19 + 0x98),0,*(undefined8 *)puVar2),
               lVar9 == 0)) goto LAB_02633c3c;
            FUN_02634248();
            lVar9 = *(long *)(unaff_x19 + 0x98);
          }
          if (lVar9 == 0) goto LAB_02633c3c;
        }
        if (*(int *)(lVar9 + 0x18) < 1) goto LAB_02633be8;
        lVar9 = *(long *)puVar3;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          thunk_FUN_023ab0d0();
          lVar9 = *(long *)puVar3;
        }
        puVar3 = PTR_DAT_0509ec98;
        if (**(int **)(lVar9 + 0xb8) == -1) goto LAB_02633be8;
        lVar12 = *(long *)(unaff_x19 + 0x98);
        lVar9 = *(long *)PTR_DAT_0509ec98;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          thunk_FUN_023ab0d0();
          lVar9 = *(long *)puVar3;
        }
        puVar8 = *(undefined8 **)(lVar9 + 0xb8);
        lVar11 = puVar8[1];
        if (lVar11 == 0) {
          if (*(int *)(lVar9 + 0xe4) == 0) {
            thunk_FUN_023ab0d0();
            puVar8 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
          }
          uVar5 = *puVar8;
          lVar11 = thunk_FUN_02388ee4(*unaff_x25);
          FUN_02eac80c(lVar11,uVar5,*(undefined8 *)PTR_DAT_0509ec80,0);
          plVar6 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
          *plVar6 = lVar11;
          thunk_DrawStatusPanel(plVar6,lVar11);
        }
        if (lVar12 == 0) goto LAB_02633c3c;
        lVar9 = FUN_03aa62b0(lVar12,lVar11,*unaff_x24);
        puVar3 = PTR_DAT_0509ec08;
        if (lVar9 == 0) {
LAB_02633b94:
          if ((*(long *)(unaff_x19 + 0x98) == 0) ||
             (lVar9 = FUN_03aa5984(*(long *)(unaff_x19 + 0x98),0,*(undefined8 *)PTR_DAT_0509ec08),
             lVar9 == 0)) {
LAB_02633c3c:
                    /* WARNING: Subroutine does not return */
            FUN_0234b518();
          }
          FUN_02634004();
          if ((*(long *)(unaff_x19 + 0x98) == 0) ||
             (lVar9 = FUN_03aa5984(*(long *)(unaff_x19 + 0x98),0,*(undefined8 *)puVar3), lVar9 == 0)
             ) goto LAB_02633c3c;
        }
        else {
          if (*(long *)(lVar9 + 0x10) == 0) goto LAB_02633c3c;
          if (*(char *)(*(long *)(lVar9 + 0x10) + 0x1c) == '\0') goto LAB_02633b94;
          FUN_02634004();
        }
        FUN_02634248();
LAB_02633be8:
        func_0x026332d8();
        return;
      }
      lVar9 = thunk_FUN_02388ee4(*unaff_x29);
      func_0x02635dd4(lVar9,0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234b518();
      }
      unaff_x20 = (long *)(lVar9 + 0x10);
      *unaff_x20 = in_stack_00000030;
      thunk_DrawStatusPanel(unaff_x20);
      lVar12 = *(long *)(unaff_x19 + 0x98);
      uVar5 = thunk_FUN_02388ee4(*unaff_x25);
      FUN_02eac80c(uVar5,lVar9,*unaff_x27,0);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234b518();
      }
      lVar9 = FUN_03aa62b0(lVar12,uVar5,*unaff_x24);
    } while (lVar9 != 0);
    if (*(long *)(unaff_x19 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234b518();
    }
    uVar10 = *(undefined8 *)(unaff_x19 + 0x48);
    uVar5 = FUN_04a54df0(*(long *)(unaff_x19 + 0x78),0);
    if (*(int *)(*(long *)PTR_DAT_05091910 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
    }
    unaff_x21 = FUN_02b24fcc(uVar10,uVar5,*(undefined8 *)PTR_DAT_050951d0);
    if (unaff_x21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234b518();
    }
    lVar9 = FUN_02aeb734(unaff_x21,*unaff_x26);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234b518();
    }
    if (*(long *)(unaff_x19 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234b518();
    }
    lVar9 = *(long *)(lVar9 + 0x38);
    uVar5 = FUN_02aeb734(*(long *)(unaff_x19 + 0x78),*(undefined8 *)PTR_DAT_0509a1b0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234b518(uVar5,uVar5);
    }
    uVar5 = FUN_04dd1bb8(lVar9,uVar5,0);
    FUN_02633d0c(uVar5,unaff_x21,*unaff_x20);
    FUN_02633f40();
    lVar9 = *unaff_x20;
    param_2 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_0509ec18);
    FUN_02632c78(param_2,lVar9,unaff_x21);
    param_1 = *(long *)(unaff_x19 + 0x98);
    if (param_1 == 0) {
LAB_02633c18:
                    /* WARNING: Subroutine does not return */
      FUN_0234b518();
    }
    lVar9 = *(long *)(param_1 + 0x10);
    lVar12 = *(long *)PTR_DAT_0509ec20;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    if (lVar9 == 0) goto LAB_02633c18;
    uVar1 = *(uint *)(param_1 + 0x18);
    if (*(uint *)(lVar9 + 0x18) <= uVar1) break;
    *(uint *)(param_1 + 0x18) = uVar1 + 1;
    puVar8 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
    *puVar8 = param_2;
    thunk_DrawStatusPanel(puVar8,param_2);
  } while( true );
  param_3 = *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70);
  goto code_r0x02633980;
}

