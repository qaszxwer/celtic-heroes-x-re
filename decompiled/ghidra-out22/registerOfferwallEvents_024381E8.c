
void registerOfferwallEvents(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  size_t sVar5;
  ulong uVar6;
  
  lVar4 = param_2[1];
  if (*(char *)(param_1 + 0x18) == '\0') {
    pvVar3 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar4 + 9U) {
      sVar5 = param_2[2] * 2;
      if (sVar5 <= lVar4 + 0x3e9U) {
        sVar5 = lVar4 + 0x3e9U;
      }
      param_2[2] = sVar5;
      pvVar3 = realloc(pvVar3,sVar5);
      *param_2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    uVar2 = s_unsigned_00e45ed9._0_8_;
    ((char *)((long)pvVar3 + lVar4))[8] = ' ';
    *(undefined8 *)((long)pvVar3 + lVar4) = uVar2;
    lVar1 = param_2[1];
    uVar6 = param_2[2];
    lVar4 = lVar1 + 9;
    param_2[1] = lVar4;
    pvVar3 = (void *)*param_2;
    if (lVar1 + 0x10U <= uVar6) goto LAB_024382b4;
  }
  else {
    uVar6 = param_2[2];
    pvVar3 = (void *)*param_2;
    if (lVar4 + 7U <= uVar6) goto LAB_024382b4;
  }
  sVar5 = uVar6 * 2;
  if (uVar6 * 2 <= lVar4 + 999U) {
    sVar5 = lVar4 + 999U;
  }
  param_2[2] = sVar5;
  pvVar3 = realloc(pvVar3,sVar5);
  *param_2 = pvVar3;
  if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar4 = param_2[1];
LAB_024382b4:
  *(undefined4 *)((long)pvVar3 + lVar4 + 3) = 0x746e4974;
  *(undefined4 *)((long)pvVar3 + lVar4) = 0x7469425f;
  lVar1 = param_2[1];
  pvVar3 = (void *)*param_2;
  uVar6 = lVar1 + 8;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  lVar4 = lVar1 + 7;
  param_2[1] = lVar4;
  if ((ulong)param_2[2] < uVar6) {
    sVar5 = param_2[2] * 2;
    if (sVar5 <= lVar1 + 1000U) {
      sVar5 = lVar1 + 1000U;
    }
    param_2[2] = sVar5;
    pvVar3 = realloc(pvVar3,sVar5);
    *param_2 = pvVar3;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
    uVar6 = lVar4 + 1;
  }
  param_2[1] = uVar6;
  *(undefined1 *)((long)pvVar3 + lVar4) = 0x28;
  FUN_0242C0B8(*(undefined8 *)(param_1 + 0x10),param_2,0x13,0);
  lVar4 = param_2[1];
  pvVar3 = (void *)*param_2;
  uVar6 = lVar4 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar6) {
    sVar5 = param_2[2] * 2;
    if (sVar5 <= lVar4 + 0x3e1U) {
      sVar5 = lVar4 + 0x3e1U;
    }
    param_2[2] = sVar5;
    pvVar3 = realloc(pvVar3,sVar5);
    *param_2 = pvVar3;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
    uVar6 = lVar4 + 1;
  }
  param_2[1] = uVar6;
  *(undefined1 *)((long)pvVar3 + lVar4) = 0x29;
  return;
}

