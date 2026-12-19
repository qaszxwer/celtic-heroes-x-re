
undefined8 FUN_02481e84(ulong param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  
  puVar4 = PTR_DAT_05092f18;
  puVar3 = PTR_DAT_05092f10;
  puVar2 = PTR_DAT_05092f08;
  if ((DAT_053c536f & 1) == 0) {
    FUN_0234b264(PTR_DAT_05092f18);
    FUN_0234b264(PTR_DAT_05092ee0);
    FUN_0234b264(PTR_DAT_05092f20);
    FUN_0234b264(PTR_DAT_05092f28);
    FUN_0234b264(PTR_DAT_05092f10);
    FUN_0234b264(PTR_DAT_05092f08);
    FUN_0234b264(PTR_DAT_05092f30);
    FUN_0234b264(PTR_DAT_05092f38);
    FUN_0234b264(PTR_DAT_05092f40);
    FUN_0234b264(PTR_DAT_05092f48);
    FUN_0234b264(PTR_DAT_05092f50);
    DAT_053c536f = 1;
  }
  lVar5 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
  FUN_03aa53ec(lVar5,*(undefined8 *)puVar3);
  lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
  FUN_03eadb68(lVar6,0);
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)PTR_DAT_05092f48;
    thunk_FUN_0234c858();
    puVar2 = PTR_DAT_05092f20;
    if (lVar5 != 0) {
      lVar10 = *(long *)(lVar5 + 0x10);
      lVar12 = *(long *)PTR_DAT_05092f20;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar10 != 0) {
        uVar1 = *(uint *)(lVar5 + 0x18);
        if (uVar1 < *(uint *)(lVar10 + 0x18)) {
          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
          plVar7 = (long *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
          *plVar7 = lVar6;
          thunk_FUN_0234c858(plVar7,lVar6);
        }
        else {
          FUN_03aa5c54(lVar5,lVar6,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
        }
        lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
        FUN_03eadb68(lVar6,0);
        if (lVar6 != 0) {
          *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)PTR_DAT_05092f50;
          thunk_FUN_0234c858();
          lVar10 = *(long *)(lVar5 + 0x10);
          lVar12 = *(long *)puVar2;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (lVar10 != 0) {
            uVar1 = *(uint *)(lVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar10 + 0x18)) {
              *(uint *)(lVar5 + 0x18) = uVar1 + 1;
              plVar7 = (long *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
              *plVar7 = lVar6;
              thunk_FUN_0234c858(plVar7,lVar6);
            }
            else {
              FUN_03aa5c54(lVar5,lVar6,
                           *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
            }
            lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
            FUN_03eadb68(lVar6,0);
            if ((param_1 & 1) == 0) {
              if (lVar6 == 0) goto LAB_02482184;
              puVar11 = (undefined8 *)PTR_DAT_05092f40;
            }
            else {
              if (lVar6 == 0) goto LAB_02482184;
              *(undefined8 *)(lVar6 + 0x28) = *(undefined8 *)PTR_DAT_05092f30;
              thunk_FUN_0234c858();
              puVar11 = (undefined8 *)PTR_DAT_05092f38;
            }
            *(undefined8 *)(lVar6 + 0x20) = *puVar11;
            thunk_FUN_0234c858();
            lVar10 = *(long *)(lVar5 + 0x10);
            lVar12 = *(long *)puVar2;
            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
            if (lVar10 != 0) {
              uVar1 = *(uint *)(lVar5 + 0x18);
              if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                plVar7 = (long *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                *plVar7 = lVar6;
                thunk_FUN_0234c858(plVar7,lVar6);
              }
              else {
                FUN_03aa5c54(lVar5,lVar6,
                             *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
              }
              puVar2 = PTR_DAT_05092ee0;
              uVar8 = FUN_03aa782c(lVar5,*(undefined8 *)PTR_DAT_05092f28);
              uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
              FUN_02481bc0(uVar9,uVar8,0);
              return uVar9;
            }
          }
        }
      }
    }
  }
LAB_02482184:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

