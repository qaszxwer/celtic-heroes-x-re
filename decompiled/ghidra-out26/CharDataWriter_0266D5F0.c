
undefined8
CharDataWriter_0266D5F0
          (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined8 param_5,byte param_6,undefined8 param_7,long param_8)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  if ((DAT_053c6509 & 1) == 0) {
    FUN_0234B264(PTR_DAT_05095c58);
    FUN_0234B264(PTR_DAT_05095c60);
    FUN_0234B264(PTR_DAT_0509fad8);
    DAT_053c6509 = 1;
  }
  puVar1 = PTR_DAT_0509fad8;
  if (param_8 == 0) {
    param_8 = thunk_FUN_02388EE4(*(undefined8 *)PTR_DAT_05095c60);
    FUN_03ADFC04(param_8,*(undefined8 *)PTR_DAT_05095c58);
  }
  uVar2 = thunk_FUN_02388EE4(*(undefined8 *)puVar1);
  FUN_026E3C5C(uVar2,param_2,param_3,param_4,0x80,param_8,param_7,param_5,param_6 & 1,0);
  return uVar2;
}

