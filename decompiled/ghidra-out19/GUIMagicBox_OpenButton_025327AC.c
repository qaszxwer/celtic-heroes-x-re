
void GUIMagicBox_OpenButton(void)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  undefined1 in_w8;
  long unaff_x20;
  long lVar5;
  undefined8 uVar6;
  long *unaff_x23;
  
  *(undefined1 *)(unaff_x20 + 0xa54) = in_w8;
  puVar1 = PTR_DAT_050955a0;
  lVar5 = *(long *)(*(long *)(*unaff_x23 + 0xb8) + 0x80);
  do {
    lVar3 = FUN_03eb1aa4(lVar5);
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      uVar6 = *(undefined8 *)puVar1;
      lVar4 = thunk_FUN_02388de8(lVar3,uVar6);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0234b970(lVar3,uVar6);
      }
    }
    lVar3 = FUN_02385174(*(long *)(*unaff_x23 + 0xb8) + 0x80,lVar4,lVar5);
    bVar2 = lVar3 != lVar5;
    lVar5 = lVar3;
  } while (bVar2);
  return;
}

