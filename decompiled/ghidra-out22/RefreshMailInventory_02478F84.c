
bool RefreshMailInventory
               (ulong param_1,undefined1 param_2 [16],float param_3,float param_4,undefined8 param_5
               )

{
  long unaff_x21;
  long *unaff_x22;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((param_1 & 1) == 0) {
    FUN_0234B264(PTR_DAT_05091438);
    *(undefined1 *)(unaff_x21 + 0x309) = 1;
  }
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  fVar1 = (float)FUN_024786E4(param_5);
  fVar3 = param_3;
  fVar4 = param_4;
  fVar2 = (float)FUN_024786E4();
  return (param_4 - fVar4) * (param_4 - fVar4) +
         (fVar1 - fVar2) * (fVar1 - fVar2) + (param_3 - fVar3) * (param_3 - fVar3) < DAT_00e2befc;
}

