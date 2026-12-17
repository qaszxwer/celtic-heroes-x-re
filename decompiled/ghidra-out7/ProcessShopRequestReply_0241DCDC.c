
ulonglong FUN_0241dc3c(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  ulonglong uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  ulonglong uVar6;
  char *local_38;
  
  if ((param_1 != param_2) &&
     ((cVar3 = *param_1, cVar3 != '-' || (param_1 = param_1 + 1, param_1 != param_2)))) {
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
    *piVar5 = 0;
    if (((DAT_055f3388 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_055f3388), iVar4 != 0)) {
                    /* try { // try from 0241dd3c to 0241dd4f has its CatchHandler @ 0241dd68 */
      DAT_055f3380 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      __cxa_guard_release(&DAT_055f3388);
    }
    uVar6 = strtoull_l(param_1,&local_38,param_4,DAT_055f3380);
    if (*piVar5 == 0) {
      *piVar5 = iVar2;
      if (local_38 == param_2) {
LAB_0241dd20:
        uVar1 = -uVar6;
        if (cVar3 != '-') {
          uVar1 = uVar6;
        }
        return uVar1;
      }
    }
    else if (local_38 == param_2) {
      if (*piVar5 != 0x22) goto LAB_0241dd20;
      uVar6 = 0xffffffffffffffff;
      goto LAB_0241dd00;
    }
  }
  uVar6 = 0;
LAB_0241dd00:
  *param_3 = 4;
  return uVar6;
}

