
undefined8 FUN_024824b0(ulong param_1)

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
  long lVar11;
  
  puVar4 = PTR_DAT_05092f18;
  puVar3 = PTR_DAT_05092f10;
  puVar2 = PTR_DAT_05092f08;
  if ((DAT_053c5371 & 1) == 0) {
    FUN_0234b264(PTR_DAT_05092f70);
    FUN_0234b264(PTR_DAT_05092f18);
    FUN_0234b264(PTR_DAT_05092ee0);
    FUN_0234b264(PTR_DAT_05092f20);
    FUN_0234b264(PTR_DAT_05092f28);
    FUN_0234b264(PTR_DAT_05092f10);
    FUN_0234b264(PTR_DAT_05092f08);
    FUN_0234b264(PTR_DAT_05092f78);
    FUN_0234b264(PTR_DAT_05092f30);
    FUN_0234b264(PTR_DAT_05092f38);
    FUN_0234b264(PTR_DAT_05092f40);
    FUN_0234b264(PTR_DAT_05092f80);
    DAT_053c5371 = 1;
  }
  lVar5 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
  FUN_03aa53ec(lVar5,*(undefined8 *)puVar3);
  lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
  FUN_03eadb68(lVar6,0);
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)PTR_DAT_05092f40;
    thunk_FUN_0234c858();
    puVar2 = PTR_DAT_05092f20;
    if (lVar5 != 0) {
      lVar10 = *(long *)(lVar5 + 0x10);
      lVar11 = *(long *)PTR_DAT_05092f20;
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
                       *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
        }
        lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
        FUN_03eadb68(lVar6,0);
        if (lVar6 != 0) {
          *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)PTR_DAT_05092f78;
          thunk_FUN_0234c858();
          lVar10 = *(long *)(lVar5 + 0x10);
          lVar11 = *(long *)puVar2;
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
                           *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
            }
            if ((param_1 & 1) == 0) {
              plVar7 = (long *)0x0;
LAB_024827f0:
              puVar2 = PTR_DAT_05092ee0;
              uVar8 = FUN_03aa782c(lVar5,*(undefined8 *)PTR_DAT_05092f28);
              uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
              FUN_02481bc0(uVar9,uVar8,plVar7);
              return uVar9;
            }
            lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
            FUN_03eadb68(lVar6,0);
            if (lVar6 != 0) {
              *(undefined8 *)(lVar6 + 0x28) = *(undefined8 *)PTR_DAT_05092f30;
              thunk_FUN_0234c858();
              *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)PTR_DAT_05092f38;
              thunk_FUN_0234c858();
              lVar10 = *(long *)(lVar5 + 0x10);
              lVar11 = *(long *)puVar2;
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
                               *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                }
                plVar7 = (long *)FUN_0234b34c(*(undefined8 *)PTR_DAT_05092f70,1);
                lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
                FUN_03eadb68(lVar6,0);
                if (lVar6 != 0) {
                  *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)PTR_DAT_05092f80;
                  thunk_FUN_0234c858((undefined8 *)(lVar6 + 0x18));
                  *(undefined1 *)(lVar6 + 0x13) = 0;
                  *(undefined2 *)(lVar6 + 0x10) = 0x101;
                  if (plVar7 != (long *)0x0) {
                    lVar10 = thunk_FUN_02388de8(lVar6,*(undefined8 *)(*plVar7 + 0x40));
                    if (lVar10 == 0) {
                      uVar8 = thunk_FUN_02396fac();
                    /* WARNING: Subroutine does not return */
                      FUN_0234b3cc(uVar8,0);
                    }
                    if ((int)plVar7[3] == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0234b520();
                    }
                    plVar7[4] = lVar6;
                    thunk_FUN_0234c858(plVar7 + 4,lVar6);
                    goto LAB_024827f0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

