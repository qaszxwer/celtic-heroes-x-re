
/* WARNING: Removing unreachable block (ram,0x024fc05c) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void SetCalendarRewards(long param_1,long *param_2)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lStack0000000000000028;
  
  lStack0000000000000028 = param_1;
  if ((DAT_053c5806 & 1) == 0) {
    FUN_0234B264(PTR_DAT_05094d88);
    FUN_0234B264(PTR_DAT_05097470);
    FUN_0234B264(PTR_DAT_05097478);
    FUN_0234B264(PTR_DAT_05097480);
    FUN_0234B264(PTR_DAT_05091d90);
    FUN_0234B264(PTR_DAT_05094560);
    DAT_053c5806 = 1;
  }
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
  bVar2 = *(byte *)(*(long *)PTR_DAT_05097470 + 0x130);
  if ((*(byte *)(*param_2 + 0x130) < bVar2) ||
     (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_05097470)) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B970(param_2);
  }
  if (param_2[4] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
                    /* try { // try from 024fbea0 to 024fbea7 has its CatchHandler @ 024fc0c4 */
  iVar3 = FUN_04DF3A20(param_2[4],0);
  lVar4 = param_2[4];
  if (iVar3 == 1) {
    lVar4 = FUN_04DF2060(lVar4,0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
    lVar5 = FUN_03CE79A8(lVar4,*(undefined8 *)PTR_DAT_05091d90,0,0);
    puVar1 = PTR_DAT_05094d88;
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
    if (*(int *)(lVar5 + 0x18) < 2) {
      uVar6 = FUN_03CD652C(*(undefined8 *)PTR_DAT_05097478,lVar4,0);
      *(undefined8 *)(lStack0000000000000028 + 0x88) = uVar6;
      thunk_DrawStatusPanel();
    }
    else {
      lVar4 = *(long *)PTR_DAT_05094d88;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
        lVar4 = *(long *)puVar1;
      }
      lVar9 = **(long **)(lVar4 + 0xb8);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B518();
      }
      uVar6 = *(undefined8 *)(lVar5 + 0x18);
      *(undefined1 *)(lVar9 + 0x2c8) = 0;
      uVar8 = *(undefined8 *)(lStack0000000000000028 + 0x40);
      iVar3 = (int)uVar6;
      if (2 < iVar3) {
        if (*(int *)(lVar4 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
          if (*(uint *)(lVar5 + 0x18) < 3) {
                    /* WARNING: Subroutine does not return */
            FUN_0234B520();
          }
          lVar9 = **(long **)(*(long *)puVar1 + 0xb8);
        }
        bVar2 = thunk_FUN_03CE2078(*(undefined8 *)(lVar5 + 0x30),*(undefined8 *)PTR_DAT_05094560,0);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0234B518();
        }
        iVar3 = (int)*(undefined8 *)(lVar5 + 0x18);
        *(byte *)(lVar9 + 0x2c8) = bVar2 & 1;
      }
      if (iVar3 < 4) {
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0234B520();
        }
      }
      else {
        uVar8 = *(undefined8 *)(lVar5 + 0x38);
      }
      uVar7 = FUN_03E67D9C(*(undefined8 *)(lVar5 + 0x20),0);
      if ((*(uint *)(lVar5 + 0x18) & 0xfffffffe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234B520(uVar7,uVar7 & 0xffffffff);
      }
      FUN_024FC228(lStack0000000000000028,uVar7 & 0xffffffff,*(undefined8 *)(lVar5 + 0x28),uVar8);
    }
  }
  else {
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
    uVar6 = FUN_04DF3960(lVar4,0);
    uVar6 = FUN_03CD652C(*(undefined8 *)PTR_DAT_05097480,uVar6,0);
    *(undefined8 *)(lStack0000000000000028 + 0x88) = uVar6;
    thunk_DrawStatusPanel();
  }
  FUN_024FC2EC(lStack0000000000000028);
  return;
}

