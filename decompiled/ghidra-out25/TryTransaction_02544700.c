
void TryTransaction(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long unaff_x19;
  long *plVar6;
  long *unaff_x20;
  long lVar7;
  undefined8 unaff_x21;
  undefined8 uVar8;
  long *unaff_x23;
  long *unaff_x24;
  
  FUN_03403D94(param_2,param_3,*param_1);
  *(undefined8 *)(*(long *)(*unaff_x23 + 0xb8) + 0x30) = unaff_x21;
  thunk_DrawStatusPanel();
  if (unaff_x20 != (long *)0x0) {
    lVar3 = *unaff_x20;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *unaff_x24) {
          puVar1 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
          goto LAB_0254476c;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)FUN_02385950();
LAB_0254476c:
    (*(code *)*puVar1)();
    lVar3 = *unaff_x23;
    plVar6 = *(long **)(unaff_x19 + 0x20);
    if (*(int *)(lVar3 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
      lVar3 = *unaff_x23;
    }
    puVar1 = *(undefined8 **)(lVar3 + 0xb8);
    lVar7 = puVar1[7];
    if (lVar7 == 0) {
      if (*(int *)(lVar3 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
        puVar1 = *(undefined8 **)(*unaff_x23 + 0xb8);
      }
      uVar8 = *puVar1;
      lVar7 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05098450);
      FUN_033FC274(lVar7,uVar8,*(undefined8 *)PTR_DAT_05099240,0);
      plVar2 = (long *)(*(long *)(*unaff_x23 + 0xb8) + 0x38);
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
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

