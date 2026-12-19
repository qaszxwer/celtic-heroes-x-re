
void equipSelectedItem_forwarder(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  
  puVar1 = PTR_DAT_050916a8;
  if ((DAT_053d4cb5 & 1) == 0) {
    FUN_0234B264(PTR_DAT_050916a8);
    FUN_0234B264(PTR_DAT_050ea048);
    DAT_053d4cb5 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  if (DAT_053d1af9 == '\0') {
    FUN_0234B264(PTR_DAT_050916a8);
    DAT_053d1af9 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar2 = *(long *)puVar1;
  }
  plVar6 = *(long **)(*(long *)(lVar2 + 0xb8) + 8);
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
  lVar2 = *plVar6;
  uVar4 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_050ea048) {
        puVar3 = (undefined8 *)(lVar2 + (long)(*piVar5 + 3) * 0x10 + 0x138);
        goto LAB_049e8774;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar3 = (undefined8 *)FUN_02385950(plVar6,*(long *)PTR_DAT_050ea048,3);
LAB_049e8774:
                    /* WARNING: Could not recover jumptable at 0x049e878c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar6,0,param_1,puVar3[1]);
  return;
}

