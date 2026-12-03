// === GrandFantasia.exe FULL DECOMPILE batch_0171.c (funcs 6801..6840 / 52225) ===

// --- FUN_0059aa30 @ 0059aa30 (360 bytes) ---

undefined4 __thiscall FUN_0059aa30(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_14;
  uint local_10;
  int *local_8;
  
  iVar6 = param_2 * 4;
  piVar2 = (int *)(*(int *)(param_1 + 0x18) + iVar6);
  iVar8 = *piVar2;
  uVar1 = *(uint *)(iVar8 + 0x2c);
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  iVar9 = param_2;
  if (param_2 != 0) {
    do {
      piVar2 = piVar2 + -1;
      if (*(uint *)(*piVar2 + 0x2c) <= uVar1) break;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  local_10 = param_2 - iVar9 >> 1;
  if (local_10 != 0) {
    iVar4 = iVar9 << 2;
    iVar7 = iVar6;
    do {
      puVar5 = (undefined4 *)(iVar4 + *(int *)(param_1 + 0x18));
      uVar3 = *puVar5;
      *puVar5 = *(undefined4 *)(iVar7 + -4 + *(int *)(param_1 + 0x18));
      *(undefined4 *)(iVar7 + -4 + *(int *)(param_1 + 0x18)) = uVar3;
      iVar4 = iVar4 + 4;
      iVar7 = iVar7 + -4;
      local_10 = local_10 - 1;
    } while (local_10 != 0);
  }
  local_14 = iVar9;
  if (iVar9 != 0) {
    uVar1 = *(uint *)(iVar8 + 0x2c);
    local_8 = (int *)(*(int *)(param_1 + 0x18) + -4 + iVar9 * 4);
    if (*(uint *)(*local_8 + 0x2c) < uVar1) {
      local_14 = iVar9 + -1;
      goto LAB_0059ab3f;
    }
    do {
      if (uVar1 != *(uint *)(*local_8 + 0x2c)) break;
      local_8 = local_8 + -1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  local_8 = (int *)((uint)(iVar9 - local_14) >> 1);
  if (local_8 != (int *)0x0) {
    iVar7 = local_14 << 2;
    iVar8 = iVar9 << 2;
    do {
      puVar5 = (undefined4 *)(iVar7 + *(int *)(param_1 + 0x18));
      uVar3 = *puVar5;
      *puVar5 = *(undefined4 *)(iVar8 + -4 + *(int *)(param_1 + 0x18));
      *(undefined4 *)(iVar8 + -4 + *(int *)(param_1 + 0x18)) = uVar3;
      iVar7 = iVar7 + 4;
      iVar8 = iVar8 + -4;
      local_8 = (int *)((int)local_8 - 1);
    } while (local_8 != (int *)0x0);
  }
LAB_0059ab3f:
  if (local_14 == iVar9) {
    uVar3 = 0;
  }
  else {
    param_2 = param_2 - local_14 >> 1;
    if (param_2 != 0) {
      local_14 = local_14 << 2;
      iVar8 = iVar6;
      do {
        puVar5 = (undefined4 *)(local_14 + *(int *)(param_1 + 0x18));
        uVar3 = *puVar5;
        *puVar5 = *(undefined4 *)(iVar8 + -4 + *(int *)(param_1 + 0x18));
        *(undefined4 *)(iVar8 + -4 + *(int *)(param_1 + 0x18)) = uVar3;
        local_14 = local_14 + 4;
        iVar8 = iVar8 + -4;
        param_2 = param_2 - 1;
      } while (param_2 != 0);
    }
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar6);
    uVar3 = puVar5[-1];
    puVar5[-1] = *puVar5;
    *(undefined4 *)(iVar6 + *(int *)(param_1 + 0x18)) = uVar3;
    uVar3 = 1;
  }
  return uVar3;
}



// --- FUN_0059ab98 @ 0059ab98 (410 bytes) ---

bool __fastcall FUN_0059ab98(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  int local_18;
  uint local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  uVar7 = 0;
  bVar6 = false;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + uVar7 * 4) + 0x30) = 0xffffffff;
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 8));
  }
  local_14 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + local_14 * 4);
      if ((*puVar2 & 0xfff00000) != 0) {
        local_18 = 0;
        while (local_8 = FUN_00596c6a(local_18,&local_10), local_8 != 0) {
          if (*(int *)(*(int *)(*local_10 * 4 + *(int *)(param_1 + 0x14)) + 0x30) != -1) {
            local_c = 1;
            if (1 < local_8) {
              do {
                if ((*(int *)(*(int *)(local_10[local_c] * 4 + *(int *)(param_1 + 0x14)) + 0x30) ==
                     -1) || (iVar3 = *(int *)(param_1 + 0x14),
                            *(int *)(*(int *)(iVar3 + *(int *)(*(int *)(iVar3 + *local_10 * 4) +
                                                              0x30) * 4) + 0xc) !=
                            *(int *)(*(int *)(iVar3 + *(int *)(*(int *)(iVar3 + local_10[local_c] *
                                                                                4) + 0x30) * 4) +
                                    0xc))) break;
                local_c = local_c + 1;
              } while (local_c < local_8);
              if (local_c < local_8) goto LAB_0059ac7f;
            }
            uVar7 = 0;
            if (local_8 != 0) {
              do {
                piVar1 = local_10 + uVar7;
                uVar7 = uVar7 + 1;
                *piVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4) + 0x30);
              } while (uVar7 < local_8);
            }
            bVar6 = true;
          }
LAB_0059ac7f:
          local_18 = local_18 + 1;
        }
        if (((*puVar2 & 0xfff00000) == 0x10000000) && (local_c = 0, puVar2[3] != 0)) {
          do {
            iVar3 = *(int *)(local_c * 4 + puVar2[4]);
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
            iVar5 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(local_c * 4 + puVar2[2]) * 4);
            if (((*(int *)(iVar4 + 4) == *(int *)(iVar5 + 4)) &&
                ((((*(int *)(iVar4 + 8) == *(int *)(iVar5 + 8) &&
                   (*(int *)(iVar4 + 0x10) == *(int *)(iVar5 + 0x10))) &&
                  (*(int *)(iVar4 + 0x14) == *(int *)(iVar5 + 0x14))) &&
                 ((*(int *)(iVar4 + 0x18) == *(int *)(iVar5 + 0x18) &&
                  (*(int *)(iVar5 + 0x38) == -1)))))) && (*(int *)(iVar4 + 0x3c) == 0)) {
              *(int *)(iVar5 + 0x30) = iVar3;
            }
            local_c = local_c + 1;
          } while (local_c < puVar2[3]);
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(param_1 + 0xc));
  }
  return !bVar6;
}



// --- FUN_0059ad32 @ 0059ad32 (78 bytes) ---

void __thiscall FUN_0059ad32(int param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  
  if (*(int *)(param_2 + 0x38) != param_4) {
    *(int *)(param_2 + 0x38) = param_4;
    *param_3 = *param_3 + 1;
    uVar1 = 0;
    if (*(int *)(param_2 + 0x14) != 0) {
      do {
        FUN_0059ad32(*(undefined4 *)
                      (*(int *)(param_1 + 0x18) + *(int *)(*(int *)(param_2 + 0x18) + uVar1 * 4) * 4
                      ),param_3,param_4);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_2 + 0x14));
    }
  }
  return;
}



// --- FUN_0059ad80 @ 0059ad80 (128 bytes) ---

void __thiscall
FUN_0059ad80(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_5;
  FUN_0059ad32(param_2,param_3,param_5);
  param_5 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + param_5 * 4);
      uVar4 = 0;
      if ((*(int *)(iVar1 + 0x24) == 0) && (*(int *)(iVar1 + 0x14) != 0)) {
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 0x18) +
                          *(int *)(*(int *)(iVar1 + 0x18) + uVar4 * 4) * 4);
          if (iVar3 == *(int *)(iVar1 + 0x38)) {
            if (*(int *)(iVar2 + 0x24) != 0) {
              *param_4 = *param_4 + -0x10000;
            }
          }
          else if (iVar3 == *(int *)(iVar2 + 0x38)) {
            *param_4 = *param_4 + 0x10000;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(iVar1 + 0x14));
      }
      param_5 = param_5 + 1;
    } while (param_5 < *(uint *)(param_1 + 0xc));
  }
  return;
}



// --- FUN_0059ae00 @ 0059ae00 (395 bytes) ---

int __thiscall FUN_0059ae00(int param_1,uint param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *local_10;
  int *local_c;
  uint local_8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x18) + param_2 * 4);
  uVar5 = 0;
  if (*(int *)(iVar2 + 0x24) == 0) {
    local_8 = param_1;
    if (*(int *)(iVar2 + 0x14) != 0) {
      do {
        local_10 = (int *)0x0;
        piVar1 = (int *)(*(int *)(iVar2 + 0x18) + uVar5 * 4);
        iVar4 = *(int *)(*(int *)(local_8 + 0x18) + *piVar1 * 4);
        local_c = (int *)0x0;
        FUN_0059ad80(iVar4,&local_c,&local_10,*piVar1);
        uVar5 = uVar5 + 1;
        *(int *)(iVar4 + 0x30) = (int)local_10 / ((int)local_c + 1);
      } while (uVar5 < *(uint *)(iVar2 + 0x14));
    }
    uVar5 = local_8;
    FUN_005981af(FUN_00597e6f,*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x14),local_8);
    uVar6 = 0;
    if (*(int *)(iVar2 + 0x14) != 0) {
      do {
        iVar4 = FUN_0059ae00(*(undefined4 *)(*(int *)(iVar2 + 0x18) + uVar6 * 4),param_3,param_4);
        if (iVar4 < 0) {
          return iVar4;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(iVar2 + 0x14));
    }
    if (*(int *)(iVar2 + 0x24) == 0) {
      local_8 = 0;
      *(undefined4 *)(iVar2 + 0x24) = 1;
      *(uint *)(param_3 + *param_4 * 4) = param_2;
      *param_4 = *param_4 + 1;
      if (*(int *)(iVar2 + 0x14) != 0) {
        do {
          iVar4 = *(int *)(uVar5 + 0x18);
          iVar3 = *(int *)(iVar4 + *(int *)(*(int *)(iVar2 + 0x18) + local_8 * 4) * 4);
          uVar6 = *(uint *)(iVar3 + 0x1c);
          param_2 = 0;
          if (uVar6 != 0) {
            local_10 = *(int **)(iVar3 + 0x20);
            uVar7 = 0xffffffff;
            local_c = local_10;
            do {
              uVar8 = uVar7;
              if ((*(int *)(*(int *)(iVar4 + *local_c * 4) + 0x24) == 0) &&
                 (uVar8 = param_2, uVar7 != 0xffffffff)) goto LAB_0059af23;
              param_2 = param_2 + 1;
              local_c = local_c + 1;
              uVar7 = uVar8;
            } while (param_2 < uVar6);
            if (uVar8 != 0xffffffff) {
LAB_0059af23:
              if (param_2 == uVar6) {
                iVar3 = *(int *)(iVar4 + local_10[uVar7] * 4);
                uVar6 = *(uint *)(iVar3 + 0x14);
                param_2 = 0;
                if (uVar6 != 0) {
                  local_c = *(int **)(iVar3 + 0x18);
                  do {
                    if (*(int *)(*(int *)(iVar4 + *local_c * 4) + 0x24) == 0) break;
                    param_2 = param_2 + 1;
                    local_c = local_c + 1;
                  } while (param_2 < uVar6);
                }
                if ((uVar6 <= param_2) &&
                   (iVar4 = FUN_0059ae00(local_10[uVar7],param_3,param_4), iVar4 < 0)) {
                  return iVar4;
                }
              }
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(iVar2 + 0x14));
      }
    }
  }
  return 0;
}



// --- FUN_0059af8b @ 0059af8b (98 bytes) ---

int __thiscall FUN_0059af8b(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_2 + (param_4 + param_3 * 4) * 4);
  if (*piVar1 == -1) {
    iVar3 = param_5 * 4;
    iVar2 = *(int *)(iVar3 + *(int *)(param_1 + 0x14));
    if (*(int *)(iVar2 + 0xc) == -1) {
      *(int *)(*(int *)(iVar3 + *(int *)(param_1 + 0x14)) + 0xc) = param_3;
      *(int *)(*(int *)(iVar3 + *(int *)(param_1 + 0x14)) + 0x10) = param_4;
    }
    else {
      param_5 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),param_3,param_4,
                             *(undefined8 *)(iVar2 + 0x20));
    }
    *piVar1 = param_5;
  }
  return *piVar1;
}



// --- FUN_0059afed @ 0059afed (241 bytes) ---

undefined4 __thiscall FUN_0059afed(int param_1,int param_2,int *param_3,uint param_4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar4 = param_3;
  uVar6 = 1;
  if (1 < param_4) {
    do {
      dVar1 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_3 * 4) + 0x20);
      dVar2 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + param_3[uVar6] * 4) + 0x20);
      if ((NAN(dVar2) || NAN(dVar1)) == (dVar2 == dVar1)) {
        uVar6 = 0;
        if (param_4 == 0) {
          return 0;
        }
        do {
          param_3 = (int *)0x0;
          do {
            uVar5 = (int)param_3 + uVar6 & 3;
            iVar3 = *(int *)(param_2 + uVar5 * 4);
            if ((iVar3 != -1) &&
               (dVar1 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4) + 0x20),
               dVar2 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + piVar4[uVar6] * 4) + 0x20),
               (NAN(dVar2) || NAN(dVar1)) != (dVar2 == dVar1))) {
              piVar4[uVar6] = *(int *)(param_2 + uVar5 * 4);
              break;
            }
            param_3 = (int *)((int)param_3 + 1);
          } while (param_3 < 4);
          uVar6 = uVar6 + 1;
          if (param_4 <= uVar6) {
            return 0;
          }
        } while( true );
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_4);
  }
  param_3 = (int *)0x0;
  while( true ) {
    uVar6 = (int)param_3 - 1U & 3;
    iVar3 = *(int *)(param_2 + uVar6 * 4);
    if ((iVar3 != -1) &&
       (dVar1 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4) + 0x20),
       dVar2 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar4 * 4) + 0x20),
       (NAN(dVar2) || NAN(dVar1)) != (dVar2 == dVar1))) break;
    param_3 = (int *)((int)param_3 + 1);
    if (3 < param_3) {
      return 0;
    }
  }
  uVar5 = 0;
  if (param_4 == 0) {
    return 0;
  }
  do {
    piVar4[uVar5] = *(int *)(param_2 + uVar6 * 4);
    uVar5 = uVar5 + 1;
  } while (uVar5 < param_4);
  return 0;
}



