
void addToInventory(void)

{
  int iVar1;
  uint uVar2;
  timespec tStack0000000000000000;
  
  iVar1 = FUN_0243bf30(1);
  if (iVar1 != 0) {
    uVar2 = 0;
    do {
      if (uVar2 < 0xc) {
        sched_yield();
      }
      else {
        if (0x17 < uVar2) {
          uVar2 = 0x18;
        }
        tStack0000000000000000.tv_nsec = (long)(uint)(1 << (ulong)(uVar2 & 0x1f));
        tStack0000000000000000.tv_sec = 0;
        nanosleep(&tStack0000000000000000,(timespec *)0x0);
      }
      uVar2 = uVar2 + 1;
      iVar1 = FUN_0243bf30(1,&DAT_055f0fb0);
    } while (iVar1 != 0);
  }
  return;
}

