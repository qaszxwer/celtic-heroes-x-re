
void FUN_023bc07c(void)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  timespec local_60;
  
  iVar2 = FUN_0243bf30(1,&DAT_055f0fb0);
  if (iVar2 != 0) {
    uVar3 = (uint)DAT_053c4e68;
    if (uVar3 != 0) {
      uVar1 = DAT_055f2208 >> 1;
      uVar4 = 0;
      do {
        if ((DAT_055f14ac != '\0') || (DAT_053c4e64 == 1)) goto LAB_023bc124;
        if (uVar4 < ((uint)uVar1 & 0x7fffffff)) {
          iVar2 = 10;
          do {
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        else {
          iVar2 = FUN_0243bf30(1,&DAT_055f0fb0);
          if (iVar2 == 0) {
            DAT_053c4e68 = 0x80;
            DAT_055f2208 = (ulong)uVar4;
            return;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar3);
    }
    DAT_053c4e68 = 0x1e;
LAB_023bc124:
    iVar2 = FUN_0243bf30(1,&DAT_055f0fb0);
    if (iVar2 != 0) {
      uVar3 = 0;
      do {
        if (uVar3 < 0xc) {
          sched_yield();
        }
        else {
          if (0x17 < uVar3) {
            uVar3 = 0x18;
          }
          local_60.tv_nsec = (long)(uint)(1 << (ulong)(uVar3 & 0x1f));
          local_60.tv_sec = 0;
          nanosleep(&local_60,(timespec *)0x0);
        }
        uVar3 = uVar3 + 1;
        iVar2 = FUN_0243bf30(1,&DAT_055f0fb0);
      } while (iVar2 != 0);
    }
  }
  return;
}