// --- FUN_0059b0de @ 0059b0de (675 bytes) ---

undefined4 __thiscall FUN_0059b0de(int param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  double dVar1;
  double dVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int local_2c [4];
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  uVar6 = 0;
  local_10 = param_1;
  local_8 = 0;
  uVar4 = 0;
  do {
    if (param_3[uVar4] == -1) break;
    local_8 = local_8 + 1;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  if (local_8 == 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x6c) & 6) == 0) {
    uVar4 = local_8;
    puVar10 = param_4;
    if (local_8 != 0) {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
    }
  }
  else {
    uVar4 = 1;
    if (1 < local_8) {
      do {
        dVar1 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + param_3[uVar4] * 4) + 0x20);
        dVar2 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_3 * 4) + 0x20);
        if ((NAN(dVar2) || NAN(dVar1)) == (dVar2 == dVar1)) break;
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_8);
    }
    if (uVar4 == local_8) {
      *param_4 = 0;
      local_8 = 1;
    }
    uVar4 = 0;
    if (local_8 != 0) {
      do {
        uVar6 = uVar6 + (param_4[uVar4] == 0);
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_8);
    }
    if (((*(byte *)(param_1 + 0x6c) & 4) != 0) && (uVar6 != 0)) {
      if (1 < uVar6) {
        return 0x80004005;
      }
      uVar4 = 0;
      if (local_8 != 0) {
        do {
          if ((param_4[uVar4] & 8) != 0) {
            return 0x80004005;
          }
          if (param_4[uVar4] == 0) {
            param_4[uVar4] = 8;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < local_8);
      }
      uVar6 = 0;
    }
    uVar4 = 0;
    uVar8 = 0;
    if (local_8 != 0) {
      do {
        if ((uVar8 & param_4[uVar4]) != 0) {
          return 0x80004005;
        }
        uVar8 = uVar8 | param_4[uVar4];
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_8);
    }
    iVar5 = 0;
    uVar4 = 0;
    do {
      if ((uVar8 & 1 << ((byte)uVar4 & 0x1f)) != 0) {
        iVar5 = iVar5 + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    if (4 < iVar5 + uVar6) {
      return 0x80004005;
    }
  }
  local_1c = 0;
  local_14 = param_2;
  do {
    piVar3 = local_14;
    local_c = 0;
    local_2c[0] = *local_14;
    local_2c[1] = local_14[1];
    local_2c[2] = local_14[2];
    local_2c[3] = local_14[3];
    if (local_8 == 0) {
LAB_0059b297:
      local_c = 0;
      if (local_8 == 0) {
LAB_0059b334:
        uVar4 = 0;
        do {
          iVar9 = uVar4 * 4;
          iVar5 = local_2c[uVar4];
          if (iVar5 != *(int *)((int)piVar3 + (int)local_2c + (iVar9 - (int)local_2c))) {
            iVar5 = FUN_0059af8b(param_2,local_1c,uVar4,iVar5);
          }
          uVar4 = uVar4 + 1;
          *(int *)((int)param_3 + (int)local_2c + (iVar9 - (int)local_2c)) = iVar5;
        } while (uVar4 < 4);
        return 0;
      }
      local_18 = (int)param_4 - (int)param_3;
      piVar7 = param_3;
      do {
        uVar4 = 0;
        if (*(int *)(((int)param_4 - (int)param_3) + (int)piVar7) == 0) {
          do {
            if ((local_2c[uVar4] != -1) &&
               (dVar1 = *(double *)
                         (*(int *)(*(int *)(param_1 + 0x14) + param_3[local_c] * 4) + 0x20),
               dVar2 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + local_2c[uVar4] * 4) + 0x20),
               (NAN(dVar2) || NAN(dVar1)) != (dVar2 == dVar1))) break;
            uVar4 = uVar4 + 1;
          } while (uVar4 < 4);
          if (3 < uVar4) {
            uVar4 = 0;
            do {
              if (local_2c[uVar4] == -1) {
                local_2c[uVar4] = *piVar7;
                break;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < 4);
            if (uVar4 == 4) break;
          }
        }
        local_c = local_c + 1;
        piVar7 = piVar7 + 1;
      } while (local_c < local_8);
      if (local_8 <= local_c) goto LAB_0059b334;
    }
    else {
      do {
        uVar6 = 0;
        uVar4 = param_4[local_c];
        do {
          if ((uVar4 & 1 << ((byte)uVar6 & 0x1f)) != 0) {
            iVar5 = local_2c[uVar6];
            if (iVar5 == -1) {
              local_2c[uVar6] = param_3[local_c];
            }
            else {
              dVar1 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + param_3[local_c] * 4) + 0x20);
              dVar2 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4) + 0x20);
              if ((NAN(dVar2) || NAN(dVar1)) == (dVar2 == dVar1)) break;
            }
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < 4);
      } while ((3 < uVar6) && (local_c = local_c + 1, local_c < local_8));
      if (local_8 <= local_c) goto LAB_0059b297;
    }
    local_1c = local_1c + 1;
    local_14 = local_14 + 4;
  } while( true );
}



// --- FUN_0059b381 @ 0059b381 (106 bytes) ---

undefined4 __thiscall FUN_0059b381(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  uVar2 = *(uint *)(iVar1 + 0x48);
  if (uVar2 == 0xffffffff) {
LAB_0059b3df:
    uVar4 = 1;
  }
  else {
    if ((param_4 <= uVar2) && (uVar2 < param_5)) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(param_3 + 0x10) * 4);
      iVar5 = *(int *)(iVar3 + 0x18);
      iVar3 = *(int *)(iVar3 + 0x14);
      if (iVar3 != -1) {
        do {
          if (iVar3 == *(int *)(iVar1 + 0x14)) break;
          iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
          iVar5 = *(int *)(iVar3 + 0x18);
          iVar3 = *(int *)(iVar3 + 0x14);
        } while (iVar3 != -1);
      }
      if ((iVar3 == *(int *)(iVar1 + 0x14)) && (iVar5 == *(int *)(iVar1 + 0x18))) goto LAB_0059b3df;
    }
    uVar4 = 0;
  }
  return uVar4;
}



// --- FUN_0059b3eb @ 0059b3eb (83 bytes) ---

undefined4 __thiscall FUN_0059b3eb(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  param_3 = param_3 * 4;
  param_2 = param_2 * 4;
  if (((*(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2) + 4) ==
        *(int *)(*(int *)(param_3 + *(int *)(param_1 + 0x14)) + 4)) &&
      (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2) + 8) ==
       *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_3) + 8))) &&
     (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2) + 0xc) ==
      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_3) + 0xc))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_0059b43e @ 0059b43e (365 bytes) ---

undefined4 __thiscall FUN_0059b43e(int param_1,uint param_2,double *param_3,double *param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  double dVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  
  iVar7 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  iVar1 = *(int *)(iVar7 + 0x48);
  uVar5 = 0xffffffff;
  if ((iVar1 != -1) && (*(int *)(iVar7 + 8) == -1)) {
    puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + iVar1 * 4);
    uVar9 = *puVar2 & 0xfff00000;
    if (uVar9 == 0x10100000) {
      uVar9 = 0;
      if (puVar2[3] != 0) {
        piVar6 = (int *)puVar2[4];
        do {
          if (*piVar6 == param_2) break;
          uVar9 = uVar9 + 1;
          piVar6 = piVar6 + 1;
        } while (uVar9 < puVar2[3]);
      }
      if (param_3 != (double *)0x0) {
        *param_3 = -*param_3;
      }
      uVar5 = *(undefined4 *)(puVar2[2] + uVar9 * 4);
    }
    else if ((uVar9 == 0x20500000) || (uVar9 == 0x20400000)) {
      uVar10 = 0;
      if (puVar2[3] != 0) {
        piVar6 = (int *)puVar2[4];
        do {
          if (*piVar6 == param_2) break;
          uVar10 = uVar10 + 1;
          piVar6 = piVar6 + 1;
        } while (uVar10 < puVar2[3]);
      }
      uVar3 = puVar2[3];
      param_2 = 0;
      iVar7 = uVar10 * 4;
      puVar8 = (undefined4 *)(iVar7 + puVar2[2]);
      piVar6 = (int *)(puVar2[2] + (uVar3 + uVar10) * 4);
      do {
        uVar5 = *puVar8;
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *piVar6 * 4);
        if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar1 + 4) * 4) + 5) & 1) != 0)
           && (*(int *)(iVar1 + 8) == -1)) {
          if (param_3 == (double *)0x0) {
            return uVar5;
          }
          dVar4 = *(double *)(iVar1 + 0x20) * *param_3;
          if (uVar9 != 0x20500000) {
            dVar4 = dVar4 + *param_4;
            param_3 = param_4;
          }
          *param_3 = dVar4;
          return uVar5;
        }
        param_2 = param_2 + 1;
        puVar8 = puVar8 + uVar3;
        piVar6 = piVar6 + -uVar3;
      } while (param_2 < 2);
      if ((uVar9 == 0x20400000) &&
         (*(int *)(puVar2[2] + iVar7) == *(int *)(puVar2[2] + (puVar2[3] + uVar10) * 4))) {
        if (param_3 != (double *)0x0) {
          *param_3 = *param_3 + *param_3;
        }
        uVar5 = *(undefined4 *)(iVar7 + puVar2[2]);
      }
      else {
        uVar5 = 0xffffffff;
      }
    }
  }
  return uVar5;
}



// --- FUN_0059b5ab @ 0059b5ab (293 bytes) ---

undefined4 __thiscall FUN_0059b5ab(int param_1,int param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_8;
  
  uVar5 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0x10) + uVar5 * 4);
      uVar6 = *(uint *)(iVar7 + 4);
      if (((uVar6 & param_3) == param_3) && ((param_4 & uVar6) == 0)) {
        *(undefined4 *)(iVar7 + 8) = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 4));
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0x14) + uVar5 * 4);
      iVar2 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4);
      if ((((*(uint *)(iVar2 + 4) & param_3) == param_3) && ((param_4 & *(uint *)(iVar2 + 4)) == 0))
         && (uVar6 = *(int *)(iVar7 + 0xc) + 1, *(uint *)(iVar2 + 8) <= uVar6)) {
        *(uint *)(iVar2 + 8) = uVar6;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  uVar5 = 0;
  iVar7 = 0;
  bVar4 = false;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x10) + uVar5 * 4);
      uVar6 = *(uint *)(iVar2 + 4);
      if (((uVar6 & param_3) == param_3) && ((param_4 & uVar6) == 0)) {
        *(int *)(iVar2 + 0x10) = iVar7;
        *(int *)(iVar2 + 0x18) = param_2;
        if ((uVar6 & 0x400) != 0) {
          bVar4 = true;
        }
        iVar7 = iVar7 + *(int *)(iVar2 + 8);
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 4));
  }
  local_8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + local_8 * 4);
      iVar3 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4);
      if (((*(uint *)(iVar3 + 4) & param_3) == param_3) && ((param_4 & *(uint *)(iVar3 + 4)) == 0))
      {
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar3 + 0x18);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + *(int *)(iVar3 + 0x10);
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 8));
  }
  *(int *)(*(int *)(param_2 * 4 + *(int *)(param_1 + 0x10)) + 8) = iVar7;
  if (bVar4) {
    pbVar1 = (byte *)(*(int *)(param_2 * 4 + *(int *)(param_1 + 0x10)) + 5);
    *pbVar1 = *pbVar1 | 4;
  }
  return 0;
}



// --- FUN_0059b6d0 @ 0059b6d0 (181 bytes) ---

bool __thiscall FUN_0059b6d0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint local_8;
  
  uVar3 = 0;
  local_8 = 0;
  if (param_2 != -1) {
    iVar2 = param_2;
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4) + 0x14);
      local_8 = local_8 + 1;
    } while (iVar2 != -1);
  }
  if (param_4 != -1) {
    iVar2 = param_4;
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4) + 0x14);
      uVar3 = uVar3 + 1;
    } while (iVar2 != -1);
  }
  bVar4 = uVar3 < local_8;
  if (bVar4) {
    iVar2 = local_8 - uVar3;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
      param_3 = *(int *)(iVar1 + 0x18);
      local_8 = local_8 - 1;
      iVar2 = iVar2 + -1;
      param_2 = *(int *)(iVar1 + 0x14);
    } while (iVar2 != 0);
    bVar4 = uVar3 < local_8;
  }
  if (!bVar4 && uVar3 != local_8) {
    iVar2 = uVar3 - local_8;
    do {
      iVar2 = iVar2 + -1;
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_4 * 4);
      param_5 = *(int *)(iVar1 + 0x18);
      param_4 = *(int *)(iVar1 + 0x14);
    } while (iVar2 != 0);
  }
  if (param_2 != param_4) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_4 * 4);
      param_3 = *(int *)(iVar2 + 0x18);
      param_5 = *(int *)(iVar1 + 0x18);
      param_2 = *(int *)(iVar2 + 0x14);
      param_4 = *(int *)(iVar1 + 0x14);
    } while (param_2 != param_4);
  }
  return param_3 != param_5;
}



// --- FUN_0059b785 @ 0059b785 (254 bytes) ---

