// === GrandFantasia.exe FULL DECOMPILE batch_0180.c (funcs 7161..7200 / 52225) ===

// --- FUN_005cfcf3 @ 005cfcf3 (433 bytes) ---

undefined4 __thiscall
FUN_005cfcf3(int param_1,uint *param_2,int param_3,uint param_4,uint *param_5,uint *param_6,
            int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_44 [4];
  int local_34 [5];
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  uVar4 = *param_2;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = uVar4;
  if (((uVar4 & 0xfff00000) == 0x50000000) || ((uVar4 & 0xfff00000) == 0x70800000)) {
    uVar5 = 0;
    uVar1 = 0;
    do {
      if (uVar1 < (uVar4 & 0xfffff)) {
        param_6[uVar1] = uVar1;
      }
      else {
        param_6[uVar1] = 0xff;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 4);
    if (param_4 != 0) {
      do {
        iVar2 = *(int *)(param_3 + uVar5 * 4);
        iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4);
        if ((iVar2 != *(int *)param_2[4]) || (*(int *)(iVar3 + 0x3c) != param_7)) {
          if (*(int *)(iVar3 + 0x38) != *(int *)param_2[4]) {
            return 1;
          }
          if (*(int *)(iVar3 + 0x3c) != param_7) {
            return 1;
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_4);
    }
  }
  else {
    local_14 = 0;
    if (param_4 != 0) {
      local_18 = *(int *)(param_1 + 0x14);
      iVar2 = param_3 - (int)param_5;
      local_8 = param_5;
      local_20 = iVar2;
      do {
        local_10 = 0;
        local_c = *(int *)(local_18 + *(int *)(iVar2 + (int)local_8) * 4);
        uVar1 = local_14;
        if ((param_8 == 0) || (uVar1 = *local_8, uVar1 < 4)) {
          uVar4 = 0;
          if (param_2[3] == 0) {
            return 1;
          }
          local_1c = param_2[4] - (int)local_34;
          do {
            if (((*(int *)(uVar1 * 4 + param_3) == *(int *)(local_1c + (int)(local_34 + uVar4))) &&
                (*(int *)(local_c + 0x3c) == param_7)) ||
               ((*(int *)(local_c + 0x38) == *(int *)(param_2[4] + uVar4 * 4) &&
                (*(int *)(local_c + 0x3c) == param_7)))) {
              local_10 = 1;
              auStack_44[uVar1] = uVar4;
              local_34[uVar4] = 1;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < param_2[3]);
          iVar2 = local_20;
          uVar4 = local_34[4];
          if (local_10 == 0) {
            return 1;
          }
        }
        local_8 = local_8 + 1;
        local_14 = local_14 + 1;
      } while (local_14 < param_4);
    }
    if (param_8 == 0) {
      uVar1 = 0;
      if ((uVar4 & 0xfffff) != 0) {
        do {
          if (local_34[uVar1] == 0) {
            return 1;
          }
          uVar1 = uVar1 + 1;
        } while (uVar1 < (uVar4 & 0xfffff));
      }
    }
    iVar3 = (int)param_5 - (int)param_6;
    iVar2 = 4;
    do {
      uVar4 = *(uint *)(iVar3 + (int)param_6);
      if (uVar4 < 4) {
        *param_6 = auStack_44[uVar4];
      }
      else {
        *param_6 = 0xff;
      }
      param_6 = param_6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}



// --- FUN_005cfea4 @ 005cfea4 (1122 bytes) ---

int __thiscall
FUN_005cfea4(int param_1,uint *param_2,int *param_3,int *param_4,uint *param_5,int param_6,
            uint *param_7,uint param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int local_1c8 [40];
  int local_128 [40];
  undefined1 local_88 [16];
  int local_78 [16];
  uint local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_18 = param_1;
  local_20 = *param_2 & 0xfffff;
  local_10 = 0;
  local_14 = 0;
  if ((param_8 < local_20) && (param_9 == 0)) {
    local_10 = 1;
  }
  else if ((*param_2 & 0xfff00000) == param_3[1]) {
    local_30 = 1;
    if ((*param_3 == 0) && (param_9 != 0)) {
      local_30 = 2;
    }
    local_2c = 0;
    if (local_30 == 0) {
LAB_005d02a1:
      piVar8 = local_78;
      piVar11 = param_4;
      for (uVar10 = local_14 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar11 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(char *)piVar11 = (char)*piVar8;
        piVar8 = (int *)((int)piVar8 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
      param_4[local_14] = (int)param_2;
      *param_5 = local_14 + 1;
      uVar10 = 0;
      do {
        iVar7 = *(int *)((int)local_128 + uVar10);
        if ((iVar7 != -1) || (iVar7 = *(int *)((int)local_1c8 + uVar10), iVar7 != -1)) {
          *(int *)(uVar10 + param_6) = iVar7;
        }
        uVar10 = uVar10 + 4;
      } while (uVar10 < 0xa0);
      local_10 = 0;
    }
    else {
      do {
        local_24 = 0;
        if (param_3[7] != -1) {
          do {
            uVar10 = *param_5;
            piVar8 = param_4;
            piVar11 = local_78;
            for (uVar6 = uVar10; uVar6 != 0; uVar6 = uVar6 - 1) {
              *piVar11 = *piVar8;
              piVar8 = piVar8 + 1;
              piVar11 = piVar11 + 1;
            }
            piVar8 = local_128;
            for (iVar7 = 0x28; iVar7 != 0; iVar7 = iVar7 + -1) {
              *piVar8 = -1;
              piVar8 = piVar8 + 1;
            }
            piVar8 = local_1c8;
            for (iVar7 = 0x28; iVar7 != 0; iVar7 = iVar7 + -1) {
              *piVar8 = -1;
              piVar8 = piVar8 + 1;
            }
            local_14 = uVar10;
            local_10 = 0;
            local_c = 0;
            if (param_3[2] != 0) {
              local_8 = 0;
              do {
                uVar10 = local_8;
                uVar6 = local_c;
                if (local_24 != 0) {
                  uVar6 = 1 - local_c;
                }
                if (3 < *param_7) {
                  return 1;
                }
                uVar1 = param_2[2];
                iVar7 = *(int *)(*(int *)(local_18 + 0x14) +
                                *(int *)(uVar1 + (*param_7 + local_8) * 4) * 4);
                uVar6 = param_3[uVar6 + 3];
                if (uVar6 < 0x10) {
                  iVar5 = *(int *)(iVar7 + 0x48);
                  if (iVar5 != -1) {
                    iVar2 = *param_3;
                    iVar3 = *(int *)(local_18 + 0x18);
                    iVar5 = FUN_005cfcf3(*(undefined4 *)(iVar3 + iVar5 * 4),uVar1 + local_8 * 4,
                                         local_20,param_7,local_88,
                                         (param_3 + (uVar6 - iVar2) * 8)[6],param_9);
                    if (iVar5 == 0) {
                      local_10 = FUN_005cfea4(*(undefined4 *)(iVar3 + *(int *)(iVar7 + 0x48) * 4),
                                              param_3 + (uVar6 - iVar2) * 8,local_78,&local_14,
                                              local_1c8,local_88,param_8,param_9);
                      goto LAB_005d0046;
                    }
                  }
                  local_10 = 1;
                  break;
                }
                uVar9 = 0;
                piVar8 = local_128 + (uVar6 - 0x10) * 4;
                do {
                  if (param_7[uVar9] < local_20) {
                    *piVar8 = *(int *)(uVar1 + (param_7[uVar9] + uVar10) * 4);
                  }
                  else {
                    *piVar8 = -1;
                  }
                  uVar9 = uVar9 + 1;
                  piVar8 = piVar8 + 1;
                } while (uVar9 < 4);
LAB_005d0046:
                if (local_10 == 1) break;
                local_c = local_c + 1;
                local_8 = local_8 + local_20;
              } while (local_c < (uint)param_3[2]);
            }
            local_c = 0;
            if (param_3[2] != 0) {
              local_1c = (undefined4 *)0x0;
              do {
                uVar10 = local_c;
                if (local_24 != 0) {
                  uVar10 = 1 - local_c;
                }
                if ((0xf < (uint)param_3[uVar10 + 3]) && (local_28 = 0, local_14 != 0)) {
                  do {
                    uVar10 = 0;
                    if (local_20 != 0) {
                      uVar6 = *(uint *)(local_78[local_28] + 0xc);
                      do {
                        local_8 = 0;
                        if (uVar6 != 0) {
                          piVar8 = *(int **)(local_78[local_28] + 0x10);
                          do {
                            if (*(int *)(param_2[2] + ((int)local_1c + uVar10) * 4) == *piVar8) {
                              local_10 = 1;
                              goto LAB_005d00ea;
                            }
                            local_8 = local_8 + 1;
                            piVar8 = piVar8 + 1;
                          } while (local_8 < uVar6);
                        }
                        uVar10 = uVar10 + 1;
                      } while (uVar10 < local_20);
                    }
LAB_005d00ea:
                    local_28 = local_28 + 1;
                  } while (local_28 < local_14);
                }
                local_c = local_c + 1;
                local_1c = (undefined4 *)((int)local_1c + local_20);
              } while (local_c < (uint)param_3[2]);
            }
            if (local_10 == 0) {
              if ((local_2c != 0) || (*param_3 != 0)) goto LAB_005d02a1;
              local_c = 0;
              if (local_14 != 0) {
                do {
                  local_38 = *(uint *)(local_78[local_c] + 0xc);
                  local_8 = 0;
                  if (local_38 != 0) {
                    do {
                      if (*(int *)(local_18 + 0xc) != 0) {
                        local_1c = *(undefined4 **)(local_18 + 0x18);
                        local_34 = *(int *)(local_18 + 0xc);
                        do {
                          puVar4 = (uint *)*local_1c;
                          if ((puVar4 != (uint *)0x0) && (*puVar4 != 0)) {
                            uVar10 = puVar4[1];
                            local_28 = 0;
                            if (uVar10 != 0) {
                              iVar7 = *(int *)(*(int *)(local_78[local_c] + 0x10) + local_8 * 4);
                              piVar8 = (int *)puVar4[2];
                              do {
                                if ((*piVar8 == iVar7) ||
                                   (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + *piVar8 * 4) +
                                            0x38) == iVar7)) {
                                  local_28 = 1;
                                }
                                piVar8 = piVar8 + 1;
                                uVar10 = uVar10 - 1;
                              } while (uVar10 != 0);
                            }
                            uVar10 = local_28;
                            if (puVar4 == param_2) {
                              uVar10 = 0;
                            }
                            if (uVar10 != 0) {
                              uVar6 = 0;
                              do {
                                if (puVar4 == (uint *)local_78[uVar6]) {
                                  uVar10 = 0;
                                }
                                uVar6 = uVar6 + 1;
                              } while (uVar6 < local_14);
                              if (uVar10 != 0) {
                                local_10 = 1;
                              }
                            }
                          }
                          local_1c = local_1c + 1;
                          local_34 = local_34 + -1;
                        } while (local_34 != 0);
                      }
                      local_8 = local_8 + 1;
                    } while (local_8 < local_38);
                  }
                  local_c = local_c + 1;
                } while (local_c < local_14);
              }
              local_8 = 0;
              do {
                iVar7 = local_128[local_8];
                if ((iVar7 != -1) && (uVar10 = 0, local_14 != 0)) {
                  do {
                    iVar5 = *(int *)(local_78[uVar10] + 0xc);
                    if (iVar5 != 0) {
                      piVar8 = *(int **)(local_78[uVar10] + 0x10);
                      do {
                        if ((iVar7 == *piVar8) ||
                           (*(int *)(*(int *)(*(int *)(local_18 + 0x14) + iVar7 * 4) + 0x38) ==
                            *piVar8)) {
                          local_10 = 1;
                        }
                        piVar8 = piVar8 + 1;
                        iVar5 = iVar5 + -1;
                      } while (iVar5 != 0);
                    }
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < local_14);
                }
                local_8 = local_8 + 1;
              } while (local_8 < 0x28);
              if (local_10 == 0) goto LAB_005d02a1;
            }
            local_24 = local_24 + 1;
          } while (local_24 < param_3[7] + 1U);
        }
        if (local_10 == 0) goto LAB_005d02a1;
        local_2c = local_2c + 1;
      } while (local_2c < local_30);
    }
  }
  else {
    local_10 = 1;
  }
  return local_10;
}



// --- FUN_005d0306 @ 005d0306 (117 bytes) ---

undefined4 __thiscall FUN_005d0306(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = *param_2 + 1;
  piVar5 = (int *)(*(int *)(param_1 + 0x14) + uVar4 * 4);
  iVar1 = *piVar5;
  if (uVar4 < *(uint *)(param_1 + 8)) {
    while( true ) {
      uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(*piVar5 + 4) * 4) + 4);
      if ((((uVar2 & 0x10) == 0) || ((uVar2 & 0x200) != 0)) && ((uVar2 & 0x20) == 0)) break;
      iVar3 = *(int *)(*piVar5 + 0x68);
      if ((*(int *)(*(int *)(iVar1 + 0x68) + 0x24) != *(int *)(iVar3 + 0x24)) ||
         (*(int *)(*(int *)(iVar1 + 0x68) + 0x20) != *(int *)(iVar3 + 0x20))) break;
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
      if (*(uint *)(param_1 + 8) <= uVar4) break;
    }
  }
  *param_2 = uVar4 - 1;
  return 0;
}



// --- FUN_005d037b @ 005d037b (454 bytes) ---

void __fastcall FUN_005d037b(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  uint local_214;
  uint local_210;
  undefined1 local_209;
  undefined1 local_208 [256];
  undefined1 local_108 [256];
  undefined4 local_8;
  
  bVar4 = false;
  local_8 = DAT_00d39fcc;
  local_209 = 0;
  local_210 = 0;
  if (param_1[2] != 0) {
    do {
      iVar5 = *(int *)(param_1[5] + local_210 * 4);
      uVar1 = *(uint *)(*(int *)(param_1[4] + *(int *)(iVar5 + 4) * 4) + 4);
      if (((((uVar1 & 0x10) != 0) && ((uVar1 & 0x200) == 0)) || ((uVar1 & 0x20) != 0)) &&
         (iVar5 = (**(code **)(*param_1 + 4))(iVar5,0), iVar5 < 0)) {
        FUN_005d0306(&local_210);
        local_209 = 1;
        bVar4 = true;
      }
      local_210 = local_210 + 1;
    } while (local_210 < (uint)param_1[2]);
    if (bVar4) goto LAB_005d0534;
  }
  local_210 = 0;
  if (param_1[2] != 0) {
    do {
      puVar2 = *(uint **)(param_1[5] + local_210 * 4);
      uVar1 = *(uint *)(*(int *)(param_1[4] + puVar2[1] * 4) + 4);
      if (((((uVar1 & 0x10) != 0) && ((uVar1 & 0x200) == 0)) || ((uVar1 & 0x20) != 0)) &&
         (local_214 = local_210 + 1, local_214 < (uint)param_1[2])) {
        piVar6 = (int *)(param_1[5] + local_214 * 4);
        do {
          puVar3 = (uint *)*piVar6;
          if (((puVar3[1] == puVar2[1]) && (puVar3[0x1c] == puVar2[0x1c])) &&
             ((puVar3[0x1b] == puVar2[0x1b] && (((*puVar3 ^ *puVar2) & 0x1000000) != 0)))) {
            FUN_00597d2a(puVar2,local_108,0x100);
            FUN_00597d2a(puVar3,local_208,0x100);
            FUN_005a263e(param_1,puVar2[0x1a],0x1195,"Inconsistent semantic definition: %s and %s",
                         local_108,local_208);
            FUN_005d0306(&local_210);
            local_209 = 1;
            break;
          }
          local_214 = local_214 + 1;
          piVar6 = piVar6 + 1;
        } while (local_214 < (uint)param_1[2]);
      }
      local_210 = local_210 + 1;
    } while (local_210 < (uint)param_1[2]);
  }
LAB_005d0534:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005d0541 @ 005d0541 (70 bytes) ---

undefined4 FUN_005d0541(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (*(int *)(param_2 + 0x24) != param_3) {
    uVar1 = 0;
    *(int *)(param_2 + 0x24) = param_3;
    if (*(int *)(param_2 + 0x14) != 0) {
      do {
        FUN_005d0541(param_1,*(undefined4 *)
                              (param_1 + *(int *)(*(int *)(param_2 + 0x18) + uVar1 * 4) * 4),param_3
                    );
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_2 + 0x14));
    }
  }
  return 0;
}



// --- FUN_005d0587 @ 005d0587 (70 bytes) ---

undefined4 FUN_005d0587(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (*(int *)(param_2 + 0x28) != param_3) {
    uVar1 = 0;
    *(int *)(param_2 + 0x28) = param_3;
    if (*(int *)(param_2 + 0x14) != 0) {
      do {
        FUN_005d0587(param_1,*(undefined4 *)
                              (param_1 + *(int *)(*(int *)(param_2 + 0x18) + uVar1 * 4) * 4),param_3
                    );
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_2 + 0x14));
    }
  }
  return 0;
}



// --- FUN_005d05cd @ 005d05cd (70 bytes) ---

undefined4 FUN_005d05cd(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (*(int *)(param_2 + 0x28) != param_3) {
    uVar1 = 0;
    *(int *)(param_2 + 0x28) = param_3;
    if (*(int *)(param_2 + 0x1c) != 0) {
      do {
        FUN_005d05cd(param_1,*(undefined4 *)
                              (param_1 + *(int *)(*(int *)(param_2 + 0x20) + uVar1 * 4) * 4),param_3
                    );
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_2 + 0x1c));
    }
  }
  return 0;
}



// --- FUN_005d0613 @ 005d0613 (167 bytes) ---

undefined4 __thiscall FUN_005d0613(int param_1,char *param_2,int *param_3,char param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  *param_3 = 0;
  while( true ) {
    cVar1 = *param_2;
    if (cVar1 == '\0') {
      return 0x80004005;
    }
    while (iVar2 = _isalnum((int)cVar1), iVar2 == 0) {
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    iVar2 = _tolower((int)*param_2);
    if (iVar2 == param_4) break;
    while (iVar2 = _isalnum((int)*param_2), iVar2 != 0) {
      param_2 = param_2 + 1;
    }
  }
  iVar2 = 0;
  if (*param_3 == 0) {
    *param_3 = (int)param_2;
    return 0;
  }
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 != 0) {
    piVar3 = *(int **)(param_1 + 0x14);
    do {
      if (*(int *)(*piVar3 + 4) == param_5) {
        iVar2 = *piVar3;
      }
      piVar3 = piVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (iVar2 != 0) {
      uVar4 = *(undefined4 *)(iVar2 + 0x60);
      goto LAB_005d069e;
    }
  }
  uVar4 = 0;
LAB_005d069e:
  FUN_005a263e(param_1,uVar4,0x119d,
               "cannot bind the same variable to multiple constants in the same constant bank");
  return 0x80004005;
}



// --- FUN_005d06ba @ 005d06ba (1891 bytes) ---

void __thiscall
FUN_005d06ba(int param_1,int param_2,uint param_3,uint param_4,uint param_5,undefined4 param_6)

{
  uint *puVar1;
  long lVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *local_24;
  uint *local_20;
  int *local_1c;
  uint local_18;
  int *local_14;
  int *local_10;
  undefined4 *local_c;
  uint *local_8;
  
  uVar8 = 0;
  local_1c = (int *)0x0;
  local_c = (undefined4 *)0x0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x10) + uVar8 * 4);
      uVar7 = *(uint *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x10) = 0;
      if ((uVar7 & 0x400) == 0) {
        uVar9 = 0;
        *(undefined4 *)(iVar5 + 8) = 0;
        if (*(int *)(param_1 + 8) != 0) {
          do {
            iVar6 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
            if ((*(uint *)(iVar6 + 4) == uVar8) &&
               (uVar4 = *(int *)(iVar6 + 0xc) + 1, *(uint *)(iVar5 + 8) < uVar4)) {
              *(uint *)(iVar5 + 8) = uVar4;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(uint *)(param_1 + 8));
        }
        if (((uVar7 & 0x100) != 0) && ((uVar7 & 0x800) == 0)) {
          *(uint *)(iVar5 + 4) = uVar7 & 0xffffffbf;
        }
        uVar7 = *(uint *)(iVar5 + 4);
        if (((uVar7 & 0x10) != 0) && ((uVar7 & 0xa00) == 0)) {
          *(uint *)(iVar5 + 4) = uVar7 & 0xffffffbf;
        }
        uVar7 = *(uint *)(iVar5 + 4);
        if ((((char)uVar7 < '\0') && ((uVar7 & 0x800) == 0)) && (*(int *)(iVar5 + 8) == 1)) {
          *(uint *)(iVar5 + 4) = uVar7 & 0xffffffbf;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 4));
  }
  local_10 = (int *)FUN_00401370(param_3 * 0xc);
  if (local_10 == (int *)0x0) goto LAB_005d0e1a;
  local_8 = (uint *)0x0;
  piVar3 = local_10;
  for (uVar8 = param_3 * 3 & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)piVar3 = 0;
    piVar3 = (int *)((int)piVar3 + 1);
  }
  if (*(int *)(param_1 + 4) != 0) {
    do {
      puVar10 = *(undefined4 **)(*(int *)(param_1 + 0x10) + (int)local_8 * 4);
      uVar8 = puVar10[1];
      if ((((uVar8 & param_4) == param_4) && ((param_5 & uVar8) == 0)) &&
         (((uVar8 & 0x40) != 0 && (((uVar8 & 0x800) != 0 && (puVar10[2] != 0)))))) {
        puVar10[4] = 0xffffffff;
        iVar5 = *(int *)(param_1 + 8);
        local_18 = 1;
        if (iVar5 != 0) {
          piVar3 = *(int **)(param_1 + 0x14);
          do {
            if ((*(uint **)(*piVar3 + 4) == local_8) && ((*(byte *)(*piVar3 + 3) & 0x10) == 0)) {
              local_18 = 0;
            }
            piVar3 = piVar3 + 1;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        iVar5 = FUN_005d0613(*puVar10,&local_24,param_6,local_8);
        pcVar12 = local_24;
        if (iVar5 < 0) {
          if (local_18 == 0) goto LAB_005d0e1a;
        }
        else {
          if ((local_24 != (char *)0x0) &&
             (iVar5 = _tolower((int)*local_24), (char)param_6 == iVar5)) {
            local_20 = (uint *)(pcVar12 + 1);
            iVar5 = _isdigit((int)(char)*local_20);
            if (iVar5 != 0) {
              pcVar12 = pcVar12 + 2;
              while (iVar5 = _isdigit((int)*pcVar12), iVar5 != 0) {
                pcVar12 = pcVar12 + 1;
              }
              if ((*pcVar12 == '\0') || (*pcVar12 == ';')) {
                lVar2 = _atol((char *)local_20);
                puVar10[4] = lVar2;
              }
            }
          }
          if (((param_3 <= (uint)puVar10[4]) || (param_3 < (uint)(puVar10[2] + puVar10[4]))) &&
             (local_18 == 0)) {
            FUN_005a263e(param_1,0,0x119d,
                         "invalid register semantic \'%s\', or variable must be bound to multiple register banks (%c register binding required)"
                         ,*puVar10,(int)(char)param_6);
            goto LAB_005d0e1a;
          }
          local_14 = (int *)0x0;
          if (puVar10[2] != 0) {
            do {
              local_18 = 0;
              uVar7 = puVar10[4] + (int)local_14;
              uVar8 = *(uint *)(param_1 + 8);
              if (uVar8 != 0) {
                local_20 = *(uint **)(param_1 + 0x14);
                do {
                  if ((*(uint **)(*local_20 + 4) == local_8) &&
                     (local_14 == *(int **)(*local_20 + 0xc))) break;
                  local_18 = local_18 + 1;
                  local_20 = local_20 + 1;
                } while (local_18 < uVar8);
              }
              if (local_18 != uVar8) {
                local_20 = *(uint **)(*(int *)(param_1 + 0x14) + local_18 * 4);
                uVar8 = *local_20 & 0x10000000;
                if ((uVar8 == 0) && (param_3 <= uVar7)) {
                  if ((char)param_6 == 'b') goto LAB_005d0d1f;
                  if ((char)param_6 == 'c') goto LAB_005d0d13;
                  if ((char)param_6 == 'i') goto LAB_005d0d4e;
                  if ((char)param_6 == 's') {
                    pcVar12 = "maximum sampler register index exceeded";
                    uVar11 = 0x119e;
                    goto LAB_005d0dba;
                  }
                  if ((char)param_6 != 'v') goto LAB_005d0e1a;
                  goto LAB_005d0cfb;
                }
                if ((uVar8 == 0) || (uVar7 < param_3)) {
                  puVar1 = (uint *)(local_10 + uVar7 * 3);
                  if ((uVar8 == 0) && ((*puVar1 != 0 && (puVar1[2] != 0)))) {
                    FUN_005a263e(param_1,0,0x1194,
                                 "overlapping register semantics not yet implemented \'%c%u\'",
                                 (int)(char)param_6,uVar7);
                  }
                  *puVar1 = (uint)local_8;
                  puVar1[1] = (uint)local_14;
                  if ((*local_20 & 0x10000000) == 0) {
                    puVar1[2] = 1;
                  }
                }
              }
              local_14 = (int *)((int)local_14 + 1);
            } while (local_14 < (int *)puVar10[2]);
          }
        }
      }
      local_8 = (uint *)((int)local_8 + 1);
    } while (local_8 < *(uint **)(param_1 + 4));
  }
  iVar5 = *(int *)(param_1 + 4);
  local_8 = (uint *)0x0;
  if (iVar5 != 0) {
    piVar3 = *(int **)(param_1 + 0x10);
    do {
      uVar8 = *(uint *)(*piVar3 + 4);
      if (((((uVar8 & param_4) == param_4) && ((param_5 & uVar8) == 0)) && ((uVar8 & 0x40) != 0)) &&
         (((uVar8 & 0x800) == 0 && (*(int *)(*piVar3 + 8) != 0)))) {
        local_8 = (uint *)((int)local_8 + 1);
      }
      piVar3 = piVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  piVar3 = (int *)FUN_00401370((int)local_8 << 2);
  uVar8 = 0;
  local_1c = piVar3;
  if (piVar3 == (int *)0x0) goto LAB_005d0e1a;
  local_8 = (uint *)0x0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x10) + uVar8 * 4);
      uVar7 = *(uint *)(iVar5 + 4);
      if ((((uVar7 & param_4) == param_4) && ((param_5 & uVar7) == 0)) &&
         (((uVar7 & 0x40) != 0 && (((uVar7 & 0x800) == 0 && (*(int *)(iVar5 + 8) != 0)))))) {
        piVar3[(int)local_8] = uVar8;
        local_8 = (uint *)((int)local_8 + 1);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 4));
  }
  FUN_005981af(FUN_005cfb90,piVar3,local_8,param_1);
  local_20 = (uint *)0x0;
  local_14 = piVar3;
  if (local_8 == (uint *)0x0) {
LAB_005d0ae6:
    uVar8 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar5 = *(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4);
        piVar3 = (int *)(iVar5 + 0xc);
        *piVar3 = *piVar3 + *(int *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) +
                                    0x10);
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(param_1 + 8));
    }
    uVar8 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      do {
        iVar5 = *(int *)(*(int *)(param_1 + 0x10) + uVar8 * 4);
        *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + *(int *)(iVar5 + 0x10);
        uVar8 = uVar8 + 1;
        *(undefined4 *)(iVar5 + 0x10) = 0;
      } while (uVar8 < *(uint *)(param_1 + 4));
    }
    local_14 = (int *)0x0;
    if (*(int *)(param_1 + 4) != 0) {
LAB_005d0b32:
      iVar5 = *(int *)(*(int *)(param_1 + 0x10) + (int)local_14 * 4);
      uVar8 = *(uint *)(iVar5 + 4);
      if (((((uVar8 & param_4) != param_4) || ((param_5 & uVar8) != 0)) || ((uVar8 & 0x40) != 0)) ||
         (((uVar8 & 0x800) != 0 || (*(int *)(iVar5 + 8) == 0)))) goto LAB_005d0c47;
      local_c = (undefined4 *)FUN_00401370(*(int *)(iVar5 + 8) << 2);
      if (local_c != (undefined4 *)0x0) {
        local_18 = 0;
        puVar10 = local_c;
        for (uVar8 = *(uint *)(iVar5 + 8) & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar10 = 0xffffffff;
          puVar10 = puVar10 + 1;
        }
        for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined1 *)puVar10 = 0xff;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        if (*(int *)(param_1 + 8) == 0) goto LAB_005d0c3a;
        while (iVar6 = *(int *)(*(int *)(param_1 + 0x14) + local_18 * 4),
              *(int **)(iVar6 + 4) != local_14) {
LAB_005d0c2b:
          local_18 = local_18 + 1;
          if (*(uint *)(param_1 + 8) <= local_18) {
LAB_005d0c3a:
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_c);
          }
        }
        if (local_c[*(int *)(iVar6 + 0xc)] != -1) {
LAB_005d0c1f:
          *(undefined4 *)(iVar6 + 0xc) = local_c[*(int *)(iVar6 + 0xc)];
          goto LAB_005d0c2b;
        }
        uVar8 = 0;
        piVar3 = local_10;
        if (param_3 != 0) {
          do {
            if ((*piVar3 == 0) || ((piVar3[2] == 0 && ((*(byte *)(iVar5 + 5) & 1) != 0)))) break;
            uVar8 = uVar8 + 1;
            piVar3 = piVar3 + 3;
          } while (uVar8 < param_3);
          if (uVar8 < param_3) {
            puVar1 = (uint *)(local_10 + uVar8 * 3);
            *puVar1 = (uint)local_14;
            puVar1[1] = *(uint *)(iVar6 + 0xc);
            puVar1[2] = 1;
            local_c[*(int *)(iVar6 + 0xc)] = uVar8;
            goto LAB_005d0c1f;
          }
        }
        if ((char)param_6 == 'v') {
          pcVar12 = "maximum input register index exceeded";
          uVar11 = 0x119a;
        }
        else if ((char)param_6 == 'c') {
          pcVar12 = 
          "maximum constant register index exceeded - Try reducing number of constants referenced";
          uVar11 = 0x119b;
        }
        else if ((char)param_6 == 's') {
          pcVar12 = "maximum sampler register index exceeded";
          uVar11 = 0x11c2;
        }
        else if ((char)param_6 == 'b') {
          pcVar12 = 
          "maximum boolean register index exceeded - Try reducing number of constant branches";
          uVar11 = 0x11c6;
        }
        else {
          if ((char)param_6 != 'i') goto LAB_005d0e1a;
          pcVar12 = 
          "maximum iterator register index exceeded - Try reducing number of loops and depth of loops"
          ;
          uVar11 = 0x11c7;
        }
        goto LAB_005d0dba;
      }
      goto LAB_005d0e1a;
    }
