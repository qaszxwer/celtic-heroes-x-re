
void RespawnPlayer(void)

{
  undefined *puVar1;
  byte bVar2;
  long lVar3;
  long unaff_x19;
  undefined8 *unaff_x20;
  
  FUN_0234B264(PTR_DAT_05092168);
  FUN_0234B264(PTR_DAT_05092160);
  *(undefined1 *)(unaff_x19 + 0xf6) = 1;
  lVar3 = FUN_0395B070(*unaff_x20);
  puVar1 = PTR_DAT_05092160;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
  bVar2 = FUN_02457064();
  **(byte **)(*(long *)puVar1 + 0xb8) = bVar2 & 1;
  return;
}

