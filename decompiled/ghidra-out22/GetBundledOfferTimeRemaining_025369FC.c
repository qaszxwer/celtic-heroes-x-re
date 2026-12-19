
void GetBundledOfferTimeRemaining(long param_1,undefined8 param_2,long param_3)

{
  undefined1 in_ZR;
  undefined8 *puVar1;
  long lVar2;
  long in_x9;
  ulong uVar3;
  int *in_x10;
  int *piVar4;
  long unaff_x19;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long *unaff_x23;
  long *unaff_x24;
  
  while (!(bool)in_ZR) {
    if (*(long *)(in_x10 + 2) == param_3) {
      puVar1 = (undefined8 *)(param_1 + (long)(in_x10[4] + 0x14) * 0x10 + 0x138);
      goto LAB_02536a24;
    }
    in_x9 = in_x9 + -1;
    in_x10 = in_x10 + 4;
    in_ZR = in_x9 == 0;
  }
  puVar1 = (undefined8 *)FUN_02385950();
LAB_02536a24:
  (*(code *)*puVar1)();
  lVar2 = *unaff_x23;
  plVar5 = *(long **)(unaff_x19 + 0x28);
  if (*(int *)(lVar2 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar2 = *unaff_x23;
  }
  puVar1 = *(undefined8 **)(lVar2 + 0xb8);
  lVar6 = puVar1[0x2d];
  if (lVar6 == 0) {
    if (*(int *)(lVar2 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
      puVar1 = *(undefined8 **)(*unaff_x23 + 0xb8);
    }
    uVar7 = *puVar1;
    lVar6 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_050955a0);
    FUN_033FC274(lVar6,uVar7,*(undefined8 *)PTR_DAT_05098c90,0);
    lVar2 = *(long *)(*unaff_x23 + 0xb8);
    *(long *)(lVar2 + 0x168) = lVar6;
    thunk_DrawStatusPanel(lVar2 + 0x168,lVar6);
  }
  if (plVar5 != (long *)0x0) {
    lVar2 = *plVar5;
    uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
    if (uVar3 != 0) {
      piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar4 + -2) == *unaff_x24) {
          puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 0x10) * 0x10 + 0x138);
          goto LAB_02536b08;
        }
        uVar3 = uVar3 - 1;
        piVar4 = piVar4 + 4;
      } while (uVar3 != 0);
    }
    puVar1 = (undefined8 *)FUN_02385950(plVar5,*unaff_x24,0x10);
LAB_02536b08:
    (*(code *)*puVar1)(plVar5,lVar6,puVar1[1]);
    lVar2 = *unaff_x23;
    plVar5 = *(long **)(unaff_x19 + 0x28);
    if (*(int *)(lVar2 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
      lVar2 = *unaff_x23;
    }
    puVar1 = *(undefined8 **)(lVar2 + 0xb8);
    lVar6 = puVar1[0x2e];
    if (lVar6 == 0) {
      if (*(int *)(lVar2 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
        puVar1 = *(undefined8 **)(*unaff_x23 + 0xb8);
      }
      uVar7 = *puVar1;
      lVar6 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_050955a0);
      FUN_033FC274(lVar6,uVar7,*(undefined8 *)PTR_DAT_05098c98,0);
      lVar2 = *(long *)(*unaff_x23 + 0xb8);
      *(long *)(lVar2 + 0x170) = lVar6;
      thunk_DrawStatusPanel(lVar2 + 0x170,lVar6);
    }
    if (plVar5 != (long *)0x0) {
      lVar2 = *plVar5;
      uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
      if (uVar3 != 0) {
        piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar4 + -2) == *unaff_x24) {
            puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 0x1a) * 0x10 + 0x138);
            goto LAB_02536bec;
          }
          uVar3 = uVar3 - 1;
          piVar4 = piVar4 + 4;
        } while (uVar3 != 0);
      }
      puVar1 = (undefined8 *)FUN_02385950(plVar5,*unaff_x24,0x1a);
