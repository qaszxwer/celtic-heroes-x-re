
void FUN_0266b1f4(long param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  if ((DAT_053c6576 & 1) == 0) {
    FUN_0234b264(&DAT_051d7920);
    FUN_0234b264(&DAT_051d78a8);
    FUN_0234b264(&DAT_051bf740);
    DAT_053c6576 = 1;
  }
  lVar3 = thunk_FUN_02388ee4(DAT_051bf740);
  uVar4 = FUN_026e266c(lVar3,param_2,param_3,0);
  if (lVar3 != 0) {
    lVar7 = *(long *)(lVar3 + 0x20);
    uVar4 = FUN_026cb5d0(uVar4,param_2,0);
    lVar2 = DAT_051d7920;
    if (lVar7 != 0) {
      lVar6 = *(long *)(lVar7 + 0x10);
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar6 != 0) {
        uVar1 = *(uint *)(lVar7 + 0x18);
        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)(lVar7 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
          uVar4 = thunk_FUN_0234c858();
        }
        else {
          uVar4 = FUN_03aa5c54(lVar7,uVar4,
                               *(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        lVar7 = *(long *)(lVar3 + 0x20);
        uVar4 = FUN_026cba90(uVar4,param_2,1);
        lVar2 = DAT_051d7920;
        if (lVar7 != 0) {
          lVar6 = *(long *)(lVar7 + 0x10);
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar6 != 0) {
            uVar1 = *(uint *)(lVar7 + 0x18);
            if (uVar1 < *(uint *)(lVar6 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
              uVar4 = thunk_FUN_0234c858();
            }
            else {
              uVar4 = FUN_03aa5c54(lVar7,uVar4,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70)
                                  );
            }
            lVar7 = *(long *)(lVar3 + 0x20);
            uVar4 = FUN_026cc1f8(uVar4,param_2,2);
            lVar2 = DAT_051d7920;
            if (lVar7 != 0) {
              lVar6 = *(long *)(lVar7 + 0x10);
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar6 != 0) {
                uVar1 = *(uint *)(lVar7 + 0x18);
                if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                  *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                  *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                  uVar4 = thunk_FUN_0234c858();
                }
                else {
                  uVar4 = FUN_03aa5c54(lVar7,uVar4,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
                lVar7 = *(long *)(lVar3 + 0x20);
                uVar4 = FUN_026cc960(uVar4,param_2,3);
                lVar2 = DAT_051d7920;
                if (lVar7 != 0) {
                  lVar6 = *(long *)(lVar7 + 0x10);
                  *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                  if (lVar6 != 0) {
                    uVar1 = *(uint *)(lVar7 + 0x18);
                    if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                      *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                      *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                      thunk_FUN_0234c858();
                    }
                    else {
                      FUN_03aa5c54(lVar7,uVar4,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70)
                                  );
                    }
                    lVar2 = DAT_051d78a8;
                    lVar7 = *(long *)(param_1 + 0x20);
                    if (lVar7 != 0) {
                      lVar6 = *(long *)(lVar7 + 0x10);
                      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                      if (lVar6 != 0) {
                        uVar1 = *(uint *)(lVar7 + 0x18);
                        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                          *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                          plVar5 = (long *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                          *plVar5 = lVar3;
                          thunk_FUN_0234c858(plVar5,lVar3);
                          return;
                        }
                        FUN_03aa5c54(lVar7,lVar3,
                                     *(undefined8 *)
                                      (*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                        return;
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

