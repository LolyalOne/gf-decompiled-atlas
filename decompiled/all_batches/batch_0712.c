// === GrandFantasia.exe FULL DECOMPILE batch_0712.c (funcs 28441..28480 / 52225) ===

// --- FUN_00b24c60 @ 00b24c60 (15 bytes) ---

void FUN_00b24c60(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24c70 @ 00b24c70 (15 bytes) ---

void FUN_00b24c70(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24c80 @ 00b24c80 (15 bytes) ---

void FUN_00b24c80(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24c90 @ 00b24c90 (15 bytes) ---

void FUN_00b24c90(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24ca0 @ 00b24ca0 (15 bytes) ---

void FUN_00b24ca0(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24cb0 @ 00b24cb0 (15 bytes) ---

void FUN_00b24cb0(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24cc0 @ 00b24cc0 (15 bytes) ---

void FUN_00b24cc0(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24cd0 @ 00b24cd0 (15 bytes) ---

void FUN_00b24cd0(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24ce0 @ 00b24ce0 (15 bytes) ---

void FUN_00b24ce0(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24cf0 @ 00b24cf0 (15 bytes) ---

void FUN_00b24cf0(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24d00 @ 00b24d00 (116 bytes) ---

undefined4 * __fastcall FUN_00b24d00(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3208b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR___purecall_00cc1498;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_004096a0(&DAT_00c71c78,3);
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b24d80 @ 00b24d80 (157 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b24d80(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char local_24 [32];
  
  iVar2 = FUN_00b28e00(param_1);
  if (iVar2 != 0) {
    return (undefined *)(iVar2 + 8);
  }
  if ((_DAT_00d7c550 & 1) == 0) {
    _DAT_00d7c550 = _DAT_00d7c550 | 1;
    DAT_00d7c54c = 0xf;
    _DAT_00d7c548 = 0;
    DAT_00d7c538._0_1_ = 0;
    _atexit((_func_4879 *)&LAB_00c42d10);
  }
  FUN_00b281b0(local_24,"Null TextIndex:%ld",param_1);
  pcVar3 = local_24;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(local_24,(int)pcVar3 - (int)(local_24 + 1));
  return &DAT_00d7c534;
}



// --- FUN_00b24e20 @ 00b24e20 (137 bytes) ---

int FUN_00b24e20(int param_1,int param_2)

{
  LPCWSTR lpWideCharStr;
  int cbMultiByte;
  LPSTR lpMultiByteStr;
  undefined4 local_8;
  
  if (*(uint *)(param_2 + 0x18) < 8) {
    lpWideCharStr = (LPCWSTR)(param_2 + 4);
  }
  else {
    lpWideCharStr = *(LPCWSTR *)(param_2 + 4);
  }
  local_8 = (LPCWSTR)(param_2 + 4);
  cbMultiByte = WideCharToMultiByte(0,0,lpWideCharStr,*(int *)(param_2 + 0x14),(LPSTR)0x0,0,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  lpMultiByteStr = (LPSTR)(param_1 + 4);
  *lpMultiByteStr = '\0';
  FUN_0080f5c0(cbMultiByte,0);
  if (0xf < *(uint *)(param_1 + 0x18)) {
    lpMultiByteStr = *(LPSTR *)lpMultiByteStr;
  }
  if (7 < *(uint *)(param_2 + 0x18)) {
    local_8 = *(LPCWSTR *)local_8;
  }
  WideCharToMultiByte(0,0,local_8,*(int *)(param_2 + 0x14),lpMultiByteStr,cbMultiByte,(LPCSTR)0x0,
                      (LPBOOL)0x0);
  return param_1;
}



// --- FUN_00b24eb0 @ 00b24eb0 (133 bytes) ---

int FUN_00b24eb0(int param_1,int param_2)

{
  LPCSTR lpMultiByteStr;
  int cchWideChar;
  LPWSTR lpWideCharStr;
  undefined4 local_8;
  
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    lpMultiByteStr = (LPCSTR)(param_2 + 4);
  }
  else {
    lpMultiByteStr = *(LPCSTR *)(param_2 + 4);
  }
  local_8 = (LPCSTR)(param_2 + 4);
  cchWideChar = MultiByteToWideChar(0,0,lpMultiByteStr,*(int *)(param_2 + 0x14),(LPWSTR)0x0,0);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 7;
  lpWideCharStr = (LPWSTR)(param_1 + 4);
  *lpWideCharStr = L'\0';
  FUN_00b28c70(cchWideChar,0);
  if (7 < *(uint *)(param_1 + 0x18)) {
    lpWideCharStr = *(LPWSTR *)lpWideCharStr;
  }
  if (0xf < *(uint *)(param_2 + 0x18)) {
    local_8 = *(LPCSTR *)local_8;
  }
  MultiByteToWideChar(0,0,local_8,*(int *)(param_2 + 0x14),lpWideCharStr,cchWideChar);
  return param_1;
}



// --- FUN_00b24f40 @ 00b24f40 (3451 bytes) ---

undefined4 FUN_00b24f40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  uint in_stack_00000020;
  undefined1 local_154 [4];
  undefined4 ***local_150 [4];
  undefined4 local_140;
  uint local_13c;
  undefined4 local_134;
  int local_124;
  uint local_120;
  undefined4 local_118;
  int local_108;
  uint local_104;
  int local_100;
  undefined1 local_fc [4];
  uint local_f8;
  undefined4 local_e8;
  uint local_e4;
  undefined1 local_e0 [4];
  uint local_dc;
  undefined4 local_cc;
  uint local_c8;
  undefined1 local_c4 [4];
  undefined4 ***local_c0 [4];
  uint local_b0;
  uint local_ac;
  undefined1 local_a8 [4];
  undefined4 local_a4;
  int local_94;
  uint local_90;
  uint local_8c;
  undefined1 local_88 [4];
  uint local_84;
  undefined4 local_74;
  uint local_70;
  undefined1 local_6c [4];
  undefined4 local_68;
  int local_58;
  uint local_54;
  int local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3221f;
  local_10 = ExceptionList;
  local_100 = 0;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00b24eb0(local_c4,&param_2);
  local_8._0_1_ = 1;
  local_104 = 7;
  local_108 = 0;
  local_118 = (undefined4 *)((uint)local_118._2_2_ << 0x10);
  FUN_00b29530(L"|TextIndex:",0xb);
  local_8._0_1_ = 2;
  local_120 = 7;
  local_124 = 0;
  local_134 = (undefined4 *)((uint)local_134._2_2_ << 0x10);
  FUN_00b29530(L" Param:",7);
  local_8._0_1_ = 3;
  local_54 = 7;
  local_58 = 0;
  local_68 = (uint)local_68._2_2_ << 0x10;
  FUN_00b29530(&DAT_00c8af38,0);
  local_8._0_1_ = 4;
  local_90 = 7;
  local_94 = 0;
  local_a4 = (uint)local_a4._2_2_ << 0x10;
  FUN_00b29530(&DAT_00c8af38,0);
  while( true ) {
    local_8._0_1_ = 5;
    puVar6 = local_118;
    if (local_104 < 8) {
      puVar6 = &local_118;
    }
    iVar3 = FUN_00b28390(puVar6,0xffffffff,local_108);
    local_50 = iVar3;
    if (iVar3 == -1) break;
    local_14 = 0x7c;
    local_8c = FUN_00b282c0(&local_14,iVar3 + 1,1);
    if (local_8c == 0xffffffff) break;
    uVar4 = FUN_00b298f0(local_30,iVar3,local_8c - iVar3);
    local_8._0_1_ = 6;
    FUN_00b29420(uVar4,0,0xffffffff);
    uVar10 = local_120;
    iVar3 = local_124;
    local_8._0_1_ = 5;
    if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    puVar6 = local_134;
    if (local_120 < 8) {
      puVar6 = &local_134;
    }
    iVar5 = FUN_00b282c0(puVar6,0,local_124);
    if (iVar5 != -1) {
      puVar6 = local_134;
      if (uVar10 < 8) {
        puVar6 = &local_134;
      }
      iVar5 = FUN_00b282c0(puVar6,0,iVar3);
      uVar4 = FUN_00b298f0(local_30,iVar3 + iVar5,0xffffffff);
      local_8._0_1_ = 7;
      FUN_00b29420(uVar4,0,0xffffffff);
      local_8._0_1_ = 5;
      if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
    }
    iVar3 = 0;
    uVar10 = local_108 + local_50;
    local_14 = 0;
    if (uVar10 < local_8c) {
      do {
        iVar3 = local_14;
        if (local_b0 <= uVar10) {
          FUN_004f9494();
        }
        ppppuVar8 = (undefined4 ****)local_c0[0];
        if (local_ac < 8) {
          ppppuVar8 = local_c0;
        }
        if (*(ushort *)((int)ppppuVar8 + uVar10 * 2) < 0x30) break;
        if (local_b0 <= uVar10) {
          FUN_004f9494();
        }
        ppppuVar8 = (undefined4 ****)local_c0[0];
        if (local_ac < 8) {
          ppppuVar8 = local_c0;
        }
        if (0x39 < *(ushort *)((int)ppppuVar8 + uVar10 * 2)) break;
        iVar3 = iVar3 + 1;
        uVar10 = uVar10 + 1;
        local_14 = iVar3;
      } while (uVar10 < local_8c);
    }
    iVar3 = FUN_00b298f0(local_30,local_108 + local_50,iVar3);
    piVar2 = DAT_00d7c4e4;
    local_8._0_1_ = 8;
    if (*(uint *)(iVar3 + 0x18) < 8) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    uVar4 = thunk_FUN_00bb77e0(iVar3);
    iVar3 = (**(code **)(*piVar2 + 0x38))(uVar4);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar11 = (char *)(iVar3 + 4);
    }
    else {
      pcVar11 = *(char **)(iVar3 + 4);
    }
    local_c8 = 0xf;
    local_cc = 0;
    local_dc = local_dc & 0xffffff00;
    pcVar7 = pcVar11;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar11,(int)pcVar7 - (int)(pcVar11 + 1));
    local_8._0_1_ = 9;
    uVar4 = FUN_00b24eb0(local_4c,local_e0);
    local_8._0_1_ = 10;
    FUN_00b29420(uVar4,0,0xffffffff);
    if (7 < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    local_34 = 7;
    local_38 = 0;
    local_48 = local_48 & 0xffff0000;
    if (0xf < local_c8) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_dc);
    }
    local_c8 = 0xf;
    local_cc = 0;
    local_dc = local_dc & 0xffffff00;
    local_8._0_1_ = 5;
    if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    if (local_94 == 0) {
      iVar3 = FUN_00b298f0(local_30,local_108 + local_50,local_14);
      if (*(uint *)(iVar3 + 0x18) < 8) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      uVar4 = thunk_FUN_00bb77e0(iVar3);
      if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      FUN_00b481e0("Invalid TextIndex. [TID:%d]",uVar4);
    }
    if (local_58 != 0) {
      FUN_00b24e20(local_e0,local_a8);
      local_8._0_1_ = 0xb;
      iVar3 = FUN_00b282c0(&DAT_00cc1690,0,3);
      if ((iVar3 != -1) || (iVar3 = FUN_00b282c0(&DAT_00cc1688,0,3), iVar3 != -1)) {
        local_70 = 7;
        local_74 = 0;
        local_84 = local_84 & 0xffff0000;
        local_e4 = 7;
        local_e8 = 0;
        local_f8 = local_f8 & 0xffff0000;
        local_8._0_1_ = 0xd;
        local_14 = 0x2c;
        iVar3 = FUN_00b282c0(&local_14,0,1);
        if (iVar3 != -1) {
          uVar4 = FUN_00b298f0(local_30,0,iVar3);
          local_8._0_1_ = 0xe;
          FUN_00b29420(uVar4,0,0xffffffff);
          local_8._0_1_ = 0xd;
          if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_2c);
          }
          iVar5 = iVar3 + 1;
          local_14 = 0x2c;
          local_14 = FUN_00b282c0(&local_14,iVar5,1);
          if (local_14 == -1) {
            uVar4 = FUN_00b298f0(local_30,iVar5,0xffffffff);
            local_8._0_1_ = 0x11;
            FUN_00b29420(uVar4,0,0xffffffff);
            local_8._0_1_ = 0xd;
            if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_2c);
            }
            FUN_00b29530(&DAT_00c8af38,0);
          }
          else {
            uVar4 = FUN_00b298f0(local_30,iVar5,(local_14 - iVar3) + -1);
            local_8._0_1_ = 0xf;
            FUN_00b29420(uVar4,0,0xffffffff);
            local_8._0_1_ = 0xd;
            if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_2c);
            }
            uVar4 = FUN_00b298f0(local_30,local_14 + 1,0xffffffff);
            local_8._0_1_ = 0x10;
            FUN_00b29420(uVar4,0,0xffffffff);
            local_8._0_1_ = 0xd;
            if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_2c);
            }
          }
          local_34 = 0xf;
          local_38 = 0;
          local_48 = local_48 & 0xffffff00;
          FUN_004096a0(&DAT_00c93ea4,3);
          local_8._0_1_ = 0x12;
          uVar4 = FUN_00b24e20(local_30,local_88);
          local_8._0_1_ = 0x13;
          FUN_004fef10(local_e0,local_4c,uVar4);
          if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_2c);
          }
          local_18 = 0xf;
          local_1c = 0;
          local_2c = local_2c & 0xffffff00;
          local_8._0_1_ = 0xd;
          if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_48);
          }
          local_34 = 0xf;
          local_38 = 0;
          local_48 = local_48 & 0xffffff00;
          FUN_004096a0(&DAT_00c93ea0,3);
          local_8._0_1_ = 0x14;
          uVar4 = FUN_00b24e20(local_30,local_88);
          local_8._0_1_ = 0x15;
          FUN_004fef10(local_e0,local_4c,uVar4);
          if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_2c);
          }
          local_18 = 0xf;
          local_1c = 0;
          local_2c = local_2c & 0xffffff00;
          local_8._0_1_ = 0xd;
          if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_48);
          }
          local_34 = 0xf;
          local_38 = 0;
          local_48 = local_48 & 0xffffff00;
          FUN_004096a0(&DAT_00cc1684,3);
          local_8._0_1_ = 0x16;
          uVar4 = FUN_00b24e20(local_30,local_fc);
          local_8._0_1_ = 0x17;
          FUN_004fef10(local_e0,local_4c,uVar4);
          if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_2c);
          }
          local_18 = 0xf;
          local_1c = 0;
          local_2c = local_2c & 0xffffff00;
          if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_48);
          }
          if (7 < local_e4) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_f8);
          }
        }
        local_e4 = 7;
        local_e8 = 0;
        local_f8 = local_f8 & 0xffff0000;
        local_8._0_1_ = 0xb;
        if (7 < local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_84);
        }
      }
      iVar3 = FUN_00b282c0(&DAT_00cc167c,0,3);
      if (iVar3 != -1) {
        local_70 = 7;
        local_74 = 0;
        local_84 = local_84 & 0xffff0000;
        local_8._0_1_ = 0x18;
        local_14 = 0x2c;
        iVar3 = FUN_00b282c0(&local_14,0,1);
        if (iVar3 == -1) {
          FUN_00b29420(local_6c,0,0xffffffff);
          FUN_00b29530(&DAT_00c8af38,0);
        }
        else {
          uVar4 = FUN_00b298f0(local_30,0,iVar3);
          local_8._0_1_ = 0x19;
          FUN_00b29420(uVar4,0,0xffffffff);
          local_8._0_1_ = 0x18;
          if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_2c);
          }
          uVar4 = FUN_00b298f0(local_30,iVar3 + 1,0xffffffff);
          local_8._0_1_ = 0x1a;
          FUN_00b29420(uVar4,0,0xffffffff);
          local_8._0_1_ = 0x18;
          if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_2c);
          }
        }
        local_34 = 0xf;
        local_38 = 0;
        local_48 = local_48 & 0xffffff00;
        FUN_004096a0(&DAT_00cc1678,3);
        local_8._0_1_ = 0x1b;
        uVar4 = FUN_00b24e20(local_30,local_88);
        local_8._0_1_ = 0x1c;
        FUN_004fef10(local_e0,local_4c,uVar4);
        if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_2c);
        }
        local_18 = 0xf;
        local_1c = 0;
        local_2c = local_2c & 0xffffff00;
        if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_48);
        }
        local_8._0_1_ = 0xb;
        if (7 < local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_84);
        }
      }
      iVar3 = FUN_00b282c0(L"%d1%",0,4);
      if ((iVar3 != -1) || (iVar3 = FUN_00b282c0(L"%d2%",0,4), iVar3 != -1)) {
        local_70 = 7;
        local_74 = 0;
        local_84 = local_84 & 0xffff0000;
        local_e4 = 7;
        local_e8 = 0;
        local_f8 = local_f8 & 0xffff0000;
        local_8._0_1_ = 0x1e;
        local_14 = 0x2c;
        iVar3 = FUN_00b282c0(&local_14,0,1);
        if (iVar3 != -1) {
          uVar4 = FUN_00b298f0(local_30,0,iVar3);
          local_8._0_1_ = 0x1f;
          FUN_00b29420(uVar4,0,0xffffffff);
          local_8._0_1_ = 0x1e;
          if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_2c);
          }
          local_100 = iVar3 + 1;
          local_14 = 0x2c;
          iVar5 = FUN_00b282c0(&local_14,local_100,1);
          if (iVar5 != -1) {
            uVar4 = FUN_00b298f0(local_30,local_100,(iVar5 - iVar3) + -1);
            local_8._0_1_ = 0x20;
            FUN_00b29420(uVar4,0,0xffffffff);
            local_8._0_1_ = 0x1e;
            if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_2c);
            }
            uVar4 = FUN_00b298f0(local_30,iVar5 + 1,0xffffffff);
            local_8._0_1_ = 0x21;
            FUN_00b29420(uVar4,0,0xffffffff);
            local_8._0_1_ = 0x1e;
            if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_2c);
            }
          }
          local_34 = 0xf;
          local_38 = 0;
          local_48 = local_48 & 0xffffff00;
          FUN_004096a0(&DAT_00cc1658,4);
          local_8._0_1_ = 0x22;
          uVar4 = FUN_00b24e20(local_30,local_88);
          local_8._0_1_ = 0x23;
          FUN_004fef10(local_e0,local_4c,uVar4);
          if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_2c);
          }
          local_18 = 0xf;
          local_1c = 0;
          local_2c = local_2c & 0xffffff00;
          local_8._0_1_ = 0x1e;
          if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_48);
          }
          local_34 = 0xf;
          local_38 = 0;
          local_48 = local_48 & 0xffffff00;
          FUN_004096a0(&DAT_00cc1650,4);
          local_8._0_1_ = 0x24;
          uVar4 = FUN_00b24e20(local_30,local_fc);
          local_8._0_1_ = 0x25;
          FUN_004fef10(local_e0,local_4c,uVar4);
          if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_2c);
          }
          local_18 = 0xf;
          local_1c = 0;
          local_2c = local_2c & 0xffffff00;
          if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_48);
          }
          if (7 < local_e4) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_f8);
          }
        }
        local_e4 = 7;
        local_e8 = 0;
        local_f8 = local_f8 & 0xffff0000;
        local_8._0_1_ = 0xb;
        if (7 < local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_84);
        }
      }
      FUN_00b24e20(local_154,local_6c);
      local_8._0_1_ = 0x26;
      ppppuVar8 = (undefined4 ****)local_150[0];
      if (local_13c < 0x10) {
        ppppuVar8 = local_150;
      }
      FUN_004ff500(local_e0,&DAT_00c4f13c,ppppuVar8);
      uVar4 = FUN_00b24eb0(local_30,local_e0);
      local_8._0_1_ = 0x27;
      FUN_00b29420(uVar4,0,0xffffffff);
      if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      if (0xf < local_13c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_150[0]);
      }
      local_13c = 0xf;
      local_140 = 0;
      local_150[0] = (undefined4 ***)((uint)local_150[0] & 0xffffff00);
      local_8._0_1_ = 5;
      if (0xf < local_c8) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_dc);
      }
    }
    uVar4 = FUN_00b298f0(local_154,local_8c + 1,0xffffffff);
    local_8._0_1_ = 0x28;
    uVar9 = FUN_00b298f0(local_88,0,local_50);
    local_8._0_1_ = 0x29;
    uVar9 = FUN_00b29c70(local_4c,uVar9,local_a8);
    local_8._0_1_ = 0x2a;
    uVar4 = FUN_00b29c70(local_30,uVar9,uVar4);
    local_8._0_1_ = 0x2b;
    FUN_00b29420(uVar4,0,0xffffffff);
    if (7 < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    local_18 = 7;
    local_1c = 0;
    local_2c = local_2c & 0xffff0000;
    if (7 < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    local_34 = 7;
    local_38 = 0;
    local_48 = local_48 & 0xffff0000;
    if (7 < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_84);
    }
    local_70 = 7;
    local_74 = 0;
    local_84 = local_84 & 0xffff0000;
    local_8._0_1_ = 5;
    if (7 < local_13c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_150[0]);
    }
  }
  FUN_00b24e20(param_1,local_c4);
  if (7 < local_90) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_a4);
  }
  local_90 = 7;
  local_94 = 0;
  local_a4 = local_a4 & 0xffff0000;
  if (7 < local_54) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68);
  }
  local_54 = 7;
  local_58 = 0;
  local_68 = local_68 & 0xffff0000;
  if (7 < local_120) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_134);
  }
  local_120 = 7;
  local_124 = 0;
  local_134 = (undefined4 *)((uint)local_134 & 0xffff0000);
  if (local_104 < 8) {
    local_104 = 7;
    local_108 = 0;
    local_118 = (undefined4 *)((uint)local_118 & 0xffff0000);
    if (7 < local_ac) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_c0[0]);
    }
    local_ac = 7;
    local_b0 = 0;
    local_c0[0] = (undefined4 ***)((uint)local_c0[0] & 0xffff0000);
    if (in_stack_00000020 < 0x10) {
      ExceptionList = local_10;
      return param_1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_118);
}



