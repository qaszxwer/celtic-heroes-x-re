
void processOpenItemShop(__locale_t param_1)

{
  char *pcVar1;
  byte bVar2;
  __locale_t __dataset;
  size_t sVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  __locale_t unaff_x19;
  long unaff_x20;
  long unaff_x21;
  long unaff_x23;
  long unaff_x29;
  undefined8 uVar6;
  char *pcStack0000000000000000;
  mbstate_t mStack0000000000000008;
  wchar_t wStack0000000000000010;
  char *in_stack_00000020;
  
  uselocale(param_1);
  if (unaff_x23 == -1) {
LAB_0241b2d4:
    std::__ndk1::__throw_runtime_error("locale not supported");
    FUN_0235233c(unaff_x29 + -0x20);
    FUN_0240cb24(&wStack0000000000000010,"moneypunct_byname failed to construct for ",
                 unaff_x29 + -0x20);
    pcVar1 = (char *)((ulong)&wStack0000000000000010 | 1);
    if (((byte)wStack0000000000000010 & 1) != 0) {
      pcVar1 = in_stack_00000020;
    }
    std::__ndk1::__throw_runtime_error(pcVar1);
    uVar4 = std::__ndk1::__throw_runtime_error("locale not supported");
    if (((byte)wStack0000000000000010 & 1) != 0) {
      operator_delete(in_stack_00000020);
    }
    if ((*(byte *)(unaff_x29 + -0x20) & 1) == 0) {
      FUN_02413cac(unaff_x29 + -8);
                    /* WARNING: Subroutine does not return */
      FUN_0243c3cc(uVar4);
    }
    operator_delete(*(void **)(unaff_x29 + -0x10));
    FUN_02413cac(unaff_x29 + -8);
                    /* WARNING: Subroutine does not return */
    FUN_0243c3cc(uVar4);
  }
                    /* try { // try from 0241b154 to 0241b17b has its CatchHandler @ 0241b418 */
  FUN_0241d204(unaff_x20 + 0x48,&wStack0000000000000010,
               (undefined1 *)((long)&wStack0000000000000010 + unaff_x23 * 4));
  if (*(char *)(unaff_x21 + 0x5d) == '\0') {
    if ((*(byte *)(unaff_x20 + 0x60) & 1) == 0) {
      *(undefined1 *)(unaff_x20 + 0x60) = 4;
      puVar5 = (undefined8 *)(unaff_x20 + 100);
    }
    else {
      puVar5 = *(undefined8 **)(unaff_x20 + 0x70);
      *(undefined8 *)(unaff_x20 + 0x68) = 2;
    }
    *(undefined4 *)(puVar5 + 1) = 0;
    *puVar5 = 0x2900000028;
    bVar2 = *(byte *)(unaff_x20 + 0x30);
  }
  else {
    pcStack0000000000000000 = *(char **)(unaff_x21 + 0x48);
    mStack0000000000000008.__count = 0;
    mStack0000000000000008.__value.__wch = 0;
    __dataset = uselocale(unaff_x19);
    *(__locale_t *)(unaff_x29 + -0x20) = __dataset;
                    /* try { // try from 0241b184 to 0241b197 has its CatchHandler @ 0241b380 */
    sVar3 = mbsrtowcs(&wStack0000000000000010,&pcStack0000000000000000,100,&mStack0000000000000008);
    if (__dataset != (__locale_t)0x0) {
                    /* try { // try from 0241b1a0 to 0241b1a7 has its CatchHandler @ 0241b350 */
      uselocale(__dataset);
    }
    if (sVar3 == 0xffffffffffffffff) goto LAB_0241b2d4;
                    /* try { // try from 0241b1b8 to 0241b1c7 has its CatchHandler @ 0241b418 */
    FUN_0241d204(unaff_x20 + 0x60,&wStack0000000000000010,
                 (undefined1 *)((long)&wStack0000000000000010 + sVar3 * 4),sVar3);
    bVar2 = *(byte *)(unaff_x20 + 0x30);
  }
  if ((bVar2 & 1) == 0) {
    uVar6 = *(undefined8 *)(unaff_x20 + 0x30);
    uVar4 = *(undefined8 *)(unaff_x20 + 0x40);
    *(undefined8 *)(unaff_x29 + -0x18) = *(undefined8 *)(unaff_x20 + 0x38);
    *(undefined8 *)(unaff_x29 + -0x20) = uVar6;
    *(undefined8 *)(unaff_x29 + -0x10) = uVar4;
  }
  else {
    FUN_023d3a80(unaff_x29 + -0x20,*(undefined8 *)(unaff_x20 + 0x40),
                 *(undefined8 *)(unaff_x20 + 0x38));
  }
  func_0x0241aa9c(unaff_x20 + 0x7c,unaff_x29 + -0x20,1,*(undefined1 *)(unaff_x21 + 0x58),
                  *(undefined1 *)(unaff_x21 + 0x59),*(undefined1 *)(unaff_x21 + 0x5c));
  func_0x0241aa9c(unaff_x20 + 0x80,unaff_x20 + 0x30,1,*(undefined1 *)(unaff_x21 + 0x5a),
                  *(undefined1 *)(unaff_x21 + 0x5b),*(undefined1 *)(unaff_x21 + 0x5d));
  if ((*(byte *)(unaff_x29 + -0x20) & 1) != 0) {
    operator_delete(*(void **)(unaff_x29 + -0x10));
  }
  freelocale(unaff_x19);
  return;
}

