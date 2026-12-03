// === GrandFantasia.exe FULL DECOMPILE batch_0170.c (funcs 6761..6800 / 52225) ===

// --- FUN_00597ada @ 00597ada (82 bytes) ---

undefined4 FUN_00597ada(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00597610(0x80);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0059748c();
  }
  if (iVar1 != 0) {
    iVar2 = FUN_005974ff(param_1);
    if (-1 < iVar2) {
      uVar3 = FUN_0059775c(iVar1);
      return uVar3;
    }
    FUN_00585cfb(1);
  }
  return 0xffffffff;
}



// --- FUN_00597b2c @ 00597b2c (79 bytes) ---

undefined4 FUN_00597b2c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_005970af(0x74);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00596c15();
  }
  if (iVar1 != 0) {
    iVar2 = FUN_00597359(param_1);
    if (-1 < iVar2) {
      uVar3 = FUN_005978c0(iVar1);
      return uVar3;
    }
    FUN_005845ef(1);
  }
  return 0xffffffff;
}



// --- FUN_00597b7b @ 00597b7b (37 bytes) ---

char * __thiscall FUN_00597b7b(int param_1,int param_2)

{
  char *pcVar1;
  
  pcVar1 = "input";
  if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_2 + 4) * 4) + 4) & 0x20) != 0) {
    pcVar1 = "output";
  }
  return pcVar1;
}



// --- FUN_00597ba0 @ 00597ba0 (148 bytes) ---

void __fastcall FUN_00597ba0(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = &PTR_FUN_00c76bb0;
  if (param_1[4] != 0) {
    uVar1 = 0;
    if (param_1[1] != 0) {
      do {
        if (*(int *)(param_1[4] + uVar1 * 4) != 0) {
          FUN_00597681(1);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)param_1[1]);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[4]);
  }
  if (param_1[5] != 0) {
    uVar1 = 0;
    if (param_1[2] != 0) {
      do {
        if (*(int *)(param_1[5] + uVar1 * 4) != 0) {
          FUN_00585cfb(1);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)param_1[2]);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  if (param_1[6] != 0) {
    uVar1 = 0;
    if (param_1[3] != 0) {
      do {
        if (*(int *)(param_1[6] + uVar1 * 4) != 0) {
          FUN_005845ef(1);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)param_1[3]);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  return;
}



// --- FUN_00597c37 @ 00597c37 (210 bytes) ---

undefined4 __thiscall FUN_00597c37(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar1 = *(int *)(param_2 + 4);
  *(int *)(param_1 + 0x1c) = iVar1;
  iVar1 = FUN_00401370(iVar1 << 2);
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 != 0) {
    if (*(int *)(param_2 + 4) != 0) {
      do {
        iVar1 = FUN_00597a8a(*(undefined4 *)(*(int *)(param_2 + 0x10) + uVar2 * 4));
        if (iVar1 == -1) {
          return 0x8007000e;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_2 + 4));
    }
    *(undefined4 *)(param_1 + 8) = 0;
    iVar1 = *(int *)(param_2 + 8);
    *(int *)(param_1 + 0x20) = iVar1;
    iVar1 = FUN_00401370(iVar1 << 2);
    uVar2 = 0;
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 != 0) {
      if (*(int *)(param_2 + 8) != 0) {
        do {
          iVar1 = FUN_00597ada(*(undefined4 *)(*(int *)(param_2 + 0x14) + uVar2 * 4));
          if (iVar1 == -1) {
            return 0x8007000e;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(param_2 + 8));
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      iVar1 = *(int *)(param_2 + 0xc);
      *(int *)(param_1 + 0x24) = iVar1;
      iVar1 = FUN_00401370(iVar1 << 2);
      uVar2 = 0;
      *(int *)(param_1 + 0x18) = iVar1;
      if (iVar1 != 0) {
        if (*(int *)(param_2 + 0xc) != 0) {
          do {
            iVar1 = FUN_00597b2c(*(undefined4 *)(*(int *)(param_2 + 0x18) + uVar2 * 4));
            if (iVar1 == -1) {
              return 0x8007000e;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < *(uint *)(param_2 + 0xc));
        }
        return 0;
      }
    }
  }
  return 0x8007000e;
}



// --- FUN_00597d09 @ 00597d09 (32 bytes) ---

undefined4 __thiscall FUN_00597d09(undefined4 param_1,byte param_2)

{
  FUN_00597ba0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00597d2a @ 00597d2a (104 bytes) ---

void FUN_00597d2a(int param_1,STRSAFE_LPSTR param_2,size_t param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  char local_48 [63];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  _strncpy(local_48,*(char **)(*(int *)(param_1 + 0x68) + 0x18),0x3f);
  pcVar2 = local_48;
  local_9 = 0;
  uVar1 = FUN_00597b7b(param_1);
  FID_conflict__StringCbPrintfA(param_2,param_3,"%s semantic \'%s\'",uVar1,pcVar2);
  param_2[param_3 - 1] = '\0';
  __security_check_cookie(local_8);
  return;
}



// --- FUN_00597d92 @ 00597d92 (79 bytes) ---

undefined4 FUN_00597d92(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(param_3 + 0x14) + param_2 * 4);
  iVar2 = *(int *)(*(int *)(param_3 + 0x14) + param_1 * 4);
  if (*(uint *)(iVar2 + 4) < *(uint *)(iVar1 + 4)) {
LAB_00597dc3:
    uVar3 = 0xffffffff;
  }
  else {
    if (*(uint *)(iVar2 + 4) <= *(uint *)(iVar1 + 4)) {
      if (*(double *)(iVar2 + 0x20) < *(double *)(iVar1 + 0x20) !=
          (NAN(*(double *)(iVar2 + 0x20)) || NAN(*(double *)(iVar1 + 0x20)))) goto LAB_00597dc3;
      if (*(double *)(iVar2 + 0x20) <= *(double *)(iVar1 + 0x20)) {
        return 0;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}



// --- FUN_00597de1 @ 00597de1 (142 bytes) ---

uint FUN_00597de1(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_3 + 0x14) + param_1 * 4);
  iVar2 = *(int *)(*(int *)(param_3 + 0x14) + param_2 * 4);
  if (*(uint *)(iVar2 + 0x38) <= *(uint *)(iVar1 + 0x38)) {
    if (*(uint *)(iVar2 + 0x38) < *(uint *)(iVar1 + 0x38)) {
      return 1;
    }
    if (*(uint *)(iVar2 + 0x3c) <= *(uint *)(iVar1 + 0x3c)) {
      if (*(uint *)(iVar2 + 0x3c) < *(uint *)(iVar1 + 0x3c)) {
        return 1;
      }
      if (*(uint *)(iVar2 + 4) <= *(uint *)(iVar1 + 4)) {
        if (*(uint *)(iVar2 + 4) < *(uint *)(iVar1 + 4)) {
          return 1;
        }
        if (*(uint *)(iVar2 + 0xc) <= *(uint *)(iVar1 + 0xc)) {
          if (*(uint *)(iVar2 + 0xc) < *(uint *)(iVar1 + 0xc)) {
            return 1;
          }
          if (*(uint *)(iVar2 + 8) <= *(uint *)(iVar1 + 8)) {
            if (*(uint *)(iVar2 + 8) < *(uint *)(iVar1 + 8)) {
              return 1;
            }
            if (*(uint *)(iVar2 + 0x10) <= *(uint *)(iVar1 + 0x10)) {
              if (*(uint *)(iVar2 + 0x10) < *(uint *)(iVar1 + 0x10)) {
                return 1;
              }
              if (*(uint *)(iVar2 + 0x14) <= *(uint *)(iVar1 + 0x14)) {
                if (*(uint *)(iVar2 + 0x14) < *(uint *)(iVar1 + 0x14)) {
                  return 1;
                }
                if (*(int *)(iVar2 + 0x18) <= *(int *)(iVar1 + 0x18)) {
                  return (uint)(*(int *)(iVar2 + 0x18) < *(int *)(iVar1 + 0x18));
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xffffffff;
}



// --- FUN_00597e6f @ 00597e6f (59 bytes) ---

uint FUN_00597e6f(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_3 + 0x18) + param_1 * 4) + 0x30);
  iVar2 = *(int *)(*(int *)(*(int *)(param_3 + 0x18) + param_2 * 4) + 0x30);
  if (iVar2 <= iVar1) {
    if (iVar2 < iVar1) {
      return 1;
    }
    if (param_2 <= param_1) {
      return (uint)(param_2 < param_1);
    }
  }
  return 0xffffffff;
}



// --- FUN_00597eaa @ 00597eaa (573 bytes) ---

uint FUN_00597eaa(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = param_3;
  iVar5 = *(int *)(*(int *)(param_3 + 0x18) + param_1 * 4);
  iVar8 = *(int *)(*(int *)(param_3 + 0x18) + param_2 * 4);
  iVar6 = *(int *)(iVar8 + 0x34);
  iVar7 = *(int *)(iVar5 + 0x34);
  local_c = 0;
  param_3 = 0;
  iVar4 = iVar6;
  uVar1 = param_3;
  if (iVar7 != -1) {
    iVar3 = iVar7;
    do {
      iVar3 = *(int *)(*(int *)(*(int *)(iVar2 + 0x14) + iVar3 * 4) + 0x14);
      local_c = local_c + 1;
    } while (iVar3 != -1);
  }
  for (; iVar4 != -1; iVar4 = *(int *)(*(int *)(*(int *)(iVar2 + 0x14) + iVar4 * 4) + 0x14)) {
    uVar1 = uVar1 + 1;
  }
  uVar9 = local_c;
  if (uVar1 < local_c) {
    iVar4 = local_c - uVar1;
    do {
      iVar7 = *(int *)(*(int *)(*(int *)(iVar2 + 0x14) + iVar7 * 4) + 0x14);
      uVar9 = uVar9 - 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  param_3 = uVar1;
  if (uVar9 < uVar1) {
    iVar4 = uVar1 - uVar9;
    do {
      param_3 = param_3 - 1;
      iVar4 = iVar4 + -1;
      iVar6 = *(int *)(*(int *)(*(int *)(iVar2 + 0x14) + iVar6 * 4) + 0x14);
    } while (iVar4 != 0);
  }
  if (iVar7 != iVar6) {
    do {
      iVar7 = *(int *)(*(int *)(*(int *)(iVar2 + 0x14) + iVar7 * 4) + 0x14);
      iVar6 = *(int *)(*(int *)(*(int *)(iVar2 + 0x14) + iVar6 * 4) + 0x14);
      uVar9 = uVar9 - 1;
      param_3 = param_3 - 1;
    } while (iVar7 != iVar6);
  }
  iVar7 = *(int *)(iVar5 + 0x34);
  iVar6 = *(int *)(iVar8 + 0x34);
  local_8 = param_1;
  local_10 = param_1;
  if (uVar9 < local_c) {
    local_c = local_c - uVar9;
    do {
      iVar7 = *(int *)(*(int *)(iVar2 + 0x14) + iVar7 * 4);
      if (*(uint *)(iVar7 + 0x48) < local_8) {
        local_8 = *(uint *)(iVar7 + 0x48);
      }
      if (local_10 < *(uint *)(iVar7 + 0x58)) {
        local_10 = *(uint *)(iVar7 + 0x58);
      }
      local_c = local_c + -1;
      iVar7 = *(int *)(iVar7 + 0x14);
    } while (local_c != 0);
  }
  local_c = param_2;
  uVar9 = param_2;
  if (param_3 < uVar1) {
    param_3 = uVar1 - param_3;
    do {
      iVar7 = *(int *)(*(int *)(iVar2 + 0x14) + iVar6 * 4);
      if (*(uint *)(iVar7 + 0x48) < uVar9) {
        uVar9 = *(uint *)(iVar7 + 0x48);
      }
      if (local_c < *(uint *)(iVar7 + 0x58)) {
        local_c = *(uint *)(iVar7 + 0x58);
      }
      param_3 = param_3 + -1;
      iVar6 = *(int *)(iVar7 + 0x14);
    } while (param_3 != 0);
  }
  if (((uVar9 <= param_1) && (param_1 <= local_c)) ||
     ((local_8 <= param_2 && (param_2 <= local_10)))) {
    if (local_8 < uVar9) {
      return 1;
    }
    if (uVar9 < local_8) {
      return 0xffffffff;
    }
  }
  iVar5 = *(int *)(*(int *)(iVar2 + 0x14) + **(int **)(iVar5 + 0x10) * 4);
  iVar8 = *(int *)(*(int *)(iVar2 + 0x14) + **(int **)(iVar8 + 0x10) * 4);
  iVar6 = *(int *)(iVar8 + 0x18);
  iVar7 = *(int *)(iVar5 + 0x18);
  iVar4 = *(int *)(iVar5 + 0x14);
  local_10 = 0;
  param_3 = 0;
  iVar8 = *(int *)(iVar8 + 0x14);
  for (iVar5 = iVar4; iVar3 = iVar8, iVar5 != -1;
      iVar5 = *(int *)(*(int *)(*(int *)(iVar2 + 0x14) + iVar5 * 4) + 0x14)) {
    local_10 = local_10 + 1;
  }
  for (; iVar3 != -1; iVar3 = *(int *)(*(int *)(*(int *)(iVar2 + 0x14) + iVar3 * 4) + 0x14)) {
    param_3 = param_3 + 1;
  }
  if (param_3 < local_10) {
    iVar5 = local_10 - param_3;
    do {
      iVar4 = *(int *)(*(int *)(iVar2 + 0x14) + iVar4 * 4);
      iVar7 = *(int *)(iVar4 + 0x18);
      iVar4 = *(int *)(iVar4 + 0x14);
      local_10 = local_10 - 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (local_10 < param_3) {
    iVar5 = param_3 - local_10;
    do {
      iVar5 = iVar5 + -1;
      iVar8 = *(int *)(*(int *)(iVar2 + 0x14) + iVar8 * 4);
      iVar6 = *(int *)(iVar8 + 0x18);
      iVar8 = *(int *)(iVar8 + 0x14);
    } while (iVar5 != 0);
  }
  if (iVar4 != iVar8) {
    do {
      iVar5 = *(int *)(*(int *)(iVar2 + 0x14) + iVar4 * 4);
      iVar8 = *(int *)(*(int *)(iVar2 + 0x14) + iVar8 * 4);
      iVar7 = *(int *)(iVar5 + 0x18);
      iVar6 = *(int *)(iVar8 + 0x18);
      iVar4 = *(int *)(iVar5 + 0x14);
      iVar8 = *(int *)(iVar8 + 0x14);
    } while (iVar4 != iVar8);
  }
  if (iVar7 == 0) {
    if (iVar6 != 0) {
      return 1;
    }
  }
  else if (iVar6 == 0) {
    return 0xffffffff;
  }
  if (param_1 < param_2) {
    return 0xffffffff;
  }
  return (uint)(param_2 < param_1);
}



// --- FUN_005980e7 @ 005980e7 (65 bytes) ---

uint __fastcall FUN_005980e7(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int in_EAX;
  
  iVar2 = *(int *)(*(int *)(in_EAX + 0xbc) + 0x58);
  iVar1 = iVar2 + param_1 * 0xc;
  iVar2 = iVar2 + param_2 * 0xc;
  uVar3 = *(uint *)(iVar1 + 4);
  uVar4 = *(uint *)(iVar2 + 4);
  if (uVar4 <= uVar3) {
    if (uVar4 < uVar3) {
      return 1;
    }
    iVar1 = *(int *)(iVar1 + 8);
    iVar2 = *(int *)(iVar2 + 8);
    if (iVar2 <= iVar1) {
      return (uint)(iVar2 < iVar1);
    }
  }
  return 0xffffffff;
}



// --- FUN_00598128 @ 00598128 (56 bytes) ---

uint FUN_00598128(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(*(int *)(param_3 + 0xbc) + 0x58);
  uVar3 = *(uint *)(iVar1 + param_1 * 0xc);
  uVar2 = *(uint *)(iVar1 + param_2 * 0xc);
  if (uVar2 < uVar3) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (uint)(uVar3 < uVar2);
  }
  return uVar3;
}



// --- FUN_00598160 @ 00598160 (33 bytes) ---

void FUN_00598160(void)

{
  int iVar1;
  
  iVar1 = FUN_005980e7();
  if (iVar1 == 0) {
    FUN_00598128();
    return;
  }
  return;
}



// --- FUN_00598181 @ 00598181 (46 bytes) ---

uint FUN_00598181(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(*(int *)(param_3 + 0x14) + param_1 * 4) + 0x40);
  uVar1 = *(uint *)(*(int *)(*(int *)(param_3 + 0x14) + param_2 * 4) + 0x40);
  if (uVar2 < uVar1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)(uVar1 < uVar2);
  }
  return uVar2;
}



// --- FUN_005981af @ 005981af (279 bytes) ---

void FUN_005981af(code *param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_c;
  uint local_8;
  
  puVar3 = param_2;
  if (1 < param_3) {
    uVar5 = param_3 >> 1;
    if (uVar5 != 0) {
      local_8 = uVar5 * 2 + 1;
      do {
        uVar5 = uVar5 - 1;
        uVar1 = puVar3[uVar5];
        local_8 = local_8 - 2;
        uVar8 = local_8;
        param_2 = (undefined4 *)uVar5;
        while (uVar8 < param_3) {
          local_c = puVar3[uVar8];
          uVar7 = uVar8;
          if (uVar8 + 1 < param_3) {
            uVar6 = puVar3[uVar8 + 1];
            iVar4 = (*param_1)(uVar6,local_c,param_4);
            if (0 < iVar4) {
              uVar7 = uVar8 + 1;
              local_c = uVar6;
            }
          }
          iVar4 = (*param_1)(local_c,uVar1,param_4);
          if (iVar4 < 1) break;
          puVar3[(int)param_2] = puVar3[uVar7];
          param_2 = (undefined4 *)uVar7;
          uVar8 = uVar7 * 2 + 1;
        }
        puVar3[(int)param_2] = uVar1;
      } while (uVar5 != 0);
    }
    while (param_3 = param_3 - 1, param_3 != 0) {
      param_2 = (undefined4 *)0x0;
      uVar1 = puVar3[param_3];
      uVar5 = 1;
      puVar3[param_3] = *puVar3;
      if (1 < param_3) {
        do {
          uVar6 = puVar3[uVar5];
          uVar8 = uVar5;
          if (uVar5 + 1 < param_3) {
            uVar2 = puVar3[uVar5 + 1];
            iVar4 = (*param_1)(uVar2,uVar6,param_4);
            if (0 < iVar4) {
              uVar6 = uVar2;
              uVar8 = uVar5 + 1;
            }
          }
          iVar4 = (*param_1)(uVar6,uVar1,param_4);
          if (iVar4 < 1) break;
          uVar5 = uVar8 * 2 + 1;
          puVar3[(int)param_2] = puVar3[uVar8];
          param_2 = (undefined4 *)uVar8;
        } while (uVar5 < param_3);
      }
      puVar3[(int)param_2] = uVar1;
    }
  }
  return;
}



// --- FUN_005982c6 @ 005982c6 (166 bytes) ---

undefined4 * __fastcall FUN_005982c6(undefined4 *param_1)

{
  FUN_0059765b();
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x38] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x1d] = 0xffffffff;
  param_1[0x1e] = 0xffffffff;
  param_1[0x1f] = 0xffffffff;
  param_1[0x20] = 0xffffffff;
  param_1[0x21] = 0xffffffff;
  param_1[0x22] = 0xffffffff;
  param_1[0x23] = 0xffffffff;
  param_1[0x24] = 0xffffffff;
  param_1[0x25] = 0xffffffff;
  param_1[0x26] = 0xffffffff;
  param_1[0x27] = 0xffffffff;
  param_1[0x28] = 0xffffffff;
  param_1[0x2a] = 0xffffffff;
  param_1[0x2b] = 0xffffffff;
  param_1[0x2c] = 0xffffffff;
  param_1[0x2d] = 0xffffffff;
  param_1[0x2e] = 0xffffffff;
  *param_1 = &PTR_FUN_00c76bd8;
  return param_1;
}



// --- FUN_0059836c @ 0059836c (22 bytes) ---

void __fastcall FUN_0059836c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c76bd8;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x34]);
}



// --- FUN_005983a3 @ 005983a3 (101 bytes) ---

undefined4 __thiscall FUN_005983a3(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  
  if (param_2 != (char *)0x0) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = pcVar2 + (1 - (int)(param_2 + 1));
    pcVar3 = (char *)FUN_00401370(pcVar2);
    if (pcVar3 == (char *)0x0) {
      return 0x8007000e;
    }
    for (uVar4 = (uint)pcVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar3 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      pcVar3 = pcVar3 + 4;
    }
    for (uVar4 = (uint)pcVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar3 = *param_2;
      param_2 = param_2 + 1;
      pcVar3 = pcVar3 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0xd0));
}



// --- FUN_0059842c @ 0059842c (95 bytes) ---

void __thiscall FUN_0059842c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_5 == 0) {
    uVar2 = *(uint *)(*(int *)(param_2 + 8) + (*(int *)(param_2 + 0xc) * param_3 + param_4) * 4);
  }
  else {
    uVar1 = *(uint *)(*(int *)(param_2 + 8) + param_4 * 4);
    uVar2 = *(uint *)(*(int *)(param_2 + 8) + (*(int *)(param_2 + 0xc) + param_4) * 4);
    if (param_3 == 0) {
      if (uVar2 < uVar1) goto LAB_00598475;
    }
    else if (uVar1 <= uVar2) goto LAB_00598475;
    uVar2 = uVar1;
  }
LAB_00598475:
  do {
    uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + uVar2 * 4) + 0x30);
    bVar3 = uVar2 != uVar1;
    uVar2 = uVar1;
  } while (bVar3);
  return;
}



// --- FUN_0059848b @ 0059848b (49 bytes) ---

void __thiscall FUN_0059848b(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2 * 4) + 0x14);
  uVar2 = 0;
  if (iVar1 != -1) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0x14);
      uVar2 = uVar2 + 1;
    } while (iVar1 != -1);
    if (*param_3 < uVar2) {
      *param_3 = uVar2;
    }
  }
  return;
}