LAB_005d0c56:
    if (param_2 != -1) {
      uVar8 = 0;
      if (*(int *)(param_1 + 8) != 0) {
        do {
          iVar5 = *(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4);
          uVar7 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 4);
          if (((uVar7 & param_4) == param_4) && ((param_5 & uVar7) == 0)) {
            if ((uVar7 & 0x100) == 0) {
              *(int *)(iVar5 + 4) = param_2;
            }
            else {
              if ((uVar7 & 0x40000) == 0) {
                if ((uVar7 & 0x800) != 0) goto LAB_005d0dda;
                uVar11 = *(undefined4 *)(param_1 + 0x78);
              }
              else {
                uVar11 = *(undefined4 *)(param_1 + 0x184);
              }
              *(undefined4 *)(iVar5 + 4) = uVar11;
            }
          }
LAB_005d0dda:
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(param_1 + 8));
      }
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + param_2 * 4) + 0x10) = 0;
      *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + param_2 * 4) + 8) = param_3;
      if (param_2 == *(int *)(param_1 + 0x7c)) {
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x78) * 4) + 0x10) =
             0;
        *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x78) * 4) + 8) = param_3;
      }
    }
    goto LAB_005d0e1a;
  }
LAB_005d0a30:
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + *local_14 * 4);
  uVar8 = 0;
  if (param_3 != 0) {
    local_18 = 0;
    do {
      uVar8 = local_18;
      if (local_18 < param_3) {
        piVar3 = local_10 + local_18 * 3;
        do {
          if (*piVar3 == 0) break;
          uVar8 = uVar8 + 1;
          piVar3 = piVar3 + 3;
        } while (uVar8 < param_3);
      }
      local_18 = uVar8;
      if (uVar8 < param_3) {
        piVar3 = local_10 + uVar8 * 3;
        do {
          if (*piVar3 != 0) break;
          local_18 = local_18 + 1;
          piVar3 = piVar3 + 3;
        } while (local_18 < param_3);
      }
    } while ((local_18 - uVar8 < *(uint *)(iVar5 + 8)) && (uVar8 = local_18, local_18 < param_3));
  }
  if (uVar8 + *(int *)(iVar5 + 8) <= param_3) {
    uVar7 = 0;
    if (*(int *)(iVar5 + 8) != 0) {
      piVar3 = local_10 + uVar8 * 3 + 2;
      do {
        iVar6 = *local_14;
        piVar3[-1] = uVar7;
        piVar3[-2] = iVar6;
        *piVar3 = 1;
        uVar7 = uVar7 + 1;
        piVar3 = piVar3 + 3;
      } while (uVar7 < *(uint *)(iVar5 + 8));
    }
    local_20 = (uint *)((int)local_20 + 1);
    *(uint *)(iVar5 + 0x10) = uVar8;
    local_14 = local_14 + 1;
    if (local_8 <= local_20) goto LAB_005d0ae6;
    goto LAB_005d0a30;
  }
  if ((char)param_6 == 'v') goto LAB_005d0cfb;
  if ((char)param_6 == 'c') goto LAB_005d0d13;
  if ((char)param_6 == 's') {
    pcVar12 = "maximum sampler register index exceeded";
    uVar11 = 0x11c2;
    goto LAB_005d0dba;
  }
  if ((char)param_6 == 'b') goto LAB_005d0d1f;
  if ((char)param_6 != 'i') goto LAB_005d0e1a;
LAB_005d0d4e:
  pcVar12 = "maximum iterator register index exceeded - Try reducing number of loops";
  uVar11 = 0x11c7;
LAB_005d0dba:
  FUN_005a263e(param_1,0,uVar11,pcVar12);
LAB_005d0e1a:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_10);
LAB_005d0cfb:
  pcVar12 = "maximum input register index exceeded";
  uVar11 = 0x119a;
  goto LAB_005d0dba;
LAB_005d0d13:
  pcVar12 = "maximum constant register index exceeded - Try reducing number of constants referenced"
  ;
  uVar11 = 0x119b;
  goto LAB_005d0dba;
LAB_005d0d1f:
  pcVar12 = "maximum boolean register index exceeded - Try reducing number of constant branches";
  uVar11 = 0x11c6;
  goto LAB_005d0dba;
LAB_005d0c47:
  local_14 = (int *)((int)local_14 + 1);
  if (*(int **)(param_1 + 4) <= local_14) goto LAB_005d0c56;
  goto LAB_005d0b32;
}



// --- FUN_005d0e3e @ 005d0e3e (49 bytes) ---

int __fastcall FUN_005d0e3e(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x144) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  iVar1 = FUN_0059bfaf();
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_005d0e7a @ 005d0e7a (577 bytes) ---

void __thiscall
FUN_005d0e7a(undefined4 param_1,uint *param_2,undefined4 *param_3,ushort param_4,undefined4 *param_5
            )

{
  int *piVar1;
  char *_Source;
  bool bVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_4c;
  char local_48 [63];
  undefined1 local_9;
  undefined4 local_8;
  
  bVar2 = false;
  local_8 = DAT_00d39fcc;
  *param_5 = 0;
  *(byte *)((int)param_2 + 3) = *(byte *)((int)param_2 + 3) & 0xbf;
  _Source = *(char **)(param_2[0x1a] + 0x18);
  _strncpy(local_48,_Source,0x3f);
  local_9 = 0;
  pcVar4 = local_48;
  cVar3 = local_48[0];
  while (cVar3 != '\0') {
    if (*pcVar4 == '_') goto LAB_005d0ed9;
    pcVar4 = pcVar4 + 1;
    cVar3 = *pcVar4;
  }
  if (*pcVar4 == '_') {
LAB_005d0ed9:
    *pcVar4 = '\0';
    iVar5 = __stricmp(pcVar4 + 1,"centroid");
    if (iVar5 != 0) {
      *param_5 = 1;
      param_2[0x1b] = 0;
      FUN_005a263e(param_1,param_2[0x1a],0x1196,
                   "invalid input semantic \'%s\', only _centroid allowed",_Source);
      goto LAB_005d10a2;
    }
    bVar2 = true;
  }
  pcVar4 = local_48;
  if (local_48[0] == '\0') {
LAB_005d0f4e:
    local_4c = 0;
  }
  else {
    do {
      iVar5 = _isalpha((int)*pcVar4);
      if (iVar5 == 0) break;
      pcVar4 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    if (*pcVar4 == '\0') goto LAB_005d0f4e;
    local_4c = _atol(pcVar4);
  }
  if (*pcVar4 != '\0') {
    *pcVar4 = '\0';
    pcVar4 = pcVar4 + 1;
  }
  cVar3 = *pcVar4;
  if (cVar3 == '\0') {
LAB_005d0f81:
    local_4c = local_4c + (param_2[0x1c] >> 2);
  }
  else {
    do {
      iVar5 = _isdigit((int)cVar3);
      if (iVar5 == 0) break;
      pcVar4 = pcVar4 + 1;
      cVar3 = *pcVar4;
    } while (cVar3 != '\0');
    if (*pcVar4 == '\0') goto LAB_005d0f81;
    local_4c = 0xffffffff;
  }
  uVar6 = FUN_00597b7b(param_2);
  puVar8 = (undefined4 *)0x0;
  if (param_3[4] != -1) {
    do {
      iVar5 = __stricmp((char *)*param_3,local_48);
      if ((iVar5 == 0) &&
         (puVar7 = param_3, puVar8 = param_3, (*(ushort *)(param_3 + 1) & param_4) != 0)) break;
      puVar7 = param_3 + 9;
      piVar1 = param_3 + 0xd;
      param_3 = puVar7;
    } while (*piVar1 != -1);
    if ((puVar8 != (undefined4 *)0x0) && (puVar7[4] != -1)) {
      if ((bVar2) && ((*(byte *)(puVar8 + 2) & 1) == 0)) {
        *param_2 = *param_2 | 0x40000000;
      }
      if (puVar8[3] != 0) {
        FUN_005a26d0(param_1,param_2[0x1a],0x1261,
                     "%s semantics \'%s\' has been deprecated; use \'%s%d\' instead",uVar6,local_48,
                     puVar8[3],local_4c);
      }
      if ((local_4c < (uint)puVar7[5]) || ((uint)puVar7[6] <= local_4c)) {
        *param_2 = *param_2 | 0x40000000;
      }
      if (param_2[4] < (uint)puVar7[8]) {
        if ((*(ushort *)(puVar8 + 1) & param_4) == 0) {
          *param_2 = *param_2 | 0x40000000;
        }
        param_2[0x1b] = (puVar8[7] + local_4c) * 0x10000 | puVar8[4] & 0xffff;
        if (bVar2) {
          *(byte *)((int)param_2 + 3) = *(byte *)((int)param_2 + 3) | 1;
        }
      }
      else {
        *param_2 = *param_2 | 0x40000000;
        *param_5 = 1;
        FUN_005a263e(param_1,param_2[0x1a],0x11cb,"invalid type used for \'%s\' %s semantics",
                     local_48,uVar6);
      }
      goto LAB_005d10a2;
    }
  }
  *(byte *)((int)param_2 + 3) = *(byte *)((int)param_2 + 3) | 0x40;
  param_2[0x1b] = 0;
LAB_005d10a2:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005d10bb @ 005d10bb (229 bytes) ---

undefined4 __fastcall FUN_005d10bb(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  uint *puVar5;
  uint uVar6;
  int local_14;
  int *local_c;
  uint local_8;
  
  do {
    bVar4 = false;
    local_8 = 0;
    if (*(int *)(param_1 + 0xc) == 0) break;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + local_8 * 4);
      local_14 = *(int *)(iVar1 + 4);
      bVar3 = false;
      if (local_14 != 0) {
        local_c = *(int **)(iVar1 + 8);
        do {
          puVar5 = *(uint **)(*(int *)(param_1 + 0x14) + *local_c * 4);
          if ((*puVar5 & 0x1000000) != 0) {
            bVar3 = true;
          }
          if (puVar5[0xe] != 0xffffffff) {
            puVar5 = *(uint **)(*(int *)(param_1 + 0x14) + puVar5[0xe] * 4);
          }
          if ((*puVar5 & 0x1000000) != 0) {
            bVar3 = true;
          }
          local_c = local_c + 1;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        uVar6 = 0;
        if ((bVar3) && (*(int *)(iVar1 + 0xc) != 0)) {
          do {
            puVar5 = *(uint **)(*(int *)(param_1 + 0x14) +
                               *(int *)(*(int *)(iVar1 + 0x10) + uVar6 * 4) * 4);
            uVar2 = *puVar5;
            if ((uVar2 & 0x1000000) == 0) {
              *puVar5 = uVar2 | 0x1000000;
              bVar4 = true;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(uint *)(iVar1 + 0xc));
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xc));
  } while (bVar4);
  uVar6 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      puVar5 = *(uint **)(*(int *)(param_1 + 0x14) + uVar6 * 4);
      if ((puVar5[0xe] != 0xffffffff) &&
         ((**(uint **)(*(int *)(param_1 + 0x14) + puVar5[0xe] * 4) & 0x1000000) != 0)) {
        *puVar5 = *puVar5 | 0x1000000;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 8));
  }
  return 0;
}



// --- FUN_005d11a0 @ 005d11a0 (360 bytes) ---

int __fastcall FUN_005d11a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  if (((**(uint **)(param_1 + 0x100) & 0xfff00000) == 0x11400000) &&
     ((**(uint **)(param_1 + 0x100) & 0xfffff) == 1)) {
    if ((*(byte *)(param_1 + 0x70) & 4) == 0) {
      FUN_005a263e(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x11c8,
                   "cannot map general loop to this instruction set");
      local_8 = -0x7fffbffb;
    }
    else {
      iVar3 = FUN_005970af();
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00596c15();
      }
      if (iVar3 == 0) {
        local_8 = -0x7ff8fff2;
      }
      else {
        local_8 = FUN_005970fa(0x74500001,2,1,0);
        if (((local_8 < 0) || (local_8 = FUN_00596c4b(), local_8 < 0)) ||
           (iVar4 = FUN_005979d3(0,0,0,0), iVar4 == -1)) {
          FUN_005845ef();
        }
        else {
          iVar1 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
          FUN_005974ff();
          **(undefined4 **)(iVar3 + 0x10) = **(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
          **(undefined4 **)(iVar3 + 8) = **(undefined4 **)(*(int *)(param_1 + 0x100) + 8);
          *(int *)(*(int *)(iVar3 + 8) + 4) = iVar4;
          if (*(int *)(iVar1 + 0x38) == -1) {
            uVar2 = **(undefined4 **)(*(int *)(param_1 + 0x100) + 8);
            *(byte *)(iVar1 + 0x3e) = *(byte *)(iVar1 + 0x3e) | 8;
            *(undefined4 *)(iVar1 + 0x38) = uVar2;
          }
          else {
            *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) ^ 0x80000;
          }
          local_8 = FUN_00597359();
          FUN_005845ef();
        }
      }
    }
  }
  else {
    local_8 = 1;
  }
  return local_8;
}



