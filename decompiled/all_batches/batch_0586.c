// === GrandFantasia.exe FULL DECOMPILE batch_0586.c (funcs 23401..23440 / 52225) ===

// --- FUN_00a46860 @ 00a46860 (1031 bytes) ---

void __fastcall FUN_00a46860(int param_1)

{
  uint uVar1;
  undefined1 local_5c [4];
  uint local_58;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  short local_38 [2];
  undefined2 local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c20118;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_14 = uVar1;
  FUN_00a252d6(local_38);
  local_3c = 0xffffffff;
  FUN_006a42d0((int)local_38[0],&local_3c);
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 1;
  FUN_00982450((int)local_38[0],local_5c);
  local_8._0_1_ = 0;
  if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_58,uVar1);
  }
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 2;
  FUN_00982450((int)local_38[0],local_5c);
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_44 < 0x10) {
    local_3c = 0xffffffff;
    FUN_006a42d0((int)local_38[0],&local_3c);
    local_3c = 0xffffffff;
    FUN_006a4260((int)local_38[0],&local_3c);
    local_3c = 0xffffffff;
    FUN_006a42d0((int)local_38[0],&local_3c);
    local_3c = 0xffffffff;
    FUN_006a42d0((int)local_38[0],&local_3c);
    local_3c = 0xffffffff;
    FUN_006a42d0((int)local_38[0],&local_3c);
    local_3c = 0xffffffff;
    FUN_006a42d0((int)local_38[0],&local_3c);
    uVar1 = 0;
    local_3c = 0;
    FUN_006a42d0((int)local_38[0],&local_3c);
    local_3c = 0;
    if (0 < local_38[0]) {
      do {
        FUN_00a252d6(local_34);
        if ((*(int *)(param_1 + -0xa4) == 0) ||
           ((uint)(*(int *)(param_1 + -0xa0) - *(int *)(param_1 + -0xa4) >> 1) <= uVar1)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + -0xa4) + uVar1 * 2) = local_34[0];
        FUN_00a25c5a(local_30);
        if ((*(int *)(param_1 + -0x94) == 0) ||
           ((uint)((*(int *)(param_1 + -0x90) - *(int *)(param_1 + -0x94)) / 0x1c) <= uVar1)) {
          FUN_004dd294();
        }
        FUN_004095b0(local_30,0,0xffffffff);
        FUN_00a25c5a(local_30);
        if ((*(int *)(param_1 + -0x84) == 0) ||
           ((uint)((*(int *)(param_1 + -0x80) - *(int *)(param_1 + -0x84)) / 0x1c) <= uVar1)) {
          FUN_004dd294();
        }
        FUN_004095b0(local_30,0,0xffffffff);
        FUN_00a252d6(local_34);
        if ((*(int *)(param_1 + -0x74) == 0) ||
           ((uint)(*(int *)(param_1 + -0x70) - *(int *)(param_1 + -0x74) >> 1) <= uVar1)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + -0x74) + uVar1 * 2) = local_34[0];
        FUN_00a25384(&local_40);
        if ((*(int *)(param_1 + -100) == 0) ||
           ((uint)(*(int *)(param_1 + -0x60) - *(int *)(param_1 + -100) >> 2) <= uVar1)) {
          FUN_004dd294();
        }
        *(undefined4 *)(*(int *)(param_1 + -100) + uVar1 * 4) = local_40;
        FUN_00a252d6(local_34);
        if ((*(int *)(param_1 + -0x54) == 0) ||
           ((uint)(*(int *)(param_1 + -0x50) - *(int *)(param_1 + -0x54) >> 1) <= uVar1)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + -0x54) + uVar1 * 2) = local_34[0];
        FUN_00a252d6(local_34);
        if ((*(int *)(param_1 + -0x44) == 0) ||
           ((uint)(*(int *)(param_1 + -0x40) - *(int *)(param_1 + -0x44) >> 1) <= uVar1)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + -0x44) + uVar1 * 2) = local_34[0];
        FUN_00a252d6(local_34);
        if ((*(int *)(param_1 + -0x34) == 0) ||
           ((uint)(*(int *)(param_1 + -0x30) - *(int *)(param_1 + -0x34) >> 1) <= uVar1)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + -0x34) + uVar1 * 2) = local_34[0];
        FUN_00a252d6(local_34);
        if ((*(int *)(param_1 + -0x24) == 0) ||
           ((uint)(*(int *)(param_1 + -0x20) - *(int *)(param_1 + -0x24) >> 1) <= uVar1)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + -0x24) + uVar1 * 2) = local_34[0];
        FUN_00a252d6(local_34);
        if ((*(int *)(param_1 + -0x14) == 0) ||
           ((uint)(*(int *)(param_1 + -0x10) - *(int *)(param_1 + -0x14) >> 1) <= uVar1)) {
          FUN_004dd294();
        }
        local_3c = local_3c + 1;
        *(undefined2 *)(*(int *)(param_1 + -0x14) + uVar1 * 2) = local_34[0];
        uVar1 = local_3c & 0xffff;
      } while ((int)uVar1 < (int)local_38[0]);
    }
    FUN_00a252d6(param_1 + -8);
    if (local_18 < 0x10) {
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_58);
}



