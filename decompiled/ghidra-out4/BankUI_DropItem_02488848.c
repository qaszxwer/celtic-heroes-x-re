
undefined1  [16] BankUI_DropItem(void)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long unaff_x20;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar9 [16];
  undefined8 extraout_var_01;
  undefined1 auVar10 [16];
  undefined8 extraout_var_02;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  puVar1 = PTR_DAT_050933b8;
  lVar7 = *(long *)(unaff_x20 + 0xe0);
  do {
    lVar3 = func_0x03eb18b8(lVar7);
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      uVar8 = *(undefined8 *)puVar1;
      lVar4 = func_0x0234b3e0(lVar3,uVar8);
      if (lVar4 == 0) {
        auVar12 = func_0x0234b970(lVar3,uVar8);
        if ((bRam00000000053c53c6 & 1) == 0) {
          func_0x0234b264(PTR_DAT_050933b8);
          bRam00000000053c53c6 = 1;
        }
        puVar1 = PTR_DAT_050933b8;
        plVar6 = (long *)(auVar12._0_8_ + 0xe0);
        lVar7 = *plVar6;
        do {
          lVar3 = func_0x03eb1aa4(lVar7,auVar12._8_8_,0);
          if (lVar3 == 0) {
            lVar4 = 0;
          }
          else {
            uVar8 = *(undefined8 *)puVar1;
            lVar4 = func_0x0234b3e0(lVar3,uVar8);
            if (lVar4 == 0) {
              auVar12 = func_0x0234b970(lVar3,uVar8);
              if ((bRam00000000053c53c7 & 1) == 0) {
                func_0x0234b264(PTR_DAT_05091ba8);
                bRam00000000053c53c7 = 1;
              }
              puVar1 = PTR_DAT_05091ba8;
              plVar6 = (long *)(auVar12._0_8_ + 0xe8);
              lVar7 = *plVar6;
              while ((plVar5 = (long *)func_0x03eb18b8(lVar7,auVar12._8_8_,0), plVar5 == (long *)0x0
                     || (*plVar5 == *(long *)puVar1))) {
                lVar3 = func_0x02385174(plVar6,plVar5,lVar7);
                bVar2 = lVar3 == lVar7;
                lVar7 = lVar3;
                if (bVar2) {
                  auVar10._8_8_ = extraout_var_01;
                  auVar10._0_8_ = extraout_d0_01;
                  return auVar10;
                }
              }
              auVar12 = func_0x0234b970(plVar5);
              if ((bRam00000000053c53c8 & 1) == 0) {
                func_0x0234b264(PTR_DAT_05091ba8);
                bRam00000000053c53c8 = 1;
              }
              puVar1 = PTR_DAT_05091ba8;
              plVar6 = (long *)(auVar12._0_8_ + 0xe8);
              lVar7 = *plVar6;
              while ((plVar5 = (long *)func_0x03eb1aa4(lVar7,auVar12._8_8_,0), plVar5 == (long *)0x0
                     || (*plVar5 == *(long *)puVar1))) {
                lVar3 = func_0x02385174(plVar6,plVar5,lVar7);
                bVar2 = lVar3 == lVar7;
                lVar7 = lVar3;
                if (bVar2) {
                  auVar11._8_8_ = extraout_var_02;
                  auVar11._0_8_ = extraout_d0_02;
                  return auVar11;
                }
              }
              func_0x0234b970(plVar5);
              return ZEXT816(0xbff0000000000000);
            }
          }
          lVar3 = func_0x02385174(plVar6,lVar4,lVar7);
          bVar2 = lVar3 == lVar7;
          lVar7 = lVar3;
          if (bVar2) {
            auVar9._8_8_ = extraout_var_00;
            auVar9._0_8_ = extraout_d0_00;
            return auVar9;
          }
        } while( true );
      }
    }
    lVar3 = func_0x02385174((long *)(unaff_x20 + 0xe0),lVar4,lVar7);
    bVar2 = lVar3 == lVar7;
    lVar7 = lVar3;
    if (bVar2) {
      auVar12._8_8_ = extraout_var;
      auVar12._0_8_ = extraout_d0;
      return auVar12;
    }
  } while( true );
}

