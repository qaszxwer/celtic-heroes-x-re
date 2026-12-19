
/* WARNING: Removing unreachable block (ram,0x0252f280) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0252f18c(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  char local_2c [4];
  undefined8 local_28;
  
  puVar1 = PTR_DAT_05098650;
  if ((DAT_053c5b17 & 1) == 0) {
    FUN_0234b264(PTR_DAT_05098650);
    FUN_0234b264(PTR_DAT_05098b08);
    DAT_053c5b17 = 1;
  }
  lVar2 = *(long *)puVar1;
  local_28 = 0;
  local_2c[0] = '\0';
  if (*(int *)(lVar2 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
    lVar2 = *(long *)puVar1;
  }
  local_2c[0] = '\0';
  local_28 = *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 8);
                    /* try { // try from 0252f20c to 0252f227 has its CatchHandler @ 0252f28c */
  FUN_03ed885c(local_28,local_2c,0);
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    thunk_FUN_023ab0d0();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0252f288 to 0252f28b has its CatchHandler @ 0252f290 */
    FUN_0234b518();
  }
                    /* try { // try from 0252f244 to 0252f24b has its CatchHandler @ 0252f290 */
  FUN_02f2737c(lVar2,param_1,*(undefined8 *)PTR_DAT_05098b08);
  if (local_2c[0] != '\0') {
    FUN_03ed88f0(local_28,0);
  }
  return;
}

