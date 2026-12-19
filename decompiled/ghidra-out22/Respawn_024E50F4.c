
void Respawn(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long unaff_x19;
  long unaff_x20;
  int iVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  undefined8 uStack0000000000000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined1 uStack000000000000003c;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  undefined8 in_stack_00000058;
  undefined8 uStack0000000000000060;
  undefined8 in_stack_00000068;
  undefined8 in_stack_00000070;
  undefined8 in_stack_00000078;
  
  FUN_0234B264();
  FUN_0234B264(PTR_DAT_050967f0);
  FUN_0234B264(PTR_DAT_050967f8);
  FUN_0234B264(PTR_DAT_05096800);
  FUN_0234B264(PTR_DAT_05096808);
  FUN_0234B264(PTR_DAT_05096810);
  FUN_0234B264(PTR_DAT_05096680);
  FUN_0234B264(PTR_DAT_05096818);
  FUN_0234B264(PTR_DAT_05096820);
  FUN_0234B264(PTR_DAT_05096828);
  FUN_0234B264(PTR_DAT_05096830);
  FUN_0234B264(PTR_DAT_05096838);
  FUN_0234B264(PTR_DAT_05096688);
  FUN_0234B264(PTR_DAT_05096840);
  FUN_0234B264(PTR_DAT_05095a88);
  FUN_0234B264(PTR_DAT_05091910);
  FUN_0234B264(PTR_DAT_050912e0);
  FUN_0234B264(PTR_DAT_05096848);
  FUN_0234B264(PTR_DAT_05096850);
  FUN_0234B264(PTR_DAT_05096858);
  FUN_0234B264(PTR_DAT_05096860);
  FUN_0234B264(PTR_DAT_05096868);
  FUN_0234B264(PTR_DAT_05096870);
  *(undefined1 *)(unaff_x20 + 0x726) = 1;
  _uStack000000000000003c = 0;
  FUN_024E59EC();
  if (*(long *)(unaff_x19 + 0x10) == 0) goto LAB_024e5518;
  iVar13 = *(int *)(*(long *)(unaff_x19 + 0x10) + 0x30);
  _uStack000000000000003c = iVar13;
  if (*(long *)(unaff_x19 + 0x28) == 0) goto LAB_024e5518;
  lVar5 = FUN_024DC2E4(*(long *)(unaff_x19 + 0x28),iVar13);
  if (*(int *)(unaff_x19 + 0x11c) != iVar13) {
    FUN_024E2440();
    if (*(long *)(unaff_x19 + 0xa8) == 0) goto LAB_024e5518;
    FUN_04A66C00(*(long *)(unaff_x19 + 0xa8),0,0);
    if (*(long *)(unaff_x19 + 0xa8) == 0) goto LAB_024e5518;
    FUN_04A651C8(0,0,0,*(long *)(unaff_x19 + 0xa8),0);
    if (*(long *)(unaff_x19 + 0xa8) == 0) goto LAB_024e5518;
    FUN_04A663CC(0,0,0,*(long *)(unaff_x19 + 0xa8),0);
    if (*(long *)(unaff_x19 + 0xa8) == 0) goto LAB_024e5518;
    FUN_04A66B30(0x3f800000,0x3f800000,0x3f800000,*(long *)(unaff_x19 + 0xa8),0);
    lVar10 = *(long *)(unaff_x19 + 0x18);
    if (lVar10 == 0) goto LAB_024e5518;
    iVar9 = *(int *)(lVar10 + 0x18);
    *(undefined4 *)(lVar10 + 0x18) = 0;
    *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
    if (0 < iVar9) {
      FUN_03E8DEB8(*(undefined8 *)(lVar10 + 0x10),0,iVar9,0);
    }
    *(undefined8 *)(unaff_x19 + 0x58) = 0;
    thunk_DrawStatusPanel((undefined8 *)(unaff_x19 + 0x58),0);
  }
  if (lVar5 != 0) {
    plVar15 = (long *)(unaff_x19 + 0x38);
    lVar10 = *plVar15;
    if (lVar10 != 0) {
      if (*(int *)(lVar10 + 0x58) == iVar13) goto LAB_024e5364;
      if (*(long *)(unaff_x19 + 0x20) == 0) goto LAB_024e5518;
      FUN_024F10E0(*(long *)(unaff_x19 + 0x20),lVar10,0);
    }
    *(undefined8 *)(unaff_x19 + 0x38) = 0;
    thunk_DrawStatusPanel(plVar15,0);
    if (*(long *)(unaff_x19 + 0x20) == 0) goto LAB_024e5518;
    uVar6 = FUN_024F7744(*(long *)(unaff_x19 + 0x20),lVar5);
    *(undefined8 *)(unaff_x19 + 0x38) = uVar6;
    thunk_DrawStatusPanel(plVar15,uVar6);
  }
LAB_024e5364:
  if (*(long *)(unaff_x19 + 0x38) == 0) {
    lVar10 = FUN_0234B34C(*(undefined8 *)PTR_DAT_050912e0,6);
    if (lVar10 != 0) {
      if (*(int *)(lVar10 + 0x18) != 0) {
        *(undefined8 *)(lVar10 + 0x20) = *(undefined8 *)PTR_DAT_05096868;
        thunk_DrawStatusPanel();
        if (*(long *)(unaff_x19 + 0xa0) == 0) goto LAB_024e5518;
        uVar6 = thunk_FUN_04A5BE74(*(long *)(unaff_x19 + 0xa0),0);
        if ((*(uint *)(lVar10 + 0x18) & 0xfffffffe) != 0) {
          *(undefined8 *)(lVar10 + 0x28) = uVar6;
          thunk_DrawStatusPanel((undefined8 *)(lVar10 + 0x28),uVar6);
          if (2 < *(uint *)(lVar10 + 0x18)) {
            *(undefined8 *)(lVar10 + 0x30) = *(undefined8 *)PTR_DAT_05096858;
            thunk_DrawStatusPanel((undefined8 *)(lVar10 + 0x30));
            uVar6 = FUN_03E67A6C(&uStack000000000000003c,0);
            if ((*(uint *)(lVar10 + 0x18) & 0xfffffffc) != 0) {
              *(undefined8 *)(lVar10 + 0x38) = uVar6;
              thunk_DrawStatusPanel((undefined8 *)(lVar10 + 0x38),uVar6);
              if (4 < *(uint *)(lVar10 + 0x18)) {
                *(undefined8 *)(lVar10 + 0x40) = *(undefined8 *)PTR_DAT_05096850;
                thunk_DrawStatusPanel();
                if (lVar5 == 0) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = *(undefined8 *)(lVar5 + 0x18);
                }
                if (5 < *(uint *)(lVar10 + 0x18)) {
LAB_024e5984:
                  *(undefined8 *)(lVar10 + 0x48) = uVar6;
                  thunk_DrawStatusPanel();
                  uVar6 = FUN_03CE47E8(lVar10,0);
                  if (*(int *)(*(long *)PTR_DAT_05094530 + 0xe4) == 0) {
                    thunk_FUN_023AB0D0(*(long *)PTR_DAT_05094530);
                  }
                  FUN_02504824(uVar6,0);
                  return;
                }
              }
            }
          }
        }
      }
LAB_024e59e8:
                    /* WARNING: Subroutine does not return */
      FUN_0234B520();
    }
  }
  else {
    FUN_025B6364(*(long *)(unaff_x19 + 0x38),iVar13,0);
    puVar2 = PTR_DAT_05091910;
    if (*(long *)(unaff_x19 + 0x38) != 0) {
      uVar6 = *(undefined8 *)(*(long *)(unaff_x19 + 0x38) + 0x40);
      if (*(int *)(*(long *)PTR_DAT_05091910 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      uVar7 = FUN_04A53CE8(uVar6,0,0);
      if ((uVar7 & 1) == 0) {
        lVar10 = FUN_0234B34C(*(undefined8 *)PTR_DAT_050912e0,6);
        if (lVar10 != 0) {
          if (*(int *)(lVar10 + 0x18) != 0) {
            *(undefined8 *)(lVar10 + 0x20) = *(undefined8 *)PTR_DAT_05096870;
            thunk_DrawStatusPanel();
            if (*(long *)(unaff_x19 + 0xa0) == 0) goto LAB_024e5518;
            uVar6 = thunk_FUN_04A5BE74(*(long *)(unaff_x19 + 0xa0),0);
            if ((*(uint *)(lVar10 + 0x18) & 0xfffffffe) != 0) {
              *(undefined8 *)(lVar10 + 0x28) = uVar6;
              thunk_DrawStatusPanel((undefined8 *)(lVar10 + 0x28),uVar6);
              if (2 < *(uint *)(lVar10 + 0x18)) {
                *(undefined8 *)(lVar10 + 0x30) = *(undefined8 *)PTR_DAT_05096858;
                thunk_DrawStatusPanel((undefined8 *)(lVar10 + 0x30));
                uVar6 = FUN_03E67A6C(&uStack000000000000003c,0);
                if ((*(uint *)(lVar10 + 0x18) & 0xfffffffc) != 0) {
                  *(undefined8 *)(lVar10 + 0x38) = uVar6;
                  thunk_DrawStatusPanel((undefined8 *)(lVar10 + 0x38),uVar6);
                  if (4 < *(uint *)(lVar10 + 0x18)) {
                    *(undefined8 *)(lVar10 + 0x40) = *(undefined8 *)PTR_DAT_05096850;
                    thunk_DrawStatusPanel();
                    if (lVar5 == 0) goto LAB_024e5518;
                    if (5 < *(uint *)(lVar10 + 0x18)) {
                      uVar6 = *(undefined8 *)(lVar5 + 0x18);
                      goto LAB_024e5984;
                    }
                  }
                }
              }
            }
          }
          goto LAB_024e59e8;
        }
      }
      else {
        plVar15 = (long *)(unaff_x19 + 0x78);
        lVar5 = *plVar15;
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
        }
        uVar7 = FUN_04A578B0(lVar5,0,0);
        if ((uVar7 & 1) != 0) {
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
          }
          lVar5 = FUN_02B24D5C(uVar6,*(undefined8 *)PTR_DAT_05095a88);
          *plVar15 = lVar5;
          thunk_DrawStatusPanel(plVar15,lVar5);
          if (*plVar15 == 0) goto LAB_024e5518;
          lVar5 = FUN_04A54DF0(*plVar15,0);
          plVar14 = (long *)(unaff_x19 + 0x80);
          *plVar14 = lVar5;
          thunk_DrawStatusPanel(plVar14,lVar5);
          if (*plVar14 == 0) goto LAB_024e5518;
          FUN_04A66C00(*plVar14,*(undefined8 *)(unaff_x19 + 0xa8),0);
          if (*(long *)(unaff_x19 + 0x78) == 0) goto LAB_024e5518;
          thunk_FUN_04A5BFC8(*(long *)(unaff_x19 + 0x78),*(undefined8 *)PTR_DAT_05096860,0);
          if (*plVar15 == 0) goto LAB_024e5518;
          uVar6 = FUN_02AEC248(*plVar15,*(undefined8 *)PTR_DAT_050967e0);
          *(undefined8 *)(unaff_x19 + 0x90) = uVar6;
          thunk_DrawStatusPanel();
        }
        lVar5 = *(long *)(unaff_x19 + 0x30);
        *(int *)(unaff_x19 + 0x11c) = iVar13;
        if (lVar5 != 0) {
          iVar13 = *(int *)(lVar5 + 0x18);
          *(undefined4 *)(lVar5 + 0x18) = 0;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (0 < iVar13) {
            FUN_03E8DEB8(*(undefined8 *)(lVar5 + 0x10),0,iVar13,0);
          }
          if (*(long *)(unaff_x19 + 0x10) != 0) {
            lVar5 = FUN_024EB4A8(*(long *)(unaff_x19 + 0x10),0);
            puVar2 = PTR_DAT_05096688;
            if (lVar5 == 0) {
              return;
            }
            lVar10 = *(long *)(unaff_x19 + 0x70);
            if (lVar10 != 0) {
              iVar13 = 0;
              do {
                puVar4 = PTR_DAT_05096848;
                puVar3 = PTR_DAT_050967f0;
                if (*(int *)(lVar10 + 0x18) <= iVar13) {
                  iVar13 = *(int *)(lVar5 + 0x18);
                  if (iVar13 < 1) goto LAB_024e5944;
                  iVar9 = 0;
                  goto LAB_024e572c;
                }
                lVar10 = FUN_03AA5984(lVar10,iVar13,*(undefined8 *)puVar2);
                if (lVar10 == 0) break;
                *(undefined1 *)(lVar10 + 0x39) = 1;
                iVar13 = iVar13 + 1;
                lVar10 = *(long *)(unaff_x19 + 0x70);
              } while (lVar10 != 0);
            }
          }
        }
      }
    }
  }
