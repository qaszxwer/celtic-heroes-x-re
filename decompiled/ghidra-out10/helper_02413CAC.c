
void FUN_02413cac(undefined8 *param_1)

{
  if ((__locale_t)*param_1 != (__locale_t)0x0) {
                    /* try { // try from 02413cc0 to 02413cc3 has its CatchHandler @ 02413cd0 */
    freelocale((__locale_t)*param_1);
  }
  return;
}

