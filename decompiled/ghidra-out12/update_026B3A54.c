
void update(void)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  uint uVar9;
  long unaff_x19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  long unaff_x24;
  undefined8 *unaff_x25;
  
  FUN_03ae0498();
  uVar1 = *(uint *)(unaff_x24 + 0x18);
  iVar2 = *(int *)(unaff_x24 + 0x1c);
  lVar5 = *(long *)(unaff_x24 + 0x10);
  *(int *)(unaff_x24 + 0x1c) = iVar2 + 1;
  if (lVar5 != 0) {
    if (uVar1 < *(uint *)(lVar5 + 0x18)) {
      uVar9 = uVar1 + 1;
      *(undefined4 *)(lVar5 + (long)(int)uVar1 * 4 + 0x20) = 0xbf800000;
      *(uint *)(unaff_x24 + 0x18) = uVar9;
      *(int *)(unaff_x24 + 0x1c) = iVar2 + 2;
    }
    else {
      FUN_03ae0498(0xbf800000);
      uVar9 = *(uint *)(unaff_x24 + 0x18);
      lVar5 = *(long *)(unaff_x24 + 0x10);
      *(int *)(unaff_x24 + 0x1c) = *(int *)(unaff_x24 + 0x1c) + 1;
      if (lVar5 == 0) goto LAB_026b3c98;
    }
    if (uVar9 < *(uint *)(lVar5 + 0x18)) {
      *(uint *)(unaff_x24 + 0x18) = uVar9 + 1;
      *(undefined4 *)(lVar5 + (long)(int)uVar9 * 4 + 0x20) = 0x3f000000;
    }
    else {
      FUN_03ae0498(0x3f000000);
    }
    uVar4 = thunk_FUN_02388ee4(*unaff_x25);
    FUN_026e3c5c(uVar4,unaff_w21,unaff_w20,3,0x7c);
    puVar3 = PTR_DAT_0509fad0;
    lVar5 = *(long *)(unaff_x19 + 0x28);
    if (lVar5 != 0) {
      lVar6 = *(long *)(lVar5 + 0x10);
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar6 != 0) {
        uVar1 = *(uint *)(lVar5 + 0x18);
        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
          puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
          *puVar7 = unaff_x23;
          thunk_DrawStatusPanel(puVar7);
        }
        else {
          FUN_03aa5c54();
        }
        lVar5 = *(long *)(unaff_x19 + 0x28);
        if (lVar5 != 0) {
          lVar6 = *(long *)(lVar5 + 0x10);
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (lVar6 != 0) {
            uVar1 = *(uint *)(lVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar6 + 0x18)) {
              *(uint *)(lVar5 + 0x18) = uVar1 + 1;
              puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
              *puVar7 = unaff_x22;
              thunk_DrawStatusPanel(puVar7);
            }
            else {
              FUN_03aa5c54();
            }
            lVar5 = *(long *)(unaff_x19 + 0x28);
            if (lVar5 != 0) {
              lVar6 = *(long *)(lVar5 + 0x10);
              lVar8 = *(long *)puVar3;
              *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
              if (lVar6 != 0) {
                uVar1 = *(uint *)(lVar5 + 0x18);
                if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                  *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                  puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar7 = uVar4;
                  thunk_DrawStatusPanel(puVar7,uVar4);
                }
                else {
                  FUN_03aa5c54(lVar5,uVar4,
                               *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_026b3c98:
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