// --- FUN_00b25d50 @ 00b25d50 (525 bytes) ---

void __fastcall FUN_00b25d50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_38 [8];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_28 = param_1 + 0x624;
  local_24 = **(int **)(param_1 + 0x628);
  local_10 = param_1;
  do {
    iVar2 = local_24;
    iVar1 = local_28;
    iVar3 = *(int *)(local_10 + 0x628);
    if ((local_28 == 0) || (local_28 != local_10 + 0x624)) {
      FUN_004dd294();
    }
    if (iVar2 == iVar3) {
      return;
    }
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    local_18 = **(undefined4 **)(iVar2 + 0x10);
    puVar5 = *(undefined4 **)(iVar2 + 0x10) + 0x35;
    local_8 = 0;
    local_1c = puVar5;
    iVar3 = FUN_0087cb90();
    if (iVar3 != 0) {
      do {
        local_20 = local_8 << 4;
        local_c = 0;
        while( true ) {
          uVar4 = local_c;
          iVar3 = local_20;
          if ((puVar5[1] == 0) || ((uint)((int)(puVar5[2] - puVar5[1]) >> 4) <= local_8)) {
            FUN_004dd294();
          }
          iVar1 = puVar5[1];
          iVar2 = *(int *)(iVar3 + 4 + iVar1);
          if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8 + iVar1) - iVar2 >> 2) <= uVar4)) break;
          if ((iVar1 == 0) || ((uint)(puVar5[2] - iVar1 >> 4) <= local_8)) {
            FUN_004dd294();
          }
          iVar1 = *(int *)(puVar5[1] + 4 + iVar3);
          iVar3 = puVar5[1] + iVar3;
          if ((iVar1 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar1 >> 2) <= uVar4)) {
            FUN_004dd294();
          }
          iVar2 = local_10;
          local_14 = *(undefined4 *)(*(int *)(iVar3 + 4) + uVar4 * 4);
          iVar6 = local_10 + 0x5a8;
          FUN_00b4c080(&local_30,&local_14);
          iVar1 = local_30;
          iVar3 = *(int *)(iVar2 + 0x5ac);
          if ((local_30 == 0) || (local_30 != iVar6)) {
            FUN_004dd294();
          }
          iVar2 = local_2c;
          if (local_2c == iVar3) {
            iVar3 = *(int *)(local_10 + 0x5b4);
          }
          else {
            if (iVar1 == 0) {
              FUN_004dd294();
            }
            if (iVar2 == *(int *)(iVar1 + 4)) {
              FUN_004dd294();
            }
            iVar3 = *(int *)(iVar2 + 0x10);
          }
          if (iVar3 == 0) {
LAB_00b25f16:
            local_c = local_c + 1;
            puVar5 = local_1c;
          }
          else {
            local_14 = local_18;
            uVar4 = *(uint *)(iVar3 + 500);
            if ((uVar4 == 0) ||
               ((uint)((int)(*(int *)(iVar3 + 0x1fc) - uVar4) >> 2) <=
                (uint)((int)(*(int *)(iVar3 + 0x1f8) - uVar4) >> 2))) {
              uVar7 = *(uint *)(iVar3 + 0x1f8);
              if (uVar7 < uVar4) {
                FUN_004dd294();
              }
              FUN_00746220(local_38,iVar3 + 0x1f0,uVar7,&local_14);
              goto LAB_00b25f16;
            }
            puVar5 = *(undefined4 **)(iVar3 + 0x1f8);
            *puVar5 = local_18;
            local_c = local_c + 1;
            *(undefined4 **)(iVar3 + 0x1f8) = puVar5 + 1;
            puVar5 = local_1c;
          }
        }
        uVar7 = local_8 + 1;
        local_8 = uVar7;
        uVar4 = FUN_0087cb90();
      } while (uVar7 < uVar4);
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00b25f60 @ 00b25f60 (352 bytes) ---

