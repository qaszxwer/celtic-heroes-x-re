
void FUN_0244c858(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  byte local_34 [4];
  
  if ((DAT_053c5086 & 1) == 0) {
    FUN_0234b264(PTR_DAT_050912b0);
    FUN_0234b264(PTR_DAT_050912e0);
    FUN_0234b264(PTR_DAT_05091a28);
    FUN_0234b264(PTR_DAT_05091a30);
    FUN_0234b264(PTR_DAT_050915a0);
    FUN_0234b264(PTR_DAT_05091a38);
    FUN_0234b264(PTR_DAT_05091a40);
    FUN_0234b264(PTR_DAT_05091a48);
    FUN_0234b264(PTR_DAT_05091a50);
    FUN_0234b264(PTR_DAT_05091a58);
    DAT_053c5086 = 1;
  }
  puVar1 = PTR_DAT_050912b0;
  local_34[0] = 0;
  lVar5 = FUN_0244e3f4();
  if (lVar5 == 0) {
    uVar6 = *(undefined8 *)PTR_DAT_05091a50;
  }
  else {
    uVar6 = FUN_03ce4f40(*(undefined8 *)PTR_DAT_050915a0,lVar5,0);
  }
  lVar8 = *(long *)puVar1;
  lVar5 = *(long *)(lVar8 + 0x38);
  if (lVar5 == 0) {
    FUN_02385670(lVar8);
    lVar5 = *(long *)(lVar8 + 0x38);
  }
  lVar5 = *(long *)(lVar5 + 0x10);
  if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_02385614();
  }
  if (*(int *)(lVar5 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
  }
  puVar3 = PTR_DAT_05091a40;
  puVar2 = PTR_DAT_050912e0;
  lVar5 = *(long *)(*(long *)(lVar8 + 0x38) + 0x10);
  if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_02385614();
  }
  FUN_04aaf3c4(*(undefined8 *)puVar3,**(undefined8 **)(lVar5 + 0xb8),0);
  lVar5 = FUN_0234b34c(*(undefined8 *)puVar2,10);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234b518();
  }
  if (*(int *)(lVar5 + 0x18) != 0) {
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)PTR_DAT_05091a30;
    thunk_DrawStatusPanel();
    local_34[0] = FUN_0244e0b4();
    local_34[0] = local_34[0] & 1;
    if (*(int *)(*(long *)(PTR_DAT_050914b8 + 0x28) + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
    }
    uVar7 = FUN_03dded8c(local_34,0);
    uVar4 = FUN_0244e0b4();
    uVar7 = FUN_024471a8(uVar7,uVar4 & 1);
    if ((*(uint *)(lVar5 + 0x18) & 0xfffffffe) != 0) {
      *(undefined8 *)(lVar5 + 0x28) = uVar7;
      thunk_DrawStatusPanel((undefined8 *)(lVar5 + 0x28),uVar7);
      if (2 < *(uint *)(lVar5 + 0x18)) {
        *(undefined8 *)(lVar5 + 0x30) = *(undefined8 *)PTR_DAT_05091a38;
        thunk_DrawStatusPanel((undefined8 *)(lVar5 + 0x30));
        local_34[0] = FUN_0244c808();
        local_34[0] = local_34[0] & 1;
        uVar7 = FUN_03dded8c(local_34,0);
        uVar4 = FUN_0244c808();
        uVar7 = FUN_024471a8(uVar7,uVar4 & 1);
        if ((*(uint *)(lVar5 + 0x18) & 0xfffffffc) != 0) {
          *(undefined8 *)(lVar5 + 0x38) = uVar7;
          thunk_DrawStatusPanel((undefined8 *)(lVar5 + 0x38),uVar7);
          if (4 < *(uint *)(lVar5 + 0x18)) {
            *(undefined8 *)(lVar5 + 0x40) = *(undefined8 *)PTR_DAT_05091a28;
            thunk_DrawStatusPanel((undefined8 *)(lVar5 + 0x40));
            if (5 < *(uint *)(lVar5 + 0x18)) {
              *(undefined8 *)(lVar5 + 0x48) = uVar6;
              thunk_DrawStatusPanel((undefined8 *)(lVar5 + 0x48),uVar6);
              if (6 < *(uint *)(lVar5 + 0x18)) {
                *(undefined8 *)(lVar5 + 0x50) = *(undefined8 *)PTR_DAT_05091a58;
                thunk_DrawStatusPanel((undefined8 *)(lVar5 + 0x50));
                local_34[0] = *(byte *)(param_1 + 0x58);
                uVar6 = FUN_03dded8c(local_34,0);
                uVar6 = FUN_024471a8(uVar6,*(char *)(param_1 + 0x58) == '\0');
                if ((*(uint *)(lVar5 + 0x18) & 0xfffffff8) != 0) {
                  *(undefined8 *)(lVar5 + 0x58) = uVar6;
                  thunk_DrawStatusPanel((undefined8 *)(lVar5 + 0x58),uVar6);
                  if (8 < *(uint *)(lVar5 + 0x18)) {
                    *(undefined8 *)(lVar5 + 0x60) = *(undefined8 *)PTR_DAT_05091a48;
                    thunk_DrawStatusPanel((undefined8 *)(lVar5 + 0x60));
                    local_34[0] = *(byte *)(param_1 + 0x59);
                    uVar6 = FUN_03dded8c(local_34,0);
                    uVar6 = FUN_024471a8(uVar6,*(char *)(param_1 + 0x59) == '\0');
                    if (9 < *(uint *)(lVar5 + 0x18)) {
                      *(undefined8 *)(lVar5 + 0x68) = uVar6;
                      thunk_DrawStatusPanel();
                      uVar6 = FUN_03ce47e8(lVar5,0);
                      lVar8 = *(long *)puVar1;
                      lVar5 = *(long *)(lVar8 + 0x38);
                      if (lVar5 == 0) {
                        FUN_02385670(lVar8);
                        lVar5 = *(long *)(lVar8 + 0x38);
                      }
                      lVar5 = *(long *)(lVar5 + 0x10);
                      if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
                        lVar5 = FUN_02385614();
                      }
                      if (*(int *)(lVar5 + 0xe4) == 0) {
                        thunk_FUN_023ab0d0();
                      }
                      lVar5 = *(long *)(*(long *)(lVar8 + 0x38) + 0x10);
                      if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
                        lVar5 = FUN_02385614();
                      }
                      FUN_04aaf3c4(uVar6,**(undefined8 **)(lVar5 + 0xb8),0);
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
                    /* WARNING: Subroutine does not return */
  FUN_0234b520();
}

