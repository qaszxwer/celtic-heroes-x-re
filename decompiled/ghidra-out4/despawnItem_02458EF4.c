
void despawnItem(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *extraout_x8;
  int in_w9;
  ulong uVar9;
  int *piVar10;
  undefined8 *unaff_x19;
  long *unaff_x20;
  long unaff_x21;
  long *plVar11;
  uint uVar12;
  long *plVar13;
  long *unaff_x24;
  long *unaff_x25;
  undefined1 auVar14 [12];
  undefined8 uStack0000000000000008;
  undefined8 *in_stack_00000010;
  undefined1 uStack0000000000000018;
  int in_stack_00000020;
  undefined8 uStack0000000000000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 uStack0000000000000040;
  long *in_stack_00000048;
  undefined8 uStack0000000000000050;
  undefined8 uStack0000000000000058;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  lVar2 = (**(code **)(param_1 + (long)(in_w9 + 2) * 0x10 + 0x138))();
  if (lVar2 == 0) {
    func_0x0234b518();
  }
  else {
    func_0x0245a3dc();
    if ((unaff_x21 != 0) && (in_stack_00000048 != (long *)0x0)) {
      (**(code **)(*in_stack_00000048 + 0x378))();
      uStack0000000000000040 = func_0x03e2b440(unaff_x20[5],2,2,0,0);
      plVar11 = (long *)unaff_x20[4];
      in_stack_00000010 = &uStack0000000000000040;
      uStack0000000000000008 = (long *)0x0;
      if (plVar11 == (long *)0x0) goto LAB_024591c4;
      lVar2 = *plVar11;
      uVar9 = (ulong)*(ushort *)(lVar2 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *unaff_x25) {
            puVar3 = (undefined8 *)(lVar2 + (long)(*piVar10 + 3) * 0x10 + 0x138);
            goto LAB_02458fc0;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar3 = (undefined8 *)func_0x02385950(plVar11,*unaff_x25,3);
LAB_02458fc0:
      uVar9 = (*(code *)*puVar3)(plVar11,puVar3[1]);
      if ((uVar9 & 1) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = func_0x0245a800(in_stack_00000048);
      }
      func_0x0245a460(uStack0000000000000040,uVar1);
      plVar11 = in_stack_00000048;
      uVar5 = uStack0000000000000040;
      plVar13 = (long *)unaff_x20[4];
      if (plVar13 == (long *)0x0) goto LAB_024591c8;
      lVar2 = *plVar13;
      uVar9 = (ulong)*(ushort *)(lVar2 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *unaff_x25) {
            puVar3 = (undefined8 *)(lVar2 + (long)(*piVar10 + 1) * 0x10 + 0x138);
            goto LAB_02459048;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar3 = (undefined8 *)func_0x02385950(plVar13,*unaff_x25,1);
LAB_02459048:
      uVar4 = (*(code *)*puVar3)(plVar13,puVar3[1]);
      func_0x0245a688(plVar11,uVar5,uVar4);
      unaff_x20 = (long *)0x0;
      uVar12 = 3;
      puVar3 = &uStack0000000000000040;
      goto LAB_02459070;
    }
  }
  func_0x0234b518();
  do {
    func_0x0234b500();
LAB_024591c4:
    func_0x0234b518();
LAB_024591c8:
    func_0x0234b518();
    do {
      auVar14 = func_0x0234b500(unaff_x20);
      iVar8 = auVar14._8_4_;
      uVar5 = auVar14._0_8_;
      if (iVar8 != 1) {
        func_0x01f38aec(&uStack0000000000000008);
        if (iVar8 != 1) {
          func_0x01f38aec(&uStack0000000000000050);
          if (iVar8 != 1) {
LAB_024593dc:
            func_0x0243c3cc(uVar5);
            func_0x01f38ae0();
            uStack_10 = 0x24593e8;
            func_0x0245941c(&uStack_38);
            extraout_x8[1] = uStack_30;
            *extraout_x8 = uStack_38;
            extraout_x8[3] = uStack_20;
            extraout_x8[2] = uStack_28;
            extraout_x8[4] = uStack_18;
            return;
          }
          puVar3 = (undefined8 *)func_0x04df7570(uVar5);
          uVar5 = func_0x0234b278(PTR_DAT_050922e0);
          uVar9 = func_0x0234b9f8(uVar5,*(undefined8 *)*puVar3);
          if ((uVar9 & 1) == 0) {
            uVar5 = func_0x0234b278(PTR_DAT_05091388);
            uVar9 = func_0x0234b9f8(uVar5,*(undefined8 *)*puVar3);
            if ((uVar9 & 1) == 0) {
              puVar7 = (undefined8 *)func_0x04df75a0(8);
              *puVar7 = *puVar3;
              uVar5 = func_0x04df75b0(puVar7,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__04dfda58
                                      ,0);
              func_0x04df7580();
              goto LAB_024593dc;
            }
            uVar5 = *puVar3;
            *(undefined8 *)(&uStack0000000000000018 + (long)in_stack_00000020 * 8) = uVar5;
            in_stack_00000020 = in_stack_00000020 + 1;
            func_0x04df7580();
            lVar2 = func_0x0234b278(PTR_DAT_05092018);
            if (*(int *)(lVar2 + 0xe4) == 0) {
              func_0x0234b3dc();
            }
            uVar4 = func_0x0234b278(PTR_DAT_050922f0);
            uVar6 = func_0x0234b278(PTR_DAT_050922f8);
            func_0x0248e4fc(uVar4,uVar6,uVar5,0);
          }
          else {
            uVar5 = *puVar3;
            *(undefined8 *)(&uStack0000000000000018 + (long)in_stack_00000020 * 8) = uVar5;
            in_stack_00000020 = in_stack_00000020 + 1;
            func_0x04df7580();
            lVar2 = func_0x0234b278(PTR_DAT_050916a8);
            if (*(int *)(lVar2 + 0xe4) == 0) {
              func_0x0234b3dc();
            }
            uVar4 = func_0x0234b278(PTR_DAT_050922e8);
            func_0x049e868c(uVar4,0);
          }
          func_0x0245a4ac(&uStack0000000000000028,uVar5);
          unaff_x19[1] = in_stack_00000030;
          *unaff_x19 = uStack0000000000000028;
          unaff_x19[2] = in_stack_00000038;
          return;
        }
        plVar11 = (long *)func_0x04df7570(uVar5);
        uStack0000000000000050 = *plVar11;
        func_0x04df7580();
        uVar12 = 0;
        goto LAB_024590e4;
      }
      puVar3 = (undefined8 *)func_0x04df7570(uVar5);
      unaff_x20 = (long *)*puVar3;
      uStack0000000000000008 = unaff_x20;
      func_0x04df7580();
      uVar12 = 0;
      puVar3 = in_stack_00000010;
LAB_02459070:
      plVar11 = (long *)*puVar3;
      if (plVar11 != (long *)0x0) {
        lVar2 = *plVar11;
        uVar9 = (ulong)*(ushort *)(lVar2 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *unaff_x24) {
              puVar3 = (undefined8 *)(lVar2 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_024590c4;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar3 = (undefined8 *)func_0x02385950(plVar11,*unaff_x24,0);
LAB_024590c4:
        (*(code *)*puVar3)(plVar11,puVar3[1]);
      }
    } while (unaff_x20 != (long *)0x0);
    if ((uVar12 == 3) || (uVar12 == 0)) {
      uVar12 = 4;
    }
LAB_024590e4:
    unaff_x20 = (long *)*uStack0000000000000058;
    if (unaff_x20 != (long *)0x0) {
      lVar2 = *unaff_x20;
      uVar9 = (ulong)*(ushort *)(lVar2 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *unaff_x24) {
            puVar3 = (undefined8 *)(lVar2 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_0245913c;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar3 = (undefined8 *)func_0x02385950(unaff_x20,*unaff_x24,0);
LAB_0245913c:
      (*(code *)*puVar3)(unaff_x20,puVar3[1]);
    }
    if (uStack0000000000000050 == 0) {
      if ((uVar12 | 4) == 4) {
        *unaff_x19 = 0;
        unaff_x19[2] = 0;
        unaff_x19[1] = 0;
        uStack0000000000000050 = 0;
        uStack0000000000000058 = (undefined8 *)0x0;
        func_0x0234b210(&uStack0000000000000058,0);
        unaff_x19[1] = uStack0000000000000058;
        *unaff_x19 = uStack0000000000000050;
        func_0x0234b210(unaff_x19 + 1,0);
        *(undefined1 *)(unaff_x19 + 2) = 1;
      }
      return;
    }
  } while( true );
}

