
void AttemptGoldTransaction(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long unaff_x20;
  
  puVar1 = PTR_DAT_05099248;
  if ((*(byte *)(unaff_x20 + 0xb6a) & 1) == 0) {
    FUN_0234b264(PTR_DAT_05091ba8);
    FUN_0234b264(PTR_DAT_05098650);
    FUN_0234b264(PTR_DAT_05098510);
    FUN_0234b264(PTR_DAT_05099250);
    FUN_0234b264(PTR_DAT_05099248);
    *(undefined1 *)(unaff_x20 + 0xb6a) = 1;
  }
  lVar4 = thunk_FUN_02388ee4(*(undefined8 *)puVar1);
  FUN_03eadb68(lVar4,0);
  puVar1 = PTR_DAT_05098510;
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234b518();
  }
  *(undefined8 *)(lVar4 + 0x10) = param_2;
  thunk_DrawStatusPanel((undefined8 *)(lVar4 + 0x10),param_2);
  puVar3 = PTR_DAT_05099250;
  puVar2 = PTR_DAT_05098650;
  if (*(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x30) == 0) {
    return;
  }
  uVar5 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05091ba8);
  FUN_03ddb648(uVar5,lVar4,*(undefined8 *)puVar3,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  FUN_0252f18c(uVar5);
  return;
}

