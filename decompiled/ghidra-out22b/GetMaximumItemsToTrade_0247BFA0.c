
uint FUN_0247bf80(undefined8 *param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_60;
  undefined4 local_58;
  uint local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((DAT_053c5343 & 1) == 0) {
    FUN_0234b264(PTR_DAT_05091500);
    FUN_0234b264(PTR_DAT_05091f00);
    FUN_0234b264(PTR_DAT_05092ba8);
    DAT_053c5343 = 1;
  }
  uVar1 = FUN_024706a4(*(undefined4 *)((long)param_1 + 0xc),*(undefined4 *)param_1,0);
  uVar2 = FUN_02472e00();
  if ((((uVar2 & 1) != 0) && (*(char *)((long)param_1 + 0x1c) != '\0')) &&
     (uVar1 != *(uint *)(param_1 + 3))) {
    lVar3 = *(long *)(*(long *)PTR_DAT_05091500 + 0x20);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_02385614();
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xc0) + 0x10);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_02385614();
    }
    uStack_48 = param_1[1];
    local_50 = *param_1;
    uStack_38 = param_1[3];
    uStack_40 = param_1[2];
    lVar3 = **(long **)(lVar3 + 0xb8);
    uVar4 = thunk_FUN_02388b1c(*(undefined8 *)PTR_DAT_05091f00,&local_50);
    local_54 = uVar1;
    uVar5 = thunk_FUN_02388b1c(*(undefined8 *)(PTR_DAT_050914b8 + 0x48),&local_54);
    local_60 = param_1[2];
    local_58 = *(undefined4 *)(param_1 + 3);
    uVar6 = thunk_FUN_02388b1c(*(undefined8 *)PTR_DAT_05092ba8,&local_60);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0234b518();
    }
    FUN_024732ec(lVar3,uVar4,uVar5,uVar6);
  }
  return uVar1;
}