undefined4 __fastcall FUN_00b25f60(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 local_2c [4];
  undefined4 *local_28;
  undefined1 local_20 [8];
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c32231;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00802010(param_1 + 0xb40);
  piVar2 = (int *)FUN_00b4c080(local_20,&stack0x00000004);
  puVar3 = (undefined1 *)*piVar2;
  puVar4 = (undefined4 *)piVar2[1];
  local_14 = local_28;
  if ((puVar3 == (undefined1 *)0x0) || (puVar3 != local_2c)) {
    FUN_004dd294();
  }
  if (puVar4 == local_14) {
    FUN_00b4c080(&local_18,&stack0x00000004);
    puVar4 = *(undefined4 **)(param_1 + 0xb60);
    if ((local_18 == 0) || (local_18 != param_1 + 0xb5c)) {
      FUN_004dd294();
    }
    puVar1 = local_14;
    if (local_14 == puVar4) {
      local_8 = 0xffffffff;
      FUN_00b2a000(local_20,local_2c,*local_28,local_2c,local_28);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    if (local_18 == 0) {
      FUN_004dd294();
    }
    if (puVar1 == *(undefined4 **)(local_18 + 4)) {
      FUN_004dd294();
    }
    piVar2 = (int *)FUN_00b4c080(&local_18,puVar1 + 4);
    puVar1 = local_28;
    puVar3 = (undefined1 *)*piVar2;
    puVar4 = (undefined4 *)piVar2[1];
    if ((puVar3 == (undefined1 *)0x0) || (puVar3 != local_2c)) {
      FUN_004dd294();
    }
    if (puVar4 == puVar1) {
      local_8 = 0xffffffff;
      FUN_00b3baa0();
      ExceptionList = local_10;
      return 0;
    }
  }
  if (puVar3 == (undefined1 *)0x0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(puVar3 + 4)) {
    FUN_004dd294();
  }
  local_8 = 0xffffffff;
  FUN_00b2a000(local_20,local_2c,*local_28,local_2c,local_28);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_00b260f0 @ 00b260f0 (1030 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00b260f0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint local_c;
  
  iVar1 = *(int *)param_1[0x16b];
  do {
    while( true ) {
      iVar2 = param_1[0x16b];
      if (param_1 == (int *)0xfffffa58) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) {
        FUN_00b25d50();
        iVar1 = *(int *)param_1[0x16b];
        while( true ) {
          iVar2 = param_1[0x16b];
          if (param_1 == (int *)0xfffffa58) {
            FUN_004dd294();
          }
          if (iVar1 == iVar2) break;
          if (param_1 == (int *)0xfffffa58) {
            FUN_004dd294();
          }
          if (iVar1 == param_1[0x16b]) {
            FUN_004dd294();
          }
          uVar11 = FUN_00b58080(**(undefined4 **)(iVar1 + 0x10));
          if (iVar1 == param_1[0x16b]) {
            FUN_004dd294();
          }
          *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x208) = uVar11;
          FUN_00b36cd0();
        }
        return;
      }
      if (param_1 == (int *)0xfffffa58) {
        FUN_004dd294();
      }
      if (iVar1 == param_1[0x16b]) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar1 + 0x10);
      if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x184) != 0)) &&
          (iVar9 = (**(code **)(*param_1 + 0x34))(*(int *)(iVar2 + 0x184)), iVar9 != 0)) &&
         ((piVar3 = *(int **)(iVar9 + 0x70), piVar3 != (int *)0x0 &&
          ((int)*(int **)(iVar9 + 0x74) - (int)piVar3 >> 2 != 0)))) break;
