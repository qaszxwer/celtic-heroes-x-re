
/* WARNING: Removing unreachable block (ram,0x0252f280) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void trade_send_helper(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  char acStack_2c [4];
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_05098650;
  if ((DAT_053c5b17 & 1) == 0) {
    FUN_0234B264(PTR_DAT_05098650);
    FUN_0234B264(PTR_DAT_05098b08);
    DAT_053c5b17 = 1;
  }
  lVar2 = *(long *)puVar1;
  uStack_28 = 0;
  acStack_2c[0] = '\0';
  if (*(int *)(lVar2 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar2 = *(long *)puVar1;
  }
  acStack_2c[0] = '\0';
  uStack_28 = *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 8);
                    /* try { // try from 0252f20c to 0252f227 has its CatchHandler @ 0252f28c */
  FUN_03ED885C(uStack_28,acStack_2c,0);
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
                    /* try { // try from 0252f244 to 0252f24b has its CatchHandler @ 0252f290 */
  FUN_02F2737C(lVar2,param_1,*(undefined8 *)PTR_DAT_05098b08);
  if (acStack_2c[0] != '\0') {
    FUN_03ED88F0(uStack_28,0);
  }
  return;
}