int __thiscall FUN_0059b785(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_3 * 4);
  iVar3 = *(int *)(*(int *)(param_2 + 0x1c) + (param_5 + param_4 * 4) * 4);
  do {
    if (iVar3 == -1) {
      return -1;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
    if (*(uint *)(iVar4 + 0x48) < *(uint *)(iVar2 + 0x58)) {
      if (*(uint *)(iVar4 + 0x58) <= *(uint *)(iVar2 + 0x48)) {
        return -1;
      }
      if ((*(int *)(iVar2 + 0x14) == *(int *)(iVar4 + 0x14)) &&
         (*(int *)(iVar2 + 0x18) == *(int *)(iVar4 + 0x14))) {
        return iVar3;
      }
      iVar7 = iVar4;
      param_5 = iVar2;
      if (*(uint *)(iVar2 + 0x48) < *(uint *)(iVar4 + 0x48)) {
        iVar7 = iVar2;
        param_5 = iVar4;
      }
      iVar5 = *(int *)(param_2 + 0x54);
      param_3 = 0;
      iVar8 = *(int *)(iVar7 + 0x74) * 4;
      iVar7 = *(int *)(iVar8 + *(int *)(param_2 + 0x50));
      uVar6 = *(uint *)(iVar8 + *(int *)(param_2 + 0x4c));
      if (uVar6 != 0) {
        do {
          puVar1 = (uint *)(*(int *)(param_2 + 0x58) +
                           *(int *)(iVar5 + iVar7 * 4 + param_3 * 4) * 0xc);
          if (*puVar1 <= *(uint *)(param_5 + 0x48)) break;
          iVar8 = FUN_0059b6d0(*(undefined4 *)(param_5 + 0x14),*(undefined4 *)(param_5 + 0x18),
                               puVar1[1],puVar1[2]);
          if (iVar8 == 0) {
            return iVar3;
          }
          param_3 = param_3 + 1;
        } while (param_3 < uVar6);
      }
    }
    iVar3 = *(int *)(iVar4 + 0x30);
  } while( true );
}



// --- FUN_0059b883 @ 0059b883 (630 bytes) ---

uint __thiscall
FUN_0059b883(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint *param_6,
            uint param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  uint local_4c [9];
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint *local_10;
  uint local_c;
  int local_8;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + param_3 * 4);
  local_24 = *(uint *)(*(int *)(param_2 + 8) + *(int *)(iVar5 + 0xc) * 4);
  local_18 = param_1;
  local_20 = iVar5;
  local_c = 4;
  if ((*(byte *)(iVar5 + 3) & 0x80) == 0) {
    bVar7 = local_24 == 0;
    bVar8 = local_24 == 1;
    if (bVar8) {
      if ((*(byte *)(param_1 + 0x6c) & 4) != 0) goto LAB_0059b8e0;
      bVar7 = false;
      bVar8 = true;
    }
    if (((!bVar7 && !bVar8) && ((*(byte *)(param_1 + 0x6c) & 2) != 0)) ||
       (iVar2 = FUN_00596ca7(), iVar2 != 0)) goto LAB_0059b8e0;
  }
  else {
LAB_0059b8e0:
    local_c = 1;
  }
  local_4c[4] = 0xffffffff;
  local_4c[5] = 0xffffffff;
  local_4c[6] = 0xffffffff;
  local_4c[7] = 0xffffffff;
  local_4c[0] = 0xffffffff;
  local_4c[1] = 0xffffffff;
  local_4c[2] = 0xffffffff;
  local_4c[3] = 0xffffffff;
  local_8 = 4;
  param_3 = 0;
  iVar5 = *(int *)(iVar5 + 0xc) << 4;
  do {
    local_28 = *(int *)(iVar5 + *(int *)(param_2 + 0x18));
    local_1c = 0;
    if (local_28 == -1) {
LAB_0059b9be:
      local_8 = local_8 + -1;
    }
    else {
      local_4c[8] = *(uint *)(iVar5 + *(int *)(param_2 + 0x30));
      local_14 = 0;
      if (local_4c[8] == 0) goto LAB_0059b9be;
      local_10 = (uint *)(*(int *)(param_2 + 0x38) + *(int *)(iVar5 + *(int *)(param_2 + 0x34)) * 4)
      ;
      do {
        uVar6 = *(uint *)(*(int *)(param_2 + 0x10) + (*local_10 & 0xfffffffc));
        if (uVar6 != 0xffffffff) {
          local_1c = 1;
        }
        if ((((param_4 == uVar6) &&
             (uVar6 = *(uint *)(*(int *)(param_2 + 0x14) + *local_10 * 4), uVar6 != 0xffffffff)) &&
            ((local_4c[uVar6 + 4] == 0xffffffff && ((local_c != 1 || (param_3 == uVar6)))))) &&
           (iVar2 = FUN_0059b785(param_2,local_28,param_4,uVar6), iVar2 == -1)) {
          local_8 = local_8 + -1;
          local_4c[uVar6 + 4] = param_3;
          local_4c[param_3] = uVar6;
          break;
        }
        local_14 = local_14 + 1;
        local_10 = local_10 + 1;
      } while (local_14 < local_4c[8]);
      if (local_1c == 0) goto LAB_0059b9be;
    }
    uVar6 = 0;
    param_3 = param_3 + 1;
    iVar5 = iVar5 + 4;
  } while (param_3 < 4);
  uVar3 = local_8 << 0x1d;
  if (param_7 <= uVar3) {
    return uVar3;
  }
  iVar5 = 0;
  if ((int)param_5 < 0) {
    if ((param_4 & 1) == 0) goto LAB_0059b9fa;
  }
  else if (((int)param_5 < 1) || ((param_4 & 1) != 0)) goto LAB_0059b9fa;
  iVar5 = 1;
LAB_0059b9fa:
  uVar3 = uVar3 | iVar5 << 0x1c;
  param_5 = uVar3;
  if (uVar3 < param_7) {
    do {
      if ((local_4c[uVar6] == 0xffffffff) &&
         (iVar5 = *(int *)(*(int *)(param_2 + 0x18) + (uVar6 + *(int *)(local_20 + 0xc) * 4) * 4),
         iVar5 != -1)) {
        uVar4 = 0;
        if (local_c != 0) {
          do {
            uVar3 = uVar4 + uVar6 & 3;
            if ((local_24 == 1) &&
               ((((*(byte *)(local_18 + 0x70) & 2) == 0 ||
                 (uVar1 = **(uint **)(*(int *)(local_18 + 0x18) + *(int *)(local_20 + 0x48) * 4),
                 (uVar1 & 0xfff00000) != 0x50000000)) || (3 < (uVar1 & 0xfffff))))) {
              uVar3 = 3 - uVar3;
            }
            if ((local_4c[uVar3 + 4] == 0xffffffff) &&
               (iVar2 = FUN_0059b785(param_2,iVar5,param_4,uVar3), iVar2 == -1)) {
              local_4c[uVar3 + 4] = uVar6;
              local_4c[uVar6] = uVar3;
              break;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < local_c);
        }
        if (local_c == uVar4) {
          return 0xffffffff;
        }
        if ((((*(byte *)(param_2 + 0x60) & 1) == 0) || (uVar3 = param_5, 1 < local_24)) &&
           (param_5 = param_5 + uVar4 * 0x1000000, uVar3 = param_5, param_7 <= param_5)) {
          return param_5;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 4);
    if (param_6 != (uint *)0x0) {
      *param_6 = local_4c[0];
      param_6[1] = local_4c[1];
      param_6[2] = local_4c[2];
      param_6[3] = local_4c[3];
    }
  }
  return uVar3;
}



// --- FUN_0059baf9 @ 0059baf9 (387 bytes) ---

void __thiscall FUN_0059baf9(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  do {
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_3 * 4) + 0x38);
    if (iVar2 != -1) {
      param_3 = iVar2;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_3 * 4);
    if (*(int *)(iVar2 + 4) == *param_2) {
      iVar3 = *(int *)(iVar2 + 0x74);
      if (param_2[0x16] != 0) {
        iVar5 = iVar3 * 4;
        iVar5 = *(int *)(param_2[0x14] + iVar5) + *(int *)(param_2[0x13] + iVar5);
        *(int *)(param_2[0x15] + iVar5 * 4) = iVar5;
        iVar5 = iVar5 * 0xc;
        *(int *)(iVar5 + param_2[0x16]) = param_4;
        uVar6 = **(uint **)(*(int *)(param_1 + 0x18) + param_4 * 4) & 0xfff00000;
        if (((uVar6 == 0x20700000) || (uVar6 == 0x20800000)) || (uVar6 == 0x11500000)) {
          *(undefined4 *)(iVar5 + 4 + param_2[0x16]) = *(undefined4 *)(iVar2 + 0x14);
          *(undefined4 *)(iVar5 + 8 + param_2[0x16]) = *(undefined4 *)(iVar2 + 0x18);
        }
        else {
          *(undefined4 *)(iVar5 + 4 + param_2[0x16]) =
               *(undefined4 *)
                (*(int *)(*(int *)(param_1 + 0x14) +
                         **(int **)(*(int *)(*(int *)(param_1 + 0x18) + param_4 * 4) + 0x10) * 4) +
                0x14);
          *(undefined4 *)(iVar5 + 8 + param_2[0x16]) =
               *(undefined4 *)
                (*(int *)(*(int *)(param_1 + 0x14) +
                         **(int **)(*(int *)(*(int *)(param_1 + 0x18) + param_4 * 4) + 0x10) * 4) +
                0x18);
        }
        iVar8 = *(int *)(iVar5 + param_2[0x16] + 4);
        uVar4 = *(undefined4 *)(iVar5 + param_2[0x16] + 8);
        while( true ) {
          if (iVar8 == *(int *)(iVar2 + 0x14)) break;
          iVar7 = iVar8 * 4;
          if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                 *(int *)(*(int *)(iVar7 + *(int *)(param_1 + 0x14)) + 4) * 4) + 5)
              & 0x80) != 0) {
            *(int *)(iVar5 + 4 + param_2[0x16]) = iVar8;
            *(undefined4 *)(iVar5 + 8 + param_2[0x16]) = uVar4;
            *(undefined4 *)(iVar5 + param_2[0x16]) =
                 *(undefined4 *)(*(int *)(iVar7 + *(int *)(param_1 + 0x14)) + 0x58);
            if (*(uint *)(iVar2 + 0x58) <
                *(uint *)(*(int *)(iVar7 + *(int *)(param_1 + 0x14)) + 0x58)) {
              *(undefined4 *)(iVar2 + 0x58) =
                   *(undefined4 *)(*(int *)(iVar7 + *(int *)(param_1 + 0x14)) + 0x58);
            }
          }
          iVar8 = *(int *)(iVar7 + *(int *)(param_1 + 0x14));
          uVar4 = *(undefined4 *)(iVar8 + 0x18);
          iVar8 = *(int *)(iVar8 + 0x14);
        }
      }
      piVar1 = (int *)(param_2[0x13] + iVar3 * 4);
      *piVar1 = *piVar1 + 1;
    }
    param_3 = *(int *)(iVar2 + 8);
  } while (param_3 != -1);
  return;
}



// --- FUN_0059bc7c @ 0059bc7c (38 bytes) ---

void __thiscall FUN_0059bc7c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_3 * 4) + 0x14);
  if (iVar1 != -1) {
    FUN_0059baf9(param_2,iVar1,param_4);
  }
  return;
}



// --- FUN_0059bca2 @ 0059bca2 (17 bytes) ---

void FUN_0059bca2(int param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 8));
}



// --- FUN_0059bd43 @ 0059bd43 (225 bytes) ---

undefined4 __thiscall
FUN_0059bd43(int param_1,undefined4 *param_2,uint param_3,uint param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_24 [4];
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  iVar4 = param_3;
  local_c = param_1;
  if (param_5 != 0) {
    uVar5 = 0;
    if (param_4 != 0) {
      do {
        *(uint *)(param_3 + uVar5 * 4) = uVar5;
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_4);
    }
    local_14 = 0;
    if (param_4 != 0) {
      do {
        piVar1 = (int *)(iVar4 + local_14 * 4);
        iVar3 = *piVar1;
        param_3 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + param_2[iVar3] * 4) + 0x10);
        local_8 = local_14;
        local_14 = local_14 + 1;
        for (uVar5 = local_14; uVar5 < param_4; uVar5 = uVar5 + 1) {
          local_10 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                       param_2[*(int *)(iVar4 + uVar5 * 4)] * 4) + 0x10);
          if ((local_10 < param_3) || ((local_10 == param_3 && (uVar5 < local_8)))) {
            local_8 = uVar5;
            param_3 = local_10;
          }
        }
        piVar2 = (int *)(iVar4 + local_8 * 4);
        *piVar1 = *piVar2;
        *piVar2 = iVar3;
      } while (local_14 < param_4);
    }
  }
  uVar5 = 0;
  if (param_4 != 0) {
    do {
      local_24[uVar5] = param_2[*(int *)(iVar4 + uVar5 * 4)];
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_4);
    if (param_4 != 0) {
      puVar6 = local_24;
      for (; param_4 != 0; param_4 = param_4 - 1) {
        *param_2 = *puVar6;
        puVar6 = puVar6 + 1;
        param_2 = param_2 + 1;
      }
    }
  }
  return 0;
}



// --- FUN_0059be24 @ 0059be24 (94 bytes) ---

void __thiscall FUN_0059be24(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
    if (*(int *)(iVar2 + 0x38) != -1) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar2 + 0x38) * 4);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4);
    if (param_3 < *(uint *)(iVar2 + 0x54)) {
      *(uint *)(iVar2 + 0x54) = param_3;
    }
    if (*(uint *)(iVar2 + 0x58) < param_3) {
      *(uint *)(iVar2 + 0x58) = param_3;
    }
    *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + 1;
    if (*(int *)(iVar2 + 8) == -1) break;
    if (param_3 < *(uint *)(iVar1 + 0x28)) {
      *(uint *)(iVar1 + 0x28) = param_3;
    }
    if (*(uint *)(iVar1 + 0x2c) < param_3) {
      *(uint *)(iVar1 + 0x2c) = param_3;
    }
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
    param_2 = *(int *)(iVar2 + 8);
  }
  return;
}



// --- FUN_0059be82 @ 0059be82 (98 bytes) ---

void __thiscall FUN_0059be82(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4);
  *(undefined4 *)(iVar2 + 0x48) = param_3;
  iVar3 = *(int *)(iVar3 + 0x20);
  if (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + (*(int *)(iVar2 + 0x10) + *(int *)(iVar2 + 0xc) * 4) * 4);
    if (*piVar1 != -1) {
      *(int *)(iVar2 + 0x4c) = *piVar1;
      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4) + 0x50) = param_2;
    }
    *piVar1 = param_2;
  }
  if (*(int *)(iVar2 + 0x14) != -1) {
    FUN_0059be24(*(int *)(iVar2 + 0x14),param_3);
  }
  return;
}



// --- FUN_0059bee4 @ 0059bee4 (203 bytes) ---

