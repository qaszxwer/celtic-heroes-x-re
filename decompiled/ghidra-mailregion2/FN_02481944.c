
void FUN_02481944(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_050912e0;
  if ((DAT_053c536c & 1) == 0) {
    FUN_0234b264(PTR_DAT_050912e0);
    FUN_0234b264(PTR_DAT_05092ed0);
    DAT_053c536c = 1;
  }
  lVar2 = FUN_0234b34c(*(undefined8 *)puVar1,0xd);
  if (*(int *)(*(long *)(PTR_DAT_050914b8 + 0x28) + 0xe4) == 0) {
    thunk_FUN_023ab0d0(*(long *)(PTR_DAT_050914b8 + 0x28));
  }
  uVar3 = FUN_03dded8c(param_1 + 0x10,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234b518();
  }
  if (*(int *)(lVar2 + 0x18) != 0) {
    *(undefined8 *)(lVar2 + 0x20) = uVar3;
    thunk_FUN_0234c858((undefined8 *)(lVar2 + 0x20),uVar3);
    puVar1 = PTR_DAT_05092ed0;
    if ((*(uint *)(lVar2 + 0x18) & 0xfffffffe) != 0) {
      *(undefined8 *)(lVar2 + 0x28) = *(undefined8 *)PTR_DAT_05092ed0;
      thunk_FUN_0234c858((undefined8 *)(lVar2 + 0x28));
      uVar3 = FUN_03dded8c(param_1 + 0x11,0);
      if (2 < *(uint *)(lVar2 + 0x18)) {
        *(undefined8 *)(lVar2 + 0x30) = uVar3;
        thunk_FUN_0234c858((undefined8 *)(lVar2 + 0x30),uVar3);
        if ((*(uint *)(lVar2 + 0x18) & 0xfffffffc) != 0) {
          *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)puVar1;
          thunk_FUN_0234c858((undefined8 *)(lVar2 + 0x38));
          uVar3 = FUN_03dded8c(param_1 + 0x12,0);
          if (4 < *(uint *)(lVar2 + 0x18)) {
            *(undefined8 *)(lVar2 + 0x40) = uVar3;
            thunk_FUN_0234c858((undefined8 *)(lVar2 + 0x40),uVar3);
            if (5 < *(uint *)(lVar2 + 0x18)) {
              *(undefined8 *)(lVar2 + 0x48) = *(undefined8 *)puVar1;
              thunk_FUN_0234c858((undefined8 *)(lVar2 + 0x48));
              uVar3 = FUN_03dded8c(param_1 + 0x13,0);
              if (6 < *(uint *)(lVar2 + 0x18)) {
                *(undefined8 *)(lVar2 + 0x50) = uVar3;
                thunk_FUN_0234c858((undefined8 *)(lVar2 + 0x50),uVar3);
                if ((*(uint *)(lVar2 + 0x18) & 0xfffffff8) != 0) {
                  *(undefined8 *)(lVar2 + 0x58) = *(undefined8 *)puVar1;
                  thunk_FUN_0234c858((undefined8 *)(lVar2 + 0x58));
                  if (8 < *(uint *)(lVar2 + 0x18)) {
                    *(undefined8 *)(lVar2 + 0x60) = *(undefined8 *)(param_1 + 0x18);
                    thunk_FUN_0234c858((undefined8 *)(lVar2 + 0x60));
                    if (9 < *(uint *)(lVar2 + 0x18)) {
                      *(undefined8 *)(lVar2 + 0x68) = *(undefined8 *)puVar1;
                      thunk_FUN_0234c858((undefined8 *)(lVar2 + 0x68));
                      if (10 < *(uint *)(lVar2 + 0x18)) {
                        *(undefined8 *)(lVar2 + 0x70) = *(undefined8 *)(param_1 + 0x20);
                        thunk_FUN_0234c858((undefined8 *)(lVar2 + 0x70));
                        if (0xb < *(uint *)(lVar2 + 0x18)) {
                          *(undefined8 *)(lVar2 + 0x78) = *(undefined8 *)puVar1;
                          thunk_FUN_0234c858((undefined8 *)(lVar2 + 0x78));
                          if (0xc < *(uint *)(lVar2 + 0x18)) {
                            *(undefined8 *)(lVar2 + 0x80) = *(undefined8 *)(param_1 + 0x28);
                            thunk_FUN_0234c858();
                            FUN_03ce47e8(lVar2,0);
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b520();
}

