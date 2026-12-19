
void RemoveFromTradeRemoteGrid(long param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long in_x9;
  ulong uVar4;
  int *in_x10;
  int *piVar5;
  long unaff_x19;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long *unaff_x23;
  long *unaff_x24;
  
  do {
    if (*(long *)(in_x10 + -2) == param_3) {
      puVar1 = (undefined8 *)(param_1 + (long)(*in_x10 + 8) * 0x10 + 0x138);
      goto LAB_025444d0;
    }
    in_x9 = in_x9 + -1;
    in_x10 = in_x10 + 4;
  } while (in_x9 != 0);
  puVar1 = (undefined8 *)FUN_02385950();
LAB_025444d0:
  (*(code *)*puVar1)();
  lVar2 = *unaff_x23;
  plVar6 = *(long **)(unaff_x19 + 0x20);
  if (*(int *)(lVar2 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar2 = *unaff_x23;
  }
  puVar1 = *(undefined8 **)(lVar2 + 0xb8);
  lVar7 = puVar1[4];
  if (lVar7 == 0) {
    if (*(int *)(lVar2 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
      puVar1 = *(undefined8 **)(*unaff_x23 + 0xb8);
    }
    uVar8 = *puVar1;
    lVar7 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05098450);
    FUN_033FC274(lVar7,uVar8,*(undefined8 *)PTR_DAT_05099228,0);
    plVar3 = (long *)(*(long *)(*unaff_x23 + 0xb8) + 0x20);
    *plVar3 = lVar7;
    thunk_DrawStatusPanel(plVar3,lVar7);
  }
  if (plVar6 != (long *)0x0) {
    lVar2 = *plVar6;
    uVar4 = (ulong)*(ushort *)(lVar2 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *unaff_x24) {
          puVar1 = (undefined8 *)(lVar2 + (long)(*piVar5 + 6) * 0x10 + 0x138);
          goto LAB_025445b0;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)FUN_02385950(plVar6,*unaff_x24,6);
LAB_025445b0:
    (*(code *)*puVar1)(plVar6,lVar7,puVar1[1]);
    lVar2 = *unaff_x23;
    plVar6 = *(long **)(unaff_x19 + 0x20);
    if (*(int *)(lVar2 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
      lVar2 = *unaff_x23;
    }
    puVar1 = *(undefined8 **)(lVar2 + 0xb8);
    lVar7 = puVar1[5];
    if (lVar7 == 0) {
      if (*(int *)(lVar2 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
        puVar1 = *(undefined8 **)(*unaff_x23 + 0xb8);
      }
      uVar8 = *puVar1;
      lVar7 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_050947b8);
      FUN_033FC274(lVar7,uVar8,*(undefined8 *)PTR_DAT_05099230,0);
      plVar3 = (long *)(*(long *)(*unaff_x23 + 0xb8) + 0x28);
      *plVar3 = lVar7;
      thunk_DrawStatusPanel(plVar3,lVar7);
    }
    if (plVar6 != (long *)0x0) {
      lVar2 = *plVar6;
      uVar4 = (ulong)*(ushort *)(lVar2 + 0x12e);
      if (uVar4 != 0) {
        piVar5 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar5 + -2) == *unaff_x24) {
            puVar1 = (undefined8 *)(lVar2 + (long)(*piVar5 + 2) * 0x10 + 0x138);
            goto LAB_02544690;
          }
          uVar4 = uVar4 - 1;
          piVar5 = piVar5 + 4;
        } while (uVar4 != 0);
      }
      puVar1 = (undefined8 *)FUN_02385950(plVar6,*unaff_x24,2);
LAB_02544690:
      (*(code *)*puVar1)(plVar6,lVar7,puVar1[1]);
      lVar2 = *unaff_x23;
      plVar6 = *(long **)(unaff_x19 + 0x20);
      if (*(int *)(lVar2 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
        lVar2 = *unaff_x23;
      }
      puVar1 = *(undefined8 **)(lVar2 + 0xb8);
      lVar7 = puVar1[6];
      if (lVar7 == 0) {
        if (*(int *)(lVar2 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
          puVar1 = *(undefined8 **)(*unaff_x23 + 0xb8);
        }
        uVar8 = *puVar1;
        lVar7 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05098478);
        FUN_03403D94(lVar7,uVar8,*(undefined8 *)PTR_DAT_05099238,0);
        plVar3 = (long *)(*(long *)(*unaff_x23 + 0xb8) + 0x30);
        *plVar3 = lVar7;
        thunk_DrawStatusPanel(plVar3,lVar7);
      }
      if (plVar6 != (long *)0x0) {
        lVar2 = *plVar6;
        uVar4 = (ulong)*(ushort *)(lVar2 + 0x12e);
        if (uVar4 != 0) {
          piVar5 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
          do {
            if (*(long *)(piVar5 + -2) == *unaff_x24) {
              puVar1 = (undefined8 *)(lVar2 + (long)*piVar5 * 0x10 + 0x138);
              goto LAB_0254476c;
            }
            uVar4 = uVar4 - 1;
            piVar5 = piVar5 + 4;
          } while (uVar4 != 0);
        }
        puVar1 = (undefined8 *)FUN_02385950(plVar6,*unaff_x24,0);
LAB_0254476c:
        (*(code *)*puVar1)(plVar6,lVar7,puVar1[1]);
        lVar2 = *unaff_x23;
        plVar6 = *(long **)(unaff_x19 + 0x20);
        if (*(int *)(lVar2 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
          lVar2 = *unaff_x23;
        }
        puVar1 = *(undefined8 **)(lVar2 + 0xb8);
        lVar7 = puVar1[7];
        if (lVar7 == 0) {
          if (*(int *)(lVar2 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
            puVar1 = *(undefined8 **)(*unaff_x23 + 0xb8);
          }
          uVar8 = *puVar1;
          lVar7 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05098450);
          FUN_033FC274(lVar7,uVar8,*(undefined8 *)PTR_DAT_05099240,0);
          plVar3 = (long *)(*(long *)(*unaff_x23 + 0xb8) + 0x38);
          *plVar3 = lVar7;
          thunk_DrawStatusPanel(plVar3,lVar7);
        }
        if (plVar6 != (long *)0x0) {
          lVar2 = *plVar6;
          uVar4 = (ulong)*(ushort *)(lVar2 + 0x12e);
          if (uVar4 != 0) {
            piVar5 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
            do {
              if (*(long *)(piVar5 + -2) == *unaff_x24) {
                puVar1 = (undefined8 *)(lVar2 + (long)(*piVar5 + 10) * 0x10 + 0x138);
                goto LAB_0254484c;
              }
              uVar4 = uVar4 - 1;
              piVar5 = piVar5 + 4;
            } while (uVar4 != 0);
          }
          puVar1 = (undefined8 *)FUN_02385950(plVar6,*unaff_x24,10);
LAB_0254484c:
                    /* WARNING: Could not recover jumptable at 0x02544868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar1)(plVar6,lVar7,puVar1[1]);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