undefined4 __fastcall FUN_0059bee4(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  bVar3 = false;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4);
      if (*(int *)(iVar1 + 0x38) != -1) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar1 + 0x38) * 4);
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
        *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(iVar2 + 0x48);
        *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(iVar2 + 0x4c);
        *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(iVar2 + 0x50);
        uVar5 = *(uint *)(iVar2 + 0x54);
        if (uVar5 == 0xffffffff) {
          *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
          *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar1 + 0x58);
          *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar1 + 0x5c);
        }
        else {
          if (*(uint *)(iVar1 + 0x54) <= uVar5) {
            uVar5 = *(uint *)(iVar1 + 0x54);
          }
          *(uint *)(iVar1 + 0x54) = uVar5;
          *(uint *)(iVar2 + 0x54) = uVar5;
          uVar5 = *(uint *)(iVar2 + 0x58);
          if (*(uint *)(iVar2 + 0x58) <= *(uint *)(iVar1 + 0x58)) {
            uVar5 = *(uint *)(iVar1 + 0x58);
          }
          *(uint *)(iVar1 + 0x58) = uVar5;
          *(uint *)(iVar2 + 0x58) = uVar5;
          *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + *(int *)(iVar1 + 0x5c);
        }
        bVar3 = true;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 8));
    if ((bVar3) && (uVar4 = 0, *(int *)(param_1 + 8) != 0)) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4);
        iVar2 = *(int *)(iVar1 + 0x38);
        if (iVar2 != -1) {
          *(undefined4 *)(iVar1 + 0x54) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4) + 0x54);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 8));
    }
  }
  return 0;
}



// --- FUN_0059bfaf @ 0059bfaf (714 bytes) ---

undefined4 __fastcall FUN_0059bfaf(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  uVar5 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar8 = *(int *)(*(int *)(param_1 + 0x10) + uVar5 * 4);
      *(undefined4 *)(iVar8 + 0x28) = 0xffffffff;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar8 + 0x2c) = 0;
      *(undefined4 *)(iVar8 + 0x30) = 0;
      *(undefined4 *)(iVar8 + 0x20) = 0;
    } while (uVar5 < *(uint *)(param_1 + 4));
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar8 = *(int *)(*(int *)(param_1 + 0x14) + uVar5 * 4);
      *(uint *)(iVar8 + 0x34) = uVar5;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar8 + 0x54) = 0xffffffff;
      *(undefined4 *)(iVar8 + 0x58) = 0;
      *(undefined4 *)(iVar8 + 0x5c) = 0;
      *(undefined4 *)(iVar8 + 0x48) = 0xffffffff;
      *(undefined4 *)(iVar8 + 0x4c) = 0xffffffff;
      *(undefined4 *)(iVar8 + 0x50) = 0xffffffff;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  local_10 = (undefined4 *)0x0;
  if (*(int *)(param_1 + 0xdc) != 0) {
    uVar5 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      do {
        iVar8 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + iVar8) + 0x10) = 0;
      } while (uVar5 < *(uint *)(param_1 + 4));
    }
    uVar5 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar8 = *(int *)(*(int *)(param_1 + 0x14) + uVar5 * 4);
        iVar4 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4);
        if ((((*(uint *)(iVar4 + 4) & 0x40) == 0) && ((*(uint *)(iVar4 + 4) & 2) != 0)) &&
           (uVar6 = *(int *)(iVar8 + 0xc) + 1, *(uint *)(iVar4 + 0x10) < uVar6)) {
          *(uint *)(iVar4 + 0x10) = uVar6;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 8));
    }
    iVar8 = *(int *)(param_1 + 4);
    iVar4 = 0;
    if (iVar8 != 0) {
      piVar7 = *(int **)(param_1 + 0x10);
      do {
        iVar4 = iVar4 + *(int *)(*piVar7 + 0x10);
        piVar7 = piVar7 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    local_10 = (undefined4 *)FUN_00401370(iVar4 << 4);
    if (local_10 == (undefined4 *)0x0) {
      return 0x8007000e;
    }
    puVar9 = local_10;
    for (uVar5 = (uint)(iVar4 << 4) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar9 = 0xffffffff;
      puVar9 = puVar9 + 1;
    }
    for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined1 *)puVar9 = 0xff;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    iVar8 = 0;
    uVar5 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      iVar4 = *(int *)(param_1 + 0x10);
      do {
        *(uint *)(*(int *)(iVar4 + uVar5 * 4) + 0x20) =
             -(uint)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + uVar5 * 4) + 0x10) != 0) &
             (uint)(local_10 + iVar8 * 4);
        iVar4 = *(int *)(param_1 + 0x10);
        iVar8 = iVar8 + *(int *)(*(int *)(iVar4 + uVar5 * 4) + 0x10);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 4));
    }
  }
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      uVar5 = 0;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
      if ((puVar1 != (uint *)0x0) && ((*puVar1 & 0xfff00000) != 0)) {
        if (puVar1[1] != 0) {
          do {
            FUN_0059be24(*(undefined4 *)(puVar1[2] + uVar5 * 4),local_8);
            uVar5 = uVar5 + 1;
          } while (uVar5 < puVar1[1]);
        }
        uVar5 = 0;
        if (puVar1[3] != 0) {
          do {
            FUN_0059be82(*(undefined4 *)(puVar1[4] + uVar5 * 4),local_8);
            uVar5 = uVar5 + 1;
          } while (uVar5 < puVar1[3]);
        }
        if ((((*puVar1 & 0xfff00000) == 0x10000000) && ((*(byte *)(param_1 + 0xcc) & 4) == 0)) &&
           (local_c = 0, puVar1[3] != 0)) {
          do {
            iVar8 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(local_c * 4 + puVar1[4]) * 4);
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(local_c * 4 + puVar1[2]) * 4);
            uVar5 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4) + 4);
            if ((((uVar5 & 0x1020) == 0) && ((uVar5 & 1) != 0)) && (*(int *)(iVar4 + 0x3c) == 0)) {
              uVar2 = *(undefined4 *)(iVar8 + 0x34);
              *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)(iVar4 + 0x34);
              *(undefined4 *)(iVar4 + 0x34) = uVar2;
            }
            local_c = local_c + 1;
          } while (local_c < puVar1[3]);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xc));
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar8 = *(int *)(*(int *)(param_1 + 0x14) + uVar5 * 4);
      iVar4 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4);
      uVar6 = *(uint *)(iVar4 + 0x28);
      if (uVar6 < *(uint *)(iVar8 + 0x54)) {
        *(uint *)(iVar8 + 0x54) = uVar6;
      }
      uVar6 = *(uint *)(iVar4 + 0x2c);
      if (*(uint *)(iVar8 + 0x58) < uVar6) {
        *(uint *)(iVar8 + 0x58) = uVar6;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  if ((*(int *)(param_1 + 0xdc) != 0) && (uVar5 = 0, *(int *)(param_1 + 8) != 0)) {
    do {
      iVar8 = *(int *)(*(int *)(param_1 + 0x14) + uVar5 * 4);
      if (*(int *)(iVar8 + 0x4c) == -1) {
        *(undefined4 *)(iVar8 + 0x4c) = 0;
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar8 + 0x4c) * 4);
        uVar6 = *(uint *)(iVar4 + 0x58);
        *(uint *)(iVar8 + 0x4c) = uVar6;
        uVar3 = *(uint *)(iVar4 + 0x48);
        if (uVar6 <= uVar3) {
          *(uint *)(iVar8 + 0x4c) = uVar3 + 1;
        }
      }
      if (*(int *)(iVar8 + 0x50) == -1) {
        *(undefined4 *)(iVar8 + 0x50) = 0xffffffff;
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar8 + 0x50) * 4);
        uVar6 = *(uint *)(iVar4 + 0x54);
        *(uint *)(iVar8 + 0x50) = uVar6;
        uVar3 = *(uint *)(iVar4 + 0x48);
        if (uVar3 < uVar6) {
          *(uint *)(iVar8 + 0x50) = uVar3;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  if (*(int *)(param_1 + 0xd8) != 0) {
    FUN_0059bee4();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_10);
}



// --- FUN_0059c27c @ 0059c27c (141 bytes) ---

void __thiscall FUN_0059c27c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + param_3 * 4);
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
    if ((param_4 != 0) &&
       ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4) + 4) & 2) != 0)) {
      if (*(int *)(iVar1 + 0x18) != 0) {
        *(undefined4 *)(*(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0x14) * 4) =
             *(undefined4 *)(iVar2 + 0x48);
      }
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + *(int *)(iVar2 + 0x48) * 4);
      if (*(int *)(iVar1 + 0x20) != 0) {
        *(int *)(*(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x1c) * 4) = param_3;
      }
      *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
    }
    if (*(int *)(iVar2 + 8) != -1) {
      FUN_0059c27c(*(int *)(iVar2 + 8),param_3,1);
    }
    param_2 = *(int *)(iVar2 + 0x14);
    if (param_2 == -1) break;
    param_4 = 1;
  }
  return;
}



// --- FUN_0059c309 @ 0059c309 (568 bytes) ---

undefined4 __fastcall FUN_0059c309(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_c;
  uint local_8;
  
  FUN_0059bfaf();
  uVar4 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + uVar4 * 4);
      uVar4 = uVar4 + 1;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
    } while (uVar4 < *(uint *)(param_1 + 0xc));
  }
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + local_8 * 4);
      if ((*(ushort *)(iVar1 + 2) & 0xfff0) != 0) {
        uVar4 = 0;
        if (*(int *)(iVar1 + 0xc) != 0) {
          do {
            FUN_0059c27c(*(undefined4 *)(*(int *)(iVar1 + 0x10) + uVar4 * 4),local_8,0);
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(iVar1 + 0xc));
        }
        uVar4 = 0;
        if (*(int *)(iVar1 + 4) != 0) {
          do {
            iVar3 = *(int *)(*(int *)(iVar1 + 8) + uVar4 * 4);
            if ((iVar3 != -1) &&
               (iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4) + 0x38), iVar2 != -1
               )) {
              iVar3 = iVar2;
            }
            FUN_0059c27c(iVar3,local_8,1);
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(iVar1 + 4));
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xc));
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + uVar4 * 4);
      if (*(int *)(iVar1 + 0x14) != 0) {
        iVar3 = FUN_00597092(*(int *)(iVar1 + 0x14));
        *(int *)(iVar1 + 0x18) = iVar3;
        if (iVar3 == 0) {
          return 0x8007000e;
        }
      }
      if (*(int *)(iVar1 + 0x1c) != 0) {
        iVar3 = FUN_00597092(*(int *)(iVar1 + 0x1c));
        *(int *)(iVar1 + 0x20) = iVar3;
        if (iVar3 == 0) {
          return 0x8007000e;
        }
      }
      uVar4 = uVar4 + 1;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
    } while (uVar4 < *(uint *)(param_1 + 0xc));
  }
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + local_8 * 4);
      if ((*(ushort *)(iVar1 + 2) & 0xfff0) != 0) {
        uVar4 = 0;
        if (*(int *)(iVar1 + 0xc) != 0) {
          do {
            FUN_0059c27c(*(undefined4 *)(*(int *)(iVar1 + 0x10) + uVar4 * 4),local_8,0);
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(iVar1 + 0xc));
        }
        uVar4 = 0;
        if (*(int *)(iVar1 + 4) != 0) {
          do {
            iVar3 = *(int *)(*(int *)(iVar1 + 8) + uVar4 * 4);
            if ((iVar3 != -1) &&
               (iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4) + 0x38), iVar2 != -1
               )) {
              iVar3 = iVar2;
            }
            FUN_0059c27c(iVar3,local_8,1);
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(iVar1 + 4));
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xc));
  }
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + local_c * 4);
      if (*(int *)(iVar1 + 0x14) != 0) {
        FUN_005981af(FUN_005cb07c,*(undefined4 *)(iVar1 + 0x18),*(int *)(iVar1 + 0x14),0);
        uVar4 = 1;
        local_8 = 1;
        if (1 < *(uint *)(iVar1 + 0x14)) {
          do {
            iVar3 = *(int *)(iVar1 + 0x18);
            iVar2 = *(int *)(iVar3 + uVar4 * 4);
            if (iVar2 != *(int *)(iVar3 + -4 + uVar4 * 4)) {
              *(int *)(iVar3 + local_8 * 4) = iVar2;
              local_8 = local_8 + 1;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(iVar1 + 0x14));
        }
        *(uint *)(iVar1 + 0x14) = local_8;
      }
      uVar4 = 1;
      if (*(int *)(iVar1 + 0x1c) != 0) {
        FUN_005981af(FUN_005cb07c,*(undefined4 *)(iVar1 + 0x20),*(int *)(iVar1 + 0x1c),0);
        local_8 = 1;
        if (1 < *(uint *)(iVar1 + 0x1c)) {
          do {
            iVar3 = *(int *)(iVar1 + 0x20);
            iVar2 = *(int *)(iVar3 + uVar4 * 4);
            if (iVar2 != *(int *)(iVar3 + -4 + uVar4 * 4)) {
              *(int *)(iVar3 + local_8 * 4) = iVar2;
              local_8 = local_8 + 1;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(iVar1 + 0x1c));
        }
        *(uint *)(iVar1 + 0x1c) = local_8;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  return 0;
}



// --- FUN_0059c541 @ 0059c541 (25 bytes) ---

undefined4 __fastcall FUN_0059c541(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + uVar1 * 4) + 0x30) = uVar1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return 0;
}



// --- FUN_0059c55a @ 0059c55a (224 bytes) ---

undefined4 __fastcall FUN_0059c55a(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_8;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4);
      if (*(int *)(iVar5 + 8) == -1) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar5 + 8) * 4) + 0x30)
        ;
      }
      *(undefined4 *)(iVar5 + 8) = uVar3;
      if (*(int *)(iVar5 + 0x14) == -1) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = *(undefined4 *)
                 (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar5 + 0x14) * 4) + 0x30);
      }
      *(undefined4 *)(iVar5 + 0x14) = uVar3;
      if (*(int *)(iVar5 + 0x38) == -1) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = *(undefined4 *)
                 (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar5 + 0x38) * 4) + 0x30);
      }
      uVar4 = uVar4 + 1;
      *(undefined4 *)(iVar5 + 0x38) = uVar3;
    } while (uVar4 < *(uint *)(param_1 + 8));
  }
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x18) + local_8 * 4);
      uVar4 = 0;
      if (*piVar2 != 0) {
        if (piVar2[1] != 0) {
          do {
            piVar1 = (int *)(piVar2[2] + uVar4 * 4);
            iVar5 = *piVar1;
            if (iVar5 == -1) {
              iVar5 = -1;
            }
            else {
              iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4) + 0x30);
            }
            uVar4 = uVar4 + 1;
            *piVar1 = iVar5;
          } while (uVar4 < (uint)piVar2[1]);
        }
        uVar4 = 0;
        if (piVar2[3] != 0) {
          do {
            piVar1 = (int *)(piVar2[4] + uVar4 * 4);
            iVar5 = *piVar1;
            if (iVar5 == -1) {
              iVar5 = -1;
            }
            else {
              iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4) + 0x30);
            }
            uVar4 = uVar4 + 1;
            *piVar1 = iVar5;
          } while (uVar4 < (uint)piVar2[3]);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xc));
  }
  return 0;
}



