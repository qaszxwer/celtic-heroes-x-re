
undefined8 FUN_02481ca8(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if ((DAT_053c536d & 1) == 0) {
    FUN_0234b264(PTR_DAT_05092ed8);
    FUN_0234b264(PTR_DAT_05092ee0);
    DAT_053c536d = 1;
  }
  puVar2 = PTR_DAT_05092ee0;
  puVar1 = PTR_DAT_05092ed8;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234b518();
  }
  uVar3 = FUN_02ae9254(param_1,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_2 + 0x10),
                       *(undefined8 *)PTR_DAT_05092ed8);
  uVar4 = FUN_02ae9254(param_1,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_2 + 0x18),
                       *(undefined8 *)puVar1);
  uVar5 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
  FUN_02481bc0(uVar5,uVar3,uVar4);
  return uVar5;
}