LAB_00b2646d:
      FUN_00b36cd0();
    }
    if (*(int **)(iVar9 + 0x74) < piVar3) {
      FUN_004dd294();
    }
    if (*(int **)(iVar9 + 0x74) <= piVar3) {
      FUN_004dd294();
    }
    puVar4 = (uint *)*piVar3;
    if (puVar4 == (uint *)0x0) goto LAB_00b2646d;
    uVar13 = *puVar4;
    if (uVar13 < 0x1772) {
      if (uVar13 == 0x1771) goto switchD_00b26228_caseD_1389;
      if (0xb74 < uVar13) {
        switch(uVar13) {
        case 0x1389:
        case 0x138a:
        case 0x138b:
        case 0x138c:
        case 0x1393:
        case 0x1394:
        case 0x1395:
        case 0x1396:
        case 0x139d:
        case 0x139e:
        case 0x139f:
          goto switchD_00b26228_caseD_1389;
        default:
          goto switchD_00b26228_caseD_138d;
        case 0x13a1:
          goto switchD_00b26228_caseD_13a1;
        }
      }
      if (uVar13 < 0xb73) {
        if (uVar13 < 0xb57) {
          if (((uVar13 == 0xb56) || (uVar13 == 0x411)) || (uVar13 == 0x76d))
          goto switchD_00b26228_caseD_1389;
        }
        else if (uVar13 == 0xb5f) goto switchD_00b26228_caseD_1389;
switchD_00b26228_caseD_138d:
        if ((9000 < uVar13) && (uVar13 < 10000)) {
          *(uint *)(iVar2 + 0xa4) = uVar13;
        }
        goto LAB_00b2646d;
      }
switchD_00b26228_caseD_13a1:
      *(undefined1 *)(iVar2 + 0x205) = 1;
      FUN_00b36cd0();
    }
    else {
      if (0x233e < uVar13) {
        if (1 < uVar13 - 0x2454) goto switchD_00b26228_caseD_138d;
        goto LAB_00b2646d;
      }
      if (uVar13 == 0x233e) {
switchD_00b26228_caseD_1389:
        *(undefined1 *)(iVar2 + 0x204) = 1;
        FUN_00b36cd0();
      }
      else {
        switch(uVar13) {
        case 0x1f41:
          uVar5 = FUN_004dcc30();
          *(undefined1 *)(iVar2 + 0x1ec) = uVar5;
          *(undefined4 *)(iVar2 + 0xa4) = 0x1f41;
          goto switchD_00b26228_caseD_1389;
        case 0x1f42:
          uVar5 = FUN_004dcc30();
          *(undefined1 *)(iVar2 + 0x1ec) = uVar5;
          *(undefined4 *)(iVar2 + 0xa4) = 0x1f42;
          *(undefined1 *)(iVar2 + 0x204) = 1;
          uVar6 = FUN_004dcc30();
          *(undefined2 *)(iVar2 + 0x1ee) = uVar6;
          FUN_00b36cd0();
          break;
        case 0x1f43:
          uVar5 = FUN_004dcc30();
          *(undefined1 *)(iVar2 + 0x1ec) = uVar5;
          *(undefined4 *)(iVar2 + 0xa4) = 0x1f43;
          *(undefined1 *)(iVar2 + 0x204) = 1;
          FUN_00b36cd0();
          break;
        case 0x1f44:
          uVar5 = FUN_004dcc30();
          *(undefined1 *)(iVar2 + 0x1ec) = uVar5;
          *(undefined4 *)(iVar2 + 0xa4) = 0x1f44;
          *(undefined1 *)(iVar2 + 0x204) = 1;
          FUN_00b36cd0();
          break;
        case 0x1f45:
          sVar7 = FUN_004dcc30();
          sVar8 = FUN_004dcc30();
          if (sVar7 == 1) {
            local_c = 4;
          }
          else if (sVar7 == 2) {
            local_c = 5;
          }
          else {
            local_c = (sVar7 != 3) - 1 & 6;
          }
          if (sVar8 == 1) {
            uVar13 = 4;
          }
          else if (sVar8 == 2) {
            uVar13 = 5;
          }
          else {
            uVar13 = (sVar8 != 3) - 1 & 6;
          }
          if (NAN((float)puVar4[5]) == ((float)puVar4[5] == 0.0)) {
            uVar12 = 2;
          }
          else {
            uVar12 = 0;
          }
          if ((NAN(_DAT_00c46894) || NAN((float)puVar4[4])) == (_DAT_00c46894 == (float)puVar4[4]))
          {
            uVar10 = 0;
          }
          else {
            uVar10 = 4;
          }
          uVar10 = NAN((float)puVar4[4]) == ((float)puVar4[4] == 0.0) | uVar12 | uVar10;
          uVar11 = FUN_004dcc30(local_c,uVar13,uVar10);
          FUN_00b240a0(uVar11,local_c,uVar13,uVar10);
          *(undefined4 *)(iVar2 + 0xa4) = 0x1f45;
          *(undefined1 *)(iVar2 + 0x204) = 1;
          FUN_00b36cd0();
          break;
        case 0x1f46:
          uVar11 = FUN_004dcc30();
          *(undefined4 *)(iVar2 + 0x240) = uVar11;
          *(undefined4 *)(iVar2 + 0xa4) = 0x1f46;
          *(undefined1 *)(iVar2 + 0x204) = 1;
          FUN_00b36cd0();
          break;
        default:
          goto switchD_00b26228_caseD_138d;
        }
      }
    }
  } while( true );
}



