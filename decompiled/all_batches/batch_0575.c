// === GrandFantasia.exe FULL DECOMPILE batch_0575.c (funcs 22961..23000 / 52225) ===

// --- FUN_00a34f50 @ 00a34f50 (421 bytes) ---

int __fastcall FUN_00a34f50(int param_1)

{
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined2 local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1f604;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xf;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0xf;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  local_8 = 4;
  uStack_7 = 0;
  local_14 = param_1;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("192.168.1.68",0xc);
  local_8 = 5;
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  FUN_004095b0(local_30,0,0xffffffff);
  local_34 = 0x198f;
  local_8 = 6;
  FUN_00a34ed0(local_50);
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c);
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  local_8 = 4;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("192.168.1.128",0xd);
  local_8 = 7;
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  FUN_004095b0(local_30,0,0xffffffff);
  local_34 = 0x198f;
  _local_8 = CONCAT31(uStack_7,8);
  FUN_00a34ed0(local_50);
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c);
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a35110 @ 00a35110 (120 bytes) ---

void __fastcall FUN_00a35110(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f62b;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (DAT_00d7bd70 == 0) {
    iVar2 = FUN_00401370(0x88,uVar1,param_1);
    local_8 = 0;
    if (iVar2 != 0) {
      DAT_00d7bd70 = FUN_00a34f50(uVar1,iVar2);
      ExceptionList = local_10;
      return;
    }
    DAT_00d7bd70 = 0;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a35190 @ 00a35190 (16 bytes) ---

int __fastcall FUN_00a35190(int param_1)

{
  DWORD DVar1;
  
  DVar1 = timeGetTime();
  *(DWORD *)(param_1 + 0x14) = DVar1;
  return param_1;
}



// --- FUN_00a351a0 @ 00a351a0 (61 bytes) ---

undefined1 * __thiscall
FUN_00a351a0(undefined1 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined2 param_5,undefined2 param_6)

{
  DWORD DVar1;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined2 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined2 *)(param_1 + 0x10) = param_5;
  *(undefined2 *)(param_1 + 0x12) = param_6;
  *param_1 = 1;
  DVar1 = timeGetTime();
  *(DWORD *)(param_1 + 0x14) = DVar1;
  return param_1;
}



// --- FUN_00a351e0 @ 00a351e0 (90 bytes) ---

void FUN_00a351e0(int param_1)

{
  char cVar1;
  
  FUN_00a333a0(param_1 + 0x10,0x16);
  cVar1 = FUN_00a334d0(4);
  if (cVar1 != '\0') {
    FUN_00a333c0(7);
    FUN_00a33fa0();
    return;
  }
  FUN_00a333c0(0xe);
  FUN_00a33fa0();
  return;
}



// --- FUN_00a35240 @ 00a35240 (332 bytes) ---

void __fastcall FUN_00a35240(undefined1 *param_1)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  DWORD DVar6;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  DVar6 = timeGetTime();
  if (1999 < (int)(DVar6 - *(int *)(param_1 + 0x14))) {
    local_8 = (undefined4 *)FUN_00401370(0x24);
    if (local_8 == (undefined4 *)0x0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      uVar1 = *(undefined2 *)(param_1 + 0x12);
      sVar2 = *(short *)(param_1 + 0x10);
      uVar3 = *(undefined2 *)(param_1 + 8);
      local_8[4] = *(undefined4 *)(param_1 + 4);
      *(undefined2 *)(local_8 + 5) = uVar3;
      local_8[1] = 0;
      *(undefined1 *)(local_8 + 2) = 0;
      *local_8 = &PTR_FUN_00cb65b0;
      local_8[6] = uVar4;
      local_8[7] = (int)sVar2;
      *(undefined2 *)(local_8 + 8) = uVar1;
    }
    FUN_00b99020(local_8);
    local_10 = (undefined4 *)FUN_00401370(0x20);
    if (local_10 == (undefined4 *)0x0) {
      local_10 = (undefined4 *)0x0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0xc);
      local_10[4] = *(undefined4 *)(param_1 + 4);
      local_10[1] = 0;
      *(undefined1 *)(local_10 + 2) = 0;
      *local_10 = &PTR_FUN_00cb658c;
      *(undefined2 *)(local_10 + 5) = 0;
      local_10[6] = iVar5;
      local_10[7] = iVar5 >> 0x1f;
    }
    FUN_00b99ec0(local_10);
    local_c = (undefined4 *)FUN_00401370(0x20);
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    else {
      sVar2 = *(short *)(param_1 + 0x10);
      local_c[4] = *(undefined4 *)(param_1 + 4);
      local_c[1] = 0;
      *(undefined1 *)(local_c + 2) = 0;
      *local_c = &PTR_FUN_00cb658c;
      *(undefined2 *)(local_c + 5) = 1;
      local_c[6] = (int)sVar2;
      local_c[7] = (int)sVar2 >> 0x1f;
    }
    FUN_00b99ec0(local_c);
    if (local_8 != (undefined4 *)0x0) {
      (**(code **)*local_8)(1);
    }
    if (local_10 != (undefined4 *)0x0) {
      (**(code **)*local_10)(1);
    }
    if (local_c != (undefined4 *)0x0) {
      (**(code **)*local_c)(1);
    }
    *param_1 = 0;
  }
  return;
}



