
undefined8
tarot_playcard_reply
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,long param_5,
          int param_6,long *param_7,undefined8 param_8,undefined4 param_9,undefined4 param_10)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  
  if ((DAT_053c5813 & 1) == 0) {
    FUN_0234B264(PTR_DAT_05096770);
    FUN_0234B264(PTR_DAT_05096748);
    FUN_0234B264(PTR_DAT_05097548);
    FUN_0234B264(PTR_DAT_05097550);
    FUN_0234B264(PTR_DAT_05097558);
    DAT_053c5813 = 1;
  }
  if (((*(long *)(param_5 + 0x10) == 0) ||
      (lVar4 = *(long *)(*(long *)(param_5 + 0x10) + 0xd8), lVar4 == 0)) ||
     (lVar4 = *(long *)(lVar4 + 800), lVar4 == 0)) goto LAB_024fd988;
  if ((*(char *)(lVar4 + 0x4a) != '\0') && (param_7 != (long *)0x0)) {
    lVar4 = *param_7;
    bVar1 = *(byte *)(*(long *)PTR_DAT_05096748 + 0x130);
    if ((*(byte *)(lVar4 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(lVar4 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_05096748)) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_05096770 + 0x130);
      if ((*(byte *)(lVar4 + 0x130) < bVar1) ||
         (*(long *)(*(long *)(lVar4 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_05096770))
      goto LAB_024fd88c;
    }
    if (0x36 < param_6 - 0x4a1U) {
      return 0;
    }
    if ((1L << ((ulong)(param_6 - 0x4a1U) & 0x3f) & 0x4000001044038dU) == 0) {
      return 0;
    }
  }
LAB_024fd88c:
  lVar4 = FUN_02A8FBC8(*(undefined8 *)(param_5 + 0x18),param_6,*(undefined8 *)PTR_DAT_05097550);
  if (lVar4 == 0) {
    return 0;
  }
  uVar8 = *(undefined8 *)(param_5 + 0x10);
  uVar3 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05097548);
  FUN_024FC788(param_1,param_2,param_3,param_4,uVar3,uVar8,lVar4,param_7,param_8,param_9,param_10);
  lVar4 = *(long *)(param_5 + 0x20);
  if (lVar4 != 0) {
    lVar5 = *(long *)(lVar4 + 0x10);
    lVar7 = *(long *)PTR_DAT_05097558;
    *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
    if (lVar5 != 0) {
      uVar2 = *(uint *)(lVar4 + 0x18);
      if (uVar2 < *(uint *)(lVar5 + 0x18)) {
        *(uint *)(lVar4 + 0x18) = uVar2 + 1;
        puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar2 * 8 + 0x20);
        *puVar6 = uVar3;
        thunk_DrawStatusPanel(puVar6,uVar3);
        return uVar3;
      }
      FUN_03AA5C54(lVar4,uVar3,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
      return uVar3;
    }
  }
LAB_024fd988:
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