// --- FUN_0059c63a @ 0059c63a (415 bytes) ---

undefined4 __thiscall FUN_0059c63a(int param_1,int *param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_c;
  int *local_8;
  
  iVar5 = param_3;
  puVar1 = *(uint **)(*(int *)(param_3 + 0x18) + param_1 * 4);
  puVar2 = *(uint **)(*(int *)(param_3 + 0x18) + (int)param_2 * 4);
  if (*puVar1 < *puVar2) {
LAB_0059c7cf:
    uVar8 = 0xffffffff;
  }
  else if (*puVar2 < *puVar1) {
LAB_0059c7d4:
    uVar8 = 1;
  }
  else {
    local_8 = (int *)0x0;
    if (puVar1[3] != 0) {
      param_2 = (int *)puVar2[4];
      iVar7 = puVar1[4] - (int)param_2;
      do {
        iVar3 = *(int *)(*(int *)(param_3 + 0x14) + *(int *)(iVar7 + (int)param_2) * 4);
        iVar4 = *(int *)(*(int *)(param_3 + 0x14) + *param_2 * 4);
        uVar10 = *(uint *)(iVar3 + 4);
        uVar12 = *(uint *)(iVar4 + 4);
        if (uVar10 < uVar12) goto LAB_0059c7cf;
        if (uVar10 >= uVar12 && uVar10 != uVar12) goto LAB_0059c7d4;
        uVar10 = *(uint *)(iVar3 + 0x14);
        uVar12 = *(uint *)(iVar4 + 0x14);
        if (uVar10 < uVar12) goto LAB_0059c7cf;
        if (uVar10 >= uVar12 && uVar10 != uVar12) goto LAB_0059c7d4;
        if (*(int *)(iVar3 + 0x18) < *(int *)(iVar4 + 0x18)) goto LAB_0059c7cf;
        if (*(int *)(iVar4 + 0x18) < *(int *)(iVar3 + 0x18)) goto LAB_0059c7d4;
        local_8 = (int *)((int)local_8 + 1);
        param_2 = param_2 + 1;
      } while (local_8 < puVar1[3]);
    }
    iVar7 = FUN_00596d04();
    if (iVar7 == 0) {
      param_3 = 0;
      if (puVar1[1] != 0) {
        piVar9 = (int *)puVar2[2];
        iVar7 = puVar1[2] - (int)piVar9;
        do {
          uVar10 = *(uint *)(*(int *)(*(int *)(iVar5 + 0x14) + *(int *)(iVar7 + (int)piVar9) * 4) +
                            0x30);
          uVar12 = *(uint *)(*(int *)(*(int *)(iVar5 + 0x14) + *piVar9 * 4) + 0x30);
          if (uVar10 < uVar12) goto LAB_0059c7cf;
          if (uVar10 >= uVar12 && uVar10 != uVar12) goto LAB_0059c7d4;
          param_3 = param_3 + 1;
          piVar9 = piVar9 + 1;
        } while (param_3 < puVar1[1]);
      }
    }
    else {
      uVar10 = *puVar1 & 0xfffff;
      local_c = 0;
      if (uVar10 != 0) {
        local_8 = (int *)puVar2[2];
        iVar5 = *(int *)(param_3 + 0x14);
        piVar9 = local_8 + uVar10;
        iVar7 = puVar1[2] - (int)local_8;
        do {
          param_2 = *(int **)(*(int *)(iVar5 + *(int *)(iVar7 + (int)local_8) * 4) + 0x30);
          uVar12 = *(uint *)(*(int *)(iVar5 + *local_8 * 4) + 0x30);
          uVar11 = *(uint *)(*(int *)(iVar5 + *(int *)(iVar7 + (int)piVar9) * 4) + 0x30);
          uVar6 = *(uint *)(*(int *)(iVar5 + *piVar9 * 4) + 0x30);
          param_3 = (uint)param_2;
          if ((param_2 < uVar11) || (param_3 = uVar11, param_2 <= uVar11)) {
            param_2 = (int *)uVar11;
          }
          uVar11 = uVar12;
          if ((uVar12 < uVar6) || (uVar11 = uVar6, uVar12 <= uVar6)) {
            uVar12 = uVar6;
          }
          if (param_3 < uVar11) goto LAB_0059c7cf;
          if (uVar11 < param_3) goto LAB_0059c7d4;
          if (param_2 < uVar12) goto LAB_0059c7cf;
          if (uVar12 < param_2) goto LAB_0059c7d4;
          local_c = local_c + 1;
          local_8 = local_8 + 1;
          piVar9 = piVar9 + 1;
        } while (local_c < uVar10);
      }
    }
    uVar8 = 0;
  }
  return uVar8;
}



// --- FUN_0059c7d9 @ 0059c7d9 (44 bytes) ---

uint FUN_0059c7d9(uint param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0059c63a(param_2,param_3);
  if (uVar1 == 0) {
    if (param_1 < param_2) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = (uint)(param_2 < param_1);
    }
  }
  return uVar1;
}



// --- FUN_0059c805 @ 0059c805 (32 bytes) ---

undefined4 __thiscall FUN_0059c805(undefined4 param_1,byte param_2)

{
  FUN_0059836c();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0059c826 @ 0059c826 (565 bytes) ---

int __thiscall FUN_0059c826(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 == 0) {
    iVar1 = -0x7fffbffb;
  }
  else {
    param_1[0x31] = param_3;
    param_1[0x32] = param_4;
    param_1[0x35] = 0;
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    param_1[0x30] = param_2;
    param_1[0x33] = param_5;
    iVar1 = FUN_0059797a(&DAT_00c76c38,0,0xffffffff,4);
    param_1[0x1d] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76788,0x311,0xffffffff,4);
    param_1[0x1e] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76c34,0x251,0xffffffff,4);
    param_1[0x1f] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76c30,0x51,0xffffffff,4);
    param_1[0x20] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76c2c,0x62,0xffffffff,4);
    param_1[0x21] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76c28,3,0xffffffff,4);
    param_1[0x22] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c49408,6,0xffffffff,4);
    param_1[0x23] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76c24,10,0xffffffff,4);
    param_1[0x24] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c765b8,0x2d1,0xffffffff,4);
    param_1[0x25] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76c20,0x1003,0xffffffff,4);
    param_1[0x26] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76c34,0x2251,0xffffffff,4);
    param_1[0x27] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76c24,0x400a,0xffffffff,4);
    param_1[0x28] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76c1c,0xc00a,0xffffffff,4);
    param_1[0x29] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76c18,0x10042,0,4);
    param_1[0x2a] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76c14,0x20003,0xffffffff,4);
    param_1[0x2b] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76c20,0x40211,0xffffffff,4);
    param_1[0x2c] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76c10,0x2062,0xffffffff,4);
    param_1[0x2d] = iVar1;
    iVar1 = FUN_0059797a(&DAT_00c76c0c,0x40062,0xffffffff,4);
    param_1[0x2e] = iVar1;
    if (param_1[1] == 0x12) {
      piVar2 = param_1 + 10;
      for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar2 = 0;
        piVar2 = piVar2 + 1;
      }
      iVar1 = (**(code **)(*param_1 + 0xc))();
      if ((-1 < iVar1) && (iVar1 = FUN_005983a3(0), -1 < iVar1)) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = -0x7ff8fff2;
    }
  }
  return iVar1;
}



// --- FUN_0059ca5b @ 0059ca5b (329 bytes) ---

int __thiscall FUN_0059ca5b(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00597c37(param_2);
  if (-1 < iVar1) {
    param_1[0x30] = *(int *)(param_2 + 0xc0);
    iVar1 = *(int *)(param_2 + 0xc4);
    param_1[0x35] = 0;
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    param_1[0x31] = iVar1;
    param_1[0x32] = param_3;
    param_1[0x33] = param_4;
    param_1[0x1d] = *(int *)(param_2 + 0x74);
    param_1[0x1e] = *(int *)(param_2 + 0x78);
    param_1[0x1f] = *(int *)(param_2 + 0x7c);
    param_1[0x20] = *(int *)(param_2 + 0x80);
    param_1[0x21] = *(int *)(param_2 + 0x84);
    param_1[0x22] = *(int *)(param_2 + 0x88);
    param_1[0x23] = *(int *)(param_2 + 0x8c);
    param_1[0x24] = *(int *)(param_2 + 0x90);
    param_1[0x25] = *(int *)(param_2 + 0x94);
    param_1[0x26] = *(int *)(param_2 + 0x98);
    param_1[0x27] = *(int *)(param_2 + 0x9c);
    param_1[0x28] = *(int *)(param_2 + 0xa0);
    param_1[0x29] = *(int *)(param_2 + 0xa4);
    param_1[0x2a] = *(int *)(param_2 + 0xa8);
    param_1[0x2b] = *(int *)(param_2 + 0xac);
    param_1[0x2c] = *(int *)(param_2 + 0xb0);
    param_1[0x2d] = *(int *)(param_2 + 0xb4);
    param_1[0x2e] = *(int *)(param_2 + 0xb8);
    piVar2 = param_1 + 10;
    for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar2 = 0;
      piVar2 = piVar2 + 1;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))();
    if (-1 < iVar1) {
      iVar1 = FUN_005983a3(0);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}



// --- FUN_0059cba4 @ 0059cba4 (406 bytes) ---

int __fastcall FUN_0059cba4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = *(int *)(param_1 + 8);
  local_8 = 0;
  if (iVar2 != 0) {
    piVar6 = *(int **)(param_1 + 0x14);
    do {
      uVar3 = *(uint *)(*piVar6 + 0xc);
      if ((local_8 < uVar3) && (uVar3 != 0xffffffff)) {
        local_8 = uVar3;
      }
      piVar6 = piVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  local_8 = local_8 + 1;
  local_10 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x18) + local_10 * 4);
      uVar3 = *(uint *)(iVar2 + 0xc);
      if (uVar3 != 0) {
        piVar6 = *(int **)(iVar2 + 0x10);
        local_14 = uVar3;
        do {
          iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *piVar6 * 4);
          if ((*(int *)(iVar4 + 0x44) == -1) &&
             ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) & 0x20)
              != 0)) {
            uVar3 = uVar3 - 1;
          }
          piVar6 = piVar6 + 1;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
      if (uVar3 != *(uint *)(iVar2 + 0xc)) {
        local_14 = 0;
        if (uVar3 != 0) {
          iVar4 = FUN_00597a33(uVar3 & 0xfffff | 0x10000000,uVar3,uVar3);
          if (iVar4 == -1) {
            return -0x7ff8fff2;
          }
          local_14 = *(int *)(*(int *)(param_1 + 0x18) + iVar4 * 4);
          FUN_00596c4b();
        }
        local_c = 0;
        if (*(int *)(iVar2 + 0xc) != 0) {
          local_18 = 0;
          do {
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) +
                            *(int *)(*(int *)(iVar2 + 0x10) + local_c * 4) * 4);
            iVar1 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4);
            uVar5 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),local_8,
                                 *(undefined4 *)(iVar4 + 0x10),0);
            if ((*(int *)(iVar4 + 0x44) != -1) || ((*(byte *)(iVar1 + 4) & 0x20) == 0)) {
              *(undefined4 *)(local_18 + *(int *)(local_14 + 0x10)) =
                   *(undefined4 *)(*(int *)(iVar2 + 0x10) + local_c * 4);
              *(undefined4 *)(local_18 + *(int *)(local_14 + 8)) = uVar5;
              local_18 = local_18 + 4;
            }
            *(undefined4 *)(*(int *)(iVar2 + 0x10) + local_c * 4) = uVar5;
            local_c = local_c + 1;
          } while (local_c < *(uint *)(iVar2 + 0xc));
        }
        local_8 = local_8 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(uint *)(param_1 + 0xc));
  }
  iVar2 = FUN_0059bfaf();
  if (-1 < iVar2) {
    uVar3 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(param_1 + 0x14) + uVar3 * 4);
        if ((*(int *)(iVar2 + 0x48) == -1) && (*(int *)(iVar2 + 0x54) == -1)) {
          *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 0x74);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 8));
    }
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_0059cd3a @ 0059cd3a (639 bytes) ---

