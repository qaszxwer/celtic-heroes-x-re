
void UseItem(ulong param_1,long param_2,long param_3,long param_4,uint param_5,uint param_6)

{
  ushort *puVar1;
  int iVar2;
  undefined1 uVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  long in_x9;
  long in_x10;
  long in_x11;
  int in_w12;
  long lVar13;
  long in_x13;
  long in_x14;
  long in_x15;
  long in_x16;
  long in_x17;
  
  do {
    iVar12 = (int)param_1;
    param_1 = (ulong)(iVar12 + 3U);
    if (param_6 <= iVar12 + 3U) {
      uVar5 = *(ushort *)(param_3 + 0x400);
      uVar6 = *(ushort *)(param_3 + 0x402);
      uVar7 = (uint)*(ushort *)(param_2 + 0x1730) | (uint)uVar5 << (ulong)(param_5 & 0x1f);
      *(short *)(param_2 + 0x1730) = (short)uVar7;
      if ((int)(0x10 - (uint)uVar6) < (int)param_5) {
        lVar13 = *(long *)(param_2 + 0x28);
        *(long *)(param_2 + 0x28) = lVar13 + 1;
        *(char *)(*(long *)(param_2 + 0x10) + lVar13) = (char)uVar7;
        lVar13 = *(long *)(param_2 + 0x28);
        *(long *)(param_2 + 0x28) = lVar13 + 1;
        *(undefined1 *)(*(long *)(param_2 + 0x10) + lVar13) = *(undefined1 *)(param_2 + 0x1731);
        iVar12 = (uint)uVar6 + *(int *)(param_2 + 0x1734) + -0x10;
        *(ushort *)(param_2 + 0x1730) = uVar5 >> (ulong)(0x10U - *(int *)(param_2 + 0x1734) & 0x1f);
      }
      else {
        iVar12 = param_5 + uVar6;
      }
      *(int *)(param_2 + 0x1734) = iVar12;
      return;
    }
    lVar13 = *(long *)(param_2 + 0x1700);
    bVar4 = *(byte *)(lVar13 + (ulong)(iVar12 + 5));
    uVar7 = (uint)CONCAT11(*(undefined1 *)(lVar13 + (ulong)(iVar12 + 4)),
                           *(undefined1 *)(lVar13 + param_1));
    if (uVar7 == 0) {
      puVar1 = (ushort *)(param_3 + (ulong)bVar4 * 4);
      param_5 = *(uint *)(param_2 + 0x1734);
      uVar5 = *puVar1;
      uVar9 = (uint)uVar5;
      uVar6 = puVar1[1];
      uVar7 = (uint)*(ushort *)(param_2 + 0x1730) | (uint)uVar5 << (ulong)(param_5 & 0x1f);
      *(short *)(param_2 + 0x1730) = (short)uVar7;
      if ((int)(in_w12 - (uint)uVar6) < (int)param_5) {
        lVar13 = *(long *)(param_2 + 0x28);
        *(long *)(param_2 + 0x28) = lVar13 + 1;
        *(char *)(*(long *)(param_2 + 0x10) + lVar13) = (char)uVar7;
        lVar13 = *(long *)(param_2 + 0x28);
        uVar3 = *(undefined1 *)(in_x16 + 1);
        *(long *)(param_2 + 0x28) = lVar13 + 1;
        *(undefined1 *)(*(long *)(param_2 + 0x10) + lVar13) = uVar3;
        iVar2 = *(int *)(param_2 + 0x1734);
        iVar12 = (uint)uVar6 + iVar2;
code_r0x023ceb0c:
        *(short *)(param_2 + 0x1730) = (short)(uVar9 >> (ulong)(in_w12 - iVar2 & 0x1f));
        param_5 = iVar12 - 0x10;
      }
      else {
        param_5 = param_5 + uVar6;
      }
code_r0x023ceb28:
      *(uint *)(param_2 + 0x1734) = param_5;
    }
    else {
      uVar11 = (ulong)*(byte *)(in_x9 + (ulong)bVar4);
      param_5 = *(uint *)(param_2 + 0x1734);
      lVar13 = param_3 + uVar11 * 4;
      uVar5 = *(ushort *)(lVar13 + 0x404);
      uVar6 = *(ushort *)(lVar13 + 0x406);
      uVar10 = (uint)*(ushort *)(param_2 + 0x1730) | (uint)uVar5 << (ulong)(param_5 & 0x1f);
      *(short *)(param_2 + 0x1730) = (short)uVar10;
      if ((int)(in_w12 - (uint)uVar6) < (int)param_5) {
        lVar13 = *(long *)(param_2 + 0x28);
        *(long *)(param_2 + 0x28) = lVar13 + 1;
        *(char *)(*(long *)(param_2 + 0x10) + lVar13) = (char)uVar10;
        lVar13 = *(long *)(param_2 + 0x28);
        uVar3 = *(undefined1 *)(param_2 + in_x14 + 1);
        *(long *)(param_2 + 0x28) = lVar13 + 1;
        *(undefined1 *)(*(long *)(param_2 + 0x10) + lVar13) = uVar3;
        uVar5 = uVar5 >> (ulong)(in_w12 - *(int *)(param_2 + 0x1734) & 0x1f);
        uVar10 = (uint)uVar5;
        param_5 = ((uint)uVar6 + *(int *)(param_2 + 0x1734)) - 0x10;
        *(ushort *)(param_2 + 0x1730) = uVar5;
      }
      else {
        param_5 = param_5 + uVar6;
      }
      *(uint *)(param_2 + 0x1734) = param_5;
      if (0xffffffffffffffeb < uVar11 - 0x1c) {
        iVar12 = *(int *)(in_x10 + uVar11 * 4);
        uVar8 = (uint)bVar4 - *(int *)(in_x17 + uVar11 * 4);
        uVar9 = uVar8 << (ulong)(param_5 & 0x1f);
        if (in_w12 - iVar12 < (int)param_5) {
          lVar13 = *(long *)(param_2 + 0x28);
          uVar10 = uVar10 | uVar9;
          *(short *)(param_2 + 0x1730) = (short)uVar10;
          *(long *)(param_2 + 0x28) = lVar13 + 1;
          *(char *)(*(long *)(param_2 + 0x10) + lVar13) = (char)uVar10;
          lVar13 = *(long *)(param_2 + 0x28);
          uVar3 = *(undefined1 *)(param_2 + in_x14 + 1);
          *(long *)(param_2 + 0x28) = lVar13 + 1;
          *(undefined1 *)(*(long *)(param_2 + 0x10) + lVar13) = uVar3;
          uVar10 = (uVar8 & 0xffff) >> (ulong)(in_w12 - *(int *)(param_2 + 0x1734) & 0x1f);
          param_5 = (iVar12 + *(int *)(param_2 + 0x1734)) - 0x10;
        }
        else {
          uVar10 = uVar10 | uVar9;
          param_5 = iVar12 + param_5;
        }
        *(short *)(param_2 + 0x1730) = (short)uVar10;
        *(uint *)(param_2 + 0x1734) = param_5;
      }
      uVar9 = uVar7 - 1;
      uVar8 = uVar9;
      if (0x100 < uVar7) {
        uVar8 = (uVar9 >> 7) + 0x100;
      }
      bVar4 = *(byte *)(in_x11 + (ulong)uVar8);
      uVar11 = (ulong)bVar4;
      puVar1 = (ushort *)(param_4 + uVar11 * 4);
      uVar5 = *puVar1;
      uVar6 = puVar1[1];
      uVar10 = uVar10 | (uint)uVar5 << (ulong)(param_5 & 0x1f);
      *(short *)(param_2 + 0x1730) = (short)uVar10;
      if ((int)(in_w12 - (uint)uVar6) < (int)param_5) {
        lVar13 = *(long *)(param_2 + 0x28);
        *(long *)(param_2 + 0x28) = lVar13 + 1;
        *(char *)(*(long *)(param_2 + 0x10) + lVar13) = (char)uVar10;
        lVar13 = *(long *)(param_2 + 0x28);
        uVar3 = *(undefined1 *)(param_2 + in_x14 + 1);
        *(long *)(param_2 + 0x28) = lVar13 + 1;
        *(undefined1 *)(*(long *)(param_2 + 0x10) + lVar13) = uVar3;
        uVar5 = uVar5 >> (ulong)(in_w12 - *(int *)(param_2 + 0x1734) & 0x1f);
        uVar10 = (uint)uVar5;
        param_5 = ((uint)uVar6 + *(int *)(param_2 + 0x1734)) - 0x10;
        *(ushort *)(param_2 + 0x1730) = uVar5;
      }
      else {
        param_5 = param_5 + uVar6;
      }
      *(uint *)(param_2 + 0x1734) = param_5;
      if (3 < bVar4) {
        iVar12 = *(int *)(in_x13 + uVar11 * 4);
        uVar9 = uVar9 - *(int *)(in_x15 + uVar11 * 4);
        uVar7 = uVar9 << (ulong)(param_5 & 0x1f);
        if (in_w12 - iVar12 < (int)param_5) {
          lVar13 = *(long *)(param_2 + 0x28);
          uVar10 = uVar10 | uVar7;
          *(short *)(param_2 + 0x1730) = (short)uVar10;
          *(long *)(param_2 + 0x28) = lVar13 + 1;
          *(char *)(*(long *)(param_2 + 0x10) + lVar13) = (char)uVar10;
          lVar13 = *(long *)(param_2 + 0x28);
          uVar3 = *(undefined1 *)(param_2 + in_x14 + 1);
          *(long *)(param_2 + 0x28) = lVar13 + 1;
          *(undefined1 *)(*(long *)(param_2 + 0x10) + lVar13) = uVar3;
          uVar9 = uVar9 & 0xffff;
          iVar2 = *(int *)(param_2 + 0x1734);
          iVar12 = iVar12 + iVar2;
          goto code_r0x023ceb0c;
        }
        param_5 = iVar12 + param_5;
        *(ushort *)(param_2 + 0x1730) = (ushort)uVar10 | (ushort)uVar7;
        goto code_r0x023ceb28;
      }
    }
    param_6 = *(uint *)(param_2 + 0x170c);
  } while( true );
}