LAB_02536bec:
      (*(code *)*puVar1)(plVar5,lVar6,puVar1[1]);
      lVar2 = *unaff_x23;
      plVar5 = *(long **)(unaff_x19 + 0x28);
      if (*(int *)(lVar2 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
        lVar2 = *unaff_x23;
      }
      puVar1 = *(undefined8 **)(lVar2 + 0xb8);
      lVar6 = puVar1[0x2f];
      if (lVar6 == 0) {
        if (*(int *)(lVar2 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
          puVar1 = *(undefined8 **)(*unaff_x23 + 0xb8);
        }
        uVar7 = *puVar1;
        lVar6 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_050955a0);
        FUN_033FC274(lVar6,uVar7,*(undefined8 *)PTR_DAT_05098ca0,0);
        lVar2 = *(long *)(*unaff_x23 + 0xb8);
        *(long *)(lVar2 + 0x178) = lVar6;
        thunk_DrawStatusPanel(lVar2 + 0x178,lVar6);
      }
      if (plVar5 != (long *)0x0) {
        lVar2 = *plVar5;
        uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
        if (uVar3 != 0) {
          piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
          do {
            if (*(long *)(piVar4 + -2) == *unaff_x24) {
              puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 0x16) * 0x10 + 0x138);
              goto LAB_02536cd0;
            }
            uVar3 = uVar3 - 1;
            piVar4 = piVar4 + 4;
          } while (uVar3 != 0);
        }
        puVar1 = (undefined8 *)FUN_02385950(plVar5,*unaff_x24,0x16);
LAB_02536cd0:
        (*(code *)*puVar1)(plVar5,lVar6,puVar1[1]);
        lVar2 = *unaff_x23;
        plVar5 = *(long **)(unaff_x19 + 0x28);
        if (*(int *)(lVar2 + 0xe4) == 0) {
          thunk_FUN_023AB0D0();
          lVar2 = *unaff_x23;
        }
        puVar1 = *(undefined8 **)(lVar2 + 0xb8);
        lVar6 = puVar1[0x30];
        if (lVar6 == 0) {
          if (*(int *)(lVar2 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
            puVar1 = *(undefined8 **)(*unaff_x23 + 0xb8);
          }
          uVar7 = *puVar1;
          lVar6 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05098b98);
          FUN_03403D94(lVar6,uVar7,*(undefined8 *)PTR_DAT_05098ca8,0);
          lVar2 = *(long *)(*unaff_x23 + 0xb8);
          *(long *)(lVar2 + 0x180) = lVar6;
          thunk_DrawStatusPanel(lVar2 + 0x180,lVar6);
        }
        if (plVar5 != (long *)0x0) {
          lVar2 = *plVar5;
          uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
          if (uVar3 != 0) {
            piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
            do {
              if (*(long *)(piVar4 + -2) == *unaff_x24) {
                puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 0x1c) * 0x10 + 0x138);
                goto LAB_02536db4;
              }
              uVar3 = uVar3 - 1;
              piVar4 = piVar4 + 4;
            } while (uVar3 != 0);
          }
          puVar1 = (undefined8 *)FUN_02385950(plVar5,*unaff_x24,0x1c);
LAB_02536db4:
          (*(code *)*puVar1)(plVar5,lVar6,puVar1[1]);
          lVar2 = *unaff_x23;
          plVar5 = *(long **)(unaff_x19 + 0x28);
          if (*(int *)(lVar2 + 0xe4) == 0) {
            thunk_FUN_023AB0D0();
            lVar2 = *unaff_x23;
          }
          puVar1 = *(undefined8 **)(lVar2 + 0xb8);
          lVar6 = puVar1[0x31];
          if (lVar6 == 0) {
            if (*(int *)(lVar2 + 0xe4) == 0) {
              thunk_FUN_023AB0D0();
              puVar1 = *(undefined8 **)(*unaff_x23 + 0xb8);
            }
            uVar7 = *puVar1;
            lVar6 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05098b98);
            FUN_03403D94(lVar6,uVar7,*(undefined8 *)PTR_DAT_05098cb0,0);
            lVar2 = *(long *)(*unaff_x23 + 0xb8);
            *(long *)(lVar2 + 0x188) = lVar6;
            thunk_DrawStatusPanel(lVar2 + 0x188,lVar6);
          }
          if (plVar5 != (long *)0x0) {
            lVar2 = *plVar5;
            uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
            if (uVar3 != 0) {
              piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
              do {
                if (*(long *)(piVar4 + -2) == *unaff_x24) {
                  puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 0x18) * 0x10 + 0x138);
                  goto LAB_02536e98;
                }
                uVar3 = uVar3 - 1;
                piVar4 = piVar4 + 4;
              } while (uVar3 != 0);
            }
            puVar1 = (undefined8 *)FUN_02385950(plVar5,*unaff_x24,0x18);
LAB_02536e98:
                    /* WARNING: Could not recover jumptable at 0x02536eb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)*puVar1)(plVar5,lVar6,puVar1[1]);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