// --- FUN_00a35390 @ 00a35390 (102 bytes) ---

void FUN_00a35390(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_00a33380(param_1 + 0x10);
  FUN_00a333c0(5);
  iVar1 = FUN_00401370(0x18);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a378a0(1);
    if (piVar2 != (int *)0x0) {
      FUN_00a33460(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
  }
  FUN_00a33460(0);
  return;
}



// --- FUN_00a35400 @ 00a35400 (465 bytes) ---

void FUN_00a35400(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_ec [4];
  uint local_e8;
  undefined4 local_d8;
  uint local_d4;
  undefined1 local_d0 [4];
  uint local_cc;
  undefined4 local_bc;
  uint local_b8;
  uint local_b4;
  undefined1 local_b0 [4];
  undefined4 local_ac;
  uint local_98;
  char local_94 [128];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f6b6;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_b4 = 0;
  local_14 = uVar2;
  if (*(char *)(param_1 + 0x3a) != '\0') {
    _vsprintf_s(local_94,0x80,param_2,&stack0x0000000c);
    pcVar3 = local_94;
    local_b8 = 0xf;
    local_bc = 0;
    local_cc = local_cc & 0xffffff00;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(local_94,(int)pcVar3 - (int)(local_94 + 1));
    local_8 = 0;
    FUN_006184a0(local_b0,"[DEBUG] ",local_d0,uVar2);
    local_8._0_1_ = 2;
    if (0xf < local_b8) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_cc);
    }
    local_b8 = 0xf;
    local_bc = 0;
    local_cc = local_cc & 0xffffff00;
    iVar4 = FUN_00401370(0x30);
    local_8._0_1_ = 3;
    if (iVar4 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      local_d4 = 0xf;
      local_d8 = 0;
      local_e8 = local_e8 & 0xffffff00;
      FUN_004095b0(local_b0,0,0xffffffff);
      local_8 = CONCAT31(local_8._1_3_,4);
      local_b4 = 1;
      puVar5 = (undefined4 *)FUN_00a38560(local_ec,0x97);
    }
    local_8 = 2;
    if ((local_b4 & 1) != 0) {
      if (0xf < local_d4) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_e8);
      }
      local_d4 = 0xf;
      local_d8 = 0;
      local_e8 = local_e8 & 0xffffff00;
    }
    FUN_00b978a0(puVar5);
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
    if (0xf < local_98) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_ac);
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00a355e0 @ 00a355e0 (143 bytes) ---

undefined4 * __fastcall FUN_00a355e0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c1f6f4;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  iVar2 = FUN_00b28680(uVar1);
  param_1[4] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[4] + 4) = param_1[4];
  *(undefined4 *)param_1[4] = param_1[4];
  *(undefined4 *)(param_1[4] + 8) = param_1[4];
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a35670 @ 00a35670 (175 bytes) ---

void __fastcall FUN_00a35670(int param_1)

{
  undefined1 local_c [8];
  
  if (*(int *)(param_1 + 0x3c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x3c));
  }
  if (*(int *)(param_1 + 0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x40));
  }
  if (*(int *)(param_1 + 0x44) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x44));
  }
  if (*(int *)(param_1 + 0x48) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x48));
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x4c));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x2c));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00801fd0(*(int *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),param_1 + 0x18);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x1c));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_00b2a000(local_c,param_1 + 0xc,**(undefined4 **)(param_1 + 0x10),param_1 + 0xc,
               *(undefined4 **)(param_1 + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x10));
}



// --- FUN_00a35760 @ 00a35760 (113 bytes) ---