LAB_024e5518:
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
LAB_024e572c:
  lVar10 = FUN_03AA5984(lVar5,iVar9,*(undefined8 *)PTR_DAT_05096830);
  if ((lVar10 == 0) || (lVar16 = *(long *)(lVar10 + 0x10), lVar16 == 0)) goto LAB_024e5518;
  if (0 < *(int *)(lVar16 + 0x18)) {
    iVar13 = 0;
    do {
      lVar17 = *(long *)(unaff_x19 + 0x70);
      FUN_03AA5984(lVar16,iVar13,*(undefined8 *)PTR_DAT_05096828);
      uVar6 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05096840);
      FUN_024EFEF0();
      if (lVar17 == 0) goto LAB_024e5518;
      lVar11 = *(long *)(lVar17 + 0x10);
      lVar12 = *(long *)PTR_DAT_050967e8;
      *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
      if (lVar11 == 0) goto LAB_024e5518;
      uVar1 = *(uint *)(lVar17 + 0x18);
      if (uVar1 < *(uint *)(lVar11 + 0x18)) {
        *(uint *)(lVar17 + 0x18) = uVar1 + 1;
        puVar8 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
        *puVar8 = uVar6;
        thunk_DrawStatusPanel(puVar8,uVar6);
      }
      else {
        FUN_03AA5C54(lVar17,uVar6,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70)
                    );
      }
      iVar13 = iVar13 + 1;
      *(undefined1 *)(unaff_x19 + 0x155) = 1;
    } while (iVar13 < *(int *)(lVar16 + 0x18));
  }
  puVar2 = PTR_DAT_05096838;
  lVar16 = *(long *)(lVar10 + 0x30);
  if (lVar16 == 0) goto LAB_024e5518;
  iVar13 = 0;
  while( true ) {
    lVar16 = *(long *)(lVar16 + 0x20);
    if (lVar16 == 0) goto LAB_024e5518;
    if (*(int *)(lVar16 + 0x18) <= iVar13) break;
    lVar17 = *(long *)(unaff_x19 + 0x30);
    uVar6 = FUN_03AA5984(lVar16,iVar13,*(undefined8 *)puVar2);
    in_stack_00000068 = *(undefined8 *)(lVar10 + 0x20);
    uStack0000000000000060 = *(undefined8 *)(lVar10 + 0x18);
    in_stack_00000070 = CONCAT44(in_stack_00000070._4_4_,*(undefined4 *)(lVar10 + 0x28));
    in_stack_00000018 = 0;
    uStack0000000000000010 = 0;
    in_stack_00000028 = 0;
    in_stack_00000020 = 0;
    FUN_03248E94(&uStack0000000000000010,uVar6,&uStack0000000000000060,*(undefined8 *)puVar4);
    if (lVar17 == 0) goto LAB_024e5518;
    lVar16 = *(long *)(lVar17 + 0x10);
    lVar11 = *(long *)puVar3;
    in_stack_00000048 = in_stack_00000018;
    in_stack_00000040 = uStack0000000000000010;
    in_stack_00000058 = in_stack_00000028;
    in_stack_00000050 = in_stack_00000020;
    *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
    if (lVar16 == 0) goto LAB_024e5518;
    uVar1 = *(uint *)(lVar17 + 0x18);
    if (uVar1 < *(uint *)(lVar16 + 0x18)) {
      lVar16 = lVar16 + (long)(int)uVar1 * 0x20;
      *(uint *)(lVar17 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar16 + 0x28) = in_stack_00000018;
      *(undefined8 *)(lVar16 + 0x20) = uStack0000000000000010;
      *(undefined8 *)(lVar16 + 0x38) = in_stack_00000028;
      *(undefined8 *)(lVar16 + 0x30) = in_stack_00000020;
      thunk_DrawStatusPanel(lVar16 + 0x20,0);
    }
    else {
      in_stack_00000068 = in_stack_00000018;
      uStack0000000000000060 = uStack0000000000000010;
      in_stack_00000078 = in_stack_00000028;
      in_stack_00000070 = in_stack_00000020;
      FUN_039E6E70(lVar17,&uStack0000000000000060,
                   *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
    }
    lVar16 = *(long *)(lVar10 + 0x30);
    iVar13 = iVar13 + 1;
    if (lVar16 == 0) goto LAB_024e5518;
  }
  iVar13 = *(int *)(lVar5 + 0x18);
  iVar9 = iVar9 + 1;
  if (iVar13 <= iVar9) {
LAB_024e5944:
    *(undefined4 *)(lVar5 + 0x18) = 0;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (0 < iVar13) {
      FUN_03E8DEB8(*(undefined8 *)(lVar5 + 0x10),0,iVar13,0);
    }
    FUN_024E5AF0();
    return;
  }
  goto LAB_024e572c;
}

