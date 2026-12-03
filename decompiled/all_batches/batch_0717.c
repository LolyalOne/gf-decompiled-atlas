// === GrandFantasia.exe FULL DECOMPILE batch_0717.c (funcs 28641..28680 / 52225) ===

// --- FUN_00b31a10 @ 00b31a10 (178 bytes) ---

undefined4 * __fastcall FUN_00b31a10(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c328d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc1ac8;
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



// --- FUN_00b31ad0 @ 00b31ad0 (300 bytes) ---

void __fastcall FUN_00b31ad0(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cc1ac8;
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
        FUN_00b293a0();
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
    FUN_00b293a0();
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



// --- FUN_00b31c60 @ 00b31c60 (30 bytes) ---

undefined4 __thiscall FUN_00b31c60(undefined4 param_1,byte param_2)

{
  FUN_00b2b120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31c90 @ 00b31c90 (30 bytes) ---

undefined4 __thiscall FUN_00b31c90(undefined4 param_1,byte param_2)

{
  FUN_00b2b3e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31cc0 @ 00b31cc0 (30 bytes) ---

undefined4 __thiscall FUN_00b31cc0(undefined4 param_1,byte param_2)

{
  FUN_00b2b630();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31cf0 @ 00b31cf0 (30 bytes) ---

undefined4 __thiscall FUN_00b31cf0(undefined4 param_1,byte param_2)

{
  FUN_00b2b7d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31d20 @ 00b31d20 (30 bytes) ---

undefined4 __thiscall FUN_00b31d20(undefined4 param_1,byte param_2)

{
  FUN_00b2ba60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31d50 @ 00b31d50 (30 bytes) ---

undefined4 __thiscall FUN_00b31d50(undefined4 param_1,byte param_2)

{
  FUN_00b2bd70();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31d80 @ 00b31d80 (30 bytes) ---

undefined4 __thiscall FUN_00b31d80(undefined4 param_1,byte param_2)

{
  FUN_00b2c080();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31db0 @ 00b31db0 (30 bytes) ---

undefined4 __thiscall FUN_00b31db0(undefined4 param_1,byte param_2)

{
  FUN_00b2c2d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31de0 @ 00b31de0 (30 bytes) ---

undefined4 __thiscall FUN_00b31de0(undefined4 param_1,byte param_2)

{
  FUN_00b2c520();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31e10 @ 00b31e10 (30 bytes) ---

undefined4 __thiscall FUN_00b31e10(undefined4 param_1,byte param_2)

{
  FUN_00b2c770();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31e40 @ 00b31e40 (30 bytes) ---

undefined4 __thiscall FUN_00b31e40(undefined4 param_1,byte param_2)

{
  FUN_00b2c9c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31e70 @ 00b31e70 (30 bytes) ---

undefined4 __thiscall FUN_00b31e70(undefined4 param_1,byte param_2)

{
  FUN_00b2cdc0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31ea0 @ 00b31ea0 (30 bytes) ---

undefined4 __thiscall FUN_00b31ea0(undefined4 param_1,byte param_2)

{
  FUN_00b2d080();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31ed0 @ 00b31ed0 (30 bytes) ---

undefined4 __thiscall FUN_00b31ed0(undefined4 param_1,byte param_2)

{
  FUN_00b2d7e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31f00 @ 00b31f00 (30 bytes) ---

undefined4 __thiscall FUN_00b31f00(undefined4 param_1,byte param_2)

{
  FUN_00b2da30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31f30 @ 00b31f30 (30 bytes) ---

undefined4 __thiscall FUN_00b31f30(undefined4 param_1,byte param_2)

{
  FUN_00b2dc80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31f60 @ 00b31f60 (30 bytes) ---

undefined4 __thiscall FUN_00b31f60(undefined4 param_1,byte param_2)

{
  FUN_00b2ded0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31f90 @ 00b31f90 (30 bytes) ---

undefined4 __thiscall FUN_00b31f90(undefined4 param_1,byte param_2)

{
  FUN_00b2e160();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31fc0 @ 00b31fc0 (30 bytes) ---

undefined4 __thiscall FUN_00b31fc0(undefined4 param_1,byte param_2)

{
  FUN_00b2e500();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b31ff0 @ 00b31ff0 (30 bytes) ---

undefined4 __thiscall FUN_00b31ff0(undefined4 param_1,byte param_2)

{
  FUN_00b2e750();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32020 @ 00b32020 (30 bytes) ---

undefined4 __thiscall FUN_00b32020(undefined4 param_1,byte param_2)

{
  FUN_00b2e9d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32050 @ 00b32050 (30 bytes) ---

undefined4 __thiscall FUN_00b32050(undefined4 param_1,byte param_2)

{
  FUN_00b2ec20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32080 @ 00b32080 (30 bytes) ---

undefined4 __thiscall FUN_00b32080(undefined4 param_1,byte param_2)

{
  FUN_00b2ef00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b320b0 @ 00b320b0 (30 bytes) ---

undefined4 __thiscall FUN_00b320b0(undefined4 param_1,byte param_2)

{
  FUN_00b2f150();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b320e0 @ 00b320e0 (30 bytes) ---

undefined4 __thiscall FUN_00b320e0(undefined4 param_1,byte param_2)

{
  FUN_00b2f700();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32110 @ 00b32110 (30 bytes) ---

undefined4 __thiscall FUN_00b32110(undefined4 param_1,byte param_2)

{
  FUN_00b2f940();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32140 @ 00b32140 (30 bytes) ---

undefined4 __thiscall FUN_00b32140(undefined4 param_1,byte param_2)

{
  FUN_00b2fb90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32170 @ 00b32170 (30 bytes) ---

undefined4 __thiscall FUN_00b32170(undefined4 param_1,byte param_2)

{
  FUN_00b2fd90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b321a0 @ 00b321a0 (30 bytes) ---

undefined4 __thiscall FUN_00b321a0(undefined4 param_1,byte param_2)

{
  FUN_00b30020();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b321d0 @ 00b321d0 (30 bytes) ---

undefined4 __thiscall FUN_00b321d0(undefined4 param_1,byte param_2)

{
  FUN_00b302e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32200 @ 00b32200 (30 bytes) ---

undefined4 __thiscall FUN_00b32200(undefined4 param_1,byte param_2)

{
  FUN_00b305a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32230 @ 00b32230 (30 bytes) ---

undefined4 __thiscall FUN_00b32230(undefined4 param_1,byte param_2)

{
  FUN_00b308b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32260 @ 00b32260 (30 bytes) ---

undefined4 __thiscall FUN_00b32260(undefined4 param_1,byte param_2)

{
  FUN_00b30b00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32290 @ 00b32290 (30 bytes) ---

undefined4 __thiscall FUN_00b32290(undefined4 param_1,byte param_2)

{
  FUN_00b30d50();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b322c0 @ 00b322c0 (30 bytes) ---

undefined4 __thiscall FUN_00b322c0(undefined4 param_1,byte param_2)

{
  FUN_00b31030();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b322f0 @ 00b322f0 (30 bytes) ---

undefined4 __thiscall FUN_00b322f0(undefined4 param_1,byte param_2)

{
  FUN_00b31340();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32320 @ 00b32320 (30 bytes) ---

undefined4 __thiscall FUN_00b32320(undefined4 param_1,byte param_2)

{
  FUN_00b315c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32350 @ 00b32350 (30 bytes) ---

undefined4 __thiscall FUN_00b32350(undefined4 param_1,byte param_2)

{
  FUN_00b31880();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