// --- FUN_00b26550 @ 00b26550 (3952 bytes) ---

byte __thiscall FUN_00b26550(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  char cVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  undefined1 local_18 [12];
  undefined4 local_c;
  int local_8;
  
  FUN_00b481e0("------");
  FUN_00b481e0("Loading DB - Begin");
  *(undefined4 *)(param_1 + 0x3c) = 0;
  bVar1 = FUN_00b81370(param_2);
  if (param_3 != 1) {
    FUN_00b7fc20(param_2,".\\data\\Translate\\T_Class.ini");
  }
  bVar2 = FUN_00b801f0(param_2,".\\data\\db\\C_Berserker.ini",&DAT_00cc18f0);
  bVar2 = bVar1 & 1 & bVar2;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = param_1 + 0xa0;
    local_c = 0;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0xa0;
    local_c = 1;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0xa0;
    local_c = 2;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0xa0;
    local_c = 3;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0xa0;
    local_c = 0x11;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0xa0;
    local_c = 0x20;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0xa0;
    local_c = 0x28;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_2,".\\data\\db\\C_Paladin.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = param_1 + 0xdc;
    local_c = 4;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0xdc;
    local_c = 0x12;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0xdc;
    local_c = 0x21;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0xdc;
    local_c = 0x29;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_2,".\\data\\db\\C_Ranger.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = param_1 + 0x118;
    local_c = 5;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x118;
    local_c = 6;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x118;
    local_c = 7;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x118;
    local_c = 0x13;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x118;
    local_c = 0x22;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x118;
    local_c = 0x2a;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_2,".\\data\\db\\C_Assassin.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = param_1 + 0x154;
    local_c = 8;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x154;
    local_c = 0x14;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x154;
    local_c = 0x23;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x154;
    local_c = 0x2b;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_2,".\\data\\db\\C_Templar.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = param_1 + 400;
    local_c = 9;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 400;
    local_c = 10;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 400;
    local_c = 0xb;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 400;
    local_c = 0x15;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 400;
    local_c = 0x24;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 400;
    local_c = 0x2c;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_2,".\\data\\db\\C_Sage.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = param_1 + 0x1cc;
    local_c = 0xc;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x1cc;
    local_c = 0x16;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x1cc;
    local_c = 0x25;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x1cc;
    local_c = 0x2d;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_2,".\\data\\db\\C_Wizard.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = param_1 + 0x208;
    local_c = 0xd;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x208;
    local_c = 0xe;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x208;
    local_c = 0xf;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x208;
    local_c = 0x17;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x208;
    local_c = 0x26;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x208;
    local_c = 0x2e;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_2,".\\data\\db\\C_Necromancer.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = param_1 + 0x244;
    local_c = 0x10;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x244;
    local_c = 0x18;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x244;
    local_c = 0x27;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x244;
    local_c = 0x2f;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_2,".\\data\\db\\C_Assault.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = param_1 + 0x280;
    local_c = 0x19;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x280;
    local_c = 0x1a;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x280;
    local_c = 0x1b;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x280;
    local_c = 0x1d;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x280;
    local_c = 0x30;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x280;
    local_c = 0x32;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_2,".\\data\\db\\C_SpecialAgent.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = param_1 + 700;
    local_c = 0x1c;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 700;
    local_c = 0x1e;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 700;
    local_c = 0x31;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 700;
    local_c = 0x33;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_2,".\\data\\db\\C_SpaceTraveler.ini",&DAT_00cc18f0);
  bVar3 = FUN_00b801f0(param_2,".\\data\\db\\C_TimeTraveler.ini",&DAT_00cc18f0);
  bVar3 = bVar2 & bVar1 & bVar3;
  if (bVar3 != 0) {
    FUN_00b7fb30();
    FUN_00b7fb30();
    local_8 = param_1 + 0x2f8;
    local_c = 0x34;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x2f8;
    local_c = 0x35;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x2f8;
    local_c = 0x36;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x334;
    local_c = 0x37;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x2f8;
    local_c = 0x38;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x334;
    local_c = 0x39;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x2f8;
    local_c = 0x3a;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x334;
    local_c = 0x3b;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x2f8;
    local_c = 0x3c;
    FUN_00b57430(local_18,&local_c);
    local_8 = param_1 + 0x334;
    local_c = 0x3d;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b7f3e0(param_2);
  bVar2 = FUN_00b7dfd0(param_2);
  bVar4 = FUN_00b7d790(param_2);
  bVar5 = FUN_00b3e7e0(param_2,".\\data\\db\\C_Item.ini");
  bVar6 = FUN_00b3e7e0(param_2,".\\data\\db\\C_ItemMall.ini");
  FUN_00b7c9b0(param_2,".\\data\\db\\C_DropItem.ini");
  bVar7 = FUN_00b49080(param_2);
  bVar8 = FUN_00b7be10(param_2);
  bVar9 = FUN_00b582e0(param_2);
  FUN_00b58370();
  bVar10 = FUN_00b3c650(param_2);
  bVar11 = FUN_00b4e9c0(param_2);
  bVar12 = FUN_00b7a980(param_2);
  bVar13 = FUN_00b7a010(param_2);
  bVar14 = FUN_00b794f0(param_2);
  bVar15 = FUN_00b4b0b0(param_2);
  bVar16 = FUN_00b787f0(param_2);
  bVar17 = FUN_00b777b0(param_2);
  bVar18 = FUN_00b76320(param_2);
  bVar19 = FUN_00b39140();
  bVar20 = FUN_00b4bfd0();
  bVar21 = FUN_00b75c40(param_2);
  bVar22 = FUN_00b56630(0x3b6);
  bVar23 = FUN_00b75570(param_2);
  bVar24 = FUN_00b74f60(param_2);
  bVar25 = FUN_00b74e50(param_2);
  bVar26 = FUN_00b74560(param_2);
  bVar27 = FUN_00b47a70(param_2);
  bVar28 = FUN_00b48110(param_2);
  bVar29 = FUN_00b73c20(param_2);
  bVar30 = FUN_00b72e70(param_2);
  bVar31 = FUN_00b71a90(param_2);
  bVar32 = FUN_00b70850(param_2);
  bVar33 = FUN_00b6fa80(param_2);
  bVar34 = FUN_00b6ee30(param_2);
  bVar35 = FUN_00b6e630(param_2);
  bVar36 = FUN_00b45fc0(param_2);
  bVar37 = FUN_00b44920(param_2);
  bVar38 = FUN_00b6d670(param_2);
  bVar39 = FUN_00b6c6b0(param_2);
  bVar40 = FUN_00b6bb50(param_2);
  bVar41 = FUN_00b6b4e0(param_2);
  bVar42 = FUN_00b59a80(param_2);
  bVar43 = FUN_00b6a9e0(param_2);
  bVar44 = FUN_00b69a60(param_2);
  bVar45 = FUN_00b68fa0(param_2);
  bVar46 = FUN_00b52df0(param_2);
  bVar47 = FUN_00b688c0(param_2);
  bVar48 = FUN_00b681a0(param_2);
  bVar49 = FUN_00b67670(param_2);
  bVar50 = FUN_00b67050(param_2);
  bVar51 = FUN_00b669b0(param_2);
  bVar52 = FUN_00b66140(param_2,param_3,".\\data\\db\\C_Equip_Train.ini",&DAT_00cc18f0);
  bVar53 = FUN_00b65520(param_2,param_3,".\\data\\db\\C_Equip_Train_Type.ini",&DAT_00cc18f0);
  bVar54 = FUN_00b472e0(param_2);
  bVar55 = FUN_00b64910(param_2);
  bVar56 = FUN_00b63c70(param_2);
  bVar57 = FUN_00b63440(param_2);
  bVar58 = FUN_00b62690(param_2);
  cVar59 = FUN_00b61c10(param_2);
  if ((cVar59 == '\0') || (*(char *)(param_1 + 0xe00) == '\0')) {
    bVar60 = 0;
  }
  else {
    bVar60 = 1;
  }
  if (*(char *)(param_1 + 0xe00) == '\0') {
    FUN_00b481e0("DailyAwardQuery no end tag.");
  }
  bVar61 = FUN_00b4c9b0(param_2);
  bVar62 = FUN_00b615b0(param_2);
  bVar63 = FUN_00b60ca0(param_2);
  bVar64 = FUN_00b60220(param_2);
  if ((1 < *(short *)(param_1 + 0xeac)) || (param_3._0_1_ = 1, 1 < *(short *)(param_1 + 0xeae))) {
    param_3._0_1_ = 0;
  }
  bVar65 = FUN_00b5f5c0(param_2);
  bVar66 = FUN_00b5f4b0(param_2);
  bVar67 = FUN_00b5ee50(param_2);
  bVar68 = FUN_00b5e280(param_2);
  bVar69 = FUN_00b466c0(param_2);
  bVar70 = FUN_00b5da90(param_2);
  bVar71 = FUN_00b5d900(param_2);
  bVar72 = FUN_00b5d270(param_2);
  bVar73 = FUN_00b5cbd0(param_2);
  bVar74 = FUN_00b5c510(param_2);
  bVar75 = FUN_00b5c5a0(param_2);
  bVar76 = FUN_00b5bb30(param_2);
  bVar77 = FUN_00b5b040(param_2);
  bVar78 = FUN_00b5a6c0(param_2);
  FUN_00b260f0();
  FUN_00b481e0("Loading DB - End");
  FUN_00b481e0("------");
  return bVar3 & bVar1 & bVar2 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
         bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 &
         bVar22 & bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29 & bVar30 & bVar31 &
         bVar32 & bVar33 & bVar34 & bVar35 & bVar36 & bVar37 & bVar38 & bVar39 & bVar40 & bVar41 &
         bVar42 & bVar43 & bVar44 & bVar45 & bVar46 & bVar47 & bVar48 & bVar49 & bVar50 & bVar51 &
         bVar52 & bVar53 & bVar54 & bVar55 & bVar56 & bVar57 & bVar58 & bVar60 & bVar61 & bVar62 &
         bVar63 & bVar64 & bVar65 & (byte)param_3 & bVar66 & bVar67 & bVar68 & bVar69 & bVar70 &
         bVar71 & bVar72 & bVar73 & bVar74 & bVar75 & bVar76 & bVar77 & bVar78;
}



