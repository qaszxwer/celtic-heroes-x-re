
void ReadMailUpdate(void)

{
  char cVar1;
  size_t sVar2;
  __locale_t p_Var3;
  undefined8 *unaff_x19;
  long unaff_x21;
  char *unaff_x22;
  long unaff_x23;
  long unaff_x26;
  char *unaff_x27;
  long unaff_x28;
  long unaff_x29;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  char *pcStack0000000000000018;
  mbstate_t mStack0000000000000020;
  wchar_t wStack000000000000002c;
  
  do {
    p_Var3 = (__locale_t)*unaff_x19;
    *(int *)(unaff_x29 + -0x30) = (int)unaff_x26;
    strftime_l((char *)(unaff_x29 + -0xa4),100,unaff_x22,(tm *)(unaff_x29 + -0x40),p_Var3);
    mStack0000000000000020.__count = 0;
    mStack0000000000000020.__value.__wch = 0;
    pcStack0000000000000018 = unaff_x27;
    p_Var3 = uselocale((__locale_t)*unaff_x19);
                    /* try { // try from 02417b6c to 02417b7f has its CatchHandler @ 02417e94 */
    sVar2 = mbsrtowcs(&wStack000000000000002c,&pcStack0000000000000018,100,&mStack0000000000000020);
    if (p_Var3 != (__locale_t)0x0) {
                    /* try { // try from 02417b88 to 02417b8f has its CatchHandler @ 02417e74 */
      uselocale(p_Var3);
    }
    if (sVar2 + 1 < 2) goto LAB_02417e34;
    FUN_0241d204(unaff_x21 + -0x120,&wStack000000000000002c,unaff_x28 + sVar2 * 4,sVar2);
    strftime_l((char *)(unaff_x29 + -0xa4),100,(char *)(unaff_x23 + 0x76),(tm *)(unaff_x29 + -0x40),
               (__locale_t)*unaff_x19);
    mStack0000000000000020.__count = 0;
    mStack0000000000000020.__value.__wch = 0;
    pcStack0000000000000018 = unaff_x27;
    p_Var3 = uselocale((__locale_t)*unaff_x19);
                    /* try { // try from 02417bdc to 02417bef has its CatchHandler @ 02417e80 */
    sVar2 = mbsrtowcs(&wStack000000000000002c,&pcStack0000000000000018,100,&mStack0000000000000020);
    if (p_Var3 != (__locale_t)0x0) {
      uselocale(p_Var3);
    }
    if (sVar2 + 1 < 2) goto LAB_02417e34;
    FUN_0241d204(unaff_x21,&wStack000000000000002c,unaff_x28 + sVar2 * 4,sVar2);
    unaff_x26 = unaff_x26 + 1;
    unaff_x21 = unaff_x21 + 0x18;
  } while (unaff_x26 != 0xc);
  p_Var3 = (__locale_t)*unaff_x19;
  *(undefined4 *)(unaff_x29 + -0x38) = 1;
  strftime_l((char *)(unaff_x29 + -0xa4),100,"%p",(tm *)(unaff_x29 + -0x40),p_Var3);
  mStack0000000000000020.__count = 0;
  mStack0000000000000020.__value.__wch = 0;
  pcStack0000000000000018 = (char *)(unaff_x29 + -0xa4);
  p_Var3 = uselocale((__locale_t)*unaff_x19);
  sVar2 = mbsrtowcs(&wStack000000000000002c,&pcStack0000000000000018,100,&mStack0000000000000020);
  if (p_Var3 != (__locale_t)0x0) {
    uselocale(p_Var3);
  }
  if (sVar2 != 0xffffffffffffffff) {
    FUN_0241d204(unaff_x19 + 0x73,&wStack000000000000002c,
                 (undefined1 *)((long)&wStack000000000000002c + sVar2 * 4),sVar2);
    p_Var3 = (__locale_t)*unaff_x19;
    *(undefined4 *)(unaff_x29 + -0x38) = 0xd;
    strftime_l((char *)(unaff_x29 + -0xa4),100,"%p",(tm *)(unaff_x29 + -0x40),p_Var3);
    mStack0000000000000020.__count = 0;
    mStack0000000000000020.__value.__wch = 0;
    pcStack0000000000000018 = (char *)(unaff_x29 + -0xa4);
    p_Var3 = uselocale((__locale_t)*unaff_x19);
    sVar2 = mbsrtowcs(&wStack000000000000002c,&pcStack0000000000000018,100,&mStack0000000000000020);
    if (p_Var3 != (__locale_t)0x0) {
      uselocale(p_Var3);
    }
    if (sVar2 != 0xffffffffffffffff) {
      FUN_0241d204(unaff_x19 + 0x76,&wStack000000000000002c,
                   (undefined1 *)((long)&wStack000000000000002c + sVar2 * 4),sVar2);
      cVar1 = (char)unaff_x19;
      std::__ndk1::__time_get_storage<wchar_t>::__analyze(cVar1,(ctype *)0x63);
      if ((*(byte *)(unaff_x19 + 0x79) & 1) != 0) {
        operator_delete((void *)unaff_x19[0x7b]);
      }
      unaff_x19[0x7b] = in_stack_00000010;
      unaff_x19[0x7a] = in_stack_00000008;
      unaff_x19[0x79] = p_Var3;
      std::__ndk1::__time_get_storage<wchar_t>::__analyze(cVar1,(ctype *)0x72);
      if ((*(byte *)(unaff_x19 + 0x7c) & 1) != 0) {
        operator_delete((void *)unaff_x19[0x7e]);
      }
      unaff_x19[0x7e] = in_stack_00000010;
      unaff_x19[0x7d] = in_stack_00000008;
      unaff_x19[0x7c] = p_Var3;
      std::__ndk1::__time_get_storage<wchar_t>::__analyze(cVar1,(ctype *)0x78);
      if ((*(byte *)(unaff_x19 + 0x7f) & 1) != 0) {
        operator_delete((void *)unaff_x19[0x81]);
      }
      unaff_x19[0x81] = in_stack_00000010;
      unaff_x19[0x80] = in_stack_00000008;
      unaff_x19[0x7f] = p_Var3;
      std::__ndk1::__time_get_storage<wchar_t>::__analyze(cVar1,(ctype *)0x58);
      if ((*(byte *)(unaff_x19 + 0x82) & 1) != 0) {
        operator_delete((void *)unaff_x19[0x84]);
      }
      unaff_x19[0x83] = in_stack_00000008;
      unaff_x19[0x82] = p_Var3;
      unaff_x19[0x84] = in_stack_00000010;
      return;
    }
  }
LAB_02417e34:
  std::__ndk1::__throw_runtime_error("locale not supported");
                    /* WARNING: Subroutine does not return */
  FUN_01f38ae0();
}

