
int SendShopRequest(char *param_1,char *param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  bool in_ZR;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  char *pcVar6;
  long unaff_x29;
  
  if ((in_ZR) || ((cVar1 = *param_1, cVar1 == '-' && (param_1 = param_1 + 1, param_1 == param_2))))
  {
LAB_0241dba0:
    iVar2 = 0;
  }
  else {
    piVar4 = (int *)func_0x04df7e10();
    iVar2 = *piVar4;
    *piVar4 = 0;
    if (((bRam00000000055f3388 & 1) == 0) && (iVar3 = func_0x04df7d10(0x55f3388), iVar3 != 0)) {
      uRam00000000055f3380 = func_0x04df9040(0x1fbf,&UNK_00e6e79a,0);
      func_0x04df7d20(0x55f3388);
    }
    uVar5 = func_0x04df9850(param_1,unaff_x29 + 0x18,param_4,uRam00000000055f3380);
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