void FUN_00a35760(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))
            (*(int **)(DAT_00d7b87c + 0x6c),&DAT_00c952dc);
  FUN_00a38700(param_1);
  iVar1 = FUN_00401370(0x18);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a367a0(1);
    if (piVar2 != (int *)0x0) {
      FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00a357e0 @ 00a357e0 (163 bytes) ---

void FUN_00a357e0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))
            (*(int **)(DAT_00d7b87c + 0x6c),&DAT_00c952c8);
  iVar1 = DAT_00d7b8c0;
  *(undefined2 *)(DAT_00d7b8c0 + 0xb08) = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)(iVar1 + 0xb0a) = *(undefined2 *)(param_1 + 0x12);
  FUN_006706d0(param_1 + 0x14);
  FUN_006706d0(param_1 + 0x24);
  iVar1 = FUN_00401370(0x18);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a36950(1);
    if (piVar2 != (int *)0x0) {
      FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00a35890 @ 00a35890 (591 bytes) ---

void FUN_00a35890(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 local_3c [4];
  undefined4 *local_38;
  int local_34;
  undefined1 local_30 [12];
  int local_24;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f722;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_38 = (undefined4 *)FUN_00b28680(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  *(undefined1 *)((int)local_38 + 0x15) = 1;
  local_38[1] = local_38;
  *local_38 = local_38;
  local_38[2] = local_38;
  local_34 = 0;
  local_20 = param_1 + 0x10;
  local_8 = 0;
  local_14 = 0;
  local_1c = **(int **)(param_1 + 0x14);
  do {
    iVar4 = local_1c;
    iVar3 = local_20;
    iVar7 = *(int *)(param_1 + 0x14);
    if ((local_20 == 0) || (local_20 != param_1 + 0x10)) {
      FUN_004dd294();
    }
    if (iVar4 == iVar7) {
      if (local_34 != 0) {
        iVar7 = FUN_00401370(0x1c);
        local_8._0_1_ = 1;
        if (iVar7 == 0) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          puVar8 = (undefined4 *)FUN_00a38db0(local_3c);
        }
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00b922b0(puVar8);
        if (puVar8 != (undefined4 *)0x0) {
          (**(code **)*puVar8)(1);
        }
      }
      local_8 = 0xffffffff;
      FUN_00b2a000(local_30,local_3c,*local_38,local_3c,local_38);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    local_24 = DAT_00d7b8d0;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    iVar7 = iVar4 + 0xc;
    local_18 = (undefined4 *)FUN_006fb9a0(local_30,iVar7);
    if (((undefined *)*local_18 == (undefined *)0x0) || ((undefined *)*local_18 != &DAT_00d7b8cc)) {
      FUN_004dd294();
    }
    if (local_18[1] == local_24) {
      if (iVar4 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
        if (iVar4 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
      }
      uVar1 = *(undefined2 *)(iVar4 + 0x10);
      puVar6 = (undefined2 *)FUN_00838570(iVar7);
      *puVar6 = uVar1;
      uVar9 = (uint)(short)local_14;
      if ((*(int *)(param_1 + 0x20) == 0) ||
         ((uint)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      sVar2 = *(short *)(*(int *)(param_1 + 0x20) + uVar9 * 2);
LAB_00a35a2c:
      iVar3 = local_20;
      if (sVar2 == 1) {
        if (iVar4 == *(int *)(local_20 + 4)) {
          FUN_004dd294();
          if (iVar4 == *(int *)(iVar3 + 4)) {
            FUN_004dd294();
          }
        }
        uVar1 = *(undefined2 *)(iVar4 + 0x10);
        puVar6 = (undefined2 *)FUN_00838570(iVar7);
        *puVar6 = uVar1;
      }
    }
    else {
      if (iVar4 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
        if (iVar4 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
      }
      psVar5 = (short *)FUN_00838570(iVar7);
      if (*psVar5 != *(short *)(iVar4 + 0x10)) {
        if (iVar4 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
          if (iVar4 == *(int *)(iVar3 + 4)) {
            FUN_004dd294();
          }
        }
        uVar1 = *(undefined2 *)(iVar4 + 0x10);
        puVar6 = (undefined2 *)FUN_00838570(iVar7);
        *puVar6 = uVar1;
        uVar9 = (uint)(short)local_14;
        if ((*(int *)(param_1 + 0x20) == 0) ||
           ((uint)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        sVar2 = *(short *)(*(int *)(param_1 + 0x20) + uVar9 * 2);
        goto LAB_00a35a2c;
      }
    }
    FUN_00b36cd0();
    local_14 = local_14 + 1;
  } while( true );
}



// --- FUN_00a35b00 @ 00a35b00 (781 bytes) ---

void FUN_00a35b00(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f75e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a3abc0();
  if (*(short *)(param_1 + 0x10) == 1) {
    FUN_00b9c910();
    if (DAT_00d7b8c0 != (undefined4 *)0x0) {
      (**(code **)*DAT_00d7b8c0)();
      DAT_00d7b8c0 = (undefined4 *)0x0;
    }
    DAT_00d7b8c8 = 1;
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00647980();
    }
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00647980();
    }
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00a371e0();
    }
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00652a50();
    }
    FUN_00a33460();
    iVar1 = FUN_00401370();
    local_8 = 0;
    if (iVar1 != 0) {
      FUN_00aff5e0();
    }
    local_8 = 0xffffffff;
    FUN_00a33460();
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00a37390();
    }
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00a37540();
    }
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00a376f0();
    }
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    local_8 = 1;
    if (iVar1 != 0) {
      FUN_00662580();
    }
    local_8 = 0xffffffff;
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    if (iVar1 != 0) {
      FUN_00a37ee0();
    }
    FUN_00a333f0();
    iVar1 = FUN_00401370();
    local_8 = 2;
    if (iVar1 != 0) {
      FUN_00409840(&DAT_00c4f132);
      FUN_0065c2c0(1);
    }
    local_8 = 0xffffffff;
    FUN_00a333f0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a35e10 @ 00a35e10 (371 bytes) ---

void FUN_00a35e10(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  int local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f781;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))
            (*(int **)(DAT_00d7b87c + 0x6c),&DAT_00c952d4,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  iVar2 = param_1;
  FUN_00aef660(param_1 + 0x10);
  FUN_006706d0(iVar2 + 0x20);
  DAT_00d7b8f8 = 0;
  while ((DAT_00d7b8dc == 0 || ((uint)(DAT_00d7b8e0 - DAT_00d7b8dc >> 4) < 0xc))) {
    local_24 = (undefined4 *)0x0;
    local_20 = (undefined4 *)0x0;
    local_1c = 0;
    local_8 = 0;
    while ((puVar1 = local_20, local_24 == (undefined4 *)0x0 ||
           ((uint)((int)local_20 - (int)local_24 >> 2) < 0xc))) {
      param_1 = -1;
      if ((local_24 == (undefined4 *)0x0) ||
         ((uint)(local_1c - (int)local_24 >> 2) <= (uint)((int)local_20 - (int)local_24 >> 2))) {
        if (local_20 < local_24) {
          FUN_004dd294();
        }
        FUN_006c7090(local_18,local_28,puVar1,&param_1);
      }
      else {
        *local_20 = 0xffffffff;
        local_20 = local_20 + 1;
      }
    }
    FUN_00a3b0e0(local_28);
    local_8 = 0xffffffff;
    if (local_24 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_24);
    }
    local_24 = (undefined4 *)0x0;
    local_20 = (undefined4 *)0x0;
    local_1c = 0;
  }
  iVar2 = FUN_00401370(0x18);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_00a36cb0(1);
    if (piVar3 != (int *)0x0) {
      iVar2 = *(int *)(*piVar3 + 4) + (int)piVar3;
      goto LAB_00a35f66;
    }
  }
  iVar2 = 0;
LAB_00a35f66:
  FUN_00a333f0(iVar2);
  ExceptionList = local_10;
  return;
}



