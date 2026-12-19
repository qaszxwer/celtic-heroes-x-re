
void AddToBankGrid(void)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long unaff_x19;
  uint uVar5;
  long *unaff_x20;
  undefined8 uVar6;
  long unaff_x21;
  long *plVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  
  *(undefined1 *)(unaff_x21 + 0x913) = 1;
  uVar6 = *(undefined8 *)(unaff_x19 + 0x28);
  if (*(int *)(*unaff_x20 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar2 = FUN_04A53CE8(uVar6,0,0);
  if ((uVar2 & 1) != 0) {
    if (*(char *)(unaff_x19 + 0x40) != '\0') {
      fVar10 = *(float *)(unaff_x19 + 0x44);
      fVar11 = *(float *)(unaff_x19 + 0x48);
      fVar8 = (float)FUN_04A627EC(0);
      fVar10 = fVar10 + fVar11 * fVar8;
      *(float *)(unaff_x19 + 0x44) = fVar10;
      if (1.0 < fVar10) {
        *(undefined1 *)(unaff_x19 + 0x40) = 0;
        *(undefined4 *)(unaff_x19 + 0x44) = 0x3f800000;
      }
      if ((*(long *)(unaff_x19 + 0x28) == 0) ||
         (lVar3 = FUN_04A54DF0(*(long *)(unaff_x19 + 0x28),0), lVar3 == 0)) goto LAB_025165a4;
      uVar9 = *(undefined4 *)(unaff_x19 + 0x44);
      FUN_04A66B30(uVar9,uVar9,uVar9,lVar3,0);
    }
    if (*(char *)(unaff_x19 + 0x4d) != '\0') {
      if (*(long *)(unaff_x19 + 0x28) != 0) {
        lVar3 = FUN_02AEC248(*(long *)(unaff_x19 + 0x28),*(undefined8 *)PTR_DAT_05097410);
        fVar8 = (float)FUN_04A6271C(0);
        if (lVar3 != 0) {
          fVar8 = sinf(fVar8 + fVar8);
          uVar1 = *(uint *)(lVar3 + 0x18);
          if ((int)uVar1 < 1) {
            return;
          }
          uVar5 = 0;
          fVar8 = fVar8 * 0.25 + DAT_00e2bfe4;
          do {
            if (uVar1 <= uVar5) {
LAB_025165a8:
                    /* WARNING: Subroutine does not return */
              FUN_0234B520();
            }
            plVar7 = (long *)(lVar3 + (long)(int)uVar5 * 8 + 0x20);
            lVar4 = *plVar7;
            if (lVar4 == 0) break;
            uVar2 = FUN_049FF950(lVar4,0);
            if ((uVar2 & 1) != 0) {
              if (*(uint *)(lVar3 + 0x18) <= uVar5) goto LAB_025165a8;
              lVar4 = *plVar7;
              if ((lVar4 == 0) || (lVar4 = thunk_FUN_049FF358(lVar4,0), lVar4 == 0)) break;
              FUN_04A08750(fVar8,fVar8,fVar8,0x3f800000,lVar4,0);
            }
            uVar1 = *(uint *)(lVar3 + 0x18);
            uVar5 = uVar5 + 1;
            if ((int)uVar1 <= (int)uVar5) {
              return;
            }
          } while( true );
        }
      }
LAB_025165a4:
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
  }
  return;
}

