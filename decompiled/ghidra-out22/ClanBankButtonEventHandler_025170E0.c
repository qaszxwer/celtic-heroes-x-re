
void ClanBankButtonEventHandler(void)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long unaff_x19;
  long unaff_x20;
  long unaff_x21;
  undefined8 *puVar8;
  long *plVar9;
  undefined4 uVar10;
  undefined4 unaff_s8;
  
  FUN_0234B264(PTR_DAT_05095aa0);
  FUN_0234B264(PTR_DAT_05098150);
  FUN_0234B264(PTR_DAT_050951d0);
  FUN_0234B264(PTR_DAT_05091910);
  FUN_0234B264(PTR_DAT_05098168);
  FUN_0234B264(PTR_DAT_050914a0);
  *(undefined1 *)(unaff_x21 + 0x91a) = 1;
  cVar3 = DAT_053c50bb;
  puVar1 = PTR_DAT_05098150;
  *(undefined1 *)(unaff_x19 + 0x28) = 1;
  if (cVar3 == '\0') {
    FUN_0234B264(PTR_DAT_05091440);
    DAT_053c50bb = '\x01';
  }
  uVar10 = *(undefined4 *)(*(undefined8 **)(*(long *)PTR_DAT_05091440 + 0xb8) + 1);
  *(undefined8 *)(unaff_x19 + 0x2c) = **(undefined8 **)(*(long *)PTR_DAT_05091440 + 0xb8);
  *(undefined4 *)(unaff_x19 + 0x34) = uVar10;
  FUN_03EADB68();
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar4 = FUN_02516E8C();
  puVar2 = PTR_DAT_050951d0;
  puVar1 = PTR_DAT_05091910;
  if (unaff_x20 != 0) {
    uVar5 = FUN_04A54DF0();
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*(long *)puVar1);
    }
    lVar6 = FUN_02B24FCC(uVar4,uVar5,*(undefined8 *)puVar2);
    plVar9 = (long *)(unaff_x19 + 0x10);
    *plVar9 = lVar6;
    thunk_DrawStatusPanel(plVar9,lVar6);
    lVar6 = *plVar9;
    uVar10 = FUN_04A54F94();
    if (lVar6 != 0) {
      FUN_04A55048(lVar6,uVar10,0);
      *(undefined4 *)(unaff_x19 + 0x38) = unaff_s8;
      if ((*(long *)(unaff_x19 + 0x10) != 0) &&
         (lVar6 = FUN_04A54DF0(*(long *)(unaff_x19 + 0x10),0), puVar1 = PTR_DAT_05098168, lVar6 != 0
         )) {
        FUN_04A66B30(0x3f800000,0x3f800000,0x3f800000,lVar6,0);
        puVar8 = (undefined8 *)(unaff_x19 + 0x20);
        *puVar8 = *(undefined8 *)puVar1;
        thunk_DrawStatusPanel(puVar8);
        puVar1 = PTR_DAT_050914a0;
        if (*(long *)(unaff_x19 + 0x10) != 0) {
          thunk_FUN_04A5BFC8(*(long *)(unaff_x19 + 0x10),*puVar8,0);
          uVar7 = FUN_03CE236C(*puVar8,*(undefined8 *)puVar1,0);
          if ((uVar7 & 1) == 0) {
            return;
          }
          if (((*plVar9 != 0) && (lVar6 = FUN_04A54DF0(*plVar9,0), lVar6 != 0)) &&
             (lVar6 = FUN_04A6A214(lVar6,0,0), lVar6 != 0)) {
            lVar6 = FUN_04A50B08(lVar6,0);
            plVar9 = (long *)(unaff_x19 + 0x18);
            *plVar9 = lVar6;
            thunk_DrawStatusPanel(plVar9,lVar6);
            lVar6 = *plVar9;
            uVar10 = FUN_04A54F94();
            if (lVar6 != 0) {
              FUN_04A55048(lVar6,uVar10,0);
              if (*plVar9 != 0) {
                lVar6 = FUN_02AEB734(*plVar9,*(undefined8 *)PTR_DAT_05098160);
                if (*plVar9 != 0) {
                  FUN_02AEB734(*plVar9,*(undefined8 *)PTR_DAT_05095aa0);
                  uVar4 = FUN_024F5E08(*puVar8,0);
                  if (lVar6 != 0) {
                    FUN_04B9F90C(lVar6,uVar4,0);
                    if ((*plVar9 != 0) && (lVar6 = FUN_04A54DF0(*plVar9,0), lVar6 != 0)) {
                      FUN_04A66B30(0x3f800000,0x3f800000,0x3f800000,lVar6,0);
                      if ((*plVar9 != 0) && (lVar6 = FUN_04A54DF0(*plVar9,0), lVar6 != 0)) {
                        FUN_04A651C8(0,0,0,lVar6,0);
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
  FUN_0234B518();
}