// --- FUN_00a35f90 @ 00a35f90 (113 bytes) ---

void FUN_00a35f90(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))
            (*(int **)(DAT_00d7b87c + 0x6c),&DAT_00c952d8);
  FUN_00a3b490(param_1);
  iVar1 = FUN_00401370(0x18);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a36b00(1);
    if (piVar2 != (int *)0x0) {
      FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00a36010 @ 00a36010 (215 bytes) ---

void FUN_00a36010(int param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))
            (*(int **)(DAT_00d7b87c + 0x6c),&DAT_00c952c4);
  if ((*(short *)(param_1 + 0x10) == 0) || (*(short *)(param_1 + 0x10) == 2)) {
    FUN_00a3a6a0(param_1);
  }
  if ((*(short *)(param_1 + 0x10) == 1) || (*(short *)(param_1 + 0x10) == 2)) {
    FUN_00a3bbd0(param_1);
  }
  if (*(short *)(param_1 + 0x10) < 1) goto LAB_00a360a3;
  iVar1 = FUN_00401370(0x18);
  if (iVar1 == 0) {
LAB_00a3608c:
    iVar1 = 0;
  }
  else {
    piVar2 = (int *)FUN_00a37a50(1);
    if (piVar2 == (int *)0x0) goto LAB_00a3608c;
    iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
  }
  FUN_00a333f0(iVar1);
