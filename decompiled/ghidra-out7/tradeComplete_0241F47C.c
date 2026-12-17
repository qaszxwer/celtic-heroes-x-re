
/* std::runtime_error::~runtime_error() */

void __thiscall std::runtime_error::~runtime_error(runtime_error *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 8);
  *(undefined **)this = PTR_vtable_0510f1f0 + 0x10;
  iVar1 = FUN_0243c0b0(0xffffffff,lVar2 + -8);
  if (iVar1 + -1 < 0) {
    operator_delete((void *)(lVar2 + -0x18));
    bad_alloc::~bad_alloc((bad_alloc *)this);
    return;
  }
  bad_alloc::~bad_alloc((bad_alloc *)this);
  return;
}

