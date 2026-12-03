// === GrandFantasia.exe FULL DECOMPILE batch_0311.c (funcs 12401..12440 / 52225) ===

// --- FUN_006c31c0 @ 006c31c0 (116 bytes) ---

void __fastcall FUN_006c31c0(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x14,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d758e8 = 0;
  }
  else {
    DAT_00d758e8 = FUN_006c6ce0(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d758e8 == 0) {
    FUN_004fe8f0(0,"ms_pkInstance","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\xlib\\Singleton.h",0x18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006c3240 @ 006c3240 (96 bytes) ---

void __thiscall FUN_006c3240(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    FUN_004dd294();
  }
  if (param_4 == *(int **)(param_3 + 4)) {
    FUN_004dd294();
  }
  iVar1 = *param_4;
  if (param_4 != *(int **)(param_1 + 4)) {
    *(int *)param_4[1] = *param_4;
    *(int *)(*param_4 + 4) = param_4[1];
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  *param_2 = param_3;
  param_2[1] = iVar1;
  return;
}



// --- FUN_006c32b0 @ 006c32b0 (49 bytes) ---

void __fastcall FUN_006c32b0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  if (iVar2 != *(int *)(param_1 + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_006c3300 @ 006c3300 (52 bytes) ---

void FUN_006c3300(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// --- FUN_006c3340 @ 006c3340 (85 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006c3357) */

undefined4 __thiscall FUN_006c3340(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0xc);
  while( true ) {
    if (puVar1 == *(undefined4 **)(param_1 + 0xc)) {
      return 0;
    }
    if (puVar1 == *(undefined4 **)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    if (*(int *)(puVar1[2] + 0x10) == param_2) break;
    if (puVar1 == *(undefined4 **)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}



// --- FUN_006c33a0 @ 006c33a0 (111 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006c33b7) */

undefined4 __thiscall FUN_006c33a0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0xc);
  while( true ) {
    if (puVar2 == *(undefined4 **)(param_1 + 0xc)) {
      return 1;
    }
    if (puVar2 == *(undefined4 **)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    cVar1 = FUN_006c7130(param_2);
    if (cVar1 == '\0') break;
    if (puVar2 == *(undefined4 **)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    puVar2 = (undefined4 *)*puVar2;
  }
  if (puVar2 == *(undefined4 **)(param_1 + 0xc)) {
    FUN_004dd294();
  }
  *param_3 = *(undefined4 *)(puVar2[2] + 0x10);
  return 0;
}



// --- FUN_006c3410 @ 006c3410 (143 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006c3438) */

undefined4 __thiscall FUN_006c3410(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = param_1;
  if (0x13 < param_2) {
    FUN_00a245ac();
  }
  puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0xc);
  while( true ) {
    if (puVar1 == *(undefined4 **)(param_1 + 0xc)) {
      return 0;
    }
    if (puVar1 == *(undefined4 **)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    if (*(int *)(puVar1[2] + 0x10) == param_2) break;
    if (puVar1 == *(undefined4 **)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    puVar1 = (undefined4 *)*puVar1;
  }
  if (puVar1 == *(undefined4 **)(param_1 + 0xc)) {
    FUN_004dd294();
  }
  FUN_006c7120(local_8,0);
  FUN_006c3240(local_c,param_1 + 8,puVar1);
  return 1;
}



// --- FUN_006c34a0 @ 006c34a0 (14 bytes) ---

void __fastcall FUN_006c34a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c93360;
  FUN_006c32b0();
  return;
}



// --- FUN_006c34b0 @ 006c34b0 (35 bytes) ---

undefined4 * __fastcall FUN_006c34b0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_00c93360;
  uVar1 = FUN_00a593e0();
  param_1[3] = uVar1;
  param_1[4] = 0;
  return param_1;
}



// --- FUN_006c34e0 @ 006c34e0 (247 bytes) ---

void __fastcall FUN_006c34e0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 0xc) + 4) = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = 0;
  local_10 = param_1;
  if (iVar2 != *(int *)(param_1 + 0xc)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  local_8 = 0;
  local_c = 0;
  do {
    uVar3 = local_c;
    if (0x7f < local_c) {
      FUN_006a32c0();
      return;
    }
    if ((*(uint *)(*(int *)(local_10 + 4) + 0x40 + (local_8 >> 5) * 4) & 1 << ((byte)local_8 & 0x1f)
        ) != 0) {
      if (DAT_00d758e8 == 0) {
        FUN_006c31c0();
      }
      piVar1 = (int *)(DAT_00d758e8 + 8);
      if ((*(int *)(DAT_00d758e8 + 8) == 0) ||
         ((uint)(*(int *)(DAT_00d758e8 + 0xc) - *(int *)(DAT_00d758e8 + 8) >> 2) <= local_8)) {
        FUN_004dd294();
      }
      local_14 = *(undefined4 *)(uVar3 + *piVar1);
      iVar2 = **(int **)(param_1 + 0xc);
      iVar4 = FUN_006c3300(iVar2,*(undefined4 *)(iVar2 + 4),&local_14);
      FUN_006a2ae0(1);
      *(int *)(iVar2 + 4) = iVar4;
      **(int **)(iVar4 + 4) = iVar4;
    }
    local_c = local_c + 4;
    local_8 = local_8 + 1;
  } while ((int)local_c < 0x50);
  return;
}



// --- FUN_006c35f0 @ 006c35f0 (379 bytes) ---

undefined4 __thiscall FUN_006c35f0(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *local_c;
  int local_8;
  
  piVar1 = (int *)**(undefined4 **)(param_1 + 0xc);
  local_8 = param_1;
  do {
    while( true ) {
      piVar4 = piVar1;
      piVar1 = *(int **)(param_1 + 0xc);
      if (param_1 == -8) {
        FUN_004dd294();
      }
      if (piVar4 == piVar1) {
        if ((int)param_2 < 0x14) {
          if (DAT_00d758e8 == 0) {
            FUN_006c31c0();
          }
          piVar1 = (int *)(DAT_00d758e8 + 8);
          if ((*(int *)(DAT_00d758e8 + 8) == 0) ||
             ((uint)(*(int *)(DAT_00d758e8 + 0xc) - *(int *)(DAT_00d758e8 + 8) >> 2) <= param_2)) {
            FUN_004dd294();
          }
          local_c = *(int **)(*piVar1 + param_2 * 4);
          iVar2 = **(int **)(param_1 + 0xc);
          iVar3 = FUN_006c3300(iVar2,*(undefined4 *)(iVar2 + 4),&local_c);
          FUN_006a2ae0(1);
          *(int *)(iVar2 + 4) = iVar3;
          **(int **)(iVar3 + 4) = iVar3;
          if (DAT_00d758e8 == 0) {
            FUN_006c31c0();
          }
          if ((*(int *)(DAT_00d758e8 + 8) == 0) ||
             ((uint)(*(int *)(DAT_00d758e8 + 0xc) - *(int *)(DAT_00d758e8 + 8) >> 2) <= param_2)) {
            FUN_004dd294();
          }
          FUN_006c7120(local_8,1);
        }
        return 1;
      }
      if (param_1 == -8) {
        FUN_004dd294();
      }
      if (piVar4 == *(int **)(param_1 + 0xc)) {
        FUN_004dd294();
      }
      local_c = (int *)FUN_006c7170(local_8,param_2);
      if ((int)local_c < 1) {
        FUN_00a245ac();
      }
      if (local_c == (int *)&DAT_00000001) break;
      if (piVar4 == *(int **)(param_1 + 0xc)) {
        FUN_004dd294();
      }
      piVar1 = (int *)*piVar4;
    }
    if (piVar4 == *(int **)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    FUN_006c7120(local_8,0);
    if (piVar4 == *(int **)(param_1 + 0xc)) {
      local_c = piVar4;
      FUN_004dd294();
    }
    local_c = (int *)*piVar4;
    piVar1 = local_c;
  } while (piVar4 == *(int **)(param_1 + 0xc));
  *(int **)piVar4[1] = local_c;
  *(int *)(*piVar4 + 4) = piVar4[1];
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar4);
}



// --- FUN_006c3780 @ 006c3780 (39 bytes) ---

undefined4 * __thiscall FUN_006c3780(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c93360;
  FUN_006c32b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c37b0 @ 006c37b0 (100 bytes) ---

undefined2 __fastcall FUN_006c37b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x5c) == 0) {
    return 0;
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(param_1 + 0x5c));
  if (iVar1 != 0) {
    uVar3 = *(undefined2 *)(iVar1 + 0xe8);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(param_1 + 0x96));
  if (((iVar2 != 0) && (iVar1 != 0)) && (*(int *)(iVar1 + 0xa4) != 0x18)) {
    return *(undefined2 *)(iVar2 + 0x50);
  }
  return uVar3;
}



// --- FUN_006c3820 @ 006c3820 (89 bytes) ---

void __fastcall FUN_006c3820(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0xf0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xdc));
  }
  *(undefined4 *)(param_1 + 0xf0) = 0xf;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined1 *)(param_1 + 0xdc) = 0;
  if (0xf < *(uint *)(param_1 + 0x8c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x78));
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0xf;
  *(undefined1 *)(param_1 + 0x78) = 0;
  return;
}



