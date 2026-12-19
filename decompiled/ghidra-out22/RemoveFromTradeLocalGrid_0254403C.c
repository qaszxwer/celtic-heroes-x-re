
void RemoveFromTradeLocalGrid(undefined8 param_1,int param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  undefined8 uStack0000000000000008;
  undefined8 *in_stack_00000010;
  undefined1 uStack0000000000000018;
  int in_stack_00000020;
  
                    /* catch(type#1 @ 04dfda58) { ... } // from try @ 02543f38 with catch @ 0254403c
                        */
                    /* catch(type#1 @ 04dfda58) { ... } // from try @ 02543f50 with catch @ 02544058
                       catch(type#1 @ 04dfda58) { ... } // from try @ 0254401c with catch @ 02544058
                       catch(type#1 @ 04dfda58) { ... } // from try @ 02544024 with catch @ 02544058
                       catch(type#1 @ 04dfda58) { ... } // from try @ 02544038 with catch @ 02544058
                        */
  if (param_2 == 1) {
    plVar2 = (long *)__cxa_begin_catch(param_1);
    lVar9 = *plVar2;
    uStack0000000000000008 = lVar9;
                    /* try { // try from 02544078 to 0254407b has its CatchHandler @ 02544084 */
    __cxa_end_catch();
    plVar2 = (long *)*in_stack_00000010;
    if (plVar2 != (long *)0x0) {
      lVar6 = *plVar2;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_05091298) {
            puVar1 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_02543ff8;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar1 = (undefined8 *)FUN_02385950(plVar2,*(long *)PTR_DAT_05091298,0);
LAB_02543ff8:
      (*(code *)*puVar1)(plVar2,puVar1[1]);
    }
    if (lVar9 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234B500(lVar9);
    }
  }
  else {
                    /* try { // try from 0254408c to 02544093 has its CatchHandler @ 02544174 */
    FUN_01F38AEC(&uStack0000000000000008);
    if (param_2 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_0243C3CC(param_1);
    }
    puVar1 = (undefined8 *)__cxa_begin_catch(param_1);
                    /* try { // try from 025440a8 to 025440bf has its CatchHandler @ 02544164 */
    uVar3 = thunk_FUN_023B3AAC(PTR_DAT_05091388);
    uVar7 = thunk_FUN_023AF5B0(uVar3,*(undefined8 *)*puVar1);
    if ((uVar7 & 1) == 0) {
      puVar5 = (undefined8 *)__cxa_allocate_exception(8);
      *puVar5 = *puVar1;
                    /* try { // try from 02544154 to 02544163 has its CatchHandler @ 02544164 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar5,&PTR_PTR_04dfda58,0);
    }
    plVar2 = (long *)*puVar1;
    *(long **)(&uStack0000000000000018 + (long)in_stack_00000020 * 8) = plVar2;
    in_stack_00000020 = in_stack_00000020 + 1;
    __cxa_end_catch();
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
    uVar3 = (**(code **)(*plVar2 + 0x188))(plVar2,*(undefined8 *)(*plVar2 + 400));
    uVar4 = thunk_FUN_023B3AAC(PTR_DAT_050991f8);
    uVar3 = FUN_03CD652C(uVar4,uVar3,0);
    lVar9 = thunk_FUN_023B3AAC(PTR_DAT_050916a8);
    if (*(int *)(lVar9 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    FUN_049E868C(uVar3,0);
  }
  return;
}