// --- FUN_005d1308 @ 005d1308 (505 bytes) ---

uint __fastcall FUN_005d1308(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint local_14;
  int local_10;
  int *local_c;
  uint local_8;
  
  uVar7 = **(uint **)(param_1 + 0x100) & 0xfffff;
  if ((**(uint **)(param_1 + 0x100) & 0xfff00000) == 0x20800000) {
    bVar3 = false;
    local_14 = 0;
    local_10 = 0;
    do {
      local_8 = 0;
      if (uVar7 != 0) {
        local_c = *(int **)(*(int *)(param_1 + 0x100) + 0x10);
        piVar4 = (int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + local_10);
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *local_c * 4);
          iVar8 = *(int *)(*(int *)(param_1 + 0x14) + *piVar4 * 4);
          if ((((*(int *)(iVar8 + 4) != *(int *)(iVar2 + 4)) ||
               (*(int *)(iVar8 + 8) != *(int *)(iVar2 + 8))) ||
              (*(int *)(iVar8 + 0xc) != *(int *)(iVar2 + 0xc))) ||
             (*(int *)(iVar8 + 0x10) != *(int *)(iVar2 + 0x10))) break;
          local_8 = local_8 + 1;
          local_c = local_c + 1;
          piVar4 = piVar4 + 1;
        } while (local_8 < uVar7);
      }
      if (local_8 != uVar7) {
        uVar5 = FUN_00597a33(uVar7 | 0x10000000,uVar7,uVar7);
        if (uVar5 == 0xffffffff) {
          return 0x8007000e;
        }
        local_8 = 0;
        iVar2 = *(int *)(*(int *)(param_1 + 0x18) + uVar5 * 4);
        if (uVar7 != 0) {
          local_c = (int *)local_10;
          do {
            iVar8 = local_8 * 4;
            *(undefined4 *)(iVar8 + *(int *)(iVar2 + 8)) =
                 *(undefined4 *)((int)local_c + *(int *)(*(int *)(param_1 + 0x100) + 8));
            uVar6 = FUN_00597ada(*(undefined4 *)
                                  (*(int *)(param_1 + 0x14) +
                                  *(int *)(iVar8 + *(int *)(*(int *)(param_1 + 0x100) + 0x10)) * 4))
            ;
            *(undefined4 *)((int)local_c + *(int *)(*(int *)(param_1 + 0x100) + 8)) = uVar6;
            *(undefined4 *)(iVar8 + *(int *)(iVar2 + 0x10)) =
                 *(undefined4 *)((int)local_c + *(int *)(*(int *)(param_1 + 0x100) + 8));
            if (*(int *)(iVar8 + *(int *)(iVar2 + 0x10)) == -1) {
              return 0x8007000e;
            }
            local_8 = local_8 + 1;
            local_c = (int *)((int)local_c + 4);
            *(undefined4 *)
             (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar8 + *(int *)(iVar2 + 0x10)) * 4) +
             0x14) = *(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar8 + *(int *)(iVar2 + 8)) * 4
                               ) + 0x14);
            *(undefined4 *)
             (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar8 + *(int *)(iVar2 + 0x10)) * 4) +
             0x18) = *(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar8 + *(int *)(iVar2 + 8)) * 4
                               ) + 0x18);
          } while (local_8 < uVar7);
        }
        while ((*(uint *)(param_1 + 0xfc) < uVar5 ||
               ((uVar5 != 0 &&
                ((**(uint **)(*(int *)(param_1 + 0x18) + -4 + uVar5 * 4) & 0xfff00000) == 0x20800000
                ))))) {
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + uVar5 * 4);
          *puVar1 = puVar1[-1];
          uVar5 = uVar5 - 1;
        }
        *(int *)(*(int *)(param_1 + 0x18) + uVar5 * 4) = iVar2;
        *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
        bVar3 = true;
      }
      local_14 = local_14 + 1;
      local_10 = local_10 + uVar7 * 4;
    } while (local_14 < 2);
    uVar7 = (uint)!bVar3;
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}



// --- FUN_005d1501 @ 005d1501 (416 bytes) ---

int __fastcall FUN_005d1501(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint local_c;
  uint local_8;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x100) + 0x10);
  piVar3 = *(int **)(param_1 + 0x14);
  if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(piVar3[*piVar2] + 4) * 4) + 4) & 1)
        == 0) || (*(int *)(piVar3[*piVar2] + 0x3c) != 0)) ||
     (*(int *)(piVar3[piVar2[1]] + 0x3c) != 0)) {
    local_c = 0;
    if (*(int *)(param_1 + 8) != 0) {
      iVar7 = *(int *)(param_1 + 8);
      do {
        if ((*(int *)(param_1 + 0x88) == *(int *)(*piVar3 + 4)) &&
           (uVar6 = *(uint *)(*piVar3 + 0xc), local_c <= uVar6)) {
          local_c = uVar6 + 1;
        }
        piVar3 = piVar3 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    iVar7 = FUN_00597a33(0x10000004,4,4);
    if (iVar7 == -1) {
      return -0x7ff8fff2;
    }
    iVar7 = *(int *)(*(int *)(param_1 + 0x18) + iVar7 * 4);
    iVar4 = FUN_00596c4b();
    if (iVar4 < 0) {
      return iVar4;
    }
    local_8 = 0;
    do {
      iVar4 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),local_c,local_8,0);
      if (iVar4 == -1) {
        return -0x7ff8fff2;
      }
      iVar8 = local_8 * 4;
      iVar5 = FUN_005975bb();
      if (iVar5 < 0) {
        return iVar5;
      }
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x18) =
           *(undefined4 *)
            (*(int *)(*(int *)(param_1 + 0x14) +
                     *(int *)(iVar8 + *(int *)(*(int *)(param_1 + 0x100) + 0x10)) * 4) + 0x18);
      local_8 = local_8 + 1;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x14) =
           *(undefined4 *)
            (*(int *)(*(int *)(param_1 + 0x14) +
                     *(int *)(iVar8 + *(int *)(*(int *)(param_1 + 0x100) + 0x10)) * 4) + 0x14);
      *(undefined4 *)(iVar8 + *(int *)(iVar7 + 0x10)) =
           *(undefined4 *)(iVar8 + *(int *)(*(int *)(param_1 + 0x100) + 0x10));
      *(int *)(iVar8 + *(int *)(*(int *)(param_1 + 0x100) + 0x10)) = iVar4;
      *(int *)(iVar8 + *(int *)(iVar7 + 8)) = iVar4;
    } while (local_8 < 4);
    uVar6 = *(int *)(param_1 + 0xc) - 1;
    while (uVar6 = uVar6 - 1, *(uint *)(param_1 + 0xfc) < uVar6) {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + uVar6 * 4);
      puVar1[1] = *puVar1;
    }
    *(int *)(*(int *)(param_1 + 0x18) + 4 + *(uint *)(param_1 + 0xfc) * 4) = iVar7;
  }
  *(undefined4 *)(param_1 + 0x18c) = 1;
  return 0;
}



// --- FUN_005d16a1 @ 005d16a1 (107 bytes) ---

void FUN_005d16a1(uint *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar3 = param_1;
  uVar1 = *param_1;
  param_1 = (uint *)(param_1[1] / (uVar1 & 0xfffff));
  if (param_1 != (uint *)0x0) {
    iVar5 = param_2 << 2;
    do {
      puVar4 = (undefined4 *)(puVar3[2] + iVar5);
      uVar2 = *puVar4;
      *puVar4 = puVar4[1];
      *(undefined4 *)(puVar3[2] + 4 + iVar5) = uVar2;
      iVar5 = iVar5 + (uVar1 & 0xfffff) * 4;
      param_1 = (uint *)((int)param_1 - 1);
    } while (param_1 != (uint *)0x0);
  }
  puVar4 = (undefined4 *)(puVar3[4] + param_2 * 4);
  uVar2 = *puVar4;
  *puVar4 = puVar4[1];
  *(undefined4 *)(puVar3[4] + 4 + param_2 * 4) = uVar2;
  return;
}



// --- FUN_005d170c @ 005d170c (178 bytes) ---

undefined4 __fastcall FUN_005d170c(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  uVar5 = **(uint **)(param_1 + 0x100) & 0xfffff;
  if ((((uVar5 == (*(uint **)(param_1 + 0x100))[3]) && (iVar2 = FUN_00596ca7(), iVar2 == 0)) &&
      ((iVar2 = FUN_00596e9f(), iVar2 == 0 || (iVar2 = FUN_00596d35(), iVar2 != 0)))) &&
     ((uVar5 < 5 && (uVar5 != 0)))) {
    local_8 = 0;
    if (uVar5 != 0) {
      do {
        uVar4 = 0;
        if (uVar5 - local_8 != 1) {
          do {
            piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x100) + 0x10) + uVar4 * 4);
            if (*(uint *)(*(int *)(*(int *)(param_1 + 0x14) + piVar1[1] * 4) + 0x10) <
                *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4) + 0x10)) {
              FUN_005d16a1(*(undefined4 *)(param_1 + 0x100),uVar4);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uVar5 - local_8) - 1);
        }
        local_8 = local_8 + 1;
      } while (local_8 < uVar5);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// --- FUN_005d17be @ 005d17be (931 bytes) ---

int __fastcall FUN_005d17be(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 local_6c [4];
  undefined4 local_5c [4];
  int aiStack_4c [4];
  int aiStack_3c [4];
  int local_2c;
  int local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = *(uint **)(param_1 + 0x100);
  uVar9 = *puVar1 & 0xfffff;
  local_10 = uVar9;
  if (((uVar9 != 0) && (puVar1[1] != 0)) && (puVar1[3] != 0)) {
    local_24 = puVar1[1] / uVar9;
    local_8 = 0;
    local_14 = 0;
    local_c = 0;
    if (local_24 != 0) {
      iVar7 = *(int *)(param_1 + 0x14);
      piVar6 = (int *)puVar1[2];
      do {
        uVar5 = local_c;
        iVar3 = *(int *)(*(int *)(iVar7 + *piVar6 * 4) + 8);
        if ((iVar3 != -1) &&
           (uVar9 = local_10,
           (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                              *(int *)(*(int *)(iVar7 + iVar3 * 4) + 4) * 4) + 4) & 4) == 0)) {
          aiStack_3c[local_8] = iVar3;
          uVar9 = 0;
          if (uVar5 != 0) {
            do {
              if (aiStack_3c[uVar9] == aiStack_3c[uVar5]) break;
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar5);
          }
          if (uVar9 == uVar5) {
            local_14 = local_14 + 1;
          }
          local_8 = local_8 + 1;
          uVar9 = local_10;
        }
        local_c = local_c + 1;
        piVar6 = piVar6 + uVar9;
      } while (local_c < local_24);
      iVar7 = 0;
      if (local_8 != 0) {
        local_1c = 0;
        if (local_8 != 0) {
          do {
            uVar5 = local_1c;
            uVar2 = 0;
            if (iVar7 == 0) {
LAB_005d18af:
              if (local_14 == 1) {
                uVar5 = 3;
              }
              iVar3 = FUN_005979d3(*(undefined4 *)(param_1 + 0x8c),0,uVar5,0);
              *(int *)((int)aiStack_4c + iVar7) = iVar3;
              if (iVar3 == -1) {
                return -0x7ff8fff2;
              }
              iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
              *(undefined4 *)(iVar3 + 0x14) =
                   *(undefined4 *)
                    (*(int *)(*(int *)(param_1 + 0x14) +
                             **(int **)(*(int *)(param_1 + 0x100) + 0x10) * 4) + 0x14);
              *(undefined4 *)(iVar3 + 0x18) =
                   *(undefined4 *)
                    (*(int *)(*(int *)(param_1 + 0x14) +
                             **(int **)(*(int *)(param_1 + 0x100) + 0x10) * 4) + 0x18);
            }
            else {
              do {
                if (aiStack_3c[uVar2] == *(int *)((int)aiStack_3c + iVar7)) {
                  *(int *)((int)aiStack_4c + iVar7) = aiStack_4c[uVar2];
                  break;
                }
                uVar2 = uVar2 + 1;
              } while (uVar2 < local_1c);
              if (uVar5 <= uVar2) goto LAB_005d18af;
            }
            local_1c = local_1c + 1;
            iVar7 = iVar7 + 4;
          } while (local_1c < local_8);
        }
        local_8 = 0;
        local_1c = 0;
        local_14 = 0;
        do {
          iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                   *(int *)(local_14 + *(int *)(*(int *)(param_1 + 0x100) + 8)) * 4)
                          + 8);
          if ((iVar7 != -1) &&
             ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                 *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar7 * 4) + 4) * 4) +
                        4) & 4) == 0)) {
            local_18 = 0;
            if (uVar9 != 0) {
              local_c = local_14;
              do {
                local_20 = *(undefined4 *)
                            (*(int *)(param_1 + 0x14) +
                            *(int *)(local_c + *(int *)(*(int *)(param_1 + 0x100) + 8)) * 4);
                iVar7 = FUN_005979d3(0,0,0,0);
                if (iVar7 == -1) {
                  return -0x7ff8fff2;
                }
                iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar7 * 4);
                local_2c = iVar7;
                iVar4 = FUN_005974ff();
                if (iVar4 < 0) {
                  return iVar4;
                }
                if (*(int *)(iVar3 + 0x38) != -1) {
                  iVar7 = FUN_005979d3(0,0,0,0);
                  if (iVar7 == -1) {
                    return -0x7ff8fff2;
                  }
                  local_28 = *(int *)(*(int *)(param_1 + 0x14) + iVar7 * 4);
                  FUN_005974ff();
                  iVar4 = aiStack_4c[local_8];
                  *(int *)(iVar3 + 0x38) = iVar7;
                  *(int *)(local_28 + 8) = iVar4;
                  iVar7 = local_2c;
                }
                local_18 = local_18 + 1;
                uVar5 = local_c + 4;
                *(int *)(iVar3 + 8) = aiStack_4c[local_8];
                *(int *)(local_c + *(int *)(*(int *)(param_1 + 0x100) + 8)) = iVar7;
                uVar9 = local_10;
                local_c = uVar5;
              } while (local_18 < local_10);
            }
            local_8 = local_8 + 1;
          }
          local_1c = local_1c + 1;
          local_14 = local_14 + uVar9 * 4;
        } while (local_1c < local_24);
        iVar7 = FUN_005970af();
        if (iVar7 == 0) {
          local_14 = 0;
        }
        else {
          local_14 = FUN_00596c15();
        }
        uVar9 = local_14;
        iVar7 = 0;
        if (local_14 == 0) {
          return -0x7ff8fff2;
        }
        uVar5 = 0;
        local_c = 0;
        if (local_8 != 0) {
          do {
            uVar2 = 0;
            if (iVar7 != 0) {
              do {
                if (aiStack_3c[uVar2] == *(int *)((int)aiStack_3c + iVar7)) break;
                uVar2 = uVar2 + 1;
              } while (uVar2 < local_c);
            }
            if (uVar2 == local_c) {
              local_5c[uVar5] = *(undefined4 *)((int)aiStack_4c + iVar7);
              local_6c[uVar5] = *(undefined4 *)((int)aiStack_3c + iVar7);
              uVar5 = uVar5 + 1;
            }
            local_c = local_c + 1;
            iVar7 = iVar7 + 4;
          } while (local_c < local_8);
        }
        iVar7 = FUN_005970fa(uVar5 & 0xfffff | 0x10000000,uVar5,uVar5,0);
        if ((-1 < iVar7) && (iVar7 = FUN_00596c4b(), -1 < iVar7)) {
          puVar8 = local_5c;
          puVar10 = *(undefined4 **)(uVar9 + 0x10);
          for (uVar5 = local_8 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar10 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          }
          for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          puVar8 = local_6c;
          puVar10 = *(undefined4 **)(local_14 + 8);
          for (uVar9 = local_8 & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar10 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          }
          for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          iVar7 = FUN_005978c0();
          if (-1 < iVar7) {
            return 0;
          }
        }
        FUN_005845ef();
        return iVar7;
      }
    }
  }
  return 1;
}



// --- FUN_005d1b61 @ 005d1b61 (1161 bytes) ---

int __fastcall FUN_005d1b61(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int local_278 [40];
  int local_1d8 [40];
  int local_138 [40];
  undefined1 local_98 [16];
  int local_88 [16];
  uint local_48 [5];
  int local_34;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  uint *local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_48[0] = 0;
  local_24 = *(uint **)(param_1 + 0x100);
  local_10 = param_1;
  local_48[1] = 1;
  local_48[2] = 2;
  local_48[3] = 3;
  if (((*local_24 & 0xfffff) == 1) &&
     ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                         *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)local_24[4] * 4) + 4)
                         * 4) + 4) & 0x20) == 0)) {
    local_18 = *local_24 & 0xfffff;
    if ((local_18 < 2) && ((*local_24 & 0xfff00000) == 0x10500000)) {
      local_28 = 0;
      do {
        local_20 = 0;
        do {
          piVar5 = local_1d8;
          for (iVar4 = 0x28; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar5 = -1;
            piVar5 = piVar5 + 1;
          }
          iVar6 = 0;
          piVar5 = local_278;
          for (iVar4 = 0x28; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar5 = -1;
            piVar5 = piVar5 + 1;
          }
          local_14 = 0;
          local_c = 0;
          local_8 = 0;
          do {
            uVar9 = local_8;
            if (local_20 != 0) {
              uVar9 = 1 - local_8;
            }
            uVar1 = local_24[2];
            uVar9 = *(uint *)(&DAT_00c87ff4 + uVar9 * 4);
            piVar5 = (int *)(uVar1 + iVar6 * 4);
            if (uVar9 < 0x10) {
              iVar4 = *(int *)(*(int *)(*(int *)(local_10 + 0x14) + *piVar5 * 4) + 0x48);
              if (iVar4 != -1) {
                uVar2 = *(undefined4 *)(*(int *)(local_10 + 0x18) + iVar4 * 4);
                iVar4 = FUN_005cfcf3(uVar2,piVar5,local_18,local_48,local_98,
                                     *(undefined4 *)(&DAT_00c88000 + uVar9 * 0x20),0);
                if (iVar4 == 0) {
                  local_c = FUN_005cfea4(uVar2,&DAT_00c87fe8 + uVar9 * 0x20,local_88,&local_14,
                                         local_278,local_98,1,0);
                  goto LAB_005d1cea;
                }
              }
              local_c = 1;
              break;
            }
            uVar8 = 0;
            piVar5 = local_1d8 + (uVar9 - 0x10) * 4;
            do {
              if (local_48[uVar8] < local_18) {
                *piVar5 = *(int *)(uVar1 + (local_48[uVar8] + iVar6) * 4);
              }
              else {
                *piVar5 = -1;
              }
              uVar8 = uVar8 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar8 < 4);
LAB_005d1cea:
            if (local_c == 1) break;
            local_8 = local_8 + 1;
            iVar6 = iVar6 + local_18;
          } while (local_8 == 0);
          if ((0xf < *(uint *)(&DAT_00c87ff4 + (uint)(local_20 != 0) * 4)) &&
             (local_8 = 0, local_14 != 0)) {
            do {
              uVar9 = 0;
              if (local_18 != 0) {
                uVar1 = *(uint *)(local_88[local_8] + 0xc);
                do {
                  local_1c = 0;
                  if (uVar1 != 0) {
                    piVar5 = *(int **)(local_88[local_8] + 0x10);
                    do {
                      if (*(int *)(local_24[2] + uVar9 * 4) == *piVar5) {
                        local_c = 1;
                        goto LAB_005d1d6b;
                      }
                      local_1c = local_1c + 1;
                      piVar5 = piVar5 + 1;
                    } while (local_1c < uVar1);
                  }
                  uVar9 = uVar9 + 1;
                } while (uVar9 < local_18);
              }
LAB_005d1d6b:
              local_8 = local_8 + 1;
            } while (local_8 < local_14);
          }
          if (local_c == 0) {
            if (local_28 != 0) goto LAB_005d1ef7;
            local_1c = 0;
            if (local_14 != 0) {
              do {
                local_48[4] = *(uint *)(local_88[local_1c] + 0xc);
                local_8 = 0;
                if (local_48[4] != 0) {
                  do {
                    if (*(int *)(local_10 + 0xc) != 0) {
                      local_30 = *(undefined4 **)(local_10 + 0x18);
                      local_34 = *(int *)(local_10 + 0xc);
                      do {
                        puVar3 = (uint *)*local_30;
                        if ((puVar3 != (uint *)0x0) && (*puVar3 != 0)) {
                          uVar9 = puVar3[1];
                          local_2c = 0;
                          if (uVar9 != 0) {
                            iVar4 = *(int *)(*(int *)(local_88[local_1c] + 0x10) + local_8 * 4);
                            piVar5 = (int *)puVar3[2];
                            do {
                              if ((*piVar5 == iVar4) ||
                                 (*(int *)(*(int *)(*(int *)(local_10 + 0x14) + *piVar5 * 4) + 0x38)
                                  == iVar4)) {
                                local_2c = 1;
                              }
                              piVar5 = piVar5 + 1;
                              uVar9 = uVar9 - 1;
                            } while (uVar9 != 0);
                          }
                          iVar4 = local_2c;
                          if (puVar3 == local_24) {
                            iVar4 = 0;
                          }
                          if (iVar4 != 0) {
                            uVar9 = 0;
                            do {
                              if (puVar3 == (uint *)local_88[uVar9]) {
                                iVar4 = 0;
                              }
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < local_14);
                            if (iVar4 != 0) {
                              local_c = 1;
                            }
                          }
                        }
                        local_30 = local_30 + 1;
                        local_34 = local_34 + -1;
                      } while (local_34 != 0);
                    }
                    local_8 = local_8 + 1;
                  } while (local_8 < local_48[4]);
                }
                local_1c = local_1c + 1;
              } while (local_1c < local_14);
            }
            local_8 = 0;
            do {
              iVar4 = local_1d8[local_8];
              if ((iVar4 != -1) && (uVar9 = 0, local_14 != 0)) {
                do {
                  iVar6 = *(int *)(local_88[uVar9] + 0xc);
                  if (iVar6 != 0) {
                    piVar5 = *(int **)(local_88[uVar9] + 0x10);
                    do {
                      if ((iVar4 == *piVar5) ||
                         (*(int *)(*(int *)(*(int *)(local_10 + 0x14) + iVar4 * 4) + 0x38) ==
                          *piVar5)) {
                        local_c = 1;
                      }
                      piVar5 = piVar5 + 1;
                      iVar6 = iVar6 + -1;
                    } while (iVar6 != 0);
                  }
                  uVar9 = uVar9 + 1;
                } while (uVar9 < local_14);
              }
              local_8 = local_8 + 1;
            } while (local_8 < 0x28);
            if (local_c == 0) goto LAB_005d1ef7;
          }
          local_20 = local_20 + 1;
        } while (local_20 == 0);
        if (local_c == 0) {
LAB_005d1ef7:
          local_88[local_14] = (int)local_24;
          uVar9 = 0;
          do {
            iVar4 = *(int *)((int)local_1d8 + uVar9);
            if ((iVar4 != -1) || (iVar4 = *(int *)((int)local_278 + uVar9), iVar4 != -1)) {
              *(int *)((int)local_138 + uVar9) = iVar4;
            }
            uVar9 = uVar9 + 4;
          } while (uVar9 < 0xa0);
          local_c = 0;
LAB_005d1f33:
          if (local_c != 0) {
            return local_c;
          }
          iVar4 = FUN_005970af(0x74);
          if (iVar4 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_00596c15();
          }
          if (iVar4 == 0) {
            return -0x7ff8fff2;
          }
          iVar6 = FUN_005970fa(0x70d00001,2,1,0);
          if ((-1 < iVar6) && (iVar6 = FUN_00596c4b(*(undefined4 *)(local_10 + 0x100)), -1 < iVar6))
          {
            puVar7 = *(undefined4 **)(*(int *)(local_10 + 0x100) + 0x10);
            puVar10 = *(undefined4 **)(iVar4 + 0x10);
            for (uVar9 = *(uint *)(*(int *)(local_10 + 0x100) + 0xc) & 0x3fffffff; uVar9 != 0;
                uVar9 = uVar9 - 1) {
              *puVar10 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar10 = puVar10 + 1;
            }
            for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
              *(undefined1 *)puVar10 = *(undefined1 *)puVar7;
              puVar7 = (undefined4 *)((int)puVar7 + 1);
              puVar10 = (undefined4 *)((int)puVar10 + 1);
            }
            **(undefined4 **)(iVar4 + 8) = local_138[4];
            *(int *)(*(int *)(iVar4 + 8) + 4) = local_138[0];
            iVar6 = FUN_00597359(iVar4);
          }
          FUN_005845ef(1);
          return iVar6;
        }
        local_28 = local_28 + 1;
        if (local_28 != 0) goto LAB_005d1f33;
      } while( true );
    }
  }
  return 1;
}



