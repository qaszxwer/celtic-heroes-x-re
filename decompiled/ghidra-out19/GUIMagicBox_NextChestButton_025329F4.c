
void GUIMagicBox_NextChestButton(ulong param_1)

{
  undefined *puVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  long unaff_x20;
  long lVar5;
  long unaff_x21;
  long *plVar6;
  
  plVar6 = *(long **)(unaff_x21 + 0x508);
  if ((param_1 & 1) == 0) {
    FUN_0234b264(PTR_DAT_05091ba8);
    FUN_0234b264(PTR_DAT_05098508);
    *(undefined1 *)(unaff_x20 + 0xa57) = 1;
  }
  puVar1 = PTR_DAT_05091ba8;
  lVar5 = *(long *)(*(long *)(*plVar6 + 0xb8) + 0x90);
  while ((plVar3 = (long *)FUN_03eb18b8(lVar5), plVar3 == (long *)0x0 ||
         (*plVar3 == *(long *)puVar1))) {
    lVar4 = FUN_02385174(*(long *)(*plVar6 + 0xb8) + 0x90,plVar3,lVar5);
    bVar2 = lVar4 == lVar5;
    lVar5 = lVar4;
    if (bVar2) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b970(plVar3);
}

