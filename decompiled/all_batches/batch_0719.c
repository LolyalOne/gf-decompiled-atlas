// === GrandFantasia.exe FULL DECOMPILE batch_0719.c (funcs 28721..28760 / 52225) ===

// --- FUN_00b32a80 @ 00b32a80 (36 bytes) ---

undefined4 * __thiscall FUN_00b32a80(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1b68;
  FUN_00b2f700();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32ab0 @ 00b32ab0 (11 bytes) ---

void __fastcall FUN_00b32ab0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1b70;
  FUN_00b2fd90();
  return;
}



// --- FUN_00b32ac0 @ 00b32ac0 (36 bytes) ---

undefined4 * __thiscall FUN_00b32ac0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1b70;
  FUN_00b2fd90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32af0 @ 00b32af0 (11 bytes) ---

void __fastcall FUN_00b32af0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1b78;
  FUN_00b2fd90();
  return;
}



// --- FUN_00b32b00 @ 00b32b00 (36 bytes) ---

undefined4 * __thiscall FUN_00b32b00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1b78;
  FUN_00b2fd90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32b30 @ 00b32b30 (109 bytes) ---

undefined4 * __fastcall FUN_00b32b30(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c32928;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b2d720();
  local_8 = 0;
  *param_1 = &PTR_FUN_00cc1b80;
  iVar1 = FUN_00b28680();
  param_1[0xb] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0xb] + 4) = param_1[0xb];
  *(undefined4 *)param_1[0xb] = param_1[0xb];
  *(undefined4 *)(param_1[0xb] + 8) = param_1[0xb];
  param_1[0xc] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b32ba0 @ 00b32ba0 (79 bytes) ---

void __fastcall FUN_00b32ba0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c32928;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1b80;
  local_8 = 0;
  local_14 = param_1;
  FUN_00b2a000(local_1c,param_1 + 10,*(undefined4 *)param_1[0xb],param_1 + 10,
               (undefined4 *)param_1[0xb]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0xb]);
}



// --- FUN_00b32c20 @ 00b32c20 (30 bytes) ---

undefined4 __thiscall FUN_00b32c20(undefined4 param_1,byte param_2)

{
  FUN_00b32ba0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32c50 @ 00b32c50 (11 bytes) ---

void __fastcall FUN_00b32c50(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1b88;
  FUN_00b2da30();
  return;
}



// --- FUN_00b32c60 @ 00b32c60 (36 bytes) ---

undefined4 * __thiscall FUN_00b32c60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1b88;
  FUN_00b2da30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32c90 @ 00b32c90 (11 bytes) ---

void __fastcall FUN_00b32c90(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1b90;
  FUN_00b2dc80();
  return;
}



// --- FUN_00b32ca0 @ 00b32ca0 (36 bytes) ---

undefined4 * __thiscall FUN_00b32ca0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1b90;
  FUN_00b2dc80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32cd0 @ 00b32cd0 (11 bytes) ---

void __fastcall FUN_00b32cd0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1b98;
  FUN_00b2ded0();
  return;
}



// --- FUN_00b32ce0 @ 00b32ce0 (36 bytes) ---

undefined4 * __thiscall FUN_00b32ce0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1b98;
  FUN_00b2ded0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32d10 @ 00b32d10 (11 bytes) ---

void __fastcall FUN_00b32d10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1ba0;
  FUN_00b2e160();
  return;
}



// --- FUN_00b32d20 @ 00b32d20 (36 bytes) ---

undefined4 * __thiscall FUN_00b32d20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1ba0;
  FUN_00b2e160();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32d50 @ 00b32d50 (47 bytes) ---