// --- FUN_005d1fea @ 005d1fea (131 bytes) ---

undefined4 __fastcall FUN_005d1fea(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint local_8;
  
  uVar2 = **(uint **)(param_1 + 0x100) & 0xfffff;
  if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                         *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                          *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                           *(int *)(*(uint **)(param_1 + 0x100))[2]
                                                           * 4) + 0x30) * 4) + 4) * 4) + 4) & 0x80)
      == 0) {
    uVar1 = 1;
  }
  else {
    local_8 = 0;
    if (uVar2 != 0) {
      do {
        iVar3 = local_8 * 4;
        local_8 = local_8 + 1;
        *(undefined4 *)
         (*(int *)(*(int *)(param_1 + 0x14) +
                  *(int *)(iVar3 + *(int *)(*(int *)(param_1 + 0x100) + 0x10)) * 4) + 0x30) =
             *(undefined4 *)
              (*(int *)(*(int *)(param_1 + 0x14) +
                       *(int *)(iVar3 + *(int *)(*(int *)(param_1 + 0x100) + 8)) * 4) + 0x30);
      } while (local_8 < uVar2);
    }
    **(undefined4 **)(param_1 + 0x100) = 0;
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_005d206d @ 005d206d (1532 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_005d206d(int param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 local_128 [16];
  int local_e8 [4];
  uint local_d8 [4];
  int aiStack_c8 [4];
  uint auStack_b8 [28];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  uVar4 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_10 = 0;
  local_38 = 0;
  local_48 = 0;
  local_44 = 1;
  local_40 = 2;
  local_3c = 3;
  if ((**(uint **)(param_1 + 0x100) & 0xfff00000) != 0x30000000) {
    return 1;
  }
  local_1c = 0;
  local_28 = 0;
  local_24 = 0;
  local_2c = 0;
  local_c = 0;
  if (uVar4 == 0) {
LAB_005d2307:
    uVar5 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c874a8,local_128,&local_38,local_e8
                         ,&local_48,uVar4,param_2 == (int *)0x0);
    if (uVar5 != 0) {
      return uVar5;
    }
    iVar2 = 0;
    local_1c = 0;
    local_c = 0;
LAB_005d234c:
    local_8 = 0;
LAB_005d2350:
    local_30 = 0;
    if (uVar4 != 0) {
      iVar1 = *(int *)(param_1 + 0x14);
      do {
        local_24 = local_e8[local_c * 4 + local_30];
        local_18 = local_d8[local_30 + local_c * -4];
        local_28 = auStack_b8[local_30 - local_8];
        iVar2 = aiStack_c8[local_8 + local_30];
        local_14 = *(uint *)(iVar1 + local_28 * 4);
        local_20 = *(uint *)(*(int *)(param_1 + 0x10) +
                            *(int *)(*(int *)(iVar1 + local_18 * 4) + 4) * 4);
        local_34 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(local_14 + 4) * 4);
        local_2c = *(int *)(*(int *)(iVar1 + local_24 * 4) + 0x38);
        if ((((local_2c == iVar2) ||
             (iVar3 = *(int *)(*(int *)(iVar1 + iVar2 * 4) + 0x38), iVar3 == local_24)) ||
            ((local_2c != -1 && (local_2c == iVar3)))) &&
           (((*(uint *)(*(int *)(iVar1 + local_24 * 4) + 0x3c) ^ 0x80000) ==
             *(uint *)(*(int *)(iVar1 + iVar2 * 4) + 0x3c) && (local_18 == local_28)))) {
          iVar2 = 1;
LAB_005d246e:
          iVar3 = 0;
        }
        else {
          if (local_24 != iVar2) {
LAB_005d246c:
            iVar2 = 0;
            goto LAB_005d246e;
          }
          iVar2 = *(int *)(iVar1 + local_18 * 4);
          uVar5 = *(uint *)(iVar2 + 0x38);
          if (((((uVar5 != local_28) && (*(uint *)(local_14 + 0x38) != local_18)) &&
               ((uVar5 == 0xffffffff || (uVar5 != *(uint *)(local_14 + 0x38))))) ||
              ((*(uint *)(iVar2 + 0x3c) ^ 0x80000) != *(uint *)(local_14 + 0x3c))) &&
             ((((*(uint *)(local_20 + 4) & 0x100) == 0 || ((*(uint *)(local_34 + 4) & 0x100) == 0))
              || ((NAN(*(double *)(local_14 + 0x20)) || NAN(-*(double *)(iVar2 + 0x20))) ==
                  (*(double *)(local_14 + 0x20) == -*(double *)(iVar2 + 0x20))))))
          goto LAB_005d246c;
          iVar3 = 1;
          iVar2 = iVar3;
        }
        if (local_30 == 0) {
          local_1c = iVar3;
        }
        else if (local_1c != iVar3) {
          iVar2 = 0;
        }
        if (iVar2 == 0) goto LAB_005d2497;
        local_30 = local_30 + 1;
      } while (local_30 < uVar4);
    }
    if (iVar2 == 0) goto LAB_005d2497;
    iVar2 = FUN_005970af(0x74);
    if (iVar2 == 0) {
      local_10 = 0;
    }
    else {
      local_10 = FUN_00596c15();
    }
    if (local_10 == 0) {
      return 0x8007000e;
    }
    if (local_1c == 0) {
      if (local_c == 0) goto LAB_005d262c;
LAB_005d265a:
      if (local_c == 1) goto LAB_005d2513;
    }
    else {
      if (local_c == 1) {
LAB_005d262c:
        local_8 = FUN_005970fa(uVar4 | 0x70b00000,uVar4 * 2,uVar4,0);
        if ((int)local_8 < 0) goto LAB_005d24b9;
        if (local_1c == 0) goto LAB_005d265a;
      }
      if (local_c == 0) {
LAB_005d2513:
        local_8 = FUN_005970fa(uVar4 | 0x70c00000,uVar4 * 2,uVar4,0);
        if ((int)local_8 < 0) goto LAB_005d24b9;
      }
    }
    local_8 = FUN_00596c4b(*(undefined4 *)(param_1 + 0x100));
    if (-1 < (int)local_8) {
      local_14 = uVar4 * 4;
      puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
      puVar9 = *(undefined4 **)(local_10 + 0x10);
      for (uVar5 = uVar4; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      local_20 = local_c * 0x10;
      piVar6 = local_e8 + local_c * 4;
      piVar10 = *(int **)(local_10 + 8);
      for (uVar5 = uVar4; uVar5 != 0; uVar5 = uVar5 - 1) {
        *piVar10 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar10 = piVar10 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(char *)piVar10 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar10 = (int *)((int)piVar10 + 1);
      }
      puVar7 = local_d8 + local_c * -4;
      puVar11 = (uint *)(*(int *)(local_10 + 8) + uVar4 * 4);
      for (uVar5 = uVar4; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar11 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar11 = puVar11 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(char *)puVar11 = (char)*puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
        puVar11 = (uint *)((int)puVar11 + 1);
      }
      iVar2 = *(int *)(param_1 + 0x14);
      local_20 = *(uint *)(iVar2 + (*(int **)(local_10 + 8))[uVar4] * 4);
      iVar1 = *(int *)(iVar2 + **(int **)(local_10 + 8) * 4);
      iVar2 = *(int *)(iVar2 + **(int **)(local_10 + 0x10) * 4);
      if (((*(int *)(iVar2 + 4) == *(int *)(iVar1 + 4)) &&
          (*(int *)(iVar2 + 0xc) == *(int *)(iVar1 + 0xc))) ||
         ((*(int *)(iVar2 + 4) == *(int *)(local_20 + 4) &&
          (*(int *)(iVar2 + 0xc) == *(int *)(local_20 + 0xc))))) goto LAB_005d24b2;
      if (param_2 != (int *)0x0) {
        *param_2 = local_10;
        if (local_38 != 0) {
          puVar8 = local_128;
          for (iVar2 = local_38; iVar2 != 0; iVar2 = iVar2 + -1) {
            *param_3 = *puVar8;
            puVar8 = puVar8 + 1;
            param_3 = param_3 + 1;
          }
        }
        *param_4 = local_38;
        return local_8;
      }
      goto LAB_005d22eb;
    }
    goto LAB_005d24b9;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x100) + 8);
  local_14 = uVar4 << 2;
  local_20 = uVar4 << 3;
  local_18 = local_14;
  local_8 = local_20;
  do {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar2 + local_18) * 4);
    local_34 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar2 + local_8) * 4);
    local_30 = *(uint *)(*(int *)(param_1 + 0x10) + *(int *)(local_34 + 4) * 4);
    if (((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar1 + 4) * 4) + 5) & 1) == 0)
         || ((NAN(*(double *)(iVar1 + 0x20)) || NAN(_DAT_00c45c28)) ==
             (*(double *)(iVar1 + 0x20) == _DAT_00c45c28))) || (*(int *)(iVar1 + 8) != -1)) ||
       (iVar1 = *(int *)(*(int *)(param_1 + 0x100) + 8),
       *(int *)(iVar1 + local_8) != *(int *)(iVar1 + local_c * 4))) {
      local_24 = 1;
    }
    else {
      local_1c = 1;
    }
    if ((((*(byte *)(local_30 + 5) & 1) == 0) ||
        ((NAN(*(double *)(local_34 + 0x20)) || NAN(_DAT_00c45c28)) ==
         (*(double *)(local_34 + 0x20) == _DAT_00c45c28))) ||
       ((*(int *)(local_34 + 8) != -1 ||
        (iVar1 = *(int *)(*(int *)(param_1 + 0x100) + 8),
        *(int *)(iVar1 + local_18) != *(int *)(iVar1 + local_c * 4))))) {
      local_2c = 1;
    }
    else {
      local_28 = 1;
    }
    local_c = local_c + 1;
    local_8 = local_8 + 4;
    local_18 = local_18 + 4;
  } while (local_c < uVar4);
  if ((local_1c == 0) || (local_24 != 0)) {
    if ((local_28 == 0) || (local_2c != 0)) goto LAB_005d2307;
    if (param_2 != (int *)0x0) {
      return 1;
    }
    iVar2 = FUN_005970af(0x74);
    if (iVar2 == 0) {
      local_10 = 0;
    }
    else {
      local_10 = FUN_00596c15();
    }
    if (local_10 == 0) {
      return 0x8007000e;
    }
    uVar5 = uVar4 | 0x70c00000;
  }
  else {
    iVar2 = FUN_005970af(0x74);
    if (iVar2 == 0) {
      local_10 = 0;
    }
    else {
      local_10 = FUN_00596c15();
    }
    if (local_10 == 0) {
      return 0x8007000e;
    }
    uVar5 = uVar4 | 0x70b00000;
  }
  local_8 = FUN_005970fa(uVar5,uVar4 * 2,uVar4,0);
  if ((-1 < (int)local_8) &&
     (local_8 = FUN_00596c4b(*(undefined4 *)(param_1 + 0x100)), -1 < (int)local_8)) {
    puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
    puVar9 = *(undefined4 **)(local_10 + 0x10);
    for (uVar4 = local_14 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar4 = local_14 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 8);
    puVar9 = *(undefined4 **)(local_10 + 8);
    for (uVar4 = local_14 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar4 = local_14 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    uVar4 = local_20;
    if (local_1c != 0) {
      uVar4 = local_14;
    }
    puVar8 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + uVar4);
    puVar9 = (undefined4 *)(*(int *)(local_10 + 8) + local_14);
    for (uVar5 = local_14 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar4 = local_14 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
LAB_005d22eb:
    local_8 = FUN_00597359(local_10);
  }
LAB_005d24b9:
  if (local_10 != 0) {
    FUN_005845ef(1);
  }
  return local_8;
LAB_005d2497:
  local_8 = local_8 + 4;
  if (7 < local_8) goto code_r0x005d24a5;
  goto LAB_005d2350;
code_r0x005d24a5:
  local_c = local_c + 1;
  if (1 < local_c) goto LAB_005d24b2;
  goto LAB_005d234c;
LAB_005d24b2:
  local_8 = 1;
  goto LAB_005d24b9;
}



// --- FUN_005d2669 @ 005d2669 (863 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_005d2669(int param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 local_138 [16];
  int local_f8 [4];
  int local_e8 [4];
  int local_d8 [4];
  int local_c8 [4];
  int local_b8 [24];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar7 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_2c = 0;
  local_58 = 0;
  local_8 = 0;
  local_24 = 0;
  local_54 = 1;
  local_50 = 2;
  local_4c = 3;
  local_14 = param_1;
  iVar4 = FUN_005cfea4(*(uint **)(param_1 + 0x100),&DAT_00c87508,local_138,&local_2c,local_f8,
                       &local_58,uVar7,param_2 == (int *)0x0);
  if (iVar4 != 0) {
    local_24 = 1;
    iVar4 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c87588,local_138,&local_2c,local_f8
                         ,&local_58,uVar7,param_2 == (int *)0x0);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  local_c = 0;
  local_3c = local_e8;
  local_40 = local_d8;
LAB_005d272f:
  local_18 = 0;
  local_38 = local_c8;
  local_28 = local_b8;
LAB_005d2745:
  local_10 = 0;
  if (uVar7 != 0) {
    iVar4 = *(int *)(param_1 + 0x14);
    local_34 = local_40;
    local_20 = local_28;
    local_1c = local_38;
    local_30 = local_3c;
    do {
      local_48 = *(int *)(iVar4 + local_f8[local_10] * 4);
      iVar1 = *(int *)(iVar4 + *local_30 * 4);
      local_44 = *(int *)(iVar4 + *local_1c * 4);
      if (((((*(int *)(iVar1 + 8) != -1) || (*(int *)(local_48 + 8) != -1)) ||
           (*(int *)(local_44 + 8) != -1)) ||
          ((iVar2 = *(int *)(param_1 + 0x10),
           (*(byte *)(*(int *)(iVar2 + *(int *)(iVar1 + 4) * 4) + 5) & 1) == 0 ||
           ((*(byte *)(*(int *)(iVar2 + *(int *)(local_44 + 4) * 4) + 5) & 1) == 0)))) ||
         (((*(byte *)(*(int *)(iVar2 + *(int *)(local_48 + 4) * 4) + 5) & 1) == 0 ||
          ((_DAT_00c88c68 <
            ABS((*(double *)(local_44 + 0x20) - *(double *)(iVar1 + 0x20)) -
                *(double *)(local_48 + 0x20)) || (*local_34 != *local_20)))))) break;
      local_10 = local_10 + 1;
      local_30 = local_30 + 1;
      local_1c = local_1c + 1;
      local_20 = local_20 + 1;
      local_34 = local_34 + 1;
    } while (local_10 < uVar7);
  }
  if (local_10 != uVar7) goto code_r0x005d2818;
  iVar4 = FUN_005970af(0x74);
  if (iVar4 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00596c15();
  }
  if (local_8 == 0) {
    return -0x7ff8fff2;
  }
  if (local_24 == 0) {
    uVar5 = uVar7 | 0x70b00000;
  }
  else {
    if (param_2 != (int *)0x0) goto LAB_005d2841;
    uVar5 = uVar7 | 0x70c00000;
  }
  iVar4 = FUN_005970fa(uVar5,uVar7 * 2,uVar7,0);
  if ((-1 < iVar4) &&
     (iVar4 = FUN_00596c4b(*(undefined4 *)(param_1 + 0x100)), iVar1 = local_8, -1 < iVar4)) {
    uVar5 = uVar7 * 4;
    local_c = uVar5;
    puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
    puVar9 = *(undefined4 **)(local_8 + 0x10);
    for (uVar6 = uVar7; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar9 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar9 = puVar9 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar11;
      puVar11 = (undefined4 *)((int)puVar11 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    piVar8 = local_f8;
    piVar10 = *(int **)(local_8 + 8);
    for (uVar6 = uVar7; uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar10 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar10 = piVar10 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(char *)piVar10 = (char)*piVar8;
      piVar8 = (int *)((int)piVar8 + 1);
      piVar10 = (int *)((int)piVar10 + 1);
    }
    puVar11 = (undefined4 *)(*(int *)(local_8 + 8) + uVar5);
    if (local_24 == 0) {
      uVar5 = uVar7 * 8;
    }
    puVar9 = (undefined4 *)(*(int *)(*(int *)(local_14 + 0x100) + 8) + uVar5);
    for (uVar6 = uVar7; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    iVar4 = *(int *)(local_14 + 0x14);
    iVar2 = *(int *)(iVar4 + (*(int **)(local_8 + 8))[uVar7] * 4);
    iVar3 = *(int *)(iVar4 + **(int **)(local_8 + 8) * 4);
    iVar4 = *(int *)(iVar4 + **(int **)(local_8 + 0x10) * 4);
    if (((*(int *)(iVar4 + 4) != *(int *)(iVar3 + 4)) ||
        (*(int *)(iVar4 + 0xc) != *(int *)(iVar3 + 0xc))) &&
       ((*(int *)(iVar4 + 4) != *(int *)(iVar2 + 4) ||
        (*(int *)(iVar4 + 0xc) != *(int *)(iVar2 + 0xc))))) {
      if (param_2 == (int *)0x0) {
        FUN_00597359(local_8);
      }
      else {
        local_8 = 0;
        *param_2 = iVar1;
        if (local_2c != 0) {
          puVar11 = local_138;
          for (iVar4 = local_2c; iVar4 != 0; iVar4 = iVar4 + -1) {
            *param_3 = *puVar11;
            puVar11 = puVar11 + 1;
            param_3 = param_3 + 1;
          }
        }
        *param_4 = local_2c;
      }
      iVar4 = 0;
      goto LAB_005d2844;
    }
    goto LAB_005d2841;
  }
  goto LAB_005d2844;
code_r0x005d2818:
  local_18 = local_18 + 1;
  local_28 = local_28 + -4;
  local_38 = local_38 + 4;
  if (1 < local_18) goto code_r0x005d282e;
  goto LAB_005d2745;
code_r0x005d282e:
  local_c = local_c + 1;
  local_40 = local_40 + -4;
  local_3c = local_3c + 4;
  if (1 < local_c) {
LAB_005d2841:
    iVar4 = 1;
LAB_005d2844:
    if (local_8 != 0) {
      FUN_005845ef(1);
    }
    return iVar4;
  }
  goto LAB_005d272f;
}



// --- FUN_005d29c8 @ 005d29c8 (81 bytes) ---

undefined4 __fastcall FUN_005d29c8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar5 * 4);
      iVar2 = *(int *)(iVar1 + 0x38);
      if (iVar2 != -1) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4);
        iVar4 = iVar2;
        while (*(int *)(iVar3 + 0x38) != -1) {
          *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) | *(uint *)(iVar3 + 0x3c);
          iVar4 = *(int *)(iVar3 + 0x38);
          iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
        }
        if (iVar2 != iVar4) {
          *(int *)(iVar1 + 0x38) = iVar4;
          FUN_005975bb(iVar3);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  return 0;
}



