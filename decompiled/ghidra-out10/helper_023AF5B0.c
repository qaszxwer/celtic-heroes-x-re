
bool FUN_023af5b0(long param_1,long param_2)

{
  undefined *puVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  puVar1 = PTR_DAT_050914b8;
  if (param_1 == param_2) {
    return true;
  }
  while( true ) {
    while( true ) {
      FUN_023aeb38(param_1);
      FUN_023aeb38(param_2);
      if ((((*(byte *)(param_1 + 0x118) >> 5 & 1) != 0) || (*(char *)(param_1 + 0x2a) == '\x13')) ||
         (*(char *)(param_1 + 0x2a) == '\x1e')) {
        if (*(long *)(param_1 + 0x60) == 0) {
          if (param_2 != 0) {
            do {
              uVar4 = (ulong)*(ushort *)(param_2 + 300);
              if (uVar4 != 0) {
                plVar7 = *(long **)(param_2 + 0xa8);
                do {
                  if (*plVar7 == param_1) {
                    return true;
                  }
                  uVar4 = uVar4 - 1;
                  plVar7 = plVar7 + 1;
                } while (uVar4 != 0);
              }
              uVar4 = (ulong)*(ushort *)(param_2 + 0x12e);
              if (uVar4 != 0) {
                plVar7 = *(long **)(param_2 + 0xb0);
                do {
                  if (*plVar7 == param_1) {
                    return true;
                  }
                  uVar4 = uVar4 - 1;
                  plVar7 = plVar7 + 2;
                } while (uVar4 != 0);
              }
              param_2 = *(long *)(param_2 + 0x58);
            } while (param_2 != 0);
            return false;
          }
        }
        else if (param_2 != 0) {
          lVar8 = param_2;
          do {
            if ((lVar8 == param_1) ||
               (uVar4 = FUN_02385720(param_1,lVar8,param_2), (uVar4 & 1) != 0)) {
              return true;
            }
            if (*(short *)(lVar8 + 300) != 0) {
              uVar4 = 0;
              do {
                lVar5 = *(long *)(*(long *)(lVar8 + 0xa8) + uVar4 * 8);
                if (lVar5 == param_1) {
                  return true;
                }
                uVar3 = FUN_02385720(param_1,lVar5,param_2);
                if ((uVar3 & 1) != 0) {
                  return true;
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < *(ushort *)(lVar8 + 300));
            }
            if (*(short *)(lVar8 + 0x12e) != 0) {
              lVar5 = 0;
              uVar4 = 0;
              do {
                lVar6 = *(long *)(*(long *)(lVar8 + 0xb0) + lVar5);
                if (lVar6 == param_1) {
                  return true;
                }
                uVar3 = FUN_02385720(param_1,lVar6,param_2);
                if ((uVar3 & 1) != 0) {
                  return true;
                }
                uVar4 = uVar4 + 1;
                lVar5 = lVar5 + 0x10;
              } while (uVar4 < *(ushort *)(lVar8 + 0x12e));
            }
            lVar8 = *(long *)(lVar8 + 0x58);
            if (lVar8 == 0) {
              return false;
            }
          } while( true );
        }
        return false;
      }
      if (*(char *)(param_1 + 0x132) == '\0') break;
      bVar2 = *(char *)(param_2 + 0x132) == *(char *)(param_1 + 0x132);
      if (!bVar2) {
        return bVar2;
      }
      param_2 = *(long *)(param_2 + 0x48);
      plVar7 = (long *)(param_1 + 0x48);
      if (*(int *)(param_2 + 0x28) < 0) goto LAB_023af7d8;
      param_1 = *plVar7;
      if (param_1 == param_2) {
        return bVar2;
      }
    }
    if (*(long *)(puVar1 + 0x10) == param_1) {
      return true;
    }
    if (*(long *)(param_1 + 0x60) == 0) break;
    if ((*(ushort *)(param_1 + 0x135) >> 3 & 1) == 0) {
      if ((*(long *)(param_1 + 0x58) == *(long *)(puVar1 + 0xb0)) &&
         (uVar4 = FUN_02385720(param_1,param_2,param_2), (uVar4 & 1) != 0)) {
        return true;
      }
      break;
    }
    param_1 = *(long *)(param_1 + 0x40);
    if (param_1 == param_2) {
      return true;
    }
  }
  if (*(byte *)(param_2 + 0x130) < *(byte *)(param_1 + 0x130)) {
    return false;
  }
  plVar7 = (long *)(*(long *)(param_2 + 200) + (ulong)*(byte *)(param_1 + 0x130) * 8 + -8);
  param_2 = param_1;
LAB_023af7d8:
  return *plVar7 == param_2;
}

