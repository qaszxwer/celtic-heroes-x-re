
void offerwall_credit(undefined8 *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_05091a20;
  if ((DAT_053c5174 & 1) == 0) {
    FUN_0234B264(PTR_DAT_05091a20);
    DAT_053c5174 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar2 = *(long *)puVar1;
  }
  uVar4 = *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x18);
  if (DAT_053c52b2 == '\0') {
    FUN_0234B264(puVar1);
    lVar2 = *(long *)puVar1;
    DAT_053c52b2 = '\x01';
  }
  if (*(int *)(lVar2 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar2 = *(long *)puVar1;
  }
  FUN_0245FA6C(uVar4,*(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x70));
  FUN_0245FB20(&uStack_48);
  if (DAT_053c52b3 == '\0') {
    FUN_0234B264(PTR_DAT_05091a20);
    DAT_053c52b3 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar2 = *(long *)puVar1;
  }
  lVar3 = *(long *)(lVar2 + 0xb8);
  *(undefined8 *)(lVar3 + 0x60) = uStack_40;
  *(undefined8 *)(lVar3 + 0x58) = uStack_48;
  *(undefined8 *)(lVar3 + 0x68) = uStack_38;
  thunk_DrawStatusPanel(*(long *)(lVar2 + 0xb8) + 0x60,0);
  if (DAT_053c52b4 == '\0') {
    FUN_0234B264(PTR_DAT_05091a20);
    DAT_053c52b4 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(lVar2 + 0xb8);
  uVar5 = *(undefined8 *)(lVar2 + 0x58);
  uVar4 = *(undefined8 *)(lVar2 + 0x68);
  param_1[1] = *(undefined8 *)(lVar2 + 0x60);
  *param_1 = uVar5;
  param_1[2] = uVar4;
  return;
}