// --- FUN_005984bc @ 005984bc (95 bytes) ---

undefined4 __fastcall FUN_005984bc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar4 = 0;
  iVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x18) + uVar4 * 4);
      if ((*(ushort *)(iVar2 + 2) & 0xfff0) == 0) {
        FUN_005845ef(1);
      }
      else {
        *(int *)(*(int *)(param_1 + 0x18) + iVar3 * 4) = iVar2;
        iVar3 = iVar3 + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0xc));
  }
  if (iVar3 == *(int *)(param_1 + 0xc)) {
    uVar1 = 1;
  }
  else {
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar3 * 4);
    for (uVar4 = *(int *)(param_1 + 0xc) - iVar3 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    *(int *)(param_1 + 0xc) = iVar3;
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_0059851b @ 0059851b (59 bytes) ---

undefined4 __thiscall FUN_0059851b(int param_1,int param_2)

{
  byte *pbVar1;
  
  if (param_2 != -1) {
    do {
      pbVar1 = *(byte **)(*(int *)(param_1 + 0x14) + param_2 * 4);
      if (((*pbVar1 & 0x20) != 0) ||
         ((*(int *)(pbVar1 + 0x38) != -1 &&
          ((**(byte **)(*(int *)(param_1 + 0x14) + *(int *)(pbVar1 + 0x38) * 4) & 0x20) != 0)))) {
        return 1;
      }
      param_2 = *(int *)(pbVar1 + 8);
    } while (param_2 != -1);
  }
  return 0;
}



// --- FUN_0059855c @ 0059855c (33 bytes) ---

undefined4 * __thiscall FUN_0059855c(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c76bf8;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0059857e @ 0059857e (529 bytes) ---

undefined4 __fastcall FUN_0059857e(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar6 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4);
      iVar5 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4);
      uVar4 = *(uint *)(iVar5 + 4);
      if (((uVar4 & 0x30) != 0) && ((uVar4 & 0x200) == 0)) {
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 0x74);
      }
      if ((*(byte *)(iVar5 + 4) & 4) != 0) {
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 0x88);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 8));
  }
  local_14 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_14 * 4);
      uVar6 = *puVar1;
      if ((uVar6 & 0xfff00000) != 0) {
        local_c = 0;
        if (puVar1[3] != 0) {
          local_18 = puVar1[3];
          piVar2 = (int *)puVar1[4];
          do {
            if ((**(byte **)(*(int *)(param_1 + 0x14) + *piVar2 * 4) & 0x20) != 0) {
              local_c = local_c + 1;
            }
            piVar2 = piVar2 + 1;
            local_18 = local_18 - 1;
          } while (local_18 != 0);
        }
        uVar4 = puVar1[3];
        if (local_c == uVar4) {
          *puVar1 = 0;
        }
        else {
          if (((local_c < uVar4) && (0xfffffff < (uVar6 & 0xf0000000))) &&
             ((uVar6 & 0xf0000000) < 0x40000001)) {
            uVar6 = puVar1[1] / (uVar6 & 0xfffff);
            uVar7 = 0;
            local_8 = 0;
            if (uVar4 != 0) {
              do {
                iVar3 = *(int *)(puVar1[4] + local_8 * 4);
                if ((**(byte **)(*(int *)(param_1 + 0x14) + iVar3 * 4) & 0x20) == 0) {
                  local_10 = 0;
                  *(int *)(puVar1[4] + uVar7 * 4) = iVar3;
                  if (uVar6 != 0) {
                    do {
                      iVar3 = puVar1[3] * local_10;
                      local_10 = local_10 + 1;
                      *(undefined4 *)(puVar1[2] + (iVar3 + uVar7) * 4) =
                           *(undefined4 *)(puVar1[2] + (local_8 + iVar3) * 4);
                    } while (local_10 < uVar6);
                  }
                  uVar7 = uVar7 + 1;
                }
                local_8 = local_8 + 1;
              } while (local_8 < puVar1[3]);
            }
            local_8 = 1;
            if (1 < uVar6) {
              local_18 = uVar7 << 2;
              do {
                local_10 = 0;
                uVar4 = local_18;
                if (uVar7 != 0) {
                  do {
                    iVar3 = puVar1[3] * local_8 + local_10;
                    local_10 = local_10 + 1;
                    *(undefined4 *)(uVar4 + puVar1[2]) = *(undefined4 *)(puVar1[2] + iVar3 * 4);
                    uVar4 = uVar4 + 4;
                  } while (local_10 < uVar7);
                }
                local_8 = local_8 + 1;
                local_18 = local_18 + uVar7 * 4;
              } while (local_8 < uVar6);
            }
            *puVar1 = *puVar1 ^ (*puVar1 ^ uVar7) & 0xfffff;
            puVar1[1] = uVar7 * uVar6;
            puVar1[3] = uVar7;
          }
          local_10 = 0;
          if (puVar1[3] != 0) {
            do {
              iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar1[4] + local_10 * 4) * 4);
              local_18 = *(undefined4 *)(iVar3 + 0x18);
              iVar5 = *(int *)(iVar3 + 0x14);
              while ((iVar5 != -1 &&
                     ((**(byte **)(iVar5 * 4 + *(int *)(param_1 + 0x14)) & 0x20) != 0))) {
                iVar5 = *(int *)(iVar5 * 4 + *(int *)(param_1 + 0x14));
                local_18 = *(undefined4 *)(iVar5 + 0x18);
                iVar5 = *(int *)(iVar5 + 0x14);
              }
              local_10 = local_10 + 1;
              *(uint *)(iVar3 + 0x18) = local_18;
              *(int *)(iVar3 + 0x14) = iVar5;
            } while (local_10 < puVar1[3]);
          }
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(param_1 + 0xc));
  }
  return 0;
}



