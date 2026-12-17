
/* WARNING: Possible PIC construction at 0x02632e30: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x02632e34) */
/* WARNING: Removing unreachable block (ram,0x02632e38) */
/* WARNING: Removing unreachable block (ram,0x02632e40) */
/* WARNING: Removing unreachable block (ram,0x04ba80ac) */
/* WARNING: Removing unreachable block (ram,0x04ba80c4) */
/* WARNING: Removing unreachable block (ram,0x04ba80d8) */
/* WARNING: Removing unreachable block (ram,0x04ba80e4) */
/* WARNING: Removing unreachable block (ram,0x04ba810c) */

undefined8 ProcessAHMessage(void)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long unaff_x19;
  long unaff_x20;
  undefined8 uVar5;
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000010;
  long in_stack_00000018;
  undefined1 uStack0000000000000020;
  undefined8 auStack_20 [2];
  
  func_0x0234b264();
  func_0x0234b264(PTR_DAT_0509ec08);
  *(undefined1 *)(unaff_x20 + 0x2f8) = 1;
  lVar2 = *(long *)(unaff_x19 + 0x98);
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0x18) < 1) {
      return 0;
    }
    lVar2 = func_0x03aa5984(lVar2,0,*(undefined8 *)PTR_DAT_0509ec08);
    if ((lVar2 != 0) && (lVar2 = *(long *)(lVar2 + 0x18), lVar2 != 0)) {
      lVar3 = *(long *)PTR_DAT_05095aa0;
      puVar1 = (undefined8 *)&uStack0000000000000020;
      goto code_r0x02aeb734;
    }
  }
  in_stack_00000018 = func_0x0234b518();
  puVar1 = auStack_20;
  auStack_20[0] = 0x2632dc4;
  in_stack_00000010 = 0x53c6000;
  if ((bRam00000000053c62f9 & 1) == 0) {
    func_0x0234b264(PTR_DAT_0509ec10);
    func_0x0234b264(PTR_DAT_0509ec08);
    bRam00000000053c62f9 = 1;
  }
  if (((*(long *)(in_stack_00000018 + 0x98) == 0) ||
      (lVar2 = func_0x03aa5984(*(long *)(in_stack_00000018 + 0x98),0,*(undefined8 *)PTR_DAT_0509ec08
                              ), lVar2 == 0)) || (lVar2 = *(long *)(lVar2 + 0x18), lVar2 == 0)) {
    lVar2 = func_0x0234b518();
    if (*(char *)(lVar2 + 0x20) == '\0') {
      func_0x02632e8c(lVar2);
    }
    else {
      func_0x02633100(lVar2);
    }
    uVar5 = func_0x026332d8(lVar2);
    *(undefined1 *)(lVar2 + 0xb0) = 0;
    return uVar5;
  }
  lVar3 = *(long *)PTR_DAT_0509ec10;
  in_stack_00000000 = 0x2632e34;
code_r0x02aeb734:
  *(undefined8 *)((long)puVar1 + -0x20) = in_stack_00000000;
  *(undefined8 *)((long)puVar1 + -0x10) = in_stack_00000010;
  *(long *)((long)puVar1 + -8) = in_stack_00000018;
  lVar4 = *(long *)(lVar3 + 0x38);
  if (lVar4 == 0) {
    func_0x02385670(lVar3);
    lVar4 = *(long *)(lVar3 + 0x38);
  }
  *(undefined8 *)((long)puVar1 + -0x30) = 0;
  *(undefined8 *)((long)puVar1 + -0x28) = 0;
  uVar5 = *(undefined8 *)(lVar4 + 8);
  if (*(int *)(*(long *)(PTR_DAT_050914b8 + 0xe0) + 0xe4) == 0) {
    func_0x0234b3dc();
  }
  uVar5 = func_0x03e79f78(uVar5,0);
  func_0x04a532b0(lVar2,uVar5,(undefined1 *)((long)puVar1 + -0x28),0);
  return *(undefined8 *)((long)puVar1 + -0x30);
}

