
int SendShopRequest(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  bool in_ZR;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  char *pcVar6;
  long unaff_x29;
  
  if ((in_ZR) || ((cVar1 = *param_1, cVar1 == '-' && (param_1 = param_1 + 1, param_1 == param_2))))
  {
LAB_0241dba0:
    iVar2 = 0;
  }
  else {
    piVar4 = (int *)__errno();
    iVar2 = *piVar4;
    *piVar4 = 0;
    if (((DAT_055f3388 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_055f3388), iVar3 != 0)) {
                    /* try { // try from 0241dbf8 to 0241dc0b has its CatchHandler @ 0241dc24 */
      DAT_055f3380 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      __cxa_guard_release(&DAT_055f3388);
    }
    uVar5 = strtoull_l(param_1,(char **)(unaff_x29 + 0x18),param_4,DAT_055f3380);
    if (*piVar4 == 0) {
      pcVar6 = *(char **)(unaff_x29 + 0x18);
      *piVar4 = iVar2;
      if (pcVar6 != param_2) goto LAB_0241dba0;
LAB_0241dbc8:
      if (uVar5 >> 0x20 == 0) {
        iVar2 = -(int)uVar5;
        if (cVar1 != '-') {
          iVar2 = (int)uVar5;
        }
        return iVar2;
      }
    }
    else {
      if (*(char **)(unaff_x29 + 0x18) != param_2) goto LAB_0241dba0;
      if (*piVar4 != 0x22) goto LAB_0241dbc8;
    }
    iVar2 = -1;
  }
  *param_3 = 4;
  return iVar2;
}

