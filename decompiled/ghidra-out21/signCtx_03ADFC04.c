
void signCtx(long param_1,long param_2)

{
  long lVar1;
  
  FUN_03EADB68(param_1,0);
  lVar1 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0xc0) + 0x10);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = FUN_02385614();
  }
  if (*(int *)(lVar1 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  lVar1 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0xc0) + 0x10);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = FUN_02385614();
  }
  *(undefined8 *)(param_1 + 0x10) = **(undefined8 **)(lVar1 + 0xb8);
  thunk_DrawStatusPanel((undefined8 *)(param_1 + 0x10));
  return;
}

