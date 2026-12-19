
void LockTrades(long param_1)

{
  undefined *puVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  long unaff_x20;
  long unaff_x21;
  long lVar5;
  
  FUN_0234b264(*(undefined8 *)(param_1 + 0xba8));
  *(undefined1 *)(unaff_x21 + 0xb3e) = 1;
  puVar1 = PTR_DAT_05091ba8;
  lVar5 = *(long *)(unaff_x20 + 0x38);
  while ((plVar3 = (long *)FUN_03eb18b8(lVar5), plVar3 == (long *)0x0 ||
         (*plVar3 == *(long *)puVar1))) {
    lVar4 = FUN_02385174((long *)(unaff_x20 + 0x38),plVar3,lVar5);
    bVar2 = lVar4 == lVar5;
    lVar5 = lVar4;
    if (bVar2) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b970(plVar3);
}