// --- FUN_0059878f @ 0059878f (408 bytes) ---

bool __fastcall FUN_0059878f(int param_1)

{
  uint *puVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  bVar2 = false;
  local_14 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_14 * 4);
      uVar4 = *puVar1;
      if ((((uVar4 & 0xfff00000) != 0) && ((uVar4 & 0xfff00000) != 0x10100000)) &&
         (local_8 = 0, puVar1[3] != 0)) {
        local_18 = puVar1[3];
        piVar3 = (int *)puVar1[4];
        do {
          if ((**(byte **)(*(int *)(param_1 + 0x14) + *piVar3 * 4) & 0x20) == 0) {
            local_8 = local_8 + 1;
          }
          piVar3 = piVar3 + 1;
          local_18 = local_18 - 1;
        } while (local_18 != 0);
        if (local_8 != 0) {
          bVar2 = true;
          if (local_8 == puVar1[3]) {
            *puVar1 = 0;
          }
          else if (((local_8 < puVar1[3]) && (0xfffffff < (uVar4 & 0xf0000000))) &&
                  ((uVar4 & 0xf0000000) < 0x40000001)) {
            uVar4 = puVar1[1] / (uVar4 & 0xfffff);
            uVar7 = 0;
            uVar5 = 0;
            do {
              iVar6 = *(int *)(puVar1[4] + uVar5 * 4);
              if ((**(byte **)(*(int *)(param_1 + 0x14) + iVar6 * 4) & 0x20) != 0) {
                local_c = 0;
                *(int *)(puVar1[4] + uVar7 * 4) = iVar6;
                if (uVar4 != 0) {
                  do {
                    iVar6 = puVar1[3] * local_c;
                    local_c = local_c + 1;
                    *(undefined4 *)(puVar1[2] + (iVar6 + uVar7) * 4) =
                         *(undefined4 *)(puVar1[2] + (iVar6 + uVar5) * 4);
                  } while (local_c < uVar4);
                }
                uVar7 = uVar7 + 1;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < puVar1[3]);
            local_10 = 1;
            if (1 < uVar4) {
              local_18 = uVar7 << 2;
              do {
                local_c = 0;
                uVar5 = local_18;
                if (uVar7 != 0) {
                  do {
                    iVar6 = puVar1[3] * local_10 + local_c;
                    local_c = local_c + 1;
                    *(undefined4 *)(uVar5 + puVar1[2]) = *(undefined4 *)(puVar1[2] + iVar6 * 4);
                    uVar5 = uVar5 + 4;
                  } while (local_c < uVar7);
                }
                local_10 = local_10 + 1;
                local_18 = local_18 + uVar7 * 4;
              } while (local_10 < uVar4);
            }
            *puVar1 = *puVar1 ^ (*puVar1 ^ uVar7) & 0xfffff;
            puVar1[1] = uVar7 * uVar4;
            puVar1[3] = uVar7;
          }
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(param_1 + 0xc));
  }
  return !bVar2;
}



// --- FUN_00598927 @ 00598927 (258 bytes) ---

undefined4 __thiscall FUN_00598927(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_8;
  
  iVar2 = *param_2;
  if ((iVar2 == -1) && (*param_3 == 0)) {
    *param_3 = param_5;
    iVar2 = param_4;
LAB_00598a10:
    *param_2 = iVar2;
  }
  else if ((param_4 != -1) || (param_5 != 0)) {
    uVar3 = 0;
    local_8 = 0;
    if (iVar2 != -1) {
      iVar4 = iVar2;
      do {
        iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x14);
        uVar3 = uVar3 + 1;
      } while (iVar4 != -1);
    }
    if (param_4 != -1) {
      iVar4 = param_4;
      do {
        iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x14);
        local_8 = local_8 + 1;
      } while (iVar4 != -1);
    }
    iVar4 = *param_3;
    if (local_8 < uVar3) {
      iVar5 = uVar3 - local_8;
      do {
        iVar2 = *(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4);
        iVar4 = *(int *)(iVar2 + 0x18);
        iVar2 = *(int *)(iVar2 + 0x14);
        uVar3 = uVar3 - 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (uVar3 < local_8) {
      iVar5 = local_8 - uVar3;
      do {
        iVar5 = iVar5 + -1;
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_4 * 4);
        param_5 = *(int *)(iVar1 + 0x18);
        param_4 = *(int *)(iVar1 + 0x14);
      } while (iVar5 != 0);
    }
    while( true ) {
      if ((iVar4 == param_5) && (iVar2 == param_4)) {
        *param_3 = iVar4;
        goto LAB_00598a10;
      }
      if ((iVar2 == -1) || (param_4 == -1)) break;
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4);
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + param_4 * 4);
      iVar4 = *(int *)(iVar2 + 0x18);
      param_5 = *(int *)(iVar5 + 0x18);
      iVar2 = *(int *)(iVar2 + 0x14);
      param_4 = *(int *)(iVar5 + 0x14);
    }
    *param_3 = 0;
    *param_2 = -1;
  }
  return 0;
}