// --- FUN_005d2a19 @ 005d2a19 (750 bytes) ---

int __fastcall FUN_005d2a19(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = *(uint **)(param_1 + 0x100);
  uVar8 = *puVar1 & 0xfff00000;
  if (((((uVar8 == 0x50000000) || (uVar8 == 0x10500000)) || (uVar8 == 0x10600000)) ||
      ((uVar8 == 0x10300000 || (uVar8 == 0x10700000)))) && (puVar1[3] == 1)) {
    iVar7 = *(int *)(param_1 + 0x14);
    bVar5 = false;
    iVar9 = *(int *)(iVar7 + *(int *)puVar1[4] * 4);
    if (*(int *)(iVar9 + 0x54) != -1) {
      local_c = 0;
      puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar9 + 0x54) * 4);
      local_10 = puVar2[3];
      if (local_10 != 0) {
        piVar6 = (int *)puVar2[4];
        do {
          uVar8 = *(uint *)(*(int *)(iVar7 + *piVar6 * 4) + 0x4c);
          if (local_c < uVar8) {
            local_c = uVar8;
          }
          piVar6 = piVar6 + 1;
          local_10 = local_10 - 1;
        } while (local_10 != 0);
      }
      iVar3 = *(int *)(iVar7 + *(int *)puVar2[4] * 4);
      if (((*(int *)(iVar3 + 4) == *(int *)(iVar9 + 4)) &&
          (*(int *)(iVar3 + 0xc) == *(int *)(iVar9 + 0xc))) &&
         ((*(int *)(iVar3 + 8) == *(int *)(iVar9 + 8) &&
          (*(int *)(iVar9 + 0x54) != *(int *)(iVar9 + 0x58))))) {
        bVar5 = true;
      }
      if ((((local_c <= *(uint *)(param_1 + 0xfc)) &&
           ((bVar5 || (*(int *)(iVar9 + 0x54) == *(int *)(iVar9 + 0x58))))) &&
          (((*(byte *)(param_1 + 0x6c) & 1) == 0 ||
           ((puVar2[3] != 0 &&
            (*(int *)(*(int *)(iVar7 + *(int *)puVar2[4] * 4) + 4) != *(int *)(param_1 + 0x84)))))))
         && (((*puVar2 & 0xfff00000) == 0x10000000 &&
             ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 4) & 4) == 0
             )))) {
        uVar8 = 0;
        if (puVar2[1] != 0) {
          piVar6 = (int *)puVar2[2];
          do {
            if (*piVar6 != *(int *)puVar1[4]) {
              return 1;
            }
            uVar8 = uVar8 + 1;
            piVar6 = piVar6 + 1;
          } while (uVar8 < puVar2[1]);
        }
        iVar9 = 0;
        if (*(int *)(*(int *)(iVar7 + *(int *)puVar2[2] * 4) + 0x3c) == 0) {
          iVar7 = FUN_005970af(0x74);
          if (iVar7 != 0) {
            iVar9 = FUN_00596c15();
          }
          if (iVar9 != 0) {
            iVar7 = FUN_005970fa(**(undefined4 **)(param_1 + 0x100),
                                 (*(undefined4 **)(param_1 + 0x100))[1],(uint)bVar5 + puVar2[3],1);
            if (iVar7 < 0) {
              FUN_005845ef(1);
              return iVar7;
            }
            puVar10 = (undefined4 *)puVar2[4];
            puVar11 = *(undefined4 **)(iVar9 + 0x10);
            for (uVar8 = puVar2[3] & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar11 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar11 = puVar11 + 1;
            }
            for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
              *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
              puVar10 = (undefined4 *)((int)puVar10 + 1);
              puVar11 = (undefined4 *)((int)puVar11 + 1);
            }
            if (bVar5) {
              *(undefined4 *)(*(int *)(iVar9 + 0x10) + puVar2[3] * 4) =
                   **(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
            }
            uVar8 = *(uint *)(iVar9 + 0xc);
            local_8 = 0;
            if (uVar8 != 0) {
              local_10 = 1;
              do {
                local_c = local_10;
                if (local_10 < uVar8) {
                  do {
                    iVar7 = *(int *)(*(int *)(param_1 + 0x14) +
                                    *(int *)(*(int *)(iVar9 + 0x10) + local_8 * 4) * 4);
                    iVar3 = *(int *)(*(int *)(param_1 + 0x14) +
                                    *(int *)(local_c * 4 + *(int *)(iVar9 + 0x10)) * 4);
                    if (*(uint *)(iVar3 + 0x10) < *(uint *)(iVar7 + 0x10)) {
                      puVar10 = (undefined4 *)(local_c * 4 + *(int *)(iVar9 + 0x10));
                      uVar4 = *puVar10;
                      *puVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x10) + local_8 * 4);
                      *(undefined4 *)(*(int *)(iVar9 + 0x10) + local_8 * 4) = uVar4;
                    }
                    if (*(int *)(iVar7 + 0x10) == *(int *)(iVar3 + 0x10)) {
                      FUN_005a263e(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x12d6,
                                   "internal error: multiple write to same output");
                      FUN_005845ef(1);
                      return -0x7fffbffb;
                    }
                    local_c = local_c + 1;
                  } while (local_c < *(uint *)(iVar9 + 0xc));
                }
                local_8 = local_8 + 1;
                uVar8 = *(uint *)(iVar9 + 0xc);
                local_10 = local_10 + 1;
              } while (local_8 < uVar8);
            }
            puVar10 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 8);
            puVar11 = *(undefined4 **)(iVar9 + 8);
            for (uVar8 = *(uint *)(*(int *)(param_1 + 0x100) + 4) & 0x3fffffff; uVar8 != 0;
                uVar8 = uVar8 - 1) {
              *puVar11 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar11 = puVar11 + 1;
            }
            for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
              *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
              puVar10 = (undefined4 *)((int)puVar10 + 1);
              puVar11 = (undefined4 *)((int)puVar11 + 1);
            }
            if (*(int *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xfc) * 4) != 0) {
              FUN_005845ef(1);
            }
            *(int *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xfc) * 4) = iVar9;
            *puVar2 = 0;
            return 0;
          }
          return -0x7ff8fff2;
        }
      }
      return 1;
    }
  }
  return 1;
}



// --- FUN_005d2d07 @ 005d2d07 (1014 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005d2d07(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined1 local_114 [64];
  int local_d4 [4];
  int local_c4 [4];
  int local_b4 [4];
  int local_a4 [28];
  int local_34 [4];
  int local_24 [5];
  int local_10;
  uint local_c;
  int local_8;
  
  local_10 = 0;
  local_24[0] = 0;
  uVar5 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_24[1] = 1;
  local_24[2] = 2;
  local_24[3] = 3;
  local_24[4] = param_1;
  iVar2 = FUN_005cfea4(*(uint **)(param_1 + 0x100),&DAT_00c87a28,local_114,&local_10,local_d4,
                       local_24,uVar5,1);
  if (iVar2 == 0) {
    iVar2 = FUN_005970af(0x74);
    if (iVar2 == 0) {
      local_c = 0;
    }
    else {
      local_c = FUN_00596c15();
    }
    if (local_c == 0) {
      return -0x7ff8fff2;
    }
    uVar3 = uVar5 | 0x73600000;
  }
  else {
    iVar2 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c87a88,local_114,&local_10,local_d4
                         ,local_24,uVar5,1);
    if (iVar2 != 0) {
      iVar2 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c87ae8,local_114,&local_10,
                           local_d4,local_24,uVar5,1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = *(int *)(param_1 + 0x14);
      if (*(int *)(*(int *)(iVar2 + local_b4[0] * 4) + 0x3c) == 0x80000) {
        uVar3 = 0;
        if (uVar5 != 0) {
          piVar7 = local_a4;
          piVar9 = local_24;
          for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
            *piVar9 = *piVar7;
            piVar7 = piVar7 + 1;
            piVar9 = piVar9 + 1;
          }
          do {
            local_34[uVar3] = *(int *)(*(int *)(iVar2 + local_b4[uVar3] * 4) + 0x38);
            uVar3 = uVar3 + 1;
            param_1 = local_24[4];
          } while (uVar3 < uVar5);
        }
      }
      else {
        if (*(int *)(*(int *)(iVar2 + local_a4[0] * 4) + 0x3c) != 0x80000) {
          return 1;
        }
        uVar3 = 0;
        if (uVar5 != 0) {
          piVar7 = local_b4;
          piVar9 = local_24;
          for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
            *piVar9 = *piVar7;
            piVar7 = piVar7 + 1;
            piVar9 = piVar9 + 1;
          }
          do {
            local_34[uVar3] = *(int *)(*(int *)(iVar2 + local_a4[uVar3] * 4) + 0x38);
            uVar3 = uVar3 + 1;
            param_1 = local_24[4];
          } while (uVar3 < uVar5);
        }
      }
      local_c = 0;
      local_10 = 1;
      local_8 = 1;
      if (uVar5 != 0) {
        do {
          iVar1 = *(int *)(iVar2 + local_d4[local_c] * 4);
          if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar1 + 4) * 4) + 5) & 1) == 0
             ) {
            local_8 = 0;
            local_10 = 0;
          }
          if ((NAN(*(double *)(iVar1 + 0x20)) || NAN(_DAT_00c45c28)) ==
              (*(double *)(iVar1 + 0x20) == _DAT_00c45c28)) {
            local_8 = 0;
          }
          if ((NAN(*(double *)(iVar1 + 0x20)) || NAN(DAT_00c45c20)) ==
              (*(double *)(iVar1 + 0x20) == DAT_00c45c20)) {
            local_10 = 0;
          }
          iVar1 = *(int *)(iVar2 + local_c4[local_c] * 4);
          if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar1 + 4) * 4) + 5) & 1) == 0
             ) {
            local_8 = 0;
            local_10 = 0;
          }
          if ((NAN(*(double *)(iVar1 + 0x20)) || NAN(DAT_00c45c20)) ==
              (*(double *)(iVar1 + 0x20) == DAT_00c45c20)) {
            local_8 = 0;
          }
          if ((NAN(*(double *)(iVar1 + 0x20)) || NAN(_DAT_00c45c28)) ==
              (*(double *)(iVar1 + 0x20) == _DAT_00c45c28)) {
            local_10 = 0;
          }
          local_c = local_c + 1;
        } while (local_c < uVar5);
        if ((local_8 == 0) && (local_10 == 0)) {
          return 1;
        }
      }
      iVar2 = FUN_005970af(0x74);
      if (iVar2 == 0) {
        local_c = 0;
      }
      else {
        local_c = FUN_00596c15();
      }
      uVar3 = local_c;
      if (local_c == 0) {
        return -0x7ff8fff2;
      }
      if (local_8 == 0) {
        uVar4 = uVar5 | 0x73500000;
      }
      else {
        uVar4 = uVar5 | 0x73600000;
      }
      local_8 = FUN_005970fa(uVar4,uVar5 * 2,uVar5,0);
      if (-1 < local_8) {
        local_8 = FUN_00596c4b(*(undefined4 *)(param_1 + 0x100));
        if (local_8 < 0) goto LAB_005d307e;
        puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
        puVar8 = *(undefined4 **)(uVar3 + 0x10);
        for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        piVar7 = local_24;
        piVar9 = *(int **)(local_c + 8);
        for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
          *piVar9 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar9 = piVar9 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(char *)piVar9 = (char)*piVar7;
          piVar7 = (int *)((int)piVar7 + 1);
          piVar9 = (int *)((int)piVar9 + 1);
        }
        piVar7 = local_34;
        goto LAB_005d30c5;
      }
      goto LAB_005d307e;
    }
    iVar2 = FUN_005970af(0x74);
    if (iVar2 == 0) {
      local_c = 0;
    }
    else {
      local_c = FUN_00596c15();
    }
    if (local_c == 0) {
      return -0x7ff8fff2;
    }
    uVar3 = uVar5 | 0x73500000;
  }
  uVar4 = local_c;
  local_8 = FUN_005970fa(uVar3,uVar5 * 2,uVar5,0);
  if (-1 < local_8) {
    local_8 = FUN_00596c4b(*(undefined4 *)(param_1 + 0x100));
    if (-1 < local_8) {
      puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
      puVar8 = *(undefined4 **)(uVar4 + 0x10);
      for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      piVar7 = local_d4;
      piVar9 = *(int **)(local_c + 8);
      for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar9 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar9 = piVar9 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(char *)piVar9 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar9 = (int *)((int)piVar9 + 1);
      }
      piVar7 = local_c4;
LAB_005d30c5:
      piVar9 = (int *)(*(int *)(local_c + 8) + uVar5 * 4);
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        *piVar9 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar9 = piVar9 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(char *)piVar9 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar9 = (int *)((int)piVar9 + 1);
      }
      iVar2 = FUN_00597359(local_c);
      FUN_005845ef(1);
      return iVar2;
    }
  }
LAB_005d307e:
  FUN_005845ef(1);
  return local_8;
}



// --- FUN_005d30fd @ 005d30fd (602 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005d30fd(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_10c [64];
  undefined4 local_cc [4];
  int local_bc;
  int local_ac;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_28 = 1;
  uVar4 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_c = 0;
  local_2c = 0;
  local_24 = 2;
  local_20 = 3;
  local_1c = param_1;
  iVar1 = FUN_005cfea4(*(uint **)(param_1 + 0x100),&DAT_00c87688,local_10c,&local_c,local_cc,
                       &local_2c,uVar4,1);
  if (iVar1 == 0) {
    local_c = 0;
    local_10 = 0;
    local_14 = 0;
    local_8 = 0;
    if (uVar4 != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + local_bc * 4);
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + local_ac * 4);
      local_18 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar1 + 4) * 4) + 4) & 0x100
      ;
      do {
        if (local_18 == 0) {
          return 1;
        }
        if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 5) & 1) == 0)
        {
          return 1;
        }
        if (*(int *)(iVar1 + 8) != -1) {
          return 1;
        }
        if (*(int *)(iVar3 + 8) != -1) {
          return 1;
        }
        if (((NAN(*(double *)(iVar1 + 0x20)) || NAN(DAT_00c45c20)) ==
             (*(double *)(iVar1 + 0x20) == DAT_00c45c20)) ||
           ((NAN(*(double *)(iVar3 + 0x20)) || NAN(_DAT_00c45c28)) ==
            (*(double *)(iVar3 + 0x20) == _DAT_00c45c28))) {
          if ((NAN(*(double *)(iVar3 + 0x20)) || NAN(DAT_00c45c20)) ==
              (*(double *)(iVar3 + 0x20) == DAT_00c45c20)) {
            return 1;
          }
          if ((NAN(*(double *)(iVar1 + 0x20)) || NAN(_DAT_00c45c28)) ==
              (*(double *)(iVar1 + 0x20) == _DAT_00c45c28)) {
            return 1;
          }
          local_10 = 1;
        }
        else {
          local_c = 1;
        }
        local_8 = local_8 + 1;
      } while (local_8 < uVar4);
      if (local_c != 0) {
        if (local_10 != 0) {
          return 1;
        }
        local_14 = uVar4 | 0x73500000;
      }
      if (local_10 != 0) {
        local_14 = uVar4 | 0x73600000;
      }
    }
    iVar1 = FUN_005970af();
    if (iVar1 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_00596c15();
    }
    if (local_8 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_005970fa(local_14,uVar4 * 2,uVar4,0);
      if ((-1 < iVar1) && (iVar1 = FUN_00596c4b(), -1 < iVar1)) {
        puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
        puVar6 = *(undefined4 **)(local_8 + 0x10);
        for (uVar2 = uVar4; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        puVar5 = local_cc;
        puVar6 = *(undefined4 **)(local_8 + 8);
        for (uVar2 = uVar4; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        iVar1 = FUN_005979d3(*(undefined4 *)(local_1c + 0x78),0,0,0);
        if (iVar1 == -1) {
          iVar1 = -0x7ff8fff2;
        }
        else {
          if (uVar4 != 0) {
            iVar3 = uVar4 << 2;
            do {
              *(int *)(iVar3 + *(int *)(local_8 + 8)) = iVar1;
              iVar3 = iVar3 + 4;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
          iVar1 = FUN_00597359();
        }
      }
      FUN_005845ef();
    }
  }
  return iVar1;
}



// --- FUN_005d3357 @ 005d3357 (231 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005d3357(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  if (((((**(uint **)(param_1 + 0x100) & 0xfffff) == 1) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x14) +
                        *(int *)((*(uint **)(param_1 + 0x100))[2] + 4) * 4),
       (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4) + 5) & 1) != 0)) &&
      (*(int *)(iVar2 + 8) == -1)) &&
     ((NAN(*(double *)(iVar2 + 0x20)) || NAN(_DAT_00c45c28)) !=
      (*(double *)(iVar2 + 0x20) == _DAT_00c45c28))) {
    iVar2 = FUN_005979d3(0,0,0,0);
    if (iVar2 == -1) {
      iVar3 = -0x7ff8fff2;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4);
      iVar3 = FUN_005974ff();
      if ((-1 < iVar3) && (iVar3 = FUN_005975bb(), -1 < iVar3)) {
        *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) ^ 0x80000;
        if (*(int *)(iVar1 + 0x38) == -1) {
          *(undefined4 *)(iVar1 + 0x38) = **(undefined4 **)(*(int *)(param_1 + 0x100) + 8);
        }
        *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + 4) = iVar2;
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}



// --- FUN_005d343e @ 005d343e (334 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005d343e(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_100 [16];
  int aiStack_f0 [4];
  int aiStack_e0 [32];
  undefined1 local_60 [64];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  local_20 = 0;
  local_10 = 0;
  uVar4 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_1c = 1;
  local_18 = 2;
  local_14 = 3;
  iVar1 = FUN_005cfea4(*(uint **)(param_1 + 0x100),&DAT_00c87868,local_60,&local_8,local_100,
                       &local_20,uVar4,1);
  if (iVar1 == 1) {
    local_10 = 1;
    iVar1 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c878c8,local_60,&local_8,local_100,
                         &local_20,uVar4,1);
  }
  if (iVar1 == 0) {
    local_c = 0;
    if (uVar4 != 0) {
      local_8 = uVar4 << 2;
      do {
        if (aiStack_f0[local_c] != aiStack_e0[local_c]) {
          return 1;
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) +
                        *(int *)(local_8 + *(int *)(*(int *)(param_1 + 0x100) + 8)) * 4);
        if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar1 + 4) * 4) + 5) & 1) == 0)
        {
          return 1;
        }
        if ((NAN(*(double *)(iVar1 + 0x20)) || NAN(_DAT_00c45c28)) ==
            (*(double *)(iVar1 + 0x20) == _DAT_00c45c28)) {
          return 1;
        }
        if (*(int *)(iVar1 + 8) != -1) {
          return 1;
        }
        local_c = local_c + 1;
        local_8 = local_8 + 4;
      } while (local_c < uVar4);
    }
    uVar2 = 0;
    if (local_10 == 0) {
      uVar3 = uVar4 | 0x73800000;
    }
    else {
      uVar3 = uVar4 | 0x73700000;
    }
    **(uint **)(param_1 + 0x100) = uVar3;
    if (uVar4 != 0) {
      do {
        *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + uVar2 * 4) = aiStack_f0[uVar2];
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar4);
    }
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_005d358c @ 005d358c (354 bytes) ---

