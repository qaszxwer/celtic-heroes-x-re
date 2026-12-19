
void FUN_02544178(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  
  puVar1 = PTR_DAT_05099200;
  if ((DAT_053c5b66 & 1) == 0) {
    FUN_0234b264(PTR_DAT_05098450);
    FUN_0234b264(PTR_DAT_050947b8);
    FUN_0234b264(PTR_DAT_05098478);
    FUN_0234b264(PTR_DAT_05099208);
    FUN_0234b264(PTR_DAT_05099210);
    FUN_0234b264(PTR_DAT_05099218);
    FUN_0234b264(PTR_DAT_05099220);
    FUN_0234b264(PTR_DAT_05099228);
    FUN_0234b264(PTR_DAT_05099230);
    FUN_0234b264(PTR_DAT_05099238);
    FUN_0234b264(PTR_DAT_05099240);
    FUN_0234b264(PTR_DAT_05099200);
    DAT_053c5b66 = 1;
  }
  lVar3 = *(long *)puVar1;
  plVar8 = *(long **)(param_1 + 0x20);
  if (*(int *)(lVar3 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
    lVar3 = *(long *)puVar1;
  }
  puVar5 = *(undefined8 **)(lVar3 + 0xb8);
  lVar9 = puVar5[1];
  if (lVar9 == 0) {
    if (*(int *)(lVar3 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
      puVar5 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar10 = *puVar5;
    lVar9 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05098450);
    FUN_033fc274(lVar9,uVar10,*(undefined8 *)PTR_DAT_05099210,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar4 = lVar9;
    thunk_DrawStatusPanel(plVar4,lVar9);
  }
  puVar2 = PTR_DAT_05099208;
  if (plVar8 != (long *)0x0) {
    lVar3 = *plVar8;
    uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_05099208) {
          puVar5 = (undefined8 *)(lVar3 + (long)(*piVar7 + 0xc) * 0x10 + 0x138);
          goto LAB_02544310;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)FUN_02385950(plVar8,*(long *)PTR_DAT_05099208,0xc);
LAB_02544310:
    (*(code *)*puVar5)(plVar8,lVar9,puVar5[1]);
    lVar3 = *(long *)puVar1;
    plVar8 = *(long **)(param_1 + 0x20);
    if (*(int *)(lVar3 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
      lVar3 = *(long *)puVar1;
    }
    puVar5 = *(undefined8 **)(lVar3 + 0xb8);
    lVar9 = puVar5[2];
    if (lVar9 == 0) {
      if (*(int *)(lVar3 + 0xe4) == 0) {
        thunk_FUN_023ab0d0();
        puVar5 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
      }
      uVar10 = *puVar5;
      lVar9 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05098450);
      FUN_033fc274(lVar9,uVar10,*(undefined8 *)PTR_DAT_05099218,0);
      plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
      *plVar4 = lVar9;
      thunk_DrawStatusPanel(plVar4,lVar9);
    }
    if (plVar8 != (long *)0x0) {
      lVar3 = *plVar8;
      uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar3 + (long)(*piVar7 + 4) * 0x10 + 0x138);
            goto LAB_025443f0;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar5 = (undefined8 *)FUN_02385950(plVar8,*(long *)puVar2,4);
LAB_025443f0:
      (*(code *)*puVar5)(plVar8,lVar9,puVar5[1]);
      lVar3 = *(long *)puVar1;
      plVar8 = *(long **)(param_1 + 0x20);
      if (*(int *)(lVar3 + 0xe4) == 0) {
        thunk_FUN_023ab0d0();
        lVar3 = *(long *)puVar1;
      }
      puVar5 = *(undefined8 **)(lVar3 + 0xb8);
      lVar9 = puVar5[3];
      if (lVar9 == 0) {
        if (*(int *)(lVar3 + 0xe4) == 0) {
          thunk_FUN_023ab0d0();
          puVar5 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
        }
        uVar10 = *puVar5;
        lVar9 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05098450);
        FUN_033fc274(lVar9,uVar10,*(undefined8 *)PTR_DAT_05099220,0);
        plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
        *plVar4 = lVar9;
        thunk_DrawStatusPanel(plVar4,lVar9);
      }
      if (plVar8 != (long *)0x0) {
        lVar3 = *plVar8;
        uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
              puVar5 = (undefined8 *)(lVar3 + (long)(*piVar7 + 8) * 0x10 + 0x138);
              goto LAB_025444d0;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar5 = (undefined8 *)FUN_02385950(plVar8,*(long *)puVar2,8);
LAB_025444d0:
        (*(code *)*puVar5)(plVar8,lVar9,puVar5[1]);
        lVar3 = *(long *)puVar1;
        plVar8 = *(long **)(param_1 + 0x20);
        if (*(int *)(lVar3 + 0xe4) == 0) {
          thunk_FUN_023ab0d0();
          lVar3 = *(long *)puVar1;
        }
        puVar5 = *(undefined8 **)(lVar3 + 0xb8);
        lVar9 = puVar5[4];
        if (lVar9 == 0) {
          if (*(int *)(lVar3 + 0xe4) == 0) {
            thunk_FUN_023ab0d0();
            puVar5 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
          }
          uVar10 = *puVar5;
          lVar9 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05098450);
          FUN_033fc274(lVar9,uVar10,*(undefined8 *)PTR_DAT_05099228,0);
          plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
          *plVar4 = lVar9;
          thunk_DrawStatusPanel(plVar4,lVar9);
        }
        if (plVar8 != (long *)0x0) {
          lVar3 = *plVar8;
          uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
                puVar5 = (undefined8 *)(lVar3 + (long)(*piVar7 + 6) * 0x10 + 0x138);
                goto LAB_025445b0;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar5 = (undefined8 *)FUN_02385950(plVar8,*(long *)puVar2,6);
LAB_025445b0:
          (*(code *)*puVar5)(plVar8,lVar9,puVar5[1]);
          lVar3 = *(long *)puVar1;
          plVar8 = *(long **)(param_1 + 0x20);
          if (*(int *)(lVar3 + 0xe4) == 0) {
            thunk_FUN_023ab0d0();
            lVar3 = *(long *)puVar1;
          }
          puVar5 = *(undefined8 **)(lVar3 + 0xb8);
          lVar9 = puVar5[5];
          if (lVar9 == 0) {
            if (*(int *)(lVar3 + 0xe4) == 0) {
              thunk_FUN_023ab0d0();
              puVar5 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
            }
            uVar10 = *puVar5;
            lVar9 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_050947b8);
            FUN_033fc274(lVar9,uVar10,*(undefined8 *)PTR_DAT_05099230,0);
            plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x28);
            *plVar4 = lVar9;
            thunk_DrawStatusPanel(plVar4,lVar9);
          }
          if (plVar8 != (long *)0x0) {
            lVar3 = *plVar8;
            uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
            if (uVar6 != 0) {
              piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
              do {
                if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
                  puVar5 = (undefined8 *)(lVar3 + (long)(*piVar7 + 2) * 0x10 + 0x138);
                  goto LAB_02544690;
                }
                uVar6 = uVar6 - 1;
                piVar7 = piVar7 + 4;
              } while (uVar6 != 0);
            }
            puVar5 = (undefined8 *)FUN_02385950(plVar8,*(long *)puVar2,2);
LAB_02544690:
            (*(code *)*puVar5)(plVar8,lVar9,puVar5[1]);
            lVar3 = *(long *)puVar1;
            plVar8 = *(long **)(param_1 + 0x20);
            if (*(int *)(lVar3 + 0xe4) == 0) {
              thunk_FUN_023ab0d0();
              lVar3 = *(long *)puVar1;
            }
            puVar5 = *(undefined8 **)(lVar3 + 0xb8);
            lVar9 = puVar5[6];
            if (lVar9 == 0) {
              if (*(int *)(lVar3 + 0xe4) == 0) {
                thunk_FUN_023ab0d0();
                puVar5 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
              }
              uVar10 = *puVar5;
              lVar9 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05098478);
              FUN_03403d94(lVar9,uVar10,*(undefined8 *)PTR_DAT_05099238,0);
              plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x30);
              *plVar4 = lVar9;
              thunk_DrawStatusPanel(plVar4,lVar9);
            }
            if (plVar8 != (long *)0x0) {
              lVar3 = *plVar8;
              uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
              if (uVar6 != 0) {
                piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
                    puVar5 = (undefined8 *)(lVar3 + (long)*piVar7 * 0x10 + 0x138);
                    goto LAB_0254476c;
                  }
                  uVar6 = uVar6 - 1;
                  piVar7 = piVar7 + 4;
                } while (uVar6 != 0);
              }
              puVar5 = (undefined8 *)FUN_02385950(plVar8,*(long *)puVar2,0);
