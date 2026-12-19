
void ProcessDecksInfoReply(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long unaff_x19;
  int unaff_w20;
  undefined8 uVar11;
  undefined8 *unaff_x28;
  long *unaff_x29;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  do {
    if (*(int *)(param_1 + 0x18) <= unaff_w20) {
      return;
    }
    lVar6 = FUN_03aa5984(param_1,unaff_w20,*unaff_x28);
    if (lVar6 == 0) goto LAB_024fceb0;
    if (*(int *)(lVar6 + 0x10) == 2) {
      uVar11 = *(undefined8 *)(unaff_x19 + 0x10);
      uVar12 = *(undefined4 *)(unaff_x19 + 0x48);
      uVar13 = *(undefined4 *)(unaff_x19 + 0x4c);
      uVar14 = *(undefined4 *)(unaff_x19 + 0x50);
      uVar15 = *(undefined4 *)(unaff_x19 + 0x54);
      uVar1 = *(undefined4 *)(unaff_x19 + 0x58);
      uVar2 = *(undefined4 *)(unaff_x19 + 0x5c);
      uVar3 = *(undefined8 *)(unaff_x19 + 0x38);
      uVar4 = *(undefined8 *)(unaff_x19 + 0x40);
      uVar7 = thunk_FUN_02388ee4(*(undefined8 *)PTR_DAT_050974b8);
      FUN_02521900(uVar12,uVar13,uVar14,uVar15,uVar7,uVar11,lVar6,uVar1,uVar2,uVar3,uVar4,uVar4);
      lVar6 = *(long *)(unaff_x19 + 0x30);
      if (lVar6 == 0) {
LAB_024fceb0:
                    /* WARNING: Subroutine does not return */
        FUN_0234b518();
      }
      lVar8 = *(long *)(lVar6 + 0x10);
      lVar10 = *unaff_x29;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (lVar8 == 0) goto LAB_024fceb0;
      uVar5 = *(uint *)(lVar6 + 0x18);
      if (uVar5 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar5 + 1;
        puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar5 * 8 + 0x20);
        *puVar9 = uVar7;
        thunk_DrawStatusPanel(puVar9,uVar7);
      }
      else {
        FUN_03aa5c54(lVar6,uVar7,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70))
        ;
      }
    }
    unaff_w20 = unaff_w20 + 1;
    if ((*(long *)(unaff_x19 + 0x18) == 0) ||
       (param_1 = *(long *)(*(long *)(unaff_x19 + 0x18) + 0x58), param_1 == 0)) goto LAB_024fceb0;
  } while( true );
}

