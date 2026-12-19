
void ProcessExtraMovesReply
               (float param_1,float param_2,float param_3,long param_4,undefined8 param_5,
               undefined8 param_6,undefined4 param_7)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  float fVar6;
  undefined4 uStack_24;
  
  uStack_24 = param_7;
  if ((DAT_053c5814 & 1) == 0) {
    FUN_0234b264(PTR_DAT_05094d88);
    FUN_0234b264(PTR_DAT_05097560);
    FUN_0234b264(PTR_DAT_05097568);
    DAT_053c5814 = 1;
  }
  *(undefined1 *)(param_4 + 0x44) = 0;
  if (*(long *)(param_4 + 0x20) != 0) {
    FUN_04dc4fec(*(long *)(param_4 + 0x20),param_5,0);
    puVar1 = PTR_DAT_05097568;
    plVar3 = *(long **)(param_4 + 0x28);
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x558))(plVar3,param_6,*(undefined8 *)(*plVar3 + 0x560));
      plVar3 = *(long **)(param_4 + 0x30);
      uVar4 = FUN_03e67a6c(&uStack_24,0);
      uVar4 = FUN_03cd652c(*(undefined8 *)puVar1,uVar4,0);
      puVar1 = PTR_DAT_05094d88;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x558))(plVar3,uVar4,*(undefined8 *)(*plVar3 + 0x560));
        *(undefined4 *)(param_4 + 0x40) = uStack_24;
        iVar2 = FUN_049f1734(0);
        lVar5 = *(long *)puVar1;
        if (*(int *)(lVar5 + 0xe4) == 0) {
          thunk_FUN_023ab0d0(lVar5);
          lVar5 = *(long *)puVar1;
        }
        if (((**(long **)(lVar5 + 0xb8) != 0) &&
            (lVar5 = *(long *)(**(long **)(lVar5 + 0xb8) + 0x228), lVar5 != 0)) &&
           (lVar5 = FUN_02aeb734(lVar5,*(undefined8 *)PTR_DAT_05097560), lVar5 != 0)) {
          fVar6 = *(float *)(lVar5 + 0x30);
          lVar5 = FUN_04a50a38(param_4,0);
          if (lVar5 != 0) {
            FUN_04a65d50(param_1 + 0.0,param_2 + ((float)iVar2 / fVar6) * 100.0,param_3 + 0.0,lVar5,
                         0);
            FUN_024fdbd0(param_4);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

