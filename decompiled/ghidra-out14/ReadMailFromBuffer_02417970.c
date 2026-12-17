
void ReadMailFromBuffer(undefined8 param_1,undefined1 param_2 [16],char param_3)

{
  long unaff_x19;
  undefined8 *unaff_x21;
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  
  unaff_x21[2] = param_1;
  unaff_x21[1] = param_2._8_8_;
  *unaff_x21 = param_2._0_8_;
  std::__ndk1::__time_get_storage<char>::__analyze(param_3,(ctype *)0x58);
  if ((*(byte *)(unaff_x19 + 0x410) & 1) != 0) {
    operator_delete(*(void **)(unaff_x19 + 0x420));
  }
  *(undefined8 *)(unaff_x19 + 0x418) = in_stack_00000008;
  *(undefined8 *)(unaff_x19 + 0x410) = in_stack_00000000;
  *(undefined8 *)(unaff_x19 + 0x420) = in_stack_00000010;
  return;
}