// --- FUN_00598a29 @ 00598a29 (1642 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_00598a29(int param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  double dVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint *puVar14;
  undefined4 *puVar15;
  bool bVar16;
  double local_3c;
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  int *local_1c;
  uint local_18;
  int *local_14;
  int local_10;
  uint local_c;
  
  puVar6 = param_2;
  dVar5 = _DAT_00c45c28;
  if ((*param_2 & 0xfff00000) != 0x50000000) {
    return true;
  }
  puVar1 = *(uint **)(*(int *)(param_1 + 0x14) + *(int *)param_2[4] * 4);
  uVar11 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + puVar1[1] * 4) + 4);
  if ((uVar11 & 1) == 0) {
    return true;
  }
  if ((uVar11 & 0x1000) != 0) {
    return true;
  }
  uVar11 = *param_2 & 0xfffff;
  local_18 = 0xe;
  if (uVar11 != 0) {
    piVar7 = (int *)param_2[2];
    local_14 = piVar7 + uVar11;
    local_24 = uVar11;
    do {
      iVar9 = *(int *)(param_1 + 0x14);
      if (param_3 == 0) {
        puVar14 = *(uint **)(iVar9 + *piVar7 * 4);
        iVar13 = *local_14;
      }
      else {
        puVar14 = *(uint **)(iVar9 + *(int *)(*(int *)(iVar9 + *piVar7 * 4) + 0x30) * 4);
        iVar13 = *(int *)(*(int *)(iVar9 + *local_14 * 4) + 0x30);
      }
      puVar2 = *(uint **)(iVar9 + iVar13 * 4);
      uVar8 = *puVar14;
      local_c = 0;
      if (((((uVar8 & 4) != 0) && ((*puVar2 & 4) != 0)) ||
          (((uVar8 & 8) != 0 && ((*puVar2 & 8) != 0)))) || (puVar14 == puVar2)) {
        local_c = 4;
      }
      if ((((uVar8 & 4) != 0) && ((*puVar2 & 8) != 0)) ||
         (((uVar8 & 8) != 0 && ((*puVar2 & 4) != 0)))) {
        local_c = local_c | 8;
      }
      if (((uVar8 & 2) != 0) && ((*puVar2 & 2) != 0)) {
        local_c = local_c | 2;
      }
      local_18 = local_18 & local_c;
      local_14 = local_14 + 1;
      piVar7 = piVar7 + 1;
      local_24 = local_24 - 1;
    } while (local_24 != 0);
  }
  *puVar1 = *puVar1 | local_18;
  if (param_3 != 0) {
    local_24 = 0xffffffff;
    local_3c = 0.0;
    local_c = 0;
    local_10 = 0;
    local_20 = 0;
    if (uVar11 != 0) {
      local_1c = (int *)param_2[2];
      iVar9 = *(int *)(param_1 + 0x14);
      piVar7 = local_1c + uVar11;
      do {
        uVar8 = *(uint *)(*(int *)(iVar9 + *piVar7 * 4) + 0x30);
        uVar3 = *(uint *)(*(int *)(iVar9 + *local_1c * 4) + 0x30);
        iVar13 = *(int *)(iVar9 + uVar8 * 4);
        iVar10 = *(int *)(iVar9 + uVar3 * 4);
        if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar10 + 4) * 4) + 5) & 1) == 0
            ) || (*(int *)(iVar10 + 8) != -1)) {
          bVar16 = false;
        }
        else {
          bVar16 = true;
        }
        if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar13 + 4) * 4) + 5) & 1) == 0
            ) || (*(int *)(iVar13 + 8) != -1)) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        if (((bVar16) &&
            ((NAN(dVar5) || NAN(*(double *)(iVar10 + 0x20))) !=
             (dVar5 == *(double *)(iVar10 + 0x20)))) ||
           ((bVar4 && ((NAN(dVar5) || NAN(*(double *)(iVar13 + 0x20))) !=
                       (dVar5 == *(double *)(iVar13 + 0x20)))))) {
LAB_00598c29:
          local_c = local_c + 1;
        }
        else {
          if (bVar16) {
            if (bVar4) {
              local_3c = *(double *)(iVar13 + 0x20) * *(double *)(iVar10 + 0x20) + local_3c;
              goto LAB_00598c29;
            }
            if ((NAN(DAT_00c45c20) || NAN(*(double *)(iVar10 + 0x20))) ==
                (DAT_00c45c20 == *(double *)(iVar10 + 0x20))) break;
          }
          else if ((!bVar4) ||
                  (uVar8 = uVar3,
                  (NAN(DAT_00c45c20) || NAN(*(double *)(iVar13 + 0x20))) ==
                  (DAT_00c45c20 == *(double *)(iVar13 + 0x20)))) break;
          local_10 = local_10 + 1;
          local_24 = uVar8;
        }
        local_20 = local_20 + 1;
        local_1c = local_1c + 1;
        piVar7 = piVar7 + 1;
      } while (local_20 < uVar11);
      if (((local_10 == 1) && (uVar11 - 1 == local_c)) &&
         ((NAN(dVar5) || NAN(local_3c)) != (dVar5 == local_3c))) {
        *param_2 = 0;
        puVar1[0xc] = local_24;
        return false;
      }
    }
    if (uVar11 == local_c) {
      *param_2 = 0;
      uVar11 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,local_3c);
      puVar1[0xc] = uVar11;
      *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + uVar11 * 4) + 0x30) = uVar11;
      return false;
    }
  }
  local_28 = 0;
  local_c = 0;
  local_10 = 0;
  bVar16 = false;
  if (uVar11 != 0) {
    local_14 = (int *)param_2[2];
    piVar7 = local_14 + uVar11;
    local_2c = uVar11;
    do {
      iVar9 = *(int *)(param_1 + 0x14);
      iVar13 = *piVar7;
      iVar10 = *(int *)(iVar9 + *local_14 * 4);
      if (param_3 != 0) {
        iVar10 = *(int *)(iVar9 + *(int *)(iVar10 + 0x30) * 4);
        iVar13 = *(int *)(*(int *)(iVar9 + iVar13 * 4) + 0x30);
      }
      iVar9 = *(int *)(iVar9 + iVar13 * 4);
      if (((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar10 + 4) * 4) + 5) & 1) == 0
            ) || (*(int *)(iVar10 + 8) != -1)) ||
          ((NAN(dVar5) || NAN(*(double *)(iVar10 + 0x20))) == (dVar5 == *(double *)(iVar10 + 0x20)))
          ) && ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar9 + 4) * 4) + 5) & 1)
                  == 0 || (*(int *)(iVar9 + 8) != -1)) ||
                ((NAN(dVar5) || NAN(*(double *)(iVar9 + 0x20))) ==
                 (dVar5 == *(double *)(iVar9 + 0x20)))))) {
        local_c = local_c + 1;
        local_10 = 0;
      }
      else {
        local_28 = local_28 + 1;
        local_10 = local_10 + 1;
      }
      local_14 = local_14 + 1;
      piVar7 = piVar7 + 1;
      local_2c = local_2c - 1;
    } while (local_2c != 0);
    if (((local_28 != 0) && ((local_c != 2 || ((*(byte *)(param_1 + 0x6c) & 0x20) != 0)))) &&
       ((local_c == 1 || ((local_28 == local_10 || ((*(byte *)(param_1 + 0x6c) & 6) == 0)))))) {
      if (local_c == 0) {
        *param_2 = 0;
        return false;
      }
      local_c = 0;
      local_28 = uVar11 << 2;
      local_2c = 0;
      local_14 = (int *)local_28;
      do {
        uVar8 = param_2[2];
        iVar9 = *(int *)(uVar8 + local_2c * 4);
        iVar13 = *(int *)(param_1 + 0x14);
        local_10 = *(int *)(iVar13 + iVar9 * 4);
        if (param_3 == 0) {
          iVar10 = *(int *)((int)local_14 + uVar8);
        }
        else {
          local_10 = *(int *)(iVar13 + *(int *)(local_10 + 0x30) * 4);
          iVar10 = *(int *)(*(int *)(iVar13 + *(int *)((int)local_14 + uVar8) * 4) + 0x30);
        }
        iVar13 = *(int *)(iVar13 + iVar10 * 4);
        if (((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(local_10 + 4) * 4) + 5) & 1)
               == 0) || (*(int *)(local_10 + 8) != -1)) ||
            ((NAN(dVar5) || NAN(*(double *)(local_10 + 0x20))) ==
             (dVar5 == *(double *)(local_10 + 0x20)))) &&
           ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar13 + 4) * 4) + 5) & 1) ==
              0 || (*(int *)(iVar13 + 8) != -1)) ||
            ((NAN(dVar5) || NAN(*(double *)(iVar13 + 0x20))) ==
             (dVar5 == *(double *)(iVar13 + 0x20)))))) {
          *(int *)(uVar8 + local_c * 4) = iVar9;
          *(undefined4 *)(local_28 + param_2[2]) = *(undefined4 *)((int)local_14 + param_2[2]);
          local_28 = local_28 + 4;
          local_c = local_c + 1;
        }
        local_14 = (int *)((int)local_14 + 4);
        local_2c = local_2c + 1;
      } while (local_2c < uVar11);
      puVar12 = (undefined4 *)(uVar11 * 4 + param_2[2]);
      puVar15 = (undefined4 *)(param_2[2] + local_c * 4);
      for (uVar8 = local_c & 0x3fffffff; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar15 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + 1;
      }
      for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
        *(undefined1 *)puVar15 = *(undefined1 *)puVar12;
        puVar12 = (undefined4 *)((int)puVar12 + 1);
        puVar15 = (undefined4 *)((int)puVar15 + 1);
      }
      if (local_c == 1) {
        uVar8 = 0x20500001;
      }
      else {
        uVar8 = local_c & 0xfffff | 0x50000000;
      }
      *param_2 = uVar8;
      param_2[1] = local_c * 2;
      bVar16 = uVar11 != local_c;
      param_2[3] = 1;
      param_2 = (uint *)local_c;
      uVar11 = (uint)param_2;
    }
  }
  param_2 = (uint *)uVar11;
  if ((param_2 < 2) || ((param_2 == (uint *)0x2 && ((*(byte *)(param_1 + 0x6c) & 0x20) == 0)))) {
    local_c = 0;
    if (param_2 != (uint *)0x0) {
      iVar9 = (int)param_2 << 2;
      do {
        if (param_3 == 0) {
          iVar13 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar6[2] + local_c * 4) * 4);
          iVar10 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar9 + puVar6[2]) * 4);
        }
        else {
          iVar10 = *(int *)(param_1 + 0x14);
          iVar13 = *(int *)(iVar10 + *(int *)(*(int *)(iVar10 + *(int *)(puVar6[2] + local_c * 4) *
                                                                4) + 0x30) * 4);
          iVar10 = *(int *)(iVar10 + *(int *)(*(int *)(iVar10 + *(int *)(iVar9 + puVar6[2]) * 4) +
                                             0x30) * 4);
        }
        if (((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar13 + 4) * 4) + 5) & 1) ==
               0) || (*(int *)(iVar13 + 8) != -1)) ||
            ((NAN(DAT_00c45c20) || NAN(*(double *)(iVar13 + 0x20))) ==
             (DAT_00c45c20 == *(double *)(iVar13 + 0x20)))) &&
           ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar10 + 4) * 4) + 5) & 1) ==
              0 || (*(int *)(iVar10 + 8) != -1)) ||
            ((NAN(DAT_00c45c20) || NAN(*(double *)(iVar10 + 0x20))) ==
             (DAT_00c45c20 == *(double *)(iVar10 + 0x20)))))) break;
        local_c = local_c + 1;
        iVar9 = iVar9 + 4;
      } while (local_c < param_2);
    }
    if ((uint *)local_c == param_2) {
      local_c = 0;
      if (param_2 != (uint *)0x0) {
        local_28 = (int)param_2 << 2;
        do {
          piVar7 = (int *)(puVar6[2] + local_c * 4);
          if (param_3 == 0) {
            iVar9 = *(int *)(*(int *)(param_1 + 0x14) + *piVar7 * 4);
          }
          else {
            iVar9 = *(int *)(*(int *)(param_1 + 0x14) +
                            *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar7 * 4) + 0x30) * 4);
          }
          if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar9 + 4) * 4) + 5) & 1) !=
                0) && (*(int *)(iVar9 + 8) == -1)) &&
             ((NAN(DAT_00c45c20) || NAN(*(double *)(iVar9 + 0x20))) !=
              (DAT_00c45c20 == *(double *)(iVar9 + 0x20)))) {
            *piVar7 = *(int *)(puVar6[2] + local_28);
          }
          local_28 = local_28 + 4;
          local_c = local_c + 1;
        } while (local_c < param_2);
      }
      if (param_2 == (uint *)0x2) {
        *puVar6 = 0x20400001;
        puVar6[1] = 2;
      }
      else {
        *puVar6 = 0x10000001;
        puVar6[1] = 1;
      }
      bVar16 = true;
    }
  }
  return !bVar16;
}



// --- FUN_00599093 @ 00599093 (221 bytes) ---

undefined4 __thiscall FUN_00599093(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (param_2 == param_3) {
    return 1;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + param_3 * 4);
  if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 4) & 2) == 0) {
    return 0;
  }
  puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar3 + 0x48) * 4);
  if ((*puVar1 & 0xfff00000) == 0x10000000) {
    uVar2 = 0;
    if (puVar1[3] != 0) {
      piVar5 = (int *)puVar1[4];
      do {
        if (*piVar5 == param_3) break;
        uVar2 = uVar2 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar2 < puVar1[3]);
    }
    iVar3 = FUN_00599093(param_2,*(undefined4 *)(puVar1[2] + uVar2 * 4));
    if (iVar3 == 0) goto LAB_00599114;
LAB_0059910c:
    uVar4 = 1;
  }
  else {
LAB_00599114:
    if ((*puVar1 & 0xfff00000) == 0x20500000) {
      uVar2 = 0;
      if (puVar1[3] != 0) {
        piVar5 = (int *)puVar1[4];
        do {
          if (*piVar5 == param_3) break;
          uVar2 = uVar2 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar2 < puVar1[3]);
      }
      iVar3 = FUN_00599093(param_2,*(undefined4 *)(puVar1[2] + uVar2 * 4));
      if ((iVar3 != 0) ||
         (iVar3 = FUN_00599093(param_2,*(undefined4 *)(puVar1[2] + (puVar1[3] + uVar2) * 4)),
         iVar3 != 0)) goto LAB_0059910c;
    }
    uVar4 = 0;
  }
  return uVar4;
}



// --- FUN_00599170 @ 00599170 (650 bytes) ---