// --- FUN_00b274c0 @ 00b274c0 (142 bytes) ---

undefined4 __thiscall
FUN_00b274c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c32246;
  local_10 = ExceptionList;
  if (DAT_00d7c4e4 == (int *)0x0) {
    DAT_00d7cd8c = param_3;
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x1100,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      DAT_00d7c4e4 = (int *)0x0;
    }
    else {
      DAT_00d7c4e4 = (int *)FUN_00b360a0(iVar1);
    }
    local_8 = 0xffffffff;
    uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x150))(param_2,param_4);
    ExceptionList = local_10;
    return uVar2;
  }
  return CONCAT31((int3)((uint)ExceptionList >> 8),1);
}



// --- FUN_00b27550 @ 00b27550 (1759 bytes) ---

void __fastcall FUN_00b27550(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c327bc;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1d28;
  local_8 = 99;
  local_14 = param_1;
  FUN_00b38aa0();
  param_1[0x430] = &PTR_FUN_00cc1c98;
  local_8._0_1_ = 0x62;
  if (0xf < (uint)param_1[0x43e]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x439]);
  }
  param_1[0x43e] = 0xf;
  param_1[0x43d] = 0;
  *(undefined1 *)(param_1 + 0x439) = 0;
  FUN_00b31ad0();
  param_1[0x420] = &PTR_FUN_00cc1c90;
  local_8._0_1_ = 0x61;
  if (0xf < (uint)param_1[0x42e]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x429]);
  }
  param_1[0x42e] = 0xf;
  param_1[0x42d] = 0;
  *(undefined1 *)(param_1 + 0x429) = 0;
  FUN_00b31880();
  param_1[0x410] = &PTR_FUN_00cc1c88;
  local_8._0_1_ = 0x60;
  if (0xf < (uint)param_1[0x41e]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x419]);
  }
  param_1[0x41e] = 0xf;
  param_1[0x41d] = 0;
  *(undefined1 *)(param_1 + 0x419) = 0;
  FUN_00b315c0();
  local_8._0_1_ = 0x5f;
  param_1[0x408] = &PTR_FUN_00cc1c80;
  FUN_00b2f700();
  local_8._0_1_ = 0x5e;
  param_1[0x400] = &PTR_FUN_00cc1c78;
  FUN_00b2f700();
  local_8._0_1_ = 0x5d;
  param_1[0x3f7] = &PTR_FUN_00cc1c70;
  FUN_00b2f700();
  local_8._0_1_ = 0x5c;
  param_1[0x3ee] = &PTR_FUN_00cc1c68;
  FUN_00b31340();
  local_8._0_1_ = 0x5b;
  param_1[0x3e5] = &PTR_FUN_00cc1cd8;
  FUN_00b33ea0();
  local_8._0_1_ = 0x5a;
  param_1[0x3dc] = &PTR_FUN_00cc1c58;
  FUN_00b2f700();
  local_8._0_1_ = 0x59;
  param_1[0x3d4] = &PTR_FUN_00cc1c50;
  FUN_00b30d50();
  local_8._0_1_ = 0x58;
  param_1[0x3cc] = &PTR_FUN_00cc1c48;
  FUN_00b2f700();
  local_8._0_1_ = 0x57;
  param_1[0x3c4] = &PTR_FUN_00cc1c40;
  FUN_00b30b00();
  local_8._0_1_ = 0x56;
  param_1[0x3bc] = &PTR_FUN_00cc1c38;
  FUN_00b308b0();
  local_8._0_1_ = 0x55;
  param_1[0x3b4] = &PTR_FUN_00cc1c30;
  FUN_00b2f700();
  local_8._0_1_ = 0x54;
  param_1[0x3ac] = &PTR_FUN_00cc1c28;
  FUN_00b2f700();
  local_8._0_1_ = 0x53;
  param_1[0x3a2] = &PTR_FUN_00cc1c20;
  FUN_00b305a0();
  local_8._0_1_ = 0x52;
  param_1[0x399] = &PTR_FUN_00cc1c18;
  FUN_00b302e0();
  local_8._0_1_ = 0x51;
  param_1[0x390] = &PTR_FUN_00cc1c10;
  FUN_00b30020();
  local_8._0_1_ = 0x50;
  FUN_00b35fc0();
  local_8._0_1_ = 0x4f;
  param_1[0x378] = &PTR_FUN_00cc1c08;
  FUN_00b2f700();
  local_8._0_1_ = 0x4e;
  param_1[0x370] = &PTR_FUN_00cc1c00;
  FUN_00b2fb90();
  local_8._0_1_ = 0x4d;
  param_1[0x368] = &PTR_FUN_00cc1bf8;
  FUN_00b2f940();
  local_8._0_1_ = 0x4c;
  param_1[0x35f] = &PTR_FUN_00cc1bf0;
  FUN_00b2f700();
  local_8._0_1_ = 0x4b;
  param_1[0x356] = &PTR_FUN_00cc1d08;
  FUN_00b35680();
  local_8._0_1_ = 0x4a;
  param_1[0x34d] = &PTR_FUN_00cc1cd0;
  FUN_00b33d10();
  local_8._0_1_ = 0x49;
  FUN_00b2fd90();
  local_8._0_1_ = 0x48;
  FUN_00b2f3a0();
  local_8._0_1_ = 0x47;
  param_1[0x332] = &PTR_FUN_00cc1be8;
  FUN_00b2f150();
  local_8._0_1_ = 0x46;
  param_1[0x32a] = &PTR_FUN_00cc1bc0;
  FUN_00b2fd90();
  local_8._0_1_ = 0x45;
  param_1[0x322] = &PTR_FUN_00cc1bc8;
  FUN_00b2fd90();
  local_8._0_1_ = 0x44;
  param_1[0x319] = &PTR_FUN_00cc1be0;
  FUN_00b2ec20();
  local_8._0_1_ = 0x43;
  param_1[0x310] = &PTR_FUN_00cc1bb8;
  FUN_00b2e9d0();
  local_8._0_1_ = 0x42;
  param_1[0x307] = &PTR_FUN_00cc1bd8;
  FUN_00b2ef00();
  local_8._0_1_ = 0x41;
  param_1[0x2fd] = &PTR_FUN_00cc1bd0;
  FUN_00b2ec20();
  local_8._0_1_ = 0x40;
  param_1[0x2f4] = &PTR_FUN_00cc1bb0;
  FUN_00b2e750();
  param_1[0x2e4] = &PTR_FUN_00cc1ba8;
  local_8._0_1_ = 0x3f;
  if (0xf < (uint)param_1[0x2f2]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2ed]);
  }
  param_1[0x2f2] = 0xf;
  param_1[0x2f1] = 0;
  *(undefined1 *)(param_1 + 0x2ed) = 0;
  FUN_00b2e500();
  local_8._0_1_ = 0x3e;
  param_1[0x2dc] = &PTR_FUN_00cc1cc8;
  FUN_00b33b80();
  local_8._0_1_ = 0x3d;
  FUN_00b2afb0();
  local_8._0_1_ = 0x3c;
  param_1[0x2c6] = &PTR_FUN_00cc1ba0;
  FUN_00b2e160();
  local_8._0_1_ = 0x3b;
  param_1[700] = &PTR_FUN_00cc1b98;
  FUN_00b2ded0();
  local_8._0_1_ = 0x3a;
  param_1[0x2b3] = &PTR_FUN_00cc1b90;
  FUN_00b2dc80();
  local_8._0_1_ = 0x39;
  param_1[0x2aa] = &PTR_FUN_00cc1b88;
  FUN_00b2da30();
  local_8._0_1_ = 0x38;
  param_1[0x2a1] = &PTR_FUN_00cc1c60;
  FUN_00b31030();
  local_8._0_1_ = 0x37;
  FUN_00b32ba0();
  local_8._0_1_ = 0x36;
  param_1[0x28b] = &PTR_FUN_00cc1b78;
  FUN_00b2fd90();
  local_8._0_1_ = 0x35;
  param_1[0x283] = &PTR_FUN_00cc1d00;
  FUN_00b34d50();
  local_8._0_1_ = 0x34;
  param_1[0x27b] = &PTR_FUN_00cc1cf8;
  FUN_00b34bc0();
  local_8._0_1_ = 0x33;
  param_1[0x273] = &PTR_FUN_00cc1cf0;
  FUN_00b34a30();
  local_8._0_1_ = 0x32;
  param_1[0x26a] = &PTR_FUN_00cc1ce8;
  FUN_00b348a0();
  local_8._0_1_ = 0x31;
  param_1[0x262] = &PTR_FUN_00cc1b70;
  FUN_00b2fd90();
  local_8._0_1_ = 0x30;
  param_1[0x25a] = &PTR_FUN_00cc1b68;
  FUN_00b2f700();
  local_8._0_1_ = 0x2f;
  param_1[0x252] = &PTR_FUN_00cc1b60;
  FUN_00b2f700();
  local_8._0_1_ = 0x2e;
  param_1[0x249] = &PTR_FUN_00cc1cc0;
  FUN_00b339f0();
  local_8._0_1_ = 0x2d;
  FUN_00b39390();
  local_8._0_1_ = 0x2c;
  param_1[0x20e] = &PTR_FUN_00cc1b58;
  FUN_00b2d080();
  local_8._0_1_ = 0x2b;
  param_1[0x206] = &PTR_FUN_00cc1b50;
  FUN_00b2d080();
  local_8._0_1_ = 0x2a;
  param_1[0x1fe] = &PTR_FUN_00cc1b48;
  FUN_00b2cdc0();
  local_8._0_1_ = 0x29;
  FUN_00b56540();
  local_8._0_1_ = 0x28;
  param_1[499] = &PTR_FUN_00cc1b40;
  FUN_00b2f700();
  local_8._0_1_ = 0x27;
  param_1[0x1eb] = &PTR_FUN_00cc1b38;
  FUN_00b2f700();
  local_8._0_1_ = 0x26;
  param_1[0x1e3] = &PTR_FUN_00cc1b30;
  FUN_00b2b7d0();
  local_8._0_1_ = 0x25;
  param_1[0x1da] = &PTR_FUN_00cc1cb8;
  FUN_00b33860();
  local_8._0_1_ = 0x24;
  param_1[0x1d1] = &PTR_FUN_00cc1b28;
  FUN_00b2c9c0();
  local_8._0_1_ = 0x23;
  FUN_00b4b1c0();
  local_8._0_1_ = 0x22;
  param_1[0x1c0] = &PTR_FUN_00cc1b18;
  FUN_00b2c520();
  local_8._0_1_ = 0x21;
  param_1[0x1b8] = &PTR_FUN_00cc1b10;
  FUN_00b2fd90();
  local_8._0_1_ = 0x20;
  param_1[0x1b0] = &PTR_FUN_00cc1b08;
  FUN_00b2b7d0();
  local_8._0_1_ = 0x1f;
  param_1[0x1a7] = &PTR_FUN_00cc1b00;
  FUN_00b2c2d0();
  local_8._0_1_ = 0x1e;
  param_1[0x19e] = &PTR_FUN_00cc1af8;
  FUN_00b2c080();
  local_8._0_1_ = 0x1d;
  FUN_00b35c40();
  local_8._0_1_ = 0x1c;
  param_1[0x188] = &PTR_FUN_00cc1ce0;
  FUN_00b342d0();
  local_8._0_1_ = 0x1b;
  FUN_00b35e70();
  local_8._0_1_ = 0x1a;
  param_1[0x172] = &PTR_FUN_00cc1cb0;
  FUN_00b336d0();
  local_8._0_1_ = 0x19;
  param_1[0x169] = &PTR_FUN_00cc1af0;
  FUN_00b2ba60();
  local_8._0_1_ = 0x18;
  param_1[0x160] = &PTR_FUN_00cc1ae8;
  FUN_00b2b630();
  local_8._0_1_ = 0x17;
  param_1[0x157] = &PTR_FUN_00cc1ae0;
  FUN_00b2b3e0();
  local_8 = CONCAT31(local_8._1_3_,0x16);
  FUN_00b2a000(local_1c,param_1 + 0x154,*(undefined4 *)param_1[0x155],param_1 + 0x154,
               (undefined4 *)param_1[0x155]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x155]);
}