int __fastcall FUN_005d358c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_fc [64];
  int local_bc [4];
  int aiStack_ac [4];
  int aiStack_9c [4];
  int aiStack_8c [28];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_1c = 0;
  local_c = 0;
  uVar4 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_18 = 1;
  local_14 = 2;
  local_10 = 3;
  iVar2 = FUN_005cfea4(*(uint **)(param_1 + 0x100),&DAT_00c87928,local_fc,&local_8,local_bc,
                       &local_1c,uVar4,1);
  if (iVar2 == 1) {
    local_c = 1;
    iVar2 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c879a8,local_fc,&local_8,local_bc,
                         &local_1c,uVar4,1);
  }
  if (iVar2 == 0) {
    local_8 = 0;
    if (uVar4 != 0) {
      do {
        if (local_bc[local_8] != aiStack_ac[local_8]) {
          return 1;
        }
        if (aiStack_ac[local_8] != aiStack_9c[local_8]) {
          return 1;
        }
        if (local_bc[local_8] != aiStack_8c[local_8]) {
          return 1;
        }
        local_8 = local_8 + 1;
      } while (local_8 < uVar4);
    }
    if (local_c == 0) {
      uVar3 = uVar4 | 0x73800000;
    }
    else {
      uVar3 = uVar4 | 0x73700000;
    }
    **(uint **)(param_1 + 0x100) = uVar3;
    local_c = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,0);
    if (local_c == -1) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      uVar3 = 0;
      if (uVar4 != 0) {
        local_8 = uVar4 << 2;
        do {
          uVar1 = local_8;
          local_8 = local_8 + 4;
          *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + uVar3 * 4) = local_bc[uVar3];
          uVar3 = uVar3 + 1;
          *(int *)(uVar1 + *(int *)(*(int *)(param_1 + 0x100) + 8)) = local_c;
        } while (uVar3 < uVar4);
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}



// --- FUN_005d36ee @ 005d36ee (536 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005d36ee(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_100 [16];
  undefined4 auStack_f0 [4];
  int local_e0 [32];
  undefined1 local_60 [64];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar3 = 1;
  local_8 = 0;
  local_20 = 0;
  local_1c = 1;
  local_18 = 2;
  local_14 = 3;
  if ((**(uint **)(param_1 + 0x100) & 0xfffff) == 1) {
    iVar3 = FUN_005cfea4(*(uint **)(param_1 + 0x100),&DAT_00c876e8,local_60,&local_8,local_100,
                         &local_20,1,1);
    if (((iVar3 == 1) &&
        (iVar3 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c87748,local_60,&local_8,
                              local_100,&local_20,1,1), iVar3 == 1)) &&
       (iVar3 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c877a8,local_60,&local_8,
                             local_100,&local_20,1,1), iVar3 == 1)) {
      iVar3 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c87808,local_60,&local_8,
                           local_100,&local_20,1,1);
    }
    if (iVar3 == 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x100) + 8);
      local_8 = 0;
      do {
        piVar1 = piVar1 + 1;
        iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4);
        if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 5) & 1) == 0
             ) || ((NAN(*(double *)(iVar3 + 0x20)) || NAN(_DAT_00c45c28)) ==
                   (*(double *)(iVar3 + 0x20) == _DAT_00c45c28))) || (*(int *)(iVar3 + 8) != -1)) {
          return 1;
        }
        local_8 = local_8 + 1;
      } while (local_8 == 0);
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + local_e0[0] * 4);
      local_8 = 0;
      if ((*(int *)(iVar3 + 8) == -1) &&
         ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 5) & 1) != 0)) {
        local_8 = 1;
      }
      uVar2 = 0;
      do {
        *(undefined4 *)(uVar2 + *(int *)(*(int *)(param_1 + 0x100) + 8)) =
             *(undefined4 *)((int)auStack_f0 + uVar2);
        iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)((int)local_e0 + uVar2) * 4);
        local_10 = FUN_005979d3(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 0xc),
                                *(undefined4 *)(iVar3 + 0x10),*(undefined8 *)(iVar3 + 0x20));
        if (local_10 == -1) {
          return -0x7ff8fff2;
        }
        local_c = *(int *)(*(int *)(param_1 + 0x14) + local_10 * 4);
        FUN_005974ff();
        if (local_8 == 0) {
          if (*(int *)(local_c + 0x38) == -1) {
            *(undefined4 *)(local_c + 0x38) = *(undefined4 *)((int)local_e0 + uVar2);
          }
          *(uint *)(local_c + 0x3c) = *(uint *)(local_c + 0x3c) ^ 0x80000;
        }
        else {
          *(double *)(local_c + 0x20) = *(double *)(local_c + 0x20) * _DAT_00c45680;
        }
        *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + 4 + uVar2) = local_10;
        uVar2 = uVar2 + 4;
      } while (uVar2 < 4);
      iVar3 = 0;
    }
  }
  return iVar3;
}



// --- FUN_005d3906 @ 005d3906 (1207 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005d3906(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined1 local_114 [64];
  int local_d4 [4];
  int local_c4 [4];
  int local_b4 [4];
  int local_a4 [28];
  int local_34 [4];
  int local_24;
  int local_20 [7];
  
  local_20[5] = 0;
  local_20[0] = 0;
  uVar5 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_20[1] = 1;
  local_20[2] = 2;
  local_20[3] = 3;
  local_20[4] = uVar5;
  iVar3 = FUN_005cfea4(*(uint **)(param_1 + 0x100),&DAT_00c87f08,local_114,local_20 + 5,local_d4,
                       local_20,uVar5,1);
  if (iVar3 == 0) {
    iVar3 = FUN_005970af(0x74);
    if (iVar3 == 0) {
      local_20[6] = 0;
    }
    else {
      local_20[6] = FUN_00596c15();
    }
    if (local_20[6] == 0) {
      return -0x7ff8fff2;
    }
    uVar4 = uVar5 | 0x74600000;
  }
  else {
    iVar3 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c87ea8,local_114,local_20 + 5,
                         local_d4,local_20,uVar5,1);
    if (iVar3 != 0) {
      iVar3 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c87f68,local_114,local_20 + 5,
                           local_d4,local_20,uVar5,1);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = *(int *)(param_1 + 0x14);
      iVar1 = *(int *)(iVar3 + local_b4[0] * 4);
      local_20[5] = *(int *)(iVar1 + 0x3c);
      if (local_20[5] == 0x80000) {
        uVar4 = 0;
        if (uVar5 != 0) {
          piVar7 = local_a4;
          piVar9 = local_20;
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *piVar9 = *piVar7;
            piVar7 = piVar7 + 1;
            piVar9 = piVar9 + 1;
          }
          do {
            local_34[uVar4] = *(int *)(*(int *)(iVar3 + local_b4[uVar4] * 4) + 0x38);
            uVar4 = uVar4 + 1;
            uVar5 = local_20[4];
          } while (uVar4 < (uint)local_20[4]);
        }
      }
      else {
        local_20[6] = *(int *)(iVar3 + local_a4[0] * 4);
        local_24 = *(int *)(local_20[6] + 0x3c);
        if (local_24 == 0x80000) {
          uVar4 = 0;
          if (uVar5 != 0) {
            piVar7 = local_b4;
            piVar9 = local_20;
            for (; uVar5 != 0; uVar5 = uVar5 - 1) {
              *piVar9 = *piVar7;
              piVar7 = piVar7 + 1;
              piVar9 = piVar9 + 1;
            }
            do {
              local_34[uVar4] = *(int *)(*(int *)(iVar3 + local_a4[uVar4] * 4) + 0x38);
              uVar4 = uVar4 + 1;
              uVar5 = local_20[4];
            } while (uVar4 < (uint)local_20[4]);
          }
        }
        else {
          if (uVar5 != 1) {
            return 1;
          }
          iVar3 = *(int *)(iVar1 + 0x48);
          if (iVar3 == -1) {
LAB_005d3ba2:
            if (*(int *)(local_20[6] + 0x48) == -1) {
              return 1;
            }
            puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(local_20[6] + 0x48) * 4);
            uVar4 = *puVar2;
            if ((uVar4 & 0xfff00000) != 0x10100000) {
              return 1;
            }
            if ((uVar4 & 0xfffff) != 1) {
              return 1;
            }
            if (local_24 != 0) {
              return 1;
            }
            local_34[0] = *(int *)puVar2[2];
            local_a4[0] = local_b4[0];
          }
          else {
            puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + iVar3 * 4);
            uVar4 = *puVar2;
            if ((((uVar4 & 0xfff00000) != 0x10100000) || ((uVar4 & 0xfffff) != 1)) ||
               (local_20[5] != 0)) goto LAB_005d3ba2;
            local_34[0] = *(int *)puVar2[2];
          }
          local_20[0] = local_a4[0];
        }
      }
      local_20[6] = 0;
      local_20[4] = 1;
      local_20[5] = 1;
      if (uVar5 != 0) {
        do {
          iVar3 = *(int *)(*(int *)(param_1 + 0x14) + local_d4[local_20[6]] * 4);
          if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 4) & 0x100)
              == 0) {
            local_20[5] = 0;
            local_20[4] = 0;
          }
          if ((NAN(*(double *)(iVar3 + 0x20)) || NAN(DAT_00c45c20)) ==
              (*(double *)(iVar3 + 0x20) == DAT_00c45c20)) {
            local_20[5] = 0;
          }
          if ((NAN(*(double *)(iVar3 + 0x20)) || NAN(_DAT_00c45c28)) ==
              (*(double *)(iVar3 + 0x20) == _DAT_00c45c28)) {
            local_20[4] = 0;
          }
          iVar3 = *(int *)(*(int *)(param_1 + 0x14) + local_c4[local_20[6]] * 4);
          if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 4) & 0x100)
              == 0) {
            local_20[5] = 0;
            local_20[4] = 0;
          }
          if ((NAN(*(double *)(iVar3 + 0x20)) || NAN(_DAT_00c45c28)) ==
              (*(double *)(iVar3 + 0x20) == _DAT_00c45c28)) {
            local_20[5] = 0;
          }
          if ((NAN(*(double *)(iVar3 + 0x20)) || NAN(DAT_00c45c20)) ==
              (*(double *)(iVar3 + 0x20) == DAT_00c45c20)) {
            local_20[4] = 0;
          }
          local_20[6] = local_20[6] + 1;
        } while ((uint)local_20[6] < uVar5);
        if ((local_20[5] == 0) && (local_20[4] == 0)) {
          return 1;
        }
      }
      iVar3 = FUN_005970af(0x74);
      if (iVar3 == 0) {
        local_20[6] = 0;
      }
      else {
        local_20[6] = FUN_00596c15();
      }
      iVar3 = local_20[6];
      if (local_20[6] == 0) {
        return -0x7ff8fff2;
      }
      if (local_20[5] == 0) {
        uVar4 = uVar5 & 0xfffff | 0x74700000;
      }
      else {
        uVar4 = uVar5 & 0xfffff | 0x74600000;
      }
      local_20[5] = FUN_005970fa(uVar4,uVar5 * 2,uVar5,0);
      if (-1 < local_20[5]) {
        local_20[5] = FUN_00596c4b(*(undefined4 *)(param_1 + 0x100));
        if (local_20[5] < 0) goto LAB_005d3d3a;
        puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
        puVar8 = *(undefined4 **)(iVar3 + 0x10);
        for (uVar4 = uVar5 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        piVar7 = local_20;
        piVar9 = *(int **)(local_20[6] + 8);
        for (uVar4 = uVar5 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
          *piVar9 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar9 = piVar9 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(char *)piVar9 = (char)*piVar7;
          piVar7 = (int *)((int)piVar7 + 1);
          piVar9 = (int *)((int)piVar9 + 1);
        }
        piVar7 = local_34;
        goto LAB_005d3d83;
      }
      goto LAB_005d3d3a;
    }
    iVar3 = FUN_005970af(0x74);
    if (iVar3 == 0) {
      local_20[6] = 0;
    }
    else {
      local_20[6] = FUN_00596c15();
    }
    if (local_20[6] == 0) {
      return -0x7ff8fff2;
    }
    uVar4 = uVar5 | 0x74700000;
  }
  iVar3 = local_20[6];
  local_20[5] = FUN_005970fa(uVar4,uVar5 * 2,uVar5,0);
  if (-1 < local_20[5]) {
    local_20[5] = FUN_00596c4b(*(undefined4 *)(param_1 + 0x100));
    if (-1 < local_20[5]) {
      puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
      puVar8 = *(undefined4 **)(iVar3 + 0x10);
      for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      piVar7 = local_d4;
      piVar9 = *(int **)(local_20[6] + 8);
      for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
        *piVar9 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar9 = piVar9 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(char *)piVar9 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar9 = (int *)((int)piVar9 + 1);
      }
      piVar7 = local_c4;
LAB_005d3d83:
      piVar9 = (int *)(*(int *)(local_20[6] + 8) + uVar5 * 4);
      for (uVar4 = uVar5 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
        *piVar9 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar9 = piVar9 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(char *)piVar9 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar9 = (int *)((int)piVar9 + 1);
      }
      iVar3 = FUN_00597359(local_20[6]);
      FUN_005845ef(1);
      return iVar3;
    }
  }
LAB_005d3d3a:
  FUN_005845ef(1);
  return local_20[5];
}



// --- FUN_005d3dbd @ 005d3dbd (1242 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005d3dbd(int param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined1 local_21c [64];
  undefined1 local_1dc [64];
  int local_19c [4];
  int local_18c;
  int local_fc [4];
  int local_ec;
  int local_dc;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_58 = 0xffffffff;
  local_54 = 0xffffffff;
  local_50 = 0xffffffff;
  local_48 = 0xffffffff;
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_5c = 0;
  local_4c = 0;
  if ((**(uint **)(param_1 + 0x100) & 0xfff00000) == 0x20900000) {
    iVar4 = FUN_005970af(0x74);
    if (iVar4 == 0) {
      local_24 = (undefined4 *)0x0;
    }
    else {
      local_24 = (undefined4 *)FUN_00596c15();
    }
    puVar8 = local_24;
    if (local_24 == (undefined4 *)0x0) {
LAB_005d3e32:
      iVar4 = -0x7ff8fff2;
    }
    else {
      iVar4 = FUN_00597359();
      if (iVar4 < 0) {
        FUN_005845ef();
      }
      else {
        puVar8[3] = 1;
        puVar8[1] = 2;
        *puVar8 = 0x20900001;
        local_38 = 0;
        if (local_3c != 0) {
          local_2c = local_3c << 2;
          do {
            *(undefined4 *)puVar8[4] =
                 *(undefined4 *)(local_38 * 4 + *(int *)(*(int *)(param_1 + 0x100) + 0x10));
            *(undefined4 *)puVar8[2] =
                 *(undefined4 *)(local_38 * 4 + *(int *)(*(int *)(param_1 + 0x100) + 8));
            local_10 = 0;
            *(undefined4 *)(puVar8[2] + 4) =
                 *(undefined4 *)(local_2c + *(int *)(*(int *)(param_1 + 0x100) + 8));
            piVar9 = local_fc;
            for (iVar4 = 0x28; iVar4 != 0; iVar4 = iVar4 + -1) {
              *piVar9 = -1;
              piVar9 = piVar9 + 1;
            }
            iVar5 = FUN_005cfea4(puVar8,&DAT_00c886e8,local_1dc,&local_10,local_fc,&local_5c,
                                 0x100000001);
            iVar4 = local_ec;
            if ((iVar5 == 0) && (local_ec == local_dc)) {
              local_10 = 0;
              FUN_005cfea4(puVar8,&DAT_00c887a8,local_21c,&local_10,local_19c,&local_4c,1,1);
              if (local_19c[0] == local_fc[0]) {
                local_14 = local_18c;
              }
              else {
                local_14 = local_fc[0];
              }
              if ((((local_14 != -1) &&
                   (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar8[4] * 4) + 0x14) !=
                    -1)) && (iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                      *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                                       *(int *)puVar8[4] * 4) + 0x14
                                                              ) * 4) + 0x48), iVar5 != -1)) &&
                 (local_18 = *(int **)(*(int *)(param_1 + 0x18) + iVar5 * 4),
                 *local_18 == 0x11100001)) {
                local_1c = *(int *)(*(int *)(param_1 + 0x14) + local_fc[0] * 4);
                iVar5 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
                while ((*(int *)(iVar5 + 0x48) != -1 && (*(int *)(iVar5 + 8) == -1))) {
                  puVar3 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar5 + 0x48) * 4);
                  if ((*puVar3 & 0xfff00000) != 0x10000000) break;
                  local_8 = 0;
                  local_c = *puVar3 & 0xfffff;
                  if (local_c == 0) break;
                  piVar9 = (int *)puVar3[4];
                  while (*piVar9 != iVar4) {
                    local_8 = local_8 + 1;
                    piVar9 = piVar9 + 1;
                    if (local_c <= local_8) goto LAB_005d401c;
                  }
                  iVar4 = *(int *)(puVar3[2] + local_8 * 4);
                  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
                }
LAB_005d401c:
                if ((((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(local_1c + 4) * 4) + 4
                                ) & 0x100) != 0) &&
                    ((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 4) &
                     0x100) != 0)) &&
                   (((NAN(*(double *)(local_1c + 0x20)) || NAN(DAT_00c45c20)) !=
                     (*(double *)(local_1c + 0x20) == DAT_00c45c20) &&
                    ((NAN(*(double *)(iVar5 + 0x20)) || NAN(_DAT_00c45c28)) !=
                     (*(double *)(iVar5 + 0x20) == _DAT_00c45c28))))) {
                  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + local_14 * 4);
                  local_10 = *(uint *)(iVar4 + 0x54);
                  iVar5 = -1;
                  local_30 = -1;
                  local_1c = iVar4;
                  if (local_10 <= *(uint *)(iVar4 + 0x58)) {
                    do {
                      iVar7 = *(int *)(*(int *)(param_1 + 0x18) + local_10 * 4);
                      local_28 = iVar7;
                      if ((*(int *)(iVar7 + 0xc) != 0) && (local_c = 0, *(int *)(iVar7 + 4) != 0)) {
                        do {
                          iVar4 = *(int *)(*(int *)(param_1 + 0x14) +
                                          *(int *)(*(int *)(iVar7 + 8) + local_c * 4) * 4);
                          iVar1 = *(int *)(iVar4 + 8);
                          local_20 = -1;
                          iVar2 = local_20;
                          if (iVar1 == -1) {
LAB_005d412d:
                            local_20 = iVar2;
                            iVar7 = local_28;
                            iVar5 = local_30;
                            if (local_20 == local_14) {
                              if (local_30 == -1) {
                                uVar6 = FUN_0059797a(&DAT_00c88c70,0x15,0xffffffff,4);
                                local_30 = FUN_005979d3(uVar6,0,0,0);
                                *(int *)(iVar4 + 8) = local_30;
                              }
                              *(int *)(iVar4 + 8) = local_30;
                              iVar7 = local_28;
                              iVar5 = local_30;
                              if (*(int *)(iVar4 + 0x38) != -1) {
                                *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                 *(int *)(iVar4 + 0x38) * 4) + 8) = local_30;
                              }
                            }
                          }
                          else {
                            iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0x48);
                            if (iVar2 != -1) {
                              puVar3 = *(uint **)(*(int *)(param_1 + 0x18) + iVar2 * 4);
                              iVar2 = iVar1;
                              if ((*puVar3 & 0xfff00000) == 0x10000000) {
                                local_8 = 0;
                                local_34 = *puVar3 & 0xfffff;
                                iVar2 = local_20;
                                if (local_34 != 0) {
                                  piVar9 = (int *)puVar3[4];
                                  do {
                                    if (*piVar9 == iVar1) {
                                      iVar2 = *(int *)(puVar3[2] + local_8 * 4);
                                      break;
                                    }
                                    local_8 = local_8 + 1;
                                    piVar9 = piVar9 + 1;
                                  } while (local_8 < local_34);
                                }
                              }
                              goto LAB_005d412d;
                            }
                          }
                          local_c = local_c + 1;
                          iVar4 = local_1c;
                        } while (local_c < *(uint *)(iVar7 + 4));
                      }
                      local_10 = local_10 + 1;
                    } while (local_10 <= *(uint *)(iVar4 + 0x58));
                    if (iVar5 != -1) {
                      iVar4 = FUN_005970af();
                      if (iVar4 == 0) {
                        iVar4 = 0;
                      }
                      else {
                        iVar4 = FUN_00596c15();
                      }
                      if (iVar4 == 0) goto LAB_005d3e32;
                      iVar5 = FUN_005970fa(0x74100001,3,1,0);
                      if ((iVar5 < 0) || (iVar5 = FUN_00596c4b(), iVar5 < 0)) {
                        FUN_005845ef();
                        return iVar5;
                      }
                      **(undefined4 **)(iVar4 + 0x10) = *(undefined4 *)local_18[4];
                      **(undefined4 **)(iVar4 + 8) = *(undefined4 *)local_18[2];
                      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)local_18[2] * 4);
                      uVar6 = FUN_005979d3(*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 0xc),2
                                           ,0);
                      *(undefined4 *)(*(int *)(iVar4 + 8) + 4) = uVar6;
                      uVar6 = FUN_005979d3(*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 0xc),2
                                           ,0x3ff0000000000000);
                      *(undefined4 *)(*(int *)(iVar4 + 8) + 8) = uVar6;
                      iVar4 = FUN_00597359();
                      FUN_005845ef();
                      if (iVar4 < 0) {
                        return iVar4;
                      }
                    }
                  }
                }
              }
            }
            local_2c = local_2c + 4;
            local_38 = local_38 + 1;
            puVar8 = local_24;
          } while (local_38 < local_3c);
        }
        iVar4 = 0;
      }
    }
  }
  else {
    iVar4 = 1;
  }
  return iVar4;
}



