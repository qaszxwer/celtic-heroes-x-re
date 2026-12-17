
/* WARNING: Type propagation algorithm not settling */

void ReadMailMessage(void)

{
  __time_get _Var1;
  __time_get *unaff_x19;
  
  if (((byte)unaff_x19[0xe0] & 1) == 0) {
    _Var1 = unaff_x19[200];
  }
  else {
    operator_delete(*(void **)(unaff_x19 + 0xf0));
    _Var1 = unaff_x19[200];
  }
  if (((byte)_Var1 & 1) == 0) {
    _Var1 = unaff_x19[0xb0];
  }
  else {
    operator_delete(*(void **)(unaff_x19 + 0xd8));
    _Var1 = unaff_x19[0xb0];
  }
  if (((byte)_Var1 & 1) == 0) {
    _Var1 = unaff_x19[0x98];
  }
  else {
    operator_delete(*(void **)(unaff_x19 + 0xc0));
    _Var1 = unaff_x19[0x98];
  }
  if (((byte)_Var1 & 1) == 0) {
    _Var1 = unaff_x19[0x80];
  }
  else {
    operator_delete(*(void **)(unaff_x19 + 0xa8));
    _Var1 = unaff_x19[0x80];
  }
  if (((byte)_Var1 & 1) == 0) {
    _Var1 = unaff_x19[0x68];
  }
  else {
    operator_delete(*(void **)(unaff_x19 + 0x90));
    _Var1 = unaff_x19[0x68];
  }
  if (((byte)_Var1 & 1) == 0) {
    _Var1 = unaff_x19[0x50];
  }
  else {
    operator_delete(*(void **)(unaff_x19 + 0x78));
    _Var1 = unaff_x19[0x50];
  }
  if (((byte)_Var1 & 1) == 0) {
    _Var1 = unaff_x19[0x38];
  }
  else {
    operator_delete(*(void **)(unaff_x19 + 0x60));
    _Var1 = unaff_x19[0x38];
  }
  if (((byte)_Var1 & 1) == 0) {
    _Var1 = unaff_x19[0x20];
  }
  else {
    operator_delete(*(void **)(unaff_x19 + 0x48));
    _Var1 = unaff_x19[0x20];
  }
  if (((byte)_Var1 & 1) == 0) {
    _Var1 = unaff_x19[8];
  }
  else {
    operator_delete(*(void **)(unaff_x19 + 0x30));
    _Var1 = unaff_x19[8];
  }
  if (((byte)_Var1 & 1) != 0) {
    operator_delete(*(void **)(unaff_x19 + 0x18));
  }
  std::__ndk1::__time_get::~__time_get(unaff_x19);
                    /* WARNING: Subroutine does not return */
  FUN_0243c3cc();
}

