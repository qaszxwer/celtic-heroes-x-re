
void FUN_02482cd0(long param_1,long param_2,long param_3)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  
  uVar4 = *(undefined8 *)(param_3 + 8);
  *(long *)(param_1 + 0x28) = param_3;
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  *(long *)(param_1 + 0x20) = param_2;
  thunk_FUN_0234c858();
  cVar1 = *(char *)(param_3 + 0x52);
  *(long *)(param_1 + 0x40) = param_1;
  uVar2 = FUN_0234b364(param_3);
  if ((uVar2 & 1) == 0) {
    if (cVar1 != '\0') {
      if (param_2 == 0) {
        uVar4 = thunk_FUN_023967f4(0,"Delegate to an instance method cannot have null \'this\'.");
                    /* WARNING: Subroutine does not return */
        FUN_0234b3cc(uVar4,0);
      }
      goto LAB_02482d2c;
    }
    if (*(char *)(param_1 + 0x70) == '\0') {
      puVar5 = &LAB_01f3c9cc;
    }
    else {
      uVar2 = thunk_FUN_0239dc18(param_3);
      uVar3 = FUN_0234b9c8(param_3);
      if ((uVar2 & 1) == 0) {
        if ((uVar3 & 1) == 0) {
          puVar5 = &LAB_01f3c9f8;
        }
        else {
          puVar5 = &LAB_01f3ca20;
        }
      }
      else if ((uVar3 & 1) == 0) {
        puVar5 = &LAB_01f3caa4;
      }
      else {
        puVar5 = &LAB_01f3cae0;
      }
    }
  }
  else {
    if (cVar1 != '\x01') {
LAB_02482d2c:
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x20);
      goto LAB_02482da4;
    }
    puVar5 = &LAB_01f3c9e8;
  }
  *(undefined1 **)(param_1 + 0x18) = puVar5;
LAB_02482da4:
  *(undefined1 **)(param_1 + 0x38) = &LAB_01f3c984;
  return;
}

