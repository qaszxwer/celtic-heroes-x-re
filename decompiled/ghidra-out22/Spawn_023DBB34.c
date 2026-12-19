
void Spawn(exception_ptr *param_1)

{
  long unaff_x19;
  long unaff_x20;
  undefined8 uStack0000000000000008;
  
  uStack0000000000000008 = 0;
  std::exception_ptr::~exception_ptr(param_1);
  if (unaff_x20 == 0) {
    *(uint *)(unaff_x19 + 0x70) = *(uint *)(unaff_x19 + 0x70) | 5;
    std::__ndk1::condition_variable::notify_all((condition_variable *)(unaff_x19 + 0x40));
    std::__ndk1::mutex::unlock((mutex *)(unaff_x19 + 0x18));
    return;
  }
                    /* try { // try from 023dbb74 to 023dbb7b has its CatchHandler @ 023dbb7c */
  FUN_023DBB90(2);
  return;
}