// --- FUN_006c3880 @ 006c3880 (389 bytes) ---

int __fastcall FUN_006c3880(int param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffd3b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xc0;
  *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) & 0x80;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  *(undefined2 *)(param_1 + 0x6e) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0xf;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) & 0xc0;
  *(byte *)(param_1 + 0x91) = *(byte *)(param_1 + 0x91) & 0x80;
  *(undefined2 *)(param_1 + 0x92) = 0;
  *(undefined2 *)(param_1 + 0x96) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 1;
  *(undefined2 *)(param_1 + 0xa6) = 0;
  *(undefined2 *)(param_1 + 0xac) = 0;
  *(undefined1 *)(param_1 + 0xae) = 0;
  *(undefined2 *)(param_1 + 0x94) = 0xffff;
  *(undefined4 *)(param_1 + 0xf0) = 0xf;
  *(undefined4 *)(param_1 + 0xec) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0xdc) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) & 0xc0;
  *(byte *)(param_1 + 0x91) = *(byte *)(param_1 + 0x91) & 0x80;
  *(undefined2 *)(param_1 + 0x60) = 0xffff;
  *(undefined2 *)(param_1 + 0x62) = 0xffff;
  *(undefined2 *)(param_1 + 100) = 0xffff;
  *(undefined2 *)(param_1 + 0x66) = 0xffff;
  *(undefined2 *)(param_1 + 0x68) = 0xffff;
  *(undefined2 *)(param_1 + 0x6a) = 0xffff;
  *(undefined2 *)(param_1 + 0xca) = 0xffff;
  *(undefined2 *)(param_1 + 0x98) = 0;
  *(undefined2 *)(param_1 + 0x9a) = 0;
  *(undefined2 *)(param_1 + 0x9c) = 0;
  *(undefined2 *)(param_1 + 0x9e) = 0;
  *(undefined2 *)(param_1 + 0xa0) = 0;
  *(undefined2 *)(param_1 + 0xa2) = 0;
  *(undefined1 *)(param_1 + 0xaf) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined2 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined2 *)(param_1 + 0xbc) = 0;
  *(undefined2 *)(param_1 + 0xbe) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  *(undefined2 *)(param_1 + 0xc6) = 0;
  *(undefined2 *)(param_1 + 200) = 0;
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0xce) = 0;
  *(undefined2 *)(param_1 + 0xd0) = 0;
  *(undefined2 *)(param_1 + 0xd2) = 0;
  *(undefined2 *)(param_1 + 0xd4) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c3a10 @ 006c3a10 (561 bytes) ---

