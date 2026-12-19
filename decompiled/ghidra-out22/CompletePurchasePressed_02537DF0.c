
void CompletePurchasePressed(void)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long unaff_x19;
  long *unaff_x20;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long *unaff_x23;
  long *unaff_x24;
  
  thunk_DrawStatusPanel();
  if (unaff_x20 != (long *)0x0) {
    lVar3 = *unaff_x20;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *unaff_x24) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 8) * 0x10 + 0x138);
          goto LAB_02537e48;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)FUN_02385950();
LAB_02537e48:
    (*(code *)*puVar1)();
    lVar3 = *unaff_x23;
    plVar6 = *(long **)(unaff_x19 + 0x38);
    if (*(int *)(lVar3 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
      lVar3 = *unaff_x23;
    }
    puVar1 = *(undefined8 **)(lVar3 + 0xb8);
    lVar7 = puVar1[0x15];
    if (lVar7 == 0) {
      if (*(int *)(lVar3 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
        puVar1 = *(undefined8 **)(*unaff_x23 + 0xb8);
      }
      uVar8 = *puVar1;
      lVar7 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05091ba8);
      FUN_03DDB648(lVar7,uVar8,*(undefined8 *)PTR_DAT_05098d68,0);
      plVar2 = (long *)(*(long *)(*unaff_x23 + 0xb8) + 0xa8);
      *plVar2 = lVar7;
      thunk_DrawStatusPanel(plVar2,lVar7);
    }
    if (plVar6 != (long *)0x0) {
      lVar3 = *plVar6;
      uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar4 != 0) {
        piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar5 + -2) == *unaff_x24) {
            puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 6) * 0x10 + 0x138);
            goto LAB_02537f28;
          }
          uVar4 = uVar4 - 1;
          piVar5 = piVar5 + 4;
        } while (uVar4 != 0);
      }
      puVar1 = (undefined8 *)FUN_02385950(plVar6,*unaff_x24,6);
LAB_02537f28:
      (*(code *)*puVar1)(plVar6,lVar7,puVar1[1]);
      lVar3 = *unaff_x23;
      plVar6 = *(long **)(unaff_x19 + 0x38);
      if (*(int *)(lVar3 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
        lVar3 = *unaff_x23;
      }
      puVar1 = *(undefined8 **)(lVar3 + 0xb8);
      lVar7 = puVar1[0x16];
      if (lVar7 == 0) {
        if (*(int *)(lVar3 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
          puVar1 = *(undefined8 **)(*unaff_x23 + 0xb8);
        }
        uVar8 = *puVar1;
        lVar7 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_050947b8);
        FUN_033FC274(lVar7,uVar8,*(undefined8 *)PTR_DAT_05098d70,0);
        plVar2 = (long *)(*(long *)(*unaff_x23 + 0xb8) + 0xb0);
        *plVar2 = lVar7;
        thunk_DrawStatusPanel(plVar2,lVar7);
      }
      if (plVar6 != (long *)0x0) {
        lVar3 = *plVar6;
        uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar4 != 0) {
          piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar5 + -2) == *unaff_x24) {
              puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
              goto LAB_02538008;
            }
            uVar4 = uVar4 - 1;
            piVar5 = piVar5 + 4;
          } while (uVar4 != 0);
        }
        puVar1 = (undefined8 *)FUN_02385950(plVar6,*unaff_x24,2);
LAB_02538008:
        (*(code *)*puVar1)(plVar6,lVar7,puVar1[1]);
        lVar3 = *unaff_x23;
        plVar6 = *(long **)(unaff_x19 + 0x38);
        if (*(int *)(lVar3 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
          lVar3 = *unaff_x23;
        }
        puVar1 = *(undefined8 **)(lVar3 + 0xb8);
        lVar7 = puVar1[0x17];
        if (lVar7 == 0) {
          if (*(int *)(lVar3 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
            puVar1 = *(undefined8 **)(*unaff_x23 + 0xb8);
          }
          uVar8 = *puVar1;
          lVar7 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_050947b8);
          FUN_033FC274(lVar7,uVar8,*(undefined8 *)PTR_DAT_05098d78,0);
          plVar2 = (long *)(*(long *)(*unaff_x23 + 0xb8) + 0xb8);
          *plVar2 = lVar7;
          thunk_DrawStatusPanel(plVar2,lVar7);
        }
        if (plVar6 != (long *)0x0) {
          lVar3 = *plVar6;
          uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
          if (uVar4 != 0) {
            piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
            do {
              if (*(long *)(piVar5 + -2) == *unaff_x24) {
                puVar1 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
                goto LAB_025380e4;
              }
              uVar4 = uVar4 - 1;
              piVar5 = piVar5 + 4;
            } while (uVar4 != 0);
          }
          puVar1 = (undefined8 *)FUN_02385950(plVar6,*unaff_x24,0);
LAB_025380e4:
          (*(code *)*puVar1)(plVar6,lVar7,puVar1[1]);
          lVar3 = *unaff_x23;
          plVar6 = *(long **)(unaff_x19 + 0x38);
          if (*(int *)(lVar3 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
            lVar3 = *unaff_x23;
          }
          puVar1 = *(undefined8 **)(lVar3 + 0xb8);
          lVar7 = puVar1[0x19];
          if (lVar7 == 0) {
            if (*(int *)(lVar3 + 0xe4) == 0) {
              thunk_FUN_023AB0D0();
              puVar1 = *(undefined8 **)(*unaff_x23 + 0xb8);
            }
            uVar8 = *puVar1;
            lVar7 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05091ba8);
            FUN_03DDB648(lVar7,uVar8,*(undefined8 *)PTR_DAT_05098d80,0);
            plVar2 = (long *)(*(long *)(*unaff_x23 + 0xb8) + 200);
            *plVar2 = lVar7;
            thunk_DrawStatusPanel(plVar2,lVar7);
          }
          if (plVar6 != (long *)0x0) {
            lVar3 = *plVar6;
            uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
            if (uVar4 != 0) {
              piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
              do {
                if (*(long *)(piVar5 + -2) == *unaff_x24) {
                  puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 10) * 0x10 + 0x138);
                  goto LAB_025381c4;
                }
                uVar4 = uVar4 - 1;
                piVar5 = piVar5 + 4;
              } while (uVar4 != 0);
            }
            puVar1 = (undefined8 *)FUN_02385950(plVar6,*unaff_x24,10);
LAB_025381c4:
                    /* WARNING: Could not recover jumptable at 0x025381e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)*puVar1)(plVar6,lVar7,puVar1[1]);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

