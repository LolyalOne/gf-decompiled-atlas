// === GrandFantasia.exe FULL DECOMPILE batch_0706.c (funcs 28201..28240 / 52225) ===

// --- FUN_00b1b690 @ 00b1b690 (198 bytes) ---

void __fastcall FUN_00b1b690(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3187b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(0x98);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00b16660(*(undefined1 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                           param_1 + 0x18,param_1 + 0x28,param_1 + 0x48,param_1 + 0x38,
                           param_1 + 0x58,param_1 + 0x68,param_1 + 0x78,param_1 + 0x88);
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  FUN_00ba2330(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1b760 @ 00b1b760 (159 bytes) ---

void __fastcall FUN_00b1b760(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c318ab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(0x24);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00b16860(param_1 + 0x10,*(undefined4 *)(param_1 + 0x20));
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  FUN_00badbd0(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1b800 @ 00b1b800 (164 bytes) ---

void __fastcall FUN_00b1b800(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c318db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(0x34);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00b16a00(param_1 + 0x10,param_1 + 0x20,*(undefined1 *)(param_1 + 0x30));
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  FUN_00ba6ac0(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1b8b0 @ 00b1b8b0 (5200 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00b1b8b0(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  undefined1 local_b8 [8];
  undefined1 local_b0 [8];
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined *local_78;
  undefined2 *local_74;
  undefined *local_70;
  undefined2 *local_6c;
  undefined *local_68;
  undefined2 *local_64;
  undefined *local_60;
  undefined2 *local_5c;
  undefined *local_58;
  undefined4 *local_54;
  undefined *local_50;
  undefined2 *local_4c;
  undefined *local_48;
  undefined2 *local_44;
  undefined *local_40;
  undefined2 *local_3c;
  undefined *local_38;
  uint local_34;
  undefined *local_30;
  undefined2 *local_2c;
  undefined *local_28;
  undefined2 *local_24;
  undefined *local_20;
  uint local_1c;
  uint local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3190b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar4 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar4 != '\0') {
    local_18 = FUN_00401370(0xd4);
    local_8 = 0;
    if (local_18 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00b16b10(param_1 + 0x14,param_1 + 0x24,param_1 + 0x34,param_1 + 0x44,
                           param_1 + 0x54,param_1 + 100,param_1 + 0x74,param_1 + 0x84,param_1 + 0x94
                           ,param_1 + 0xa4,param_1 + 0xb4,param_1 + 0xc4,
                           *(undefined2 *)(param_1 + 0x10));
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar5);
    ExceptionList = local_10;
    return;
  }
  _DAT_00d7b914 = *(undefined2 *)(param_1 + 0x10);
  local_18 = 0;
LAB_00b1b990:
  do {
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
    }
    uVar11 = local_18 & 0xffff;
    if (uVar6 <= uVar11) {
      FUN_006706d0(&DAT_00d7b938);
      FUN_005fe5e0(&DAT_00d7b948);
      FUN_005fcbb0(&DAT_00d7b958);
      FUN_005fcbb0(&DAT_00d7b968);
      FUN_005fcbb0(&DAT_00d7b978);
      FUN_005fcbb0(&DAT_00d7b988);
      FUN_005fcbb0(&DAT_00d7b998);
      FUN_005fe5e0(&DAT_00d7b9a8);
      FUN_005fb9e0(&DAT_00d7b9b8);
      FUN_005fcbb0(&DAT_00d7b9c8);
      FUN_005fb9e0(&DAT_00d7b9d8);
      FUN_005fcbb0(&DAT_00d7b9f4);
      FUN_00ba6710(param_1);
      ExceptionList = local_10;
      return;
    }
    local_14 = (undefined4 *)0x0;
    puVar8 = DAT_00d7b93c;
    while( true ) {
      if (puVar8 == (undefined4 *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (int)DAT_00d7b940 - (int)puVar8 >> 2;
      }
      uVar9 = (uint)local_14 & 0xffff;
      if (uVar6 <= uVar9) break;
      if ((puVar8 == (undefined4 *)0x0) ||
         (puVar7 = puVar8, (uint)((int)DAT_00d7b940 - (int)puVar8 >> 2) <= uVar9)) {
        FUN_004dd294();
        puVar7 = DAT_00d7b93c;
      }
      if ((*(int *)(param_1 + 0x18) == 0) ||
         (puVar8 = puVar7,
         (uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2) <= uVar11)) {
        FUN_004dd294();
        puVar8 = DAT_00d7b93c;
      }
      if (puVar7[uVar9] == *(int *)(*(int *)(param_1 + 0x18) + uVar11 * 4)) break;
      local_14 = (undefined4 *)((int)local_14 + 1);
    }
    if (puVar8 == (undefined4 *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (int)DAT_00d7b940 - (int)puVar8 >> 2;
    }
    uVar9 = (uint)local_14 & 0xffff;
    if (uVar9 != uVar6) {
LAB_00b1bffb:
      if ((*(int *)(param_1 + 0x38) == 0) ||
         ((uint)(*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 1) <= uVar11)) {
        FUN_004dd294();
        puVar8 = DAT_00d7b93c;
      }
      puVar7 = DAT_00d7b940;
      if (*(short *)(*(int *)(param_1 + 0x38) + uVar11 * 2) == -1) {
        if (DAT_00d7b940 < puVar8) {
          FUN_004dd294();
          puVar8 = DAT_00d7b93c;
        }
        local_58 = &DAT_00d7b938;
        local_54 = puVar7;
        if ((DAT_00d7b940 < puVar7 + -1) || (puVar7 + -1 < puVar8)) {
          FUN_004dd294();
          puVar8 = DAT_00d7b93c;
        }
        if (*(undefined4 **)(local_58 + 8) <= puVar7 + -1) {
          FUN_004dd294();
          puVar8 = DAT_00d7b93c;
        }
        if ((puVar8 == (undefined4 *)0x0) || ((uint)((int)DAT_00d7b940 - (int)puVar8 >> 2) <= uVar9)
           ) {
          FUN_004dd294();
          puVar8 = DAT_00d7b93c;
        }
        puVar8[uVar9] = puVar7[-1];
        uVar6 = DAT_00d7b950;
        if ((DAT_00d7b93c != (undefined4 *)0x0) && ((int)DAT_00d7b940 - (int)DAT_00d7b93c >> 2 != 0)
           ) {
          DAT_00d7b940 = DAT_00d7b940 + -1;
        }
        if (DAT_00d7b950 < DAT_00d7b94c) {
          FUN_004dd294();
        }
        local_20 = &DAT_00d7b948;
        local_1c = uVar6;
        if ((DAT_00d7b950 < uVar6 - 0x1c) || (uVar6 - 0x1c < DAT_00d7b94c)) {
          FUN_004dd294();
        }
        local_1c = uVar6 - 0x1c;
        if (*(uint *)(local_20 + 8) <= local_1c) {
          FUN_004dd294();
        }
        if ((DAT_00d7b94c == 0) || ((uint)((int)(DAT_00d7b950 - DAT_00d7b94c) / 0x1c) <= uVar9)) {
          FUN_004dd294();
        }
        FUN_004095b0(local_1c,0,0xffffffff);
        if ((DAT_00d7b94c != 0) &&
           (iVar2 = (int)(DAT_00d7b950 - DAT_00d7b94c) >> 0x1f,
           (int)(DAT_00d7b950 - DAT_00d7b94c) / 0x1c + iVar2 != iVar2)) {
          FUN_004fd590(DAT_00d7b950 - 0x1c,DAT_00d7b950,&DAT_00d7b948,local_18);
          DAT_00d7b950 = DAT_00d7b950 - 0x1c;
        }
        puVar1 = DAT_00d7b960;
        if (DAT_00d7b960 < DAT_00d7b95c) {
          FUN_004dd294();
        }
        local_78 = &DAT_00d7b958;
        local_74 = puVar1;
        if ((DAT_00d7b960 < puVar1 + -1) || (puVar1 + -1 < DAT_00d7b95c)) {
          FUN_004dd294();
        }
        if (*(undefined2 **)(local_78 + 8) <= puVar1 + -1) {
          FUN_004dd294();
        }
        if ((DAT_00d7b95c == (undefined2 *)0x0) ||
           ((uint)((int)DAT_00d7b960 - (int)DAT_00d7b95c >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        DAT_00d7b95c[uVar9] = puVar1[-1];
        puVar1 = DAT_00d7b970;
        if ((DAT_00d7b95c != (undefined2 *)0x0) && ((int)DAT_00d7b960 - (int)DAT_00d7b95c >> 1 != 0)
           ) {
          DAT_00d7b960 = DAT_00d7b960 + -1;
        }
        if (DAT_00d7b970 < DAT_00d7b96c) {
          FUN_004dd294();
        }
        local_40 = &DAT_00d7b968;
        local_3c = puVar1;
        if ((DAT_00d7b970 < puVar1 + -1) || (puVar1 + -1 < DAT_00d7b96c)) {
          FUN_004dd294();
        }
        if (*(undefined2 **)(local_40 + 8) <= puVar1 + -1) {
          FUN_004dd294();
        }
        if ((DAT_00d7b96c == (undefined2 *)0x0) ||
           ((uint)((int)DAT_00d7b970 - (int)DAT_00d7b96c >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        DAT_00d7b96c[uVar9] = puVar1[-1];
        puVar1 = DAT_00d7b980;
        if ((DAT_00d7b96c != (undefined2 *)0x0) && ((int)DAT_00d7b970 - (int)DAT_00d7b96c >> 1 != 0)
           ) {
          DAT_00d7b970 = DAT_00d7b970 + -1;
        }
        if (DAT_00d7b980 < DAT_00d7b97c) {
          FUN_004dd294();
        }
        local_60 = &DAT_00d7b978;
        local_5c = puVar1;
        if ((DAT_00d7b980 < puVar1 + -1) || (puVar1 + -1 < DAT_00d7b97c)) {
          FUN_004dd294();
        }
        if (*(undefined2 **)(local_60 + 8) <= puVar1 + -1) {
          FUN_004dd294();
        }
        if ((DAT_00d7b97c == (undefined2 *)0x0) ||
           ((uint)((int)DAT_00d7b980 - (int)DAT_00d7b97c >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        DAT_00d7b97c[uVar9] = puVar1[-1];
        puVar1 = DAT_00d7b990;
        if ((DAT_00d7b97c != (undefined2 *)0x0) && ((int)DAT_00d7b980 - (int)DAT_00d7b97c >> 1 != 0)
           ) {
          DAT_00d7b980 = DAT_00d7b980 + -1;
        }
        if (DAT_00d7b990 < DAT_00d7b98c) {
          FUN_004dd294();
        }
        local_50 = &DAT_00d7b988;
        local_4c = puVar1;
        if ((DAT_00d7b990 < puVar1 + -1) || (puVar1 + -1 < DAT_00d7b98c)) {
          FUN_004dd294();
        }
        if (*(undefined2 **)(local_50 + 8) <= puVar1 + -1) {
          FUN_004dd294();
        }
        if ((DAT_00d7b98c == (undefined2 *)0x0) ||
           ((uint)((int)DAT_00d7b990 - (int)DAT_00d7b98c >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        DAT_00d7b98c[uVar9] = puVar1[-1];
        puVar1 = DAT_00d7b9a0;
        if ((DAT_00d7b98c != (undefined2 *)0x0) && ((int)DAT_00d7b990 - (int)DAT_00d7b98c >> 1 != 0)
           ) {
          DAT_00d7b990 = DAT_00d7b990 + -1;
        }
        if (DAT_00d7b9a0 < DAT_00d7b99c) {
          FUN_004dd294();
        }
        local_70 = &DAT_00d7b998;
        local_6c = puVar1;
        if ((DAT_00d7b9a0 < puVar1 + -1) || (puVar1 + -1 < DAT_00d7b99c)) {
          FUN_004dd294();
        }
        if (*(undefined2 **)(local_70 + 8) <= puVar1 + -1) {
          FUN_004dd294();
        }
        if ((DAT_00d7b99c == (undefined2 *)0x0) ||
           ((uint)((int)DAT_00d7b9a0 - (int)DAT_00d7b99c >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        DAT_00d7b99c[uVar9] = puVar1[-1];
        uVar6 = DAT_00d7b9b0;
        if ((DAT_00d7b99c != (undefined2 *)0x0) && ((int)DAT_00d7b9a0 - (int)DAT_00d7b99c >> 1 != 0)
           ) {
          DAT_00d7b9a0 = DAT_00d7b9a0 + -1;
        }
        if (DAT_00d7b9b0 < DAT_00d7b9ac) {
          FUN_004dd294();
        }
        local_38 = &DAT_00d7b9a8;
        local_34 = uVar6;
        if ((DAT_00d7b9b0 < uVar6 - 0x1c) || (uVar6 - 0x1c < DAT_00d7b9ac)) {
          FUN_004dd294();
        }
        if (*(uint *)(local_38 + 8) <= uVar6 - 0x1c) {
          FUN_004dd294();
        }
        if ((DAT_00d7b9ac == 0) || ((uint)((int)(DAT_00d7b9b0 - DAT_00d7b9ac) / 0x1c) <= uVar9)) {
          FUN_004dd294();
        }
        FUN_004095b0(uVar6 - 0x1c,0,0xffffffff);
        if ((DAT_00d7b9ac != 0) &&
           (iVar2 = (int)(DAT_00d7b9b0 - DAT_00d7b9ac) >> 0x1f,
           (int)(DAT_00d7b9b0 - DAT_00d7b9ac) / 0x1c + iVar2 != iVar2)) {
          FUN_004fd590(DAT_00d7b9b0 - 0x1c,DAT_00d7b9b0,&DAT_00d7b9a8,local_18);
          DAT_00d7b9b0 = DAT_00d7b9b0 - 0x1c;
        }
        puVar1 = DAT_00d7b9c0;
        if (DAT_00d7b9c0 < DAT_00d7b9bc) {
          FUN_004dd294();
        }
        local_48 = &DAT_00d7b9b8;
        local_44 = puVar1;
        if ((DAT_00d7b9c0 < (undefined2 *)((int)puVar1 - 1U)) ||
           ((undefined2 *)((int)puVar1 - 1U) < DAT_00d7b9bc)) {
          FUN_004dd294();
        }
        if (*(undefined1 **)(local_48 + 8) <= (undefined1 *)((int)puVar1 + -1)) {
          FUN_004dd294();
        }
        if ((DAT_00d7b9bc == (undefined2 *)0x0) ||
           ((uint)((int)DAT_00d7b9c0 - (int)DAT_00d7b9bc) <= uVar9)) {
          FUN_004dd294();
        }
        *(undefined1 *)((int)DAT_00d7b9bc + uVar9) = *(undefined1 *)((int)puVar1 + -1);
        puVar1 = DAT_00d7b9d0;
        if ((DAT_00d7b9bc != (undefined2 *)0x0) && (DAT_00d7b9c0 != DAT_00d7b9bc)) {
          DAT_00d7b9c0 = (undefined2 *)((int)DAT_00d7b9c0 + -1);
        }
        if (DAT_00d7b9d0 < DAT_00d7b9cc) {
          FUN_004dd294();
        }
        local_28 = &DAT_00d7b9c8;
        local_24 = puVar1;
        if ((DAT_00d7b9d0 < puVar1 + -1) || (puVar1 + -1 < DAT_00d7b9cc)) {
          FUN_004dd294();
        }
        if (*(undefined2 **)(local_28 + 8) <= puVar1 + -1) {
          FUN_004dd294();
        }
        if ((DAT_00d7b9cc == (undefined2 *)0x0) ||
           ((uint)((int)DAT_00d7b9d0 - (int)DAT_00d7b9cc >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        DAT_00d7b9cc[uVar9] = puVar1[-1];
        puVar1 = DAT_00d7b9e0;
        if ((DAT_00d7b9cc != (undefined2 *)0x0) && ((int)DAT_00d7b9d0 - (int)DAT_00d7b9cc >> 1 != 0)
           ) {
          DAT_00d7b9d0 = DAT_00d7b9d0 + -1;
        }
        if (DAT_00d7b9e0 < DAT_00d7b9dc) {
          FUN_004dd294();
        }
        local_68 = &DAT_00d7b9d8;
        local_64 = puVar1;
        if ((DAT_00d7b9e0 < (undefined2 *)((int)puVar1 - 1U)) ||
           ((undefined2 *)((int)puVar1 - 1U) < DAT_00d7b9dc)) {
          FUN_004dd294();
        }
        if (*(undefined1 **)(local_68 + 8) <= (undefined1 *)((int)puVar1 + -1)) {
          FUN_004dd294();
        }
        if ((DAT_00d7b9dc == (undefined2 *)0x0) ||
           ((uint)((int)DAT_00d7b9e0 - (int)DAT_00d7b9dc) <= uVar9)) {
          FUN_004dd294();
        }
        *(undefined1 *)((int)DAT_00d7b9dc + uVar9) = *(undefined1 *)((int)puVar1 + -1);
        puVar1 = DAT_00d7b9fc;
        if ((DAT_00d7b9dc != (undefined2 *)0x0) && (DAT_00d7b9e0 != DAT_00d7b9dc)) {
          DAT_00d7b9e0 = (undefined2 *)((int)DAT_00d7b9e0 + -1);
        }
        if (DAT_00d7b9fc < DAT_00d7b9f8) {
          FUN_004dd294();
        }
        local_30 = &DAT_00d7b9f4;
        local_2c = puVar1;
        if ((DAT_00d7b9fc < puVar1 + -1) || (puVar1 + -1 < DAT_00d7b9f8)) {
          FUN_004dd294();
        }
        if (*(undefined2 **)(local_30 + 8) <= puVar1 + -1) {
          FUN_004dd294();
        }
        if ((DAT_00d7b9f8 == (undefined2 *)0x0) ||
           ((uint)((int)DAT_00d7b9fc - (int)DAT_00d7b9f8 >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        DAT_00d7b9f8[uVar9] = puVar1[-1];
        if ((DAT_00d7b9f8 != (undefined2 *)0x0) && ((int)DAT_00d7b9fc - (int)DAT_00d7b9f8 >> 1 != 0)
           ) {
          DAT_00d7b9fc = DAT_00d7b9fc + -1;
          local_18 = local_18 + 1;
          goto LAB_00b1b990;
        }
      }
      else {
        if ((*(int *)(param_1 + 0x98) == 0) ||
           ((uint)(*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) <= uVar11)) {
          FUN_004dd294();
        }
        if (*(char *)(uVar11 + *(int *)(param_1 + 0x98)) == '\x01') {
          if ((*(int *)(param_1 + 0x48) == 0) ||
             ((uint)(*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 1) <= uVar11)) {
            FUN_004dd294();
          }
          local_14 = (undefined4 *)(*(int *)(param_1 + 0x48) + uVar11 * 2);
          if ((DAT_00d7b96c == (undefined2 *)0x0) ||
             ((uint)((int)DAT_00d7b970 - (int)DAT_00d7b96c >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          DAT_00d7b96c[uVar9] = *(undefined2 *)local_14;
          if ((*(int *)(param_1 + 0x58) == 0) ||
             ((uint)(*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 1) <= uVar11)) {
            FUN_004dd294();
          }
          local_14 = (undefined4 *)(*(int *)(param_1 + 0x58) + uVar11 * 2);
          if ((DAT_00d7b97c == (undefined2 *)0x0) ||
             ((uint)((int)DAT_00d7b980 - (int)DAT_00d7b97c >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          DAT_00d7b97c[uVar9] = *(undefined2 *)local_14;
          if ((*(int *)(param_1 + 0x68) == 0) ||
             ((uint)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 1) <= uVar11)) {
            FUN_004dd294();
          }
          local_14 = (undefined4 *)(*(int *)(param_1 + 0x68) + uVar11 * 2);
          if ((DAT_00d7b98c == (undefined2 *)0x0) ||
             ((uint)((int)DAT_00d7b990 - (int)DAT_00d7b98c >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          DAT_00d7b98c[uVar9] = *(undefined2 *)local_14;
          if ((*(int *)(param_1 + 0x78) == 0) ||
             ((uint)(*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 1) <= uVar11)) {
            FUN_004dd294();
          }
          local_14 = (undefined4 *)(*(int *)(param_1 + 0x78) + uVar11 * 2);
          if ((DAT_00d7b99c == (undefined2 *)0x0) ||
             ((uint)((int)DAT_00d7b9a0 - (int)DAT_00d7b99c >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          DAT_00d7b99c[uVar9] = *(undefined2 *)local_14;
          local_14 = (undefined4 *)FUN_004fb4e0(uVar11);
          FUN_004fb4e0(uVar9);
        }
        else {
          local_14 = (undefined4 *)FUN_004fb4e0(uVar9);
          FUN_004fb4e0(uVar11);
          FUN_004095b0(local_14,0,0xffffffff);
          if ((DAT_00d7b96c == (undefined2 *)0x0) ||
             ((uint)((int)DAT_00d7b970 - (int)DAT_00d7b96c >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          local_14 = (undefined4 *)(DAT_00d7b96c + uVar9);
          if ((*(int *)(param_1 + 0x48) == 0) ||
             ((uint)(*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 1) <= uVar11)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + 0x48) + uVar11 * 2) = *(undefined2 *)local_14;
          if ((DAT_00d7b97c == (undefined2 *)0x0) ||
             ((uint)((int)DAT_00d7b980 - (int)DAT_00d7b97c >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          local_14 = (undefined4 *)(DAT_00d7b97c + uVar9);
          if ((*(int *)(param_1 + 0x58) == 0) ||
             ((uint)(*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 1) <= uVar11)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + 0x58) + uVar11 * 2) = *(undefined2 *)local_14;
          if ((DAT_00d7b98c == (undefined2 *)0x0) ||
             ((uint)((int)DAT_00d7b990 - (int)DAT_00d7b98c >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          local_14 = (undefined4 *)(DAT_00d7b98c + uVar9);
          if ((*(int *)(param_1 + 0x68) == 0) ||
             ((uint)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 1) <= uVar11)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + 0x68) + uVar11 * 2) = *(undefined2 *)local_14;
          if ((DAT_00d7b99c == (undefined2 *)0x0) ||
             ((uint)((int)DAT_00d7b9a0 - (int)DAT_00d7b99c >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          local_14 = (undefined4 *)(DAT_00d7b99c + uVar9);
          if ((*(int *)(param_1 + 0x78) == 0) ||
             ((uint)(*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 1) <= uVar11)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(param_1 + 0x78) + uVar11 * 2) = *(undefined2 *)local_14;
          local_14 = (undefined4 *)FUN_004fb4e0(uVar9);
          FUN_004fb4e0(uVar11);
        }
        FUN_004095b0(local_14,0,0xffffffff);
        if ((*(int *)(param_1 + 0xa8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 1) <= uVar11)) {
          FUN_004dd294();
        }
        local_14 = (undefined4 *)(*(int *)(param_1 + 0xa8) + uVar11 * 2);
        if ((DAT_00d7b9cc == (undefined2 *)0x0) ||
           ((uint)((int)DAT_00d7b9d0 - (int)DAT_00d7b9cc >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        DAT_00d7b9cc[uVar9] = *(undefined2 *)local_14;
        if ((*(int *)(param_1 + 0x38) == 0) ||
           ((uint)(*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 1) <= uVar11)) {
          FUN_004dd294();
        }
        local_14 = (undefined4 *)(*(int *)(param_1 + 0x38) + uVar11 * 2);
        if ((DAT_00d7b95c == (undefined2 *)0x0) ||
           ((uint)((int)DAT_00d7b960 - (int)DAT_00d7b95c >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        DAT_00d7b95c[uVar9] = *(undefined2 *)local_14;
        if ((*(int *)(param_1 + 0x98) == 0) ||
           ((uint)(*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) <= uVar11)) {
          FUN_004dd294();
        }
        local_14 = (undefined4 *)(*(int *)(param_1 + 0x98) + uVar11);
        if ((DAT_00d7b9bc == (undefined2 *)0x0) ||
           ((uint)((int)DAT_00d7b9c0 - (int)DAT_00d7b9bc) <= uVar9)) {
          FUN_004dd294();
        }
        *(undefined1 *)((int)DAT_00d7b9bc + uVar9) = *(undefined1 *)local_14;
        if ((*(int *)(param_1 + 0xb8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8)) <= uVar11)) {
          FUN_004dd294();
        }
        local_14 = (undefined4 *)(*(int *)(param_1 + 0xb8) + uVar11);
        if ((DAT_00d7b9dc == (undefined2 *)0x0) ||
           ((uint)((int)DAT_00d7b9e0 - (int)DAT_00d7b9dc) <= uVar9)) {
          FUN_004dd294();
        }
        *(undefined1 *)((int)DAT_00d7b9dc + uVar9) = *(undefined1 *)local_14;
        if ((*(int *)(param_1 + 200) == 0) ||
           ((uint)(*(int *)(param_1 + 0xcc) - *(int *)(param_1 + 200) >> 1) <= uVar11)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(param_1 + 200);
        if ((DAT_00d7b9f8 == (undefined2 *)0x0) ||
           ((uint)((int)DAT_00d7b9fc - (int)DAT_00d7b9f8 >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        DAT_00d7b9f8[uVar9] = *(undefined2 *)(iVar2 + uVar11 * 2);
      }
      local_18 = local_18 + 1;
      goto LAB_00b1b990;
    }
    if ((*(int *)(param_1 + 0x38) == 0) ||
       ((uint)(*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 1) <= uVar11)) {
      FUN_004dd294();
      puVar8 = DAT_00d7b93c;
    }
    if (*(short *)(*(int *)(param_1 + 0x38) + uVar11 * 2) == -1) goto LAB_00b1bffb;
    if ((*(int *)(param_1 + 0x18) == 0) ||
       ((uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2) <= uVar11)) {
      FUN_004dd294();
      puVar8 = DAT_00d7b93c;
    }
    puVar7 = DAT_00d7b940;
    local_14 = (undefined4 *)(*(int *)(param_1 + 0x18) + uVar11 * 4);
    if ((puVar8 == (undefined4 *)0x0) ||
       ((uint)(DAT_00d7b944 - (int)puVar8 >> 2) <= (uint)((int)DAT_00d7b940 - (int)puVar8 >> 2))) {
      if (DAT_00d7b940 < puVar8) {
        FUN_004dd294();
      }
      FUN_006c7090(local_80,&DAT_00d7b938,puVar7,local_14);
    }
    else {
      *DAT_00d7b940 = *local_14;
      DAT_00d7b940 = DAT_00d7b940 + 1;
    }
    if ((*(int *)(param_1 + 0x28) == 0) ||
       ((uint)((*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) / 0x1c) <= uVar11)) {
      FUN_004dd294();
    }
    FUN_00500860(*(int *)(param_1 + 0x28) + uVar11 * 0x1c);
    if ((*(int *)(param_1 + 0x38) == 0) ||
       ((uint)(*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    puVar1 = DAT_00d7b960;
    local_14 = (undefined4 *)(*(int *)(param_1 + 0x38) + uVar11 * 2);
    if ((DAT_00d7b95c == (undefined2 *)0x0) ||
       ((uint)(DAT_00d7b964 - (int)DAT_00d7b95c >> 1) <=
        (uint)((int)DAT_00d7b960 - (int)DAT_00d7b95c >> 1))) {
      if (DAT_00d7b960 < DAT_00d7b95c) {
        FUN_004dd294();
      }
      FUN_005fce90(local_90,&DAT_00d7b958,puVar1,local_14);
    }
    else {
      *DAT_00d7b960 = *(undefined2 *)local_14;
      DAT_00d7b960 = DAT_00d7b960 + 1;
    }
    if ((*(int *)(param_1 + 0x48) == 0) ||
       ((uint)(*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    puVar1 = DAT_00d7b970;
    local_14 = (undefined4 *)(*(int *)(param_1 + 0x48) + uVar11 * 2);
    if ((DAT_00d7b96c == (undefined2 *)0x0) ||
       ((uint)(DAT_00d7b974 - (int)DAT_00d7b96c >> 1) <=
        (uint)((int)DAT_00d7b970 - (int)DAT_00d7b96c >> 1))) {
      if (DAT_00d7b970 < DAT_00d7b96c) {
        FUN_004dd294();
      }
      FUN_005fce90(local_b0,&DAT_00d7b968,puVar1,local_14);
    }
    else {
      *DAT_00d7b970 = *(undefined2 *)local_14;
      DAT_00d7b970 = DAT_00d7b970 + 1;
    }
    if ((*(int *)(param_1 + 0x58) == 0) ||
       ((uint)(*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    puVar1 = DAT_00d7b980;
    local_14 = (undefined4 *)(*(int *)(param_1 + 0x58) + uVar11 * 2);
    if ((DAT_00d7b97c == (undefined2 *)0x0) ||
       ((uint)(DAT_00d7b984 - (int)DAT_00d7b97c >> 1) <=
        (uint)((int)DAT_00d7b980 - (int)DAT_00d7b97c >> 1))) {
      if (DAT_00d7b980 < DAT_00d7b97c) {
        FUN_004dd294();
      }
      FUN_005fce90(local_a0,&DAT_00d7b978,puVar1,local_14);
    }
    else {
      *DAT_00d7b980 = *(undefined2 *)local_14;
      DAT_00d7b980 = DAT_00d7b980 + 1;
    }
    if ((*(int *)(param_1 + 0x68) == 0) ||
       ((uint)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    puVar1 = DAT_00d7b990;
    local_14 = (undefined4 *)(*(int *)(param_1 + 0x68) + uVar11 * 2);
    if ((DAT_00d7b98c == (undefined2 *)0x0) ||
       ((uint)(DAT_00d7b994 - (int)DAT_00d7b98c >> 1) <=
        (uint)((int)DAT_00d7b990 - (int)DAT_00d7b98c >> 1))) {
      if (DAT_00d7b990 < DAT_00d7b98c) {
        FUN_004dd294();
      }
      FUN_005fce90(local_c0,&DAT_00d7b988,puVar1,local_14);
    }
    else {
      *DAT_00d7b990 = *(undefined2 *)local_14;
      DAT_00d7b990 = DAT_00d7b990 + 1;
    }
    if ((*(int *)(param_1 + 0x78) == 0) ||
       ((uint)(*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    puVar1 = DAT_00d7b9a0;
    local_14 = (undefined4 *)(*(int *)(param_1 + 0x78) + uVar11 * 2);
    if ((DAT_00d7b99c == (undefined2 *)0x0) ||
       ((uint)(DAT_00d7b9a4 - (int)DAT_00d7b99c >> 1) <=
        (uint)((int)DAT_00d7b9a0 - (int)DAT_00d7b99c >> 1))) {
      if (DAT_00d7b9a0 < DAT_00d7b99c) {
        FUN_004dd294();
      }
      FUN_005fce90(local_88,&DAT_00d7b998,puVar1,local_14);
    }
    else {
      *DAT_00d7b9a0 = *(undefined2 *)local_14;
      DAT_00d7b9a0 = DAT_00d7b9a0 + 1;
    }
    if ((*(int *)(param_1 + 0x88) == 0) ||
       ((uint)((*(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88)) / 0x1c) <= uVar11)) {
      FUN_004dd294();
    }
    FUN_00500860(*(int *)(param_1 + 0x88) + uVar11 * 0x1c);
    if ((*(int *)(param_1 + 0x98) == 0) ||
       ((uint)(*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) <= uVar11)) {
      FUN_004dd294();
    }
    puVar10 = (undefined1 *)(*(int *)(param_1 + 0x98) + uVar11);
    if ((DAT_00d7b9bc == (undefined2 *)0x0) ||
       ((uint)(DAT_00d7b9c4 - (int)DAT_00d7b9bc) <= (uint)((int)DAT_00d7b9c0 - (int)DAT_00d7b9bc)))
    {
      local_14 = (undefined4 *)DAT_00d7b9c0;
      if (DAT_00d7b9c0 < DAT_00d7b9bc) {
        FUN_004dd294();
      }
      FUN_006c2fd0(local_98,&DAT_00d7b9b8,local_14,puVar10);
    }
    else {
      *(undefined1 *)DAT_00d7b9c0 = *puVar10;
      DAT_00d7b9c0 = (undefined2 *)((int)DAT_00d7b9c0 + 1);
    }
    if ((*(int *)(param_1 + 0xa8) == 0) ||
       ((uint)(*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    puVar1 = DAT_00d7b9d0;
    local_14 = (undefined4 *)(*(int *)(param_1 + 0xa8) + uVar11 * 2);
    if ((DAT_00d7b9cc == (undefined2 *)0x0) ||
       ((uint)(DAT_00d7b9d4 - (int)DAT_00d7b9cc >> 1) <=
        (uint)((int)DAT_00d7b9d0 - (int)DAT_00d7b9cc >> 1))) {
      if (DAT_00d7b9d0 < DAT_00d7b9cc) {
        FUN_004dd294();
      }
      FUN_005fce90(local_a8,&DAT_00d7b9c8,puVar1,local_14);
    }
    else {
      *DAT_00d7b9d0 = *(undefined2 *)local_14;
      DAT_00d7b9d0 = DAT_00d7b9d0 + 1;
    }
    if ((*(int *)(param_1 + 0xb8) == 0) ||
       ((uint)(*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8)) <= uVar11)) {
      FUN_004dd294();
    }
    puVar10 = (undefined1 *)(*(int *)(param_1 + 0xb8) + uVar11);
    if ((DAT_00d7b9dc == (undefined2 *)0x0) ||
       ((uint)(DAT_00d7b9e4 - (int)DAT_00d7b9dc) <= (uint)((int)DAT_00d7b9e0 - (int)DAT_00d7b9dc)))
    {
      local_14 = (undefined4 *)DAT_00d7b9e0;
      if (DAT_00d7b9e0 < DAT_00d7b9dc) {
        FUN_004dd294();
      }
      FUN_006c2fd0(local_b8,&DAT_00d7b9d8,local_14,puVar10);
    }
    else {
      *(undefined1 *)DAT_00d7b9e0 = *puVar10;
      DAT_00d7b9e0 = (undefined2 *)((int)DAT_00d7b9e0 + 1);
    }
    if ((*(int *)(param_1 + 200) == 0) ||
       ((uint)(*(int *)(param_1 + 0xcc) - *(int *)(param_1 + 200) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    puVar3 = DAT_00d7b9fc;
    puVar1 = (undefined2 *)(*(int *)(param_1 + 200) + uVar11 * 2);
    if ((DAT_00d7b9f8 == (undefined2 *)0x0) ||
       ((uint)(DAT_00d7ba00 - (int)DAT_00d7b9f8 >> 1) <=
        (uint)((int)DAT_00d7b9fc - (int)DAT_00d7b9f8 >> 1))) {
      if (DAT_00d7b9fc < DAT_00d7b9f8) {
        FUN_004dd294();
      }
      FUN_005fce90(local_c8,&DAT_00d7b9f4,puVar3,puVar1);
      local_18 = local_18 + 1;
    }
    else {
      local_18 = local_18 + 1;
      *DAT_00d7b9fc = *puVar1;
      DAT_00d7b9fc = DAT_00d7b9fc + 1;
    }
  } while( true );
}



// --- FUN_00b1cd00 @ 00b1cd00 (106 bytes) ---

undefined4 * __thiscall FUN_00b1cd00(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c31943;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb6840;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  local_8 = 1;
  FUN_00747180(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b1cd70 @ 00b1cd70 (501 bytes) ---

void __fastcall FUN_00b1cd70(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 local_78 [4];
  uint local_74;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c [2];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  int local_3c;
  char local_38 [36];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3197b;
  local_10 = ExceptionList;
  uVar4 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar2 = *(int **)(DAT_00d7b910 + 0x18);
  local_14 = uVar4;
  if (piVar2 == (int *)0x0) {
    FUN_00bac0d0(param_1);
  }
  else {
    FUN_00a3e810(param_1);
    local_38[0] = 'C';
    local_38[4] = 0x43;
    local_38[7] = 0x43;
    local_38[3] = 0x5f;
    local_38[6] = 0x5f;
    local_38[10] = 0x65;
    local_38[0xf] = 0x65;
    local_38[0x16] = 0x65;
    local_38[0x18] = 0x65;
    local_38[0x1e] = 0x65;
    pcVar5 = local_38;
    *(undefined1 *)(piVar2 + 1) = 1;
    *(undefined1 *)((int)piVar2 + 5) = 1;
    local_38[1] = 0x4e;
    local_38[2] = 0x45;
    local_38[5] = 0x57;
    local_38[8] = 0x6c;
    local_38[9] = 0x69;
    local_38[0xb] = 0x6e;
    local_38[0xc] = 0x74;
    local_38[0xd] = 0x49;
    local_38[0xe] = 0x74;
    local_38[0x10] = 0x6d;
    local_38[0x11] = 0x4d;
    local_38[0x12] = 0x61;
    local_38[0x13] = 0x6c;
    local_38[0x14] = 0x6c;
    local_38[0x15] = 0x52;
    local_38[0x17] = 99;
    local_38[0x19] = 0x69;
    local_38[0x1a] = 0x76;
    local_38[0x1b] = 0x61;
    local_38[0x1c] = 0x62;
    local_38[0x1d] = 0x6c;
    local_38[0x1f] = 0x4c;
    local_38[0x20] = 0x69;
    local_38[0x21] = 0x73;
    local_38[0x22] = 0x74;
    local_38[0x23] = 0;
    local_60 = 0xf;
    local_64 = 0;
    local_74 = local_74 & 0xffffff00;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(local_38,(int)pcVar5 - (int)(local_38 + 1));
    local_8 = 0;
    local_3c = FUN_00401370(0x24,uVar4);
    local_8._0_1_ = 1;
    if (local_3c == 0) {
      local_5c[0] = 0;
    }
    else {
      local_5c[0] = FUN_00b1cd00(*piVar2 + 0x10);
    }
    local_8._0_1_ = 0;
    local_40 = 0xf;
    local_44 = 0;
    local_54 = local_54 & 0xffffff00;
    FUN_004095b0(local_78,0,0xffffffff);
    iVar3 = *(int *)(DAT_00d7b87c + 0x10);
    local_8 = CONCAT31(local_8._1_3_,2);
    local_3c = FUN_00a4a340(iVar3,*(undefined4 *)(iVar3 + 4),local_5c);
    FUN_00a4a230(1);
    *(int *)(iVar3 + 4) = local_3c;
    **(int **)(local_3c + 4) = local_3c;
    if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_54);
    }
    local_40 = 0xf;
    local_44 = 0;
    local_54 = local_54 & 0xffffff00;
    if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_74);
    }
    PostMessageA(*(HWND *)(DAT_00d7b87c + 0x18),0x9c42,0,0);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00b1cf70 @ 00b1cf70 (240 bytes) ---

void __fastcall FUN_00b1cf70(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c319ab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(0xf4);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00b17040(*(undefined2 *)(param_1 + 0x10),param_1 + 0x14,param_1 + 0x24,
                           param_1 + 0x34,param_1 + 0x44,param_1 + 0x54,param_1 + 100,param_1 + 0x74
                           ,param_1 + 0x84,param_1 + 0x94,param_1 + 0xa4,param_1 + 0xb4,
                           param_1 + 0xc4,param_1 + 0xd4,param_1 + 0xe4);
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  FUN_00bad950(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1d060 @ 00b1d060 (292 bytes) ---

void __fastcall FUN_00b1d060(int param_1)

{
  char cVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31a03;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580();
  if (cVar1 == '\0') {
    FUN_00b92170();
    ExceptionList = local_10;
    return;
  }
  iVar2 = FUN_00401370();
  local_8 = 0;
  if (iVar2 != 0) {
    FUN_0062b5e0();
    local_8._0_1_ = 1;
    FUN_0062b5e0();
    local_8._0_1_ = 2;
    FUN_0062b5e0();
    local_8._0_1_ = 3;
    FUN_0062b5e0();
    local_8._0_1_ = 4;
    FUN_00663410();
    local_8._0_1_ = 5;
    FUN_006ae890(param_1 + 0x10);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00b17430();
  }
  local_8 = 0xffffffff;
  FUN_00a33c40();
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1d190 @ 00b1d190 (185 bytes) ---

void __fastcall FUN_00b1d190(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31a2b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(0x74);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00b17680(param_1 + 0x10,param_1 + 0x20,param_1 + 0x30,param_1 + 0x40,
                           param_1 + 0x50,param_1 + 0x60,*(undefined2 *)(param_1 + 0x70),
                           *(undefined2 *)(param_1 + 0x72));
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  FUN_00ba2450(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1d280 @ 00b1d280 (168 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b1d2b5) */

void __fastcall FUN_00b1d280(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_00b961e0(param_1);
  piVar3 = *(int **)(param_1 + 0x118);
  if (*(int **)(param_1 + 0x11c) < piVar3) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 0x11c);
    if (piVar1 < *(int **)(param_1 + 0x118)) {
      FUN_004dd294();
    }
    if (piVar3 == piVar1) break;
    if (*(int **)(param_1 + 0x11c) <= piVar3) {
      FUN_004dd294();
    }
    if (*piVar3 != 0) {
      if (*(int **)(param_1 + 0x11c) <= piVar3) {
        FUN_004dd294();
      }
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        FUN_005fdef0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if (*(int **)(param_1 + 0x11c) <= piVar3) {
        FUN_004dd294();
      }
      *piVar3 = 0;
    }
    if (*(int **)(param_1 + 0x11c) <= piVar3) {
      FUN_004dd294();
    }
    piVar3 = piVar3 + 1;
  }
  FUN_00a40560();
  FUN_00a415a0();
  if (*(int *)(DAT_00d7b910 + 0x18) == 0) {
    return;
  }
  FUN_00a3dea0();
  return;
}



// --- FUN_00b1d340 @ 00b1d340 (25 bytes) ---

void __fastcall FUN_00b1d340(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}



// --- FUN_00b1d360 @ 00b1d360 (26 bytes) ---

void __fastcall FUN_00b1d360(int param_1)

{
  if (*(HGLOBAL *)(param_1 + 4) != (HGLOBAL)0x0) {
    GlobalFree(*(HGLOBAL *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}



// --- FUN_00b1d380 @ 00b1d380 (195 bytes) ---

void __thiscall FUN_00b1d380(undefined4 *param_1,LPCSTR param_2)

{
  HANDLE hFile;
  DWORD dwBytes;
  HGLOBAL lpBuffer;
  
  if ((HGLOBAL)param_1[1] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)param_1[1]);
    param_1[1] = 0;
  }
  hFile = CreateFileA(param_2,0x80000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  param_1[5] = hFile;
  if (hFile == (HANDLE)0xffffffff) {
    FUN_00b1d650(3);
    return;
  }
  dwBytes = GetFileSize(hFile,(LPDWORD)0x0);
  param_1[4] = dwBytes;
  if (dwBytes == 0) {
    CloseHandle((HANDLE)param_1[5]);
    FUN_00b1d650(5);
    return;
  }
  lpBuffer = GlobalAlloc(0x40,dwBytes);
  param_1[1] = lpBuffer;
  if (lpBuffer == (HGLOBAL)0x0) {
    CloseHandle((HANDLE)param_1[5]);
    FUN_00b1d650(1);
    return;
  }
  ReadFile((HANDLE)param_1[5],lpBuffer,param_1[4],param_1 + 2,(LPOVERLAPPED)0x0);
  CloseHandle((HANDLE)param_1[5]);
  *param_1 = param_1[4];
  return;
}



// --- FUN_00b1d450 @ 00b1d450 (63 bytes) ---

int FUN_00b1d450(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = param_1 + 0xf8;
  if (*(ushort *)(param_1 + 6) != 0) {
    do {
      if ((*(int *)(iVar1 + 0xc) != 0) &&
         (param_2 <= (uint)(*(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 0xc)))) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x28;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 6));
  }
  return 0;
}



// --- FUN_00b1d4a0 @ 00b1d4a0 (43 bytes) ---

int FUN_00b1d4a0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b1d450(*(int *)(param_1 + 0x3c) + param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  return (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + param_2;
}



// --- FUN_00b1d4d0 @ 00b1d4d0 (374 bytes) ---

undefined4 __thiscall FUN_00b1d4d0(int param_1,int *param_2)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_c;
  
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    return 0xffffffff;
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  iVar6 = *(int *)(iVar5 + 0x3c) + iVar5;
  if (iVar6 != 0) {
    iVar4 = *(int *)(iVar6 + 0x50) - *(int *)(iVar6 + 0x28);
    if ((iVar4 == 0x1000) || (iVar4 == 0x2000)) {
      return 2;
    }
    iVar4 = FUN_005e7f40();
    if (iVar4 == 0) {
      iVar6 = FUN_00b1d4a0(iVar5,*(undefined4 *)(iVar6 + 0x80));
      if (iVar6 == 0) {
        return 0xffffffff;
      }
      piVar7 = (int *)(iVar6 + iVar5);
      if ((piVar7 != (int *)0x0) && (piVar7[3] != 0)) {
        while( true ) {
          iVar6 = *piVar7;
          local_c = iVar6;
          if (iVar6 == 0) {
            iVar6 = piVar7[4];
            local_c = piVar7[4];
          }
          iVar6 = FUN_00b1d4a0(iVar5,iVar6);
          if (*(uint *)(iVar6 + iVar5) != 0) break;
          piVar1 = piVar7 + 8;
          piVar7 = piVar7 + 5;
          if (*piVar1 == 0) {
            return 0;
          }
        }
        uVar3 = *(uint *)(iVar6 + iVar5);
        if ((uVar3 & 0x80000000) != 0x80000000) {
          iVar6 = FUN_00b1d4a0(iVar5,uVar3);
          uVar2 = *(ushort *)(iVar6 + iVar5);
          *param_2 = local_c;
          iVar4 = FUN_00b1d4a0(iVar5,local_c);
          param_2[1] = iVar4;
          param_2[2] = uVar3;
          param_2[3] = (uint)uVar2;
          param_2[4] = iVar6 + 2 + iVar5;
          param_2[5] = 0;
          return 0;
        }
        *param_2 = local_c;
        iVar5 = FUN_00b1d4a0(iVar5,local_c);
        param_2[1] = iVar5;
        param_2[5] = uVar3 & 0x7fffffff;
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
      }
    }
  }
  return 0;
}



// --- FUN_00b1d650 @ 00b1d650 (382 bytes) ---

void FUN_00b1d650(undefined1 param_1)

{
  char *_Src;
  char local_84;
  undefined1 local_83 [127];
  uint local_4;
  
  local_4 = DAT_00d39fcc ^ (uint)&local_84;
  local_84 = '\0';
  _memset(local_83,0,0x7f);
  switch(param_1) {
  case 1:
    _Src = PTR_s_Not_enough_memory____00d57264;
    break;
  case 2:
    _Src = PTR_s_Invalid_PE_file__00d57260;
    break;
  case 3:
    _Src = PTR_s_File_access_error____00d5725c;
    break;
  case 4:
    _Src = PTR_s_There_s_no_room_for_a_new_sectio_00d5726c;
    break;
  case 5:
    _Src = PTR_s_Files_with_a_filesize_of_0_aren__00d57268;
    break;
  case 6:
    _Src = PTR_s_Too_many_sections__00d57270;
    break;
  case 7:
    _Src = PTR_s_Too_much_ImageImportDescriptors__00d57274;
    break;
  case 8:
    _Src = PTR_s_File_already_was_protected__00d57278;
    break;
  case 9:
    _Src = PTR_s_Invalid_PE_file__It_might_be_pro_00d5727c;
    break;
  case 10:
    _Src = PTR_s_This_Version_does_not_support_CO_00d57280;
    break;
  case 0xb:
    _Src = PTR_s_This_Version_does_not_support_dy_00d57284;
    break;
  case 0xc:
    _Src = PTR_s_This_Version_does_not_support_wi_00d57288;
    break;
  case 0xd:
    _Src = PTR_s_This_Version_does_not_support_te_00d5728c;
    break;
  case 0xe:
    _Src = PTR_s_This_Version_does_not_support_sy_00d57290;
    break;
  case 0xf:
    _Src = PTR_s_No_SE_handler_resides_in_this_PE_00d57294;
    break;
  case 0x10:
    _Src = PTR_s_Can_not_support_PE_file_with_no_b_00d57298;
    break;
  case 0x11:
    _Src = PTR_s_Section_s_Name_is_not_recognized_00d5729c;
    break;
  default:
    goto switchD_00b1d68e_default;
  }
  _strcpy_s(&local_84,0x80,_Src);
switchD_00b1d68e_default:
  __security_check_cookie(local_4 ^ (uint)&local_84);
  return;
}



// --- FUN_00b1d820 @ 00b1d820 (7 bytes) ---

void __fastcall FUN_00b1d820(undefined4 *param_1)

{
  *param_1 = &PTR___purecall_00cc10f8;
  return;
}



// --- FUN_00b1d830 @ 00b1d830 (31 bytes) ---

undefined4 * __thiscall FUN_00b1d830(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR___purecall_00cc10f8;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b1d860 @ 00b1d860 (36 bytes) ---

undefined4 * __thiscall FUN_00b1d860(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1140;
  FUN_00b20090();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b1d890 @ 00b1d890 (92 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b1d890(undefined4 param_1,char param_2)

{
  (**(code **)(*DAT_00d7c484 + 0x88))(param_1,1);
  if (param_2 != '\0') {
    FUN_0045b550(_DAT_00d7136c,1);
    (**(code **)(*DAT_00d7c484 + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
    return;
  }
  return;
}



// --- FUN_00b1d8f0 @ 00b1d8f0 (34 bytes) ---

undefined1 FUN_00b1d8f0(int *param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_2 == 0) {
    uVar1 = (**(code **)(*param_1 + 8))();
    return uVar1;
  }
  return param_2 == 1;
}



// --- FUN_00b1d930 @ 00b1d930 (162 bytes) ---

void __thiscall FUN_00b1d930(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31a5f;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  cVar2 = FUN_00b21540(&local_14,param_3,param_2);
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x4c))(local_14);
    puVar3 = (undefined4 *)FUN_004d95b0(0x14);
    uVar1 = local_14;
    local_8 = 0;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00462290();
      *puVar3 = &PTR_FUN_00cc1170;
      puVar3[3] = param_1 + 1;
      puVar3[4] = uVar1;
    }
    local_8 = 0xffffffff;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0045af40(puVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1d9e0 @ 00b1d9e0 (162 bytes) ---

void __thiscall FUN_00b1d9e0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31a78;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  cVar2 = FUN_00b21750(&local_14,param_3,param_2);
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x4c))(local_14);
    puVar3 = (undefined4 *)FUN_004d95b0(0x14);
    uVar1 = local_14;
    local_8 = 0;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00462290();
      *puVar3 = &PTR_FUN_00cc1170;
      puVar3[3] = param_1 + 1;
      puVar3[4] = uVar1;
    }
    local_8 = 0xffffffff;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0045af40(puVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1da90 @ 00b1da90 (38 bytes) ---

void FUN_00b1da90(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  if ((iVar1 == 0) && (param_2 == param_1[7])) {
    param_1[4] = 2;
  }
  return;
}



// --- FUN_00b1dac0 @ 00b1dac0 (36 bytes) ---

void FUN_00b1dac0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  if ((iVar1 == 0) && (-1 < param_1[7])) {
    param_1[4] = 2;
  }
  return;
}



// --- FUN_00b1daf0 @ 00b1daf0 (33 bytes) ---

void __thiscall FUN_00b1daf0(int param_1,char param_2)

{
  if ((param_2 != '\0') && (*(char *)(param_1 + 0x18) == '\0')) {
    *(undefined1 *)(param_1 + 0x18) = 1;
    DAT_00d7c488 = DAT_00d7c488 + 1;
  }
  return;
}



// --- FUN_00b1db40 @ 00b1db40 (62 bytes) ---

void FUN_00b1db40(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*DAT_00d7c484 + 0x8c))(&param_1,param_1);
    if (param_1 != (int *)0x0) {
      LOCK();
      iVar1 = param_1[1] + -1;
      param_1[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00b1db7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 4))();
        return;
      }
    }
  }
  return;
}



// --- FUN_00b1db80 @ 00b1db80 (110 bytes) ---

void __thiscall FUN_00b1db80(int *param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_00b1fcf0(param_2);
  if ((cVar2 != '\0') && ((char)param_1[6] != '\0')) {
    *(undefined1 *)(param_1 + 6) = 0;
    DAT_00d7c488 = DAT_00d7c488 + -1;
    if (DAT_00d7c488 < 0) {
      DAT_00d7c488 = 0;
    }
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    if (param_3 != '\0') {
      FUN_00b1fd90(iVar1);
      return;
    }
    if ((~*(byte *)(*(int *)(iVar1 + 0x1a8) + 0xac) & 1) != 0) {
      (**(code **)(*param_1 + 0x30))(0);
    }
  }
  return;
}



// --- FUN_00b1dbf0 @ 00b1dbf0 (52 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00b1dbf0(int param_1)

{
  FUN_0045b550(_DAT_00d7136c,1);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x4c))();
  FUN_0045bbf0();
  return;
}



// --- FUN_00b1dc30 @ 00b1dc30 (107 bytes) ---

undefined4 __thiscall FUN_00b1dc30(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  if ((param_2 != (int *)0x0) && (param_3 != 0)) {
    (**(code **)(*param_2 + 0x88))(param_3,1);
    param_3 = param_3 & 0xffffff;
    param_2 = (int *)((uint)param_2 & 0xffffff);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x60))((int)&param_3 + 3,param_4,(int)&param_2 + 3);
    return 1;
  }
  FUN_004fe8f0(0,"Link Node Error!!","error.log","..\\EffectCom.cpp",0x1dc);
  return 0;
}



// --- FUN_00b1dca0 @ 00b1dca0 (250 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00b1dca0(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31a8d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x1c);
  local_8 = 0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00b22ad0(param_1);
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    uVar3 = FUN_00b22b00(param_3);
    FUN_009f3310(param_2,uVar3,1);
    (**(code **)(*param_2 + 100))(_DAT_00d7136c,1);
    (**(code **)(*param_2 + 0x4c))();
    FUN_0045b9f0();
    if (*(int *)(param_3 + 4) != 0) {
      FUN_00b1fc80(iVar2);
      ExceptionList = local_10;
      return;
    }
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar1 + 4))();
      if (iVar4 == 5) {
        FUN_00b229c0(piVar1);
      }
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      *(int *)(*(int *)(param_1 + 0x14) + 4) = iVar2;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x14);
    }
    *(int *)(param_1 + 0x14) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1dda0 @ 00b1dda0 (61 bytes) ---

void __thiscall FUN_00b1dda0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    *(int *)(param_1 + 4) = param_2;
  }
  else if ((*(int *)(param_2 + 4) == 0) && (*(int *)(param_2 + 8) == 0)) {
    if (*(int *)(iVar1 + 8) != 0) {
      *(int *)(*(int *)(iVar1 + 8) + 4) = param_2;
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 8);
    }
    *(int *)(iVar1 + 8) = param_2;
    *(int *)(param_2 + 4) = iVar1;
    return;
  }
  return;
}



// --- FUN_00b1dde0 @ 00b1dde0 (81 bytes) ---

void __thiscall FUN_00b1dde0(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_00b217f0(*param_2);
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = *param_2;
    if (*(int *)(iVar1 + 4) == 0) {
      if (*(int *)(param_1 + 4) == iVar1) {
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 8);
      }
    }
    else {
      *(undefined4 *)(*(int *)(iVar1 + 4) + 8) = *(undefined4 *)(iVar1 + 8);
    }
    if (*(int *)(iVar1 + 8) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = *(undefined4 *)(iVar1 + 4);
    }
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return;
}



// --- FUN_00b1de40 @ 00b1de40 (56 bytes) ---

void __thiscall FUN_00b1de40(int param_1,char param_2)

{
  ushort *puVar1;
  int iVar2;
  
  for (iVar2 = *(int *)(param_1 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
    if (param_2 == '\0') {
      puVar1 = (ushort *)(*(int *)(iVar2 + 0x1a8) + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    else {
      puVar1 = (ushort *)(*(int *)(iVar2 + 0x1a8) + 0xac);
      *puVar1 = *puVar1 & 0xfffe;
    }
  }
  return;
}



// --- FUN_00b1de80 @ 00b1de80 (145 bytes) ---

void __thiscall FUN_00b1de80(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x14);
  if (param_2 == -0x200) {
    if (piVar2 != (int *)0x0) {
      do {
        iVar1 = (**(code **)(*piVar2 + 4))();
        if ((iVar1 == 0) && (-1 < piVar2[7])) {
          piVar2[4] = 2;
        }
        piVar2 = (int *)piVar2[2];
      } while (piVar2 != (int *)0x0);
      return;
    }
  }
  else {
    for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2]) {
      iVar1 = (**(code **)(*piVar2 + 4))();
      if ((iVar1 == 0) && (param_2 == piVar2[7])) {
        piVar2[4] = 2;
      }
    }
    if (*(char *)(param_1 + 0x18) != '\0') {
      *(undefined1 *)(param_1 + 0x18) = 0;
      DAT_00d7c488 = DAT_00d7c488 + -1;
      if (DAT_00d7c488 < 0) {
        DAT_00d7c488 = 0;
      }
    }
  }
  return;
}



// --- FUN_00b1df30 @ 00b1df30 (192 bytes) ---

void __thiscall FUN_00b1df30(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31aad;
  local_10 = ExceptionList;
  iVar2 = 0;
  if (param_2 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x24);
    local_8 = 0;
    if (iVar1 != 0) {
      iVar2 = FUN_00b20280(param_2,param_3);
    }
    local_8 = 0xffffffff;
    if (iVar2 != 0) {
      iVar1 = FUN_00401370(0x24);
      local_8 = 1;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00b23220(param_1,param_4,param_3);
      }
      local_8 = 0xffffffff;
      if (iVar1 != 0) {
        *(int *)(iVar2 + 8) = iVar1;
      }
      FUN_00b22fe0(iVar2);
      FUN_0045e950(*(undefined4 *)(param_2 + 0x14),0);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1dff0 @ 00b1dff0 (225 bytes) ---

void __thiscall FUN_00b1dff0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31acd;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)FUN_00401370(0x30);
    local_8 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_00b202b0(param_2,puVar1 + 9);
      *puVar1 = &PTR_FUN_00cc1158;
      puVar1[9] = *param_3;
      puVar1[10] = param_3[1];
      puVar1[0xb] = param_3[2];
    }
    local_8 = 0xffffffff;
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = FUN_00401370(0x24);
      local_8 = 1;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00b23260(param_1,param_4,param_3);
      }
      local_8 = 0xffffffff;
      if (iVar2 != 0) {
        puVar1[2] = iVar2;
      }
      FUN_00b22fe0(puVar1);
      FUN_0045e950(*(undefined4 *)(param_2 + 0x14),0);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1e0e0 @ 00b1e0e0 (148 bytes) ---

void FUN_00b1e0e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31ae2;
  local_10 = ExceptionList;
  if (param_1 != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x50);
    local_8 = 0;
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)FUN_00b23860(param_1,param_2,param_4);
    }
    local_8 = 0xffffffff;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00b22fe0(puVar2);
      FUN_0045e950(*(undefined4 *)(param_1 + 0x14),0);
      (**(code **)*puVar2)(0);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1e180 @ 00b1e180 (477 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00b1e180(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31b27;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_004d95b0(0xe0);
  local_8 = 0;
  if (iVar3 == 0) {
    DAT_00d7c484 = 0;
  }
  else {
    DAT_00d7c484 = FUN_0045e360(0);
  }
  local_8 = 0xffffffff;
  if (DAT_00d7c484 != 0) {
    iVar3 = FUN_004d95b0(0x60);
    local_8 = 1;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00463650();
    }
    uVar1 = _DAT_00c4a120;
    local_8 = 0xffffffff;
    DAT_00d7c47c = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x58) = *(int *)(iVar3 + 0x58) + 1;
      *(undefined4 *)(iVar3 + 0x54) = uVar1;
      LOCK();
      *(int *)(DAT_00d7c47c + 4) = *(int *)(DAT_00d7c47c + 4) + 1;
      UNLOCK();
    }
    puVar4 = (undefined4 *)FUN_004d95b0(0x24);
    local_8 = 2;
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_0045ab60();
      *puVar4 = NiAlphaProperty::vftable;
      *(undefined1 *)(puVar4 + 8) = 0;
      puVar4[7] = 0x10000ec;
    }
    local_8 = 0xffffffff;
    DAT_00d7c480 = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
      DAT_00d7c480[7] = DAT_00d7c480[7] | 1;
      DAT_00d7c480[7] = DAT_00d7c480[7] & 0xffffffef | 0xe;
      DAT_00d7c480[7] = DAT_00d7c480[7] & 0xfffffe9f | 0x80;
    }
    puVar4 = (undefined4 *)FUN_00401370(0x18);
    local_8 = 3;
    if (puVar4 == (undefined4 *)0x0) {
      bVar5 = false;
      puVar4 = (undefined4 *)0x0;
    }
    else {
      iVar3 = FUN_00455150(&DAT_00c8e330);
      bVar5 = true;
      *puVar4 = 1;
      puVar4[1] = 0x3f800000;
      puVar4[2] = 2;
      puVar4[3] = 0xffffffff;
      if (iVar3 != 0) {
        LOCK();
        *(int *)(iVar3 + -8) = *(int *)(iVar3 + -8) + 1;
        UNLOCK();
      }
      puVar4[4] = iVar3;
      puVar4[5] = "s00041";
    }
    local_8 = 0xffffffff;
    DAT_00d7c48c = puVar4;
    if (bVar5) {
      FUN_00401710();
    }
    FUN_006790c0();
    cVar2 = FUN_00b209b0();
    if (cVar2 != '\0') {
      cVar2 = FUN_00b22460();
      ExceptionList = local_10;
      return cVar2 != '\0';
    }
  }
  ExceptionList = local_10;
  return false;
}