undefined4 * __thiscall FUN_006c3a10(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffd50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xc0;
  *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) & 0x80;
  param_1[0x23] = 0xf;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xc0;
  *(byte *)((int)param_1 + 0x91) = *(byte *)((int)param_1 + 0x91) & 0x80;
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  *(undefined2 *)(param_1 + 0x25) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x96) = 0;
  *(undefined1 *)(param_1 + 0x29) = 1;
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((int)param_1 + 0xae) = 0;
  param_1[0x3c] = 0xf;
  param_1[0x3b] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  puVar2 = param_1;
  for (iVar1 = 0x17; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)((int)param_1 + 0x6e) = *(undefined2 *)((int)param_1 + 0x12);
  param_1[0x17] = *param_1;
  *(undefined2 *)(param_1 + 0x1b) = *(undefined2 *)(param_1 + 4);
  param_1[0x1c] = param_1[5];
  *(undefined2 *)(param_1 + 0x24) = *(undefined2 *)(param_1 + 6);
  *(undefined2 *)((int)param_1 + 0x96) = *(undefined2 *)((int)param_1 + 0x1a);
  *(undefined2 *)((int)param_1 + 0xa6) = *(undefined2 *)(param_1 + 10);
  param_1[0x2a] = param_1[0xb];
  *(undefined2 *)(param_1 + 0x2b) = *(undefined2 *)(param_1 + 0xc);
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_1 + 1);
  *(undefined2 *)((int)param_1 + 0x62) = *(undefined2 *)((int)param_1 + 6);
  *(undefined2 *)(param_1 + 0x19) = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)((int)param_1 + 0x66) = *(undefined2 *)((int)param_1 + 10);
  *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_1 + 3);
  *(undefined2 *)((int)param_1 + 0x6a) = *(undefined2 *)((int)param_1 + 0xe);
  *(undefined2 *)(param_1 + 0x26) = *(undefined2 *)(param_1 + 7);
  *(undefined2 *)((int)param_1 + 0x9a) = *(undefined2 *)((int)param_1 + 0x1e);
  *(undefined2 *)(param_1 + 0x27) = *(undefined2 *)(param_1 + 8);
  *(undefined2 *)((int)param_1 + 0x9e) = *(undefined2 *)((int)param_1 + 0x22);
  *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_1 + 9);
  *(undefined2 *)((int)param_1 + 0xa2) = *(undefined2 *)((int)param_1 + 0x26);
  param_1[0x2c] = param_1[0xd];
  *(undefined1 *)((int)param_1 + 0xaf) = *(undefined1 *)((int)param_1 + 0x32);
  *(undefined2 *)(param_1 + 0x2f) = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)(param_1 + 0x2d) = *(undefined2 *)(param_1 + 0xe);
  param_1[0x2e] = param_1[0xf];
  param_1[0x30] = param_1[0x11];
  *(undefined2 *)(param_1 + 0x31) = *(undefined2 *)(param_1 + 0x12);
  *(undefined2 *)((int)param_1 + 0xbe) = *(undefined2 *)((int)param_1 + 0x42);
  *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(param_1 + 0x13);
  *(undefined2 *)((int)param_1 + 0xca) = *(undefined2 *)((int)param_1 + 0x4e);
  *(undefined2 *)((int)param_1 + 0xc6) = *(undefined2 *)((int)param_1 + 0x4a);
  *(undefined2 *)(param_1 + 0x33) = *(undefined2 *)(param_1 + 0x14);
  *(undefined2 *)((int)param_1 + 0xce) = *(undefined2 *)((int)param_1 + 0x52);
  *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_1 + 0x15);
  *(undefined2 *)((int)param_1 + 0xd2) = *(undefined2 *)((int)param_1 + 0x56);
  *(undefined2 *)(param_1 + 0x35) = *(undefined2 *)(param_1 + 0x16);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c3c50 @ 006c3c50 (444 bytes) ---

