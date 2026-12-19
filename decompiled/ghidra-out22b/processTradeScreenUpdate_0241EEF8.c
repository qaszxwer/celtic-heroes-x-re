
void FUN_0241eec8(undefined8 *param_1)

{
  int iVar1;
  
                    /* try { // try from 0241eedc to 0241ef0b has its CatchHandler @ 0241ef0c */
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_055f3ef0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0241f704("%s failed to release mutex",*param_1);
  }
  return;
}