// --- FUN_00a46c80 @ 00a46c80 (175 bytes) ---

int __fastcall FUN_00a46c80(int param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2014b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(200,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a470c0(param_1 + -0xa8,param_1 + -0x98,param_1 + -0x88,param_1 + -0x78,
                                 param_1 + -0x68,param_1 + -0x58,param_1 + -0x48,param_1 + -0x38,
                                 param_1 + -0x28,param_1 + -0x18,*(undefined2 *)(param_1 + -8),1);
    if (piVar2 != (int *)0x0) {
      ExceptionList = local_10;
      return *(int *)(*piVar2 + 4) + (int)piVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00a46d30 @ 00a46d30 (68 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00a46d30(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x18);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    uVar2 = _DAT_00cb6be8;
    *puVar3 = &PTR_FUN_00cb6b74;
    puVar3[5] = uVar2;
    puVar3[4] = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00a46d80 @ 00a46d80 (105 bytes) ---

int __fastcall FUN_00a46d80(int param_1)

{
  undefined2 uVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00401370(0x1c);
  if (piVar2 != (int *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    *piVar2 = (int)&DAT_00cb6934;
    piVar2[4] = 0;
    *(undefined1 *)(piVar2 + 5) = 0;
    piVar2[3] = (int)lapis::CNetEvent::vftable;
    *(undefined ***)((int)piVar2 + *(int *)(*piVar2 + 4)) = &PTR_LAB_00cb6b98;
    *(int *)(*(int *)(*piVar2 + 4) + -4 + (int)piVar2) = *(int *)(*piVar2 + 4) + -0xc;
    *(undefined2 *)(piVar2 + 1) = uVar1;
    return *(int *)(*piVar2 + 4) + (int)piVar2;
  }
  return 0;
}



// --- FUN_00a46df0 @ 00a46df0 (138 bytes) ---

int __fastcall FUN_00a46df0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00401370(0x30);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&DAT_00cb6be0;
    piVar1[9] = 0;
    *(undefined1 *)(piVar1 + 10) = 0;
    piVar1[8] = (int)lapis::CNetEvent::vftable;
    *(undefined ***)((int)piVar1 + *(int *)(*piVar1 + 4)) = &PTR_LAB_00cb6bbc;
    *(int *)(*(int *)(*piVar1 + 4) + -4 + (int)piVar1) = *(int *)(*piVar1 + 4) + -0x20;
    piVar1[1] = *(int *)(param_1 + -0x1c);
    piVar1[2] = *(int *)(param_1 + -0x18);
    piVar1[3] = *(int *)(param_1 + -0x14);
    piVar1[4] = *(int *)(param_1 + -0x10);
    piVar1[5] = *(int *)(param_1 + -0xc);
    *(undefined2 *)(piVar1 + 6) = *(undefined2 *)(param_1 + -8);
    return *(int *)(*piVar1 + 4) + (int)piVar1;
  }
  return 0;
}



// --- FUN_00a46e80 @ 00a46e80 (122 bytes) ---

int __fastcall FUN_00a46e80(int param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c20171;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a476d0(param_1 + -0x20,1);
    if (piVar2 != (int *)0x0) {
      ExceptionList = local_10;
      return *(int *)(*piVar2 + 4) + (int)piVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00a46f40 @ 00a46f40 (32 bytes) ---

void __thiscall FUN_00a46f40(undefined4 *param_1,byte param_2)

{
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -3);
  }
  return;
}



// --- FUN_00a46f70 @ 00a46f70 (32 bytes) ---

void __thiscall FUN_00a46f70(undefined4 *param_1,byte param_2)

{
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return;
}



// --- FUN_00a46fa0 @ 00a46fa0 (16 bytes) ---

void __fastcall FUN_00a46fa0(int param_1)

{
  FUN_00b92360(param_1 + -0xc);
  return;
}



// --- FUN_00a46fc0 @ 00a46fc0 (236 bytes) ---

void __fastcall FUN_00a46fc0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_00b96090(param_1 + -0xb8);
  iVar1 = **(int **)(param_1 + -0xc);
  do {
    iVar2 = *(int *)(param_1 + -0xc);
    if (param_1 == 0x10) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return;
    }
    if (param_1 == 0x10) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + -0xc)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == *(int *)(param_1 + -0xc)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar1 + 0x10);
      if (iVar2 != 0) {
        if (0xf < *(uint *)(iVar2 + 0x3c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar2 + 0x28));
        }
        *(undefined4 *)(iVar2 + 0x3c) = 0xf;
        *(undefined4 *)(iVar2 + 0x38) = 0;
        *(undefined1 *)(iVar2 + 0x28) = 0;
        if (0xf < *(uint *)(iVar2 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar2 + 8));
        }
        *(undefined4 *)(iVar2 + 0x1c) = 0xf;
        *(undefined4 *)(iVar2 + 0x18) = 0;
        *(undefined1 *)(iVar2 + 8) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if (iVar1 == *(int *)(param_1 + -0xc)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00a470c0 @ 00a470c0 (997 bytes) ---

int * __thiscall
FUN_00a470c0(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined2 param_12,undefined2 *param_13)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c2023c;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_13 != (undefined2 *)0x0) {
    *param_1 = (int)&DAT_00cc0e58;
    param_1[0x2f] = 0;
    *(undefined1 *)(param_1 + 0x30) = 0;
    param_1[0x2e] = (int)lapis::CNetEvent::vftable;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb6bec;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xb8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  local_8 = 10;
  uStack_7 = 0;
  iVar2 = FUN_00b28680(uVar1);
  param_1[0x2b] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(param_1[0x2b] + 4) = param_1[0x2b];
  *(int *)param_1[0x2b] = param_1[0x2b];
  *(int *)(param_1[0x2b] + 8) = param_1[0x2b];
  param_1[0x2c] = 0;
  _local_8 = CONCAT31(uStack_7,0xb);
  FUN_005fcbb0(param_2);
  FUN_005fe5e0(param_3);
  FUN_005fe5e0(param_4);
  FUN_005fcbb0(param_5);
  FUN_006706d0(param_6);
  FUN_005fcbb0(param_7);
  FUN_005fcbb0(param_8);
  FUN_005fcbb0(param_9);
  FUN_005fcbb0(param_10);
  FUN_005fcbb0(param_11);
  param_2 = 0;
  while( true ) {
    if (param_1[2] == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = param_1[3] - param_1[2] >> 1;
    }
    uVar4 = param_2 & 0xffff;
    if (uVar1 <= uVar4) break;
    iVar2 = FUN_00401370(0x54);
    local_8 = 0xc;
    if (iVar2 == 0) {
      param_13 = (undefined2 *)0x0;
    }
    else {
      param_13 = (undefined2 *)FUN_0060ee80();
    }
    _local_8 = CONCAT31(uStack_7,0xb);
    if ((param_1[2] == 0) || ((uint)(param_1[3] - param_1[2] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    *param_13 = *(undefined2 *)(param_1[2] + uVar4 * 2);
    if ((param_1[6] == 0) || ((uint)((param_1[7] - param_1[6]) / 0x1c) <= uVar4)) {
      FUN_004dd294();
    }
    FUN_004095b0(param_1[6] + uVar4 * 0x1c,0,0xffffffff);
    if ((param_1[10] == 0) || ((uint)((param_1[0xb] - param_1[10]) / 0x1c) <= uVar4)) {
      FUN_004dd294();
    }
    FUN_004095b0(param_1[10] + uVar4 * 0x1c,0,0xffffffff);
    if ((param_1[0xe] == 0) || ((uint)(param_1[0xf] - param_1[0xe] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_13[0x20] = *(undefined2 *)(param_1[0xe] + uVar4 * 2);
    if ((param_1[0x12] == 0) || ((uint)(param_1[0x13] - param_1[0x12] >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_13 + 0x22) = *(undefined4 *)(param_1[0x12] + uVar4 * 4);
    if ((param_1[0x16] == 0) || ((uint)(param_1[0x17] - param_1[0x16] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_13[0x24] = *(undefined2 *)(param_1[0x16] + uVar4 * 2);
    if ((param_1[0x1a] == 0) || ((uint)(param_1[0x1b] - param_1[0x1a] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_13[0x25] = *(undefined2 *)(param_1[0x1a] + uVar4 * 2);
    if ((param_1[0x1e] == 0) || ((uint)(param_1[0x1f] - param_1[0x1e] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_13[0x26] = *(undefined2 *)(param_1[0x1e] + uVar4 * 2);
    if ((param_1[0x22] == 0) || ((uint)(param_1[0x23] - param_1[0x22] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_13[0x27] = *(undefined2 *)(param_1[0x22] + uVar4 * 2);
    if ((param_1[0x26] == 0) || ((uint)(param_1[0x27] - param_1[0x26] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_13[0x28] = *(undefined2 *)(param_1[0x26] + uVar4 * 2);
    puVar3 = (undefined4 *)FUN_00b8f610(param_13);
    param_2 = param_2 + 1;
    *puVar3 = param_13;
  }
  *(undefined2 *)(param_1 + 0x29) = param_12;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a474d0 @ 00a474d0 (84 bytes) ---

void __fastcall FUN_00a474d0(int param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c202da;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 9;
  local_14 = param_1;
  FUN_006a33a0(local_1c,param_1 + -0x10,**(undefined4 **)(param_1 + -0xc),param_1 + -0x10,
               *(undefined4 **)(param_1 + -0xc));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + -0xc),uVar1);
}



// --- FUN_00a47680 @ 00a47680 (50 bytes) ---

undefined4 * __thiscall FUN_00a47680(undefined4 *param_1,byte param_2)

{
  FUN_00a474d0();
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x2e);
  }
  return param_1 + -0x2e;
}



// --- FUN_00a476c0 @ 00a476c0 (16 bytes) ---

void __fastcall FUN_00a476c0(int param_1)

{
  FUN_00b92140(param_1 + -0x24);
  return;
}



// --- FUN_00a476d0 @ 00a476d0 (158 bytes) ---

int * __thiscall FUN_00a476d0(int *param_1,undefined4 param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c20327;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00cb6c34;
    param_1[10] = 0;
    *(undefined1 *)(param_1 + 0xb) = 0;
    param_1[9] = (int)lapis::CNetEvent::vftable;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb6c10;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x24;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 1;
  FUN_004095b0(param_2,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a47790 @ 00a47790 (63 bytes) ---

undefined4 * __thiscall FUN_00a47790(undefined4 *param_1,byte param_2)

{
  if (0xf < (uint)param_1[-2]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[-7]);
  }
  param_1[-2] = 0xf;
  param_1[-3] = 0;
  *(undefined1 *)(param_1 + -7) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -9);
  }
  return param_1 + -9;
}



// --- FUN_00a477e0 @ 00a477e0 (16 bytes) ---

void __fastcall FUN_00a477e0(int param_1)

{
  FUN_00b92100(param_1 + -0x20);
  return;
}



// --- FUN_00a477f0 @ 00a477f0 (16 bytes) ---

void __fastcall FUN_00a477f0(int param_1)

{
  FUN_00b92330(param_1 + -0xc);
  return;
}



// --- FUN_00a47800 @ 00a47800 (83 bytes) ---

void FUN_00a47800(void)

{
  int iVar1;
  char local_198;
  char local_197;
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  iVar1 = Ordinal_115(0x202,&local_198);
  if ((iVar1 == 0) && ((local_198 != '\x02' || (local_197 != '\x02')))) {
    Ordinal_116();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00a4785c @ 00a4785c (3 bytes) ---

undefined4 __fastcall FUN_00a4785c(undefined4 param_1)

{
  return param_1;
}



// --- FUN_00a4785f @ 00a4785f (1 bytes) ---

void FUN_00a4785f(void)

{
  return;
}



// --- FUN_00a47860 @ 00a47860 (19 bytes) ---

void __thiscall FUN_00a47860(int *param_1,int param_2,int param_3)

{
  *param_1 = param_2;
  *(int **)(param_2 + 4) = param_1;
  param_1[1] = param_3;
  return;
}



// --- FUN_00a47873 @ 00a47873 (201 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __thiscall FUN_00a47873(undefined4 *param_1,int *param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  ushort *puVar4;
  ushort uVar5;
  int iVar6;
  undefined1 local_24 [28];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0xa4787f;
  uVar2 = (**(code **)(*param_2 + 0x14))();
  cVar1 = (**(code **)(*param_2 + 0x10))();
  if (cVar1 == '\0') {
    FUN_00a25f7a();
    local_8 = 0;
    FUN_00a256d7(0);
    (**(code **)(*param_2 + 4))(local_24);
    (**(code **)*param_2)(1);
    iVar3 = FUN_00a250d9();
    FUN_005f9530(*(undefined4 *)(iVar3 + 4),iVar3);
    puVar4 = (ushort *)FUN_00754880();
    if (*(int *)(iVar3 + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4);
    }
    uVar5 = (ushort)(iVar6 - 2U);
    *puVar4 = uVar5;
    if (0x400 < uVar5) {
      FUN_00bb771f("NetCommand is too large . ID [%hd] : [%hd]",uVar2,iVar6 - 2U & 0xffff);
    }
    (**(code **)(*(int *)*param_1 + 8))(iVar3);
    local_8 = 0xffffffff;
    FUN_00a25691();
  }
  else {
    (**(code **)*param_2)(1);
  }
  return;
}



// --- FUN_00a4793c @ 00a4793c (77 bytes) ---

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __fastcall FUN_00a4793c(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_28 [32];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0xa47948;
  iVar1 = (**(code **)(*(int *)*param_1 + 4))();
  if (iVar1 != 0) {
    FUN_00a25656(iVar1);
    local_8 = 1;
    FUN_00a47a01(local_28);
    FUN_006b4ab0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  return;
}



// --- Catch@00a479cb @ 00a479cb (21 bytes) ---

undefined * Catch_00a479cb(void)

{
  LPCSTR lpOutputString;
  int unaff_EBP;
  
  lpOutputString = (LPCSTR)(**(code **)(**(int **)(unaff_EBP + -0x14) + 4))();
  OutputDebugStringA(lpOutputString);
  return &DAT_00a479b9;
}



// --- FUN_00a479e0 @ 00a479e0 (33 bytes) ---

int __thiscall FUN_00a479e0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_009d2a70();
  if (uVar1 <= param_2) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 4;
}



// --- FUN_00a47a01 @ 00a47a01 (83 bytes) ---

undefined4 FUN_00a47a01(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint local_8;
  
  FUN_00a2532d(&local_8);
  uVar1 = FUN_009d2a70();
  if ((local_8 & 0xffff) < uVar1) {
    puVar3 = (undefined4 *)FUN_00a479e0(local_8 & 0xffff);
    uVar2 = (**(code **)(*(int *)*puVar3 + 4))(param_1);
  }
  else {
    FUN_00bb771e("d:\\workspace\\dj_ud\\elfonline\\elfnetwork\\network\\NetCommandGenerator.h",0x3f,
                 "Unknown command ID %d\n");
    uVar2 = 0;
  }
  return uVar2;
}



// --- FUN_00a47a54 @ 00a47a54 (69 bytes) ---

void __thiscall FUN_00a47a54(int *param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00cb6934;
    param_1[3] = (int)lapis::CEvent::vftable;
    param_1[4] = 0;
    *(undefined1 *)(param_1 + 5) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = lapis::CNetworkLostEvent::vftable;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  param_1[1] = param_2;
  return;
}



// --- FUN_00a47a99 @ 00a47a99 (28 bytes) ---

undefined4 * __thiscall FUN_00a47a99(undefined4 *param_1,byte param_2)

{
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a47ab6 @ 00a47ab6 (176 bytes) ---

int __fastcall FUN_00a47ab6(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x2868) != *(int *)(param_1 + 0x286c)) {
    do {
      iVar2 = *(int *)(param_1 + 0x286c);
      local_8 = 0;
      local_c = 0;
      local_10 = iVar2 + 0x868 + param_1;
      iVar1 = *(int *)(param_1 + 0x2868);
      if (iVar1 < iVar2) {
        iVar1 = 0x2000;
      }
      local_14 = iVar1 - iVar2;
      iVar2 = WSARecv(*(undefined4 *)(param_1 + 0x44),&local_14,1,&local_8,&local_c,0,0);
      if (iVar2 == -1) {
        iVar2 = Ordinal_111();
        return -(uint)(iVar2 != 0x2733);
      }
      if (local_8 == 0) {
        return 0;
      }
      *(int *)(param_1 + 0x2870) = *(int *)(param_1 + 0x2870) + local_8;
      uVar3 = *(int *)(param_1 + 0x286c) + local_8 & 0x1fff;
      *(uint *)(param_1 + 0x286c) = uVar3;
    } while ((local_14 <= local_8) && (*(uint *)(param_1 + 0x2868) != uVar3));
  }
  return 1;
}



// --- FUN_00a47b66 @ 00a47b66 (386 bytes) ---

void __fastcall FUN_00a47b66(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_414;
  int local_410;
  int local_40c;
  undefined1 local_408 [116];
  undefined1 local_394 [908];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)local_394;
  if (*(short *)((int)param_1 + 0x289e) == 0) {
    param_1[0xa28] = 0;
    if (param_1[0x13] == 0) {
      uVar1 = FUN_00bbf7c0(param_1[0x12]);
      iVar3 = FUN_004013f0(uVar1);
      param_1[0x13] = iVar3;
    }
    iVar3 = FUN_00bbf620(5,param_1 + 0x14,param_1[0x13],param_1[0x12],1);
    iVar2 = FUN_00bbf7c0(param_1[0x12]);
    if (iVar3 != iVar2) {
      uVar1 = FUN_00bbf070(local_408);
      FUN_00bbee00(uVar1);
      FUN_00bb771e("NetworkConnection.cpp",0x25f,"RSA_public_encrypt eror : %s\n",local_408);
      goto LAB_00a47cd1;
    }
    *(short *)((int)param_1 + 0x289e) = *(short *)((int)param_1 + 0x289e) + 1;
  }
  else if (*(short *)((int)param_1 + 0x289e) != 1) goto LAB_00a47cd1;
  local_410 = param_1[0x13] + param_1[0xa28];
  local_414 = FUN_00bbf7c0(param_1[0x12]);
  local_414 = local_414 - param_1[0xa28];
  iVar3 = WSASend(param_1[0x11],&local_414,1,&local_40c,0,0,0);
  if (iVar3 == -1) {
    iVar3 = Ordinal_111();
    if (iVar3 == 0x2733) {
      uVar4 = param_1[0xa24];
      if ((uVar4 & 2) == 0) {
        uVar4 = uVar4 | 2;
        param_1[0xa24] = uVar4;
        Ordinal_101(param_1[0x11],param_1[4],40000,uVar4);
      }
    }
  }
  else {
    param_1[0xa28] = param_1[0xa28] + local_40c;
    iVar3 = FUN_00bbf7c0(param_1[0x12]);
    if (iVar3 <= param_1[0xa28]) {
      if (param_1[0x13] != 0) {
        FUN_00401430(param_1[0x13]);
        param_1[0x13] = 0;
      }
      FUN_00bbe2c0(param_1[0x12]);
      param_1[0x12] = 0;
      param_1[0x10] = 4;
      *(undefined1 *)(param_1 + 2) = 1;
      (**(code **)(*param_1 + 0x28))();
    }
  }
LAB_00a47cd1:
  __security_check_cookie(local_8 ^ (uint)local_394);
  return;
}



// --- FUN_00a47ce8 @ 00a47ce8 (30 bytes) ---

bool __thiscall FUN_00a47ce8(int param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  BOOL BVar1;
  
  BVar1 = PostMessageA(*(HWND *)(param_1 + 0x10),param_2,param_3,param_4);
  return BVar1 != 0;
}



// --- FUN_00a47d06 @ 00a47d06 (41 bytes) ---

undefined4 __fastcall FUN_00a47d06(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x287c) == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_00a494b0();
  uVar1 = *puVar2;
  FUN_00a494cd();
  return uVar1;
}



// --- FUN_00a47d2f @ 00a47d2f (22 bytes) ---

bool FUN_00a47d2f(void)

{
  int iVar1;
  
  iVar1 = FUN_00a495e7(&stack0x00000004);
  return iVar1 != 0;
}



// --- FUN_00a47d45 @ 00a47d45 (348 bytes) ---

LRESULT FUN_00a47d45(HWND param_1,UINT param_2,uint param_3,LONG *param_4)

{
  char cVar1;
  int *piVar2;
  LRESULT LVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  WPARAM wParam;
  
  piVar2 = (int *)GetWindowLongA(param_1,-0x15);
  if (param_2 == 1) {
    SetWindowLongA(param_1,-0x15,*param_4);
    return 0;
  }
  if (param_2 != 40000) {
    if (param_2 != 0x9c41) {
                    /* WARNING: Could not recover jumptable at 0x00a47d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      LVar3 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
      return LVar3;
    }
    param_3 = param_3 & 0xffff;
    if (param_3 != 100) {
      if (param_3 == 0x65) {
        iVar5 = FUN_00401370(0x18);
        if (iVar5 == 0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)FUN_00a47a54(piVar2,1);
        }
        if (piVar2 == (int *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = (undefined4 *)(*(int *)(*piVar2 + 4) + (int)piVar2);
        }
      }
      else {
        if (param_3 != 0x66) {
          return 0;
        }
        puVar4 = (undefined4 *)FUN_00401370(0x10);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[1] = 0;
          *(undefined1 *)(puVar4 + 2) = 0;
          *puVar4 = lapis::CNetworkCloseEvent::vftable;
          puVar4[3] = piVar2;
        }
      }
      FUN_00a24e71(puVar4);
      return 0;
    }
    FUN_00a4793c();
    return 0;
  }
  uVar7 = (uint)param_4 & 0xffff;
  uVar6 = (uint)param_4 >> 0x10;
  cVar1 = FUN_00a47d2f(piVar2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (uVar7 == 1) {
    cVar1 = (**(code **)(*piVar2 + 0x20))(uVar6);
  }
  else {
    if (uVar7 != 2) {
      if (uVar7 == 0x10) {
        cVar1 = (**(code **)(*piVar2 + 0x18))(uVar6);
        if (cVar1 != '\0') {
          return 0;
        }
      }
      else {
        if (uVar7 != 0x20) {
          FUN_00bb771f("Message %d: wmEvent %d, Window 0x%X, Connection 0x%X\n",40000,uVar7,param_1,
                       piVar2);
          return 0;
        }
        (**(code **)(*piVar2 + 0x1c))(uVar6);
      }
      wParam = 0x66;
      goto LAB_00a47e78;
    }
    if ((char)piVar2[2] == '\0') {
      return 0;
    }
    cVar1 = (**(code **)(*piVar2 + 0x24))(uVar6);
  }
  if (cVar1 != '\0') {
    return 0;
  }
  wParam = 0x65;
LAB_00a47e78:
  PostMessageA(param_1,0x9c41,wParam,0);
  return 0;
}



// --- FUN_00a47ea1 @ 00a47ea1 (68 bytes) ---

bool __fastcall FUN_00a47ea1(int param_1)

{
  ATOM AVar1;
  WNDCLASSA local_2c;
  
  local_2c.hInstance = *(HINSTANCE *)(param_1 + 0xc);
  local_2c.style = 0;
  local_2c.cbClsExtra = 0;
  local_2c.cbWndExtra = 0;
  local_2c.hIcon = (HICON)0x0;
  local_2c.hCursor = (HCURSOR)0x0;
  local_2c.hbrBackground = (HBRUSH)0x0;
  local_2c.lpszMenuName = (LPCSTR)0x0;
  local_2c.lpfnWndProc = FUN_00a47d45;
  local_2c.lpszClassName = "Lapis Network Class";
  AVar1 = RegisterClassA(&local_2c);
  return AVar1 != 0;
}



// --- FUN_00a47ee5 @ 00a47ee5 (426 bytes) ---

void __fastcall FUN_00a47ee5(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  LPCSTR lpOutputString;
  undefined2 local_1a8;
  undefined2 local_1a6;
  undefined4 local_1a4;
  CHAR local_198 [200];
  CHAR local_d0 [84];
  undefined1 local_7c [116];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)local_7c;
  local_1a8 = 2;
  local_1a6 = Ordinal_9(*(undefined2 *)(param_1 + 0x3c));
  local_1a4 = *(undefined4 *)(param_1 + 0x38);
  iVar1 = WSASocketA(2,1,0,0,0,0);
  *(int *)(param_1 + 0x44) = iVar1;
  if (iVar1 == -1) {
    FUN_005000d0("Cannot open socket\n");
    if (*(uint *)(param_1 + 0x28cc) < 0x10) {
      lpOutputString = (LPCSTR)(param_1 + 0x28b8);
    }
    else {
      lpOutputString = *(LPCSTR *)(param_1 + 0x28b8);
    }
    OutputDebugStringA(lpOutputString);
  }
  else {
    FUN_00a49098(local_198,"Socket[%d] connect.\n",iVar1);
    OutputDebugStringA(local_198);
    *(undefined4 *)(param_1 + 0x2890) = 0x10;
    Ordinal_101(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x10),40000,0x10);
    iVar1 = WSAConnect(*(undefined4 *)(param_1 + 0x44),&local_1a8,0x10,0,0,0,0);
    if (iVar1 == -1) {
      iVar1 = Ordinal_111();
      FUN_00a49098(local_d0,"connect ErrCode[%d]\n",iVar1);
      FUN_005000d0(local_d0);
      OutputDebugStringA(local_d0);
      if (iVar1 != 0x2733) {
        FUN_00bb771e("NetworkConnection.cpp",0xd9,"Cannot connect to server due to error code %d\n",
                     iVar1);
        goto LAB_00a4807e;
      }
    }
    *(undefined4 *)(param_1 + 0x2868) = 0;
    *(undefined4 *)(param_1 + 0x286c) = 1;
    *(undefined4 *)(param_1 + 0x2870) = 0;
    *(undefined4 *)(param_1 + 0x40) = 1;
    FUN_00bbfc00();
    thunk_FUN_00bbfac0();
    if (*(int *)(param_1 + 0x48) == 0) {
      uVar2 = FUN_00bbe3e0();
      *(undefined4 *)(param_1 + 0x48) = uVar2;
    }
    iVar1 = param_1 + 0x50;
    FUN_00bbf950(iVar1,5);
    thunk_FUN_00bb89c0(param_1 + 0x58,5,iVar1);
    thunk_FUN_00bb89c0(param_1 + 0x460,5,iVar1);
  }
LAB_00a4807e:
  __security_check_cookie(local_8 ^ (uint)local_7c);
  return;
}



// --- FUN_00a4808f @ 00a4808f (279 bytes) ---

void __thiscall FUN_00a4808f(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *_Format;
  undefined4 uVar3;
  undefined4 local_d8;
  undefined4 local_d4;
  char local_d0 [88];
  undefined1 local_78 [112];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)local_78;
  if ((param_2 < 10000) || (param_2 == 0x2733)) {
    local_d8 = 1;
    iVar1 = Ordinal_21(*(undefined4 *)(param_1 + 0x44),6,1,&local_d8,4);
    if (iVar1 == -1) {
      uVar2 = Ordinal_111();
      uVar3 = *(undefined4 *)(param_1 + 0x44);
      _Format = "Socket[%d] Can\'t set no delay[%d]\n";
    }
    else {
      local_d4 = 1;
      iVar1 = Ordinal_21(*(undefined4 *)(param_1 + 0x44),0xffff,8,&local_d4,4);
      if (iVar1 != -1) {
        OutputDebugStringA("Server connected\n");
        *(undefined4 *)(param_1 + 0x2890) = 0x21;
        Ordinal_101(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x10),40000,0x21);
        *(undefined4 *)(param_1 + 0x40) = 2;
        goto LAB_00a48194;
      }
      uVar2 = Ordinal_111();
      uVar3 = *(undefined4 *)(param_1 + 0x44);
      _Format = "Socket[%d] Can\'t set keep alive[%d]\n";
    }
    _sprintf_s(local_d0,200,_Format,uVar3,uVar2);
    FUN_005000d0(local_d0);
    OutputDebugStringA(local_d0);
  }
  else {
    FUN_00bb771e("NetworkConnection.cpp",0x10b,"ErrCode = %d\n",param_2);
  }
LAB_00a48194:
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}



// --- FUN_00a482d1 @ 00a482d1 (310 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 * __thiscall
FUN_00a482d1(undefined4 *param_1,undefined4 param_2,HWND param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  HWND pHVar2;
  int iVar3;
  LPCSTR lpWindowName;
  undefined1 local_20 [12];
  undefined4 *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0xa482dd;
  local_14 = param_1;
  FUN_00a49f4e();
  local_8 = 0;
  *param_1 = lapis::CTCPSecureConnection::vftable;
  FUN_004ffae0();
  local_8._0_1_ = 1;
  FUN_00a4961c();
  local_8._0_1_ = 2;
  FUN_00a4961c();
  FUN_004ffae0();
  param_1[3] = param_2;
  local_8 = CONCAT31(local_8._1_3_,4);
  param_1[0xe] = param_4;
  uVar1 = Ordinal_12(param_4);
  FUN_005000d0(uVar1);
  *(undefined2 *)(param_1 + 0xf) = param_5._0_2_;
  param_1[0xa24] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0xa23] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 0xa25) = 0;
  *(undefined2 *)((int)param_1 + 0x2896) = 0;
  *(undefined2 *)(param_1 + 0xa27) = 0;
  *(undefined2 *)((int)param_1 + 0x289e) = 0;
  param_1[0xa28] = 0;
  param_1[0xa2b] = 0;
  param_1[0xa2c] = 0;
  if (DAT_00d7bd8c == '\0') {
    FUN_00a47ea1();
  }
  if ((uint)param_1[0xc] < 0x10) {
    lpWindowName = (LPCSTR)(param_1 + 7);
  }
  else {
    lpWindowName = (LPCSTR)param_1[7];
  }
  pHVar2 = CreateWindowExA(0,"Lapis Network Class",lpWindowName,0,-0x80000000,-0x80000000,0,0,
                           param_3,(HMENU)0x0,(HINSTANCE)param_1[3],param_1);
  param_1[4] = pHVar2;
  param_5 = param_1;
  iVar3 = FUN_00a495e7(&param_5);
  if (iVar3 == 0) {
    param_5 = param_1;
    FUN_00a49c7b(local_20,&param_5);
  }
  return param_1;
}



// --- FUN_00a48407 @ 00a48407 (547 bytes) ---

undefined4 __thiscall FUN_00a48407(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if ((9999 < param_2) && (param_2 != 0x2733)) {
    return 0;
  }
  if (*(undefined1 **)(param_1 + 0x40) == (undefined1 *)0x3) {
    cVar1 = FUN_00a47b66();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  else if (*(undefined1 **)(param_1 + 0x40) == &DAT_00000004) {
    if (*(int *)(param_1 + 0x288c) == 0) {
      if (*(int *)(param_1 + 0x2888) == 0) {
        uVar6 = *(uint *)(param_1 + 0x2890);
        if ((uVar6 & 2) == 0) {
          return 1;
        }
        uVar6 = uVar6 & 0xfffffffd;
        *(uint *)(param_1 + 0x2890) = uVar6;
        Ordinal_101(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x10),40000,uVar6);
        return 1;
      }
      puVar2 = (undefined4 *)FUN_00a494b0();
      *(undefined4 *)(param_1 + 0x288c) = *puVar2;
      *(undefined4 *)(param_1 + 0x34) = 0;
      FUN_00a494cd();
    }
    if (*(int *)(param_1 + 0x2888) != 0) {
      piVar3 = (int *)FUN_00a494b0();
      iVar5 = *piVar3;
      if (*(int *)(iVar5 + 4) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4);
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0x288c) + 4);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 0x288c) + 8) - iVar4;
      }
      if ((uint)(iVar4 + iVar7) < 0x400) {
        FUN_00a494cd();
        FUN_005f9530(*(undefined4 *)(iVar5 + 8),iVar5);
        FUN_005f9530(*(undefined4 *)(iVar5 + 4),iVar5);
        FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 0x288c) + 8),*(int *)(param_1 + 0x288c));
        FUN_00a49e5c(local_24,local_20,local_1c,local_18,local_14,local_10);
        FUN_006b4ab0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
    }
    FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 0x288c) + 4),*(int *)(param_1 + 0x288c));
    local_8 = FUN_00754880();
    local_8 = local_8 + *(int *)(param_1 + 0x34);
    local_c = *(int *)(*(int *)(param_1 + 0x288c) + 4);
    if (local_c == 0) {
      local_c = 0;
    }
    else {
      local_c = *(int *)(*(int *)(param_1 + 0x288c) + 8) - local_c;
    }
    local_c = local_c - *(int *)(param_1 + 0x34);
    iVar5 = WSASend(*(undefined4 *)(param_1 + 0x44),&local_c,1,&param_2,0,0,0);
    if (iVar5 == -1) {
      iVar5 = Ordinal_111();
      if (iVar5 != 0x2733) {
        FUN_00bb771f("WSASend: error %d\n",iVar5);
        return 0;
      }
    }
    else {
      if ((local_c != 0) && (param_2 == 0)) {
        FUN_00bb771f("WARNING: buf.len = %d, size_sent = 0\n",local_c);
      }
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + param_2;
      iVar5 = *(int *)(param_1 + 0x288c);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) <= *(uint *)(param_1 + 0x34))) {
        if (iVar5 != 0) {
          FUN_006b4ab0();
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar5);
        }
        *(undefined4 *)(param_1 + 0x288c) = 0;
      }
    }
  }
  return 1;
}