int __thiscall FUN_006c3c50(int param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xc0;
  *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) & 0x80;
  *(undefined4 *)(param_1 + 0x8c) = 0xf;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) & 0xc0;
  *(byte *)(param_1 + 0x91) = *(byte *)(param_1 + 0x91) & 0x80;
  *(undefined2 *)(param_1 + 0x92) = 0;
  *(undefined2 *)(param_1 + 0x94) = 0xffff;
  *(undefined1 *)(param_1 + 0xa4) = 1;
  *(undefined1 *)(param_1 + 0xae) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0xf;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  puVar1 = (undefined2 *)(param_1 + 0x60);
  iVar2 = param_2 - param_1;
  iVar3 = 6;
  do {
    *puVar1 = *(undefined2 *)(iVar2 + (int)puVar1);
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined2 *)(param_1 + 0x6c) = *(undefined2 *)(param_2 + 0x6c);
  *(undefined2 *)(param_1 + 0x6e) = *(undefined2 *)(param_2 + 0x6e);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  *(undefined2 *)(param_1 + 0x90) = *(undefined2 *)(param_2 + 0x90);
  *(undefined2 *)(param_1 + 0x96) = *(undefined2 *)(param_2 + 0x96);
  puVar1 = (undefined2 *)(param_1 + 0x98);
  iVar3 = 6;
  do {
    *puVar1 = *(undefined2 *)((int)puVar1 + iVar2);
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined2 *)(param_1 + 0xa6) = *(undefined2 *)(param_2 + 0xa6);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined2 *)(param_1 + 0xac) = *(undefined2 *)(param_2 + 0xac);
  *(undefined1 *)(param_1 + 0xaf) = *(undefined1 *)(param_2 + 0xaf);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined2 *)(param_1 + 0xb4) = *(undefined2 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined2 *)(param_1 + 0xbc) = *(undefined2 *)(param_2 + 0xbc);
  *(undefined2 *)(param_1 + 0xbe) = *(undefined2 *)(param_2 + 0xbe);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined2 *)(param_1 + 0xc4) = *(undefined2 *)(param_2 + 0xc4);
  *(undefined2 *)(param_1 + 0xc6) = *(undefined2 *)(param_2 + 0xc6);
  *(undefined2 *)(param_1 + 200) = *(undefined2 *)(param_2 + 200);
  *(undefined2 *)(param_1 + 0xca) = *(undefined2 *)(param_2 + 0xca);
  puVar1 = (undefined2 *)(param_1 + 0xcc);
  iVar3 = 5;
  do {
    *puVar1 = *(undefined2 *)((int)puVar1 + iVar2);
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return param_1;
}