void __fastcall FUN_0059cd3a(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  uint local_c;
  uint local_8;
  
  uVar8 = 0;
  FUN_0059bfaf();
  local_8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4);
      if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) & 0x20) == 0)
      {
        *(uint *)(iVar4 + 0x30) = uVar8;
      }
      else {
        iVar3 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,0,0);
        *(int *)(iVar4 + 0x30) = iVar3;
        if (iVar3 == -1) goto LAB_0059ce36;
        local_8 = local_8 + 1;
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4) + 0x14) =
             *(undefined4 *)(iVar4 + 0x14);
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar4 + 0x30) * 4) + 0x18) =
             *(undefined4 *)(iVar4 + 0x18);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 8));
    if (local_8 != 0) {
      FUN_0059c55a();
      iVar4 = FUN_00401370();
      if (iVar4 != 0) {
        uVar8 = 0;
        local_8 = 0;
        if (*(int *)(param_1 + 8) != 0) {
          do {
            if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                   *(int *)(*(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4) + 4) * 4)
                          + 4) & 0x20) != 0) {
              *(uint *)(iVar4 + local_8 * 4) = uVar8;
              local_8 = local_8 + 1;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(param_1 + 8));
        }
        FUN_005981af(FUN_00597de1,iVar4,local_8,param_1);
        local_18 = 0;
        if (local_8 != 0) {
          do {
            piVar6 = (int *)(iVar4 + local_18 * 4);
            iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *piVar6 * 4);
            local_c = 1;
            local_1c = piVar6;
            uVar8 = local_18;
            while (uVar8 = uVar8 + 1, uVar8 < local_8) {
              local_1c = local_1c + 1;
              iVar5 = *(int *)(*(int *)(param_1 + 0x14) + *local_1c * 4);
              if (((*(int *)(iVar3 + 4) != *(int *)(iVar5 + 4)) ||
                  (*(int *)(iVar3 + 8) != *(int *)(iVar5 + 8))) ||
                 (*(int *)(iVar3 + 0xc) != *(int *)(iVar5 + 0xc))) break;
              local_c = local_c + 1;
            }
            iVar3 = FUN_00597a33(local_c & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
            if (iVar3 == -1) break;
            iVar3 = *(int *)(*(int *)(param_1 + 0x18) + iVar3 * 4);
            local_24 = 0;
            local_20 = piVar6;
            if (local_c != 0) {
              do {
                iVar5 = *(int *)(*(int *)(param_1 + 0x14) + *local_20 * 4);
                iVar1 = *(int *)(iVar5 + 0x30);
                iVar5 = *(int *)(iVar5 + 0x48);
                while (iVar5 != -1) {
                  puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + iVar5 * 4);
                  if ((puVar2[0xf] != 0) && (iVar5 = FUN_00596c4b(), iVar5 < 0)) goto LAB_0059ce36;
                  if ((*puVar2 & 0xfff00000) != 0x10000000) break;
                  uVar8 = 0;
                  if (puVar2[3] != 0) {
                    piVar7 = (int *)puVar2[4];
                    do {
                      if (iVar1 == *piVar7) break;
                      uVar8 = uVar8 + 1;
                      piVar7 = piVar7 + 1;
                    } while (uVar8 < puVar2[3]);
                  }
                  iVar1 = *(int *)(puVar2[2] + uVar8 * 4);
                  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0x48);
                }
                if (*(int *)(iVar3 + 0x3c) != 0) break;
                local_24 = local_24 + 1;
                local_20 = local_20 + 1;
              } while (local_24 < local_c);
            }
            uVar8 = 0;
            if (local_c != 0) {
              do {
                *(undefined4 *)(*(int *)(iVar3 + 8) + uVar8 * 4) =
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar6 * 4) + 0x30);
                *(int *)(*(int *)(iVar3 + 0x10) + uVar8 * 4) = *piVar6;
                uVar8 = uVar8 + 1;
                piVar6 = piVar6 + 1;
              } while (uVar8 < local_c);
            }
            local_18 = local_18 + local_c;
          } while (local_18 < local_8);
        }
      }
    }
  }
LAB_0059ce36:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_0059cfc2 @ 0059cfc2 (94 bytes) ---

void __thiscall FUN_0059cfc2(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 != 0) {
    do {
      if ((param_2 != -1) &&
         (iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2 * 4) + 0x38), iVar1 != -1)) {
        param_2 = iVar1;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
      if (*(uint *)(iVar1 + 0x54) < param_3) {
        *(uint *)(iVar1 + 0x54) = param_3;
      }
      if (*(int *)(iVar1 + 8) != -1) {
        FUN_0059cfc2(*(int *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x54));
      }
      param_2 = *(int *)(iVar1 + 0x14);
    } while ((param_2 != -1) && (param_3 = *(uint *)(iVar1 + 0x54), param_3 != 0));
  }
  return;
}



// --- FUN_0059d020 @ 0059d020 (1208 bytes) ---

bool __fastcall FUN_0059d020(int param_1)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  bVar3 = false;
  FUN_0059bfaf();
  uVar6 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar8 = *(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4);
      uVar6 = uVar6 + 1;
      *(uint *)(iVar8 + 0x54) =
           -(uint)((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4) + 4) &
                   0x10020) != 0) & 2;
    } while (uVar6 < *(uint *)(param_1 + 8));
  }
  iVar8 = *(int *)(param_1 + 0xc);
  while (uVar6 = 0, iVar8 != 0) {
    iVar8 = iVar8 + -1;
    puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + iVar8 * 4);
    if (((*puVar1 & 0xfff00000) == 0x20900000) && (puVar1[3] != 0)) {
      do {
        iVar9 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar1[4] + uVar6 * 4) * 4);
        if (*(int *)(iVar9 + 0x54) != 2) {
          *(undefined4 *)(iVar9 + 0x54) = 1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < puVar1[3]);
    }
  }
  do {
    local_10 = *(int *)(param_1 + 0xc);
    bVar11 = false;
    if (local_10 == 0) break;
    do {
      local_10 = local_10 + -1;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_10 * 4);
      uVar6 = *puVar1;
      if ((uVar6 & 0xfff00000) != 0) {
        if (((uVar6 & 0xf0000000) < 0x10000000) || (0x40000000 < (uVar6 & 0xf0000000))) {
          uVar6 = puVar1[3];
          local_8 = 0;
          if (uVar6 != 0) {
            piVar5 = (int *)puVar1[4];
            local_1c = uVar6;
            do {
              uVar10 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4) + 0x54);
              if (local_8 < uVar10) {
                local_8 = uVar10;
              }
              piVar5 = piVar5 + 1;
              local_1c = local_1c - 1;
            } while (local_1c != 0);
            if (local_8 == 1) {
              bVar11 = true;
            }
          }
          uVar10 = 0;
          if (uVar6 != 0) {
            do {
              FUN_0059cfc2(*(undefined4 *)(puVar1[4] + uVar10 * 4),local_8);
              uVar10 = uVar10 + 1;
            } while (uVar10 < puVar1[3]);
          }
          uVar6 = 0;
          if (puVar1[1] != 0) {
            do {
              FUN_0059cfc2(*(undefined4 *)(puVar1[2] + uVar6 * 4),local_8);
              uVar6 = uVar6 + 1;
            } while (uVar6 < puVar1[1]);
          }
        }
        else {
          uVar6 = puVar1[1] / (uVar6 & 0xfffff);
          local_8 = 0;
          if (puVar1[3] != 0) {
            do {
              iVar8 = *(int *)(puVar1[4] + local_8 * 4);
              iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar8 * 4) + 0x54);
              if (iVar9 == 1) {
                bVar11 = true;
              }
              FUN_0059cfc2(iVar8,iVar9);
              local_c = 0;
              if (uVar6 != 0) {
                do {
                  FUN_0059cfc2(*(undefined4 *)(puVar1[2] + (puVar1[3] * local_c + local_8) * 4),
                               iVar9);
                  local_c = local_c + 1;
                } while (local_c < uVar6);
              }
              local_8 = local_8 + 1;
            } while (local_8 < puVar1[3]);
          }
        }
      }
    } while (local_10 != 0);
    if (!bVar11) break;
    bVar11 = false;
    local_c = 0;
    if (*(int *)(param_1 + 0xc) == 0) break;
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      if ((*puVar1 & 0xfff00000) == 0x20900000) {
        uVar6 = puVar1[3];
        local_8 = 0;
        if (uVar6 != 0) {
          do {
            iVar8 = *(int *)(param_1 + 0x14);
            iVar9 = *(int *)(iVar8 + *(int *)(puVar1[4] + local_8 * 4) * 4);
            if (*(int *)(iVar9 + 0x54) == 1) {
              iVar7 = *(int *)(puVar1[2] + (uVar6 + local_8) * 4);
              if ((iVar7 != -1) &&
                 (iVar2 = *(int *)(*(int *)(iVar8 + iVar7 * 4) + 0x38), iVar2 != -1)) {
                iVar7 = iVar2;
              }
              local_10 = 0;
              iVar2 = *(int *)(*(int *)(param_1 + 0x18) +
                              *(int *)(*(int *)(iVar8 + iVar7 * 4) + 0x48) * 4);
              if (*(int *)(iVar2 + 0xc) != 0) {
                piVar5 = *(int **)(iVar2 + 0x10);
                do {
                  if (*piVar5 == iVar7) break;
                  local_10 = local_10 + 1;
                  piVar5 = piVar5 + 1;
                } while (local_10 < *(uint *)(iVar2 + 0xc));
              }
              iVar7 = *(int *)(*(int *)(iVar2 + 8) + local_10 * 4);
              if ((iVar7 != -1) &&
                 (iVar2 = *(int *)(*(int *)(iVar8 + iVar7 * 4) + 0x38), iVar2 != -1)) {
                iVar7 = iVar2;
              }
              iVar8 = *(int *)(*(int *)(iVar8 + iVar7 * 4) + 0x54);
              if (iVar8 != 1) {
                *(int *)(iVar9 + 0x54) = iVar8;
                bVar11 = true;
              }
            }
            local_8 = local_8 + 1;
            uVar6 = puVar1[3];
          } while (local_8 < uVar6);
        }
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  } while (bVar11);
  local_14 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_14 * 4);
      uVar6 = *puVar1;
      if ((uVar6 & 0xfff00000) != 0) {
        if (((uVar6 & 0xf0000000) < 0x10000000) || (0x40000000 < (uVar6 & 0xf0000000))) {
          uVar6 = 0;
          bVar11 = puVar1[3] == 0;
          if (puVar1[3] != 0) {
            piVar5 = (int *)puVar1[4];
            do {
              if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4) + 0x54) == 2) break;
              uVar6 = uVar6 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar6 < puVar1[3]);
            bVar11 = uVar6 == puVar1[3];
          }
          if (bVar11) {
            uVar6 = 0;
            *puVar1 = 0;
            puVar1[3] = 0;
            goto LAB_0059d448;
          }
        }
        else {
          uVar6 = puVar1[1] / (uVar6 & 0xfffff);
          uVar10 = 0;
          bVar11 = puVar1[3] == 0;
          local_8 = 0;
          if (puVar1[3] != 0) {
            do {
              iVar8 = *(int *)(puVar1[4] + local_8 * 4);
              if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar8 * 4) + 0x54) == 2) {
                local_10 = 0;
                *(int *)(puVar1[4] + uVar10 * 4) = iVar8;
                if (uVar6 != 0) {
                  do {
                    iVar8 = puVar1[3] * local_10;
                    local_10 = local_10 + 1;
                    *(undefined4 *)(puVar1[2] + (iVar8 + uVar10) * 4) =
                         *(undefined4 *)(puVar1[2] + (local_8 + iVar8) * 4);
                  } while (local_10 < uVar6);
                }
                uVar10 = uVar10 + 1;
              }
              local_8 = local_8 + 1;
            } while (local_8 < puVar1[3]);
            bVar11 = uVar10 == puVar1[3];
          }
          if (!bVar11) {
            if (uVar10 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = (*puVar1 ^ uVar10) & 0xfffff ^ *puVar1;
            }
            *puVar1 = uVar4;
            local_8 = 1;
            if (1 < uVar6) {
              local_18 = uVar10 << 2;
              do {
                local_10 = 0;
                iVar8 = local_18;
                if (uVar10 != 0) {
                  do {
                    iVar9 = puVar1[3] * local_8 + local_10;
                    local_10 = local_10 + 1;
                    *(undefined4 *)(iVar8 + puVar1[2]) = *(undefined4 *)(puVar1[2] + iVar9 * 4);
                    iVar8 = iVar8 + 4;
                  } while (local_10 < uVar10);
                }
                local_8 = local_8 + 1;
                local_18 = local_18 + uVar10 * 4;
              } while (local_8 < uVar6);
            }
            uVar6 = uVar10 * uVar6;
            puVar1[3] = uVar10;
LAB_0059d448:
            puVar1[1] = uVar6;
            bVar3 = true;
          }
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(param_1 + 0xc));
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar8 = *(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4);
      if ((uVar6 == 0xffffffff) ||
         (uVar10 = *(uint *)(iVar8 + 0x38), *(uint *)(iVar8 + 0x38) == 0xffffffff)) {
        uVar10 = uVar6;
      }
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + uVar10 * 4) + 0x54) != 2) {
        iVar9 = *(int *)(iVar8 + 4);
        if ((*(int *)(param_1 + 0x74) != iVar9) &&
           ((*(int *)(iVar8 + 8) != -1 ||
            ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + iVar9 * 4) + 5) & 4) == 0)))) {
          uVar10 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + iVar9 * 4) + 4);
          if (((uVar10 & 0x300) == 0) || ((uVar10 & 0x800) == 0)) {
            *(int *)(iVar8 + 4) = *(int *)(param_1 + 0x74);
            bVar3 = true;
          }
          else {
            *(byte *)(iVar8 + 3) = *(byte *)(iVar8 + 3) | 0x10;
          }
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 8));
  }
  return !bVar3;
}



// --- FUN_0059d4d8 @ 0059d4d8 (1192 bytes) ---

