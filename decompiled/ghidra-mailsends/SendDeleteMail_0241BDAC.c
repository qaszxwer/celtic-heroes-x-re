
void SendDeleteMail(void)

{
  __shared_weak_count _Var1;
  __shared_weak_count *unaff_x19;
  
  if (((byte)unaff_x19[0x30] & 1) == 0) {
    _Var1 = unaff_x19[0x18];
  }
  else {
    operator_delete(*(void **)(unaff_x19 + 0x40));
    _Var1 = unaff_x19[0x18];
  }
  if (((byte)_Var1 & 1) == 0) {
    std::__ndk1::__shared_weak_count::~__shared_weak_count(unaff_x19);
    return;
  }
  operator_delete(*(void **)(unaff_x19 + 0x28));
  std::__ndk1::__shared_weak_count::~__shared_weak_count(unaff_x19);
  return;
}