// --- FUN_00b280e0 @ 00b280e0 (14 bytes) ---

int __fastcall FUN_00b280e0(int param_1)

{
  if (7 < *(uint *)(param_1 + 0x18)) {
    return *(int *)(param_1 + 4);
  }
  return param_1 + 4;
}



// --- FUN_00b280f0 @ 00b280f0 (28 bytes) ---

void FUN_00b280f0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x21);
  }
  return;
}



// --- FUN_00b28110 @ 00b28110 (28 bytes) ---

void FUN_00b28110(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x2d);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x2d);
  }
  return;
}



// --- FUN_00b28130 @ 00b28130 (87 bytes) ---

void __thiscall FUN_00b28130(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x1d) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_2[1];
  if (param_2 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00b28190 @ 00b28190 (28 bytes) ---

void FUN_00b28190(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// --- FUN_00b281b0 @ 00b281b0 (27 bytes) ---

void FUN_00b281b0(char *param_1,char *param_2)

{
  _vsprintf_s(param_1,0x20,param_2,&stack0x0000000c);
  return;
}



// --- FUN_00b281d0 @ 00b281d0 (84 bytes) ---

void FUN_00b281d0(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 2) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 2);
  return;
}



// --- FUN_00b28230 @ 00b28230 (29 bytes) ---

void FUN_00b28230(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x21);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x21);
  }
  return;
}



