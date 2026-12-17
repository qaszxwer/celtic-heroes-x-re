
void ProcessPurchaseCustomisationsReply(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long unaff_x19;
  int iVar5;
  
  if ((*param_1 != 0) && (lVar3 = *(long *)(*param_1 + 0x460), lVar3 != 0)) {
    uVar4 = FUN_0256a850(lVar3,*(undefined4 *)(unaff_x19 + 0x18),0);
    puVar2 = PTR_DAT_050963b8;
    puVar1 = PTR_DAT_05094d60;
    if ((uVar4 & 1) != 0) {
      FUN_02656878();
      return;
    }
    lVar3 = *(long *)(unaff_x19 + 0x20);
    if (lVar3 != 0) {
      iVar5 = 0;
      do {
        if (*(int *)(lVar3 + 0x18) <= iVar5) {
          return;
        }
        lVar3 = FUN_03aa5984(lVar3,iVar5,*(undefined8 *)puVar2);
        if (lVar3 == 0) break;
        if (*(char *)(lVar3 + 0x10) != '\0') {
          if ((*(long *)(unaff_x19 + 0x20) == 0) ||
             (lVar3 = FUN_03aa5984(*(long *)(unaff_x19 + 0x20),iVar5,*(undefined8 *)puVar2),
             lVar3 == 0)) break;
          if (*(char *)(lVar3 + 0x11) == '\0') {
            if (((*(long *)(unaff_x19 + 0x10) == 0) ||
                (lVar3 = *(long *)(*(long *)(unaff_x19 + 0x10) + 0x30), lVar3 == 0)) ||
               (lVar3 = FUN_03aa5984(lVar3,iVar5,*(undefined8 *)puVar1), lVar3 == 0)) break;
            if ((*(uint *)(lVar3 + 0x18) < 0xd) &&
               ((1 << (ulong)(*(uint *)(lVar3 + 0x18) & 0x1f) & 0x1edfU) != 0)) {
              if (*(long *)(unaff_x19 + 0x10) == 0) break;
              FUN_026569ec();
            }
            else {
              FUN_02656bf8();
            }
          }
        }
        lVar3 = *(long *)(unaff_x19 + 0x20);
        iVar5 = iVar5 + 1;
      } while (lVar3 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234b518();
}

