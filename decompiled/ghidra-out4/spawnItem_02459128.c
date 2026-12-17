
void spawnItem(long *param_1,long param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *extraout_x8;
  ulong uVar8;
  int *piVar9;
  undefined8 *unaff_x19;
  long *unaff_x20;
  long *plVar10;
  uint unaff_w22;
  long *unaff_x24;
  undefined1 auVar11 [12];
  undefined8 uStack0000000000000008;
  undefined8 *in_stack_00000010;
  undefined1 uStack0000000000000018;
  int in_stack_00000020;
  undefined8 uStack0000000000000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 uStack0000000000000050;
  undefined8 uStack0000000000000058;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
code_r0x02459128:
  puVar1 = (undefined8 *)func_0x02385950(param_1,param_2,param_3);
  param_1 = unaff_x20;
  do {
    (*(code *)*puVar1)(param_1,puVar1[1]);
    do {
      if (uStack0000000000000050 == 0) {
        if ((unaff_w22 | 4) == 4) {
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
      func_0x0234b500();
      func_0x0234b518();
      func_0x0234b518();
      do {
        auVar11 = func_0x0234b500(param_1);
        iVar6 = auVar11._8_4_;
        uVar2 = auVar11._0_8_;
        if (iVar6 != 1) {
          func_0x01f38aec(&uStack0000000000000008);
          if (iVar6 != 1) {
            func_0x01f38aec(&uStack0000000000000050);
            if (iVar6 != 1) {
LAB_024593dc:
              func_0x0243c3cc(uVar2);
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
            puVar1 = (undefined8 *)func_0x04df7570(uVar2);
            uVar2 = func_0x0234b278(PTR_DAT_050922e0);
            uVar8 = func_0x0234b9f8(uVar2,*(undefined8 *)*puVar1);
            if ((uVar8 & 1) == 0) {
              uVar2 = func_0x0234b278(PTR_DAT_05091388);
              uVar8 = func_0x0234b9f8(uVar2,*(undefined8 *)*puVar1);
              if ((uVar8 & 1) == 0) {
                puVar5 = (undefined8 *)func_0x04df75a0(8);
                *puVar5 = *puVar1;
                uVar2 = func_0x04df75b0(puVar5,&
                                               PTR__ZTVN10__cxxabiv117__class_type_infoE_16__04dfda58
                                        ,0);
                func_0x04df7580();
                goto LAB_024593dc;
              }
              uVar2 = *puVar1;
              *(undefined8 *)(&uStack0000000000000018 + (long)in_stack_00000020 * 8) = uVar2;
              in_stack_00000020 = in_stack_00000020 + 1;
              func_0x04df7580();
              lVar7 = func_0x0234b278(PTR_DAT_05092018);
              if (*(int *)(lVar7 + 0xe4) == 0) {
                func_0x0234b3dc();
              }
              uVar3 = func_0x0234b278(PTR_DAT_050922f0);
              uVar4 = func_0x0234b278(PTR_DAT_050922f8);
              func_0x0248e4fc(uVar3,uVar4,uVar2,0);
            }
            else {
              uVar2 = *puVar1;
              *(undefined8 *)(&uStack0000000000000018 + (long)in_stack_00000020 * 8) = uVar2;
              in_stack_00000020 = in_stack_00000020 + 1;
              func_0x04df7580();
              lVar7 = func_0x0234b278(PTR_DAT_050916a8);
              if (*(int *)(lVar7 + 0xe4) == 0) {
                func_0x0234b3dc();
              }
              uVar3 = func_0x0234b278(PTR_DAT_050922e8);
              func_0x049e868c(uVar3,0);
            }
            func_0x0245a4ac(&uStack0000000000000028,uVar2);
            unaff_x19[1] = in_stack_00000030;
            *unaff_x19 = uStack0000000000000028;
            unaff_x19[2] = in_stack_00000038;
            return;
          }
          plVar10 = (long *)func_0x04df7570(uVar2);
          uStack0000000000000050 = *plVar10;
          func_0x04df7580();
          unaff_w22 = 0;
          goto LAB_024590e4;
        }
        puVar1 = (undefined8 *)func_0x04df7570(uVar2);
        param_1 = (long *)*puVar1;
        uStack0000000000000008 = param_1;
        func_0x04df7580();
        plVar10 = (long *)*in_stack_00000010;
        if (plVar10 != (long *)0x0) {
          lVar7 = *plVar10;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *unaff_x24) {
                puVar1 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
                goto LAB_024590c4;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar1 = (undefined8 *)func_0x02385950(plVar10,*unaff_x24,0);
LAB_024590c4:
          (*(code *)*puVar1)(plVar10,puVar1[1]);
        }
      } while (param_1 != (long *)0x0);
      unaff_w22 = 4;
LAB_024590e4:
      param_1 = (long *)*uStack0000000000000058;
    } while (param_1 == (long *)0x0);
    lVar7 = *param_1;
    param_2 = *unaff_x24;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 == 0) break;
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    while (*(long *)(piVar9 + -2) != param_2) {
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
      if (uVar8 == 0) goto LAB_02459120;
    }
    puVar1 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
  } while( true );
LAB_02459120:
  param_3 = 0;
  unaff_x20 = param_1;
  goto code_r0x02459128;
}