// --- FUN_005d4297 @ 005d4297 (2078 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005d4297(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  byte *pbVar12;
  uint *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined *puVar16;
  int local_218 [4];
  int local_208;
  int local_178 [4];
  uint local_168;
  uint local_158;
  undefined1 local_d8 [64];
  int local_98 [16];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint *local_38;
  int *local_34;
  undefined4 *local_30;
  uint local_2c;
  uint *local_28;
  uint *local_24;
  uint local_20;
  byte *local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  int *local_8;
  
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_54 = 0xffffffff;
  local_50 = 0xffffffff;
  local_4c = 0xffffffff;
  puVar14 = (undefined4 *)0x0;
  puVar11 = (uint *)(**(uint **)(param_1 + 0x100) & 0xfffff);
  local_48 = 0;
  local_58 = 0;
  if ((**(uint **)(param_1 + 0x100) & 0xfff00000) != 0x20900000) {
    return 1;
  }
  local_38 = puVar11;
  iVar7 = FUN_005970af();
  if (iVar7 != 0) {
    puVar14 = (undefined4 *)FUN_00596c15();
  }
  if (puVar14 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  local_30 = puVar14;
  local_c = FUN_00597359();
  if (-1 < local_c) {
    local_24 = (uint *)0x0;
    puVar14[3] = 1;
    puVar14[1] = 2;
    *puVar14 = 0x20900001;
    if (puVar11 != (uint *)0x0) {
      local_2c = (int)local_38 << 2;
      do {
        puVar14 = local_30;
        *(undefined4 *)local_30[4] =
             *(undefined4 *)((int)local_24 * 4 + *(int *)(*(int *)(param_1 + 0x100) + 0x10));
        *(undefined4 *)local_30[2] =
             *(undefined4 *)((int)local_24 * 4 + *(int *)(*(int *)(param_1 + 0x100) + 8));
        *(undefined4 *)(local_30[2] + 4) =
             *(undefined4 *)(local_2c + *(int *)(*(int *)(param_1 + 0x100) + 8));
        piVar15 = local_178;
        for (iVar7 = 0x28; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar15 = -1;
          piVar15 = piVar15 + 1;
        }
        local_8 = (int *)0x0;
        local_18 = 0;
        local_28 = (uint *)0x0;
        local_10 = 0;
        local_c = FUN_005cfea4(puVar14,&DAT_00c88068,local_98,&local_8,local_178,&local_48,1,1);
        if (local_c != 0) {
          local_8 = (int *)0x0;
          local_c = FUN_005cfea4(puVar14,&DAT_00c881c8,local_98,&local_8,local_178,&local_48,1,1);
          if (local_c == 0) {
            local_18 = 1;
            local_c = 0;
          }
          else {
            local_8 = (int *)0x0;
            local_c = FUN_005cfea4(puVar14,&DAT_00c88368,local_98,&local_8,local_178,&local_48,1,1);
            if (local_c == 0) {
              local_28 = (uint *)&DAT_00000001;
              local_c = 0;
            }
            else {
              local_8 = (int *)0x0;
              local_c = FUN_005cfea4(puVar14,&DAT_00c88508,local_98,&local_8,local_178,&local_48,1,1
                                    );
              if (local_c == 0) {
                local_10 = 1;
              }
            }
          }
        }
        if ((local_168 == local_158) && (local_c == 0)) {
          iVar7 = *(int *)(param_1 + 0x14);
          iVar9 = *(int *)(*(int *)(iVar7 + **(int **)(local_98[0] + 0x10) * 4) + 0x14);
          if (iVar9 != -1) {
            piVar15 = *(int **)(*(int *)(param_1 + 0x18) +
                               *(int *)(*(int *)(iVar7 + iVar9 * 4) + 0x48) * 4);
            local_8 = (int *)0x0;
            if (*piVar15 == 0x11100001) {
              iVar9 = *(int *)piVar15[4];
              iVar1 = *(int *)(iVar7 + iVar9 * 4);
              pbVar12 = *(byte **)(iVar1 + 0x54);
              local_1c = *(byte **)(iVar1 + 0x58);
              if (pbVar12 <= local_1c) {
                local_34 = (int *)(*(int *)(param_1 + 0x18) + (int)pbVar12 * 4);
                do {
                  piVar15 = (int *)*local_34;
                  piVar2 = local_8;
                  if (((*(int *)(*(int *)(iVar7 + *(int *)piVar15[4] * 4) + 0x14) == iVar9) &&
                      (*piVar15 == 0x74700001)) && (piVar2 = piVar15, local_8 != (int *)0x0)) {
                    FUN_005a263e(param_1,0,0x12e3,"internal error: multiple breaks found");
                    return -0x7fffbffb;
                  }
                  local_8 = piVar2;
                  piVar15 = local_8;
                  pbVar12 = pbVar12 + 1;
                  local_34 = local_34 + 1;
                } while (pbVar12 <= local_1c);
                if (local_8 != (int *)0x0) {
                  local_14 = 0;
                  if (local_10 == 0) {
                    if (local_28 == (uint *)0x0) {
                      if (local_18 == 0) {
                        puVar14 = &local_58;
                        puVar16 = &DAT_00c88148;
                      }
                      else {
                        puVar14 = &local_48;
                        puVar16 = &DAT_00c882c8;
                      }
                    }
                    else {
                      puVar14 = &local_48;
                      puVar16 = &DAT_00c88468;
                    }
                  }
                  else {
                    puVar14 = &local_48;
                    puVar16 = &DAT_00c88628;
                  }
                  local_c = FUN_005cfea4(local_30,puVar16,local_d8,&local_14,local_218,puVar14,1,1);
                  iVar7 = local_178[0];
                  if (local_218[0] == local_178[0]) {
                    iVar7 = local_208;
                  }
                  if (((iVar7 != -1) && (piVar2 = (int *)piVar15[2], *piVar2 == iVar7)) &&
                     (iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)piVar15[4] * 4) +
                                      0x14), iVar7 != -1)) {
                    local_34 = *(int **)(*(int *)(param_1 + 0x18) +
                                        *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar7 * 4) +
                                                0x48) * 4);
                    iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)local_34[2] * 4);
                    if ((*local_34 == 0x11100001) &&
                       ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 5)
                        & 1) != 0)) {
                      fVar4 = (float)*(int *)(param_1 + 0x68);
                      if (*(int *)(param_1 + 0x68) < 0) {
                        fVar4 = fVar4 + _DAT_00c48174;
                      }
                      fVar5 = (float)*(double *)(iVar7 + 0x20);
                      if ((NAN(fVar5) || NAN(fVar4)) != (fVar5 == fVar4)) {
                        iVar7 = *(int *)(param_1 + 0x14);
                        local_1c = *(byte **)(iVar7 + piVar2[1] * 4);
                        local_14 = *(int *)(iVar7 + local_178[0] * 4);
                        iVar7 = *(int *)(iVar7 + local_168 * 4);
                        iVar9 = *(int *)(iVar7 + 0x48);
                        local_10 = local_168;
                        if (iVar9 != -1) {
                          while ((*(int *)(iVar7 + 8) == -1 &&
                                 (puVar11 = *(uint **)(*(int *)(param_1 + 0x18) + iVar9 * 4),
                                 (*puVar11 & 0xfff00000) == 0x10000000))) {
                            local_20 = 0;
                            local_18 = *puVar11 & 0xfffff;
                            if (local_18 == 0) break;
                            puVar13 = (uint *)puVar11[4];
                            while (*puVar13 != local_10) {
                              local_20 = local_20 + 1;
                              puVar13 = puVar13 + 1;
                              local_28 = puVar13;
                              if (local_18 <= local_20) goto LAB_005d46f7;
                            }
                            local_10 = *(uint *)(puVar11[2] + local_20 * 4);
                            iVar7 = *(int *)(*(int *)(param_1 + 0x14) + local_10 * 4);
                            iVar9 = *(int *)(iVar7 + 0x48);
                            if (iVar9 == -1) break;
                          }
                        }
LAB_005d46f7:
                        iVar9 = *(int *)(param_1 + 0x10);
                        if ((((((*(byte *)(*(int *)(iVar9 + *(int *)(local_14 + 4) * 4) + 5) & 1) !=
                                0) && ((*(byte *)(*(int *)(iVar9 + *(int *)(iVar7 + 4) * 4) + 5) & 1
                                       ) != 0)) &&
                             ((NAN(*(double *)(local_14 + 0x20)) || NAN(DAT_00c45c20)) !=
                              (*(double *)(local_14 + 0x20) == DAT_00c45c20))) &&
                            (((NAN(*(double *)(iVar7 + 0x20)) || NAN(_DAT_00c45c28)) !=
                              (*(double *)(iVar7 + 0x20) == _DAT_00c45c28) &&
                             ((*(byte *)(*(int *)(iVar9 + *(int *)(local_1c + 4) * 4) + 5) & 2) != 0
                             )))) && (((*local_1c & 2) != 0 &&
                                      ((*(int *)(local_1c + 0x10) == 0 &&
                                       (*(int *)(local_1c + 8) == -1)))))) {
                          local_18 = 0xffffffff;
                          *(undefined4 *)local_34[2] = *(undefined4 *)(local_8[2] + 4);
                          *local_8 = 0;
                          local_14 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)local_34[4] * 4);
                          local_1c = *(byte **)(local_14 + 0x54);
                          if (local_1c <= *(byte **)(local_14 + 0x58)) goto LAB_005d47c6;
                          goto LAB_005d4a12;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        local_24 = (uint *)((int)local_24 + 1);
        local_2c = local_2c + 4;
      } while (local_24 < local_38);
    }
  }
LAB_005d4aa6:
  FUN_005845ef();
  return local_c;
LAB_005d47c6:
  do {
    uVar10 = *(uint *)(*(int *)(param_1 + 0x18) + (int)local_1c * 4);
    local_20 = uVar10;
    if (((*(int *)(uVar10 + 0xc) != 0) &&
        (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + **(int **)(uVar10 + 0x10) * 4) + 0x14) ==
         *(int *)local_8[4])) && (local_2c = 0, *(int *)(uVar10 + 4) != 0)) {
      do {
        iVar7 = *(int *)(*(int *)(param_1 + 0x14) +
                        *(int *)(*(int *)(uVar10 + 8) + local_2c * 4) * 4);
        uVar3 = *(uint *)(iVar7 + 8);
        local_10 = 0xffffffff;
        uVar6 = local_10;
        if (uVar3 == 0xffffffff) {
LAB_005d4880:
          local_10 = uVar6;
          if (local_10 == *(uint *)local_8[2]) {
            if (local_18 == 0xffffffff) {
              uVar8 = FUN_0059797a(&DAT_00c88c70,0x15,0xffffffff,4);
              local_18 = FUN_005979d3(uVar8,0,0,0);
              *(uint *)(iVar7 + 8) = local_18;
            }
            *(uint *)(iVar7 + 8) = local_18;
            if (*(int *)(iVar7 + 0x38) != -1) {
              *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar7 + 0x38) * 4) + 8) =
                   local_18;
            }
          }
        }
        else {
          iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + uVar3 * 4) + 0x48);
          if (iVar9 != -1) {
            puVar11 = *(uint **)(*(int *)(param_1 + 0x18) + iVar9 * 4);
            uVar10 = local_20;
            uVar6 = uVar3;
            if ((*puVar11 & 0xfff00000) == 0x10000000) {
              local_24 = (uint *)0x0;
              local_28 = (uint *)(*puVar11 & 0xfffff);
              uVar6 = local_10;
              if (local_28 != (uint *)0x0) {
                puVar13 = (uint *)puVar11[4];
                do {
                  if (*puVar13 == uVar3) {
                    uVar6 = *(uint *)(puVar11[2] + (int)local_24 * 4);
                    break;
                  }
                  local_24 = (uint *)((int)local_24 + 1);
                  puVar13 = puVar13 + 1;
                } while (local_24 < local_28);
              }
            }
            goto LAB_005d4880;
          }
        }
        local_2c = local_2c + 1;
      } while (local_2c < *(uint *)(uVar10 + 4));
    }
    local_1c = local_1c + 1;
  } while (local_1c <= *(byte **)(local_14 + 0x58));
  if (local_18 != 0xffffffff) {
    iVar7 = FUN_005979d3(0,0,0,0);
    iVar9 = FUN_005979d3(0,0,0,0);
    if ((iVar7 == -1) || (iVar9 == -1)) {
      return -0x7ff8fff2;
    }
    iVar1 = *(int *)(param_1 + 0x14);
    local_38 = *(uint **)(iVar1 + *(int *)local_34[2] * 4);
    iVar7 = *(int *)(iVar1 + iVar7 * 4);
    iVar9 = *(int *)(iVar1 + iVar9 * 4);
    FUN_005974ff();
    FUN_005974ff();
    *(undefined4 *)(iVar7 + 0x10) = 1;
    *(undefined4 *)(iVar9 + 0x10) = 2;
    iVar7 = FUN_005970af();
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_00596c15();
    }
    if (iVar7 == 0) {
      return -0x7ff8fff2;
    }
    iVar9 = FUN_005970fa(0x74100001,3,1,0);
    piVar15 = local_34;
    if (iVar9 < 0) {
      FUN_005845ef();
      return iVar9;
    }
    local_c = FUN_00596c4b();
    if (local_c < 0) goto LAB_005d4aa6;
    **(undefined4 **)(iVar7 + 0x10) = *(undefined4 *)piVar15[4];
    **(undefined4 **)(iVar7 + 8) = *(undefined4 *)piVar15[2];
    *(undefined4 *)(*(int *)(iVar7 + 8) + 4) = *(undefined4 *)piVar15[2];
    *(undefined4 *)(*(int *)(iVar7 + 8) + 8) = *(undefined4 *)piVar15[2];
    local_c = FUN_00597359();
    FUN_005845ef();
    if (local_c < 0) {
      return local_c;
    }
  }
LAB_005d4a12:
  local_10 = *(uint *)(local_14 + 0x54);
  if (local_10 <= *(uint *)(local_14 + 0x58)) {
    do {
      puVar11 = *(uint **)(*(int *)(param_1 + 0x18) + local_10 * 4);
      if (((*puVar11 & 0xfff00000) == 0x20800000) &&
         (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar11[2] * 4) + 0x14) ==
          *(int *)local_8[4])) {
        uVar10 = *puVar11 & 0xfffff;
        *puVar11 = uVar10 | 0x10000000;
        puVar11[3] = uVar10;
        puVar11[1] = uVar10;
      }
      local_10 = local_10 + 1;
    } while (local_10 <= *(uint *)(local_14 + 0x58));
  }
  uVar10 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0x14) + uVar10 * 4);
      if (*(int *)(iVar7 + 0x14) == *(int *)local_8[4]) {
        *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)local_34[4];
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 8));
  }
  goto LAB_005d4aa6;
}



// --- FUN_005d4ab5 @ 005d4ab5 (334 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005d4ab5(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_100 [16];
  int aiStack_f0 [4];
  int aiStack_e0 [32];
  undefined1 local_60 [64];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  local_20 = 0;
  local_10 = 0;
  uVar4 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_1c = 1;
  local_18 = 2;
  local_14 = 3;
  iVar1 = FUN_005cfea4(*(uint **)(param_1 + 0x100),&DAT_00c87ce8,local_60,&local_8,local_100,
                       &local_20,uVar4,1);
  if (iVar1 == 1) {
    local_10 = 1;
    iVar1 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c87d48,local_60,&local_8,local_100,
                         &local_20,uVar4,1);
  }
  if (iVar1 == 0) {
    local_c = 0;
    if (uVar4 != 0) {
      local_8 = uVar4 << 2;
      do {
        if (aiStack_f0[local_c] != aiStack_e0[local_c]) {
          return 1;
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) +
                        *(int *)(local_8 + *(int *)(*(int *)(param_1 + 0x100) + 8)) * 4);
        if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar1 + 4) * 4) + 5) & 1) == 0)
        {
          return 1;
        }
        if ((NAN(*(double *)(iVar1 + 0x20)) || NAN(_DAT_00c45c28)) ==
            (*(double *)(iVar1 + 0x20) == _DAT_00c45c28)) {
          return 1;
        }
        if (*(int *)(iVar1 + 8) != -1) {
          return 1;
        }
        local_c = local_c + 1;
        local_8 = local_8 + 4;
      } while (local_c < uVar4);
    }
    uVar2 = 0;
    if (local_10 == 0) {
      uVar3 = uVar4 | 0x74500000;
    }
    else {
      uVar3 = uVar4 | 0x74400000;
    }
    **(uint **)(param_1 + 0x100) = uVar3;
    if (uVar4 != 0) {
      do {
        *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + uVar2 * 4) = aiStack_f0[uVar2];
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar4);
    }
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_005d4c03 @ 005d4c03 (354 bytes) ---

int __fastcall FUN_005d4c03(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_fc [64];
  int local_bc [4];
  int aiStack_ac [4];
  int aiStack_9c [4];
  int aiStack_8c [28];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_1c = 0;
  local_c = 0;
  uVar4 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_18 = 1;
  local_14 = 2;
  local_10 = 3;
  iVar2 = FUN_005cfea4(*(uint **)(param_1 + 0x100),&DAT_00c87da8,local_fc,&local_8,local_bc,
                       &local_1c,uVar4,1);
  if (iVar2 == 1) {
    local_c = 1;
    iVar2 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c87e28,local_fc,&local_8,local_bc,
                         &local_1c,uVar4,1);
  }
  if (iVar2 == 0) {
    local_8 = 0;
    if (uVar4 != 0) {
      do {
        if (local_bc[local_8] != aiStack_ac[local_8]) {
          return 1;
        }
        if (aiStack_ac[local_8] != aiStack_9c[local_8]) {
          return 1;
        }
        if (local_bc[local_8] != aiStack_8c[local_8]) {
          return 1;
        }
        local_8 = local_8 + 1;
      } while (local_8 < uVar4);
    }
    if (local_c == 0) {
      uVar3 = uVar4 | 0x74500000;
    }
    else {
      uVar3 = uVar4 | 0x74400000;
    }
    **(uint **)(param_1 + 0x100) = uVar3;
    local_c = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,0);
    if (local_c == -1) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      uVar3 = 0;
      if (uVar4 != 0) {
        local_8 = uVar4 << 2;
        do {
          uVar1 = local_8;
          local_8 = local_8 + 4;
          *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + uVar3 * 4) = local_bc[uVar3];
          uVar3 = uVar3 + 1;
          *(int *)(uVar1 + *(int *)(*(int *)(param_1 + 0x100) + 8)) = local_c;
        } while (uVar3 < uVar4);
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}



// --- FUN_005d4d65 @ 005d4d65 (536 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005d4d65(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_100 [16];
  undefined4 auStack_f0 [4];
  int local_e0 [32];
  undefined1 local_60 [64];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar3 = 1;
  local_8 = 0;
  local_20 = 0;
  local_1c = 1;
  local_18 = 2;
  local_14 = 3;
  if ((**(uint **)(param_1 + 0x100) & 0xfffff) == 1) {
    iVar3 = FUN_005cfea4(*(uint **)(param_1 + 0x100),&DAT_00c87b68,local_60,&local_8,local_100,
                         &local_20,1,1);
    if (((iVar3 == 1) &&
        (iVar3 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c87bc8,local_60,&local_8,
                              local_100,&local_20,1,1), iVar3 == 1)) &&
       (iVar3 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c87c28,local_60,&local_8,
                             local_100,&local_20,1,1), iVar3 == 1)) {
      iVar3 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),&DAT_00c87c88,local_60,&local_8,
                           local_100,&local_20,1,1);
    }
    if (iVar3 == 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x100) + 8);
      local_8 = 0;
      do {
        piVar1 = piVar1 + 1;
        iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4);
        if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 5) & 1) == 0
             ) || ((NAN(*(double *)(iVar3 + 0x20)) || NAN(_DAT_00c45c28)) ==
                   (*(double *)(iVar3 + 0x20) == _DAT_00c45c28))) || (*(int *)(iVar3 + 8) != -1)) {
          return 1;
        }
        local_8 = local_8 + 1;
      } while (local_8 == 0);
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + local_e0[0] * 4);
      local_8 = 0;
      if ((*(int *)(iVar3 + 8) == -1) &&
         ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 5) & 1) != 0)) {
        local_8 = 1;
      }
      uVar2 = 0;
      do {
        *(undefined4 *)(uVar2 + *(int *)(*(int *)(param_1 + 0x100) + 8)) =
             *(undefined4 *)((int)auStack_f0 + uVar2);
        iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)((int)local_e0 + uVar2) * 4);
        local_10 = FUN_005979d3(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 0xc),
                                *(undefined4 *)(iVar3 + 0x10),*(undefined8 *)(iVar3 + 0x20));
        if (local_10 == -1) {
          return -0x7ff8fff2;
        }
        local_c = *(int *)(*(int *)(param_1 + 0x14) + local_10 * 4);
        FUN_005974ff();
        if (local_8 == 0) {
          if (*(int *)(local_c + 0x38) == -1) {
            *(undefined4 *)(local_c + 0x38) = *(undefined4 *)((int)local_e0 + uVar2);
          }
          *(uint *)(local_c + 0x3c) = *(uint *)(local_c + 0x3c) ^ 0x80000;
        }
        else {
          *(double *)(local_c + 0x20) = *(double *)(local_c + 0x20) * _DAT_00c45680;
        }
        *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + 4 + uVar2) = local_10;
        uVar2 = uVar2 + 4;
      } while (uVar2 < 4);
      iVar3 = 0;
    }
  }
  return iVar3;
}



// --- FUN_005d4f7d @ 005d4f7d (1539 bytes) ---

