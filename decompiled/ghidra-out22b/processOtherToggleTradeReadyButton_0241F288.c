
/* std::exception::~exception() */

void __thiscall std::exception::~exception(exception *this)

{
  bad_alloc::~bad_alloc((bad_alloc *)this);
  operator_delete(this);
  return;
}