void __fastcall FUN_0059d4d8(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  bool bVar14;
  uint local_50;
  uint local_3c;
  int *local_38;
  int *local_34;
  uint local_2c;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_8;
  
  piVar4 = (int *)FUN_00401370(*(int *)(param_1 + 8) << 2);
  if (piVar4 == (int *)0x0) {
LAB_0059d978:
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(piVar4);
  }
  do {
    bVar3 = false;
    local_14 = 0;
    FUN_0059bfaf();
    FUN_0059c541();
    local_8 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar11 = *(int *)(*(int *)(param_1 + 0x14) + local_8 * 4);
        if ((((*(int *)(iVar11 + 8) == -1) && (*(int *)(iVar11 + 0x48) != -1)) &&
            (uVar5 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar11 + 4) * 4) + 4),
            (uVar5 & 2) != 0)) && ((uVar5 & 0x20) == 0)) {
          puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar11 + 0x48) * 4);
          uVar5 = *puVar1;
          if ((0xfffffff < (uVar5 & 0xf0000000)) && ((uVar5 & 0xf0000000) < 0x40000001)) {
            uVar13 = uVar5 & 0xfff00000;
            if (uVar13 < 0x11400001) {
              if ((((uVar13 != 0x11400000) && (uVar13 != 0x10f00000)) && (uVar13 != 0x11100000)) &&
                 (uVar13 != 0x11200000)) {
                bVar14 = uVar13 == 0x11300000;
LAB_0059d5f8:
                if (!bVar14) {
                  local_20 = 0;
                  if (puVar1[3] != 0) {
                    puVar12 = (uint *)puVar1[4];
                    do {
                      if (local_8 == *puVar12) break;
                      local_20 = local_20 + 1;
                      puVar12 = puVar12 + 1;
                    } while (local_20 < puVar1[3]);
                  }
                  uVar5 = puVar1[1] / (uVar5 & 0xfffff);
                  uVar6 = FUN_00596d04();
                  local_1c = 0;
                  if (uVar5 != 0) {
                    do {
                      iVar7 = FUN_0059842c(puVar1,local_1c,local_20,uVar6);
                      uVar13 = uVar13 * 0x83f + iVar7;
                      local_1c = local_1c + 1;
                    } while (local_1c < uVar5);
                  }
                  *(uint *)(iVar11 + 0x40) = uVar13;
                  piVar4[local_14] = local_8;
                  local_14 = local_14 + 1;
                }
              }
            }
            else if (((uVar13 != 0x11500000) && (uVar13 != 0x20700000)) && (uVar13 != 0x20800000)) {
              bVar14 = uVar13 == 0x20900000;
              goto LAB_0059d5f8;
            }
          }
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1 + 8));
    }
    FUN_005981af(FUN_00598181,piVar4,local_14,param_1);
    if (local_14 == 0) goto LAB_0059d978;
    local_3c = 1;
    local_50 = local_14;
    local_38 = piVar4;
    do {
      iVar11 = *(int *)(*(int *)(param_1 + 0x14) + *local_38 * 4);
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar11 + 0x48) * 4);
      if (*(int *)(iVar11 + 0x30) == *local_38) {
        for (local_2c = local_3c; local_2c < local_14; local_2c = local_2c + 1) {
          iVar7 = *(int *)(*(int *)(param_1 + 0x14) + piVar4[local_2c] * 4);
          if (*(int *)(iVar11 + 0x40) != *(int *)(iVar7 + 0x40)) break;
          if ((((*(int *)(iVar7 + 0x30) == piVar4[local_2c]) &&
               (*(int *)(iVar11 + 0x48) != *(int *)(iVar7 + 0x48))) &&
              ((*(int *)(iVar11 + 4) == *(int *)(iVar7 + 4) &&
               ((*(int *)(iVar11 + 0x14) == *(int *)(iVar7 + 0x14) &&
                (*(int *)(iVar11 + 0x18) == *(int *)(iVar7 + 0x18))))))) &&
             (uVar5 = *puVar1,
             ((**(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar7 + 0x48) * 4) ^ uVar5) &
             0xfff00000) == 0)) {
            uVar5 = puVar1[1] / (uVar5 & 0xfffff);
            uVar6 = FUN_00596d04();
            local_20 = 0;
LAB_0059d76b:
            iVar8 = iVar7;
            if (local_20 == 0) {
              iVar8 = iVar11;
            }
            uVar13 = *(uint *)(iVar8 + 0x48);
            iVar8 = iVar11;
            if (local_20 == 0) {
              iVar8 = iVar7;
            }
            puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x18) + *(int *)(iVar8 + 0x48) * 4);
            iVar8 = *(int *)(*(int *)(param_1 + 0x18) + uVar13 * 4);
            local_1c = 0;
            if (puVar2[3] != 0) {
              local_34 = (int *)puVar2[4];
              do {
                if (*(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *local_34 * 4) + 0x54) <= uVar13)
                break;
                local_18 = 0;
                if (*(int *)(iVar8 + 0xc) != 0) {
                  do {
                    local_8 = 0;
                    if (uVar5 != 0) {
                      do {
                        iVar9 = FUN_0059842c(puVar2,local_8,local_1c,uVar6);
                        iVar10 = FUN_0059842c(iVar8,local_8,local_18,uVar6);
                        if (iVar10 != iVar9) break;
                        local_8 = local_8 + 1;
                      } while (local_8 < uVar5);
                    }
                  } while ((local_8 != uVar5) &&
                          (local_18 = local_18 + 1, local_18 < *(uint *)(iVar8 + 0xc)));
                }
                if (local_18 == *(uint *)(iVar8 + 0xc)) break;
                local_1c = local_1c + 1;
                local_34 = local_34 + 1;
              } while (local_1c < (uint)puVar2[3]);
            }
            if (local_1c < (uint)puVar2[3]) goto code_r0x0059d84c;
            local_1c = 0;
            if (puVar2[3] != 0) {
              do {
                local_20 = 0;
                if (*(int *)(iVar8 + 0xc) != 0) {
                  do {
                    local_8 = 0;
                    if (uVar5 != 0) {
                      do {
                        iVar7 = FUN_0059842c(iVar8,local_8,local_20,uVar6);
                        iVar9 = FUN_0059842c(puVar2,local_8,local_1c,uVar6);
                        if (iVar7 != iVar9) break;
                        local_8 = local_8 + 1;
                      } while (local_8 < uVar5);
                    }
                  } while ((local_8 != uVar5) &&
                          (local_20 = local_20 + 1, local_20 < *(uint *)(iVar8 + 0xc)));
                }
                iVar7 = local_1c * 4;
                local_1c = local_1c + 1;
                *(undefined4 *)
                 (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar2[4] + iVar7) * 4) + 0x30) =
                     *(undefined4 *)(*(int *)(iVar8 + 0x10) + local_20 * 4);
              } while (local_1c < (uint)puVar2[3]);
            }
            *puVar2 = 0;
            bVar3 = true;
          }
LAB_0059d908:
        }
      }
      local_38 = local_38 + 1;
      local_3c = local_3c + 1;
      local_50 = local_50 - 1;
    } while (local_50 != 0);
    if (!bVar3) goto LAB_0059d978;
    uVar5 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      iVar11 = *(int *)(param_1 + 0x14);
      do {
        iVar7 = *(int *)(iVar11 + uVar5 * 4);
        while (*(int *)(iVar7 + 0x30) !=
               *(int *)(*(int *)(iVar11 + *(int *)(iVar7 + 0x30) * 4) + 0x30)) {
          *(undefined4 *)(iVar7 + 0x30) =
               *(undefined4 *)(*(int *)(iVar11 + *(int *)(iVar7 + 0x30) * 4) + 0x30);
          iVar11 = *(int *)(param_1 + 0x14);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 8));
    }
    FUN_0059c55a();
  } while( true );
code_r0x0059d84c:
  local_20 = local_20 + 1;
  if (1 < local_20) goto LAB_0059d908;
  goto LAB_0059d76b;
}



// --- FUN_0059d987 @ 0059d987 (1826 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __fastcall FUN_0059d987(int param_1)

{
  double dVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint *puVar6;
  undefined8 uVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  bool bVar20;
  int local_34;
  uint local_30;
  int local_28;
  uint local_20;
  int *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  FUN_0059bfaf();
  local_30 = -1;
  local_34 = -1;
  bVar9 = false;
  local_18 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + local_18 * 4);
      uVar10 = *puVar2;
      if ((((uVar10 & 0xfff00000) != 0) && (0xfffffff < (uVar10 & 0xf0000000))) &&
         ((uVar10 & 0xf0000000) < 0x40000001)) {
        uVar10 = puVar2[1] / (uVar10 & 0xfffff);
        local_c = 0;
        if (uVar10 != 0) {
          do {
            uVar12 = puVar2[3];
            local_20 = 0;
            local_14 = 0;
            if (uVar12 != 0) {
              do {
                iVar15 = *(int *)(puVar2[2] + (uVar12 * local_c + local_14) * 4);
                iVar13 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar2[4] + local_14 * 4) * 4)
                ;
                if ((**(byte **)(*(int *)(param_1 + 0x14) + iVar15 * 4) & 1) != 0) {
                  local_28 = *(int *)(iVar13 + 0x18);
                  for (iVar14 = *(int *)(iVar13 + 0x14); iVar14 != -1;
                      iVar14 = *(int *)(iVar14 + 0x14)) {
                    local_10 = 0;
                    iVar11 = *(int *)(*(int *)(param_1 + 0x18) +
                                     *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar14 * 4) + 0x48
                                             ) * 4);
                    if (*(int *)(iVar11 + 0xc) != 0) {
                      local_1c = *(int **)(iVar11 + 0x10);
                      do {
                        if (*local_1c == iVar14) break;
                        local_10 = local_10 + 1;
                        local_1c = local_1c + 1;
                      } while (local_10 < *(uint *)(iVar11 + 0xc));
                    }
                    if (local_28 == 0) {
                      iVar11 = FUN_00599093(*(undefined4 *)(*(int *)(iVar11 + 8) + local_10 * 4),
                                            iVar15);
                      if (iVar11 != 0) {
                        *(undefined4 *)(iVar13 + 0x40) = 0;
                        goto LAB_0059dae5;
                      }
                    }
                    else {
                      iVar11 = FUN_00599093(iVar15,*(undefined4 *)
                                                    (*(int *)(iVar11 + 8) + local_10 * 4));
                      if (iVar11 != 0) {
                        *(undefined4 *)(iVar13 + 0x40) = 1;
LAB_0059dae5:
                        local_20 = local_20 + 1;
                        break;
                      }
                    }
                    iVar14 = *(int *)(iVar14 * 4 + *(int *)(param_1 + 0x14));
                    local_28 = *(int *)(iVar14 + 0x18);
                  }
                }
                local_14 = local_14 + 1;
                uVar12 = puVar2[3];
              } while (local_14 < uVar12);
            }
            uVar18 = 0;
            uVar12 = puVar2[3];
            if ((local_20 == uVar12) && (uVar12 != 0)) {
              do {
                iVar15 = *(int *)(*(int *)(param_1 + 0x14) +
                                 *(int *)(puVar2[2] + (uVar12 * local_c + uVar18) * 4) * 4);
                iVar13 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar15 + 4) * 4);
                if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                     *(int *)(puVar2[4] + uVar18 * 4) * 4) + 0x40) == 0) {
                  if (((*(byte *)(iVar13 + 5) & 1) == 0) ||
                     ((NAN(_DAT_00c45c28) || NAN(*(double *)(iVar15 + 0x20))) ==
                      (_DAT_00c45c28 == *(double *)(iVar15 + 0x20)))) {
                    uVar12 = local_34;
                    if (local_34 == -1) {
                      uVar12 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,0);
                      local_34 = uVar12;
                    }
                    goto LAB_0059dba9;
                  }
                }
                else if (((*(byte *)(iVar13 + 5) & 1) == 0) ||
                        ((NAN(DAT_00c45c20) || NAN(*(double *)(iVar15 + 0x20))) ==
                         (DAT_00c45c20 == *(double *)(iVar15 + 0x20)))) {
                  uVar12 = local_30;
                  if (local_30 == -1) {
                    uVar12 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,0x3ff0000000000000);
                    local_30 = uVar12;
                  }
