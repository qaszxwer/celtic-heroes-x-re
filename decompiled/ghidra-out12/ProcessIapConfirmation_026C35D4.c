
long ProcessIapConfirmation(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  
  puVar2 = PTR_DAT_0509fab0;
  puVar4 = PTR_DAT_05095c60;
  puVar3 = PTR_DAT_05095c58;
  if ((DAT_053c654e & 1) == 0) {
    FUN_0234b264(PTR_DAT_0509fac8);
    FUN_0234b264(PTR_DAT_05095c50);
    FUN_0234b264(PTR_DAT_05095c58);
    FUN_0234b264(PTR_DAT_05095c60);
    FUN_0234b264(PTR_DAT_0509fae0);
    FUN_0234b264(PTR_DAT_0509fab8);
    FUN_0234b264(PTR_DAT_0509fab0);
    FUN_0234b264(PTR_DAT_050a01a8);
    DAT_053c654e = 1;
  }
  lVar6 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
  FUN_02704c64(lVar6,param_2,3,param_3,0,0,0);
  lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
  FUN_03adfc04(lVar7,*(undefined8 *)puVar3);
  puVar2 = PTR_DAT_05095c50;
  if (lVar7 != 0) {
    lVar10 = *(long *)(lVar7 + 0x10);
    lVar14 = *(long *)PTR_DAT_05095c50;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    puVar5 = PTR_DAT_0509fab8;
    if (lVar10 != 0) {
      uVar1 = *(uint *)(lVar7 + 0x18);
      if (uVar1 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar10 + (long)(int)uVar1 * 4 + 0x20) = 0x42540000;
      }
      else {
        FUN_03ae0498(0x42540000,lVar7,
                     *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
      }
      uVar8 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
      FUN_02700b24(uVar8,1,0x6f,1,lVar7,0);
      lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
      FUN_03adfc04(lVar7,*(undefined8 *)puVar3);
      if (lVar7 != 0) {
        lVar10 = *(long *)(lVar7 + 0x10);
        lVar14 = *(long *)puVar2;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar10 != 0) {
          uVar1 = *(uint *)(lVar7 + 0x18);
          if (uVar1 < *(uint *)(lVar10 + 0x18)) {
            *(uint *)(lVar7 + 0x18) = uVar1 + 1;
            *(undefined4 *)(lVar10 + (long)(int)uVar1 * 4 + 0x20) = 0;
          }
          else {
            FUN_03ae0498(0,lVar7,*(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70))
            ;
          }
          lVar10 = thunk_FUN_02388ee4(*(undefined8 *)puVar5);
          FUN_02700b24(lVar10,2,0x52,0,lVar7,0);
          puVar2 = PTR_DAT_0509fae0;
          if (lVar10 != 0) {
            *(undefined8 *)(lVar10 + 0x20) = *(undefined8 *)PTR_DAT_050a01a8;
            thunk_DrawStatusPanel();
            uVar9 = thunk_FUN_02388ee4(*(undefined8 *)puVar4);
            FUN_03adfc04(uVar9,*(undefined8 *)puVar3);
            lVar7 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
            FUN_0270385c(lVar7,4,1,0,uVar9,0);
            puVar3 = PTR_DAT_0509fac8;
            if ((lVar7 != 0) && (lVar14 = *(long *)(lVar7 + 0x38), lVar14 != 0)) {
              lVar11 = *(long *)(lVar14 + 0x10);
              lVar15 = *(long *)PTR_DAT_0509fac8;
              *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
              if (lVar11 != 0) {
                uVar1 = *(uint *)(lVar14 + 0x18);
                if (uVar1 < *(uint *)(lVar11 + 0x18)) {
                  *(uint *)(lVar14 + 0x18) = uVar1 + 1;
                  puVar12 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar12 = uVar8;
                  thunk_DrawStatusPanel(puVar12,uVar8);
                }
                else {
                  FUN_03aa5c54(lVar14,uVar8,
                               *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                }
                lVar14 = *(long *)(lVar7 + 0x38);
                if (lVar14 != 0) {
                  lVar11 = *(long *)(lVar14 + 0x10);
                  lVar15 = *(long *)puVar3;
                  *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
                  if (lVar11 != 0) {
                    uVar1 = *(uint *)(lVar14 + 0x18);
                    if (uVar1 < *(uint *)(lVar11 + 0x18)) {
                      *(uint *)(lVar14 + 0x18) = uVar1 + 1;
                      plVar13 = (long *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
                      *plVar13 = lVar10;
                      thunk_DrawStatusPanel(plVar13,lVar10);
                    }
                    else {
                      FUN_03aa5c54(lVar14,lVar10,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                    }
                    if (lVar6 != 0) {
                      *(long *)(lVar6 + 0x20) = lVar7;
                      thunk_DrawStatusPanel((long *)(lVar6 + 0x20),lVar7);
                      return lVar6;
                    }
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

