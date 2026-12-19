
void FUN_023ab0d0(long param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  pthread_t pVar4;
  undefined8 uVar5;
  pthread_t pVar6;
  long lVar7;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  if (*(int *)(param_1 + 0xe4) == 0) {
    pVar4 = pthread_self();
    if (pVar4 == DAT_053de6d0) {
      DAT_053de6d8 = DAT_053de6d8 + 1;
    }
    else {
      uVar5 = 0;
      do {
        iVar3 = (int)uVar5;
        uVar5 = FUN_0243bdf0(uVar5,iVar3 + 1,&DAT_053de690);
        iVar2 = (int)uVar5;
        if (iVar2 == iVar3) break;
      } while (iVar2 != 2);
      while (iVar2 != 0) {
        FUN_023d0394(&DAT_053de690,2,0xffffffff);
        iVar2 = FUN_0243bf60(2,&DAT_053de690);
      }
      DAT_053de6d0 = pVar4;
    }
    iVar3 = FUN_0243be70(1,1,param_1 + 0xe4);
    DataMemoryBarrier(2,3);
    if (iVar3 == 1) {
      if (DAT_053de6d8 == 0) {
        DAT_053de6d0 = 0;
        iVar3 = FUN_0243bf90(0,&DAT_053de690);
        if (iVar3 == 2) {
          FUN_023d03ec(&DAT_053de690,1,0);
          return;
        }
      }
      else {
        DAT_053de6d8 = DAT_053de6d8 + -1;
      }
    }
    else {
      iVar3 = FUN_0243be70(1,1,param_1 + 0xe0);
      DataMemoryBarrier(2,3);
      if (iVar3 == 1) {
        if (DAT_053de6d8 == 0) {
          DAT_053de6d0 = 0;
          iVar3 = FUN_0243bf90(0,&DAT_053de690);
          if (iVar3 == 2) {
            FUN_023d03ec(&DAT_053de690,1,0);
          }
        }
        else {
          DAT_053de6d8 = DAT_053de6d8 + -1;
        }
        pVar4 = pthread_self();
        pVar6 = FUN_0243bef0(pVar4,pVar4,param_1 + 0xe8);
        DataMemoryBarrier(2,3);
        if (pVar6 == pVar4) {
          return;
        }
        while( true ) {
          iVar3 = FUN_0243be70(1,1,param_1 + 0xe4);
          DataMemoryBarrier(2,3);
          if (iVar3 == 1) break;
          lVar7 = FUN_0243bef0(0,0,param_1 + 0xd8);
          DataMemoryBarrier(2,3);
          if (lVar7 != 0) break;
          thunk_FUN_02379c18(1,0);
        }
      }
      else {
        pVar4 = pthread_self();
        FUN_0243bff0(pVar4,param_1 + 0xe8);
        DataMemoryBarrier(2,3);
        FUN_0243bfc0(1,param_1 + 0xe0);
        DataMemoryBarrier(2,3);
        if (DAT_053de6d8 == 0) {
          DAT_053de6d0 = 0;
          iVar3 = FUN_0243bf90(0,&DAT_053de690);
          if (iVar3 == 2) {
            FUN_023d03ec(&DAT_053de690,1,0);
          }
        }
        else {
          DAT_053de6d8 = DAT_053de6d8 + -1;
        }
        local_38 = 0;
        lVar7 = FUN_023b1770(param_1);
        if (lVar7 != 0) {
          FUN_023acc90(lVar7,0,0,&local_38);
        }
        FUN_0243bff0(0,param_1 + 0xe8);
        DataMemoryBarrier(2,3);
        if (local_38 == 0) {
          FUN_0243bfc0(1,param_1 + 0xe4);
          DataMemoryBarrier(2,3);
        }
        else {
          FUN_023a7c4c(local_68,param_1 + 0x20,0);
          pvVar1 = (void *)((ulong)local_68 | 1);
          if ((local_68[0] & 1) != 0) {
            pvVar1 = local_58;
          }
                    /* try { // try from 023ab358 to 023ab367 has its CatchHandler @ 023ab410 */
          FUN_023820b8(local_50,"The type initializer for \'%s\' threw an exception.",pvVar1);
          if ((local_68[0] & 1) != 0) {
            operator_delete(local_58);
          }
          pvVar1 = (void *)((ulong)local_50 | 1);
          if ((local_50[0] & 1) != 0) {
            pvVar1 = local_40;
          }
                    /* try { // try from 023ab390 to 023ab39f has its CatchHandler @ 023ab424 */
          uVar5 = FUN_023968a0(pvVar1,local_38);
          FUN_023af4bc(param_1,uVar5);
          if ((local_50[0] & 1) != 0) {
            operator_delete(local_40);
          }
        }
      }
      if (*(long *)(param_1 + 0xd8) != 0) {
        uVar5 = FUN_0234d0b8();
                    /* WARNING: Subroutine does not return */
        FUN_02395cf0(uVar5,0);
      }
    }
  }
  return;
}

