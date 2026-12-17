
void FUN_023ce820(long param_1,long param_2,long param_3)

{
  ushort *puVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  
  if (*(int *)(param_1 + 0x170c) == 0) {
    uVar12 = *(uint *)(param_1 + 0x1734);
  }
  else {
    uVar14 = 0;
    do {
      lVar11 = *(long *)(param_1 + 0x1700);
      bVar3 = *(byte *)(lVar11 + (ulong)(uVar14 + 2));
      uVar9 = (uint)CONCAT11(*(undefined1 *)(lVar11 + (ulong)(uVar14 + 1)),
                             *(undefined1 *)(lVar11 + (ulong)uVar14));
      if (uVar9 == 0) {
        puVar1 = (ushort *)(param_2 + (ulong)bVar3 * 4);
        uVar12 = *(uint *)(param_1 + 0x1734);
        uVar4 = *puVar1;
        uVar9 = (uint)uVar4;
        uVar5 = puVar1[1];
        uVar10 = (uint)*(ushort *)(param_1 + 0x1730) | (uint)uVar4 << (ulong)(uVar12 & 0x1f);
        *(short *)(param_1 + 0x1730) = (short)uVar10;
        if ((int)(0x10 - (uint)uVar5) < (int)uVar12) {
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar10;
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar11) = *(undefined1 *)(param_1 + 0x1731);
          iVar2 = *(int *)(param_1 + 0x1734);
          iVar8 = (uint)uVar5 + iVar2;
LAB_023ceb0c:
          *(short *)(param_1 + 0x1730) = (short)(uVar9 >> (ulong)(0x10U - iVar2 & 0x1f));
          uVar12 = iVar8 - 0x10;
        }
        else {
          uVar12 = uVar12 + uVar5;
        }
LAB_023ceb28:
        *(uint *)(param_1 + 0x1734) = uVar12;
      }
      else {
        uVar13 = (ulong)(byte)(&DAT_01315c1a)[bVar3];
        uVar12 = *(uint *)(param_1 + 0x1734);
        lVar11 = param_2 + uVar13 * 4;
        uVar4 = *(ushort *)(lVar11 + 0x404);
        uVar5 = *(ushort *)(lVar11 + 0x406);
        uVar10 = (uint)*(ushort *)(param_1 + 0x1730) | (uint)uVar4 << (ulong)(uVar12 & 0x1f);
        *(short *)(param_1 + 0x1730) = (short)uVar10;
        if ((int)(0x10 - (uint)uVar5) < (int)uVar12) {
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar10;
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar11) = *(undefined1 *)(param_1 + 0x1731);
          uVar4 = uVar4 >> (ulong)(0x10U - *(int *)(param_1 + 0x1734) & 0x1f);
          uVar10 = (uint)uVar4;
          uVar12 = ((uint)uVar5 + *(int *)(param_1 + 0x1734)) - 0x10;
          *(ushort *)(param_1 + 0x1730) = uVar4;
        }
        else {
          uVar12 = uVar12 + uVar5;
        }
        *(uint *)(param_1 + 0x1734) = uVar12;
        if (0xffffffffffffffeb < uVar13 - 0x1c) {
          iVar8 = *(int *)(&DAT_01316214 + uVar13 * 4);
          iVar2 = *(int *)(&DAT_01316360 + uVar13 * 4);
          uVar6 = (uint)bVar3 - iVar2 << (ulong)(uVar12 & 0x1f);
          if (0x10 - iVar8 < (int)uVar12) {
            lVar11 = *(long *)(param_1 + 0x28);
            uVar10 = uVar10 | uVar6;
            *(short *)(param_1 + 0x1730) = (short)uVar10;
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar10;
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar11) = *(undefined1 *)(param_1 + 0x1731);
            uVar10 = ((uint)bVar3 - iVar2 & 0xffff) >>
                     (ulong)(0x10U - *(int *)(param_1 + 0x1734) & 0x1f);
            uVar12 = (iVar8 + *(int *)(param_1 + 0x1734)) - 0x10;
          }
          else {
            uVar10 = uVar10 | uVar6;
            uVar12 = iVar8 + uVar12;
          }
          *(short *)(param_1 + 0x1730) = (short)uVar10;
          *(uint *)(param_1 + 0x1734) = uVar12;
        }
        uVar7 = uVar9 - 1;
        uVar6 = uVar7;
        if (0x100 < uVar9) {
          uVar6 = (uVar7 >> 7) + 0x100;
        }
        bVar3 = (&DAT_01315a1a)[uVar6];
        uVar13 = (ulong)bVar3;
        puVar1 = (ushort *)(param_3 + uVar13 * 4);
        uVar4 = *puVar1;
        uVar5 = puVar1[1];
        uVar10 = uVar10 | (uint)uVar4 << (ulong)(uVar12 & 0x1f);
        *(short *)(param_1 + 0x1730) = (short)uVar10;
        if ((int)(0x10 - (uint)uVar5) < (int)uVar12) {
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar10;
          lVar11 = *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar11 + 1;
          *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar11) = *(undefined1 *)(param_1 + 0x1731);
          uVar4 = uVar4 >> (ulong)(0x10U - *(int *)(param_1 + 0x1734) & 0x1f);
          uVar10 = (uint)uVar4;
          uVar12 = ((uint)uVar5 + *(int *)(param_1 + 0x1734)) - 0x10;
          *(ushort *)(param_1 + 0x1730) = uVar4;
        }
        else {
          uVar12 = uVar12 + uVar5;
        }
        *(uint *)(param_1 + 0x1734) = uVar12;
        if (3 < bVar3) {
          iVar8 = *(int *)(&DAT_01316288 + uVar13 * 4);
          iVar2 = *(int *)(&DAT_013163d4 + uVar13 * 4);
          uVar9 = uVar7 - iVar2 << (ulong)(uVar12 & 0x1f);
          if (0x10 - iVar8 < (int)uVar12) {
            lVar11 = *(long *)(param_1 + 0x28);
            uVar10 = uVar10 | uVar9;
            *(short *)(param_1 + 0x1730) = (short)uVar10;
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar10;
            lVar11 = *(long *)(param_1 + 0x28);
            *(long *)(param_1 + 0x28) = lVar11 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar11) = *(undefined1 *)(param_1 + 0x1731);
            uVar9 = uVar7 - iVar2 & 0xffff;
            iVar2 = *(int *)(param_1 + 0x1734);
            iVar8 = iVar8 + iVar2;
            goto LAB_023ceb0c;
          }
          uVar12 = iVar8 + uVar12;
          *(ushort *)(param_1 + 0x1730) = (ushort)uVar10 | (ushort)uVar9;
          goto LAB_023ceb28;
        }
      }
      uVar14 = uVar14 + 3;
    } while (uVar14 < *(uint *)(param_1 + 0x170c));
  }
  uVar4 = *(ushort *)(param_2 + 0x400);
  uVar5 = *(ushort *)(param_2 + 0x402);
  uVar14 = (uint)*(ushort *)(param_1 + 0x1730) | (uint)uVar4 << (ulong)(uVar12 & 0x1f);
  *(short *)(param_1 + 0x1730) = (short)uVar14;
  if ((int)(0x10 - (uint)uVar5) < (int)uVar12) {
    lVar11 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar11 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + lVar11) = (char)uVar14;
    lVar11 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar11 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar11) = *(undefined1 *)(param_1 + 0x1731);
    iVar8 = (uint)uVar5 + *(int *)(param_1 + 0x1734) + -0x10;
    *(ushort *)(param_1 + 0x1730) = uVar4 >> (ulong)(0x10U - *(int *)(param_1 + 0x1734) & 0x1f);
  }
  else {
    iVar8 = uVar12 + uVar5;
  }
  *(int *)(param_1 + 0x1734) = iVar8;
  return;
}