undefined4 __thiscall FUN_00599170(int param_1,int param_2,int *param_3,double *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  double local_24;
  int local_1c;
  undefined4 local_18;
  int iStack_14;
  undefined4 local_10;
  int iStack_c;
  int local_8;
  
  local_1c = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  if (param_2 == *param_3) {
LAB_0059918f:
    local_8 = param_2;
    local_24 = 1.0;
    goto LAB_005993c0;
  }
  local_8 = *(int *)(local_1c + 0x40);
  if (local_8 != -1) {
    local_24 = *(double *)(local_1c + 0x28);
    goto LAB_005993c0;
  }
  if ((*(int *)(local_1c + 8) != -1) ||
     ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(local_1c + 4) * 4) + 4) & 2) == 0))
  goto LAB_0059918f;
  puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(local_1c + 0x48) * 4);
  uVar2 = puVar1[3];
  uVar3 = 0;
  if (uVar2 != 0) {
    piVar8 = (int *)puVar1[4];
    do {
      if (*piVar8 == param_2) break;
      uVar3 = uVar3 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar3 < uVar2);
  }
  if (uVar3 != uVar2) {
    uVar9 = *puVar1 & 0xfff00000;
    if (uVar9 == 0x10000000) {
      local_8 = -1;
      iVar4 = FUN_00599170(*(undefined4 *)(puVar1[2] + uVar3 * 4),&local_8,&local_24);
      if (-1 < iVar4) goto LAB_005993c0;
    }
    else if (uVar9 == 0x10100000) {
      local_8 = -1;
      iVar4 = FUN_00599170(*(undefined4 *)(puVar1[2] + uVar3 * 4),&local_8,&local_24);
      if (-1 < iVar4) {
        local_24 = -local_24;
        goto LAB_005993c0;
      }
    }
    else if (uVar9 == 0x20400000) {
      iVar4 = *(int *)(puVar1[2] + uVar3 * 4);
      iVar6 = *(int *)(puVar1[2] + (uVar2 + uVar3) * 4);
      local_8 = -1;
      if (iVar4 != iVar6) {
        iVar5 = FUN_00599170(iVar4,&local_8,&local_10);
        if ((iVar5 < 0) || (iVar5 = FUN_00599170(iVar6,&local_8,&local_18), iVar5 < 0)) {
          local_8 = -1;
          iVar6 = FUN_00599170(iVar6,&local_8,&local_18);
          if ((iVar6 < 0) || (iVar4 = FUN_00599170(iVar4,&local_8,&local_10), iVar4 < 0))
          goto LAB_005993b7;
        }
        local_24 = (double)CONCAT44(iStack_14,local_18) + (double)CONCAT44(iStack_c,local_10);
        goto LAB_005993c0;
      }
      iVar4 = FUN_00599170(iVar4,&local_8,&local_24);
      if (-1 < iVar4) {
        local_24 = local_24 + local_24;
        goto LAB_005993c0;
      }
    }
    else if (uVar9 == 0x20500000) {
      iStack_c = *(int *)(puVar1[2] + uVar3 * 4);
      iStack_14 = *(int *)(puVar1[2] + (uVar2 + uVar3) * 4);
      if (iStack_c != iStack_14) {
        iVar6 = iStack_14 * 4;
        iVar4 = *(int *)(iVar6 + *(int *)(param_1 + 0x14));
        if (((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) & 0x100)
             != 0) && (*(int *)(iVar4 + 8) == -1)) {
          local_8 = -1;
          iVar4 = FUN_00599170(iStack_c,&local_8,&local_24);
          if (iVar4 < 0) goto LAB_00599368;
          iVar4 = *(int *)(iVar6 + *(int *)(param_1 + 0x14));
LAB_005993ac:
          local_24 = local_24 * *(double *)(iVar4 + 0x20);
          goto LAB_005993c0;
        }
LAB_00599368:
        iVar4 = *(int *)(iStack_c * 4 + *(int *)(param_1 + 0x14));
        if (((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) & 0x100)
             != 0) && (*(int *)(iVar4 + 8) == -1)) {
          local_8 = -1;
          iVar4 = iStack_14;
          iStack_14 = iStack_c * 4;
          iVar4 = FUN_00599170(iVar4,&local_8,&local_24);
          if (-1 < iVar4) {
            iVar4 = *(int *)(iStack_14 + *(int *)(param_1 + 0x14));
            goto LAB_005993ac;
          }
        }
      }
    }
  }
LAB_005993b7:
  local_24 = 1.0;
  local_8 = param_2;
LAB_005993c0:
  if ((*param_3 == -1) || (local_8 == *param_3)) {
    *(int *)(local_1c + 0x40) = local_8;
    *param_3 = local_8;
    *(double *)(local_1c + 0x28) = local_24;
    *param_4 = local_24;
    uVar7 = 0;
  }
  else {
    uVar7 = 0x80004005;
  }
  return uVar7;
}



// --- FUN_005993fa @ 005993fa (1548 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall
FUN_005993fa(int param_1,uint param_2,int *param_3,int *param_4,int *param_5,int *param_6,
            int *param_7)

{
  double dVar1;
  double dVar2;
  byte *pbVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *local_10;
  uint local_8;
  
  pbVar3 = *(byte **)(*(int *)(param_1 + 0x14) + param_2 * 4);
  if (((*(int *)(pbVar3 + 8) != -1) || ((*pbVar3 & 1) == 0)) ||
     ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(pbVar3 + 4) * 4) + 4) & 2) == 0)) {
    return -0x7fffbffb;
  }
  puVar4 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(pbVar3 + 0x48) * 4);
  uVar9 = puVar4[3];
  uVar11 = 0;
  if (uVar9 != 0) {
    piVar12 = (int *)puVar4[4];
    do {
      if (*piVar12 == param_2) break;
      uVar11 = uVar11 + 1;
      piVar12 = piVar12 + 1;
    } while (uVar11 < uVar9);
  }
  if (uVar11 == uVar9) {
    return -0x7fffbffb;
  }
  uVar14 = *puVar4 & 0xfff00000;
  if (uVar14 == 0x10000000) {
    iVar8 = *(int *)(puVar4[2] + uVar11 * 4);
LAB_005994d1:
    iVar8 = FUN_005993fa(iVar8,param_3,param_4,param_5,CONCAT44(param_7,param_6));
    if (-1 < iVar8) {
      return 0;
    }
    return iVar8;
  }
  if (uVar14 == 0x20500000) {
    iVar13 = *(int *)(puVar4[2] + uVar11 * 4);
    iVar8 = *(int *)(puVar4[2] + (uVar9 + uVar11) * 4);
    iVar7 = FUN_005993fa(iVar13,param_3,param_4,param_5,param_6,param_7);
    if (iVar7 < 0) {
      return iVar7;
    }
    if (iVar13 == iVar8) {
      return 0;
    }
    goto LAB_005994d1;
  }
  if (uVar14 == 0x20200000) {
    iVar8 = *(int *)(puVar4[2] + uVar11 * 4);
    iVar13 = *(int *)(puVar4[2] + (uVar9 + uVar11) * 4);
    if ((((*param_3 != -1) && (iVar13 != *param_3)) ||
        (iVar7 = *(int *)(*(int *)(param_1 + 0x14) + iVar8 * 4),
        (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 4) & 0x100) == 0))
       || (*(int *)(iVar7 + 8) != -1)) {
      if ((*param_3 != -1) && (iVar8 != *param_3)) {
        return -0x7fffbffb;
      }
      iVar7 = *(int *)(*(int *)(param_1 + 0x14) + iVar13 * 4);
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 4) & 0x100) == 0
         ) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar7 + 8) != -1) {
        return -0x7fffbffb;
      }
      if ((*param_7 != -1) &&
         (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_7 * 4) + 0x20) <=
          *(double *)(*(int *)(*(int *)(param_1 + 0x14) + iVar13 * 4) + 0x20))) {
        return 0;
      }
LAB_005995b2:
      *param_3 = iVar8;
      *param_7 = iVar13;
      return 0;
    }
    if ((*param_4 != -1) &&
       (dVar1 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_4 * 4) + 0x20),
       dVar2 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + iVar8 * 4) + 0x20),
       dVar1 < dVar2 == (NAN(dVar1) || NAN(dVar2)))) {
      return 0;
    }
LAB_0059962a:
    *param_3 = iVar13;
    *param_4 = iVar8;
    return 0;
  }
  if (uVar14 == 0x20300000) {
    iVar8 = *(int *)(puVar4[2] + uVar11 * 4);
    iVar13 = *(int *)(puVar4[2] + (uVar9 + uVar11) * 4);
    if ((((*param_3 != -1) && (iVar13 != *param_3)) ||
        (iVar7 = *(int *)(*(int *)(param_1 + 0x14) + iVar8 * 4),
        (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 4) & 0x100) == 0))
       || (*(int *)(iVar7 + 8) != -1)) {
      if ((*param_3 != -1) && (iVar8 != *param_3)) {
        return -0x7fffbffb;
      }
      iVar7 = *(int *)(*(int *)(param_1 + 0x14) + iVar13 * 4);
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 4) & 0x100) == 0
         ) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar7 + 8) != -1) {
        return -0x7fffbffb;
      }
      param_7 = param_5;
      if ((*param_5 != -1) &&
         (dVar1 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_5 * 4) + 0x20),
         dVar2 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + iVar13 * 4) + 0x20),
         dVar1 < dVar2 == (NAN(dVar1) || NAN(dVar2)))) {
        return 0;
      }
      goto LAB_005995b2;
    }
    param_4 = param_6;
    if ((*param_6 != -1) &&
       (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_6 * 4) + 0x20) <=
        *(double *)(*(int *)(*(int *)(param_1 + 0x14) + iVar8 * 4) + 0x20))) {
      return 0;
    }
    goto LAB_0059962a;
  }
  if (uVar14 != 0x30000000) {
    return -0x7fffbffb;
  }
  iVar8 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar4[2] + (uVar11 + puVar4[3]) * 4) * 4);
  iVar13 = *(int *)(*(int *)(param_1 + 0x14) +
                   *(int *)(puVar4[2] + (uVar11 + puVar4[3] * 2) * 4) * 4);
  iVar7 = *(int *)(param_1 + 0x10);
  if ((*(uint *)(*(int *)(iVar7 + *(int *)(iVar8 + 4) * 4) + 4) & 0x100) == 0) {
    return -0x7fffbffb;
  }
  if (*(int *)(iVar8 + 8) != -1) {
    return -0x7fffbffb;
  }
  if ((*(uint *)(*(int *)(iVar7 + *(int *)(iVar13 + 4) * 4) + 4) & 0x100) == 0) {
    return -0x7fffbffb;
  }
  if (*(int *)(iVar13 + 8) != -1) {
    return -0x7fffbffb;
  }
  if (((NAN(_DAT_00c45c28) || NAN(*(double *)(iVar8 + 0x20))) ==
       (_DAT_00c45c28 == *(double *)(iVar8 + 0x20))) ||
     ((NAN(DAT_00c45c20) || NAN(*(double *)(iVar13 + 0x20))) ==
      (DAT_00c45c20 == *(double *)(iVar13 + 0x20)))) {
    if ((NAN(DAT_00c45c20) || NAN(*(double *)(iVar8 + 0x20))) ==
        (DAT_00c45c20 == *(double *)(iVar8 + 0x20))) {
      return -0x7fffbffb;
    }
    if ((NAN(_DAT_00c45c28) || NAN(*(double *)(iVar13 + 0x20))) ==
        (_DAT_00c45c28 == *(double *)(iVar13 + 0x20))) {
      return -0x7fffbffb;
    }
  }
  iVar13 = *(int *)(puVar4[2] + uVar11 * 4);
  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + iVar13 * 4);
  if ((*(byte *)(*(int *)(iVar7 + *(int *)(iVar5 + 4) * 4) + 4) & 2) == 0) {
    return -0x7fffbffb;
  }
  puVar4 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar5 + 0x48) * 4);
  uVar9 = *puVar4 & 0xfff00000;
  if ((uVar9 != 0x20400000) && (uVar9 != 0x10100000)) {
    return -0x7fffbffb;
  }
  uVar11 = puVar4[3];
  param_2 = 0;
  if (uVar11 != 0) {
    local_10 = (int *)puVar4[4];
    do {
      if (*local_10 == iVar13) break;
      param_2 = param_2 + 1;
      local_10 = local_10 + 1;
    } while (param_2 < uVar11);
  }
  if (uVar9 == 0x10100000) {
    piVar10 = (int *)FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0,0,0);
    piVar12 = *(int **)(puVar4[2] + param_2 * 4);
    if (piVar10 == (int *)0xffffffff) {
      return -0x7ff8fff2;
    }
    goto LAB_005998c0;
  }
  local_8 = 0;
  local_10 = (int *)(puVar4[2] + (param_2 + uVar11) * 4);
  do {
    iVar13 = *local_10;
    iVar7 = *(int *)(*(int *)(param_1 + 0x14) + iVar13 * 4);
    if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 4) & 2) != 0) &&
       (puVar6 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar7 + 0x48) * 4),
       (*puVar6 & 0xfff00000) == 0x10100000)) {
      local_10 = (int *)0x0;
      if (puVar6[3] == 0) goto LAB_005998a0;
      piVar12 = (int *)puVar6[4];
      goto LAB_00599888;
    }
    local_8 = local_8 + 1;
    local_10 = local_10 + -uVar11;
    piVar12 = param_3;
    piVar10 = param_3;
  } while (local_8 < 2);
  goto LAB_005998b6;
  while( true ) {
    local_10 = (int *)((int)local_10 + 1);
    piVar12 = piVar12 + 1;
    if (puVar6[3] <= local_10) break;
LAB_00599888:
    if (iVar13 == *piVar12) break;
  }
