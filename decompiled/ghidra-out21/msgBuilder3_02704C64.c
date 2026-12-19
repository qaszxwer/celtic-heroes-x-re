
void msgBuilder3(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5,
                byte param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_050a13d0;
  puVar1 = PTR_DAT_050a13c8;
  if ((DAT_053c66ac & 1) == 0) {
    FUN_0234B264(PTR_DAT_050a13d0);
    FUN_0234B264(PTR_DAT_050a13c8);
    DAT_053c66ac = 1;
  }
  uVar3 = *(undefined8 *)puVar1;
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18) = 0xffffffffffffffff;
  uVar3 = thunk_FUN_02388EE4(uVar3);
  FUN_03AA53EC(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  thunk_DrawStatusPanel((undefined8 *)(param_1 + 0x28),uVar3);
  FUN_03EADB68(param_1,0);
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  *(byte *)(param_1 + 0x31) = param_6 & 1;
  *(byte *)(param_1 + 0x30) = param_5 & 1;
  return;
}