LAB_0254476c:
              (*(code *)*puVar5)(plVar8,lVar9,puVar5[1]);
              lVar3 = *(long *)puVar1;
              plVar8 = *(long **)(param_1 + 0x20);
              if (*(int *)(lVar3 + 0xe4) == 0) {
                thunk_FUN_023ab0d0();
                lVar3 = *(long *)puVar1;
              }
              puVar5 = *(undefined8 **)(lVar3 + 0xb8);
              lVar9 = puVar5[7];
              if (lVar9 == 0) {
                if (*(int *)(lVar3 + 0xe4) == 0) {
                  thunk_FUN_023ab0d0();
                  puVar5 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
                }
                uVar10 = *puVar5;
                lVar9 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_05098450);
                FUN_033fc274(lVar9,uVar10,*(undefined8 *)PTR_DAT_05099240,0);
                plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
                *plVar4 = lVar9;
                thunk_DrawStatusPanel(plVar4,lVar9);
              }
              if (plVar8 != (long *)0x0) {
                lVar3 = *plVar8;
                uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
                if (uVar6 != 0) {
                  piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
                      puVar5 = (undefined8 *)(lVar3 + (long)(*piVar7 + 10) * 0x10 + 0x138);
                      goto LAB_0254484c;
                    }
                    uVar6 = uVar6 - 1;
                    piVar7 = piVar7 + 4;
                  } while (uVar6 != 0);
                }
                puVar5 = (undefined8 *)FUN_02385950(plVar8,*(long *)puVar2,10);
LAB_0254484c:
                    /* WARNING: Could not recover jumptable at 0x02544868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)*puVar5)(plVar8,lVar9,puVar5[1]);
                return;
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