LAB_0059dba9:
                  *(uint *)(puVar2[2] + (puVar2[3] * local_c + uVar18) * 4) = uVar12;
                  bVar9 = true;
                }
                uVar12 = puVar2[3];
                uVar18 = uVar18 + 1;
              } while (uVar18 < uVar12);
            }
            local_c = local_c + 1;
          } while (local_c < uVar10);
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < *(uint *)(param_1 + 0xc));
  }
  bVar8 = false;
  FUN_0059c541();
  local_1c = (int *)0x0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + (int)local_1c * 4);
      if ((*puVar2 & 0xfff00000) != 0) {
        local_14 = 0;
        if (puVar2[3] != 0) {
          do {
            iVar15 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar2[4] + local_14 * 4) * 4);
            local_18 = *(undefined4 *)(iVar15 + 0x18);
            iVar13 = *(int *)(iVar15 + 0x14);
            while (iVar13 != -1) {
              pbVar5 = *(byte **)(*(int *)(param_1 + 0x14) + iVar13 * 4);
              if ((*pbVar5 & 0x80) == 0) break;
              dVar1 = *(double *)(pbVar5 + 0x20);
              if ((NAN(_DAT_00c45c28) || NAN(dVar1)) == (_DAT_00c45c28 == dVar1)) {
                iVar13 = *(int *)(iVar13 * 4 + *(int *)(param_1 + 0x14));
                local_18 = *(undefined4 *)(iVar13 + 0x18);
                iVar13 = *(int *)(iVar13 + 0x14);
              }
              else {
                local_18 = 0;
                iVar13 = -1;
              }
              bVar9 = true;
            }
            local_14 = local_14 + 1;
            *(int *)(iVar15 + 0x14) = iVar13;
            *(uint *)(iVar15 + 0x18) = local_18;
          } while (local_14 < puVar2[3]);
        }
        uVar10 = *puVar2;
        uVar12 = uVar10 & 0xfff00000;
        if ((uVar12 == 0x10f00000) || (uVar12 == 0x11400000)) {
          uVar10 = 0;
          bVar20 = puVar2[3] == 0;
          local_30 = 0;
          local_18 = 0;
          if (puVar2[3] != 0) {
            do {
              iVar15 = local_18 * 4;
              pbVar5 = *(byte **)(*(int *)(param_1 + 0x14) + *(int *)(iVar15 + puVar2[4]) * 4);
              puVar6 = *(uint **)(*(int *)(param_1 + 0x14) + *(int *)(iVar15 + puVar2[2]) * 4);
              if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + puVar6[1] * 4) + 5) & 1) == 0) ||
                 (puVar6[2] != 0xffffffff)) {
                if (((*puVar6 & 4) != 0) && ((*puVar6 & 8) != 0)) {
                  *pbVar5 = *pbVar5 | 0x80;
                  goto LAB_0059e007;
                }
                *pbVar5 = *pbVar5 & 0x7f;
              }
              else {
                *pbVar5 = *pbVar5 | 0x80;
                if ((NAN(_DAT_00c45c28) || NAN(*(double *)(puVar6 + 8))) ==
                    (_DAT_00c45c28 == *(double *)(puVar6 + 8))) {
                  uVar7 = 0x3ff0000000000000;
                }
                else {
LAB_0059e007:
                  uVar7 = 0;
                }
                *(undefined8 *)(pbVar5 + 0x20) = uVar7;
              }
              if ((*pbVar5 & 0x80) == 0) {
                *(undefined4 *)(uVar10 * 4 + puVar2[4]) = *(undefined4 *)(iVar15 + puVar2[4]);
                *(undefined4 *)(uVar10 * 4 + puVar2[2]) = *(undefined4 *)(iVar15 + puVar2[2]);
                uVar10 = local_30 + 1;
                local_30 = uVar10;
              }
              local_18 = local_18 + 1;
            } while (local_18 < puVar2[3]);
            bVar20 = uVar10 == puVar2[3];
          }
          if (!bVar20) {
            uVar12 = -(uint)(uVar10 != 0) & (uVar10 & 0xfffff | 0x10f00000);
            puVar2[1] = uVar10;
            puVar2[3] = uVar10;
LAB_0059e077:
            *puVar2 = uVar12;
LAB_0059e079:
            bVar9 = true;
          }
        }
        else if ((uVar12 == 0x20700000) || (uVar12 == 0x20800000)) {
          uVar10 = puVar2[1] / (uVar10 & 0xfffff);
          local_10 = 0;
          local_c = 0;
          if (puVar2[3] != 0) {
            do {
              iVar15 = *(int *)(param_1 + 0x14);
              iVar13 = *(int *)(local_c * 4 + puVar2[4]);
              iVar14 = *(int *)(iVar15 + iVar13 * 4);
              if ((*(int *)(iVar14 + 0x14) != -1) || (*(int *)(iVar14 + 0x18) != 0)) {
                iVar11 = *(int *)(local_c * 4 + puVar2[2]);
                iVar3 = *(int *)(puVar2[2] + (puVar2[3] + local_c) * 4);
                iVar4 = *(int *)(iVar15 + iVar11 * 4);
                if ((*(int *)(iVar4 + 0x14) == -1) && (*(int *)(iVar4 + 0x18) == 0)) {
                  *(undefined4 *)(*(int *)(iVar15 + iVar3 * 4) + 4) =
                       *(undefined4 *)(param_1 + 0x88);
                  *(int *)(iVar14 + 0x30) = iVar3;
                }
                else {
                  iVar15 = *(int *)(iVar15 + iVar3 * 4);
                  if ((*(int *)(iVar15 + 0x14) != -1) || (*(int *)(iVar15 + 0x18) != 0)) {
                    local_18 = 0;
                    *(int *)(puVar2[4] + local_10 * 4) = iVar13;
                    if (uVar10 != 0) {
                      do {
                        iVar15 = puVar2[3] * local_18;
                        local_18 = local_18 + 1;
                        *(undefined4 *)(puVar2[2] + (iVar15 + local_10) * 4) =
                             *(undefined4 *)(puVar2[2] + (local_c + iVar15) * 4);
                      } while (local_18 < uVar10);
                    }
                    local_10 = local_10 + 1;
                    goto LAB_0059df1c;
                  }
                  *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_1 + 0x88);
                  *(int *)(iVar14 + 0x30) = iVar11;
                }
                bVar8 = true;
              }
LAB_0059df1c:
              local_c = local_c + 1;
            } while (local_c < puVar2[3]);
          }
          if (local_10 != puVar2[3]) {
            local_18 = 0;
            if (uVar10 != 0) {
              local_20 = 0;
              do {
                puVar19 = (undefined4 *)(local_20 + puVar2[2]);
                local_20 = local_20 + local_10 * 4;
                puVar17 = (undefined4 *)(puVar2[2] + puVar2[3] * local_18 * 4);
                for (uVar12 = local_10 & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
                  *puVar19 = *puVar17;
                  puVar17 = puVar17 + 1;
                  puVar19 = puVar19 + 1;
                }
                local_18 = local_18 + 1;
                for (iVar15 = 0; iVar15 != 0; iVar15 = iVar15 + -1) {
                  *(undefined1 *)puVar19 = *(undefined1 *)puVar17;
                  puVar17 = (undefined4 *)((int)puVar17 + 1);
                  puVar19 = (undefined4 *)((int)puVar19 + 1);
                }
              } while (local_18 < uVar10);
            }
            if (local_10 == 0) {
              uVar12 = 0;
            }
            else {
              uVar12 = (*puVar2 ^ local_10) & 0xfffff ^ *puVar2;
            }
            puVar2[3] = local_10;
            puVar2[1] = uVar10 * local_10;
            goto LAB_0059e077;
          }
        }
        else if (((uVar10 & 0xf0000000) < 0x10000000) || (0x40000000 < (uVar10 & 0xf0000000))) {
          uVar10 = puVar2[3];
          if (uVar10 != 0) {
            local_20 = 0;
            if (uVar10 != 0) {
              piVar16 = (int *)puVar2[4];
              do {
                iVar15 = *(int *)(*(int *)(param_1 + 0x14) + *piVar16 * 4);
                if ((*(int *)(iVar15 + 0x14) != -1) || (*(int *)(iVar15 + 0x18) != 0)) {
                  local_20 = local_20 + 1;
                }
                piVar16 = piVar16 + 1;
                uVar10 = uVar10 - 1;
              } while (uVar10 != 0);
              if (local_20 != 0) goto LAB_0059e080;
            }
            uVar12 = 0;
            puVar2[1] = 0;
            puVar2[3] = 0;
            goto LAB_0059e077;
          }
        }
        else {
          uVar10 = puVar2[1] / (uVar10 & 0xfffff);
          local_c = 0;
          local_10 = 0;
          if (puVar2[3] != 0) {
            do {
              iVar15 = *(int *)(puVar2[4] + local_10 * 4);
              iVar13 = *(int *)(*(int *)(param_1 + 0x14) + iVar15 * 4);
              if ((*(int *)(iVar13 + 0x14) != -1) || (*(int *)(iVar13 + 0x18) != 0)) {
                local_18 = 0;
                *(int *)(puVar2[4] + local_c * 4) = iVar15;
                if (uVar10 != 0) {
                  do {
                    iVar15 = puVar2[3] * local_18;
                    local_18 = local_18 + 1;
                    *(undefined4 *)(puVar2[2] + (iVar15 + local_c) * 4) =
                         *(undefined4 *)(puVar2[2] + (local_10 + iVar15) * 4);
                  } while (local_18 < uVar10);
                }
                local_c = local_c + 1;
              }
              local_10 = local_10 + 1;
            } while (local_10 < puVar2[3]);
          }
          if (local_c != puVar2[3]) {
            local_18 = 0;
            if (uVar10 != 0) {
              local_20 = 0;
              do {
                puVar17 = (undefined4 *)(puVar2[2] + puVar2[3] * local_18 * 4);
                puVar19 = (undefined4 *)(local_20 + puVar2[2]);
                for (uVar12 = local_c & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
                  *puVar19 = *puVar17;
                  puVar17 = puVar17 + 1;
                  puVar19 = puVar19 + 1;
                }
                local_18 = local_18 + 1;
                for (iVar15 = 0; iVar15 != 0; iVar15 = iVar15 + -1) {
                  *(undefined1 *)puVar19 = *(undefined1 *)puVar17;
                  puVar17 = (undefined4 *)((int)puVar17 + 1);
                  puVar19 = (undefined4 *)((int)puVar19 + 1);
                }
                local_20 = local_20 + local_c * 4;
              } while (local_18 < uVar10);
            }
            if (local_c == 0) {
              uVar12 = 0;
            }
            else {
              uVar12 = (*puVar2 ^ local_c) & 0xfffff ^ *puVar2;
            }
            *puVar2 = uVar12;
            puVar2[3] = local_c;
            puVar2[1] = uVar10 * local_c;
            goto LAB_0059e079;
          }
        }
      }
LAB_0059e080:
      local_1c = (int *)((int)local_1c + 1);
    } while (local_1c < *(uint *)(param_1 + 0xc));
    if (bVar8) {
      FUN_0059c55a();
    }
  }
  return !bVar9;
}



// --- FUN_0059e0a9 @ 0059e0a9 (696 bytes) ---

undefined4 __fastcall FUN_0059e0a9(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int local_1c;
  int local_18;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if ((*(byte *)(param_1 + 0x6c) & 1) == 0) {
    bVar8 = false;
    FUN_0059bfaf();
    iVar9 = *(int *)(param_1 + 0xc);
    if (iVar9 != 0) {
      do {
        iVar9 = iVar9 + -1;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + iVar9 * 4);
        if (((*puVar1 & 0xfff00000) == 0x10000000) || ((*puVar1 & 0xfff00000) == 0x20700000)) {
          local_8 = 0;
          if (puVar1[3] != 0) {
            piVar10 = (int *)puVar1[4];
            do {
              if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                     *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar10 * 4) + 4)
                                     * 4) + 4) & 0x20) == 0) break;
              local_8 = local_8 + 1;
              piVar10 = piVar10 + 1;
            } while (local_8 < puVar1[3]);
          }
          if (puVar1[3] <= local_8) {
            local_8 = 0;
            if (puVar1[1] != 0) {
              piVar10 = (int *)puVar1[2];
              do {
                if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                       *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar10 * 4) +
                                               4) * 4) + 4) & 2) == 0) break;
                local_8 = local_8 + 1;
                piVar10 = piVar10 + 1;
              } while (local_8 < puVar1[1]);
            }
            if (puVar1[1] <= local_8) {
              uVar14 = *puVar1 & 0xfffff;
              uVar11 = puVar1[1] / uVar14;
              local_10 = 0;
              if (uVar11 != 0) {
                local_1c = 0;
                do {
                  local_c = 0;
                  if (uVar14 != 0) {
                    local_18 = local_1c;
                    do {
                      iVar13 = *(int *)(*(int *)(param_1 + 0x18) +
                                       *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                        *(int *)(local_18 + puVar1[2]) * 4) + 0x48)
                                       * 4);
                      iVar12 = FUN_00596ca7();
                      local_8 = 0;
                      uVar2 = *(uint *)(iVar13 + 0xc);
                      if (uVar2 != 0) {
                        piVar10 = *(int **)(iVar13 + 0x10);
                        do {
                          iVar13 = *(int *)(*(int *)(param_1 + 0x14) + *piVar10 * 4);
                          if (((1 < *(uint *)(iVar13 + 0x5c)) || (*(int *)(iVar13 + 0x54) != iVar9))
                             || ((iVar12 != 0 &&
                                 (local_8 !=
                                  *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                    *(int *)(puVar1[4] + local_c * 4) * 4) + 0x10)))
                                )) break;
                          local_8 = local_8 + 1;
                          piVar10 = piVar10 + 1;
                        } while (local_8 < uVar2);
                      }
                      if (local_8 < uVar2) break;
                      local_c = local_c + 1;
                      local_18 = local_18 + 4;
                    } while (local_c < uVar14);
                    if (local_c < uVar14) break;
                  }
                  local_10 = local_10 + 1;
                  local_1c = local_1c + uVar14 * 4;
                } while (local_10 < uVar11);
                if (local_10 < uVar11) goto LAB_0059e344;
              }
              local_8 = 0;
              if (puVar1[3] != 0) {
                do {
                  iVar13 = local_8 * 4;
                  puVar3 = *(uint **)(*(int *)(param_1 + 0x14) + *(int *)(iVar13 + puVar1[4]) * 4);
                  for (uVar2 = uVar11; uVar2 != 0; uVar2 = uVar2 - 1) {
                    puVar4 = *(uint **)(*(int *)(param_1 + 0x14) + *(int *)(iVar13 + puVar1[2]) * 4)
                    ;
                    uVar5 = *puVar4;
                    uVar6 = *puVar3;
                    uVar7 = *puVar4;
                    *puVar4 = uVar7 & 0xf1ffffff;
                    uVar15 = uVar6 & 0xe000000;
                    if ((uVar6 & 0xe000000) <= (uVar5 & 0xe000000)) {
                      uVar15 = uVar5 & 0xe000000;
                    }
                    *puVar4 = uVar7 & 0xf1ffffff | uVar15;
                    puVar4[1] = puVar3[1];
                    puVar4[2] = puVar3[2];
                    puVar4[3] = puVar3[3];
                    puVar4[4] = puVar3[4];
                    if (puVar4[0x18] == 0) {
                      puVar4[0x18] = puVar3[0x18];
                      puVar4[0x19] = puVar3[0x19];
                    }
                    puVar4[0x1a] = puVar3[0x1a];
                    puVar4[0x1b] = puVar3[0x1b];
                    puVar4[0x1c] = puVar3[0x1c];
                    iVar13 = iVar13 + uVar14 * 4;
                  }
                  local_8 = local_8 + 1;
                  puVar3[1] = *(uint *)(param_1 + 0x74);
                } while (local_8 < puVar1[3]);
              }
              bVar8 = true;
              *puVar1 = 0;
              puVar1[1] = 0;
              puVar1[3] = 0;
            }
          }
        }
LAB_0059e344:
      } while (iVar9 != 0);
      if (bVar8) {
        return 0;
      }
    }
  }
  return 1;
}



// --- FUN_0059e361 @ 0059e361 (300 bytes) ---

bool __fastcall FUN_0059e361(int param_1)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint local_c;
  uint local_8;
  
  bVar2 = false;
  FUN_0059bfaf();
  uVar4 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x10) + uVar4 * 4);
      if (((*(uint *)(iVar5 + 4) & 0x400) != 0) && (*(int *)(iVar5 + 0x28) == -1)) {
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xfffffbff;
        bVar2 = true;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 4));
  }
  local_c = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x14) + local_8 * 4);
      if (puVar1[0x15] == 0xffffffff) {
        if (((*puVar1 & 0x10000000) != 0) ||
           ((uVar4 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + puVar1[1] * 4) + 4),
            (uVar4 & 0x300) != 0 && ((uVar4 & 0x800) != 0)))) {
          *puVar1 = *puVar1 | 0x10000000;
          puVar1[0x15] = 1;
        }
      }
      else {
        *(byte *)((int)puVar1 + 3) = *(byte *)((int)puVar1 + 3) & 0xef;
      }
      if ((puVar1[0x15] == 0xffffffff) && (puVar1[0x12] == 0xffffffff)) {
        puVar1[0xc] = 0xffffffff;
      }
      else {
        puVar1[0xc] = local_c;
        local_c = local_c + 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 8));
  }
  iVar5 = 0;
  if (local_c == *(uint *)(param_1 + 8)) {
    bVar2 = !bVar2;
  }
  else {
    FUN_0059c55a();
    uVar4 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4);
        if ((*(int *)(iVar3 + 0x54) == -1) && (*(int *)(iVar3 + 0x48) == -1)) {
          FUN_00585cfb(1);
        }
        else {
          *(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4) = iVar3;
          iVar5 = iVar5 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 8));
    }
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
    for (uVar4 = *(int *)(param_1 + 8) - iVar5 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    *(int *)(param_1 + 8) = iVar5;
    bVar2 = false;
  }
  return bVar2;
}