LAB_005998a0:
  piVar12 = *(int **)(puVar6[2] + (int)local_10 * 4);
  piVar10 = *(int **)(puVar4[2] + (uVar11 * local_8 + param_2) * 4);
LAB_005998b6:
  if (local_8 == 2) {
    return -0x7fffbffb;
  }
LAB_005998c0:
  if (((((int *)*param_3 == (int *)0xffffffff) || (piVar10 == (int *)*param_3)) &&
      (iVar13 = *(int *)(*(int *)(param_1 + 0x14) + (int)piVar12 * 4),
      (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar13 + 4) * 4) + 4) & 0x100) != 0))
     && (*(int *)(iVar13 + 8) == -1)) {
    if ((NAN(DAT_00c45c20) || NAN(*(double *)(iVar8 + 0x20))) ==
        (DAT_00c45c20 == *(double *)(iVar8 + 0x20))) {
      param_5 = param_7;
      if ((*param_7 != -1) &&
         (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_7 * 4) + 0x20) <=
          *(double *)(*(int *)(*(int *)(param_1 + 0x14) + (int)piVar12 * 4) + 0x20))) {
        return 0;
      }
    }
    else if ((*param_5 != -1) &&
            (dVar1 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_5 * 4) + 0x20),
            dVar2 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + (int)piVar12 * 4) + 0x20),
            dVar1 < dVar2 == (NAN(dVar1) || NAN(dVar2)))) {
      return 0;
    }
    *param_3 = (int)piVar10;
    *param_5 = (int)piVar12;
    return 0;
  }
  if ((((int *)*param_3 == (int *)0xffffffff) || (piVar12 == (int *)*param_3)) &&
     ((iVar13 = *(int *)(*(int *)(param_1 + 0x14) + (int)piVar10 * 4),
      (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar13 + 4) * 4) + 4) & 0x100) != 0 &&
      (*(int *)(iVar13 + 8) == -1)))) {
    if ((NAN(DAT_00c45c20) || NAN(*(double *)(iVar8 + 0x20))) ==
        (DAT_00c45c20 == *(double *)(iVar8 + 0x20))) {
      param_6 = param_4;
      if ((*param_4 != -1) &&
         (dVar1 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_4 * 4) + 0x20),
         dVar2 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + (int)piVar10 * 4) + 0x20),
         dVar1 < dVar2 == (NAN(dVar1) || NAN(dVar2)))) {
        return 0;
      }
    }
    else if ((*param_6 != -1) &&
            (*(double *)(*(int *)(*(int *)(param_1 + 0x14) + *param_6 * 4) + 0x20) <=
             *(double *)(*(int *)(*(int *)(param_1 + 0x14) + (int)piVar10 * 4) + 0x20))) {
      return 0;
    }
    *param_3 = (int)piVar12;
    *param_6 = (int)piVar10;
    return 0;
  }
  return -0x7fffbffb;
}



// --- FUN_00599a06 @ 00599a06 (117 bytes) ---

undefined4 __thiscall FUN_00599a06(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  param_3 = param_3 * 4;
  param_2 = param_2 * 4;
  if ((((*(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2) + 4) ==
         *(int *)(*(int *)(param_3 + *(int *)(param_1 + 0x14)) + 4)) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2) + 8) ==
        *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_3) + 8))) &&
      (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2) + 0xc) ==
       *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_3) + 0xc))) &&
     ((*(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2) + 0x14) ==
       *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_3) + 0x14) &&
      (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2) + 0x18) ==
       *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_3) + 0x18))))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_00599a7b @ 00599a7b (45 bytes) ---

undefined4 __thiscall FUN_00599a7b(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == param_3) ||
     ((*(uint *)(*(int *)(*(int *)(param_1 + 0x14) + param_3 * 4) + 0x40) &
      *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + param_2 * 4) + 0x40)) != 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_00599aa8 @ 00599aa8 (165 bytes) ---

undefined4 __thiscall FUN_00599aa8(int param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint local_8;
  
  uVar2 = param_2[1];
  uVar5 = *param_2 & 0xfffff;
  local_8 = 0;
  if (uVar2 / uVar5 != 0) {
    puVar1 = param_2 + 2;
    iVar3 = *(int *)(param_1 + 0x14);
    param_2 = (uint *)(*puVar1 + param_4 * 4);
    piVar6 = (int *)(*puVar1 + param_3 * 4);
    do {
      if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                               *(int *)(*(int *)(iVar3 + *piVar6 * 4) + 4) * 4) + 4) & 0x40) != 0)
          && ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                 *(int *)(*(int *)(iVar3 + *param_2 * 4) + 4) * 4) + 4) & 0x40) != 0
             )) && (iVar4 = FUN_00599a06(*piVar6,*param_2), iVar4 == 0)) {
        return 1;
      }
      local_8 = local_8 + 1;
      param_2 = (uint *)((int *)param_2 + uVar5);
      piVar6 = piVar6 + uVar5;
    } while (local_8 < uVar2 / uVar5);
  }
  return 0;
}



// --- FUN_00599b4d @ 00599b4d (1006 bytes) ---

undefined4 __thiscall FUN_00599b4d(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint local_30;
  int local_2c;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_10;
  uint local_8;
  
  uVar1 = param_2[3];
  uVar5 = param_2[1] / uVar1;
  iVar6 = FUN_00596cda();
  if (iVar6 == 0) {
    local_1c = 0;
    local_10 = uVar1;
    if (uVar1 != 0) {
      do {
        uVar7 = param_2[4];
        iVar6 = *(int *)(uVar7 + local_1c * 4);
        if ((iVar6 != -1) &&
           ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                               *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4) + 4) * 4) + 4
                      ) & 0x40) != 0)) {
          local_8 = 0;
          for (uVar8 = local_1c; uVar8 < uVar1; uVar8 = uVar8 + 1) {
            if ((*(int *)(uVar8 * 4 + uVar7) != -1) &&
               (iVar6 = FUN_00599a06(*(undefined4 *)(param_2[4] + local_1c * 4),
                                     *(undefined4 *)(param_2[4] + uVar8 * 4)), iVar6 != 0)) {
              local_8 = local_8 + 1;
            }
          }
          iVar6 = FUN_00597a33((*param_2 ^ local_8) & 0xfffff ^ *param_2,0xffffffff,0xffffffff);
          if (iVar6 == -1) {
            return 0x8007000e;
          }
          iVar6 = *(int *)(*(int *)(param_1 + 0x18) + iVar6 * 4);
          FUN_00596c4b(param_2);
          local_30 = *(uint *)(param_2[4] + local_1c * 4);
          local_8 = 0;
          for (uVar7 = local_1c; uVar7 < uVar1; uVar7 = uVar7 + 1) {
            iVar9 = *(int *)(param_2[4] + uVar7 * 4);
            if ((iVar9 != -1) && (iVar9 = FUN_00599a06(local_30,iVar9), iVar9 != 0)) {
              local_18 = 0;
              if (uVar5 != 0) {
                do {
                  iVar9 = param_2[3] * local_18;
                  iVar11 = *(int *)(iVar6 + 0xc) * local_18;
                  local_18 = local_18 + 1;
                  *(undefined4 *)(*(int *)(iVar6 + 8) + (iVar11 + local_8) * 4) =
                       *(undefined4 *)(param_2[2] + (iVar9 + uVar7) * 4);
                } while (local_18 < uVar5);
              }
              *(undefined4 *)(*(int *)(iVar6 + 0x10) + local_8 * 4) =
                   *(undefined4 *)(param_2[4] + uVar7 * 4);
              *(undefined4 *)(param_2[4] + uVar7 * 4) = 0xffffffff;
              local_10 = local_10 - 1;
              local_8 = local_8 + 1;
            }
          }
        }
        local_1c = local_1c + 1;
      } while (local_1c < uVar1);
    }
    local_2c = FUN_00596e9f();
    bVar3 = true;
    bVar4 = true;
    if ((local_2c == 0) && (local_20 = 0, uVar1 != 0)) {
      piVar10 = (int *)param_2[4];
      do {
        if ((*piVar10 != -1) &&
           ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                               *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar10 * 4) + 4) * 4)
                      + 5) & 0x10) != 0)) {
          local_2c = 1;
          break;
        }
        local_20 = local_20 + 1;
        piVar10 = piVar10 + 1;
      } while (local_20 < uVar1);
    }