// --- FUN_006c3e10 @ 006c3e10 (282 bytes) ---

void __fastcall FUN_006c3e10(int param_1)

{
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined2 *)(param_1 + 0x94) = 0xffff;
  *(undefined2 *)(param_1 + 0x92) = 0;
  *(undefined2 *)(param_1 + 0x96) = 0;
  *(undefined2 *)(param_1 + 0x98) = 0;
  *(undefined2 *)(param_1 + 0x9a) = 0;
  *(undefined2 *)(param_1 + 0x9c) = 0;
  *(undefined2 *)(param_1 + 0x9e) = 0;
  *(undefined2 *)(param_1 + 0xa0) = 0;
  *(undefined2 *)(param_1 + 0xa2) = 0;
  *(undefined2 *)(param_1 + 0x60) = 0xffff;
  *(undefined2 *)(param_1 + 0x62) = 0xffff;
  *(undefined2 *)(param_1 + 100) = 0xffff;
  *(undefined2 *)(param_1 + 0x66) = 0xffff;
  *(undefined2 *)(param_1 + 0x68) = 0xffff;
  *(undefined2 *)(param_1 + 0x6a) = 0xffff;
  FUN_004096a0(&DAT_00c4f132,0);
  *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) & 0xc0;
  *(byte *)(param_1 + 0x91) = *(byte *)(param_1 + 0x91) & 0x80;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  *(undefined2 *)(param_1 + 0x6e) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 1;
  *(undefined2 *)(param_1 + 0xa6) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined2 *)(param_1 + 0xca) = 0xffff;
  *(undefined1 *)(param_1 + 0xaf) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined2 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined2 *)(param_1 + 0xbc) = 0;
  *(undefined2 *)(param_1 + 0xbe) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  *(undefined2 *)(param_1 + 0xc6) = 0;
  *(undefined2 *)(param_1 + 200) = 0;
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0xce) = 0;
  *(undefined2 *)(param_1 + 0xd0) = 0;
  *(undefined2 *)(param_1 + 0xd2) = 0;
  *(undefined2 *)(param_1 + 0xd4) = 0;
  return;
}



// --- FUN_006c3f30 @ 006c3f30 (213 bytes) ---

int __fastcall FUN_006c3f30(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  FUN_004096a0(&DAT_00c4f132,0);
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(param_1 + 0x96));
    if (iVar2 != 0) {
      FUN_004095b0(iVar2 + 0x20,0,0xffffffff);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0x5c));
    if (iVar2 != 0) {
      FUN_00404100(iVar2 + 0x88,0,0xffffffff);
      if (0 < *(short *)(param_1 + 0xa6)) {
        pcVar3 = (char *)FUN_004fea80(&DAT_00c9336c,(int)*(short *)(param_1 + 0xa6));
        pcVar5 = pcVar3;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        FUN_00404210(pcVar3,(int)pcVar5 - (int)(pcVar3 + 1));
        return param_1 + 0xd8;
      }
      if (*(short *)(param_1 + 0xc4) != 0) {
        uVar4 = FUN_004fea80(&DAT_00c93364,*(short *)(param_1 + 0xc4));
        FUN_005efb80(uVar4);
      }
    }
  }
  return param_1 + 0xd8;
}



// --- FUN_006c4010 @ 006c4010 (34 bytes) ---

void FUN_006c4010(void)

{
  undefined4 local_8;
  
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x10,&local_8);
  return;
}



// --- FUN_006c4040 @ 006c4040 (37 bytes) ---

void FUN_006c4040(void)

{
  undefined4 local_8;
  
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc4,&local_8);
  return;
}



// --- FUN_006c4070 @ 006c4070 (90 bytes) ---

void __fastcall FUN_006c4070(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  *param_1 = &PTR___purecall_00c93374;
  uVar1 = param_1[3];
  if (uVar1 < (uint)param_1[2]) {
    FUN_004dd294();
  }
  uVar2 = param_1[2];
  if ((uint)param_1[3] < uVar2) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,param_1 + 1,uVar2,param_1 + 1,uVar1);
  if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[2]);
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// --- FUN_006c40d0 @ 006c40d0 (217 bytes) ---