LAB_00a360a3:
  iVar1 = FUN_00401370(0x18);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a37c00(1);
    if (piVar2 != (int *)0x0) {
      FUN_00a33460(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
  }
  FUN_00a33460(0);
  return;
}



// --- FUN_00a360f0 @ 00a360f0 (113 bytes) ---

void FUN_00a360f0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))
            (*(int **)(DAT_00d7b87c + 0x6c),&DAT_00c952cc);
  FUN_00a3be70(param_1);
  iVar1 = FUN_00401370(0x18);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a37030(1);
    if (piVar2 != (int *)0x0) {
      FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00a36170 @ 00a36170 (113 bytes) ---

void FUN_00a36170(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))
            (*(int **)(DAT_00d7b87c + 0x6c),&DAT_00c952d0);
  FUN_00a3c740(param_1);
  iVar1 = FUN_00401370(0x18);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a36e60(1);
    if (piVar2 != (int *)0x0) {
      FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00a361f0 @ 00a361f0 (42 bytes) ---

void __thiscall FUN_00a361f0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7b88c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a36220 @ 00a36220 (7 bytes) ---

undefined2 FUN_00a36220(void)

{
  return DAT_00d7b88c;
}



// --- FUN_00a36230 @ 00a36230 (42 bytes) ---

void __thiscall FUN_00a36230(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7b890);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a36260 @ 00a36260 (7 bytes) ---

undefined2 FUN_00a36260(void)

{
  return DAT_00d7b890;
}



// --- FUN_00a36270 @ 00a36270 (42 bytes) ---

void __thiscall FUN_00a36270(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7b894);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a362a0 @ 00a362a0 (7 bytes) ---

undefined2 FUN_00a362a0(void)

{
  return DAT_00d7b894;
}



// --- FUN_00a362b0 @ 00a362b0 (42 bytes) ---

void __thiscall FUN_00a362b0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7b898);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a362e0 @ 00a362e0 (7 bytes) ---

undefined2 FUN_00a362e0(void)

{
  return DAT_00d7b898;
}



// --- FUN_00a362f0 @ 00a362f0 (42 bytes) ---

void __thiscall FUN_00a362f0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7b89c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a36320 @ 00a36320 (7 bytes) ---

undefined2 FUN_00a36320(void)

{
  return DAT_00d7b89c;
}



// --- FUN_00a36330 @ 00a36330 (42 bytes) ---

void __thiscall FUN_00a36330(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7b8a0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a36360 @ 00a36360 (7 bytes) ---

undefined2 FUN_00a36360(void)

{
  return DAT_00d7b8a0;
}



// --- FUN_00a36370 @ 00a36370 (42 bytes) ---

void __thiscall FUN_00a36370(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7b8a4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a363a0 @ 00a363a0 (7 bytes) ---

undefined2 FUN_00a363a0(void)

{
  return DAT_00d7b8a4;
}



// --- FUN_00a363b0 @ 00a363b0 (42 bytes) ---

void __thiscall FUN_00a363b0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7b8a8);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a363e0 @ 00a363e0 (7 bytes) ---

undefined2 FUN_00a363e0(void)

{
  return DAT_00d7b8a8;
}



// --- FUN_00a363f0 @ 00a363f0 (42 bytes) ---

void __thiscall FUN_00a363f0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7b8ac);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a36420 @ 00a36420 (7 bytes) ---

undefined2 FUN_00a36420(void)

{
  return DAT_00d7b8ac;
}



// --- FUN_00a36430 @ 00a36430 (42 bytes) ---

void __thiscall FUN_00a36430(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7b8b0);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a36460 @ 00a36460 (7 bytes) ---

undefined2 FUN_00a36460(void)

{
  return DAT_00d7b8b0;
}



// --- FUN_00a36470 @ 00a36470 (42 bytes) ---

void __thiscall FUN_00a36470(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7b8b4);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