joined_r0x00599d93:
    if (local_10 != 0) {
      if ((local_10 < 5) && (local_2c == 0)) {
        bVar3 = false;
        bVar4 = false;
      }
      local_8 = 0;
      local_18 = 0;
      if (uVar1 == 0) {
        return 0;
      }
      do {
        if (*(int *)(param_2[4] + local_18 * 4) != -1) {
          uVar7 = 0;
          local_1c = 0;
          do {
            if (3 < local_1c) break;
            uVar8 = param_2[4];
            if (((*(int *)(uVar8 + uVar7 * 4) != -1) &&
                ((!bVar3 ||
                 (iVar6 = FUN_00599a7b(*(undefined4 *)(uVar8 + local_18 * 4),
                                       *(undefined4 *)(uVar8 + uVar7 * 4)), iVar6 != 0)))) &&
               ((!bVar4 || (iVar6 = FUN_00599aa8(param_2,local_18,uVar7), iVar6 == 0)))) {
              local_1c = local_1c + 1;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
          if (local_8 < local_1c) {
            local_8 = local_1c;
            local_30 = local_18;
          }
        }
        local_18 = local_18 + 1;
      } while (local_18 < uVar1);
      if (local_8 == 0) {
        return 0;
      }
      iVar6 = FUN_00597a33((*param_2 ^ local_8) & 0xfffff ^ *param_2,0xffffffff,0xffffffff);
      if (iVar6 == -1) {
        return 0x8007000e;
      }
      iVar6 = *(int *)(*(int *)(param_1 + 0x18) + iVar6 * 4);
      FUN_00596c4b(param_2);
      uVar2 = *(undefined4 *)(param_2[4] + local_30 * 4);
      local_18 = 0;
      local_20 = 0;
      do {
        if (3 < local_18) break;
        iVar9 = *(int *)(param_2[4] + local_20 * 4);
        if (((iVar9 != -1) && ((!bVar3 || (iVar9 = FUN_00599a7b(uVar2,iVar9), iVar9 != 0)))) &&
           ((!bVar4 || (iVar9 = FUN_00599aa8(param_2,local_30,local_20), iVar9 == 0)))) {
          local_1c = 0;
          if (uVar5 != 0) {
            do {
              iVar9 = param_2[3] * local_1c;
              iVar11 = *(int *)(iVar6 + 0xc) * local_1c;
              local_1c = local_1c + 1;
              *(undefined4 *)(*(int *)(iVar6 + 8) + (iVar11 + local_18) * 4) =
                   *(undefined4 *)(param_2[2] + (iVar9 + local_20) * 4);
            } while (local_1c < uVar5);
          }
          *(undefined4 *)(*(int *)(iVar6 + 0x10) + local_18 * 4) =
               *(undefined4 *)(param_2[4] + local_20 * 4);
          *(undefined4 *)(param_2[4] + local_20 * 4) = 0xffffffff;
          local_10 = local_10 - 1;
          local_18 = local_18 + 1;
        }
        local_20 = local_20 + 1;
      } while (local_20 < uVar1);
      goto joined_r0x00599d93;
    }
  }
  else {
    local_1c = 0;
    if (uVar1 != 0) {
      do {
        iVar6 = FUN_00597a33(*param_2 & 0xfff00001 | 1,0xffffffff,0xffffffff);
        if (iVar6 == -1) {
          return 0x8007000e;
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0x18) + iVar6 * 4);
        FUN_00596c4b(param_2);
        uVar7 = 0;
        if (uVar5 != 0) {
          do {
            *(undefined4 *)(*(int *)(iVar6 + 8) + uVar7 * 4) =
                 *(undefined4 *)(param_2[2] + (param_2[3] * uVar7 + local_1c) * 4);
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar5);
        }
        iVar9 = local_1c * 4;
        local_1c = local_1c + 1;
        **(undefined4 **)(iVar6 + 0x10) = *(undefined4 *)(param_2[4] + iVar9);
      } while (local_1c < uVar1);
    }
  }
  return 0;
}



// --- FUN_00599f3b @ 00599f3b (1221 bytes) ---

undefined4 __thiscall FUN_00599f3b(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_8;
  
  puVar3 = param_2;
  uVar4 = *param_2 & 0xfffff;
  param_2 = (uint *)0x0;
  local_14 = uVar4;
  if (uVar4 != 0) {
    do {
      local_8 = 0;
      if (local_14 < 5) {
        local_8 = local_14;
      }
      else if (uVar4 != 0) {
        local_20 = 0;
        local_24 = uVar4 << 2;
        local_28 = 1;
        do {
          uVar9 = puVar3[2];
          if (*(int *)(uVar9 + local_20) != -1) {
            iVar5 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(uVar9 + local_20) * 4);
            iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(uVar9 + local_24) * 4);
            local_1c = 1;
            local_10 = local_24;
            for (uVar9 = local_28; uVar9 < uVar4; uVar9 = uVar9 + 1) {
              local_10 = local_10 + 4;
              if (*(int *)(puVar3[2] + local_10) != -1) {
                iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar3[2] + uVar9 * 4) * 4);
                iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar3[2] + local_10) * 4);
                if ((((((*(int *)(iVar5 + 4) == *(int *)(iVar1 + 4)) &&
                       (*(int *)(iVar5 + 8) == *(int *)(iVar1 + 8))) &&
                      (*(int *)(iVar5 + 0xc) == *(int *)(iVar1 + 0xc))) &&
                     ((*(int *)(iVar5 + 0x48) == *(int *)(iVar1 + 0x48) &&
                      (*(int *)(iVar7 + 4) == *(int *)(iVar2 + 4))))) &&
                    ((*(int *)(iVar7 + 8) == *(int *)(iVar2 + 8) &&
                     ((*(int *)(iVar7 + 0xc) == *(int *)(iVar2 + 0xc) &&
                      (*(int *)(iVar7 + 0x48) == *(int *)(iVar2 + 0x48))))))) &&
                   (local_1c = local_1c + 1, local_1c == 4)) break;
              }
            }
            if (local_8 < local_1c) {
              local_8 = local_1c;
              local_34 = *(int *)(iVar5 + 4);
              local_44 = *(int *)(iVar7 + 4);
              local_38 = *(int *)(iVar5 + 8);
              local_48 = *(int *)(iVar7 + 8);
              local_3c = *(int *)(iVar5 + 0xc);
              local_40 = *(int *)(iVar5 + 0x48);
              local_4c = *(int *)(iVar7 + 0xc);
              local_50 = *(int *)(iVar7 + 0x48);
            }
            if (local_8 == 4) break;
          }
          local_20 = local_20 + 4;
          local_24 = local_24 + 4;
          bVar8 = local_28 < uVar4;
          local_28 = local_28 + 1;
        } while (bVar8);
      }
      iVar5 = FUN_00597a33(local_8 & 0xfffff | 0x50000000,0xffffffff,0xffffffff);
      if (iVar5 == -1) {
        return 0x8007000e;
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0x18) + iVar5 * 4);
      FUN_00596c4b();
      local_28 = 0;
      local_20 = 0;
      if (uVar4 != 0) {
        local_10 = uVar4 << 2;
        local_24 = local_8 << 2;
        do {
          if (local_8 <= local_28) break;
          if (*(int *)(puVar3[2] + local_20 * 4) != -1) {
            iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar3[2] + local_20 * 4) * 4);
            iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar3[2] + local_10) * 4);
            if ((local_14 < 5) ||
               ((((local_34 == *(int *)(iVar7 + 4) && (local_38 == *(int *)(iVar7 + 8))) &&
                 (local_3c == *(int *)(iVar7 + 0xc))) &&
                (((local_40 == *(int *)(iVar7 + 0x48) && (local_44 == *(int *)(iVar1 + 4))) &&
                 ((local_48 == *(int *)(iVar1 + 8) &&
                  ((local_4c == *(int *)(iVar1 + 0xc) && (local_50 == *(int *)(iVar1 + 0x48)))))))))
               )) {
              *(undefined4 *)(*(int *)(iVar5 + 8) + local_28 * 4) =
                   *(undefined4 *)(puVar3[2] + local_20 * 4);
              *(undefined4 *)(local_24 + *(int *)(iVar5 + 8)) =
                   *(undefined4 *)(local_10 + puVar3[2]);
              *(undefined4 *)(puVar3[2] + local_20 * 4) = 0xffffffff;
              *(undefined4 *)(local_10 + puVar3[2]) = 0xffffffff;
              local_28 = local_28 + 1;
              local_24 = local_24 + 4;
            }
          }
          local_10 = local_10 + 4;
          local_20 = local_20 + 1;
        } while (local_20 < uVar4);
      }
      if (uVar4 < 5) {
        **(undefined4 **)(iVar5 + 0x10) = *(undefined4 *)puVar3[4];
      }
      else {
        uVar6 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0xffffffff,0xffffffff,0);
        **(undefined4 **)(iVar5 + 0x10) = uVar6;
        if (**(int **)(iVar5 + 0x10) == -1) {
          return 0x8007000e;
        }
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar5 + 0x10) * 4) + 0x14) =
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar3[4] * 4) + 0x14);
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar5 + 0x10) * 4) + 0x18) =
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar3[4] * 4) + 0x18);
      }
      local_14 = local_14 - local_8;
      param_2 = (uint *)((int)param_2 + 1);
    } while (local_14 != 0);
    if (1 < param_2) {
      iVar5 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),0xffffffff,0,0x3ff0000000000000);
      if (iVar5 == -1) {
        return 0x8007000e;
      }
      do {
        local_1c = *(int *)(param_1 + 0xc) - (int)param_2;
        local_18 = 0;
        if (param_2 != (uint *)0x0) {
          local_28 = 0;
          do {
            uVar4 = (int)param_2 - local_28;
            if (4 < (int)param_2 - local_28) {
              uVar4 = 4;
            }
            if (uVar4 == 1) {
              uVar9 = 0x10000001;
            }
            else if (uVar4 == 2) {
              uVar9 = 0x20400001;
            }
            else {
              uVar9 = uVar4 & 0xfffff | 0x50000000;
            }
            iVar7 = FUN_00597a33(uVar9,0xffffffff,0xffffffff);
            if (iVar7 == -1) {
              return 0x8007000e;
            }
            iVar7 = *(int *)(*(int *)(param_1 + 0x18) + iVar7 * 4);
            FUN_00596c4b();
            local_14 = 0;
            if (uVar4 != 0) {
              local_20 = uVar4 << 2;
              local_24 = local_1c << 2;
              do {
                *(undefined4 *)(*(int *)(iVar7 + 8) + local_14 * 4) =
                     **(undefined4 **)(*(int *)(local_24 + *(int *)(param_1 + 0x18)) + 0x10);
                if (2 < uVar4) {
                  *(int *)(local_20 + *(int *)(iVar7 + 8)) = iVar5;
                }
                local_24 = local_24 + 4;
                local_20 = local_20 + 4;
                local_14 = local_14 + 1;
              } while (local_14 < uVar4);
            }
            if (param_2 < 5) {
              **(undefined4 **)(iVar7 + 0x10) = *(undefined4 *)puVar3[4];
            }
            else {
              uVar6 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0xffffffff,0xffffffff,0);
              **(undefined4 **)(iVar7 + 0x10) = uVar6;
              if (**(int **)(iVar7 + 0x10) == -1) {
                return 0x8007000e;
              }
              *(undefined4 *)
               (*(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar7 + 0x10) * 4) + 0x14) =
                   *(undefined4 *)
                    (*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar3[4] * 4) + 0x14);
              *(undefined4 *)
               (*(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar7 + 0x10) * 4) + 0x18) =
                   *(undefined4 *)
                    (*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar3[4] * 4) + 0x18);
            }
            local_1c = local_1c + uVar4;
            local_28 = local_28 + 4;
            local_18 = local_18 + 1;
          } while (local_28 < param_2);
        }
        param_2 = (uint *)local_18;
      } while (1 < local_18);
    }
  }
  return 0;
}



// --- FUN_0059a400 @ 0059a400 (422 bytes) ---

int __thiscall FUN_0059a400(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *local_c;
  uint local_8;
  
  iVar3 = FUN_00597b2c(param_2);
  if (iVar3 == -1) {
    return -0x7ff8fff2;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x18) + iVar3 * 4);
  FUN_00596c4b();
  uVar1 = *(uint *)(param_2 + 0xc);
  local_8 = 0;
  if (uVar1 != 0) {
    local_c = *(undefined4 **)(param_2 + 0x10);
    uVar5 = *local_c;
    do {
      iVar4 = FUN_00599a06(uVar5,*local_c);
      if (iVar4 == 0) break;
      local_8 = local_8 + 1;
      local_c = local_c + 1;
    } while (local_8 < uVar1);
  }
  if (local_8 != uVar1) {
    iVar4 = FUN_00597a33(uVar1 & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
    if (iVar4 == -1) {
      return -0x7ff8fff2;
    }
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x18) + iVar4 * 4);
    FUN_00596c4b();
    local_8 = 0;
    if (*(int *)(iVar3 + 0xc) != 0) {
      do {
        iVar4 = local_8 * 4;
        *(undefined4 *)(iVar4 + puVar2[4]) = *(undefined4 *)(iVar4 + *(int *)(iVar3 + 0x10));
        uVar5 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0xffffffff,0xffffffff,0);
        *(undefined4 *)(iVar4 + puVar2[2]) = uVar5;
        *(undefined4 *)(iVar4 + *(int *)(iVar3 + 0x10)) = *(undefined4 *)(iVar4 + puVar2[2]);
        if (*(int *)(iVar4 + *(int *)(iVar3 + 0x10)) == -1) {
          return -0x7ff8fff2;
        }
        FUN_005975bb();
        *(undefined4 *)
         (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar4 + *(int *)(iVar3 + 0x10)) * 4) + 0x14)
             = *(undefined4 *)
                (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar4 + *(int *)(param_2 + 0x10)) * 4)
                + 0x14);
        local_8 = local_8 + 1;
        *(undefined4 *)
         (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar4 + *(int *)(iVar3 + 0x10)) * 4) + 0x18)
             = *(undefined4 *)
                (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar4 + *(int *)(param_2 + 0x10)) * 4)
                + 0x18);
        **(undefined4 **)(*(int *)(param_1 + 0x14) + *(int *)(iVar4 + *(int *)(iVar3 + 0x10)) * 4) =
             **(undefined4 **)
               (*(int *)(param_1 + 0x14) + *(int *)(iVar4 + *(int *)(param_2 + 0x10)) * 4);
      } while (local_8 < *(uint *)(iVar3 + 0xc));
    }
    iVar3 = FUN_00599b4d();
    if (iVar3 < 0) {
      return iVar3;
    }
    *puVar2 = 0;
  }
  return 0;
}