undefined4 __fastcall FUN_006c40d0(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (0 < *(short *)(param_1 + 0x16)) {
    do {
      uVar2 = *(uint *)(param_1 + 8);
      if ((uVar2 == 0) || ((uint)((int)(*(uint *)(param_1 + 0xc) - uVar2) >> 2) <= uVar4)) {
LAB_006c419e:
        uVar3 = FUN_006a3330();
        return uVar3;
      }
      if (*(uint *)(param_1 + 0xc) < uVar2) {
        FUN_004dd294();
      }
      piVar1 = (int *)(uVar2 + uVar4 * 4);
      if ((*(int **)(param_1 + 0xc) < piVar1) || (piVar1 < *(int **)(param_1 + 8))) {
        FUN_004dd294();
      }
      if (*(int **)(param_1 + 0xc) <= piVar1) {
        FUN_004dd294();
      }
      if (*piVar1 == 0) {
        return 0;
      }
      uVar2 = *(uint *)(param_1 + 8);
      if ((uVar2 == 0) || ((uint)((int)(*(uint *)(param_1 + 0xc) - uVar2) >> 2) <= uVar4))
      goto LAB_006c419e;
      if (*(uint *)(param_1 + 0xc) < uVar2) {
        FUN_004dd294();
      }
      piVar1 = (int *)(uVar2 + uVar4 * 4);
      if ((*(int **)(param_1 + 0xc) < piVar1) || (piVar1 < *(int **)(param_1 + 8))) {
        FUN_004dd294();
      }
      if (*(int **)(param_1 + 0xc) <= piVar1) {
        FUN_004dd294();
      }
      if (*(int *)(*piVar1 + 0x5c) != 0) {
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)*(short *)(param_1 + 0x16));
  }
  return 1;
}



// --- FUN_006c41b0 @ 006c41b0 (31 bytes) ---

void __fastcall FUN_006c41b0(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR___purecall_00c93374;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
  return;
}



// --- FUN_006c41d0 @ 006c41d0 (342 bytes) ---

void __thiscall FUN_006c41d0(int param_1,short param_2)

