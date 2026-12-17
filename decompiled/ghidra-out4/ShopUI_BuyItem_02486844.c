
undefined8 ShopUI_BuyItem(ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 in_stack_00000008;
  
  puVar1 = PTR_DAT_050916a8;
  if ((param_1 & 1) == 0) {
    uVar2 = func_0x03cd652c(*(undefined8 *)PTR_DAT_05093248);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0234b3dc(*(long *)puVar1);
    }
    func_0x049e868c(uVar2,0);
  }
  return in_stack_00000008;
}

