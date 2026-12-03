// === GrandFantasia.exe FULL DECOMPILE batch_0716.c (funcs 28601..28640 / 52225) ===

// --- FUN_00b2e910 @ 00b2e910 (178 bytes) ---

undefined4 * __fastcall FUN_00b2e910(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a18;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b2e9d0 @ 00b2e9d0 (300 bytes) ---

void __fastcall FUN_00b2e9d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a18;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b29270();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b29270();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b2eb60 @ 00b2eb60 (178 bytes) ---

undefined4 * __fastcall FUN_00b2eb60(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a20;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b2ec20 @ 00b2ec20 (421 bytes) ---

void __fastcall FUN_00b2ec20(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a20;
  local_18 = *(int *)param_1[2];
  local_8 = 1;
  local_1c = param_1 + 1;
  local_14 = param_1;
  do {
    iVar2 = local_18;
    puVar3 = local_1c;
    local_20 = param_1[2];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar4 = local_14;
    if (iVar2 == local_20) {
      iVar2 = local_14[4];
      if (iVar2 == 0) {
        local_18 = *(int *)(local_14[6] + 4);
        if (*(char *)(local_18 + 0x15) == '\0') {
          FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_18);
        }
        *(undefined4 *)(local_14[6] + 4) = local_14[6];
        local_14[7] = 0;
        *(undefined4 *)local_14[6] = local_14[6];
        *(undefined4 *)(local_14[6] + 8) = local_14[6];
        local_8 = local_8 & 0xffffff00;
        FUN_00b2a000(local_24,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
                     (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar4[6]);
      }
      if (0xf < *(uint *)(iVar2 + 0x44)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar2 + 0x30));
      }
      *(undefined4 *)(iVar2 + 0x44) = 0xf;
      *(undefined4 *)(iVar2 + 0x40) = 0;
      *(undefined1 *)(iVar2 + 0x30) = 0;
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
    if (puVar3 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar2 == puVar3[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      if (iVar2 == puVar3[1]) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 != 0) {
        if (0xf < *(uint *)(iVar1 + 0x44)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar1 + 0x30));
        }
        *(undefined4 *)(iVar1 + 0x44) = 0xf;
        *(undefined4 *)(iVar1 + 0x40) = 0;
        *(undefined1 *)(iVar1 + 0x30) = 0;
        if (0xf < *(uint *)(iVar1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar1 + 8));
        }
        *(undefined4 *)(iVar1 + 0x1c) = 0xf;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined1 *)(iVar1 + 8) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      if (iVar2 == local_1c[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00b2ee40 @ 00b2ee40 (178 bytes) ---

undefined4 * __fastcall FUN_00b2ee40(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a28;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b2ef00 @ 00b2ef00 (300 bytes) ---

void __fastcall FUN_00b2ef00(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a28;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b522c0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b522c0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b2f090 @ 00b2f090 (178 bytes) ---

undefined4 * __fastcall FUN_00b2f090(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a30;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b2f150 @ 00b2f150 (300 bytes) ---

void __fastcall FUN_00b2f150(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a30;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b292d0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b292d0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b2f2e0 @ 00b2f2e0 (178 bytes) ---

undefined4 * __fastcall FUN_00b2f2e0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a38;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b2f3a0 @ 00b2f3a0 (364 bytes) ---

void __fastcall FUN_00b2f3a0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a38;
  local_18 = *(int *)param_1[2];
  local_8 = 1;
  local_1c = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar2 = local_18;
    puVar3 = local_1c;
    local_20 = param_1[2];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar4 = local_14;
    if (iVar2 == local_20) break;
    if (puVar3 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar2 == puVar3[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      if (iVar2 == puVar3[1]) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xa8) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(int *)(iVar1 + 0xa8));
        }
        *(undefined4 *)(iVar1 + 0xa8) = 0;
        *(undefined4 *)(iVar1 + 0xac) = 0;
        *(undefined4 *)(iVar1 + 0xb0) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      if (iVar2 == local_1c[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar2 = local_14[4];
  if (iVar2 == 0) {
    local_18 = *(int *)(local_14[6] + 4);
    if (*(char *)(local_18 + 0x15) == '\0') {
      FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_18);
    }
    *(undefined4 *)(local_14[6] + 4) = local_14[6];
    local_14[7] = 0;
    *(undefined4 *)local_14[6] = local_14[6];
    *(undefined4 *)(local_14[6] + 8) = local_14[6];
    local_8 = local_8 & 0xffffff00;
    FUN_00b2a000(local_24,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
                 (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar4[6]);
  }
  if (*(int *)(iVar2 + 0xa8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar2 + 0xa8));
  }
  *(undefined4 *)(iVar2 + 0xa8) = 0;
  *(undefined4 *)(iVar2 + 0xac) = 0;
  *(undefined4 *)(iVar2 + 0xb0) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b2f580 @ 00b2f580 (178 bytes) ---

undefined4 * __fastcall FUN_00b2f580(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a40;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b2f640 @ 00b2f640 (178 bytes) ---

undefined4 * __fastcall FUN_00b2f640(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a48;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b2f700 @ 00b2f700 (267 bytes) ---

void __fastcall FUN_00b2f700(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a50;
  local_18 = *(int *)param_1[2];
  local_8 = 1;
  local_1c = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar2 = local_18;
    puVar1 = local_1c;
    local_20 = param_1[2];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar2 == local_20) break;
    if (puVar1 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar2 == puVar1[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      if (iVar2 == puVar1[1]) {
        FUN_004dd294();
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(iVar2 + 0x10));
    }
    FUN_00b36cd0();
  }
  if (local_14[4] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_14[4]);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_24,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b2f880 @ 00b2f880 (178 bytes) ---

undefined4 * __fastcall FUN_00b2f880(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a58;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b2f940 @ 00b2f940 (300 bytes) ---

void __fastcall FUN_00b2f940(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a58;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b29800();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b29800();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b2fad0 @ 00b2fad0 (178 bytes) ---

undefined4 * __fastcall FUN_00b2fad0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a60;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b2fb90 @ 00b2fb90 (404 bytes) ---

void __fastcall FUN_00b2fb90(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a60;
  local_18 = *(int *)param_1[2];
  local_8 = 1;
  local_1c = param_1 + 1;
  local_14 = param_1;
  do {
    iVar2 = local_18;
    puVar3 = local_1c;
    local_20 = param_1[2];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar4 = local_14;
    if (iVar2 == local_20) {
      iVar2 = local_14[4];
      if (iVar2 == 0) {
        local_18 = *(int *)(local_14[6] + 4);
        if (*(char *)(local_18 + 0x15) == '\0') {
          FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_18);
        }
        *(undefined4 *)(local_14[6] + 4) = local_14[6];
        local_14[7] = 0;
        *(undefined4 *)local_14[6] = local_14[6];
        *(undefined4 *)(local_14[6] + 8) = local_14[6];
        local_8 = local_8 & 0xffffff00;
        FUN_00b2a000(local_24,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
                     (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar4[6]);
      }
      if (*(int *)(iVar2 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(int *)(iVar2 + 0x28));
      }
      *(undefined4 *)(iVar2 + 0x28) = 0;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x30) = 0;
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
    if (puVar3 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar2 == puVar3[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      if (iVar2 == puVar3[1]) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(int *)(iVar1 + 0x28));
        }
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        *(undefined4 *)(iVar1 + 0x30) = 0;
        if (0xf < *(uint *)(iVar1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar1 + 8));
        }
        *(undefined4 *)(iVar1 + 0x1c) = 0xf;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined1 *)(iVar1 + 8) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      if (iVar2 == local_1c[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00b2fd90 @ 00b2fd90 (352 bytes) ---

void __fastcall FUN_00b2fd90(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a68;
  local_18 = *(int *)param_1[2];
  local_8 = 1;
  local_1c = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar2 = local_18;
    puVar3 = local_1c;
    local_20 = param_1[2];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar4 = local_14;
    if (iVar2 == local_20) break;
    if (puVar3 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar2 == puVar3[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      if (iVar2 == puVar3[1]) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 != 0) {
        if (0xf < *(uint *)(iVar1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar1 + 8));
        }
        *(undefined4 *)(iVar1 + 0x1c) = 0xf;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined1 *)(iVar1 + 8) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      if (iVar2 == local_1c[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar2 = local_14[4];
  if (iVar2 == 0) {
    local_18 = *(int *)(local_14[6] + 4);
    if (*(char *)(local_18 + 0x15) == '\0') {
      FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_18);
    }
    *(undefined4 *)(local_14[6] + 4) = local_14[6];
    local_14[7] = 0;
    *(undefined4 *)local_14[6] = local_14[6];
    *(undefined4 *)(local_14[6] + 8) = local_14[6];
    local_8 = local_8 & 0xffffff00;
    FUN_00b2a000(local_24,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
                 (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar4[6]);
  }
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



// --- FUN_00b2ff60 @ 00b2ff60 (178 bytes) ---

undefined4 * __fastcall FUN_00b2ff60(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a70;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b30020 @ 00b30020 (396 bytes) ---

void __fastcall FUN_00b30020(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c32916;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a70;
  local_20 = *(undefined4 **)param_1[2];
  local_8 = 1;
  local_24 = param_1 + 1;
  local_1c = param_1;
  do {
    puVar2 = local_24;
    local_14 = (undefined4 *)param_1[2];
    if ((local_24 == (undefined4 *)0x0) || (local_24 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_1c;
    if (local_20 == local_14) {
      iVar1 = local_1c[4];
      if (iVar1 == 0) {
        local_20 = *(undefined4 **)(local_1c[6] + 4);
        local_14 = local_20;
        if (*(char *)((int)local_20 + 0x15) == '\0') {
          FUN_00b3a590(local_20[2]);
          local_14 = (undefined4 *)*local_14;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_20);
        }
        *(undefined4 *)(local_1c[6] + 4) = local_1c[6];
        local_1c[7] = 0;
        *(undefined4 *)local_1c[6] = local_1c[6];
        *(undefined4 *)(local_1c[6] + 8) = local_1c[6];
        local_8 = local_8 & 0xffffff00;
        FUN_00b2a000(&local_24,local_1c + 5,*(undefined4 *)local_1c[6],local_1c + 5,
                     (undefined4 *)local_1c[6]);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar3[6]);
      }
      if (*(int *)(iVar1 + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(int *)(iVar1 + 0x1c));
      }
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0;
      if (*(int *)(iVar1 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(int *)(iVar1 + 0xc));
      }
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (local_20 == (undefined4 *)puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)((int)local_20 + 0x10) != 0) {
      if (local_20 == (undefined4 *)puVar2[1]) {
        FUN_004dd294();
      }
      puVar2 = local_20;
      iVar1 = *(int *)((int)local_20 + 0x10);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(int *)(iVar1 + 0x1c));
        }
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
        if (*(int *)(iVar1 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(int *)(iVar1 + 0xc));
        }
        *(undefined4 *)(iVar1 + 0xc) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      if (local_20 == (undefined4 *)local_24[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)((int)puVar2 + 0x10) = 0;
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00b30220 @ 00b30220 (178 bytes) ---

undefined4 * __fastcall FUN_00b30220(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a78;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b302e0 @ 00b302e0 (404 bytes) ---

void __fastcall FUN_00b302e0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a78;
  local_18 = *(int *)param_1[2];
  local_8 = 1;
  local_1c = param_1 + 1;
  local_14 = param_1;
  do {
    iVar2 = local_18;
    puVar3 = local_1c;
    local_20 = param_1[2];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar4 = local_14;
    if (iVar2 == local_20) {
      iVar2 = local_14[4];
      if (iVar2 == 0) {
        local_18 = *(int *)(local_14[6] + 4);
        if (*(char *)(local_18 + 0x15) == '\0') {
          FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_18);
        }
        *(undefined4 *)(local_14[6] + 4) = local_14[6];
        local_14[7] = 0;
        *(undefined4 *)local_14[6] = local_14[6];
        *(undefined4 *)(local_14[6] + 8) = local_14[6];
        local_8 = local_8 & 0xffffff00;
        FUN_00b2a000(local_24,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
                     (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar4[6]);
      }
      if (*(int *)(iVar2 + 0x2c) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(int *)(iVar2 + 0x2c));
      }
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x30) = 0;
      *(undefined4 *)(iVar2 + 0x34) = 0;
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
    if (puVar3 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar2 == puVar3[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      if (iVar2 == puVar3[1]) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x2c) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(int *)(iVar1 + 0x2c));
        }
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        *(undefined4 *)(iVar1 + 0x30) = 0;
        *(undefined4 *)(iVar1 + 0x34) = 0;
        if (0xf < *(uint *)(iVar1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar1 + 8));
        }
        *(undefined4 *)(iVar1 + 0x1c) = 0xf;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined1 *)(iVar1 + 8) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      if (iVar2 == local_1c[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00b304e0 @ 00b304e0 (178 bytes) ---

undefined4 * __fastcall FUN_00b304e0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a80;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b305a0 @ 00b305a0 (300 bytes) ---

void __fastcall FUN_00b305a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a80;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b29930();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b29930();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b30730 @ 00b30730 (178 bytes) ---

undefined4 * __fastcall FUN_00b30730(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a50;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b307f0 @ 00b307f0 (178 bytes) ---

undefined4 * __fastcall FUN_00b307f0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a88;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b308b0 @ 00b308b0 (300 bytes) ---

void __fastcall FUN_00b308b0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a88;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b28990();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b28990();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b30a40 @ 00b30a40 (178 bytes) ---

undefined4 * __fastcall FUN_00b30a40(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a90;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b30b00 @ 00b30b00 (300 bytes) ---

void __fastcall FUN_00b30b00(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a90;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b28a00();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b28a00();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b30c90 @ 00b30c90 (178 bytes) ---

undefined4 * __fastcall FUN_00b30c90(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a98;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b30d50 @ 00b30d50 (421 bytes) ---

void __fastcall FUN_00b30d50(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a98;
  local_18 = *(int *)param_1[2];
  local_8 = 1;
  local_1c = param_1 + 1;
  local_14 = param_1;
  do {
    iVar2 = local_18;
    puVar3 = local_1c;
    local_20 = param_1[2];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar4 = local_14;
    if (iVar2 == local_20) {
      iVar2 = local_14[4];
      if (iVar2 == 0) {
        local_18 = *(int *)(local_14[6] + 4);
        if (*(char *)(local_18 + 0x15) == '\0') {
          FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_18);
        }
        *(undefined4 *)(local_14[6] + 4) = local_14[6];
        local_14[7] = 0;
        *(undefined4 *)local_14[6] = local_14[6];
        *(undefined4 *)(local_14[6] + 8) = local_14[6];
        local_8 = local_8 & 0xffffff00;
        FUN_00b2a000(local_24,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
                     (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar4[6]);
      }
      if (0xf < *(uint *)(iVar2 + 0x50)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar2 + 0x3c));
      }
      *(undefined4 *)(iVar2 + 0x50) = 0xf;
      *(undefined4 *)(iVar2 + 0x4c) = 0;
      *(undefined1 *)(iVar2 + 0x3c) = 0;
      if (0xf < *(uint *)(iVar2 + 0x34)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar2 + 0x20));
      }
      *(undefined4 *)(iVar2 + 0x34) = 0xf;
      *(undefined4 *)(iVar2 + 0x30) = 0;
      *(undefined1 *)(iVar2 + 0x20) = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar2);
    }
    if (puVar3 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar2 == puVar3[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      if (iVar2 == puVar3[1]) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 != 0) {
        if (0xf < *(uint *)(iVar1 + 0x50)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar1 + 0x3c));
        }
        *(undefined4 *)(iVar1 + 0x50) = 0xf;
        *(undefined4 *)(iVar1 + 0x4c) = 0;
        *(undefined1 *)(iVar1 + 0x3c) = 0;
        if (0xf < *(uint *)(iVar1 + 0x34)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar1 + 0x20));
        }
        *(undefined4 *)(iVar1 + 0x34) = 0xf;
        *(undefined4 *)(iVar1 + 0x30) = 0;
        *(undefined1 *)(iVar1 + 0x20) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      if (iVar2 == local_1c[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00b30f70 @ 00b30f70 (178 bytes) ---

undefined4 * __fastcall FUN_00b30f70(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1aa0;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b31030 @ 00b31030 (300 bytes) ---

void __fastcall FUN_00b31030(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1aa0;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_008c0c60();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_008c0c60();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b311c0 @ 00b311c0 (178 bytes) ---

undefined4 * __fastcall FUN_00b311c0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1aa8;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b31280 @ 00b31280 (178 bytes) ---

undefined4 * __fastcall FUN_00b31280(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1ab0;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b31340 @ 00b31340 (336 bytes) ---

void __fastcall FUN_00b31340(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1ab0;
  local_18 = *(int *)param_1[2];
  local_8 = 1;
  local_1c = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar2 = local_18;
    puVar3 = local_1c;
    local_20 = param_1[2];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar4 = local_14;
    if (iVar2 == local_20) break;
    if (puVar3 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar2 == puVar3[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      if (iVar2 == puVar3[1]) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(int *)(iVar1 + 8));
        }
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      if (iVar2 == local_1c[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar2 = local_14[4];
  if (iVar2 == 0) {
    local_18 = *(int *)(local_14[6] + 4);
    if (*(char *)(local_18 + 0x15) == '\0') {
      FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_18);
    }
    *(undefined4 *)(local_14[6] + 4) = local_14[6];
    local_14[7] = 0;
    *(undefined4 *)local_14[6] = local_14[6];
    *(undefined4 *)(local_14[6] + 8) = local_14[6];
    local_8 = local_8 & 0xffffff00;
    FUN_00b2a000(local_24,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
                 (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar4[6]);
  }
  if (*(int *)(iVar2 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar2 + 8));
  }
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b31500 @ 00b31500 (178 bytes) ---

undefined4 * __fastcall FUN_00b31500(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1ab8;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b315c0 @ 00b315c0 (404 bytes) ---

void __fastcall FUN_00b315c0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1ab8;
  local_18 = *(int *)param_1[2];
  local_8 = 1;
  local_1c = param_1 + 1;
  local_14 = param_1;
  do {
    iVar2 = local_18;
    puVar3 = local_1c;
    local_20 = param_1[2];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar4 = local_14;
    if (iVar2 == local_20) {
      iVar2 = local_14[4];
      if (iVar2 == 0) {
        local_18 = *(int *)(local_14[6] + 4);
        if (*(char *)(local_18 + 0x15) == '\0') {
          FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_18);
        }
        *(undefined4 *)(local_14[6] + 4) = local_14[6];
        local_14[7] = 0;
        *(undefined4 *)local_14[6] = local_14[6];
        *(undefined4 *)(local_14[6] + 8) = local_14[6];
        local_8 = local_8 & 0xffffff00;
        FUN_00b2a000(local_24,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
                     (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar4[6]);
      }
      if (*(int *)(iVar2 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(int *)(iVar2 + 0x28));
      }
      *(undefined4 *)(iVar2 + 0x28) = 0;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x30) = 0;
      if (0xf < *(uint *)(iVar2 + 0x20)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar2 + 0xc));
      }
      *(undefined4 *)(iVar2 + 0x20) = 0xf;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined1 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar2);
    }
    if (puVar3 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar2 == puVar3[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      if (iVar2 == puVar3[1]) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(int *)(iVar1 + 0x28));
        }
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        *(undefined4 *)(iVar1 + 0x30) = 0;
        if (0xf < *(uint *)(iVar1 + 0x20)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar1 + 0xc));
        }
        *(undefined4 *)(iVar1 + 0x20) = 0xf;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined1 *)(iVar1 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      if (iVar2 == local_1c[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00b317c0 @ 00b317c0 (178 bytes) ---

undefined4 * __fastcall FUN_00b317c0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1ac0;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8 = 0;
  param_1[4] = 0;
  iVar1 = FUN_00b28680();
  param_1[6] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3a590(*(undefined4 *)(param_1[6] + 4));
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  param_1[7] = 0;
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b31880 @ 00b31880 (300 bytes) ---

void __fastcall FUN_00b31880(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1ac0;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b29340();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b29340();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



