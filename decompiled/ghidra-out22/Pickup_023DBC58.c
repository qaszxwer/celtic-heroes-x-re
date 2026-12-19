
void Pickup(void)

{
  pthread_key_t *ppVar1;
  __thread_struct *this;
  __assoc_sub_state *unaff_x19;
  long unaff_x20;
  
  if (unaff_x20 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_023DBB90(2);
  }
  *(uint *)(unaff_x19 + 0x70) = *(uint *)(unaff_x19 + 0x70) | 1;
                    /* try { // try from 023dbc68 to 023dbc9f has its CatchHandler @ 023dbca0 */
  ppVar1 = (pthread_key_t *)std::__ndk1::__thread_local_data();
  this = pthread_getspecific(*ppVar1);
  std::__ndk1::__thread_struct::__make_ready_at_thread_exit(this,unaff_x19);
  std::__ndk1::mutex::unlock((mutex *)(unaff_x19 + 0x18));
  return;
}

