
bool __cxa_guard_acquire(char *param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  long unaff_x21;
  
  if (*param_1 == '\0') {
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_055f3ef0);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0241f704("%s failed to acquire mutex","__cxa_guard_acquire");
    }
    bVar1 = param_1[1];
                    /* try { // try from 0241ecac to 0241ecb3 has its CatchHandler @ 0241ed68 */
    if (((bVar1 >> 1 & 1) != 0) &&
       (iVar4 = *(int *)(param_1 + 4), unaff_x21 = syscall(0xb2), iVar4 == (int)unaff_x21)) {
                    /* try { // try from 0241ed5c to 0241ed67 has its CatchHandler @ 0241ed68 */
                    /* WARNING: Subroutine does not return */
      FUN_0241f704(
                  "__cxa_guard_acquire detected recursive initialization: do you have a function-local static variable whose initialization depends on that function?"
                  );
    }
    while( true ) {
      uVar6 = (undefined4)unaff_x21;
      bVar2 = param_1[1];
      if ((bVar2 >> 1 & 1) == 0) break;
      param_1[1] = bVar2 | 4;
                    /* try { // try from 0241ecd0 to 0241ecdb has its CatchHandler @ 0241ed70 */
      pthread_cond_wait((pthread_cond_t *)&DAT_055f3f18,(pthread_mutex_t *)&DAT_055f3ef0);
    }
    if (bVar2 != 1) {
      if ((bVar1 >> 1 & 1) == 0) {
                    /* try { // try from 0241ecec to 0241ecf3 has its CatchHandler @ 0241ed68 */
        lVar5 = syscall(0xb2);
        uVar6 = (undefined4)lVar5;
      }
      *(undefined4 *)(param_1 + 4) = uVar6;
      param_1[1] = '\x02';
    }
                    /* try { // try from 0241ed04 to 0241ed0f has its CatchHandler @ 0241ed6c */
    iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_055f3ef0);
    if (iVar4 != 0) {
                    /* try { // try from 0241ed48 to 0241ed5b has its CatchHandler @ 0241ed6c */
                    /* WARNING: Subroutine does not return */
      FUN_0241f704("%s failed to release mutex","__cxa_guard_acquire");
    }
    bVar3 = bVar2 != 1;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

