// === GrandFantasia.exe FULL DECOMPILE batch_0715.c (funcs 28561..28600 / 52225) ===

// --- FUN_00b2bcb0 @ 00b2bcb0 (178 bytes) ---

undefined4 * __fastcall FUN_00b2bcb0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1960;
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



// --- FUN_00b2bd70 @ 00b2bd70 (300 bytes) ---

void __fastcall FUN_00b2bd70(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc1960;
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
        FUN_00b286c0();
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
    FUN_00b286c0();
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



// --- FUN_00b2bf00 @ 00b2bf00 (178 bytes) ---

undefined4 * __fastcall FUN_00b2bf00(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1968;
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



// --- FUN_00b2bfc0 @ 00b2bfc0 (178 bytes) ---

undefined4 * __fastcall FUN_00b2bfc0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1970;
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



// --- FUN_00b2c080 @ 00b2c080 (300 bytes) ---

void __fastcall FUN_00b2c080(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc1970;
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
        FUN_00b29dc0();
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
    FUN_00b29dc0();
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



// --- FUN_00b2c210 @ 00b2c210 (178 bytes) ---

undefined4 * __fastcall FUN_00b2c210(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1978;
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



// --- FUN_00b2c2d0 @ 00b2c2d0 (300 bytes) ---

void __fastcall FUN_00b2c2d0(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc1978;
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
        FUN_00b4d7a0();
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
    FUN_00b4d7a0();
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



// --- FUN_00b2c460 @ 00b2c460 (178 bytes) ---

undefined4 * __fastcall FUN_00b2c460(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1980;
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



// --- FUN_00b2c520 @ 00b2c520 (300 bytes) ---

void __fastcall FUN_00b2c520(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc1980;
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
        FUN_00b2a5b0();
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
    FUN_00b2a5b0();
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



// --- FUN_00b2c6b0 @ 00b2c6b0 (178 bytes) ---

undefined4 * __fastcall FUN_00b2c6b0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1988;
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



// --- FUN_00b2c770 @ 00b2c770 (300 bytes) ---

void __fastcall FUN_00b2c770(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc1988;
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
        FUN_00b28740();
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
    FUN_00b28740();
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



// --- FUN_00b2c900 @ 00b2c900 (178 bytes) ---

undefined4 * __fastcall FUN_00b2c900(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1990;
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



// --- FUN_00b2c9c0 @ 00b2c9c0 (336 bytes) ---

void __fastcall FUN_00b2c9c0(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc1990;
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
  if (*(int *)(iVar2 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar2 + 0xc));
  }
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b2cb80 @ 00b2cb80 (178 bytes) ---

undefined4 * __fastcall FUN_00b2cb80(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1998;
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



// --- FUN_00b2cc40 @ 00b2cc40 (178 bytes) ---

undefined4 * __fastcall FUN_00b2cc40(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1948;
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



// --- FUN_00b2cd00 @ 00b2cd00 (178 bytes) ---

undefined4 * __fastcall FUN_00b2cd00(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328f6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc19a0;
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



// --- FUN_00b2cdc0 @ 00b2cdc0 (404 bytes) ---

void __fastcall FUN_00b2cdc0(undefined4 *param_1)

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
  
  puStack_c = &LAB_00c328f6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc19a0;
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
      if (*(int *)(iVar2 + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(int *)(iVar2 + 0x24));
      }
      *(undefined4 *)(iVar2 + 0x24) = 0;
      *(undefined4 *)(iVar2 + 0x28) = 0;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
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
        if (*(int *)(iVar1 + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(int *)(iVar1 + 0x24));
        }
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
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



// --- FUN_00b2cfc0 @ 00b2cfc0 (178 bytes) ---

undefined4 * __fastcall FUN_00b2cfc0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc19a8;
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



// --- FUN_00b2d080 @ 00b2d080 (421 bytes) ---

void __fastcall FUN_00b2d080(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc19a8;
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
        if (0xf < *(uint *)(iVar1 + 0x3c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar1 + 0x28));
        }
        *(undefined4 *)(iVar1 + 0x3c) = 0xf;
        *(undefined4 *)(iVar1 + 0x38) = 0;
        *(undefined1 *)(iVar1 + 0x28) = 0;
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



// --- FUN_00b2d2a0 @ 00b2d2a0 (178 bytes) ---

undefined4 * __fastcall FUN_00b2d2a0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc19b0;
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



// --- FUN_00b2d360 @ 00b2d360 (178 bytes) ---

undefined4 * __fastcall FUN_00b2d360(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc19b8;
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



// --- FUN_00b2d420 @ 00b2d420 (178 bytes) ---

undefined4 * __fastcall FUN_00b2d420(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc19c0;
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



// --- FUN_00b2d4e0 @ 00b2d4e0 (178 bytes) ---

undefined4 * __fastcall FUN_00b2d4e0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc19c8;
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



// --- FUN_00b2d5a0 @ 00b2d5a0 (178 bytes) ---

undefined4 * __fastcall FUN_00b2d5a0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc19d0;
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



// --- FUN_00b2d660 @ 00b2d660 (178 bytes) ---

undefined4 * __fastcall FUN_00b2d660(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a68;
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



// --- FUN_00b2d720 @ 00b2d720 (178 bytes) ---

undefined4 * __fastcall FUN_00b2d720(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc19d8;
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



// --- FUN_00b2d7e0 @ 00b2d7e0 (300 bytes) ---

void __fastcall FUN_00b2d7e0(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc19d8;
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
        FUN_00b29ea0();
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
    FUN_00b29ea0();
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



// --- FUN_00b2d970 @ 00b2d970 (178 bytes) ---

undefined4 * __fastcall FUN_00b2d970(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc19e0;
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



// --- FUN_00b2da30 @ 00b2da30 (300 bytes) ---

void __fastcall FUN_00b2da30(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc19e0;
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
        FUN_00b29fa0();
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
    FUN_00b29fa0();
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



// --- FUN_00b2dbc0 @ 00b2dbc0 (178 bytes) ---

undefined4 * __fastcall FUN_00b2dbc0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc19e8;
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



// --- FUN_00b2dc80 @ 00b2dc80 (300 bytes) ---

void __fastcall FUN_00b2dc80(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc19e8;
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
        FUN_00b28870();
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
    FUN_00b28870();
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



// --- FUN_00b2de10 @ 00b2de10 (178 bytes) ---

undefined4 * __fastcall FUN_00b2de10(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc19f0;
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



// --- FUN_00b2ded0 @ 00b2ded0 (352 bytes) ---

void __fastcall FUN_00b2ded0(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc19f0;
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
        if (0xf < *(uint *)(iVar1 + 0x30)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar1 + 0x1c));
        }
        *(undefined4 *)(iVar1 + 0x30) = 0xf;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        *(undefined1 *)(iVar1 + 0x1c) = 0;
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
  if (0xf < *(uint *)(iVar2 + 0x30)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x1c));
  }
  *(undefined4 *)(iVar2 + 0x30) = 0xf;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined1 *)(iVar2 + 0x1c) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b2e0a0 @ 00b2e0a0 (178 bytes) ---

undefined4 * __fastcall FUN_00b2e0a0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc19f8;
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



// --- FUN_00b2e160 @ 00b2e160 (421 bytes) ---

void __fastcall FUN_00b2e160(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc19f8;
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
      if (0xf < *(uint *)(iVar2 + 0x40)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar2 + 0x2c));
      }
      *(undefined4 *)(iVar2 + 0x40) = 0xf;
      *(undefined4 *)(iVar2 + 0x3c) = 0;
      *(undefined1 *)(iVar2 + 0x2c) = 0;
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
        if (0xf < *(uint *)(iVar1 + 0x40)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar1 + 0x2c));
        }
        *(undefined4 *)(iVar1 + 0x40) = 0xf;
        *(undefined4 *)(iVar1 + 0x3c) = 0;
        *(undefined1 *)(iVar1 + 0x2c) = 0;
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



// --- FUN_00b2e380 @ 00b2e380 (178 bytes) ---

undefined4 * __fastcall FUN_00b2e380(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a00;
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



// --- FUN_00b2e440 @ 00b2e440 (178 bytes) ---

undefined4 * __fastcall FUN_00b2e440(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a08;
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



// --- FUN_00b2e500 @ 00b2e500 (300 bytes) ---

void __fastcall FUN_00b2e500(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc1a08;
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
        FUN_00b29160();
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
    FUN_00b29160();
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



// --- FUN_00b2e690 @ 00b2e690 (178 bytes) ---

undefined4 * __fastcall FUN_00b2e690(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1a10;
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



// --- FUN_00b2e750 @ 00b2e750 (336 bytes) ---

void __fastcall FUN_00b2e750(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc1a10;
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
        if (*(int *)(iVar1 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(int *)(iVar1 + 0x28));
        }
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        *(undefined4 *)(iVar1 + 0x30) = 0;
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
  if (*(int *)(iVar2 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar2 + 0x28));
  }
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