// --- FUN_0059a5a6 @ 0059a5a6 (229 bytes) ---

undefined4 __thiscall FUN_0059a5a6(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_14;
  uint local_c;
  int local_8;
  
  if ((*param_2 & 0xfff00000) != 0) {
    uVar2 = *param_2 & 0xfffff;
    local_14 = param_2[1] / uVar2;
    if (local_14 != 0) {
      local_8 = 0;
      do {
        iVar4 = local_8;
        local_c = uVar2;
        if (uVar2 != 0) {
          do {
            iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar4 + param_2[2]) * 4);
            if ((*(int *)(iVar3 + 0x48) != -1) && (*(int *)(iVar3 + 8) == -1)) {
              iVar1 = *(int *)(*(int *)(param_1 + 0x18) + *(int *)(iVar3 + 0x48) * 4);
              *(uint *)(iVar3 + 0x40) =
                   *(uint *)(iVar3 + 0x40) | 1 << ((byte)*(undefined4 *)(iVar1 + 0x24) & 0x1f);
              *(undefined4 *)(iVar1 + 0x28) = 1;
            }
            local_c = local_c - 1;
            iVar3 = local_8;
            uVar5 = uVar2;
            iVar4 = iVar4 + 4;
          } while (local_c != 0);
          do {
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar3 + param_2[2]) * 4);
            iVar1 = *(int *)(iVar4 + 0x48);
            if (((iVar1 != -1) && (*(int *)(iVar4 + 8) == -1)) &&
               (iVar4 = *(int *)(*(int *)(param_1 + 0x18) + iVar1 * 4), *(int *)(iVar4 + 0x28) != 0)
               ) {
              *(undefined4 *)(iVar4 + 0x28) = 0;
              *(uint *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + 1U & 0x1f;
            }
            uVar5 = uVar5 - 1;
            iVar3 = iVar3 + 4;
          } while (uVar5 != 0);
        }
        local_8 = local_8 + uVar2 * 4;
        local_14 = local_14 - 1;
      } while (local_14 != 0);
    }
  }
  return 0;
}



// --- FUN_0059a68b @ 0059a68b (755 bytes) ---

undefined4 __thiscall FUN_0059a68b(int param_1,uint param_2,int *param_3,uint param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int local_40 [4];
  int local_30 [4];
  int *local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int *local_c;
  uint local_8;
  
  local_14 = 0xffffffff;
  iVar6 = *(int *)(*(int *)(param_1 + 0x14) +
                  **(int **)(*(int *)(*(int *)(param_1 + 0x18) + param_2 * 4) + 0x10) * 4);
  local_1c = *(int *)(iVar6 + 0x14);
  iVar10 = *param_3;
  local_18 = *(int *)(iVar6 + 0x18);
  do {
    iVar6 = *(int *)(*(int *)(param_1 + 0x14) + iVar10 * 4);
    local_10 = iVar6;
    iVar2 = iVar6;
    if ((*(int *)(iVar6 + 0x10) == 0) &&
       ((*(uint *)(iVar6 + 0x48) == 0xffffffff || (*(uint *)(iVar6 + 0x48) < param_2)))) {
      iVar4 = local_1c;
      iVar7 = local_18;
      if (local_1c != -1) {
        do {
          if (iVar4 == *(int *)(iVar6 + 0x14)) break;
          iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
          iVar7 = *(int *)(iVar4 + 0x18);
          iVar4 = *(int *)(iVar4 + 0x14);
        } while (iVar4 != -1);
      }
      if ((iVar4 == *(int *)(iVar6 + 0x14)) && (iVar7 == *(int *)(iVar6 + 0x18))) {
        local_30[0] = iVar10;
        local_8 = 1;
        if (1 < param_4) {
          piVar8 = param_3 + 1;
          local_c = piVar8;
          local_20 = (int *)((int)local_30 - (int)param_3);
LAB_0059a73d:
          iVar10 = *piVar8;
          do {
            iVar7 = *(int *)(*(int *)(param_1 + 0x14) + iVar10 * 4);
            if ((*(uint *)(iVar7 + 0x10) == local_8) &&
               ((((*(uint *)(iVar7 + 0x48) == 0xffffffff || (*(uint *)(iVar7 + 0x48) < param_2)) &&
                 (*(int *)(iVar7 + 4) == *(int *)(iVar2 + 4))) &&
                ((*(int *)(iVar7 + 0xc) == *(int *)(iVar2 + 0xc) &&
                 (*(int *)(iVar7 + 8) == *(int *)(iVar2 + 8))))))) {
              iVar4 = local_18;
              iVar9 = local_1c;
              if (local_1c != -1) {
                do {
                  if (iVar9 == *(int *)(iVar7 + 0x14)) break;
                  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + iVar9 * 4);
                  iVar4 = *(int *)(iVar2 + 0x18);
                  iVar9 = *(int *)(iVar2 + 0x14);
                } while (iVar9 != -1);
              }
              iVar2 = iVar6;
              if ((iVar9 == *(int *)(iVar7 + 0x14)) && (iVar4 == *(int *)(iVar7 + 0x18)))
              goto LAB_0059a7ae;
            }
            iVar10 = *(int *)(iVar7 + 0x34);
            local_c = piVar8;
            if (iVar10 == *piVar8) break;
          } while( true );
        }
LAB_0059a7cf:
        if (local_8 == param_4) {
          uVar11 = 0;
          uVar5 = 0;
          if (param_4 != 0) {
            do {
              if (*(int *)(*(int *)(local_30[uVar5] * 4 + *(int *)(param_1 + 0x14)) + 0x48) != 0) {
                iVar6 = param_2 - *(int *)(*(int *)(local_30[uVar5] * 4 + *(int *)(param_1 + 0x14))
                                          + 0x48);
                uVar11 = uVar11 + iVar6 * iVar6;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < param_4);
          }
          if (uVar11 < local_14) {
            local_14 = uVar11;
            piVar8 = local_30;
            piVar12 = local_40;
            for (uVar5 = param_4; uVar5 != 0; uVar5 = uVar5 - 1) {
              *piVar12 = *piVar8;
              piVar8 = piVar8 + 1;
              piVar12 = piVar12 + 1;
            }
          }
        }
      }
    }
    iVar10 = *(int *)(iVar2 + 0x34);
    if (iVar10 == *param_3) {
      if (local_14 == 0xffffffff) {
        uVar5 = FUN_00597a33(param_4 & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
        if (uVar5 == 0xffffffff) {
          return 0x8007000e;
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0x18) + uVar5 * 4);
        local_14 = uVar5;
        FUN_00596c4b();
        local_8 = 0;
        if (param_4 != 0) {
          do {
            iVar10 = local_8 * 4;
            local_20 = param_3 + local_8;
            *(int *)(iVar10 + *(int *)(iVar6 + 8)) = *local_20;
            uVar3 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),*param_5,local_8,0);
            *(undefined4 *)(iVar10 + *(int *)(iVar6 + 0x10)) = uVar3;
            if (*(int *)(iVar10 + *(int *)(iVar6 + 0x10)) == -1) {
              return 0x8007000e;
            }
            *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                             *(int *)(iVar10 + *(int *)(iVar6 + 0x10)) * 4) + 0x18) = local_18;
            *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                             *(int *)(iVar10 + *(int *)(iVar6 + 0x10)) * 4) + 0x14) = local_1c;
            **(undefined4 **)
              (*(int *)(param_1 + 0x14) + *(int *)(iVar10 + *(int *)(iVar6 + 0x10)) * 4) =
                 **(undefined4 **)
                   (*(int *)(param_1 + 0x14) + *(int *)(iVar10 + *(int *)(iVar6 + 8)) * 4);
            local_8 = local_8 + 1;
            *(undefined4 *)
             (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar10 + *(int *)(iVar6 + 0x10)) * 4) +
             0x34) = *(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x14) +
                               *(int *)(iVar10 + *(int *)(iVar6 + 8)) * 4) + 0x34);
            *(undefined4 *)
             (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar10 + *(int *)(iVar6 + 8)) * 4) + 0x34
             ) = *(undefined4 *)(iVar10 + *(int *)(iVar6 + 0x10));
            *local_20 = *(int *)(iVar10 + *(int *)(iVar6 + 0x10));
            uVar5 = local_14;
          } while (local_8 < param_4);
        }
        for (; param_2 < uVar5; uVar5 = uVar5 - 1) {
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + uVar5 * 4);
          *puVar1 = puVar1[-1];
        }
        *(int *)(*(int *)(param_1 + 0x18) + uVar5 * 4) = iVar6;
        *param_5 = *param_5 + 1;
      }
      else {
        piVar8 = local_40;
        for (; param_4 != 0; param_4 = param_4 - 1) {
          *param_3 = *piVar8;
          piVar8 = piVar8 + 1;
          param_3 = param_3 + 1;
        }
      }
      return 0;
    }
  } while( true );
LAB_0059a7ae:
  uVar5 = local_8 + 1;
  local_8 = uVar5;
  *(int *)(((int)local_30 - (int)param_3) + (int)piVar8) = iVar10;
  piVar8 = piVar8 + 1;
  local_c = piVar8;
  if (param_4 <= uVar5) goto LAB_0059a7cf;
  goto LAB_0059a73d;
}



// --- FUN_0059a97e @ 0059a97e (178 bytes) ---

uint __fastcall FUN_0059a97e(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  uVar3 = 0;
  local_8 = 0;
  if ((*(uint *)(param_1 + 0x6c) & 0x4000000) == 0) {
    if (((*(uint *)(param_1 + 0x6c) & 0x8000000) != 0) &&
       (uVar2 = *(uint *)(param_1 + 0xc), uVar2 != 0)) {
      local_c = 1;
      do {
        if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x18) + uVar3 * 4) + 0x2c) & 1) != 0) &&
            (local_8 = local_8 + 1, local_c < uVar2)) &&
           (piVar1 = (int *)(*(int *)(param_1 + 0x18) + uVar3 * 4),
           *(int *)(*piVar1 + 0x2c) == *(int *)(piVar1[1] + 0x2c))) {
          uVar3 = uVar3 + 1;
          local_c = local_c + 1;
        }
        uVar3 = uVar3 + 1;
        local_c = local_c + 1;
      } while (uVar3 < uVar2);
    }
  }
  else {
    local_8 = 0;
    if (*(uint *)(param_1 + 0xc) != 0) {
      uVar3 = 1;
      local_8 = (uint)((*(byte *)(**(int **)(param_1 + 0x18) + 0x2c) & 1) == 0);
      if (1 < *(uint *)(param_1 + 0xc)) {
        do {
          if (((*(byte *)((*(int **)(param_1 + 0x18))[uVar3] + 0x2c) & 1) != 0) &&
             (piVar1 = (int *)(*(int *)(param_1 + 0x18) + uVar3 * 4),
             *(int *)(*piVar1 + 0x2c) != *(int *)(piVar1[-1] + 0x2c))) {
            local_8 = local_8 + 1;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(param_1 + 0xc));
      }
    }
  }
  return local_8;
}



