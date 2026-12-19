
void Despawn(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long unaff_x19;
  undefined8 *unaff_x20;
  undefined8 *puVar5;
  long *plVar6;
  long *unaff_x22;
  
  uVar2 = FUN_04A56438();
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0(*unaff_x22);
  }
  FUN_04A5CF48(uVar2,0);
  *unaff_x20 = 0;
  thunk_DrawStatusPanel();
  puVar5 = (undefined8 *)(unaff_x19 + 0xe8);
  uVar2 = *puVar5;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x19)) {
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_050a1010,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *puVar5 = 0;
    thunk_DrawStatusPanel(puVar5,0);
  }
  puVar5 = (undefined8 *)(unaff_x19 + 0xf8);
  uVar2 = *puVar5;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x1d)) {
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_050a0ee8,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *puVar5 = 0;
    thunk_DrawStatusPanel(puVar5,0);
  }
  puVar5 = (undefined8 *)(unaff_x19 + 200);
  uVar2 = *puVar5;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 2)) {
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_050a0f88,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *puVar5 = 0;
    thunk_DrawStatusPanel(puVar5,0);
  }
  puVar5 = (undefined8 *)(unaff_x19 + 0x50);
  uVar2 = *puVar5;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 4)) {
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_050a0fb0,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    if (DAT_053c6697 == '\0') {
      FUN_0234B264(PTR_DAT_05094d30);
      DAT_053c6697 = '\x01';
    }
    puVar1 = PTR_DAT_05094d30;
    lVar4 = *(long *)PTR_DAT_05094d30;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
      lVar4 = *(long *)puVar1;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
    if (lVar4 == 0) goto LAB_026fc58c;
    FUN_0255BB64(lVar4,0);
    *puVar5 = 0;
    thunk_DrawStatusPanel(puVar5,0);
  }
  puVar5 = (undefined8 *)(unaff_x19 + 0x30);
  uVar2 = *puVar5;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 9)) {
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_0509a1f0,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *puVar5 = 0;
    thunk_DrawStatusPanel(puVar5,0);
  }
  plVar6 = (long *)(unaff_x19 + 0xd0);
  lVar4 = *plVar6;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(lVar4,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 3)) {
    if (*plVar6 == 0) goto LAB_026fc58c;
    uVar2 = FUN_04A50B08(*plVar6,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *plVar6 = 0;
    thunk_DrawStatusPanel(plVar6,0);
  }
  plVar6 = (long *)(unaff_x19 + 0xd8);
  lVar4 = *plVar6;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(lVar4,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x18)) {
    if (*plVar6 == 0) goto LAB_026fc58c;
    uVar2 = FUN_04A50B08(*plVar6,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *plVar6 = 0;
    thunk_DrawStatusPanel(plVar6,0);
  }
  plVar6 = (long *)(unaff_x19 + 0xf0);
  lVar4 = *plVar6;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(lVar4,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x1a)) {
    if (*plVar6 == 0) goto LAB_026fc58c;
    uVar2 = FUN_04A50B08(*plVar6,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *plVar6 = 0;
    thunk_DrawStatusPanel(plVar6,0);
  }
  uVar2 = *(undefined8 *)(unaff_x19 + 0x100);
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x1b)) {
    if (*(long *)(unaff_x19 + 0x100) == 0) goto LAB_026fc58c;
    uVar2 = FUN_04A50B08(*(long *)(unaff_x19 + 0x100),0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *(undefined8 *)(unaff_x19 + 0x100) = 0;
    thunk_DrawStatusPanel(unaff_x19 + 0x100,0);
  }
  uVar2 = *(undefined8 *)(unaff_x19 + 0x100);
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x1c)) {
    if (*(long *)(unaff_x19 + 0x100) == 0) goto LAB_026fc58c;
    uVar2 = FUN_04A50B08(*(long *)(unaff_x19 + 0x100),0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *(undefined8 *)(unaff_x19 + 0x100) = 0;
    thunk_DrawStatusPanel(unaff_x19 + 0x100,0);
  }
  uVar2 = *(undefined8 *)(unaff_x19 + 0x108);
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x12)) {
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_050a0eb0,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *(undefined8 *)(unaff_x19 + 0x108) = 0;
    thunk_DrawStatusPanel(unaff_x19 + 0x108,0);
  }
  puVar5 = (undefined8 *)(unaff_x19 + 0xb8);
  uVar2 = *puVar5;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 7)) {
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_050a0fd0,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *puVar5 = 0;
    thunk_DrawStatusPanel(puVar5,0);
  }
  plVar6 = (long *)(unaff_x19 + 0x48);
  lVar4 = *plVar6;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(lVar4,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 5)) {
    if (*plVar6 == 0) goto LAB_026fc58c;
    FUN_0275F498(*plVar6,0);
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_050a0ec8,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *plVar6 = 0;
    thunk_DrawStatusPanel(plVar6,0);
  }
  puVar5 = (undefined8 *)(unaff_x19 + 0x38);
  uVar2 = *puVar5;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 8)) {
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_050a0f00,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *puVar5 = 0;
    thunk_DrawStatusPanel(puVar5,0);
  }
  puVar5 = (undefined8 *)(unaff_x19 + 0x40);
  uVar2 = *puVar5;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x3c)) {
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_050a0ec0,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    uVar3 = FUN_04A53CE8(uVar2,0,0);
    if ((uVar3 & 1) != 0) {
      if (*(int *)(*unaff_x22 + 0xe4) == 0) {
        thunk_FUN_023AB0D0();
      }
      FUN_04A5CF48(uVar2,0);
    }
    *puVar5 = 0;
    thunk_DrawStatusPanel(puVar5,0);
  }
  plVar6 = (long *)(unaff_x19 + 0xc0);
  lVar4 = *plVar6;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(lVar4,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 10)) {
    if (*plVar6 == 0) goto LAB_026fc58c;
    FUN_0258E7A4(*plVar6,0);
    puVar1 = PTR_DAT_050a0f20;
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_050a0f20,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    uVar3 = FUN_04A53CE8(uVar2,0,0);
    if ((uVar3 & 1) != 0) {
      uVar2 = FUN_04A56438(*(undefined8 *)puVar1,0);
      if (*(int *)(*unaff_x22 + 0xe4) == 0) {
        thunk_FUN_023AB0D0(*unaff_x22);
      }
      FUN_04A5CF48(uVar2,0);
    }
    *plVar6 = 0;
    thunk_DrawStatusPanel(plVar6,0);
  }
  puVar5 = (undefined8 *)(unaff_x19 + 0x58);
  uVar2 = *puVar5;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 6)) {
    if (DAT_053c6698 == '\0') {
      FUN_0234B264(PTR_DAT_05094d88);
      DAT_053c6698 = '\x01';
    }
    puVar1 = PTR_DAT_05094d88;
    lVar4 = *(long *)PTR_DAT_05094d88;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
      lVar4 = *(long *)puVar1;
    }
    puVar1 = PTR_DAT_050a1038;
    if ((**(long **)(lVar4 + 0xb8) == 0) ||
       (lVar4 = *(long *)(**(long **)(lVar4 + 0xb8) + 800), lVar4 == 0)) goto LAB_026fc58c;
    *(undefined1 *)(lVar4 + 0x57) = 0;
    uVar2 = FUN_04A56438(*(undefined8 *)puVar1,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *puVar5 = 0;
    thunk_DrawStatusPanel(puVar5,0);
  }
  uVar2 = *(undefined8 *)(unaff_x19 + 0x80);
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) &&
     ((*(int *)(unaff_x19 + 0x168) == 0x1f || (*(int *)(unaff_x19 + 0x168) == 0x11)))) {
    uVar2 = *(undefined8 *)(unaff_x19 + 0x80);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
    }
    uVar3 = FUN_04A53CE8(uVar2,0,0);
    if ((uVar3 & 1) != 0) {
      if (*(long *)(unaff_x19 + 0x80) == 0) goto LAB_026fc58c;
      FUN_02616FFC(*(long *)(unaff_x19 + 0x80),0);
    }
  }
  puVar5 = (undefined8 *)(unaff_x19 + 0x78);
  uVar2 = *puVar5;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0xc)) {
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_050a0fa8,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *puVar5 = 0;
    thunk_DrawStatusPanel(puVar5,0);
  }
  uVar2 = *(undefined8 *)(unaff_x19 + 0x110);
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x17)) {
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_050a0f28,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *(undefined8 *)(unaff_x19 + 0x110) = 0;
    thunk_DrawStatusPanel(unaff_x19 + 0x110,0);
  }
  plVar6 = (long *)(unaff_x19 + 0xa0);
  lVar4 = *plVar6;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(lVar4,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x14)) {
    if (*plVar6 == 0) goto LAB_026fc58c;
    FUN_0258116C(*plVar6,0);
    *plVar6 = 0;
    thunk_DrawStatusPanel(plVar6,0);
  }
  plVar6 = (long *)(unaff_x19 + 0xa8);
  lVar4 = *plVar6;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(lVar4,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x15)) {
    if (*plVar6 == 0) goto LAB_026fc58c;
    FUN_02582910(*plVar6,0);
    *plVar6 = 0;
    thunk_DrawStatusPanel(plVar6,0);
  }
  puVar5 = (undefined8 *)(unaff_x19 + 0xb0);
  uVar2 = *puVar5;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x13)) {
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_0509a488,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *puVar5 = 0;
    thunk_DrawStatusPanel(puVar5,0);
  }
  puVar5 = (undefined8 *)(unaff_x19 + 0x88);
  uVar2 = *puVar5;
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0xd)) {
    uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_050a1028,0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *puVar5 = 0;
    thunk_DrawStatusPanel(puVar5,0);
  }
  uVar2 = *(undefined8 *)(unaff_x19 + 0x130);
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  puVar1 = PTR_DAT_05094d88;
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x1e)) {
    lVar4 = *(long *)PTR_DAT_05094d88;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      thunk_FUN_023AB0D0();
      lVar4 = *(long *)puVar1;
    }
    if (*(long *)(unaff_x19 + 0x130) == 0) goto LAB_026fc58c;
    lVar4 = **(long **)(lVar4 + 0xb8);
    uVar2 = FUN_04A50B08(*(long *)(unaff_x19 + 0x130),0);
    if (lVar4 == 0) goto LAB_026fc58c;
    FUN_024BDDFC(lVar4,uVar2,0);
    *(undefined8 *)(unaff_x19 + 0x130) = 0;
    thunk_DrawStatusPanel(unaff_x19 + 0x130,0);
  }
  uVar2 = *(undefined8 *)(unaff_x19 + 0x138);
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x21)) {
    if (*(long *)(unaff_x19 + 0x138) == 0) {
LAB_026fc58c:
                    /* WARNING: Subroutine does not return */
      FUN_0234B518();
    }
    uVar2 = FUN_04A50B08(*(long *)(unaff_x19 + 0x138),0);
    if (*(int *)(*unaff_x22 + 0xe4) == 0) {
      thunk_FUN_023AB0D0(*unaff_x22);
    }
    FUN_04A5CF48(uVar2,0);
    *(undefined8 *)(unaff_x19 + 0x138) = 0;
    thunk_DrawStatusPanel(unaff_x19 + 0x138,0);
  }
  uVar2 = *(undefined8 *)(unaff_x19 + 0x128);
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0();
  }
  uVar3 = FUN_04A53CE8(uVar2,0,0);
  if (((uVar3 & 1) == 0) || (*(int *)(unaff_x19 + 0x168) != 0x22)) {
    return;
  }
  uVar2 = FUN_04A56438(*(undefined8 *)PTR_DAT_050a0fe8,0);
  if (*(int *)(*unaff_x22 + 0xe4) == 0) {
    thunk_FUN_023AB0D0(*unaff_x22);
  }
  FUN_04A5CF48(uVar2,0);
  *(undefined8 *)(unaff_x19 + 0x128) = 0;
  thunk_DrawStatusPanel(unaff_x19 + 0x128,0);
  return;
}

