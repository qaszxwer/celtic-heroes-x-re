
void getTokenVendorCostIDforStockID
               (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  bool in_NG;
  long lVar1;
  long lVar2;
  int in_w8;
  long unaff_x19;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float unaff_s12;
  
  lVar1 = *(long *)(unaff_x19 + 0x1a0);
  fVar8 = param_4;
  if (!in_NG) {
    fVar8 = param_6;
  }
  param_1 = param_1 + param_5 * fVar8;
  fVar7 = param_2 + (unaff_s12 - param_2) * fVar8;
  fVar8 = param_3 + (param_4 - param_3) * fVar8;
  if (in_w8 == 0) {
    if (lVar1 != 0) {
      lVar1 = FUN_04A50A38(lVar1,0);
      if ((*(long *)(unaff_x19 + 0x1a0) != 0) &&
         (lVar2 = FUN_04A50A38(*(long *)(unaff_x19 + 0x1a0),0), lVar2 != 0)) {
        fVar3 = (float)FUN_04A65108(lVar2,0);
        fVar4 = (float)FUN_04A627EC(0);
        if (lVar1 != 0) {
          fVar4 = fVar4 * 6.0;
          fVar5 = 1.0;
          if (fVar4 <= 1.0) {
            fVar5 = fVar4;
          }
          fVar6 = 0.0;
          if (0.0 <= fVar4) {
            fVar6 = fVar5;
          }
          FUN_04A651C8(fVar3 + (param_1 - fVar3) * fVar6,param_2 + (fVar7 - param_2) * fVar6,
                       param_3 + (fVar8 - param_3) * fVar6,lVar1,0);
          return;
        }
      }
    }
  }
  else if ((lVar1 != 0) && (lVar1 = FUN_04A50A38(lVar1,0), lVar1 != 0)) {
    FUN_04A651C8(param_1,fVar7,fVar8,lVar1,0);
    *(undefined1 *)(unaff_x19 + 0x278) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B518();
}