void __fastcall FUN_00b32d50(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1ba8;
  if (0xf < (uint)param_1[0xe]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  FUN_00b2e500();
  return;
}



// --- FUN_00b32d90 @ 00b32d90 (68 bytes) ---

undefined4 * __thiscall FUN_00b32d90(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1ba8;
  if (0xf < (uint)param_1[0xe]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  FUN_00b2e500();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32de0 @ 00b32de0 (11 bytes) ---

void __fastcall FUN_00b32de0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1bb0;
  FUN_00b2e750();
  return;
}



// --- FUN_00b32df0 @ 00b32df0 (36 bytes) ---

undefined4 * __thiscall FUN_00b32df0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1bb0;
  FUN_00b2e750();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32e20 @ 00b32e20 (11 bytes) ---

void __fastcall FUN_00b32e20(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1bb8;
  FUN_00b2e9d0();
  return;
}



// --- FUN_00b32e30 @ 00b32e30 (36 bytes) ---

undefined4 * __thiscall FUN_00b32e30(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1bb8;
  FUN_00b2e9d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32e60 @ 00b32e60 (11 bytes) ---

void __fastcall FUN_00b32e60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1bc0;
  FUN_00b2fd90();
  return;
}



// --- FUN_00b32e70 @ 00b32e70 (36 bytes) ---

undefined4 * __thiscall FUN_00b32e70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1bc0;
  FUN_00b2fd90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32ea0 @ 00b32ea0 (11 bytes) ---

void __fastcall FUN_00b32ea0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1bc8;
  FUN_00b2fd90();
  return;
}



// --- FUN_00b32eb0 @ 00b32eb0 (36 bytes) ---

undefined4 * __thiscall FUN_00b32eb0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1bc8;
  FUN_00b2fd90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32ee0 @ 00b32ee0 (11 bytes) ---

void __fastcall FUN_00b32ee0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1bd0;
  FUN_00b2ec20();
  return;
}



// --- FUN_00b32ef0 @ 00b32ef0 (36 bytes) ---

undefined4 * __thiscall FUN_00b32ef0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1bd0;
  FUN_00b2ec20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32f20 @ 00b32f20 (11 bytes) ---

void __fastcall FUN_00b32f20(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1bd8;
  FUN_00b2ef00();
  return;
}



// --- FUN_00b32f30 @ 00b32f30 (36 bytes) ---

undefined4 * __thiscall FUN_00b32f30(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1bd8;
  FUN_00b2ef00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32f60 @ 00b32f60 (11 bytes) ---

void __fastcall FUN_00b32f60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1be0;
  FUN_00b2ec20();
  return;
}



// --- FUN_00b32f70 @ 00b32f70 (36 bytes) ---

undefined4 * __thiscall FUN_00b32f70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1be0;
  FUN_00b2ec20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32fa0 @ 00b32fa0 (11 bytes) ---

void __fastcall FUN_00b32fa0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1be8;
  FUN_00b2f150();
  return;
}



// --- FUN_00b32fb0 @ 00b32fb0 (36 bytes) ---

undefined4 * __thiscall FUN_00b32fb0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1be8;
  FUN_00b2f150();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b32fe0 @ 00b32fe0 (11 bytes) ---

void __fastcall FUN_00b32fe0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1bf0;
  FUN_00b2f700();
  return;
}



// --- FUN_00b32ff0 @ 00b32ff0 (36 bytes) ---

undefined4 * __thiscall FUN_00b32ff0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1bf0;
  FUN_00b2f700();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b33020 @ 00b33020 (11 bytes) ---

void __fastcall FUN_00b33020(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1bf8;
  FUN_00b2f940();
  return;
}



// --- FUN_00b33030 @ 00b33030 (36 bytes) ---

undefined4 * __thiscall FUN_00b33030(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1bf8;
  FUN_00b2f940();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b33060 @ 00b33060 (11 bytes) ---

void __fastcall FUN_00b33060(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1c00;
  FUN_00b2fb90();
  return;
}



// --- FUN_00b33070 @ 00b33070 (36 bytes) ---

undefined4 * __thiscall FUN_00b33070(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1c00;
  FUN_00b2fb90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



