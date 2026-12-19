
void GetMaximumItemsToTrade(void)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long unaff_x19;
  undefined8 *unaff_x20;
  long unaff_x21;
  undefined8 uVar5;
  undefined8 *unaff_x22;
  
  FUN_0234B264(PTR_DAT_05092c48);
  FUN_0234B264(PTR_DAT_05092c50);
  FUN_0234B264(PTR_DAT_05092918);
  FUN_0234B264(PTR_DAT_05092c58);
  FUN_0234B264(PTR_DAT_05092c60);
  FUN_0234B264(PTR_DAT_05092c68);
  FUN_0234B264(PTR_DAT_05091e70);
  FUN_0234B264(PTR_DAT_05092c70);
  FUN_0234B264(PTR_DAT_05092c78);
  FUN_0234B264(PTR_DAT_05092c80);
  FUN_0234B264(PTR_DAT_05092c88);
  FUN_0234B264(PTR_DAT_05092c90);
  FUN_0234B264(PTR_DAT_05092c98);
  FUN_0234B264(PTR_DAT_05092ca0);
  FUN_0234B264(PTR_DAT_05092ca8);
  FUN_0234B264(PTR_DAT_05092cb0);
  FUN_0234B264(PTR_DAT_05092cb8);
  FUN_0234B264(PTR_DAT_05092cc0);
  FUN_0234B264(PTR_DAT_05092cc8);
  FUN_0234B264(PTR_DAT_05092d38);
  *(undefined1 *)(unaff_x21 + 0x353) = 1;
  plVar2 = (long *)FUN_0234B34C(*unaff_x22,0x15);
  uVar5 = *unaff_x20;
  if (*(int *)(*(long *)(PTR_DAT_050914b8 + 0xe0) + 0xe4) == 0) {
    thunk_FUN_023AB0D0(*(long *)(PTR_DAT_050914b8 + 0xe0));
  }
  lVar3 = FUN_03E79F78(uVar5,0);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0234B518();
  }
  if ((lVar3 != 0) &&
     (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_0247f6e4:
    uVar5 = thunk_FUN_02396FAC();
                    /* WARNING: Subroutine does not return */
    FUN_0234B3CC(uVar5,0);
  }
  puVar1 = PTR_DAT_05092c40;
  if ((int)plVar2[3] != 0) {
    plVar2[4] = lVar3;
    thunk_DrawStatusPanel(plVar2 + 4,lVar3);
    lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
    if ((lVar3 != 0) &&
       (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0))
    goto LAB_0247f6e4;
    puVar1 = PTR_DAT_05092c48;
    if ((*(uint *)(plVar2 + 3) & 0xfffffffe) != 0) {
      plVar2[5] = lVar3;
      thunk_DrawStatusPanel(plVar2 + 5,lVar3);
      lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
      if ((lVar3 != 0) &&
         (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0))
      goto LAB_0247f6e4;
      puVar1 = PTR_DAT_05092c50;
      if (2 < *(uint *)(plVar2 + 3)) {
        plVar2[6] = lVar3;
        thunk_DrawStatusPanel(plVar2 + 6,lVar3);
        lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
        if ((lVar3 != 0) &&
           (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0))
        goto LAB_0247f6e4;
        puVar1 = PTR_DAT_05092918;
        if ((*(uint *)(plVar2 + 3) & 0xfffffffc) != 0) {
          plVar2[7] = lVar3;
          thunk_DrawStatusPanel(plVar2 + 7,lVar3);
          lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
          if ((lVar3 != 0) &&
             (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0))
          goto LAB_0247f6e4;
          puVar1 = PTR_DAT_05092c58;
          if (4 < *(uint *)(plVar2 + 3)) {
            plVar2[8] = lVar3;
            thunk_DrawStatusPanel(plVar2 + 8,lVar3);
            lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
            if ((lVar3 != 0) &&
               (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0))
            goto LAB_0247f6e4;
            puVar1 = PTR_DAT_05092c60;
            if (5 < *(uint *)(plVar2 + 3)) {
              plVar2[9] = lVar3;
              thunk_DrawStatusPanel(plVar2 + 9,lVar3);
              lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
              if ((lVar3 != 0) &&
                 (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0))
              goto LAB_0247f6e4;
              puVar1 = PTR_DAT_05092c68;
              if (6 < *(uint *)(plVar2 + 3)) {
                plVar2[10] = lVar3;
                thunk_DrawStatusPanel(plVar2 + 10,lVar3);
                lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
                if ((lVar3 != 0) &&
                   (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0))
                goto LAB_0247f6e4;
                puVar1 = PTR_DAT_05091e70;
                if ((*(uint *)(plVar2 + 3) & 0xfffffff8) != 0) {
                  plVar2[0xb] = lVar3;
                  thunk_DrawStatusPanel(plVar2 + 0xb,lVar3);
                  lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
                  if ((lVar3 != 0) &&
                     (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)
                     ) goto LAB_0247f6e4;
                  puVar1 = PTR_DAT_05092c70;
                  if (8 < *(uint *)(plVar2 + 3)) {
                    plVar2[0xc] = lVar3;
                    thunk_DrawStatusPanel(plVar2 + 0xc,lVar3);
                    lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
                    if ((lVar3 != 0) &&
                       (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)),
                       lVar4 == 0)) goto LAB_0247f6e4;
                    puVar1 = PTR_DAT_05092c78;
                    if (9 < *(uint *)(plVar2 + 3)) {
                      plVar2[0xd] = lVar3;
                      thunk_DrawStatusPanel(plVar2 + 0xd,lVar3);
                      lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
                      if ((lVar3 != 0) &&
                         (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)),
                         lVar4 == 0)) goto LAB_0247f6e4;
                      puVar1 = PTR_DAT_05092c80;
                      if (10 < *(uint *)(plVar2 + 3)) {
                        plVar2[0xe] = lVar3;
                        thunk_DrawStatusPanel(plVar2 + 0xe,lVar3);
                        lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
                        if ((lVar3 != 0) &&
                           (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)),
                           lVar4 == 0)) goto LAB_0247f6e4;
                        puVar1 = PTR_DAT_05092c88;
                        if (0xb < *(uint *)(plVar2 + 3)) {
                          plVar2[0xf] = lVar3;
                          thunk_DrawStatusPanel(plVar2 + 0xf,lVar3);
                          lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
                          if ((lVar3 != 0) &&
                             (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)),
                             lVar4 == 0)) goto LAB_0247f6e4;
                          puVar1 = PTR_DAT_05092c90;
                          if (0xc < *(uint *)(plVar2 + 3)) {
                            plVar2[0x10] = lVar3;
                            thunk_DrawStatusPanel(plVar2 + 0x10,lVar3);
                            lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
                            if ((lVar3 != 0) &&
                               (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)),
                               lVar4 == 0)) goto LAB_0247f6e4;
                            puVar1 = PTR_DAT_05092c98;
                            if (0xd < *(uint *)(plVar2 + 3)) {
                              plVar2[0x11] = lVar3;
                              thunk_DrawStatusPanel(plVar2 + 0x11,lVar3);
                              lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
                              if ((lVar3 != 0) &&
                                 (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)),
                                 lVar4 == 0)) goto LAB_0247f6e4;
                              puVar1 = PTR_DAT_05092ca0;
                              if (0xe < *(uint *)(plVar2 + 3)) {
                                plVar2[0x12] = lVar3;
                                thunk_DrawStatusPanel(plVar2 + 0x12,lVar3);
                                lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
                                if ((lVar3 != 0) &&
                                   (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)(*plVar2 + 0x40)
                                                              ), lVar4 == 0)) goto LAB_0247f6e4;
                                puVar1 = PTR_DAT_05092ca8;
                                if ((*(uint *)(plVar2 + 3) & 0xfffffff0) != 0) {
                                  plVar2[0x13] = lVar3;
                                  thunk_DrawStatusPanel(plVar2 + 0x13,lVar3);
                                  lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
                                  if ((lVar3 != 0) &&
                                     (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)
                                                                        (*plVar2 + 0x40)),
                                     lVar4 == 0)) goto LAB_0247f6e4;
                                  puVar1 = PTR_DAT_05092cb8;
                                  if (0x10 < *(uint *)(plVar2 + 3)) {
                                    plVar2[0x14] = lVar3;
                                    thunk_DrawStatusPanel(plVar2 + 0x14,lVar3);
                                    lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
                                    if ((lVar3 != 0) &&
                                       (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)
                                                                          (*plVar2 + 0x40)),
                                       lVar4 == 0)) goto LAB_0247f6e4;
                                    puVar1 = PTR_DAT_05092cb0;
                                    if (0x11 < *(uint *)(plVar2 + 3)) {
                                      plVar2[0x15] = lVar3;
                                      thunk_DrawStatusPanel(plVar2 + 0x15,lVar3);
                                      lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
                                      if ((lVar3 != 0) &&
                                         (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)
                                                                            (*plVar2 + 0x40)),
                                         lVar4 == 0)) goto LAB_0247f6e4;
                                      puVar1 = PTR_DAT_05092cc8;
                                      if (0x12 < *(uint *)(plVar2 + 3)) {
                                        plVar2[0x16] = lVar3;
                                        thunk_DrawStatusPanel(plVar2 + 0x16,lVar3);
                                        lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
                                        if ((lVar3 != 0) &&
                                           (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)
                                                                              (*plVar2 + 0x40)),
                                           lVar4 == 0)) goto LAB_0247f6e4;
                                        puVar1 = PTR_DAT_05092cc0;
                                        if (0x13 < *(uint *)(plVar2 + 3)) {
                                          plVar2[0x17] = lVar3;
                                          thunk_DrawStatusPanel(plVar2 + 0x17,lVar3);
                                          lVar3 = FUN_03E79F78(*(undefined8 *)puVar1,0);
                                          if ((lVar3 != 0) &&
                                             (lVar4 = thunk_FUN_02388DE8(lVar3,*(undefined8 *)
                                                                                (*plVar2 + 0x40)),
                                             lVar4 == 0)) goto LAB_0247f6e4;
                                          if (0x14 < *(uint *)(plVar2 + 3)) {
                                            plVar2[0x18] = lVar3;
                                            thunk_DrawStatusPanel(plVar2 + 0x18,lVar3);
                                            *(long *)(unaff_x19 + 0x10) = (long)plVar2;
                                            thunk_DrawStatusPanel((long *)(unaff_x19 + 0x10),plVar2);
                                            FUN_03EF9710();
                                            return;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0234B520();
}

