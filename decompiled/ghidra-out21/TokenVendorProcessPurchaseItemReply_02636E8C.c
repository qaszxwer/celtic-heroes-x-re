
undefined8 TokenVendorProcessPurchaseItemReply(long param_1)

{
  undefined8 uVar1;
  long *unaff_x19;
  double dVar2;
  undefined1 uStack000000000000000c;
  undefined1 uStack0000000000000018;
  
  if (*(int *)(param_1 + 0xe4) == 0) {
    thunk_FUN_023ab0d0(param_1);
  }
  dVar2 = (double)FUN_03e826b8(&uStack0000000000000018,0);
  if (dVar2 <= 0.0) {
    if (*(int *)(*unaff_x19 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
    }
    dVar2 = (double)FUN_03e826d0(&uStack0000000000000018,0);
    _uStack000000000000000c = -0x80000000;
    if (dVar2 != INFINITY) {
      _uStack000000000000000c = (int)dVar2;
    }
    uVar1 = FUN_03e67a6c(&uStack000000000000000c,0);
    uVar1 = FUN_03cd652c(uVar1,*(undefined8 *)PTR_DAT_0509ee68,0);
    dVar2 = (double)FUN_03e826d0(&uStack0000000000000018,0);
  }
  else {
    if (*(int *)(*unaff_x19 + 0xe4) == 0) {
      thunk_FUN_023ab0d0();
    }
    dVar2 = (double)FUN_03e826b8(&uStack0000000000000018,0);
    _uStack000000000000000c = -0x80000000;
    if (dVar2 != INFINITY) {
      _uStack000000000000000c = (int)dVar2;
    }
    uVar1 = FUN_03e67a6c(&uStack000000000000000c,0);
    uVar1 = FUN_03cd652c(uVar1,*(undefined8 *)PTR_DAT_0509ee78,0);
    dVar2 = (double)FUN_03e826b8(&uStack0000000000000018,0);
  }
  if (1.0 < dVar2) {
    uVar1 = FUN_03cd652c(uVar1,*(undefined8 *)PTR_DAT_0509ee70,0);
  }
  return uVar1;
}