{
  void *_Dst;
  short sVar1;
  uint uVar2;
  rsize_t _DstSize;
  short sVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  sVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffd6b;
  local_10 = ExceptionList;
  sVar1 = *(short *)(param_1 + 0x16);
  iVar6 = param_1;
  local_14 = param_1;
  if (sVar1 < param_2) {
    _param_2 = (int)(short)(param_2 - sVar1);
    ExceptionList = &local_10;
    if (0 < _param_2) {
      do {
        local_14 = FUN_00401370(0xf4);
        local_8 = 0;
        if (local_14 == 0) {
          local_14 = 0;
        }
        else {
          local_14 = FUN_006c3880();
        }
        local_8 = 0xffffffff;
        if (local_14 != 0) {
          FUN_00ba9d20(&local_14);
        }
        _param_2 = _param_2 + -1;
      } while (_param_2 != 0);
    }
  }
  else {
    if (sVar1 <= param_2) {
      return;
    }
    iVar7 = sVar1 + -1;
    ExceptionList = &local_10;
    if (param_2 <= iVar7) {
      do {
        piVar4 = (int *)FUN_006c43d0(iVar7);
        if ((*piVar4 != 0) && (piVar4 = (int *)FUN_006c43d0(iVar7), *piVar4 != 0)) {
          piVar4 = (int *)FUN_006c43d0(iVar7);
          iVar6 = *piVar4;
          if (iVar6 != 0) {
            FUN_006c3820();
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(iVar6);
          }
          puVar5 = (undefined4 *)FUN_006c43d0(iVar7);
          *puVar5 = 0;
        }
        uVar2 = *(uint *)(param_1 + 8);
        if (*(uint *)(param_1 + 0xc) < uVar2) {
          FUN_004dd294();
        }
        _Dst = (void *)(uVar2 + iVar7 * 4);
        if ((*(void **)(param_1 + 0xc) < _Dst) || (_Dst < *(void **)(param_1 + 8))) {
          FUN_004dd294();
        }
        iVar6 = *(int *)(param_1 + 0xc) - ((int)_Dst + 4) >> 2;
        if (0 < iVar6) {
          _DstSize = iVar6 * 4;
          _memmove_s(_Dst,_DstSize,(void *)((int)_Dst + 4),_DstSize);
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -4;
        iVar7 = iVar7 + -1;
        iVar6 = local_14;
      } while (param_2 <= iVar7);
    }
  }
  *(short *)(iVar6 + 0x16) = sVar3;
  ExceptionList = local_10;
  return;
}



// --- FUN_006c4330 @ 006c4330 (103 bytes) ---

undefined4 * __thiscall FUN_006c4330(undefined4 *param_1,short param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffd80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  local_8 = 0;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
  local_14 = 0;
  *param_1 = &PTR___purecall_00c93374;
  FUN_006a4260((int)param_2,&local_14);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c43a0 @ 006c43a0 (30 bytes) ---

undefined4 __thiscall FUN_006c43a0(undefined4 param_1,byte param_2)

{
  FUN_006c4070();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c43d0 @ 006c43d0 (91 bytes) ---

uint __thiscall FUN_006c43d0(int param_1,uint param_2)

{
  uint uVar1;
  uint extraout_ECX;
  uint uVar2;
  uint unaff_EBX;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 8);
    unaff_EBX = param_2;
    if (param_2 < (uint)((int)(uVar2 - uVar1) >> 2)) goto LAB_006c43f8;
  }
  FUN_006a3330();
  uVar2 = extraout_ECX;
  param_2 = unaff_EBX;
LAB_006c43f8:
  if (uVar2 < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + param_2 * 4;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    FUN_004dd294();
  }
  return uVar1;
}



// --- FUN_006c4430 @ 006c4430 (18 bytes) ---

undefined4 * __fastcall FUN_006c4430(undefined4 *param_1)

{
  FUN_006c41b0();
  *param_1 = &PTR_FUN_00c9337c;
  return param_1;
}



// --- FUN_006c4450 @ 006c4450 (292 bytes) ---

void __fastcall FUN_006c4450(undefined4 *param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffd98;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c9337c;
  uVar3 = 0;
  local_8 = 0;
  do {
    pvVar1 = (void *)param_1[2];
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[3] - (int)pvVar1 >> 2) <= uVar3)) {
      _Src = (void *)param_1[3];
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = (void *)param_1[2];
      if ((void *)param_1[3] < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar2 = param_1[3] - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        param_1[3] = (void *)(_DstSize + (int)pvVar1);
      }
      local_8 = 0xffffffff;
      FUN_006c4070();
      ExceptionList = local_10;
      return;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[3] - (int)pvVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar2 = param_1[2];
    if (*(int *)(iVar2 + uVar3 * 4) != 0) {
      if ((iVar2 == 0) || ((uint)(param_1[3] - iVar2 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(param_1[2] + uVar3 * 4);
      if (iVar2 != 0) {
        FUN_006c3820();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if ((param_1[2] == 0) || ((uint)((int)(param_1[3] - param_1[2]) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(param_1[2] + uVar3 * 4) = 0;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}



// --- FUN_006c4580 @ 006c4580 (150 bytes) ---

undefined4 * __thiscall FUN_006c4580(undefined4 *param_1,int param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffdb5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006c41b0();
  *(short *)((int)param_1 + 0x16) = (short)param_2;
  iVar1 = (int)(short)param_2;
  local_8 = 0;
  *param_1 = &PTR_FUN_00c9337c;
  if (0 < iVar1) {
    do {
      param_2 = FUN_00401370(0xf4);
      local_8._0_1_ = 1;
      if (param_2 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_006c3880();
      }
      local_8 = (uint)local_8._1_3_ << 8;
      if (param_2 != 0) {
        FUN_00ba9d20(&param_2);
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c4620 @ 006c4620 (30 bytes) ---

undefined4 __thiscall FUN_006c4620(undefined4 param_1,byte param_2)

{
  FUN_006c4450();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c4650 @ 006c4650 (24 bytes) ---

undefined4 * __fastcall FUN_006c4650(undefined4 *param_1)

{
  FUN_006c41b0();
  *param_1 = &PTR_LAB_00c93384;
  *(undefined2 *)(param_1 + 6) = 0;
  return param_1;
}



// --- FUN_006c4670 @ 006c4670 (292 bytes) ---

void __fastcall FUN_006c4670(undefined4 *param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffdc8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_LAB_00c93384;
  uVar3 = 0;
  local_8 = 0;
  do {
    pvVar1 = (void *)param_1[2];
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[3] - (int)pvVar1 >> 2) <= uVar3)) {
      _Src = (void *)param_1[3];
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = (void *)param_1[2];
      if ((void *)param_1[3] < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar2 = param_1[3] - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        param_1[3] = (void *)(_DstSize + (int)pvVar1);
      }
      local_8 = 0xffffffff;
      FUN_006c4070();
      ExceptionList = local_10;
      return;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[3] - (int)pvVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar2 = param_1[2];
    if (*(int *)(iVar2 + uVar3 * 4) != 0) {
      if ((iVar2 == 0) || ((uint)(param_1[3] - iVar2 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(param_1[2] + uVar3 * 4);
      if (iVar2 != 0) {
        FUN_006c3820();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if ((param_1[2] == 0) || ((uint)((int)(param_1[3] - param_1[2]) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(param_1[2] + uVar3 * 4) = 0;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}



// --- FUN_006c47a0 @ 006c47a0 (226 bytes) ---

undefined4 * __thiscall FUN_006c47a0(undefined4 *param_1,short param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 local_20 [8];
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffde5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_006c41b0();
  *(short *)((int)param_1 + 0x16) = param_2;
  _param_2 = (int)param_2;
  local_8 = 0;
  *param_1 = &PTR_LAB_00c93384;
  if (0 < _param_2) {
    do {
      local_14 = FUN_00401370(0xf4);
      local_8._0_1_ = 1;
      if (local_14 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = FUN_006c3880();
      }
      uVar1 = param_1[2];
      local_8 = (uint)local_8._1_3_ << 8;
      if ((uVar1 == 0) ||
         ((uint)((int)(param_1[4] - uVar1) >> 2) <= (uint)((int)(param_1[3] - uVar1) >> 2))) {
        uVar3 = param_1[3];
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_20,param_1 + 1,uVar3,&local_14);
      }
      else {
        piVar2 = (int *)param_1[3];
        *piVar2 = local_14;
        param_1[3] = piVar2 + 1;
      }
      _param_2 = _param_2 + -1;
    } while (_param_2 != 0);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c48a0 @ 006c48a0 (30 bytes) ---

undefined4 __thiscall FUN_006c48a0(undefined4 param_1,byte param_2)

{
  FUN_006c4670();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c48d0 @ 006c48d0 (18 bytes) ---

undefined4 * __fastcall FUN_006c48d0(undefined4 *param_1)

{
  FUN_006c41b0();
  *param_1 = &PTR_LAB_00c9338c;
  return param_1;
}



// --- FUN_006c48f0 @ 006c48f0 (292 bytes) ---

void __fastcall FUN_006c48f0(undefined4 *param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffdf8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_LAB_00c9338c;
  uVar3 = 0;
  local_8 = 0;
  do {
    pvVar1 = (void *)param_1[2];
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[3] - (int)pvVar1 >> 2) <= uVar3)) {
      _Src = (void *)param_1[3];
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = (void *)param_1[2];
      if ((void *)param_1[3] < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar2 = param_1[3] - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        param_1[3] = (void *)(_DstSize + (int)pvVar1);
      }
      local_8 = 0xffffffff;
      FUN_006c4070();
      ExceptionList = local_10;
      return;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[3] - (int)pvVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar2 = param_1[2];
    if (*(int *)(iVar2 + uVar3 * 4) != 0) {
      if ((iVar2 == 0) || ((uint)(param_1[3] - iVar2 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(param_1[2] + uVar3 * 4);
      if (iVar2 != 0) {
        FUN_006c3820();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if ((param_1[2] == 0) || ((uint)((int)(param_1[3] - param_1[2]) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(param_1[2] + uVar3 * 4) = 0;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}



// --- FUN_006c4a20 @ 006c4a20 (150 bytes) ---

undefined4 * __thiscall FUN_006c4a20(undefined4 *param_1,int param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffe15;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006c41b0();
  *(short *)((int)param_1 + 0x16) = (short)param_2;
  iVar1 = (int)(short)param_2;
  local_8 = 0;
  *param_1 = &PTR_LAB_00c9338c;
  if (0 < iVar1) {
    do {
      param_2 = FUN_00401370(0xf4);
      local_8._0_1_ = 1;
      if (param_2 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_006c3880();
      }
      local_8 = (uint)local_8._1_3_ << 8;
      if (param_2 != 0) {
        FUN_00ba9d20(&param_2);
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c4ac0 @ 006c4ac0 (30 bytes) ---

undefined4 __thiscall FUN_006c4ac0(undefined4 param_1,byte param_2)

{
  FUN_006c48f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



