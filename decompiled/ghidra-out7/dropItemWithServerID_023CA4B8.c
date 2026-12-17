
int FUN_023c8d48(long *param_1,int param_2)

{
  ushort *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  bool bVar9;
  int iVar10;
  undefined8 uVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  char *pcVar20;
  undefined1 *puVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  byte *pbVar25;
  long lVar26;
  int iVar27;
  int iVar28;
  undefined2 uVar29;
  ulong uVar30;
  byte *pbVar31;
  undefined1 *__dest;
  undefined1 *puVar32;
  byte *__src;
  ulong uVar33;
  uint uVar34;
  ulong uVar35;
  long lVar36;
  uint uVar37;
  uint uVar38;
  int local_74;
  undefined4 local_64;
  
  iVar10 = FUN_023c8b3c();
  if (((iVar10 != 0) || (__dest = (undefined1 *)param_1[3], __dest == (undefined1 *)0x0)) ||
     ((__src = (byte *)*param_1, __src == (byte *)0x0 && ((int)param_1[1] != 0)))) {
switchD_023c8e24_default:
    return -2;
  }
  lVar36 = param_1[7];
  iVar10 = *(int *)(lVar36 + 8);
  if (iVar10 == 0x3f3f) {
    iVar10 = 0x3f40;
    *(undefined4 *)(lVar36 + 8) = 0x3f40;
  }
  uVar38 = *(uint *)(param_1 + 4);
  uVar4 = *(uint *)(param_1 + 1);
  lVar22 = lVar36 + 0x558;
  uVar33 = *(ulong *)(lVar36 + 0x50);
  uVar15 = (ulong)*(uint *)(lVar36 + 0x58);
  lVar2 = lVar36 + 0x98;
  uVar35 = (ulong)uVar4;
  local_74 = 0;
  uVar37 = uVar38;
  do {
    uVar14 = (uint)uVar15;
    uVar16 = (uint)uVar35;
    pbVar25 = __src;
    iVar27 = -3;
    switch(iVar10) {
    case 0x3f34:
      uVar16 = *(uint *)(lVar36 + 0x10);
      if (uVar16 == 0) {
        uVar19 = 0x3f40;
        goto LAB_023ca3d8;
      }
      if (uVar14 < 0x10) {
        lVar23 = 0;
        do {
          if ((int)uVar35 == 0) goto LAB_023ca42c;
          __src = pbVar25 + 1;
          uVar13 = uVar15 + lVar23;
          lVar23 = lVar23 + 8;
          uVar35 = (ulong)((int)uVar35 - 1);
          uVar33 = ((ulong)*pbVar25 << (uVar13 & 0x3f)) + uVar33;
          pbVar25 = __src;
        } while ((uVar15 + lVar23) - 8 < 8);
        uVar15 = (ulong)(uVar14 + (int)lVar23);
      }
      if (((uVar16 >> 1 & 1) == 0) || (uVar33 != 0x8b1f)) {
        if (*(long *)(lVar36 + 0x30) != 0) {
          *(undefined4 *)(*(long *)(lVar36 + 0x30) + 0x48) = 0xffffffff;
        }
        if (((uVar16 & 1) == 0) ||
           (0x842108421084210 < ((uVar33 & 0xff) * 0x100 + (uVar33 >> 8)) * -0x1084210842108421)) {
          pcVar20 = "incorrect header check";
          break;
        }
        if ((uVar33 & 0xf) != 8) goto LAB_023ca3c8;
        uVar13 = uVar33 >> 4 & 0xf;
        uVar18 = (uint)uVar13;
        uVar14 = uVar18 + 8;
        uVar16 = *(uint *)(lVar36 + 0x38);
        if (*(uint *)(lVar36 + 0x38) == 0) {
          *(uint *)(lVar36 + 0x38) = uVar14;
          uVar16 = uVar14;
        }
        if ((uVar18 < 8) && (uVar14 <= uVar16)) {
          *(undefined4 *)(lVar36 + 0x18) = 0;
          *(int *)(lVar36 + 0x1c) = 0x100 << uVar13;
          lVar23 = FUN_023caab4(0,0,0);
          uVar19 = 0x3f3f;
          if ((uVar33 & 0x2000) != 0) {
            uVar19 = 0x3f3d;
          }
          uVar15 = 0;
          *(long *)(lVar36 + 0x20) = lVar23;
          uVar33 = 0;
          param_1[0xc] = lVar23;
        }
        else {
          uVar33 = uVar33 >> 4;
          param_1[6] = (long)"invalid window size";
          uVar19 = 0x3f51;
          uVar15 = (ulong)((int)uVar15 - 4);
        }
        goto LAB_023ca3d8;
      }
      if (*(int *)(lVar36 + 0x38) == 0) {
        *(undefined4 *)(lVar36 + 0x38) = 0xf;
      }
      uVar11 = FUN_023cfa60(0,0,0);
      *(undefined8 *)(lVar36 + 0x20) = uVar11;
      local_64 = CONCAT22(local_64._2_2_,0x8b1f);
      uVar11 = FUN_023cfa60(uVar11,&local_64,2);
      uVar33 = 0;
      uVar15 = 0;
      *(undefined8 *)(lVar36 + 0x20) = uVar11;
      *(undefined4 *)(lVar36 + 8) = 0x3f35;
      goto LAB_023ca3dc;
    case 0x3f35:
      if (uVar14 < 0x10) {
        lVar23 = 0;
        do {
          if ((int)uVar35 == 0) {
            uVar14 = uVar14 + (int)lVar23;
            uVar16 = 0;
            goto LAB_023ca430;
          }
          pbVar25 = __src + 1;
          uVar13 = uVar15 + lVar23;
          lVar23 = lVar23 + 8;
          uVar35 = (ulong)((int)uVar35 - 1);
          uVar33 = ((ulong)*__src << (uVar13 & 0x3f)) + uVar33;
          __src = pbVar25;
        } while ((uVar15 + lVar23) - 8 < 8);
        uVar15 = (ulong)(uVar14 + (int)lVar23);
      }
      uVar14 = (uint)uVar33;
      *(uint *)(lVar36 + 0x18) = uVar14;
      if ((uVar14 & 0xff) == 8) {
        if ((uVar33 & 0xe000) == 0) {
          if (*(uint **)(lVar36 + 0x30) != (uint *)0x0) {
            **(uint **)(lVar36 + 0x30) = uVar14 >> 8 & 1;
          }
          if (((uVar14 >> 9 & 1) != 0) && ((*(byte *)(lVar36 + 0x10) >> 2 & 1) != 0)) {
            local_64 = CONCAT22(local_64._2_2_,(short)uVar33);
            uVar11 = FUN_023cfa60(*(undefined8 *)(lVar36 + 0x20),&local_64,2);
            *(undefined8 *)(lVar36 + 0x20) = uVar11;
          }
          uVar15 = 0;
          uVar33 = 0;
          *(undefined4 *)(lVar36 + 8) = 0x3f36;
          goto LAB_023c9890;
        }
        pcVar20 = "unknown header flags set";
      }
      else {
LAB_023ca3c8:
        pcVar20 = "unknown compression method";
      }
      break;
    case 0x3f36:
      if (uVar14 < 0x20) {
LAB_023c9890:
        pbVar25 = __src;
        do {
          if ((int)uVar35 == 0) goto LAB_023ca438;
          __src = pbVar25 + 1;
          bVar9 = uVar15 < 0x18;
          uVar35 = (ulong)((int)uVar35 - 1);
          uVar13 = uVar15 & 0x3f;
          uVar15 = uVar15 + 8;
          uVar33 = ((ulong)*pbVar25 << uVar13) + uVar33;
          pbVar25 = __src;
        } while (bVar9);
      }
      if (*(long *)(lVar36 + 0x30) != 0) {
        *(ulong *)(*(long *)(lVar36 + 0x30) + 8) = uVar33;
      }
      if (((*(byte *)(lVar36 + 0x19) >> 1 & 1) != 0) && ((*(byte *)(lVar36 + 0x10) >> 2 & 1) != 0))
      {
        local_64 = (undefined4)uVar33;
        uVar11 = FUN_023cfa60(*(undefined8 *)(lVar36 + 0x20),&local_64,4);
        *(undefined8 *)(lVar36 + 0x20) = uVar11;
      }
      uVar15 = 0;
      uVar33 = 0;
      *(undefined4 *)(lVar36 + 8) = 0x3f37;
LAB_023c9908:
      pbVar25 = __src;
      do {
        if ((int)uVar35 == 0) goto LAB_023ca438;
        __src = pbVar25 + 1;
        bVar9 = uVar15 < 8;
        uVar35 = (ulong)((int)uVar35 - 1);
        uVar13 = uVar15 & 0x3f;
        uVar15 = uVar15 + 8;
        uVar33 = ((ulong)*pbVar25 << uVar13) + uVar33;
        pbVar25 = __src;
      } while (bVar9);
      goto LAB_023c992c;
    case 0x3f37:
      if (uVar14 < 0x10) goto LAB_023c9908;
LAB_023c992c:
      lVar23 = *(long *)(lVar36 + 0x30);
      if (lVar23 != 0) {
        *(uint *)(lVar23 + 0x10) = (uint)uVar33 & 0xff;
        *(int *)(lVar23 + 0x14) = (int)(uVar33 >> 8);
      }
      if (((*(byte *)(lVar36 + 0x19) >> 1 & 1) != 0) && ((*(byte *)(lVar36 + 0x10) >> 2 & 1) != 0))
      {
        local_64 = CONCAT22(local_64._2_2_,(short)uVar33);
        uVar11 = FUN_023cfa60(*(undefined8 *)(lVar36 + 0x20),&local_64,2);
        *(undefined8 *)(lVar36 + 0x20) = uVar11;
      }
      uVar16 = *(uint *)(lVar36 + 0x18);
      uVar33 = 0;
      uVar15 = 0;
      *(undefined4 *)(lVar36 + 8) = 0x3f38;
      uVar13 = 0;
      if ((uVar16 >> 10 & 1) == 0) {
LAB_023c99a0:
        if (*(long *)(lVar36 + 0x30) != 0) {
          *(undefined8 *)(*(long *)(lVar36 + 0x30) + 0x18) = 0;
        }
      }
      else {
LAB_023c99b0:
        pbVar25 = __src;
        uVar15 = uVar13;
        do {
          if ((int)uVar35 == 0) goto LAB_023ca450;
          __src = pbVar25 + 1;
          bVar9 = uVar15 < 8;
          uVar35 = (ulong)((int)uVar35 - 1);
          uVar13 = uVar15 & 0x3f;
          uVar15 = uVar15 + 8;
          uVar33 = ((ulong)*pbVar25 << uVar13) + uVar33;
          pbVar25 = __src;
        } while (bVar9);
LAB_023c99dc:
        *(int *)(lVar36 + 0x5c) = (int)uVar33;
        if (*(long *)(lVar36 + 0x30) != 0) {
          *(int *)(*(long *)(lVar36 + 0x30) + 0x20) = (int)uVar33;
        }
        if (((uVar16 >> 9 & 1) == 0) || ((*(byte *)(lVar36 + 0x10) >> 2 & 1) == 0)) {
          uVar33 = 0;
          uVar15 = 0;
        }
        else {
          local_64 = CONCAT22(local_64._2_2_,(short)uVar33);
          uVar11 = FUN_023cfa60(*(undefined8 *)(lVar36 + 0x20),&local_64,2);
          uVar33 = 0;
          uVar15 = 0;
          *(undefined8 *)(lVar36 + 0x20) = uVar11;
        }
      }
      *(undefined4 *)(lVar36 + 8) = 0x3f39;
switchD_023c8e24_caseD_3f39:
      uVar14 = (uint)uVar15;
      uVar16 = *(uint *)(lVar36 + 0x18);
      if ((uVar16 >> 10 & 1) != 0) {
        uVar17 = *(uint *)(lVar36 + 0x5c);
        uVar34 = (uint)uVar35;
        uVar18 = uVar17;
        if (uVar34 <= uVar17) {
          uVar18 = uVar34;
        }
        if (uVar18 != 0) {
          lVar23 = *(long *)(lVar36 + 0x30);
          if ((lVar23 != 0) && (*(long *)(lVar23 + 0x18) != 0)) {
            uVar3 = *(uint *)(lVar23 + 0x24);
            uVar17 = *(int *)(lVar23 + 0x20) - uVar17;
            if (uVar17 <= uVar3 && uVar3 - uVar17 != 0) {
              uVar16 = uVar3 - uVar17;
              if (uVar17 + uVar18 <= uVar3) {
                uVar16 = uVar18;
              }
              memcpy((void *)(*(long *)(lVar23 + 0x18) + (ulong)uVar17),__src,(ulong)uVar16);
              uVar16 = *(uint *)(lVar36 + 0x18);
            }
          }
          if (((uVar16 >> 9 & 1) != 0) && ((*(byte *)(lVar36 + 0x10) >> 2 & 1) != 0)) {
            uVar11 = FUN_023cfa60(*(undefined8 *)(lVar36 + 0x20),__src,uVar18);
            *(undefined8 *)(lVar36 + 0x20) = uVar11;
          }
          __src = __src + uVar18;
          uVar35 = (ulong)(uVar34 - uVar18);
          uVar17 = *(int *)(lVar36 + 0x5c) - uVar18;
          *(uint *)(lVar36 + 0x5c) = uVar17;
        }
        uVar16 = (uint)uVar35;
        if (uVar17 == 0) goto LAB_023c9b14;
        goto LAB_023ca430;
      }
LAB_023c9b14:
      *(undefined4 *)(lVar36 + 0x5c) = 0;
      *(undefined4 *)(lVar36 + 8) = 0x3f3a;
switchD_023c8e24_caseD_3f3a:
      uVar14 = (uint)uVar15;
      iVar10 = (int)uVar35;
      if ((*(byte *)(lVar36 + 0x19) >> 3 & 1) == 0) {
        if (*(long *)(lVar36 + 0x30) != 0) {
          *(undefined8 *)(*(long *)(lVar36 + 0x30) + 0x28) = 0;
        }
LAB_023c9be4:
        *(undefined4 *)(lVar36 + 0x5c) = 0;
        *(undefined4 *)(lVar36 + 8) = 0x3f3b;
switchD_023c8e24_caseD_3f3b:
        uVar14 = (uint)uVar15;
        iVar10 = (int)uVar35;
        if ((*(byte *)(lVar36 + 0x19) >> 4 & 1) == 0) {
          if (*(long *)(lVar36 + 0x30) != 0) {
            *(undefined8 *)(*(long *)(lVar36 + 0x30) + 0x38) = 0;
          }
        }
        else {
          uVar16 = 0;
          if (iVar10 == 0) goto LAB_023ca430;
          uVar13 = 0;
          do {
            lVar23 = *(long *)(lVar36 + 0x30);
            bVar5 = __src[uVar13];
            if ((lVar23 != 0) && (lVar26 = *(long *)(lVar23 + 0x38), lVar26 != 0)) {
              uVar16 = *(uint *)(lVar36 + 0x5c);
              if (uVar16 < *(uint *)(lVar23 + 0x40)) {
                *(uint *)(lVar36 + 0x5c) = uVar16 + 1;
                *(byte *)(lVar26 + (ulong)uVar16) = bVar5;
              }
            }
            uVar13 = uVar13 + 1;
          } while ((bVar5 != 0) && (uVar13 < (uVar35 & 0xffffffff)));
          if (((*(byte *)(lVar36 + 0x19) >> 1 & 1) != 0) &&
             ((*(byte *)(lVar36 + 0x10) >> 2 & 1) != 0)) {
            uVar11 = FUN_023cfa60(*(undefined8 *)(lVar36 + 0x20),__src,uVar13 & 0xffffffff);
            *(undefined8 *)(lVar36 + 0x20) = uVar11;
          }
          __src = __src + uVar13;
          if (bVar5 != 0) goto LAB_023ca48c;
          uVar35 = (uVar35 & 0xffffffff) - uVar13;
        }
        *(undefined4 *)(lVar36 + 8) = 0x3f3c;
switchD_023c8e24_caseD_3f3c:
        uVar14 = (uint)uVar15;
        if ((*(uint *)(lVar36 + 0x18) >> 9 & 1) != 0) {
          if (uVar14 < 0x10) {
            lVar23 = 0;
            pbVar25 = __src;
            do {
              if ((int)uVar35 == 0) goto LAB_023ca42c;
              __src = pbVar25 + 1;
              uVar13 = uVar15 + lVar23;
              lVar23 = lVar23 + 8;
              uVar35 = (ulong)((int)uVar35 - 1);
              uVar33 = ((ulong)*pbVar25 << (uVar13 & 0x3f)) + uVar33;
              pbVar25 = __src;
            } while ((uVar15 + lVar23) - 8 < 8);
            uVar15 = (ulong)(uVar14 + (int)lVar23);
          }
          if (((*(byte *)(lVar36 + 0x10) >> 2 & 1) != 0) && (uVar33 != *(ushort *)(lVar36 + 0x20)))
          {
            pcVar20 = "header crc mismatch";
            break;
          }
          uVar33 = 0;
          uVar15 = 0;
        }
        lVar23 = *(long *)(lVar36 + 0x30);
        if (lVar23 != 0) {
          *(uint *)(lVar23 + 0x44) = *(uint *)(lVar36 + 0x18) >> 9 & 1;
          *(undefined4 *)(lVar23 + 0x48) = 1;
        }
        lVar23 = FUN_023cfa60(0,0,0);
        uVar19 = 0x3f3f;
        *(long *)(lVar36 + 0x20) = lVar23;
        param_1[0xc] = lVar23;
LAB_023c9d54:
        *(undefined4 *)(lVar36 + 8) = uVar19;
        goto LAB_023ca3dc;
      }
      uVar16 = 0;
      if (iVar10 == 0) goto LAB_023ca430;
      uVar13 = 0;
      do {
        lVar23 = *(long *)(lVar36 + 0x30);
        bVar5 = __src[uVar13];
        if ((lVar23 != 0) && (lVar26 = *(long *)(lVar23 + 0x28), lVar26 != 0)) {
          uVar16 = *(uint *)(lVar36 + 0x5c);
          if (uVar16 < *(uint *)(lVar23 + 0x30)) {
            *(uint *)(lVar36 + 0x5c) = uVar16 + 1;
            *(byte *)(lVar26 + (ulong)uVar16) = bVar5;
          }
        }
        uVar13 = uVar13 + 1;
      } while ((bVar5 != 0) && (uVar13 < (uVar35 & 0xffffffff)));
      if (((*(byte *)(lVar36 + 0x19) >> 1 & 1) != 0) && ((*(byte *)(lVar36 + 0x10) >> 2 & 1) != 0))
      {
        uVar11 = FUN_023cfa60(*(undefined8 *)(lVar36 + 0x20),__src,uVar13 & 0xffffffff);
        *(undefined8 *)(lVar36 + 0x20) = uVar11;
      }
      __src = __src + uVar13;
      if (bVar5 == 0) {
        uVar35 = (uVar35 & 0xffffffff) - uVar13;
        goto LAB_023c9be4;
      }
LAB_023ca48c:
      uVar16 = iVar10 - (int)uVar13;
      pbVar25 = __src;
      iVar27 = local_74;
      goto switchD_023c8e24_caseD_3f51;
    case 0x3f38:
      uVar16 = *(uint *)(lVar36 + 0x18);
      if ((uVar16 >> 10 & 1) == 0) goto LAB_023c99a0;
      uVar13 = uVar15;
      if (uVar14 < 0x10) goto LAB_023c99b0;
      goto LAB_023c99dc;
    case 0x3f39:
      goto switchD_023c8e24_caseD_3f39;
    case 0x3f3a:
      goto switchD_023c8e24_caseD_3f3a;
    case 0x3f3b:
      goto switchD_023c8e24_caseD_3f3b;
    case 0x3f3c:
      goto switchD_023c8e24_caseD_3f3c;
    case 0x3f3d:
      if (uVar14 < 0x20) {
        do {
          if ((int)uVar35 == 0) goto LAB_023ca450;
          __src = pbVar25 + 1;
          bVar9 = uVar15 < 0x18;
          uVar35 = (ulong)((int)uVar35 - 1);
          uVar13 = uVar15 & 0x3f;
          uVar15 = uVar15 + 8;
          uVar33 = ((ulong)*pbVar25 << uVar13) + uVar33;
          pbVar25 = __src;
        } while (bVar9);
      }
      uVar15 = 0;
      uVar14 = ((uint)uVar33 & 0xff00ff00) >> 8 | ((uint)uVar33 & 0xff00ff) << 8;
      uVar13 = (ulong)(uVar14 >> 0x10 | uVar14 << 0x10);
      uVar33 = 0;
      *(ulong *)(lVar36 + 0x20) = uVar13;
      param_1[0xc] = uVar13;
      *(undefined4 *)(lVar36 + 8) = 0x3f3e;
    case 0x3f3e:
      if (*(int *)(lVar36 + 0x14) == 0) {
        param_1[3] = (long)__dest;
        *(uint *)(param_1 + 4) = uVar38;
        *param_1 = (long)__src;
        *(int *)(param_1 + 1) = (int)uVar35;
        *(ulong *)(lVar36 + 0x50) = uVar33;
        *(int *)(lVar36 + 0x58) = (int)uVar15;
        return 2;
      }
      lVar23 = FUN_023caab4(0,0,0);
      *(long *)(lVar36 + 0x20) = lVar23;
      param_1[0xc] = lVar23;
      *(undefined4 *)(lVar36 + 8) = 0x3f3f;
switchD_023c8e24_caseD_3f3f:
      uVar14 = (uint)uVar15;
      uVar16 = (uint)uVar35;
      if (param_2 - 5U < 2) goto LAB_023ca430;
switchD_023c8e24_caseD_3f40:
      uVar14 = (uint)uVar15;
      if (*(int *)(lVar36 + 0xc) != 0) {
        uVar15 = (ulong)(uVar14 & 0xfffffff8);
        uVar33 = uVar33 >> (uVar14 & 7);
        uVar19 = 0x3f4e;
        goto LAB_023ca3d8;
      }
      if (uVar14 < 3) {
        uVar16 = 0;
        if ((int)uVar35 == 0) goto LAB_023ca430;
        uVar14 = uVar14 | 8;
        uVar35 = (ulong)((int)uVar35 - 1);
        uVar33 = ((ulong)*__src << (uVar15 & 0x3f)) + uVar33;
        __src = __src + 1;
      }
      uVar16 = (uint)uVar35;
      uVar18 = (uint)uVar33 >> 1 & 3;
      *(uint *)(lVar36 + 0xc) = (uint)uVar33 & 1;
      uVar11 = DAT_00e2c378;
      if (uVar18 < 2) {
        if (uVar18 == 0) {
          uVar19 = 0x3f41;
          goto LAB_023c9764;
        }
        *(undefined **)(lVar36 + 0x68) = &DAT_0131509e;
        *(undefined **)(lVar36 + 0x70) = &DAT_0131589e;
        *(undefined8 *)(lVar36 + 0x78) = uVar11;
        *(undefined4 *)(lVar36 + 8) = 0x3f47;
        if (param_2 == 6) {
          uVar33 = uVar33 >> 3;
          uVar14 = uVar14 - 3;
          goto LAB_023ca430;
        }
      }
      else {
        if (uVar18 == 2) {
          uVar19 = 0x3f44;
        }
        else {
          param_1[6] = (long)"invalid block type";
          uVar19 = 0x3f51;
        }
LAB_023c9764:
        *(undefined4 *)(lVar36 + 8) = uVar19;
      }
      uVar33 = uVar33 >> 3;
      uVar15 = (ulong)(uVar14 - 3);
      goto LAB_023ca3dc;
    case 0x3f3f:
      goto switchD_023c8e24_caseD_3f3f;
    case 0x3f40:
      goto switchD_023c8e24_caseD_3f40;
    case 0x3f41:
      uVar18 = uVar14 & 0xfffffff8;
      uVar33 = uVar33 >> (uVar14 & 7);
      if (uVar18 < 0x20) {
        lVar23 = 0;
        do {
          if ((int)uVar35 == 0) {
            uVar14 = (uVar14 & 0xfffffff8) + (int)lVar23;
            uVar16 = 0;
            goto LAB_023ca430;
          }
          pbVar25 = __src + 1;
          uVar15 = (ulong)uVar18 + lVar23;
          lVar23 = lVar23 + 8;
          uVar35 = (ulong)((int)uVar35 - 1);
          uVar33 = ((ulong)*__src << (uVar15 & 0x3f)) + uVar33;
          __src = pbVar25;
        } while (((ulong)uVar18 + lVar23) - 8 < 0x18);
        uVar18 = uVar18 + (int)lVar23;
      }
      uVar16 = (uint)uVar35;
      uVar15 = (ulong)uVar18;
      if ((uVar33 & 0xffff ^ uVar33 >> 0x10) == 0xffff) {
        uVar15 = 0;
        uVar14 = 0;
        uVar18 = (uint)uVar33;
        uVar33 = 0;
        *(uint *)(lVar36 + 0x5c) = uVar18 & 0xffff;
        *(undefined4 *)(lVar36 + 8) = 0x3f42;
        if (param_2 == 6) goto LAB_023ca430;
        goto switchD_023c8e24_caseD_3f42;
      }
      pcVar20 = "invalid stored block lengths";
      break;
    case 0x3f42:
switchD_023c8e24_caseD_3f42:
      *(undefined4 *)(lVar36 + 8) = 0x3f43;
    case 0x3f43:
      uVar14 = (uint)uVar15;
      uVar16 = (uint)uVar35;
      uVar18 = *(uint *)(lVar36 + 0x5c);
      if (uVar18 == 0) {
        uVar19 = 0x3f3f;
        goto LAB_023ca3d8;
      }
      if (uVar16 <= uVar18) {
        uVar18 = uVar16;
      }
      if (uVar38 <= uVar18) {
        uVar18 = uVar38;
      }
      if (uVar18 == 0) goto LAB_023ca430;
      memcpy(__dest,__src,(ulong)uVar18);
      __src = __src + uVar18;
      __dest = __dest + uVar18;
      uVar35 = (ulong)(uVar16 - uVar18);
      uVar38 = uVar38 - uVar18;
      *(uint *)(lVar36 + 0x5c) = *(int *)(lVar36 + 0x5c) - uVar18;
      goto LAB_023ca3dc;
    case 0x3f44:
      if (uVar14 < 0xe) {
        lVar23 = 0;
        do {
          if ((int)uVar35 == 0) goto LAB_023ca42c;
          __src = pbVar25 + 1;
          uVar13 = uVar15 + lVar23;
          lVar23 = lVar23 + 8;
          uVar35 = (ulong)((int)uVar35 - 1);
          uVar33 = ((ulong)*pbVar25 << (uVar13 & 0x3f)) + uVar33;
          pbVar25 = __src;
        } while ((uVar15 + lVar23) - 8 < 6);
        uVar14 = uVar14 + (int)lVar23;
      }
      uVar24 = uVar33 >> 5 & 0x1f;
      uVar15 = uVar33 >> 10;
      uVar30 = uVar33 & 0x1f;
      uVar33 = uVar33 >> 0xe;
      uVar13 = (uVar15 & 0xf) + 4;
      uVar15 = (ulong)(uVar14 - 0xe);
      *(int *)(lVar36 + 0x84) = (int)uVar30 + 0x101;
      *(int *)(lVar36 + 0x88) = (int)uVar24 + 1;
      *(int *)(lVar36 + 0x80) = (int)uVar13;
      if ((uVar30 < 0x1e) && (uVar24 < 0x1e)) {
        uVar30 = 0;
        *(undefined4 *)(lVar36 + 0x8c) = 0;
        *(undefined4 *)(lVar36 + 8) = 0x3f45;
LAB_023c9268:
        pbVar25 = __src;
        do {
          uVar14 = (uint)uVar15;
          __src = pbVar25;
          if (uVar14 < 3) {
            if ((int)uVar35 == 0) {
              uVar16 = 0;
              iVar27 = local_74;
              goto switchD_023c8e24_caseD_3f51;
            }
            __src = pbVar25 + 1;
            uVar14 = uVar14 | 8;
            uVar35 = (ulong)((int)uVar35 - 1);
            uVar33 = ((ulong)*pbVar25 << (uVar15 & 0x3f)) + uVar33;
          }
          uVar7 = (&DAT_01315078)[uVar30];
          uVar8 = (ushort)uVar33;
          uVar30 = uVar30 + 1;
          uVar33 = uVar33 >> 3;
          uVar15 = (ulong)(uVar14 - 3);
          *(int *)(lVar36 + 0x8c) = (int)uVar30;
          *(ushort *)(lVar36 + (ulong)uVar7 * 2 + 0x98) = uVar8 & 7;
          pbVar25 = __src;
        } while (uVar13 != uVar30);
        uVar30 = uVar13;
        goto LAB_023c92c8;
      }
      pcVar20 = "too many length or distance symbols";
      break;
    case 0x3f45:
      uVar13 = (ulong)*(uint *)(lVar36 + 0x80);
      uVar30 = (ulong)*(uint *)(lVar36 + 0x8c);
      if (uVar30 < uVar13) goto LAB_023c9268;
LAB_023c92c8:
      if (uVar30 < 0x13) {
        do {
          puVar1 = &DAT_01315078 + uVar30;
          uVar30 = uVar30 + 1;
          *(undefined2 *)(lVar36 + (ulong)*puVar1 * 2 + 0x98) = 0;
        } while ((int)uVar30 != 0x13);
        *(undefined4 *)(lVar36 + 0x8c) = 0x13;
      }
      *(long *)(lVar36 + 0x90) = lVar22;
      *(long *)(lVar36 + 0x68) = lVar22;
      *(undefined4 *)(lVar36 + 0x78) = 7;
      local_74 = FUN_023caabc(0,lVar2,0x13,lVar36 + 0x90,lVar36 + 0x78,lVar36 + 0x318);
      if (local_74 == 0) {
        uVar16 = 0;
        local_74 = 0;
        *(undefined4 *)(lVar36 + 0x8c) = 0;
        *(undefined4 *)(lVar36 + 8) = 0x3f46;
        goto LAB_023c9450;
      }
      param_1[6] = (long)"invalid code lengths set";
      uVar19 = 0x3f51;
      goto LAB_023c9d54;
    case 0x3f46:
      uVar16 = *(uint *)(lVar36 + 0x8c);
LAB_023c9450:
      iVar10 = *(int *)(lVar36 + 0x84);
      uVar18 = *(int *)(lVar36 + 0x88) + iVar10;
      if (uVar16 < uVar18) {
        lVar23 = *(long *)(lVar36 + 0x68);
        uVar17 = ~(-1 << (ulong)(*(uint *)(lVar36 + 0x78) & 0x1f));
        pbVar25 = __src;
        do {
          uVar34 = (uint)uVar35;
          uVar30 = (ulong)(uVar17 & (uint)uVar33);
          bVar5 = *(byte *)(lVar23 + uVar30 * 4 + 1);
          uVar13 = (ulong)bVar5;
          uVar14 = (uint)uVar15;
          __src = pbVar25;
          if (uVar14 < bVar5) {
            lVar26 = 0;
            uVar35 = uVar35 & 0xffffffff;
            pbVar31 = pbVar25;
            do {
              if ((int)uVar35 == 0) goto LAB_023ca418;
              __src = pbVar31 + 1;
              uVar13 = uVar15 + lVar26;
              lVar26 = lVar26 + 8;
              uVar35 = (ulong)((int)uVar35 - 1);
              uVar33 = ((ulong)*pbVar31 << (uVar13 & 0x3f)) + uVar33;
              uVar30 = (ulong)(uVar17 & (uint)uVar33);
              uVar13 = (ulong)*(byte *)(lVar23 + uVar30 * 4 + 1);
              pbVar31 = __src;
            } while (uVar15 + lVar26 < uVar13);
            uVar15 = (ulong)(uVar14 + (int)lVar26);
          }
          uVar7 = *(ushort *)(lVar23 + uVar30 * 4 + 2);
          uVar14 = (uint)uVar15;
          iVar27 = (int)uVar13;
          if (0xf < uVar7) {
            pbVar25 = __src;
            if (uVar7 == 0x10) {
              if (uVar14 < iVar27 + 2U) {
                lVar26 = 0;
                do {
                  if ((int)uVar35 == 0) goto LAB_023ca484;
                  __src = pbVar25 + 1;
                  uVar30 = uVar15 + lVar26;
                  lVar26 = lVar26 + 8;
                  uVar35 = (ulong)((int)uVar35 - 1);
                  uVar33 = ((ulong)*pbVar25 << (uVar30 & 0x3f)) + uVar33;
                  pbVar25 = __src;
                } while (uVar15 + lVar26 < (ulong)(iVar27 + 2U));
                uVar14 = uVar14 + (int)lVar26;
              }
              uVar33 = uVar33 >> (uVar13 & 0x3f);
              uVar15 = (ulong)(uVar14 - iVar27);
              if (uVar16 != 0) {
                uVar15 = (ulong)((uVar14 - iVar27) - 2);
                uVar29 = *(undefined2 *)(lVar36 + (ulong)(uVar16 - 1) * 2 + 0x98);
                uVar14 = (uint)uVar33;
                uVar33 = uVar33 >> 2;
                iVar28 = (uVar14 & 3) + 3;
                goto LAB_023c9644;
              }
            }
            else {
              if (uVar7 == 0x11) {
                if (uVar14 < iVar27 + 3U) {
                  lVar26 = 0;
                  do {
                    if ((int)uVar35 == 0) goto LAB_023ca484;
                    __src = pbVar25 + 1;
                    uVar30 = uVar15 + lVar26;
                    lVar26 = lVar26 + 8;
                    uVar35 = (ulong)((int)uVar35 - 1);
                    uVar33 = ((ulong)*pbVar25 << (uVar30 & 0x3f)) + uVar33;
                    pbVar25 = __src;
                  } while (uVar15 + lVar26 < (ulong)(iVar27 + 3U));
                  uVar14 = uVar14 + (int)lVar26;
                }
                uVar15 = uVar33 >> (uVar13 & 0x3f);
                uVar29 = 0;
                uVar33 = uVar15 >> 3;
                iVar28 = ((uint)uVar15 & 7) + 3;
                uVar15 = (ulong)((uVar14 - iVar27) - 3);
              }
              else {
                if (uVar14 < iVar27 + 7U) {
                  lVar26 = 0;
                  do {
                    if ((int)uVar35 == 0) goto LAB_023ca484;
                    __src = pbVar25 + 1;
                    uVar30 = uVar15 + lVar26;
                    lVar26 = lVar26 + 8;
                    uVar35 = (ulong)((int)uVar35 - 1);
                    uVar33 = ((ulong)*pbVar25 << (uVar30 & 0x3f)) + uVar33;
                    pbVar25 = __src;
                  } while (uVar15 + lVar26 < (ulong)(iVar27 + 7U));
                  uVar14 = uVar14 + (int)lVar26;
                }
                uVar15 = uVar33 >> (uVar13 & 0x3f);
                uVar29 = 0;
                uVar33 = uVar15 >> 7;
                iVar28 = ((uint)uVar15 & 0x7f) + 0xb;
                uVar15 = (ulong)((uVar14 - iVar27) - 7);
              }
LAB_023c9644:
              if (iVar28 + uVar16 <= uVar18) {
                do {
                  uVar13 = (ulong)uVar16;
                  iVar28 = iVar28 + -1;
                  uVar16 = uVar16 + 1;
                  *(undefined2 *)(lVar36 + uVar13 * 2 + 0x98) = uVar29;
                } while (iVar28 != 0);
                *(uint *)(lVar36 + 0x8c) = uVar16;
                goto LAB_023c9668;
              }
            }
            pcVar20 = "invalid bit length repeat";
            goto LAB_023ca3d0;
          }
          uVar30 = (ulong)uVar16;
          uVar16 = uVar16 + 1;
          uVar33 = uVar33 >> (uVar13 & 0x3f);
          *(uint *)(lVar36 + 0x8c) = uVar16;
          uVar15 = (ulong)(uVar14 - iVar27);
          *(ushort *)(lVar36 + uVar30 * 2 + 0x98) = uVar7;
LAB_023c9668:
          pbVar25 = __src;
        } while (uVar16 < uVar18);
      }
      uVar14 = (uint)uVar15;
      uVar16 = (uint)uVar35;
      if (*(short *)(lVar36 + 0x298) != 0) {
        *(long *)(lVar36 + 0x90) = lVar22;
        *(long *)(lVar36 + 0x68) = lVar22;
        *(undefined4 *)(lVar36 + 0x78) = 9;
        local_74 = FUN_023caabc(1,lVar2,iVar10,lVar36 + 0x90,lVar36 + 0x78,lVar36 + 0x318);
        if (local_74 == 0) {
          *(undefined8 *)(lVar36 + 0x70) = *(undefined8 *)(lVar36 + 0x90);
          *(undefined4 *)(lVar36 + 0x7c) = 6;
          local_74 = FUN_023caabc(2,lVar2 + (ulong)*(uint *)(lVar36 + 0x84) * 2,
                                  *(undefined4 *)(lVar36 + 0x88),lVar36 + 0x90,lVar36 + 0x7c,
                                  lVar36 + 0x318);
          if (local_74 == 0) {
            local_74 = 0;
            *(undefined4 *)(lVar36 + 8) = 0x3f47;
            if (param_2 == 6) goto LAB_023ca430;
            goto switchD_023c8e24_caseD_3f47;
          }
          pcVar20 = "invalid distances set";
        }
        else {
          pcVar20 = "invalid literal/lengths set";
        }
        param_1[6] = (long)pcVar20;
        *(undefined4 *)(lVar36 + 8) = 0x3f51;
        goto LAB_023ca3dc;
      }
      pcVar20 = "invalid code -- missing end-of-block";
      break;
    case 0x3f47:
switchD_023c8e24_caseD_3f47:
      *(undefined4 *)(lVar36 + 8) = 0x3f48;
      pbVar25 = __src;
    case 0x3f48:
      uVar34 = (uint)uVar35;
      uVar14 = (uint)uVar15;
      if ((uVar34 < 6) || (uVar38 < 0x102)) {
        *(undefined4 *)(lVar36 + 0x1bec) = 0;
        uVar16 = -1 << (ulong)(*(uint *)(lVar36 + 0x78) & 0x1f);
        lVar23 = *(long *)(lVar36 + 0x68);
        pbVar31 = (byte *)(lVar23 + (ulong)((uint)uVar33 & (uVar16 ^ 0xffffffff)) * 4);
        uVar13 = (ulong)pbVar31[1];
        __src = pbVar25;
        if (uVar14 < pbVar31[1]) {
          lVar26 = 0;
          uVar35 = uVar35 & 0xffffffff;
          pbVar12 = pbVar25;
          do {
            if ((int)uVar35 == 0) goto LAB_023ca418;
            __src = pbVar12 + 1;
            uVar13 = uVar15 + lVar26;
            lVar26 = lVar26 + 8;
            uVar35 = (ulong)((int)uVar35 - 1);
            uVar33 = ((ulong)*pbVar12 << (uVar13 & 0x3f)) + uVar33;
            pbVar31 = (byte *)(lVar23 + (ulong)(~uVar16 & (uint)uVar33) * 4);
            uVar13 = (ulong)pbVar31[1];
            pbVar12 = __src;
          } while (uVar15 + lVar26 < uVar13);
          uVar15 = (ulong)(uVar14 + (int)lVar26);
        }
        uVar34 = (uint)uVar35;
        uVar16 = (uint)uVar13;
        uVar14 = (uint)uVar15;
        bVar5 = *pbVar31;
        uVar7 = *(ushort *)(pbVar31 + 2);
        if (bVar5 - 1 < 0xf) {
          uVar18 = -1 << (ulong)(uVar16 + bVar5 & 0x1f);
          pbVar25 = (byte *)(lVar23 + (ulong)((((uint)uVar33 & (uVar18 ^ 0xffffffff)) >>
                                              (ulong)(uVar16 & 0x1f)) + (uint)uVar7) * 4);
          bVar6 = pbVar25[1];
          pbVar31 = __src;
          if (uVar14 < uVar16 + bVar6) {
            lVar26 = 0;
            uVar35 = uVar35 & 0xffffffff;
            pbVar12 = __src;
            do {
              pbVar25 = __src;
              if ((int)uVar35 == 0) goto LAB_023ca418;
              pbVar31 = pbVar12 + 1;
              uVar30 = uVar15 + lVar26;
              lVar26 = lVar26 + 8;
              uVar35 = (ulong)((int)uVar35 - 1);
              uVar33 = ((ulong)*pbVar12 << (uVar30 & 0x3f)) + uVar33;
              pbVar25 = (byte *)(lVar23 + (ulong)((((uint)uVar33 & ~uVar18) >>
                                                  (ulong)(uVar16 & 0x1f)) + (uint)uVar7) * 4);
              bVar6 = pbVar25[1];
              pbVar12 = pbVar31;
            } while (uVar15 + lVar26 < (ulong)(uVar16 + bVar6));
            uVar14 = uVar14 + (int)lVar26;
          }
          uVar7 = *(ushort *)(pbVar25 + 2);
          bVar5 = *pbVar25;
          uVar33 = uVar33 >> (uVar13 & 0x3f);
          uVar14 = uVar14 - uVar16;
          *(uint *)(lVar36 + 0x1bec) = uVar16;
          uVar13 = (ulong)bVar6;
          __src = pbVar31;
        }
        else {
          uVar16 = 0;
        }
        uVar33 = uVar33 >> (uVar13 & 0x3f);
        uVar15 = (ulong)(uVar14 - (int)uVar13);
        *(uint *)(lVar36 + 0x1bec) = uVar16 + (int)uVar13;
        *(uint *)(lVar36 + 0x5c) = (uint)uVar7;
        if (bVar5 != 0) {
          if ((bVar5 >> 5 & 1) != 0) {
            uVar19 = 0x3f3f;
            *(undefined4 *)(lVar36 + 0x1bec) = 0xffffffff;
LAB_023c8ee4:
            *(undefined4 *)(lVar36 + 8) = uVar19;
            goto LAB_023ca3dc;
          }
          if ((bVar5 >> 6 & 1) != 0) {
            pcVar20 = "invalid literal/length code";
            break;
          }
          uVar16 = bVar5 & 0xf;
          *(uint *)(lVar36 + 100) = uVar16;
          *(undefined4 *)(lVar36 + 8) = 0x3f49;
          if ((bVar5 & 0xf) == 0) {
LAB_023ca06c:
            iVar10 = *(int *)(lVar36 + 0x5c);
          }
          else {
LAB_023c8ef4:
            uVar34 = (uint)uVar35;
            uVar14 = (uint)uVar15;
            if (uVar14 < uVar16) {
              uVar35 = uVar35 & 0xffffffff;
              pbVar31 = __src;
              do {
                pbVar25 = __src;
                if ((int)uVar35 == 0) goto LAB_023ca418;
                pbVar25 = pbVar31 + 1;
                uVar35 = (ulong)((int)uVar35 - 1);
                uVar13 = uVar15 & 0x3f;
                uVar18 = (int)uVar15 + 8;
                uVar15 = (ulong)uVar18;
                uVar33 = ((ulong)*pbVar31 << uVar13) + uVar33;
                pbVar31 = pbVar25;
              } while (uVar18 < uVar16);
            }
            else {
              uVar35 = uVar35 & 0xffffffff;
              pbVar25 = __src;
              uVar18 = uVar14;
            }
            uVar15 = (ulong)(uVar18 - uVar16);
            uVar14 = (uint)uVar33;
            uVar33 = uVar33 >> ((ulong)uVar16 & 0x3f);
            iVar10 = *(int *)(lVar36 + 0x5c) +
                     (uVar14 & (-1 << (ulong)(uVar16 & 0x1f) ^ 0xffffffffU));
            *(int *)(lVar36 + 0x5c) = iVar10;
            *(uint *)(lVar36 + 0x1bec) = *(int *)(lVar36 + 0x1bec) + uVar16;
            __src = pbVar25;
          }
          *(int *)(lVar36 + 0x1bf0) = iVar10;
          *(undefined4 *)(lVar36 + 8) = 0x3f4a;
          pbVar25 = __src;
switchD_023c8e24_caseD_3f4a:
          uVar34 = (uint)uVar35;
          uVar16 = -1 << (ulong)(*(uint *)(lVar36 + 0x7c) & 0x1f);
          lVar23 = *(long *)(lVar36 + 0x70);
          pbVar31 = (byte *)(lVar23 + (ulong)((uint)uVar33 & (uVar16 ^ 0xffffffff)) * 4);
          uVar13 = (ulong)pbVar31[1];
          uVar14 = (uint)uVar15;
          __src = pbVar25;
          if (uVar14 < pbVar31[1]) {
            lVar26 = 0;
            uVar35 = uVar35 & 0xffffffff;
            pbVar12 = pbVar25;
            do {
              if ((int)uVar35 == 0) goto LAB_023ca418;
              __src = pbVar12 + 1;
              uVar13 = uVar15 + lVar26;
              lVar26 = lVar26 + 8;
              uVar35 = (ulong)((int)uVar35 - 1);
              uVar33 = ((ulong)*pbVar12 << (uVar13 & 0x3f)) + uVar33;
              pbVar31 = (byte *)(lVar23 + (ulong)(~uVar16 & (uint)uVar33) * 4);
              uVar13 = (ulong)pbVar31[1];
              pbVar12 = __src;
            } while (uVar15 + lVar26 < uVar13);
            uVar15 = (ulong)(uVar14 + (int)lVar26);
          }
          uVar34 = (uint)uVar35;
          uVar14 = (uint)uVar15;
          bVar5 = *pbVar31;
          uVar7 = *(ushort *)(pbVar31 + 2);
          if (bVar5 < 0x10) {
            uVar18 = (uint)uVar13;
            uVar16 = -1 << (ulong)(uVar18 + bVar5 & 0x1f);
            pbVar25 = (byte *)(lVar23 + (ulong)((((uint)uVar33 & (uVar16 ^ 0xffffffff)) >>
                                                (ulong)(uVar18 & 0x1f)) + (uint)uVar7) * 4);
            bVar6 = pbVar25[1];
            pbVar31 = __src;
            if (uVar14 < uVar18 + bVar6) {
              lVar26 = 0;
              uVar35 = uVar35 & 0xffffffff;
              pbVar12 = __src;
              do {
                pbVar25 = __src;
                if ((int)uVar35 == 0) goto LAB_023ca418;
                pbVar31 = pbVar12 + 1;
                uVar30 = uVar15 + lVar26;
                lVar26 = lVar26 + 8;
                uVar35 = (ulong)((int)uVar35 - 1);
                uVar33 = ((ulong)*pbVar12 << (uVar30 & 0x3f)) + uVar33;
                pbVar25 = (byte *)(lVar23 + (ulong)((((uint)uVar33 & ~uVar16) >>
                                                    (ulong)(uVar18 & 0x1f)) + (uint)uVar7) * 4);
                bVar6 = pbVar25[1];
                pbVar12 = pbVar31;
              } while (uVar15 + lVar26 < (ulong)(uVar18 + bVar6));
              uVar14 = uVar14 + (int)lVar26;
            }
            uVar7 = *(ushort *)(pbVar25 + 2);
            uVar33 = uVar33 >> (uVar13 & 0x3f);
            bVar5 = *pbVar25;
            uVar14 = uVar14 - uVar18;
            iVar10 = *(int *)(lVar36 + 0x1bec) + uVar18;
            *(int *)(lVar36 + 0x1bec) = iVar10;
            uVar13 = (ulong)bVar6;
            __src = pbVar31;
          }
          else {
            iVar10 = *(int *)(lVar36 + 0x1bec);
          }
          uVar33 = uVar33 >> (uVar13 & 0x3f);
          uVar15 = (ulong)(uVar14 - (int)uVar13);
          *(int *)(lVar36 + 0x1bec) = iVar10 + (int)uVar13;
          if ((bVar5 >> 6 & 1) != 0) {
            pcVar20 = "invalid distance code";
            break;
          }
          uVar16 = bVar5 & 0xf;
          *(uint *)(lVar36 + 0x60) = (uint)uVar7;
          *(uint *)(lVar36 + 100) = uVar16;
          *(undefined4 *)(lVar36 + 8) = 0x3f4b;
          if ((bVar5 & 0xf) != 0) {
LAB_023ca1e0:
            uVar34 = (uint)uVar35;
            uVar14 = (uint)uVar15;
            if (uVar14 < uVar16) {
              uVar35 = uVar35 & 0xffffffff;
              pbVar31 = __src;
              do {
                pbVar25 = __src;
                if ((int)uVar35 == 0) goto LAB_023ca418;
                pbVar25 = pbVar31 + 1;
                uVar35 = (ulong)((int)uVar35 - 1);
                uVar13 = uVar15 & 0x3f;
                uVar18 = (int)uVar15 + 8;
                uVar15 = (ulong)uVar18;
                uVar33 = ((ulong)*pbVar31 << uVar13) + uVar33;
                pbVar31 = pbVar25;
              } while (uVar18 < uVar16);
            }
            else {
              uVar35 = uVar35 & 0xffffffff;
              pbVar25 = __src;
              uVar18 = uVar14;
            }
            uVar15 = (ulong)(uVar18 - uVar16);
            uVar14 = (uint)uVar33;
            uVar33 = uVar33 >> ((ulong)uVar16 & 0x3f);
            *(uint *)(lVar36 + 0x60) =
                 *(int *)(lVar36 + 0x60) + (uVar14 & (-1 << (ulong)(uVar16 & 0x1f) ^ 0xffffffffU));
            *(uint *)(lVar36 + 0x1bec) = *(int *)(lVar36 + 0x1bec) + uVar16;
            __src = pbVar25;
          }
LAB_023ca264:
          *(undefined4 *)(lVar36 + 8) = 0x3f4c;
switchD_023c8e24_caseD_3f4c:
          uVar14 = (uint)uVar15;
          uVar16 = (uint)uVar35;
          if (uVar38 != 0) {
            uVar14 = *(uint *)(lVar36 + 0x60);
            if (uVar37 - uVar38 < uVar14) {
              uVar14 = uVar14 - (uVar37 - uVar38);
              if ((*(uint *)(lVar36 + 0x40) < uVar14) && (*(int *)(lVar36 + 0x1be8) != 0)) {
                pcVar20 = "invalid distance too far back";
                break;
              }
              uVar18 = *(uint *)(lVar36 + 0x44);
              uVar16 = uVar14 - uVar18;
              if (uVar14 < uVar18 || uVar16 == 0) {
                uVar18 = uVar18 - uVar14;
              }
              else {
                uVar18 = *(int *)(lVar36 + 0x3c) - uVar16;
                uVar14 = uVar16;
              }
              uVar16 = *(uint *)(lVar36 + 0x5c);
              puVar21 = (undefined1 *)(*(long *)(lVar36 + 0x48) + (ulong)uVar18);
              if (uVar16 <= uVar14) {
                uVar14 = uVar16;
              }
            }
            else {
              uVar16 = *(uint *)(lVar36 + 0x5c);
              puVar21 = __dest + -(ulong)uVar14;
              uVar14 = uVar16;
            }
            if (uVar38 <= uVar14) {
              uVar14 = uVar38;
            }
            *(uint *)(lVar36 + 0x5c) = uVar16 - uVar14;
            puVar32 = __dest;
            uVar16 = uVar14;
            do {
              uVar16 = uVar16 - 1;
              __dest = puVar32 + 1;
              *puVar32 = *puVar21;
              puVar21 = puVar21 + 1;
              puVar32 = __dest;
            } while (uVar16 != 0);
            uVar38 = uVar38 - uVar14;
            if (*(int *)(lVar36 + 0x5c) == 0) {
              uVar19 = 0x3f48;
              goto LAB_023ca3d8;
            }
            goto LAB_023ca3dc;
          }
          goto LAB_023ca430;
        }
        uVar19 = 0x3f4d;
        goto LAB_023ca3d8;
      }
      param_1[3] = (long)__dest;
      *(uint *)(param_1 + 4) = uVar38;
      *param_1 = (long)pbVar25;
      *(uint *)(param_1 + 1) = uVar34;
      *(ulong *)(lVar36 + 0x50) = uVar33;
      *(uint *)(lVar36 + 0x58) = uVar14;
      FUN_023cf290(param_1,uVar37);
      __dest = (undefined1 *)param_1[3];
      uVar38 = *(uint *)(param_1 + 4);
      __src = (byte *)*param_1;
      uVar35 = (ulong)*(uint *)(param_1 + 1);
      uVar33 = *(ulong *)(lVar36 + 0x50);
      uVar15 = (ulong)*(uint *)(lVar36 + 0x58);
      if (*(int *)(lVar36 + 8) == 0x3f3f) {
        *(undefined4 *)(lVar36 + 0x1bec) = 0xffffffff;
      }
      goto LAB_023ca3dc;
    case 0x3f49:
      uVar16 = *(uint *)(lVar36 + 100);
      if (uVar16 == 0) goto LAB_023ca06c;
      goto LAB_023c8ef4;
    case 0x3f4a:
      goto switchD_023c8e24_caseD_3f4a;
    case 0x3f4b:
      uVar16 = *(uint *)(lVar36 + 100);
      if (uVar16 != 0) goto LAB_023ca1e0;
      goto LAB_023ca264;
    case 0x3f4c:
      goto switchD_023c8e24_caseD_3f4c;
    case 0x3f4d:
      if (uVar38 != 0) {
        uVar19 = 0x3f48;
        uVar38 = uVar38 - 1;
        *__dest = (char)*(undefined4 *)(lVar36 + 0x5c);
        __dest = __dest + 1;
        goto LAB_023c8ee4;
      }
      goto LAB_023ca430;
    case 0x3f4e:
      uVar18 = *(uint *)(lVar36 + 0x10);
      if (uVar18 != 0) {
        if (uVar14 < 0x20) {
          lVar23 = 0;
          do {
            if ((int)uVar35 == 0) goto LAB_023ca42c;
            __src = pbVar25 + 1;
            uVar13 = uVar15 + lVar23;
            lVar23 = lVar23 + 8;
            uVar35 = (ulong)((int)uVar35 - 1);
            uVar33 = ((ulong)*pbVar25 << (uVar13 & 0x3f)) + uVar33;
            pbVar25 = __src;
          } while ((uVar15 + lVar23) - 8 < 0x18);
          uVar15 = (ulong)(uVar14 + (int)lVar23);
        }
        uVar13 = (ulong)(uVar37 - uVar38);
        lVar23 = *(long *)(lVar36 + 0x28);
        param_1[5] = param_1[5] + uVar13;
        uVar14 = uVar18 & 4;
        *(ulong *)(lVar36 + 0x28) = lVar23 + uVar13;
        if (((uVar18 >> 2 & 1) != 0) && (uVar37 != uVar38)) {
          if (*(int *)(lVar36 + 0x18) == 0) {
            lVar23 = FUN_023caab4(*(undefined8 *)(lVar36 + 0x20),(long)__dest - uVar13);
          }
          else {
            lVar23 = FUN_023cfa60();
          }
          uVar18 = *(uint *)(lVar36 + 0x10);
          uVar14 = uVar18 & 4;
          *(long *)(lVar36 + 0x20) = lVar23;
          param_1[0xc] = lVar23;
        }
        uVar37 = uVar38;
        if (uVar14 != 0) {
          uVar14 = ((uint)uVar33 & 0xff00ff00) >> 8 | ((uint)uVar33 & 0xff00ff) << 8;
          uVar13 = (ulong)(uVar14 >> 0x10 | uVar14 << 0x10);
          if (*(int *)(lVar36 + 0x18) != 0) {
            uVar13 = uVar33;
          }
          if (uVar13 != *(ulong *)(lVar36 + 0x20)) {
            pcVar20 = "incorrect data check";
            break;
          }
        }
        uVar33 = 0;
        uVar15 = 0;
      }
      *(undefined4 *)(lVar36 + 8) = 0x3f4f;
      goto LAB_023c9dd8;
    case 0x3f4f:
      uVar18 = *(uint *)(lVar36 + 0x10);
LAB_023c9dd8:
      uVar14 = (uint)uVar15;
      uVar16 = (uint)uVar35;
      if ((uVar18 != 0) && (*(int *)(lVar36 + 0x18) != 0)) {
        if (uVar14 < 0x20) {
          lVar23 = 0;
          pbVar25 = __src;
          do {
            if ((int)uVar35 == 0) goto LAB_023ca42c;
            __src = pbVar25 + 1;
            uVar13 = uVar15 + lVar23;
            lVar23 = lVar23 + 8;
            uVar35 = (ulong)((int)uVar35 - 1);
            uVar33 = ((ulong)*pbVar25 << (uVar13 & 0x3f)) + uVar33;
            pbVar25 = __src;
          } while ((uVar15 + lVar23) - 8 < 0x18);
          uVar15 = (ulong)(uVar14 + (int)lVar23);
        }
        uVar16 = (uint)uVar35;
        if (((uVar18 >> 2 & 1) != 0) && (uVar33 != *(uint *)(lVar36 + 0x28))) {
          pcVar20 = "incorrect length check";
          break;
        }
        uVar33 = 0;
        uVar14 = 0;
      }
      *(undefined4 *)(lVar36 + 8) = 0x3f50;
    case 0x3f50:
      pbVar25 = __src;
      iVar27 = 1;
switchD_023c8e24_caseD_3f51:
      iVar10 = *(int *)(lVar36 + 0x3c);
      param_1[3] = (long)__dest;
      *(uint *)(param_1 + 4) = uVar38;
      *param_1 = (long)pbVar25;
      *(uint *)(param_1 + 1) = uVar16;
      *(ulong *)(lVar36 + 0x50) = uVar33;
      *(uint *)(lVar36 + 0x58) = uVar14;
      if ((iVar10 != 0) ||
         (((uVar37 != uVar38 && (*(uint *)(lVar36 + 8) < 0x3f51)) &&
          ((param_2 != 4 || (*(uint *)(lVar36 + 8) < 0x3f4e)))))) {
        iVar10 = FUN_023ca624(param_1,__dest,uVar37 - uVar38);
        if (iVar10 != 0) {
          *(undefined4 *)(lVar36 + 8) = 0x3f52;
switchD_023c8e24_caseD_3f52:
          return -4;
        }
        uVar16 = *(uint *)(param_1 + 1);
        uVar38 = *(uint *)(param_1 + 4);
      }
      uVar15 = (ulong)(uVar37 - uVar38);
      param_1[2] = param_1[2] + (ulong)(uVar4 - uVar16);
      lVar22 = *(long *)(lVar36 + 0x28);
      param_1[5] = param_1[5] + uVar15;
      *(ulong *)(lVar36 + 0x28) = lVar22 + uVar15;
      if (((*(byte *)(lVar36 + 0x10) >> 2 & 1) != 0) && (uVar37 != uVar38)) {
        if (*(int *)(lVar36 + 0x18) == 0) {
          lVar22 = FUN_023caab4(*(undefined8 *)(lVar36 + 0x20),param_1[3] - uVar15);
        }
        else {
          lVar22 = FUN_023cfa60();
        }
        *(long *)(lVar36 + 0x20) = lVar22;
        param_1[0xc] = lVar22;
      }
      iVar28 = *(int *)(lVar36 + 8);
      iVar10 = 0x100;
      if (iVar28 != 0x3f42 && iVar28 != 0x3f47) {
        iVar10 = 0;
      }
      *(uint *)(param_1 + 0xb) =
           *(int *)(lVar36 + 0x58) + (uint)(*(int *)(lVar36 + 0xc) != 0) * 0x40 +
           (uint)(iVar28 == 0x3f3f) * 0x80 + iVar10;
      iVar10 = -5;
      if ((uVar37 != uVar38 || uVar4 != uVar16) && param_2 != 4 || iVar27 != 0) {
        iVar10 = iVar27;
      }
      return iVar10;
    case 0x3f51:
      goto switchD_023c8e24_caseD_3f51;
    case 0x3f52:
      goto switchD_023c8e24_caseD_3f52;
    default:
      goto switchD_023c8e24_default;
    }
LAB_023ca3d0:
    param_1[6] = (long)pcVar20;
    uVar19 = 0x3f51;
LAB_023ca3d8:
    *(undefined4 *)(lVar36 + 8) = uVar19;
LAB_023ca3dc:
    iVar10 = *(int *)(lVar36 + 8);
  } while( true );
LAB_023ca484:
  uVar16 = 0;
  uVar14 = uVar14 + (int)lVar26;
  __src = pbVar25;
  goto LAB_023ca430;
LAB_023ca418:
  uVar14 = uVar14 + uVar34 * 8;
  uVar16 = 0;
  pbVar25 = pbVar25 + uVar34;
  iVar27 = local_74;
  goto switchD_023c8e24_caseD_3f51;
LAB_023ca438:
  uVar16 = 0;
  uVar14 = (uint)uVar15;
  iVar27 = local_74;
  goto switchD_023c8e24_caseD_3f51;
LAB_023ca450:
  uVar16 = 0;
  uVar14 = (uint)uVar15;
  iVar27 = local_74;
  goto switchD_023c8e24_caseD_3f51;
LAB_023ca42c:
  uVar16 = 0;
  uVar14 = uVar14 + (int)lVar23;
  __src = pbVar25;
LAB_023ca430:
  pbVar25 = __src;
  iVar27 = local_74;
  goto switchD_023c8e24_caseD_3f51;
}

