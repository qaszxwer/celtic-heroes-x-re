
void FUN_023cebd0(long param_1,long param_2,uint param_3)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar5 = param_3 * 2;
  iVar8 = *(int *)(param_1 + 0x14b4);
  iVar1 = *(int *)(param_1 + (ulong)param_3 * 4 + 0xbc0);
  if (iVar8 < (int)uVar5) {
LAB_023cebe8:
    uVar6 = param_3;
  }
  else {
    do {
      uVar6 = uVar5;
      if ((int)uVar5 < iVar8) {
        uVar9 = (ulong)(int)uVar5;
        uVar10 = uVar9 | 1;
        lVar7 = (long)*(int *)(param_1 + 0xbc0 + uVar10 * 4);
        lVar4 = (long)*(int *)(param_1 + 0xbc0 + (long)(int)uVar5 * 4);
        uVar2 = *(ushort *)(param_2 + lVar7 * 4);
        uVar3 = *(ushort *)(param_2 + lVar4 * 4);
        if ((uVar2 < uVar3) ||
           ((uVar2 == uVar3 &&
            (*(byte *)(param_1 + 0x14bc + lVar7) <= *(byte *)(param_1 + 0x14bc + lVar4))))) {
          uVar9 = uVar10;
          uVar6 = (uint)uVar10;
        }
      }
      else {
        uVar9 = (ulong)(int)uVar5;
      }
      uVar2 = *(ushort *)(param_2 + (long)iVar1 * 4);
      uVar5 = *(uint *)(param_1 + uVar9 * 4 + 0xbc0);
      uVar3 = *(ushort *)
               (param_2 + (-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2));
      if ((uVar2 < uVar3) ||
         ((uVar2 == uVar3 &&
          (*(byte *)(param_1 + iVar1 + 0x14bc) <= *(byte *)(param_1 + (int)uVar5 + 0x14bc)))))
      goto LAB_023cebe8;
      *(uint *)(param_1 + (long)(int)param_3 * 4 + 0xbc0) = uVar5;
      uVar5 = uVar6 * 2;
      iVar8 = *(int *)(param_1 + 0x14b4);
      param_3 = uVar6;
    } while ((int)uVar5 <= iVar8);
  }
  *(int *)(param_1 + (long)(int)uVar6 * 4 + 0xbc0) = iVar1;
  return;
}

