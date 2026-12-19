
void EndMailBox(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long unaff_x19;
  long lVar4;
  
  puVar1 = PTR_DAT_0509b518;
  if (param_1 != 0) {
    lVar4 = *(long *)(param_1 + 0x20);
    uVar3 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_0509b518);
    FUN_031EE044();
    puVar2 = PTR_DAT_0509b548;
    if (lVar4 != 0) {
      FUN_031F15B4(lVar4,uVar3,*(undefined8 *)PTR_DAT_0509b548);
      if (*(long *)(unaff_x19 + 0x20) != 0) {
        lVar4 = *(long *)(*(long *)(unaff_x19 + 0x20) + 0x28);
        uVar3 = thunk_FUN_02388EE4(*(undefined8 *)puVar1);
        FUN_031EE044();
        if (lVar4 != 0) {
          FUN_031F15B4(lVar4,uVar3,*(undefined8 *)puVar2);
          puVar1 = PTR_DAT_0509b520;
          if (*(long *)(unaff_x19 + 0x20) != 0) {
            lVar4 = *(long *)(*(long *)(unaff_x19 + 0x20) + 0x30);
            uVar3 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_0509b520);
            FUN_031EE390();
            puVar2 = PTR_DAT_0509b550;
            if (lVar4 != 0) {
              FUN_031F2274(lVar4,uVar3,*(undefined8 *)PTR_DAT_0509b550);
              if (*(long *)(unaff_x19 + 0x20) != 0) {
                lVar4 = *(long *)(*(long *)(unaff_x19 + 0x20) + 0x38);
                uVar3 = thunk_FUN_02388EE4(*(undefined8 *)puVar1);
                FUN_031EE390();
                if (lVar4 != 0) {
                  FUN_031F2274(lVar4,uVar3,*(undefined8 *)puVar2);
                  if (*(long *)(unaff_x19 + 0x20) != 0) {
                    lVar4 = *(long *)(*(long *)(unaff_x19 + 0x20) + 0x40);
                    uVar3 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_0509b528);
                    FUN_031EE4B0();
                    if (lVar4 != 0) {
                      FUN_031F2894(lVar4,uVar3,*(undefined8 *)PTR_DAT_0509b558);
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
  FUN_0234B518();
}