uint __fastcall FUN_005d4f7d(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int local_27c [40];
  int local_1dc [40];
  int local_13c [40];
  undefined1 local_9c [16];
  int local_8c [16];
  uint local_4c [5];
  uint local_38;
  int local_34;
  undefined4 *local_30;
  uint local_2c;
  uint local_28;
  uint *local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_4c[0] = 0;
  piVar2 = local_13c;
  for (iVar3 = 0x28; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar2 = -1;
    piVar2 = piVar2 + 1;
  }
  local_24 = *(uint **)(param_1 + 0x100);
  local_28 = *local_24 & 0xfffff;
  local_4c[1] = 1;
  local_4c[2] = 2;
  local_4c[3] = 3;
  local_1c = *local_24 & 0xfffff;
  if ((local_28 <= (*local_24 & 0xfffff)) && ((*local_24 & 0xfff00000) == 0x20500000)) {
    local_34 = 0;
LAB_005d4fef:
    local_10 = 0;
    do {
      piVar2 = local_1dc;
      for (iVar3 = 0x28; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar2 = -1;
        piVar2 = piVar2 + 1;
      }
      piVar2 = local_27c;
      for (iVar3 = 0x28; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar2 = -1;
        piVar2 = piVar2 + 1;
      }
      local_2c = 0;
      local_20 = 0;
      local_8 = 0;
      local_c = 0;
      do {
        uVar5 = local_8;
        if (local_10 != 0) {
          uVar5 = 1 - local_8;
        }
        uVar7 = local_24[2];
        uVar5 = *(uint *)(&DAT_00c87614 + uVar5 * 4);
        piVar2 = (int *)(uVar7 + local_c * 4);
        if (uVar5 < 0x10) {
          iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar2 * 4) + 0x48);
          if (iVar3 != -1) {
            local_18 = *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar3 * 4);
            iVar3 = FUN_005cfcf3(local_18,piVar2,local_28,local_4c,local_9c,
                                 *(undefined4 *)(&DAT_00c87620 + uVar5 * 0x20),0);
            if (iVar3 == 0) {
              local_20 = FUN_005cfea4(local_18,&DAT_00c87608 + uVar5 * 0x20,local_8c,&local_2c,
                                      local_27c,local_9c,local_1c,0);
              goto LAB_005d50fa;
            }
          }
          local_20 = 1;
          break;
        }
        uVar4 = 0;
        piVar2 = local_1dc + (uVar5 - 0x10) * 4;
        do {
          if (local_4c[uVar4] < local_28) {
            *piVar2 = *(int *)(uVar7 + (local_4c[uVar4] + local_c) * 4);
          }
          else {
            *piVar2 = -1;
          }
          uVar4 = uVar4 + 1;
          piVar2 = piVar2 + 1;
        } while (uVar4 < 4);
LAB_005d50fa:
        if (local_20 == 1) break;
        local_8 = local_8 + 1;
        local_c = local_c + local_28;
      } while (local_8 < 2);
      local_8 = 0;
      local_30 = (undefined4 *)0x0;
      do {
        uVar5 = local_8;
        if (local_10 != 0) {
          uVar5 = 1 - local_8;
        }
        if ((0xf < *(uint *)(&DAT_00c87614 + uVar5 * 4)) && (local_14 = 0, local_2c != 0)) {
          do {
            uVar5 = 0;
            if (local_28 != 0) {
              iVar3 = local_8c[local_14];
              uVar7 = *(uint *)(iVar3 + 0xc);
              do {
                local_c = 0;
                if (uVar7 != 0) {
                  piVar2 = *(int **)(iVar3 + 0x10);
                  do {
                    if (*(int *)(local_24[2] + ((int)local_30 + uVar5) * 4) == *piVar2) {
                      local_20 = 1;
                      goto LAB_005d5195;
                    }
                    local_c = local_c + 1;
                    uVar7 = *(uint *)(iVar3 + 0xc);
                    piVar2 = piVar2 + 1;
                  } while (local_c < uVar7);
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < local_28);
            }
LAB_005d5195:
            local_14 = local_14 + 1;
          } while (local_14 < local_2c);
        }
        local_8 = local_8 + 1;
        local_30 = (undefined4 *)((int)local_30 + local_28);
      } while (local_8 < 2);
      if (local_20 == 0) {
        if (local_34 != 0) goto LAB_005d5340;
        local_14 = 0;
        if (local_2c != 0) {
          do {
            local_38 = *(uint *)(local_8c[local_14] + 0xc);
            local_c = 0;
            if (local_38 != 0) {
              do {
                if (*(int *)(param_1 + 0xc) != 0) {
                  local_30 = *(undefined4 **)(param_1 + 0x18);
                  local_18 = *(int *)(param_1 + 0xc);
                  do {
                    puVar1 = (uint *)*local_30;
                    if ((puVar1 != (uint *)0x0) && (*puVar1 != 0)) {
                      local_8 = 0;
                      if (puVar1[1] != 0) {
                        iVar3 = *(int *)(*(int *)(local_8c[local_14] + 0x10) + local_c * 4);
                        piVar2 = (int *)puVar1[2];
                        local_4c[4] = puVar1[1];
                        do {
                          if ((*piVar2 == iVar3) ||
                             (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar2 * 4) + 0x38) ==
                              iVar3)) {
                            local_8 = 1;
                          }
                          piVar2 = piVar2 + 1;
                          local_4c[4] = local_4c[4] - 1;
                        } while (local_4c[4] != 0);
                      }
                      if (puVar1 == local_24) {
                        local_8 = 0;
                      }
                      if (local_8 != 0) {
                        uVar5 = 0;
                        do {
                          if (puVar1 == (uint *)local_8c[uVar5]) {
                            local_8 = 0;
                          }
                          uVar5 = uVar5 + 1;
                        } while (uVar5 < local_2c);
                        if (local_8 != 0) {
                          local_20 = 1;
                        }
                      }
                    }
                    local_30 = local_30 + 1;
                    local_18 = local_18 + -1;
                  } while (local_18 != 0);
                }
                local_c = local_c + 1;
              } while (local_c < local_38);
            }
            local_14 = local_14 + 1;
          } while (local_14 < local_2c);
        }
        local_c = 0;
        do {
          iVar3 = local_1dc[local_c];
          if ((iVar3 != -1) && (uVar5 = 0, local_2c != 0)) {
            local_38 = *(uint *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
            do {
              local_18 = *(int *)(local_8c[uVar5] + 0xc);
              if (local_18 != 0) {
                piVar2 = *(int **)(local_8c[uVar5] + 0x10);
                do {
                  if ((iVar3 == *piVar2) || (*(int *)(local_38 + 0x38) == *piVar2)) {
                    local_20 = 1;
                  }
                  piVar2 = piVar2 + 1;
                  local_18 = local_18 + -1;
                } while (local_18 != 0);
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < local_2c);
          }
          local_c = local_c + 1;
        } while (local_c < 0x28);
        if (local_20 == 0) goto LAB_005d5340;
      }
      local_10 = local_10 + 1;
    } while (local_10 < 2);
    if (local_20 != 0) goto code_r0x005d5331;
LAB_005d5340:
    local_8c[local_2c] = (int)local_24;
    uVar5 = 0;
    do {
      iVar3 = *(int *)((int)local_1dc + uVar5);
      if ((iVar3 != -1) || (iVar3 = *(int *)((int)local_27c + uVar5), iVar3 != -1)) {
        *(int *)((int)local_13c + uVar5) = iVar3;
      }
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0xa0);
    local_10 = 0;
LAB_005d537a:
    goto LAB_005d5380;
  }
  local_10 = 1;
LAB_005d5380:
  if (local_1c < 3) {
LAB_005d5446:
    local_10 = 1;
  }
  else {
    local_18 = 0;
    if (local_1c != 0) {
      piVar2 = *(int **)(*(int *)(param_1 + 0x100) + 0x10);
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *piVar2 * 4);
        if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 4) & 0x20) !=
             0) || (*(uint *)(iVar3 + 0x10) != local_18)) goto LAB_005d5446;
        local_18 = local_18 + 1;
        piVar2 = piVar2 + 1;
      } while (local_18 < local_1c);
    }
    if (local_10 == 0) {
      uVar5 = 0;
      do {
        iVar3 = local_13c[uVar5];
        if (((iVar3 != local_13c[uVar5 + 4]) || (iVar3 != local_13c[uVar5 + 8])) ||
           ((*(uint *)(*(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4) + 0x10) != uVar5 &&
            ((*(byte *)(param_1 + 0x6c) & 2) != 0)))) goto LAB_005d557b;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 3);
      if ((local_13c[7] == -1) && (local_13c[0xb] == -1)) {
        iVar3 = FUN_005970af(0x74);
        if (iVar3 == 0) {
          local_24 = (uint *)0x0;
        }
        else {
          local_24 = (uint *)FUN_00596c15();
        }
        if (local_24 == (uint *)0x0) {
          local_10 = -0x7ff8fff2;
        }
        else {
          iVar3 = FUN_005970fa(local_1c & 0xfffff | 0x70200000,local_1c,local_1c,0);
          if ((iVar3 < 0) || (iVar3 = FUN_00596c4b(*(undefined4 *)(param_1 + 0x100)), iVar3 < 0)) {
            FUN_005845ef(1);
            local_10 = iVar3;
          }
          else {
            puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
            puVar8 = *(undefined4 **)((int)local_24 + 0x10);
            for (uVar5 = local_1c & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar8 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar8 = puVar8 + 1;
            }
            for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              puVar8 = (undefined4 *)((int)puVar8 + 1);
            }
            piVar2 = local_13c;
            piVar9 = *(int **)((int)local_24 + 8);
            for (uVar5 = local_1c & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
              *piVar9 = *piVar2;
              piVar2 = piVar2 + 1;
              piVar9 = piVar9 + 1;
            }
            for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(char *)piVar9 = (char)*piVar2;
              piVar2 = (int *)((int)piVar2 + 1);
              piVar9 = (int *)((int)piVar9 + 1);
            }
            uVar5 = 0;
            if (local_1c != 0) {
              do {
                if ((*(byte *)(param_1 + 0x6c) & 2) != 0) {
                  puVar1 = *(uint **)(*(int *)(param_1 + 0x14) +
                                     *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + uVar5 * 4) *
                                     4);
                  *puVar1 = *puVar1 | 0x80000000;
                  iVar3 = *(int *)(param_1 + 0x14);
                  if (*(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) +
                                                        uVar5 * 4) * 4) + 0x38) != -1) {
                    puVar1 = *(uint **)(iVar3 + *(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*(int *)
                                                  (param_1 + 0x100) + 8) + uVar5 * 4) * 4) + 0x38) *
                                                4);
                    *puVar1 = *puVar1 | 0x80000000;
                  }
                }
                puVar1 = *(uint **)(*(int *)(param_1 + 0x14) +
                                   *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 0x10) + uVar5 * 4)
                                   * 4);
                *puVar1 = *puVar1 | 0x80000000;
                uVar5 = uVar5 + 1;
              } while (uVar5 < local_1c);
            }
            local_10 = FUN_00597359(local_24);
            FUN_005845ef(1);
          }
        }
      }
      else {
LAB_005d557b:
        local_10 = 1;
      }
    }
  }
  return local_10;
code_r0x005d5331:
  local_34 = local_34 + 1;
  local_10 = local_20;
  if (local_34 != 0) goto LAB_005d537a;
  goto LAB_005d4fef;
}



// --- FUN_005d5580 @ 005d5580 (704 bytes) ---

int __fastcall FUN_005d5580(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *local_108 [16];
  undefined4 local_c8;
  undefined4 local_c4;
  uint local_b8;
  uint local_b4;
  undefined4 local_a8;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  local_28 = 0;
  local_10 = 0;
  uVar5 = *(uint *)param_1[0x40] & 0xfffff;
  local_24 = 1;
  local_20 = 2;
  local_1c = 3;
  iVar2 = FUN_005cfea4((uint *)param_1[0x40],&DAT_00c88808,local_108,&local_c,&local_c8,&local_28,
                       uVar5,1);
  if (iVar2 != 0) {
    iVar2 = FUN_005cfea4(param_1[0x40],&DAT_00c88868,local_108,&local_c,&local_c8,&local_28,uVar5,1)
    ;
    if (iVar2 != 0) {
      return iVar2;
    }
    local_10 = 1;
  }
  if (*local_108[0] != 0x50000002) {
    return 1;
  }
  local_8 = 1;
  if (1 < uVar5) {
    piVar4 = *(int **)(param_1[0x40] + 8);
    local_14 = *piVar4;
    iVar2 = uVar5 * 4;
    do {
      piVar4 = piVar4 + 1;
      iVar2 = iVar2 + 4;
      if (*piVar4 != local_14) {
        return 1;
      }
      if (*(int *)(iVar2 + *(int *)(param_1[0x40] + 8)) !=
          *(int *)(*(int *)(param_1[0x40] + 8) + uVar5 * 4)) {
        return 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar5);
  }
  iVar2 = FUN_005970af();
  if (iVar2 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00596c15();
  }
  iVar2 = FUN_005970fa(0x70800002,6,uVar5,0);
  if ((-1 < iVar2) && (iVar2 = FUN_00596c4b(), uVar1 = local_8, -1 < iVar2)) {
    puVar6 = *(undefined4 **)(param_1[0x40] + 0x10);
    puVar7 = *(undefined4 **)(local_8 + 0x10);
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar6 = *(undefined4 **)(local_8 + 8);
    *puVar6 = local_c8;
    puVar6[1] = local_c4;
    if (local_10 == 0) {
      iVar2 = *(int *)(local_8 + 8);
      *(uint *)(iVar2 + 8) = local_b8;
    }
    else {
      iVar2 = *(int *)(param_1[5] + local_b4 * 4);
      local_18 = local_b8;
      iVar3 = *(int *)(param_1[5] + local_b8 * 4);
      uVar5 = *(uint *)(iVar3 + 0x38);
      local_10 = local_b4;
      if (uVar5 != 0xffffffff) {
        iVar3 = *(int *)(param_1[5] + uVar5 * 4);
        local_18 = uVar5;
      }
      uVar5 = *(uint *)(iVar2 + 0x38);
      if (uVar5 != 0xffffffff) {
        iVar2 = *(int *)(param_1[5] + uVar5 * 4);
        local_10 = uVar5;
      }
      local_14 = FUN_005979d3(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 0xc),
                              *(undefined4 *)(iVar3 + 0x10),0);
      local_b4 = FUN_005979d3(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 0xc),
                              *(undefined4 *)(iVar2 + 0x10),0);
      local_c = local_b4;
      if ((local_14 == -1) || (local_b4 == 0xffffffff)) {
        iVar2 = -0x7ff8fff2;
        goto LAB_005d582b;
      }
      *(uint *)(*(int *)(local_14 * 4 + param_1[5]) + 0x3c) = local_18 ^ 0x80000;
      *(uint *)(*(int *)(local_b4 * 4 + param_1[5]) + 0x3c) = local_10 ^ 0x80000;
      *(uint *)(*(int *)(local_14 * 4 + param_1[5]) + 0x38) = local_18;
      *(uint *)(*(int *)(local_b4 * 4 + param_1[5]) + 0x38) = local_10;
      *(int *)(*(int *)(uVar1 + 8) + 8) = local_14;
      iVar2 = *(int *)(uVar1 + 8);
    }
    *(uint *)(iVar2 + 0xc) = local_b4;
    *(undefined4 *)(*(int *)(uVar1 + 8) + 0x10) = local_a8;
    *(undefined4 *)(*(int *)(uVar1 + 8) + 0x14) = local_a8;
    iVar2 = (**(code **)(*param_1 + 0x30))();
    if (iVar2 == 0) {
      iVar2 = FUN_00597359();
    }
    else {
      iVar2 = 1;
    }
  }
LAB_005d582b:
  if (local_8 != 0) {
    FUN_005845ef();
  }
  return iVar2;
}



// --- FUN_005d5840 @ 005d5840 (246 bytes) ---

int __fastcall FUN_005d5840(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)param_1[0x40] != 0x50000002) {
    return 1;
  }
  iVar1 = FUN_005970af(0x74);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00596c15();
  }
  if (iVar1 == 0) {
    iVar3 = -0x7ff8fff2;
  }
  else {
    iVar3 = FUN_005970fa(0x70800002,6,1,0);
    if ((-1 < iVar3) && (iVar3 = FUN_00596c4b(), -1 < iVar3)) {
      **(undefined4 **)(iVar1 + 0x10) = **(undefined4 **)(param_1[0x40] + 0x10);
      uVar2 = 0;
      do {
        *(undefined4 *)(uVar2 + *(int *)(iVar1 + 8)) =
             *(undefined4 *)(uVar2 + *(int *)(param_1[0x40] + 8));
        uVar2 = uVar2 + 4;
      } while (uVar2 < 0x10);
      iVar3 = FUN_005979d3(param_1[0x1e],0,0,0);
      if (iVar3 == -1) {
        return -0x7ff8fff2;
      }
      *(int *)(*(int *)(iVar1 + 8) + 0x10) = iVar3;
      *(int *)(*(int *)(iVar1 + 8) + 0x14) = iVar3;
      iVar1 = (**(code **)(*param_1 + 0x30))();
      if (iVar1 == 0) {
        iVar3 = FUN_00597359();
      }
      else {
        iVar3 = 1;
      }
    }
    FUN_005845ef();
  }
  return iVar3;
}



// --- FUN_005d5936 @ 005d5936 (469 bytes) ---

undefined4 __thiscall FUN_005d5936(int *param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = param_2;
  iVar3 = (**(code **)(*param_1 + 0x20))(param_2,0);
  if (iVar3 == 0) {
    local_8 = 0;
    local_14 = *(int **)(param_2 + 0xc);
    param_2 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      piVar4 = *(int **)(iVar2 + 0x10);
      do {
        iVar3 = *(int *)(param_1[5] + *piVar4 * 4);
        uVar5 = *(uint *)(iVar3 + 0x4c);
        if (local_8 < uVar5) {
          local_8 = uVar5;
        }
        uVar5 = *(uint *)(iVar3 + 0x48);
        if (uVar5 < param_2) {
          param_2 = uVar5;
        }
        piVar4 = piVar4 + 1;
        local_14 = (int *)((int)local_14 + -1);
      } while (local_14 != (int *)0x0);
    }
    local_18 = *(int *)(iVar2 + 4);
    if (local_18 != 0) {
      local_14 = *(int **)(iVar2 + 8);
      do {
        iVar3 = *(int *)(param_1[5] + *local_14 * 4);
        if (((*(byte *)(*(int *)(param_1[4] + *(int *)(iVar3 + 4) * 4) + 4) & 2) != 0) &&
           (*(int *)(iVar3 + 0x48) != -1)) {
          uVar5 = *(int *)(iVar3 + 0x48) + 1;
          if (local_8 < uVar5) {
            local_8 = uVar5;
          }
          while (uVar5 = *(uint *)(iVar3 + 0x50), uVar5 <= param_2) {
            if ((uVar5 == 0xffffffff) || (uVar6 = 0, param_4 == 0)) {
LAB_005d5a51:
              param_2 = *(int *)(iVar3 + 0x50) - 1;
              break;
            }
            do {
              if (*(int *)(param_3 + uVar6 * 4) == *(int *)(param_1[6] + uVar5 * 4)) break;
              uVar6 = uVar6 + 1;
            } while (uVar6 < param_4);
            if (param_4 <= uVar6) goto LAB_005d5a51;
            iVar1 = *(int *)(param_3 + uVar6 * 4);
            local_c = 0;
            if (*(int *)(iVar1 + 0xc) != 0) {
              local_10 = *(int **)(iVar1 + 0x10);
              do {
                if (*(int *)(iVar3 + 0x10) == *(int *)(*(int *)(param_1[5] + *local_10 * 4) + 0x10))
                break;
                local_c = local_c + 1;
                local_10 = local_10 + 1;
              } while (local_c < *(uint *)(iVar1 + 0xc));
            }
            if (*(uint *)(iVar1 + 0xc) <= local_c) goto LAB_005d5a51;
            iVar3 = *(int *)(param_1[5] + *(int *)(*(int *)(iVar1 + 0x10) + local_c * 4) * 4);
          }
        }
        local_14 = local_14 + 1;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
    }
    uVar5 = 0;
    if (param_4 == 0) {
      uVar6 = 0;
    }
    else {
      do {
        uVar6 = *(uint *)(*(int *)(param_1[5] + **(int **)(*(int *)(param_3 + uVar5 * 4) + 0x10) * 4
                                  ) + 0x48);
        if ((local_8 <= uVar6) && (uVar6 <= param_2)) break;
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_4);
    }
    if ((uVar5 != param_4) && (iVar3 = (**(code **)(*param_1 + 0x34))(iVar2,uVar6), iVar3 == 0)) {
      uVar5 = 0;
      if (param_4 != 0) {
        do {
          **(undefined4 **)(param_3 + uVar5 * 4) = 0;
          uVar5 = uVar5 + 1;
        } while (uVar5 < param_4);
      }
      if (*(int *)(param_1[6] + uVar6 * 4) != 0) {
        FUN_005845ef(1);
      }
      *(int *)(param_1[6] + uVar6 * 4) = iVar2;
      uVar5 = 0;
      if (*(int *)(iVar2 + 0xc) != 0) {
        do {
          iVar3 = uVar5 * 4;
          uVar5 = uVar5 + 1;
          *(uint *)(*(int *)(param_1[5] + *(int *)(*(int *)(iVar2 + 0x10) + iVar3) * 4) + 0x48) =
               uVar6;
        } while (uVar5 < *(uint *)(iVar2 + 0xc));
      }
      return 0;
    }
  }
  if (iVar2 != 0) {
    FUN_005845ef(1);
  }
  return 1;
}



