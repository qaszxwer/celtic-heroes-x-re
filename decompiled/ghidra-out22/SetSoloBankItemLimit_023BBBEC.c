
void SetSoloBankItemLimit(char *param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long unaff_x21;
  long unaff_x22;
  
  pcVar3 = getenv(param_1);
  if (pcVar3 != (char *)0x0) {
    DAT_055f14a0 = 1;
  }
  pcVar3 = getenv("GC_FIND_LEAK");
  if (pcVar3 != (char *)0x0) {
    DAT_055f13d8 = 1;
  }
  pcVar3 = getenv("GC_FINDLEAK_DELAY_FREE");
  if (pcVar3 != (char *)0x0) {
    DAT_055f14f0 = 1;
  }
  pcVar3 = getenv("GC_ALL_INTERIOR_POINTERS");
  if (pcVar3 != (char *)0x0) {
    DAT_053c4b80 = 1;
  }
  pcVar3 = getenv("GC_DONT_GC");
  if (pcVar3 != (char *)0x0) {
    DAT_055f13c8 = 1;
  }
  pcVar3 = getenv("GC_PRINT_BACK_HEIGHT");
  if (pcVar3 != (char *)0x0) {
    DAT_055f14a4 = 1;
  }
  pcVar3 = getenv("GC_NO_BLACKLIST_WARNING");
  if (pcVar3 != (char *)0x0) {
    DAT_053c4ba8 = 0x7fffffffffffffff;
  }
  pcVar3 = getenv("GC_TRACE");
  if (pcVar3 != (char *)0x0) {
    (*(code *)PTR_thunk_FUN_023BB120_053c4b88)
              ("GC Warning: Tracing not enabled: Ignoring GC_TRACE value\n",0);
  }
  pcVar3 = getenv("GC_PAUSE_TIME_TARGET");
  if (pcVar3 != (char *)0x0) {
    lVar4 = atol(pcVar3);
    if (lVar4 < 5) {
      (*(code *)PTR_thunk_FUN_023BB120_053c4b88)
                ("GC Warning: GC_PAUSE_TIME_TARGET environment variable value too small or bad syntax: Ignoring\n"
                 ,0);
    }
    else {
      DAT_053c4bc0 = lVar4 * 1000000;
    }
  }
  pcVar3 = getenv("GC_FULL_FREQUENCY");
  if (pcVar3 != (char *)0x0) {
    iVar1 = atoi(pcVar3);
    if (0 < iVar1) {
      DAT_053c4bb0 = iVar1;
    }
  }
  pcVar3 = getenv("GC_LARGE_ALLOC_WARN_INTERVAL");
  if (pcVar3 != (char *)0x0) {
    lVar4 = atol(pcVar3);
    if (lVar4 < 1) {
      (*(code *)PTR_thunk_FUN_023BB120_053c4b88)
                ("GC Warning: GC_LARGE_ALLOC_WARN_INTERVAL environment variable has bad value: Ignoring\n"
                 ,0);
    }
    else {
      DAT_053c4ba8 = lVar4;
    }
  }
  pcVar3 = getenv("GC_FREE_SPACE_DIVISOR");
  if ((pcVar3 != (char *)0x0) && (uVar2 = atoi(pcVar3), 0 < (int)uVar2)) {
    DAT_053c4bb8 = (ulong)uVar2;
  }
  pcVar3 = getenv("GC_UNMAP_THRESHOLD");
  if (pcVar3 != (char *)0x0) {
    if ((*pcVar3 == '0') && (pcVar3[1] == '\0')) {
      iVar1 = 0;
    }
    else {
      iVar1 = atoi(pcVar3);
      if (iVar1 < 1) goto LAB_023bbde4;
    }
    DAT_053c4ba0 = iVar1;
  }
LAB_023bbde4:
  pcVar3 = getenv("GC_FORCE_UNMAP_ON_GCOLLECT");
  if ((pcVar3 != (char *)0x0) &&
     ((*pcVar3 != '0' || (DAT_055f14a8 = (uint)(byte)pcVar3[1], pcVar3[1] != 0)))) {
    DAT_055f14a8 = 1;
  }
  pcVar3 = getenv("GC_USE_ENTIRE_HEAP");
  if ((pcVar3 != (char *)0x0) &&
     ((*pcVar3 != '0' || (DAT_055f0fec = (uint)(byte)pcVar3[1], pcVar3[1] != 0)))) {
    DAT_055f0fec = 1;
  }
  DAT_055f18f0 = clock();
  FUN_023C62F4();
  if (DAT_053c4b80 != 0) {
    DAT_053c4c68 = 0xfffffffffffffff8;
  }
  FUN_023C4CF0(&DAT_053deab0,&DAT_055f0f90);
  FUN_023C4CF0(&PTR_DAT_053c4c38,&PTR_LAB_053c4e38);
  if (DAT_055f18d8 == 0) {
    DAT_055f18d8 = FUN_023C635C();
  }
  if ((DAT_055f0fb8 != 0) || (pcVar3 = getenv("GC_ENABLE_INCREMENTAL"), pcVar3 != (char *)0x0)) {
    if (*(int *)(unaff_x21 + 0xaa8) == 2) {
      FUN_023BB5F4("Initializing MANUAL_VDB...\n");
    }
    DAT_055f0fb8 = 1;
  }
  FUN_023BC740();
  FUN_023BB3E0();
  FUN_023C3D64(0x1000);
  pcVar3 = getenv("GC_INITIAL_HEAP_SIZE");
  if (pcVar3 == (char *)0x0) {
    uVar5 = 0x40000;
  }
  else {
    uVar5 = FUN_023C6214();
    if (uVar5 < 0x40001) {
      (*(code *)PTR_thunk_FUN_023BB120_053c4b88)
                ("GC Warning: Bad initial heap size %s - ignoring it.\n",pcVar3);
    }
  }
  pcVar3 = getenv("GC_MAXIMUM_HEAP_SIZE");
  if (pcVar3 != (char *)0x0) {
    uVar6 = FUN_023C6214();
    if (uVar6 < uVar5) {
      (*(code *)PTR_thunk_FUN_023BB120_053c4b88)
                ("GC Warning: Bad maximum heap size %s - ignoring it.\n",pcVar3);
    }
    if (DAT_055f14d0 == 0) {
      DAT_055f14d0 = 2;
    }
    DAT_055f14c8 = uVar6;
  }
  iVar1 = FUN_023C0AC0(uVar5 >> 0xc);
  if (iVar1 == 0) {
    FUN_023BB120("Can\'t start up: not enough memory\n");
    (*(code *)PTR_FUN_053C4B78)(0);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  DAT_053deab8 = DAT_053deab8 + uVar5;
  if (DAT_053c4b80 == 0) {
    if (DAT_053e3f90 == '\0') {
      DAT_053e3f90 = '\x01';
      DAT_053ded60 = 1;
    }
  }
  else {
    memset(&DAT_053e3f90,1,0x1000);
  }
  FUN_023C6040();
  *(undefined4 *)(unaff_x22 + 0xfe8) = 1;
  FUN_023C6408();
  if (DAT_055f14a0 != 0) {
    FUN_023BFD94(0);
  }
  if ((DAT_055f18e0 == 0) || (DAT_055f0fb8 != 0)) {
    FUN_023BEB40(FUN_023BE7D0);
  }
  if (DAT_055f13d8 == 0) {
    return;
  }
  FUN_01F38AB4(&LAB_023c61f4);
  return;
}

