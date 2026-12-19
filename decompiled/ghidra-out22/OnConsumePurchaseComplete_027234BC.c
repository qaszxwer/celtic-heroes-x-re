
void OnConsumePurchaseComplete(undefined8 param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long *unaff_x19;
  long *plVar8;
  long *unaff_x22;
  
                    /* catch(type#1 @ 04dfda58) { ... } // from try @ 027234a8 with catch @ 027234bc
                        */
                    /* catch(type#1 @ 04dfda58) { ... } // from try @ 0272329c with catch @ 027234fc
                        */
  if (param_2 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0243C3CC(param_1);
  }
  puVar2 = (undefined8 *)__cxa_begin_catch(param_1);
                    /* try { // try from 02723514 to 0272352b has its CatchHandler @ 027235b8 */
  uVar3 = thunk_FUN_023B3AAC(PTR_DAT_05091388);
  uVar4 = thunk_FUN_023AF5B0(uVar3,*(undefined8 *)*puVar2);
  if ((uVar4 & 1) == 0) {
    puVar7 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar7 = *puVar2;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar7,&PTR_PTR_04dfda58,0);
  }
  plVar8 = (long *)*puVar2;
  __cxa_end_catch();
  if (plVar8 != (long *)0x0) {
    uVar3 = (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
    uVar5 = thunk_FUN_023B3AAC(PTR_DAT_0509f198);
    uVar3 = FUN_03CD652C(uVar5,uVar3,0);
    lVar6 = thunk_FUN_023B3AAC(PTR_DAT_050916a8);
    if (*(int *)(lVar6 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    FUN_049E8040(uVar3,0);
    FUN_027235CC();
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    lVar6 = FUN_0254668C(0);
    if (lVar6 != 0) {
      uVar1 = FUN_025ADA28(lVar6,0);
      *(undefined4 *)(unaff_x19 + 0x14) = uVar1;
      if (unaff_x19[0x1a] != 0) {
        lVar6 = *(long *)(unaff_x19[0x1a] + 0x118);
        if (lVar6 != 0) {
          FUN_0265B10C(lVar6,0);
        }
        (**(code **)(*unaff_x19 + 0x2b8))();
        lVar6 = *(long *)(*(long *)(*unaff_x22 + 0xb8) + 8);
        if (lVar6 != 0) {
          FUN_025541EC(lVar6,0x1d,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

