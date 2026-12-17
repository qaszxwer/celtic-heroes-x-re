
void FUN_026c5620(long param_1,ulong param_2)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  puVar2 = PTR_DAT_0509fa50;
  iVar6 = (int)param_2;
  if (iVar6 < 0x5d) {
    if (iVar6 == 0x5b) {
      uVar9 = param_2 & 0xffffffff;
      if ((DAT_053c6553 & 1) == 0) {
        FUN_0234b264(PTR_DAT_0509fa58,param_2,10);
        FUN_0234b264(PTR_DAT_0509fa60);
        FUN_0234b264(PTR_DAT_0509fa50);
        DAT_053c6553 = 1;
      }
      lVar3 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
      uVar4 = FUN_026e266c(lVar3,uVar9,10,0);
      if (lVar3 != 0) {
        lVar10 = *(long *)(lVar3 + 0x20);
        uVar4 = FUN_026ac870(uVar4,uVar9,0);
        puVar2 = PTR_DAT_0509fa58;
        if (lVar10 != 0) {
          lVar7 = *(long *)(lVar10 + 0x10);
          lVar8 = *(long *)PTR_DAT_0509fa58;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (lVar7 != 0) {
            uVar1 = *(uint *)(lVar10 + 0x18);
            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
              uVar4 = thunk_DrawStatusPanel();
            }
            else {
              uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70)
                                  );
            }
            lVar10 = *(long *)(lVar3 + 0x20);
            uVar4 = FUN_026ad0fc(uVar4,uVar9,1);
            if (lVar10 != 0) {
              lVar7 = *(long *)(lVar10 + 0x10);
              lVar8 = *(long *)puVar2;
              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
              if (lVar7 != 0) {
                uVar1 = *(uint *)(lVar10 + 0x18);
                if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                  *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                  *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                  uVar4 = thunk_DrawStatusPanel();
                }
                else {
                  uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                }
                lVar10 = *(long *)(lVar3 + 0x20);
                uVar4 = FUN_026ad98c(uVar4,uVar9,2);
                if (lVar10 != 0) {
                  lVar7 = *(long *)(lVar10 + 0x10);
                  lVar8 = *(long *)puVar2;
                  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                  if (lVar7 != 0) {
                    uVar1 = *(uint *)(lVar10 + 0x18);
                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                      *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                      uVar4 = thunk_DrawStatusPanel();
                    }
                    else {
                      uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar10 = *(long *)(lVar3 + 0x20);
                    uVar4 = FUN_026adf60(uVar4,uVar9,3);
                    if (lVar10 != 0) {
                      lVar7 = *(long *)(lVar10 + 0x10);
                      lVar8 = *(long *)puVar2;
                      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                      if (lVar7 != 0) {
                        uVar1 = *(uint *)(lVar10 + 0x18);
                        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                          *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                          thunk_DrawStatusPanel();
                        }
                        else {
                          FUN_03aa5c54(lVar10,uVar4,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar10 = *(long *)(param_1 + 0x20);
                        if (lVar10 != 0) {
                          lVar7 = *(long *)(lVar10 + 0x10);
                          lVar8 = *(long *)PTR_DAT_0509fa60;
                          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                          if (lVar7 != 0) {
                            uVar1 = *(uint *)(lVar10 + 0x18);
                            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                              plVar5 = (long *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                              *plVar5 = lVar3;
                              thunk_DrawStatusPanel(plVar5,lVar3);
                              return;
                            }
                            FUN_03aa5c54(lVar10,lVar3,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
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
                    /* WARNING: Subroutine does not return */
      FUN_0234b518();
    }
    if (iVar6 == 0x5c) {
      uVar9 = param_2 & 0xffffffff;
      if ((DAT_053c6554 & 1) == 0) {
        FUN_0234b264(PTR_DAT_0509fa58,param_2,9);
        FUN_0234b264(PTR_DAT_0509fa60);
        FUN_0234b264(PTR_DAT_0509fa50);
        DAT_053c6554 = 1;
      }
      lVar3 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
      uVar4 = FUN_026e266c(lVar3,uVar9,9,0);
      if (lVar3 != 0) {
        lVar10 = *(long *)(lVar3 + 0x20);
        uVar4 = FUN_026ae2f4(uVar4,uVar9,0);
        puVar2 = PTR_DAT_0509fa58;
        if (lVar10 != 0) {
          lVar7 = *(long *)(lVar10 + 0x10);
          lVar8 = *(long *)PTR_DAT_0509fa58;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (lVar7 != 0) {
            uVar1 = *(uint *)(lVar10 + 0x18);
            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
              uVar4 = thunk_DrawStatusPanel();
            }
            else {
              uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70)
                                  );
            }
            lVar10 = *(long *)(lVar3 + 0x20);
            uVar4 = FUN_026ae8b0(uVar4,uVar9,1);
            if (lVar10 != 0) {
              lVar7 = *(long *)(lVar10 + 0x10);
              lVar8 = *(long *)puVar2;
              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
              if (lVar7 != 0) {
                uVar1 = *(uint *)(lVar10 + 0x18);
                if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                  *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                  *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                  uVar4 = thunk_DrawStatusPanel();
                }
                else {
                  uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                }
                lVar10 = *(long *)(lVar3 + 0x20);
                uVar4 = FUN_026af068(uVar4,uVar9,2);
                if (lVar10 != 0) {
                  lVar7 = *(long *)(lVar10 + 0x10);
                  lVar8 = *(long *)puVar2;
                  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                  if (lVar7 != 0) {
                    uVar1 = *(uint *)(lVar10 + 0x18);
                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                      *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                      thunk_DrawStatusPanel();
                    }
                    else {
                      FUN_03aa5c54(lVar10,uVar4,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70)
                                  );
                    }
                    lVar10 = *(long *)(lVar3 + 0x20);
                    uVar4 = FUN_026af584(param_1,uVar9,3);
                    if (lVar10 != 0) {
                      lVar7 = *(long *)(lVar10 + 0x10);
                      lVar8 = *(long *)puVar2;
                      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                      if (lVar7 != 0) {
                        uVar1 = *(uint *)(lVar10 + 0x18);
                        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                          *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                          uVar4 = thunk_DrawStatusPanel();
                        }
                        else {
                          uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar10 = *(long *)(lVar3 + 0x20);
                        uVar4 = FUN_026afb58(uVar4,uVar9,4);
                        if (lVar10 != 0) {
                          lVar7 = *(long *)(lVar10 + 0x10);
                          lVar8 = *(long *)puVar2;
                          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                          if (lVar7 != 0) {
                            uVar1 = *(uint *)(lVar10 + 0x18);
                            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                              *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                              uVar4 = thunk_DrawStatusPanel();
                            }
                            else {
                              uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                   *(undefined8 *)
                                                    (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) +
                                                    0x70));
                            }
                            lVar10 = *(long *)(lVar3 + 0x20);
                            uVar4 = FUN_026afdf4(uVar4,uVar9,5);
                            if (lVar10 != 0) {
                              lVar7 = *(long *)(lVar10 + 0x10);
                              lVar8 = *(long *)puVar2;
                              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                              if (lVar7 != 0) {
                                uVar1 = *(uint *)(lVar10 + 0x18);
                                if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                  *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                  *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                                  thunk_DrawStatusPanel();
                                }
                                else {
                                  FUN_03aa5c54(lVar10,uVar4,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                                }
                                lVar10 = *(long *)(lVar3 + 0x20);
                                uVar4 = FUN_026b07d8(param_1,uVar9,6);
                                if (lVar10 != 0) {
                                  lVar7 = *(long *)(lVar10 + 0x10);
                                  lVar8 = *(long *)puVar2;
                                  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                                  if (lVar7 != 0) {
                                    uVar1 = *(uint *)(lVar10 + 0x18);
                                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                      *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                                      uVar4 = thunk_DrawStatusPanel();
                                    }
                                    else {
                                      uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                           *(undefined8 *)
                                                            (*(long *)(*(long *)(lVar8 + 0x20) +
                                                                      0xc0) + 0x70));
                                    }
                                    lVar10 = *(long *)(lVar3 + 0x20);
                                    uVar4 = FUN_026b1060(uVar4,uVar9,7);
                                    if (lVar10 != 0) {
                                      lVar7 = *(long *)(lVar10 + 0x10);
                                      lVar8 = *(long *)puVar2;
                                      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                                      if (lVar7 != 0) {
                                        uVar1 = *(uint *)(lVar10 + 0x18);
                                        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                          *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                               uVar4;
                                          uVar4 = thunk_DrawStatusPanel();
                                        }
                                        else {
                                          uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                               *(undefined8 *)
                                                                (*(long *)(*(long *)(lVar8 + 0x20) +
                                                                          0xc0) + 0x70));
                                        }
                                        lVar10 = *(long *)(lVar3 + 0x20);
                                        uVar4 = FUN_026b116c(uVar4,uVar9,8);
                                        if (lVar10 != 0) {
                                          lVar7 = *(long *)(lVar10 + 0x10);
                                          lVar8 = *(long *)puVar2;
                                          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                                          if (lVar7 != 0) {
                                            uVar1 = *(uint *)(lVar10 + 0x18);
                                            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                              *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                   uVar4;
                                              uVar4 = thunk_DrawStatusPanel();
                                            }
                                            else {
                                              uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                   *(undefined8 *)
                                                                    (*(long *)(*(long *)(lVar8 + 
                                                  0x20) + 0xc0) + 0x70));
                                            }
                                            lVar10 = *(long *)(lVar3 + 0x20);
                                            uVar4 = FUN_026b180c(uVar4,uVar9,9);
                                            if (lVar10 != 0) {
                                              lVar7 = *(long *)(lVar10 + 0x10);
                                              lVar8 = *(long *)puVar2;
                                              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                                              if (lVar7 != 0) {
                                                uVar1 = *(uint *)(lVar10 + 0x18);
                                                if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                  *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                  *(undefined8 *)
                                                   (lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                                                  thunk_DrawStatusPanel();
                                                }
                                                else {
                                                  FUN_03aa5c54(lVar10,uVar4,
                                                               *(undefined8 *)
                                                                (*(long *)(*(long *)(lVar8 + 0x20) +
                                                                          0xc0) + 0x70));
                                                }
                                                lVar10 = *(long *)(param_1 + 0x20);
                                                if (lVar10 != 0) {
                                                  lVar7 = *(long *)(lVar10 + 0x10);
                                                  lVar8 = *(long *)PTR_DAT_0509fa60;
                                                  *(int *)(lVar10 + 0x1c) =
                                                       *(int *)(lVar10 + 0x1c) + 1;
                                                  if (lVar7 != 0) {
                                                    uVar1 = *(uint *)(lVar10 + 0x18);
                                                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                      plVar5 = (long *)(lVar7 + (long)(int)uVar1 * 8
                                                                       + 0x20);
                                                      *plVar5 = lVar3;
                                                      thunk_DrawStatusPanel(plVar5,lVar3);
                                                      return;
                                                    }
                                                    FUN_03aa5c54(lVar10,lVar3,
                                                                 *(undefined8 *)
                                                                  (*(long *)(*(long *)(lVar8 + 0x20)
                                                                            + 0xc0) + 0x70));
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
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0234b518();
    }
  }
  else {
    if (iVar6 == 0x5d) {
      uVar9 = param_2 & 0xffffffff;
      if ((DAT_053c6555 & 1) == 0) {
        FUN_0234b264(PTR_DAT_0509fa58,param_2,8);
        FUN_0234b264(PTR_DAT_0509fa60);
        FUN_0234b264(PTR_DAT_0509fa50);
        DAT_053c6555 = 1;
      }
      lVar3 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
      uVar4 = FUN_026e266c(lVar3,uVar9,8,0);
      if (lVar3 != 0) {
        lVar10 = *(long *)(lVar3 + 0x20);
        uVar4 = FUN_026b1dd0(uVar4,uVar9,0);
        puVar2 = PTR_DAT_0509fa58;
        if (lVar10 != 0) {
          lVar7 = *(long *)(lVar10 + 0x10);
          lVar8 = *(long *)PTR_DAT_0509fa58;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (lVar7 != 0) {
            uVar1 = *(uint *)(lVar10 + 0x18);
            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
              uVar4 = thunk_DrawStatusPanel();
            }
            else {
              uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70)
                                  );
            }
            lVar10 = *(long *)(lVar3 + 0x20);
            uVar4 = FUN_026b2454(uVar4,uVar9,1);
            if (lVar10 != 0) {
              lVar7 = *(long *)(lVar10 + 0x10);
              lVar8 = *(long *)puVar2;
              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
              if (lVar7 != 0) {
                uVar1 = *(uint *)(lVar10 + 0x18);
                if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                  *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                  *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                  uVar4 = thunk_DrawStatusPanel();
                }
                else {
                  uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                }
                lVar10 = *(long *)(lVar3 + 0x20);
                uVar4 = FUN_026b2cbc(uVar4,uVar9,2);
                if (lVar10 != 0) {
                  lVar7 = *(long *)(lVar10 + 0x10);
                  lVar8 = *(long *)puVar2;
                  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                  if (lVar7 != 0) {
                    uVar1 = *(uint *)(lVar10 + 0x18);
                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                      *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                      uVar4 = thunk_DrawStatusPanel();
                    }
                    else {
                      uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar10 = *(long *)(lVar3 + 0x20);
                    uVar4 = FUN_026b3798(uVar4,uVar9,3);
                    if (lVar10 != 0) {
                      lVar7 = *(long *)(lVar10 + 0x10);
                      lVar8 = *(long *)puVar2;
                      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                      if (lVar7 != 0) {
                        uVar1 = *(uint *)(lVar10 + 0x18);
                        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                          *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                          uVar4 = thunk_DrawStatusPanel();
                        }
                        else {
                          uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar10 = *(long *)(lVar3 + 0x20);
                        uVar4 = FUN_026b3c9c(uVar4,uVar9,4);
                        if (lVar10 != 0) {
                          lVar7 = *(long *)(lVar10 + 0x10);
                          lVar8 = *(long *)puVar2;
                          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                          if (lVar7 != 0) {
                            uVar1 = *(uint *)(lVar10 + 0x18);
                            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                              *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                              uVar4 = thunk_DrawStatusPanel();
                            }
                            else {
                              uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                   *(undefined8 *)
                                                    (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) +
                                                    0x70));
                            }
                            lVar10 = *(long *)(lVar3 + 0x20);
                            uVar4 = FUN_026b4fec(uVar4,uVar9,5);
                            if (lVar10 != 0) {
                              lVar7 = *(long *)(lVar10 + 0x10);
                              lVar8 = *(long *)puVar2;
                              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                              if (lVar7 != 0) {
                                uVar1 = *(uint *)(lVar10 + 0x18);
                                if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                  *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                  *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                                  uVar4 = thunk_DrawStatusPanel();
                                }
                                else {
                                  uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                       *(undefined8 *)
                                                        (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) +
                                                        0x70));
                                }
                                lVar10 = *(long *)(lVar3 + 0x20);
                                uVar4 = FUN_026b45d0(uVar4,uVar9,6);
                                if (lVar10 != 0) {
                                  lVar7 = *(long *)(lVar10 + 0x10);
                                  lVar8 = *(long *)puVar2;
                                  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                                  if (lVar7 != 0) {
                                    uVar1 = *(uint *)(lVar10 + 0x18);
                                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                      *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                                      uVar4 = thunk_DrawStatusPanel();
                                    }
                                    else {
                                      uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                           *(undefined8 *)
                                                            (*(long *)(*(long *)(lVar8 + 0x20) +
                                                                      0xc0) + 0x70));
                                    }
                                    lVar10 = *(long *)(lVar3 + 0x20);
                                    uVar4 = FUN_026b55c4(uVar4,uVar9,7);
                                    if (lVar10 != 0) {
                                      lVar7 = *(long *)(lVar10 + 0x10);
                                      lVar8 = *(long *)puVar2;
                                      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                                      if (lVar7 != 0) {
                                        uVar1 = *(uint *)(lVar10 + 0x18);
                                        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                          *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                               uVar4;
                                          uVar4 = thunk_DrawStatusPanel();
                                        }
                                        else {
                                          uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                               *(undefined8 *)
                                                                (*(long *)(*(long *)(lVar8 + 0x20) +
                                                                          0xc0) + 0x70));
                                        }
                                        lVar10 = *(long *)(lVar3 + 0x20);
                                        uVar4 = FUN_026b5e4c(uVar4,uVar9,8);
                                        if (lVar10 != 0) {
                                          lVar7 = *(long *)(lVar10 + 0x10);
                                          lVar8 = *(long *)puVar2;
                                          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                                          if (lVar7 != 0) {
                                            uVar1 = *(uint *)(lVar10 + 0x18);
                                            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                              *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                   uVar4;
                                              thunk_DrawStatusPanel();
                                            }
                                            else {
                                              FUN_03aa5c54(lVar10,uVar4,
                                                           *(undefined8 *)
                                                            (*(long *)(*(long *)(lVar8 + 0x20) +
                                                                      0xc0) + 0x70));
                                            }
                                            lVar10 = *(long *)(lVar3 + 0x20);
                                            uVar4 = FUN_026b5f58(param_1,uVar9,9);
                                            if (lVar10 != 0) {
                                              lVar7 = *(long *)(lVar10 + 0x10);
                                              lVar8 = *(long *)puVar2;
                                              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                                              if (lVar7 != 0) {
                                                uVar1 = *(uint *)(lVar10 + 0x18);
                                                if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                  *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                  *(undefined8 *)
                                                   (lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                                                  uVar4 = thunk_DrawStatusPanel();
                                                }
                                                else {
                                                  uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                       *(undefined8 *)
                                                                        (*(long *)(*(long *)(lVar8 +
                                                                                            0x20) +
                                                                                  0xc0) + 0x70));
                                                }
                                                lVar10 = *(long *)(lVar3 + 0x20);
                                                uVar4 = FUN_026b7814(uVar4,uVar9,10);
                                                if (lVar10 != 0) {
                                                  lVar7 = *(long *)(lVar10 + 0x10);
                                                  lVar8 = *(long *)puVar2;
                                                  *(int *)(lVar10 + 0x1c) =
                                                       *(int *)(lVar10 + 0x1c) + 1;
                                                  if (lVar7 != 0) {
                                                    uVar1 = *(uint *)(lVar10 + 0x18);
                                                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                      *(undefined8 *)
                                                       (lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4
                                                      ;
                                                      uVar4 = thunk_DrawStatusPanel();
                                                    }
                                                    else {
                                                      uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                           *(undefined8 *)
                                                                            (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026b7f0c(uVar4,uVar9,0xb);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        FUN_03aa5c54(lVar10,uVar4,
                                                                     *(undefined8 *)
                                                                      (*(long *)(*(long *)(lVar8 + 
                                                  0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026b85ac(param_1,uVar9,0xc);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026b9808(uVar4,uVar9,0xd);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026ba1e4(uVar4,uVar9,0xe);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026bc9a4(uVar4,uVar9,0xf);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026bd288(uVar4,uVar9,0x10);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026bdcb4(uVar4,uVar9,0x11);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026baa28(uVar4,uVar9,0x12);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026bae78(uVar4,uVar9,0x13);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026be448(uVar4,uVar9,0x14);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026bbc30(uVar4,uVar9,0x15);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026bb574(uVar4,uVar9,0x16);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026bc330(uVar4,uVar9,0x17);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026c209c(uVar4,uVar9,0x18);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026c2bbc(uVar4,uVar9,0x19);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026c2f38(uVar4,uVar9,0x1a);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026c35d0(uVar4,uVar9,0x1b);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026c393c(uVar4,uVar9,0x1c);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        FUN_03aa5c54(lVar10,uVar4,
                                                                     *(undefined8 *)
                                                                      (*(long *)(*(long *)(lVar8 + 
                                                  0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(param_1 + 0x20);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)PTR_DAT_0509fa60;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        plVar5 = (long *)(lVar7 + (long)(int)uVar1 *
                                                                                  8 + 0x20);
                                                        *plVar5 = lVar3;
                                                        thunk_DrawStatusPanel(plVar5,lVar3);
                                                        return;
                                                      }
                                                      FUN_03aa5c54(lVar10,lVar3,
                                                                   *(undefined8 *)
                                                                    (*(long *)(*(long *)(lVar8 + 
                                                  0x20) + 0xc0) + 0x70));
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
      FUN_0234b518();
    }
    if (iVar6 == 0x5e) {
      uVar9 = param_2 & 0xffffffff;
      if ((DAT_053c6556 & 1) == 0) {
        FUN_0234b264(PTR_DAT_0509fa58,param_2,7);
        FUN_0234b264(PTR_DAT_0509fa60);
        FUN_0234b264(PTR_DAT_0509fa50);
        DAT_053c6556 = 1;
      }
      lVar3 = thunk_FUN_02388ee4(*(undefined8 *)puVar2);
      uVar4 = FUN_026e266c(lVar3,uVar9,7,0);
      if (lVar3 != 0) {
        lVar10 = *(long *)(lVar3 + 0x20);
        uVar4 = FUN_026be5c4(uVar4,uVar9,0);
        puVar2 = PTR_DAT_0509fa58;
        if (lVar10 != 0) {
          lVar7 = *(long *)(lVar10 + 0x10);
          lVar8 = *(long *)PTR_DAT_0509fa58;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (lVar7 != 0) {
            uVar1 = *(uint *)(lVar10 + 0x18);
            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
              uVar4 = thunk_DrawStatusPanel();
            }
            else {
              uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70)
                                  );
            }
            lVar10 = *(long *)(lVar3 + 0x20);
            uVar4 = FUN_026bea7c(uVar4,uVar9,1);
            if (lVar10 != 0) {
              lVar7 = *(long *)(lVar10 + 0x10);
              lVar8 = *(long *)puVar2;
              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
              if (lVar7 != 0) {
                uVar1 = *(uint *)(lVar10 + 0x18);
                if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                  *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                  *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                  uVar4 = thunk_DrawStatusPanel();
                }
                else {
                  uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                }
                lVar10 = *(long *)(lVar3 + 0x20);
                uVar4 = FUN_026bf0a8(uVar4,uVar9,2);
                if (lVar10 != 0) {
                  lVar7 = *(long *)(lVar10 + 0x10);
                  lVar8 = *(long *)puVar2;
                  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                  if (lVar7 != 0) {
                    uVar1 = *(uint *)(lVar10 + 0x18);
                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                      *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                      uVar4 = thunk_DrawStatusPanel();
                    }
                    else {
                      uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                           *(undefined8 *)
                                            (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar10 = *(long *)(lVar3 + 0x20);
                    uVar4 = FUN_026c0730(uVar4,uVar9,3);
                    if (lVar10 != 0) {
                      lVar7 = *(long *)(lVar10 + 0x10);
                      lVar8 = *(long *)puVar2;
                      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                      if (lVar7 != 0) {
                        uVar1 = *(uint *)(lVar10 + 0x18);
                        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                          *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                          uVar4 = thunk_DrawStatusPanel();
                        }
                        else {
                          uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                               *(undefined8 *)
                                                (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar10 = *(long *)(lVar3 + 0x20);
                        uVar4 = FUN_026c3f00(uVar4,uVar9,4);
                        if (lVar10 != 0) {
                          lVar7 = *(long *)(lVar10 + 0x10);
                          lVar8 = *(long *)puVar2;
                          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                          if (lVar7 != 0) {
                            uVar1 = *(uint *)(lVar10 + 0x18);
                            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                              *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                              uVar4 = thunk_DrawStatusPanel();
                            }
                            else {
                              uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                   *(undefined8 *)
                                                    (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) +
                                                    0x70));
                            }
                            lVar10 = *(long *)(lVar3 + 0x20);
                            uVar4 = FUN_026c46b0(uVar4,uVar9,5);
                            if (lVar10 != 0) {
                              lVar7 = *(long *)(lVar10 + 0x10);
                              lVar8 = *(long *)puVar2;
                              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                              if (lVar7 != 0) {
                                uVar1 = *(uint *)(lVar10 + 0x18);
                                if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                  *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                  *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                                  uVar4 = thunk_DrawStatusPanel();
                                }
                                else {
                                  uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                       *(undefined8 *)
                                                        (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) +
                                                        0x70));
                                }
                                lVar10 = *(long *)(lVar3 + 0x20);
                                uVar4 = FUN_026c4fb8(uVar4,uVar9,6);
                                if (lVar10 != 0) {
                                  lVar7 = *(long *)(lVar10 + 0x10);
                                  lVar8 = *(long *)puVar2;
                                  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                                  if (lVar7 != 0) {
                                    uVar1 = *(uint *)(lVar10 + 0x18);
                                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                      *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                                      uVar4 = thunk_DrawStatusPanel();
                                    }
                                    else {
                                      uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                           *(undefined8 *)
                                                            (*(long *)(*(long *)(lVar8 + 0x20) +
                                                                      0xc0) + 0x70));
                                    }
                                    lVar10 = *(long *)(lVar3 + 0x20);
                                    uVar4 = FUN_026bf4f8(uVar4,uVar9,7);
                                    if (lVar10 != 0) {
                                      lVar7 = *(long *)(lVar10 + 0x10);
                                      lVar8 = *(long *)puVar2;
                                      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                                      if (lVar7 != 0) {
                                        uVar1 = *(uint *)(lVar10 + 0x18);
                                        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                          *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                               uVar4;
                                          uVar4 = thunk_DrawStatusPanel();
                                        }
                                        else {
                                          uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                               *(undefined8 *)
                                                                (*(long *)(*(long *)(lVar8 + 0x20) +
                                                                          0xc0) + 0x70));
                                        }
                                        lVar10 = *(long *)(lVar3 + 0x20);
                                        uVar4 = FUN_026bfe10(uVar4,uVar9,8);
                                        if (lVar10 != 0) {
                                          lVar7 = *(long *)(lVar10 + 0x10);
                                          lVar8 = *(long *)puVar2;
                                          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                                          if (lVar7 != 0) {
                                            uVar1 = *(uint *)(lVar10 + 0x18);
                                            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                              *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                   uVar4;
                                              uVar4 = thunk_DrawStatusPanel();
                                            }
                                            else {
                                              uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                   *(undefined8 *)
                                                                    (*(long *)(*(long *)(lVar8 + 
                                                  0x20) + 0xc0) + 0x70));
                                            }
                                            lVar10 = *(long *)(lVar3 + 0x20);
                                            uVar4 = FUN_026be448(uVar4,uVar9,9);
                                            if (lVar10 != 0) {
                                              lVar7 = *(long *)(lVar10 + 0x10);
                                              lVar8 = *(long *)puVar2;
                                              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                                              if (lVar7 != 0) {
                                                uVar1 = *(uint *)(lVar10 + 0x18);
                                                if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                  *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                  *(undefined8 *)
                                                   (lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4;
                                                  uVar4 = thunk_DrawStatusPanel();
                                                }
                                                else {
                                                  uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                       *(undefined8 *)
                                                                        (*(long *)(*(long *)(lVar8 +
                                                                                            0x20) +
                                                                                  0xc0) + 0x70));
                                                }
                                                lVar10 = *(long *)(lVar3 + 0x20);
                                                uVar4 = FUN_026c16c4(uVar4,uVar9,10);
                                                if (lVar10 != 0) {
                                                  lVar7 = *(long *)(lVar10 + 0x10);
                                                  lVar8 = *(long *)puVar2;
                                                  *(int *)(lVar10 + 0x1c) =
                                                       *(int *)(lVar10 + 0x1c) + 1;
                                                  if (lVar7 != 0) {
                                                    uVar1 = *(uint *)(lVar10 + 0x18);
                                                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                      *(undefined8 *)
                                                       (lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar4
                                                      ;
                                                      uVar4 = thunk_DrawStatusPanel();
                                                    }
                                                    else {
                                                      uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                           *(undefined8 *)
                                                                            (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026c1008(uVar4,uVar9,0xb);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026c1d04(uVar4,uVar9,0xc);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026c209c(uVar4,uVar9,0xd);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026c2bbc(uVar4,uVar9,0xe);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026c2f38(uVar4,uVar9,0xf);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026c35d0(uVar4,uVar9,0x10);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        uVar4 = thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        uVar4 = FUN_03aa5c54(lVar10,uVar4,
                                                                             *(undefined8 *)
                                                                              (*(long *)(*(long *)(
                                                  lVar8 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(lVar3 + 0x20);
                                                  uVar4 = FUN_026c393c(uVar4,uVar9,0x11);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)puVar2;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar7 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar4;
                                                        thunk_DrawStatusPanel();
                                                      }
                                                      else {
                                                        FUN_03aa5c54(lVar10,uVar4,
                                                                     *(undefined8 *)
                                                                      (*(long *)(*(long *)(lVar8 + 
                                                  0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar10 = *(long *)(param_1 + 0x20);
                                                  if (lVar10 != 0) {
                                                    lVar7 = *(long *)(lVar10 + 0x10);
                                                    lVar8 = *(long *)PTR_DAT_0509fa60;
                                                    *(int *)(lVar10 + 0x1c) =
                                                         *(int *)(lVar10 + 0x1c) + 1;
                                                    if (lVar7 != 0) {
                                                      uVar1 = *(uint *)(lVar10 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                                                        *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                                                        plVar5 = (long *)(lVar7 + (long)(int)uVar1 *
                                                                                  8 + 0x20);
                                                        *plVar5 = lVar3;
                                                        thunk_DrawStatusPanel(plVar5,lVar3);
                                                        return;
                                                      }
                                                      FUN_03aa5c54(lVar10,lVar3,
                                                                   *(undefined8 *)
                                                                    (*(long *)(*(long *)(lVar8 + 
                                                  0x20) + 0xc0) + 0x70));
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
      FUN_0234b518();
    }
  }
  return;
}

