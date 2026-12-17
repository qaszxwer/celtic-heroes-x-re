
void ProcessInventoryMove_b(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long unaff_x19;
  undefined8 unaff_x20;
  undefined8 uVar14;
  undefined8 unaff_x21;
  ulong unaff_x22;
  long lVar15;
  long unaff_x23;
  undefined4 extraout_s0;
  undefined4 uVar16;
  ulong in_stack_00000000;
  undefined4 uStack0000000000000008;
  float fStack000000000000000c;
  undefined8 in_stack_00000010;
  undefined8 uStack0000000000000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined4 in_stack_00000048;
  undefined8 uStack0000000000000050;
  ulong in_stack_00000058;
  undefined8 in_stack_00000060;
  undefined8 in_stack_00000070;
  undefined8 in_stack_00000078;
  undefined8 in_stack_00000080;
  undefined8 uStack00000000000000b8;
  
  FUN_0234b264(*(undefined8 *)(param_1 + 0x658));
  FUN_0234b264(PTR_DAT_050996c8);
  FUN_0234b264(PTR_DAT_05096678);
  FUN_0234b264(PTR_DAT_050920d8);
  FUN_0234b264(PTR_DAT_05094520);
  FUN_0234b264(PTR_DAT_050917a0);
  FUN_0234b264(PTR_DAT_050996d0);
  FUN_0234b264(PTR_DAT_050996d8);
  FUN_0234b264(PTR_DAT_050996e0);
  FUN_0234b264(PTR_DAT_050996e8);
  FUN_0234b264(PTR_DAT_05091910);
  FUN_0234b264(PTR_DAT_05092e70);
  FUN_0234b264(PTR_DAT_050962c8);
  FUN_0234b264(PTR_DAT_050996f0);
  FUN_0234b264(PTR_DAT_050996f8);
  FUN_0234b264(PTR_DAT_05099700);
  FUN_0234b264(PTR_DAT_05099708);
  FUN_0234b264(PTR_DAT_05099710);
  FUN_0234b264(PTR_DAT_05099718);
  FUN_0234b264(PTR_DAT_050962d0);
  FUN_0234b264(PTR_DAT_05099720);
  FUN_0234b264(PTR_DAT_05099728);
  FUN_0234b264(PTR_DAT_05099730);
  FUN_0234b264(PTR_DAT_05099738);
  FUN_0234b264(PTR_DAT_05097408);
  FUN_0234b264(PTR_DAT_05099740);
  FUN_0234b264(PTR_DAT_05099748);
  FUN_0234b264(PTR_DAT_05099750);
  FUN_0234b264(PTR_DAT_05099758);
  FUN_0234b264(PTR_DAT_05099760);
  *(undefined1 *)(unaff_x23 + 0xbd7) = 1;
  uStack0000000000000050 = 0;
  in_stack_00000058 = 0;
  in_stack_00000060 = 0;
  uStack00000000000000b8 = 0;
  in_stack_00000048 = 0;
  *(undefined1 *)(unaff_x19 + 0x36d) = 1;
  if ((unaff_x22 & 1) == 0) {
    if (*(char *)(unaff_x19 + 0x230) != '\0') {
      FUN_03c6d0ac(unaff_x19 + 0x230,*(undefined8 *)PTR_DAT_050996e0);
      in_stack_00000058 = _uStack0000000000000008;
      uStack0000000000000050 = in_stack_00000000;
      in_stack_00000060 = in_stack_00000010;
      uVar9 = FUN_0319b9fc(&uStack0000000000000050,*(undefined8 *)PTR_DAT_050996b0);
      if ((uVar9 & 1) != 0) {
        if (*(int *)(unaff_x19 + 400) < 1) {
          FUN_0254cc5c();
          puVar4 = PTR_DAT_05094d88;
          if (*(int *)(unaff_x19 + 400) == -2) {
            uVar7 = *(undefined4 *)(unaff_x19 + 0x478);
            cVar3 = *(char *)(unaff_x19 + 0x194);
            lVar12 = *(long *)PTR_DAT_05094d88;
            if (*(int *)(lVar12 + 0xe4) == 0) {
              thunk_FUN_023ab0d0();
              lVar12 = *(long *)puVar4;
            }
            if (**(long **)(lVar12 + 0xb8) == 0) goto LAB_02553400;
            FUN_024da4ec(uVar7,cVar3 != '\0',*(undefined8 *)(**(long **)(lVar12 + 0xb8) + 0x468),0);
            if (*(int *)(*(long *)PTR_DAT_05094d30 + 0xe4) == 0) {
              thunk_FUN_023ab0d0();
            }
            plVar10 = (long *)FUN_0254668c();
            if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234b518();
            }
            (**(code **)(*plVar10 + 0x198))
                      (plVar10,*(undefined8 *)(unaff_x19 + 0x4a8),*(undefined8 *)(unaff_x19 + 0x2a8)
                       ,0,2,*(undefined8 *)(*plVar10 + 0x1a0));
            lVar12 = FUN_0254668c();
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234b518();
            }
            if (*(long *)(lVar12 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234b518();
            }
            FUN_024e2e0c(*(long *)(lVar12 + 0x68),9,0);
            lVar12 = FUN_0254668c();
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234b518();
            }
            if (*(long *)(lVar12 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234b518();
            }
            lVar12 = *(long *)(*(long *)(lVar12 + 0x60) + 0x80);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234b518();
            }
            plVar10 = (long *)(unaff_x19 + 0xd0);
            *plVar10 = *(long *)(lVar12 + 0x98);
            thunk_DrawStatusPanel(plVar10);
            if (*plVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234b518();
            }
            lVar12 = FUN_04a50b08(*plVar10,0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234b518();
            }
            FUN_02aeb6a4(lVar12,*(undefined8 *)PTR_DAT_050996c8);
            lVar12 = FUN_0254668c();
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234b518();
            }
            if (*(long *)(lVar12 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234b518();
            }
            lVar13 = *(long *)(*(long *)(lVar12 + 0x60) + 0x80);
            lVar12 = FUN_0254668c();
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234b518();
            }
            FUN_025ab0c0(lVar12,0);
            if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0234b518();
            }
            FUN_024e4d6c(lVar13,0);
            if (*(int *)(*(long *)PTR_DAT_05094530 + 0xe4) == 0) {
              thunk_FUN_023ab0d0();
            }
            FUN_024fb178(*(undefined8 *)PTR_DAT_05099718,0);
          }
        }
        *(int *)(unaff_x19 + 400) = *(int *)(unaff_x19 + 400) + 1;
      }
    }
  }
  else {
    if (*(long *)(unaff_x19 + 0x5d0) == 0) goto LAB_02553400;
    FUN_046210c0(*(long *)(unaff_x19 + 0x5d0),0);
    puVar4 = PTR_DAT_050962d0;
    *(undefined1 *)(unaff_x19 + 0x250) = 0;
    uVar8 = *(undefined8 *)puVar4;
    *(undefined1 *)(unaff_x19 + 0x1e4) = 0;
    *(undefined1 *)(unaff_x19 + 0x194) = 0;
    FUN_04a05a4c(0,0,0,0x3f800000,uVar8,0);
    FUN_04a05a4c(0x3f800000,0x3f800000,0x3f800000,0x3f800000,*(undefined8 *)PTR_DAT_050962c8,0);
    puVar4 = PTR_DAT_050996c0;
    *(undefined4 *)(unaff_x19 + 400) = 0xfffffffe;
    uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
    FUN_025140b4();
    *(undefined8 *)(unaff_x19 + 0x350) = uVar8;
    thunk_DrawStatusPanel(unaff_x19 + 0x350,uVar8);
    if (*(long *)(unaff_x19 + 0x350) == 0) goto LAB_02553400;
    FUN_02514150(*(long *)(unaff_x19 + 0x350),*(undefined4 *)(unaff_x19 + 0x478),0);
    if ((*(long *)(unaff_x19 + 0xd8) == 0) ||
       (lVar12 = *(long *)(*(long *)(unaff_x19 + 0xd8) + 800), lVar12 == 0)) goto LAB_02553400;
    if (*(char *)(lVar12 + 0x48) == '\0') {
LAB_025529d4:
      if ((*(long *)(unaff_x19 + 0xd8) == 0) ||
         (lVar12 = *(long *)(*(long *)(unaff_x19 + 0xd8) + 800), lVar12 == 0)) goto LAB_02553400;
      if (*(char *)(lVar12 + 0x48) == '\0') {
        if (*(int *)(*(long *)PTR_DAT_05094530 + 0xe4) == 0) {
          thunk_FUN_023ab0d0();
        }
        FUN_024fb178(*(undefined8 *)PTR_DAT_05099750,0);
      }
      puVar4 = PTR_DAT_05094d88;
      lVar12 = *(long *)PTR_DAT_05094d88;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        thunk_FUN_023ab0d0();
        lVar12 = *(long *)puVar4;
      }
      if (*(char *)(*(long *)(lVar12 + 0xb8) + 0x10) == '\0') {
        if (*(int *)(*(long *)PTR_DAT_05094530 + 0xe4) == 0) {
          thunk_FUN_023ab0d0();
        }
        FUN_024fb178(*(undefined8 *)PTR_DAT_05099748,0);
      }
    }
    else {
      uVar9 = FUN_03ce36f8();
      puVar4 = PTR_DAT_05094d88;
      if ((uVar9 & 1) != 0) goto LAB_025529d4;
      lVar12 = *(long *)PTR_DAT_05094d88;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        thunk_FUN_023ab0d0();
        lVar12 = *(long *)puVar4;
      }
      if (*(char *)(*(long *)(lVar12 + 0xb8) + 0x10) == '\0') goto LAB_025529d4;
      uVar8 = FUN_03cd652c(*(undefined8 *)PTR_DAT_05099738);
      if (*(int *)(*(long *)PTR_DAT_05094530 + 0xe4) == 0) {
        thunk_FUN_023ab0d0(*(long *)PTR_DAT_05094530);
      }
      FUN_024fb178(uVar8,0);
      *(undefined1 *)(unaff_x19 + 0x194) = 1;
      unaff_x20 = unaff_x21;
    }
    if (DAT_053c55a5 == '\0') {
      FUN_0234b264(PTR_DAT_050945e8);
      DAT_053c55a5 = '\x01';
    }
    if (**(long **)(*(long *)PTR_DAT_050945e8 + 0xb8) == 0) goto LAB_02553400;
    FUN_024a7cac(&uStack0000000000000028,**(long **)(*(long *)PTR_DAT_050945e8 + 0xb8),unaff_x20,0);
    in_stack_00000078 = in_stack_00000030;
    in_stack_00000070 = uStack0000000000000028;
    in_stack_00000080 = in_stack_00000038;
    _uStack0000000000000008 = 0;
    in_stack_00000000 = 0;
    in_stack_00000010 = 0;
    FUN_03c6d070();
    *(undefined8 *)(unaff_x19 + 0x238) = 0;
    *(undefined8 *)(unaff_x19 + 0x230) = 0;
    *(undefined8 *)(unaff_x19 + 0x248) = 0;
    *(undefined8 *)(unaff_x19 + 0x240) = 0;
    thunk_DrawStatusPanel(unaff_x19 + 0x238,0);
    *(undefined8 *)(unaff_x19 + 0x468) = 0;
    *(undefined4 *)(unaff_x19 + 0xa0) = 0x3f800000;
  }
  puVar4 = PTR_DAT_05094d88;
  if (*(int *)(unaff_x19 + 400) < 0) {
    return;
  }
  if (*(int *)(unaff_x19 + 400) == 0) {
    lVar12 = *(long *)PTR_DAT_05094d88;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
      lVar12 = *(long *)puVar4;
    }
    if (((**(long **)(lVar12 + 0xb8) != 0) &&
        (lVar12 = *(long *)(**(long **)(lVar12 + 0xb8) + 0x4b8), lVar12 != 0)) &&
       (lVar12 = *(long *)(lVar12 + 0x130), lVar12 != 0)) {
      lVar12 = FUN_034d557c(lVar12,*(undefined4 *)(unaff_x19 + 0x478),
                            *(undefined8 *)PTR_DAT_05095658);
      if (((*(long *)(unaff_x19 + 0xd8) != 0) && (lVar12 != 0)) &&
         (lVar13 = *(long *)(*(long *)(unaff_x19 + 0xd8) + 0x330), lVar13 != 0)) {
        *(undefined8 *)(lVar13 + 0x48) = *(undefined8 *)(lVar12 + 0x68);
        thunk_DrawStatusPanel();
        *(undefined4 *)(unaff_x19 + 0xa0) = *(undefined4 *)(lVar12 + 0x70);
        return;
      }
    }
  }
  else {
    lVar12 = *(long *)(unaff_x19 + 0xd8);
    if (lVar12 != 0) {
      *(undefined8 *)(lVar12 + 0x1e0) = *(undefined8 *)PTR_DAT_05099708;
      thunk_DrawStatusPanel(lVar12 + 0x1e0);
      *(undefined8 *)(unaff_x19 + 0x188) = 0;
      thunk_DrawStatusPanel(unaff_x19 + 0x188,0);
      puVar4 = PTR_DAT_05097408;
      *(undefined8 *)(unaff_x19 + 0x468) = 0;
      uVar8 = FUN_04a56438(*(undefined8 *)puVar4,0);
      *(undefined8 *)(unaff_x19 + 0x3d0) = uVar8;
      thunk_DrawStatusPanel((undefined8 *)(unaff_x19 + 0x3d0),uVar8);
      puVar4 = PTR_DAT_05091910;
      uVar8 = *(undefined8 *)(unaff_x19 + 0x3d0);
      if (*(int *)(*(long *)PTR_DAT_05091910 + 0xe4) == 0) {
        thunk_FUN_023ab0d0();
      }
      uVar9 = FUN_04a578b0(uVar8,0,0);
      puVar6 = PTR_DAT_05094d88;
      if ((uVar9 & 1) != 0) {
        thunk_FUN_023b3aac(PTR_DAT_05091388);
        uVar8 = thunk_FUN_02388ee4();
        uVar14 = thunk_FUN_023b3aac(PTR_DAT_05099768);
        FUN_03ea2dc8(uVar8,uVar14,0);
        uVar14 = thunk_FUN_023b3aac(PTR_DAT_05099770);
                    /* WARNING: Subroutine does not return */
        FUN_0234b3cc(uVar8,uVar14);
      }
      *(undefined8 *)(unaff_x19 + 0x1a8) = 0;
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        thunk_FUN_023ab0d0();
      }
      puVar5 = PTR_DAT_05094520;
      lVar12 = **(long **)(*(long *)PTR_DAT_05094520 + 0xb8);
      if ((lVar12 != 0) && (lVar13 = **(long **)(*(long *)puVar6 + 0xb8), lVar13 != 0)) {
        uVar7 = 0x1e;
        if (*(char *)(lVar12 + 0x4d) != '\0') {
          uVar7 = 0x3c;
        }
        *(undefined4 *)(lVar13 + 0x488) = uVar7;
        if (*(char *)(lVar12 + 0x4b) == '\0') {
          *(undefined8 *)(unaff_x19 + 0x3d8) = 0;
          thunk_DrawStatusPanel(unaff_x19 + 0x3d8,0);
          *(undefined8 *)(unaff_x19 + 0x3e0) = 0;
          thunk_DrawStatusPanel(unaff_x19 + 0x3e0,0);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            thunk_FUN_023ab0d0();
          }
          lVar12 = FUN_02b24c18(*(undefined8 *)PTR_DAT_050996e8);
          if (lVar12 == 0) goto LAB_02553400;
          uVar2 = *(uint *)(lVar12 + 0x18);
          lVar13 = lVar12;
          if (0 < (int)uVar2) {
            lVar15 = 0;
            do {
              if (uVar2 <= (uint)lVar15) {
                    /* WARNING: Subroutine does not return */
                FUN_0234b520();
              }
              lVar13 = *(long *)(lVar12 + 0x20 + lVar15 * 8);
              if ((lVar13 == 0) || (lVar13 = FUN_04a50b08(lVar13,0), lVar13 == 0))
              goto LAB_02553400;
              lVar13 = FUN_04a55284(lVar13,0,0);
              uVar2 = *(uint *)(lVar12 + 0x18);
              lVar15 = lVar15 + 1;
            } while ((int)lVar15 < (int)uVar2);
          }
        }
        else {
          uVar8 = FUN_04a56438(*(undefined8 *)PTR_DAT_05099720,0);
          plVar10 = (long *)(unaff_x19 + 0x3d8);
          *(undefined8 *)(unaff_x19 + 0x3d8) = uVar8;
          thunk_DrawStatusPanel(plVar10,uVar8);
          uVar8 = *(undefined8 *)(unaff_x19 + 0x3d8);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            thunk_FUN_023ab0d0();
          }
          uVar9 = FUN_04a578b0(uVar8,0,0);
          if ((uVar9 & 1) != 0) {
            if (*(int *)(*(long *)PTR_DAT_05094530 + 0xe4) == 0) {
              thunk_FUN_023ab0d0();
            }
            FUN_02504824(*(undefined8 *)PTR_DAT_05099758,0);
            uVar8 = FUN_04a4cb98(*(undefined8 *)PTR_DAT_05099740,0);
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              thunk_FUN_023ab0d0(*(long *)puVar4);
            }
            plVar11 = (long *)FUN_04a5c7bc(uVar8,0);
            if (plVar11 == (long *)0x0) {
              *plVar10 = 0;
            }
            else {
              lVar12 = *(long *)PTR_DAT_050920d8;
              if ((*plVar11 != lVar12) || (*plVar10 = (long)plVar11, *plVar11 != lVar12)) {
                    /* WARNING: Subroutine does not return */
                FUN_0234b970(plVar11);
              }
            }
            thunk_DrawStatusPanel(plVar10,plVar11);
          }
          if (*plVar10 == 0) goto LAB_02553400;
          uVar8 = FUN_02aeb734(*plVar10,*(undefined8 *)PTR_DAT_05096678);
          *(undefined8 *)(unaff_x19 + 0x3e0) = uVar8;
          thunk_DrawStatusPanel((long *)(unaff_x19 + 0x3e0),uVar8);
          if (**(long **)(*(long *)puVar5 + 0xb8) == 0) goto LAB_02553400;
          lVar12 = *(long *)(unaff_x19 + 0x3e0);
          if (*(char *)(**(long **)(*(long *)puVar5 + 0xb8) + 0x4c) == '\0') {
            if (lVar12 == 0) goto LAB_02553400;
            lVar13 = FUN_04a16630(lVar12,0,0);
            *(undefined4 *)(unaff_x19 + 0x5b4) = 0;
          }
          else {
            if (lVar12 == 0) goto LAB_02553400;
            uVar7 = FUN_04a1657c(lVar12,0);
            *(undefined4 *)(unaff_x19 + 0x5b4) = uVar7;
            if (*(long *)(unaff_x19 + 0x3e0) == 0) goto LAB_02553400;
            uVar8 = FUN_04a166f4(*(long *)(unaff_x19 + 0x3e0),0);
            *(undefined4 *)(unaff_x19 + 0x5ac) = extraout_s0;
            *(undefined4 *)(unaff_x19 + 0x5b0) = extraout_s0;
            lVar13 = FUN_02553438(uVar8,*(undefined8 *)(unaff_x19 + 0x3d0));
          }
        }
        FUN_025535d4(lVar13,*(undefined8 *)(unaff_x19 + 0x3d0));
        if (*(long *)(unaff_x19 + 0x70) != 0) {
          FUN_049d8e80(*(long *)(unaff_x19 + 0x70),0xffffffff,0);
          uVar8 = *(undefined8 *)(unaff_x19 + 0x3d0);
          if (*(int *)(*(long *)PTR_DAT_05094530 + 0xe4) == 0) {
            thunk_FUN_023ab0d0();
          }
          FUN_0250ce20(uVar8,0);
          if (*(int *)(*(long *)PTR_DAT_050917a0 + 0xe4) == 0) {
            thunk_FUN_023ab0d0();
          }
          uVar7 = FUN_03e6b4b0(fStack000000000000000c + 5.0,in_stack_00000010._4_4_ + 5.0,0);
          uVar8 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_050996b8);
          FUN_0256d468(in_stack_00000000 & 0xffffffff,_uStack0000000000000008 & 0xffffffff,uVar7,
                       uVar8,0);
          *(undefined8 *)(unaff_x19 + 0x458) = uVar8;
          thunk_DrawStatusPanel(unaff_x19 + 0x458,uVar8);
          FUN_02553754(0);
          FUN_02553754(0);
          FUN_02553954(0x41200000);
          FUN_02553954(0x41200000);
          FUN_02553954(0x41200000);
          FUN_02553954(0x41200000);
          if (DAT_053c5c31 == '\0') {
            FUN_0234b264(PTR_DAT_05098060);
            DAT_053c5c31 = '\x01';
          }
          puVar1 = (undefined8 *)(unaff_x19 + 0x460);
          *(undefined8 *)(unaff_x19 + 0x460) = **(undefined8 **)(*(long *)PTR_DAT_05098060 + 0xb8);
          thunk_DrawStatusPanel(puVar1);
          uVar8 = *(undefined8 *)(unaff_x19 + 0x460);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            thunk_FUN_023ab0d0();
          }
          uVar9 = FUN_04a578b0(uVar8,0,0);
          if ((uVar9 & 1) != 0) {
            uVar8 = FUN_04a56438(*(undefined8 *)PTR_DAT_05099700,0);
            *puVar1 = uVar8;
            thunk_DrawStatusPanel(puVar1,uVar8);
          }
          FUN_02553b84();
          puVar4 = PTR_DAT_05094d30;
          *(undefined1 *)(unaff_x19 + 0x1e4) = 1;
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            thunk_FUN_023ab0d0();
          }
          lVar12 = FUN_0254668c();
          if (lVar12 != 0) {
            uVar16 = FUN_025ab0c0(lVar12,0);
            lVar12 = FUN_0254668c();
            if ((lVar12 != 0) && (*(long *)(lVar12 + 0x60) != 0)) {
              FUN_024e8ee0(uVar16,uStack0000000000000008,uVar7,0,*(long *)(lVar12 + 0x60),0);
              lVar12 = FUN_0254668c();
              if (lVar12 != 0) {
                uVar8 = FUN_025aaa5c(lVar12,0);
                uVar14 = *(undefined8 *)(unaff_x19 + 0x70);
                if (*(int *)(*(long *)PTR_DAT_050948b0 + 0xe4) == 0) {
                  thunk_FUN_023ab0d0(*(long *)PTR_DAT_050948b0);
                }
                FUN_024aa974(uVar8,uVar14,0);
                if ((*(long *)(unaff_x19 + 0xd8) != 0) &&
                   (lVar12 = *(long *)(*(long *)(unaff_x19 + 0xd8) + 800), lVar12 != 0)) {
                  FUN_02553c1c(*(undefined4 *)(lVar12 + 0x40),*(undefined4 *)(lVar12 + 0x44));
                  FUN_0254cc5c();
                  if (*(long *)(unaff_x19 + 0xd8) != 0) {
                    FUN_024c33b4(*(long *)(unaff_x19 + 0xd8),0);
                    lVar12 = Awake();
                    if ((lVar12 != 0) && (*(long *)(lVar12 + 0x140) != 0)) {
                      FUN_0272160c(*(long *)(lVar12 + 0x140),0);
                      lVar12 = Awake();
                      if ((lVar12 != 0) && (*(long *)(lVar12 + 0x40) != 0)) {
                        FUN_027107d4(*(long *)(lVar12 + 0x40),0);
                        if (*(long *)(unaff_x19 + 0x5d0) != 0) {
                          FUN_04621048(*(long *)(unaff_x19 + 0x5d0),0);
                          if ((*(long *)(unaff_x19 + 0xd8) != 0) &&
                             (lVar12 = *(long *)(*(long *)(unaff_x19 + 0xd8) + 0x200), lVar12 != 0))
                          {
                            lVar12 = FUN_027c5b18(lVar12,0x55fb,0);
                            if (*(long *)(unaff_x19 + 0x5d0) != 0) {
                              uStack00000000000000b8 = FUN_04620d88(*(long *)(unaff_x19 + 0x5d0),0);
                              if (*(int *)(*(long *)PTR_DAT_05092e70 + 0xe4) == 0) {
                                thunk_FUN_023ab0d0(*(long *)PTR_DAT_05092e70);
                              }
                              FUN_03e82738(&uStack00000000000000b8,0);
                              if (lVar12 != 0) {
                                FUN_025c7830(lVar12,0);
                                uVar8 = thunk_FUN_04a615f0(0);
                                FUN_025c7ad0(lVar12,uVar8,0);
                                if (((*(long *)(unaff_x19 + 0xd8) != 0) &&
                                    (lVar13 = *(long *)(*(long *)(unaff_x19 + 0xd8) + 0x200),
                                    lVar13 != 0)) &&
                                   (lVar13 = *(long *)(lVar13 + 0xb8), lVar13 != 0)) {
                                  FUN_025c87b8(lVar13,lVar12,0x43,0);
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_02553400:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