// --- FUN_00b28250 @ 00b28250 (108 bytes) ---

void __thiscall FUN_00b28250(int param_1,int param_2,uint param_3,undefined2 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (param_3 != 1) {
    if (*(uint *)(param_1 + 0x18) < 8) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 4);
    }
    if (param_3 != 0) {
      puVar2 = (undefined4 *)(param_1 + param_2 * 2);
      for (uVar1 = param_3 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar2 = CONCAT22(param_4,param_4);
        puVar2 = puVar2 + 1;
      }
      for (uVar1 = (uint)((param_3 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined2 *)puVar2 = param_4;
        puVar2 = (undefined4 *)((int)puVar2 + 2);
      }
    }
    return;
  }
  if (7 < *(uint *)(param_1 + 0x18)) {
    *(undefined2 *)(*(int *)(param_1 + 4) + param_2 * 2) = param_4;
    return;
  }
  *(undefined2 *)(param_1 + 4 + param_2 * 2) = param_4;
  return;
}



// --- FUN_00b282c0 @ 00b282c0 (195 bytes) ---

uint __thiscall FUN_00b282c0(int param_1,short *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  
  if ((param_4 != 0) || (*(uint *)(param_1 + 0x14) < param_3)) {
    if ((param_3 < *(uint *)(param_1 + 0x14)) &&
       (uVar3 = *(uint *)(param_1 + 0x14) - param_3, param_4 <= uVar3)) {
      iVar7 = uVar3 + (1 - param_4);
      uVar3 = *(uint *)(param_1 + 0x18);
      piVar2 = (int *)(param_1 + 4);
      piVar4 = piVar2;
      if (7 < uVar3) {
        piVar4 = (int *)*piVar2;
      }
      psVar5 = (short *)((int)piVar4 + param_3 * 2);
      for (; iVar7 != 0; iVar7 = iVar7 + (-1 - (iVar1 >> 1))) {
        iVar1 = iVar7;
        psVar6 = psVar5;
        while (*psVar6 != *param_2) {
          psVar6 = psVar6 + 1;
          iVar1 = iVar1 + -1;
          if (iVar1 == 0) goto LAB_00b28323;
        }
        if (psVar6 == (short *)0x0) break;
        iVar1 = FUN_00b24060(psVar6,param_2,param_4);
        if (iVar1 == 0) {
          if (uVar3 < 8) {
            return (int)psVar6 - (int)piVar2 >> 1;
          }
          return (int)psVar6 - *piVar2 >> 1;
        }
        iVar1 = (int)psVar6 - (int)psVar5;
        psVar5 = psVar6 + 1;
      }
    }
LAB_00b28323:
    param_3 = 0xffffffff;
  }
  return param_3;
}



// --- FUN_00b28390 @ 00b28390 (178 bytes) ---

uint __thiscall FUN_00b28390(int param_1,short *param_2,uint param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  int *piVar6;
  short *psVar7;
  
  uVar5 = *(uint *)(param_1 + 0x14);
  if (param_4 == 0) {
    if (param_3 < uVar5) {
      return param_3;
    }
  }
  else {
    if (param_4 <= uVar5) {
      uVar2 = uVar5 - param_4;
      if (param_3 < uVar5 - param_4) {
        uVar2 = param_3;
      }
      uVar5 = *(uint *)(param_1 + 0x18);
      piVar1 = (int *)(param_1 + 4);
      piVar6 = piVar1;
      if (7 < uVar5) {
        piVar6 = (int *)*piVar1;
      }
      psVar7 = (short *)((int)piVar6 + uVar2 * 2);
      while( true ) {
        if (*psVar7 == *param_2) {
          iVar3 = FUN_00b24060(psVar7,param_2,param_4);
          if (iVar3 == 0) {
            if (7 < uVar5) {
              return (int)psVar7 - *piVar1 >> 1;
            }
            return (int)psVar7 - (int)piVar1 >> 1;
          }
        }
        psVar4 = (short *)FUN_00b280e0();
        if (psVar7 == psVar4) break;
        psVar7 = psVar7 + -1;
      }
    }
    uVar5 = 0xffffffff;
  }
  return uVar5;
}



// --- FUN_00b28450 @ 00b28450 (21 bytes) ---

void FUN_00b28450(undefined4 param_1)

{
  FUN_00b281d0(param_1,0);
  return;
}



// --- FUN_00b28470 @ 00b28470 (36 bytes) ---

void __fastcall FUN_00b28470(int param_1)

{
  if (7 < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x18) = 7;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_00b284a0 @ 00b284a0 (159 bytes) ---

int __thiscall FUN_00b284a0(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (*(uint *)(param_1 + 0x14) < param_2) {
    FUN_004f9494();
  }
  uVar1 = *(int *)(param_1 + 0x14) - param_2;
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  if (param_3 != 0) {
    if (*(uint *)(param_1 + 0x18) < 8) {
      iVar2 = param_1 + 4;
      iVar3 = param_1 + 4;
    }
    else {
      iVar2 = *(int *)(param_1 + 4);
      iVar3 = *(int *)(param_1 + 4);
    }
    _memmove_s((void *)(iVar3 + param_2 * 2),(*(uint *)(param_1 + 0x18) - param_2) * 2,
               (void *)(iVar2 + (param_2 + param_3) * 2),(uVar1 - param_3) * 2);
    iVar2 = *(int *)(param_1 + 0x14) - param_3;
    *(int *)(param_1 + 0x14) = iVar2;
    if (7 < *(uint *)(param_1 + 0x18)) {
      *(undefined2 *)(*(int *)(param_1 + 4) + iVar2 * 2) = 0;
      return param_1;
    }
    *(undefined2 *)(param_1 + 4 + iVar2 * 2) = 0;
  }
  return param_1;
}



// --- FUN_00b28540 @ 00b28540 (118 bytes) ---

void __thiscall FUN_00b28540(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c32070;
  pvStack_10 = ExceptionList;
  uVar3 = param_2 | 7;
  if (uVar3 < 0x7fffffff) {
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar2 = uVar1 >> 1;
    param_2 = uVar3;
    if ((uVar3 / 3 < uVar2) && (uVar1 <= 0x7ffffffe - uVar2)) {
      param_2 = uVar2 + uVar1;
    }
  }
  local_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_00b281d0(param_2 + 1,0);
  FUN_00b285de();
  return;
}



// --- Catch_All@00b285b6 @ 00b285b6 (34 bytes) ---

undefined * Catch_All_00b285b6(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + 8);
  *(BADSPACEBASE **)(unaff_EBP + -0x10) = register0x00000010;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  uVar1 = FUN_00b28450(*(int *)(unaff_EBP + 8) + 1);
  *(undefined4 *)(unaff_EBP + 8) = uVar1;
  return &DAT_00b285d8;
}



// --- FUN_00b285de @ 00b285de (109 bytes) ---

void FUN_00b285de(void)

{
  int iVar1;
  undefined4 *puVar2;
  void *_Src;
  undefined4 *puVar3;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0xc);
  if (iVar1 != 0) {
    if (*(uint *)(unaff_EDI + 0x18) < 8) {
      _Src = (void *)(unaff_EDI + 4);
    }
    else {
      _Src = *(void **)(unaff_EDI + 4);
    }
    _memcpy_s(*(void **)(unaff_EBP + 8),unaff_ESI * 2 + 2,_Src,iVar1 * 2);
  }
  if (7 < *(uint *)(unaff_EDI + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EDI + 4));
  }
  puVar2 = *(undefined4 **)(unaff_EBP + 8);
  puVar3 = (undefined4 *)(unaff_EDI + 4);
  *(undefined2 *)puVar3 = 0;
  *puVar3 = puVar2;
  *(uint *)(unaff_EDI + 0x18) = unaff_ESI;
  *(int *)(unaff_EDI + 0x14) = iVar1;
  if (7 < unaff_ESI) {
    puVar3 = puVar2;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(undefined2 *)((int)puVar3 + iVar1 * 2) = 0;
  return;
}



// --- Catch_All@00b2864e @ 00b2864e (42 bytes) ---

void Catch_All_00b2864e(void)

{
  int iVar1;
  code *pcVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x14);
  if (7 < *(uint *)(iVar1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar1 + 4));
  }
  *(undefined4 *)(iVar1 + 0x18) = 7;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined2 *)(iVar1 + 4) = 0;
  __CxxThrowException_8(0,0);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}



// --- FUN_00b28680 @ 00b28680 (55 bytes) ---

void FUN_00b28680(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



