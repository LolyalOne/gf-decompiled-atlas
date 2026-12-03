// === GrandFantasia.exe FULL DECOMPILE batch_0683.c (funcs 27281..27320 / 52225) ===

// --- FUN_00ae56a0 @ 00ae56a0 (44 bytes) ---

undefined4 * __thiscall FUN_00ae56a0(undefined4 *param_1,byte param_2)

{
  FUN_00ae5640();
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xe);
  }
  return param_1 + -0xe;
}



// --- FUN_00ae56d0 @ 00ae56d0 (216 bytes) ---

undefined4 * __thiscall
FUN_00ae56d0(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined2 param_5,undefined4 param_6,undefined2 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a034;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf100;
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
  param_1[4] = param_2;
  param_1[6] = param_4;
  *(undefined2 *)(param_1 + 5) = param_3;
  *(undefined2 *)(param_1 + 8) = param_5;
  param_1[7] = param_6;
  local_8 = 4;
  *(undefined2 *)((int)param_1 + 0x22) = param_7;
  FUN_006706d0(param_8);
  FUN_006706d0(param_9);
  FUN_006706d0(param_10);
  FUN_006706d0(param_11);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae57b0 @ 00ae57b0 (109 bytes) ---

void __fastcall FUN_00ae57b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf100;
  if (param_1[0x16] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x16]);
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  if (param_1[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae5830 @ 00ae5830 (30 bytes) ---

undefined4 __thiscall FUN_00ae5830(undefined4 param_1,byte param_2)

{
  FUN_00ae57b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae5860 @ 00ae5860 (103 bytes) ---

undefined4 * __thiscall FUN_00ae5860(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29893;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf124;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_8 = 1;
  FUN_005fb9e0(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae58d0 @ 00ae58d0 (71 bytes) ---

undefined4 * __thiscall FUN_00ae58d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf124;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae5920 @ 00ae5920 (1238 bytes) ---

undefined4 * __thiscall
FUN_00ae5920(undefined4 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined2 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
            undefined4 param_29,undefined4 param_30,undefined4 param_31,undefined4 param_32,
            undefined4 param_33,undefined4 param_34,undefined4 param_35,undefined4 param_36,
            undefined4 param_37,undefined4 param_38,undefined4 param_39)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a23b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf148;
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
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  local_8 = 0x24;
  *(undefined1 *)(param_1 + 4) = param_2;
  FUN_005fcbb0(param_3);
  FUN_005fcbb0(param_4);
  FUN_005fcbb0(param_5);
  FUN_005fcbb0(param_6);
  FUN_005fcbb0(param_7);
  FUN_005fcce0(param_8);
  FUN_005fcbb0(param_9);
  FUN_005fcbb0(param_10);
  FUN_005fcbb0(param_11);
  FUN_005fcbb0(param_12);
  FUN_005fcbb0(param_13);
  FUN_005fcbb0(param_14);
  FUN_005fcbb0(param_15);
  FUN_005fcbb0(param_16);
  FUN_005fcbb0(param_17);
  FUN_005fcbb0(param_18);
  FUN_005fcbb0(param_19);
  FUN_005fcbb0(param_20);
  FUN_005fcbb0(param_21);
  FUN_005fcbb0(param_22);
  FUN_00a95190(param_23);
  *(undefined2 *)(param_1 + 0x59) = param_24;
  FUN_00778960(param_25);
  FUN_005fcbb0(param_26);
  FUN_006706d0(param_27);
  FUN_005fcbb0(param_28);
  FUN_005fcbb0(param_29);
  FUN_006706d0(param_30);
  FUN_005fcbb0(param_31);
  FUN_005fcbb0(param_32);
  FUN_005fcbb0(param_33);
  FUN_005fcbb0(param_34);
  FUN_005fcbb0(param_35);
  FUN_005fcbb0(param_36);
  FUN_005fcbb0(param_37);
  FUN_005fcbb0(param_38);
  FUN_005fcbb0(param_39);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae5e00 @ 00ae5e00 (1164 bytes) ---

void __fastcall FUN_00ae5e00(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf148;
  if (param_1[0x93] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x93]);
  }
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  if (param_1[0x8f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x8f]);
  }
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  if (param_1[0x8b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x8b]);
  }
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  if (param_1[0x87] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x87]);
  }
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  if (param_1[0x83] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x83]);
  }
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  if (param_1[0x7f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x7f]);
  }
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  if (param_1[0x7b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x7b]);
  }
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  if (param_1[0x77] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x77]);
  }
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  if (param_1[0x73] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x73]);
  }
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  if (param_1[0x6f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6f]);
  }
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  if (param_1[0x6b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6b]);
  }
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  if (param_1[0x67] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x67]);
  }
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  if (param_1[99] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[99]);
  }
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  if (param_1[0x5f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5f]);
  }
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  if (param_1[0x5b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5b]);
  }
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  if (param_1[0x56] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x56]);
  }
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  if (param_1[0x52] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x52]);
  }
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  if (param_1[0x4e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4e]);
  }
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  if (param_1[0x4a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4a]);
  }
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  if (param_1[0x46] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x46]);
  }
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  if (param_1[0x42] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  if (param_1[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  if (param_1[0x3a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  if (param_1[0x36] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  if (param_1[0x32] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x32]);
  }
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  if (param_1[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  if (param_1[0x26] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x26]);
  }
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  if (param_1[0x22] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x22]);
  }
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  if (param_1[0x1e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1e]);
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  if (param_1[0x1a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1a]);
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  if (param_1[0x16] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x16]);
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  if (param_1[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae6300 @ 00ae6300 (30 bytes) ---

undefined4 __thiscall FUN_00ae6300(undefined4 param_1,byte param_2)

{
  FUN_00ae5e00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae6330 @ 00ae6330 (167 bytes) ---

undefined4 * __thiscall
FUN_00ae6330(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a289;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf16c;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  local_8 = 3;
  FUN_005fcbb0(param_3);
  FUN_005fcbb0(param_4);
  FUN_005fcbb0(param_5);
  *(undefined2 *)((int)param_1 + 0x12) = param_2;
  *(undefined1 *)(param_1 + 4) = param_6;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae63e0 @ 00ae63e0 (87 bytes) ---

void __fastcall FUN_00ae63e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf16c;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae6440 @ 00ae6440 (30 bytes) ---

undefined4 __thiscall FUN_00ae6440(undefined4 param_1,byte param_2)

{
  FUN_00ae63e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae6470 @ 00ae6470 (318 bytes) ---

void __thiscall
FUN_00ae6470(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,int param_9,
            int param_10,int param_11,int param_12)

{
  undefined4 uVar1;
  
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf190;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined2 *)(param_1 + 7) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_4;
  *(undefined2 *)(param_1 + 4) = param_3;
  *(undefined2 *)((int)param_1 + 0x16) = param_6;
  *(undefined2 *)(param_1 + 5) = param_5;
  *(undefined2 *)((int)param_1 + 0x1a) = param_8;
  *(undefined2 *)(param_1 + 6) = param_7;
  uVar1 = param_1[9];
  param_1[9] = *(undefined4 *)(param_9 + 4);
  *(undefined4 *)(param_9 + 4) = uVar1;
  uVar1 = param_1[10];
  param_1[10] = *(undefined4 *)(param_9 + 8);
  *(undefined4 *)(param_9 + 8) = uVar1;
  uVar1 = param_1[0xb];
  param_1[0xb] = *(undefined4 *)(param_9 + 0xc);
  *(undefined4 *)(param_9 + 0xc) = uVar1;
  uVar1 = param_1[0xd];
  param_1[0xd] = *(undefined4 *)(param_10 + 4);
  *(undefined4 *)(param_10 + 4) = uVar1;
  uVar1 = param_1[0xe];
  param_1[0xe] = *(undefined4 *)(param_10 + 8);
  *(undefined4 *)(param_10 + 8) = uVar1;
  uVar1 = param_1[0xf];
  param_1[0xf] = *(undefined4 *)(param_10 + 0xc);
  *(undefined4 *)(param_10 + 0xc) = uVar1;
  uVar1 = param_1[0x11];
  param_1[0x11] = *(undefined4 *)(param_11 + 4);
  *(undefined4 *)(param_11 + 4) = uVar1;
  uVar1 = param_1[0x12];
  param_1[0x12] = *(undefined4 *)(param_11 + 8);
  *(undefined4 *)(param_11 + 8) = uVar1;
  uVar1 = param_1[0x13];
  param_1[0x13] = *(undefined4 *)(param_11 + 0xc);
  *(undefined4 *)(param_11 + 0xc) = uVar1;
  uVar1 = param_1[0x15];
  param_1[0x15] = *(undefined4 *)(param_12 + 4);
  *(undefined4 *)(param_12 + 4) = uVar1;
  uVar1 = param_1[0x16];
  param_1[0x16] = *(undefined4 *)(param_12 + 8);
  *(undefined4 *)(param_12 + 8) = uVar1;
  uVar1 = param_1[0x17];
  param_1[0x17] = *(undefined4 *)(param_12 + 0xc);
  *(undefined4 *)(param_12 + 0xc) = uVar1;
  return;
}



// --- FUN_00ae65b0 @ 00ae65b0 (109 bytes) ---

void __fastcall FUN_00ae65b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf190;
  if (param_1[0x15] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x15]);
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (param_1[0x11] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  if (param_1[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (param_1[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae6630 @ 00ae6630 (30 bytes) ---

undefined4 __thiscall FUN_00ae6630(undefined4 param_1,byte param_2)

{
  FUN_00ae65b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae6660 @ 00ae6660 (122 bytes) ---

undefined4 * __thiscall
FUN_00ae6660(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a31e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbf1b4;
  FUN_0062b5e0(param_2);
  local_8._0_1_ = 1;
  FUN_0062b5e0(param_3);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_006ae890(param_4);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae66e0 @ 00ae66e0 (87 bytes) ---

void __fastcall FUN_00ae66e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf1b4;
  if (param_1[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (param_1[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae6740 @ 00ae6740 (30 bytes) ---

undefined4 __thiscall FUN_00ae6740(undefined4 param_1,byte param_2)

{
  FUN_00ae66e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae6770 @ 00ae6770 (492 bytes) ---

undefined4 * __thiscall
FUN_00ae6770(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,undefined2 param_10,undefined2 param_11,
            undefined4 param_12,undefined2 param_13)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a3a3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf1d8;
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
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[4] = param_2;
  uVar1 = param_1[6];
  param_1[6] = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_3 + 4) = uVar1;
  uVar1 = param_1[7];
  param_1[7] = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(param_3 + 8) = uVar1;
  uVar1 = param_1[8];
  param_1[8] = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(param_3 + 0xc) = uVar1;
  uVar1 = param_1[10];
  param_1[10] = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(param_4 + 4) = uVar1;
  uVar1 = param_1[0xb];
  param_1[0xb] = *(undefined4 *)(param_4 + 8);
  *(undefined4 *)(param_4 + 8) = uVar1;
  uVar1 = param_1[0xc];
  param_1[0xc] = *(undefined4 *)(param_4 + 0xc);
  *(undefined4 *)(param_4 + 0xc) = uVar1;
  uVar1 = param_1[0xe];
  param_1[0xe] = *(undefined4 *)(param_5 + 4);
  *(undefined4 *)(param_5 + 4) = uVar1;
  uVar1 = param_1[0xf];
  param_1[0xf] = *(undefined4 *)(param_5 + 8);
  *(undefined4 *)(param_5 + 8) = uVar1;
  uVar1 = param_1[0x10];
  param_1[0x10] = *(undefined4 *)(param_5 + 0xc);
  local_8 = 8;
  *(undefined4 *)(param_5 + 0xc) = uVar1;
  uVar1 = param_1[0x12];
  param_1[0x12] = *(undefined4 *)(param_6 + 4);
  *(undefined4 *)(param_6 + 4) = uVar1;
  uVar1 = param_1[0x13];
  param_1[0x13] = *(undefined4 *)(param_6 + 8);
  *(undefined4 *)(param_6 + 8) = uVar1;
  uVar1 = param_1[0x14];
  param_1[0x14] = *(undefined4 *)(param_6 + 0xc);
  *(undefined4 *)(param_6 + 0xc) = uVar1;
  uVar1 = param_1[0x16];
  param_1[0x16] = *(undefined4 *)(param_7 + 4);
  *(undefined4 *)(param_7 + 4) = uVar1;
  uVar1 = param_1[0x17];
  param_1[0x17] = *(undefined4 *)(param_7 + 8);
  *(undefined4 *)(param_7 + 8) = uVar1;
  uVar1 = param_1[0x18];
  param_1[0x18] = *(undefined4 *)(param_7 + 0xc);
  *(undefined4 *)(param_7 + 0xc) = uVar1;
  uVar1 = param_1[0x1a];
  param_1[0x1a] = *(undefined4 *)(param_8 + 4);
  *(undefined4 *)(param_8 + 4) = uVar1;
  uVar1 = param_1[0x1b];
  param_1[0x1b] = *(undefined4 *)(param_8 + 8);
  *(undefined4 *)(param_8 + 8) = uVar1;
  uVar1 = param_1[0x1c];
  param_1[0x1c] = *(undefined4 *)(param_8 + 0xc);
  *(undefined4 *)(param_8 + 0xc) = uVar1;
  uVar1 = param_1[0x1e];
  param_1[0x1e] = *(undefined4 *)(param_9 + 4);
  *(undefined4 *)(param_9 + 4) = uVar1;
  uVar1 = param_1[0x1f];
  param_1[0x1f] = *(undefined4 *)(param_9 + 8);
  *(undefined4 *)(param_9 + 8) = uVar1;
  uVar1 = param_1[0x20];
  param_1[0x20] = *(undefined4 *)(param_9 + 0xc);
  *(undefined4 *)(param_9 + 0xc) = uVar1;
  *(undefined2 *)(param_1 + 0x21) = param_10;
  *(undefined2 *)((int)param_1 + 0x86) = param_11;
  FUN_006706d0(param_12);
  *(undefined2 *)(param_1 + 0x26) = param_13;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae6960 @ 00ae6960 (212 bytes) ---

void __fastcall FUN_00ae6960(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf1d8;
  if (param_1[0x23] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x23]);
  }
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  if (param_1[0x1e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1e]);
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  if (param_1[0x1a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1a]);
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  if (param_1[0x16] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x16]);
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  if (param_1[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae6a50 @ 00ae6a50 (30 bytes) ---

undefined4 __thiscall FUN_00ae6a50(undefined4 param_1,byte param_2)

{
  FUN_00ae6960();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae6a80 @ 00ae6a80 (90 bytes) ---

undefined4 * __thiscall FUN_00ae6a80(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a4b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbf1fc;
  FUN_0062b5e0(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae6ae0 @ 00ae6ae0 (71 bytes) ---

undefined4 * __thiscall FUN_00ae6ae0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf1fc;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae6b30 @ 00ae6b30 (103 bytes) ---

undefined4 * __thiscall FUN_00ae6b30(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29893;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf220;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_8 = 1;
  FUN_007ba5a0(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae6ba0 @ 00ae6ba0 (71 bytes) ---

undefined4 * __thiscall FUN_00ae6ba0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf220;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae6bf0 @ 00ae6bf0 (269 bytes) ---

undefined4 * __thiscall
FUN_00ae6bf0(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4,
            undefined4 param_5,undefined1 param_6,undefined1 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined1 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined2 param_18)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a3f4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf244;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[4] = param_2;
  *(undefined2 *)(param_1 + 5) = param_3;
  local_8 = 4;
  *(undefined1 *)((int)param_1 + 0x16) = param_4;
  FUN_004095b0(param_5,0,0xffffffff);
  *(undefined1 *)(param_1 + 0xd) = param_6;
  param_1[0xf] = param_9;
  *(undefined1 *)((int)param_1 + 0x35) = param_7;
  param_1[0xe] = param_8;
  param_1[0x10] = param_10;
  param_1[0x11] = param_11;
  FUN_006706d0(param_12);
  FUN_006706d0(param_13);
  param_1[0x1b] = param_15;
  *(undefined1 *)(param_1 + 0x1a) = param_14;
  FUN_006706d0(param_16);
  param_1[0x20] = param_17;
  *(undefined2 *)(param_1 + 0x21) = param_18;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae6d00 @ 00ae6d00 (115 bytes) ---

void __fastcall FUN_00ae6d00(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf244;
  if (param_1[0x1d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1d]);
  }
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  if (param_1[0x17] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x17]);
  }
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  if (param_1[0x13] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x13]);
  }
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  if (0xf < (uint)param_1[0xc]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[7]);
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0xf;
  *(undefined1 *)(param_1 + 7) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae6d80 @ 00ae6d80 (30 bytes) ---

undefined4 __thiscall FUN_00ae6d80(undefined4 param_1,byte param_2)

{
  FUN_00ae6d00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae6db0 @ 00ae6db0 (180 bytes) ---

undefined4 * __thiscall
FUN_00ae6db0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a444;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf268;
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
  local_8 = 4;
  param_1[4] = param_2;
  FUN_006706d0(param_3);
  FUN_006706d0(param_4);
  FUN_006706d0(param_5);
  FUN_0090e670(param_6);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae6e70 @ 00ae6e70 (109 bytes) ---

void __fastcall FUN_00ae6e70(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf268;
  if (param_1[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae6ef0 @ 00ae6ef0 (30 bytes) ---

undefined4 __thiscall FUN_00ae6ef0(undefined4 param_1,byte param_2)

{
  FUN_00ae6e70();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae6f20 @ 00ae6f20 (188 bytes) ---

undefined4 * __thiscall
FUN_00ae6f20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined2 param_7)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a444;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf28c;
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
  local_8 = 4;
  param_1[4] = param_2;
  FUN_006706d0(param_3);
  FUN_006706d0(param_4);
  FUN_006706d0(param_5);
  FUN_0090e670(param_6);
  *(undefined2 *)(param_1 + 0x15) = param_7;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae6fe0 @ 00ae6fe0 (109 bytes) ---

void __fastcall FUN_00ae6fe0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf28c;
  if (param_1[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae7060 @ 00ae7060 (30 bytes) ---

undefined4 __thiscall FUN_00ae7060(undefined4 param_1,byte param_2)

{
  FUN_00ae6fe0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae7090 @ 00ae7090 (103 bytes) ---

undefined4 * __thiscall FUN_00ae7090(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29893;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf2b0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_8 = 1;
  FUN_00ae0a30(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae7100 @ 00ae7100 (71 bytes) ---

undefined4 * __thiscall FUN_00ae7100(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf2b0;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae7150 @ 00ae7150 (291 bytes) ---

undefined4 * __thiscall
FUN_00ae7150(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,undefined2 param_6,undefined4 param_7,undefined1 param_8,
            undefined1 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined1 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined2 param_20)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a494;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf2d4;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[4] = param_2;
  *(undefined2 *)(param_1 + 5) = param_3;
  *(undefined2 *)((int)param_1 + 0x16) = param_4;
  param_1[6] = param_5;
  local_8 = 4;
  *(undefined2 *)(param_1 + 7) = param_6;
  FUN_004095b0(param_7,0,0xffffffff);
  *(undefined1 *)(param_1 + 0xf) = param_8;
  param_1[0x11] = param_11;
  *(undefined1 *)((int)param_1 + 0x3d) = param_9;
  param_1[0x10] = param_10;
  param_1[0x12] = param_12;
  param_1[0x13] = param_13;
  FUN_006706d0(param_14);
  FUN_006706d0(param_15);
  param_1[0x1d] = param_17;
  *(undefined1 *)(param_1 + 0x1c) = param_16;
  FUN_006706d0(param_18);
  param_1[0x22] = param_19;
  *(undefined2 *)(param_1 + 0x23) = param_20;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae7280 @ 00ae7280 (121 bytes) ---

void __fastcall FUN_00ae7280(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf2d4;
  if (param_1[0x1f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1f]);
  }
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  if (param_1[0x19] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x19]);
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if (param_1[0x15] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x15]);
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (0xf < (uint)param_1[0xe]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0xf;
  *(undefined1 *)(param_1 + 9) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae7310 @ 00ae7310 (30 bytes) ---

undefined4 __thiscall FUN_00ae7310(undefined4 param_1,byte param_2)

{
  FUN_00ae7280();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae7340 @ 00ae7340 (125 bytes) ---

undefined4 * __thiscall
FUN_00ae7340(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a4f3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf2f8;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[5] = param_3;
  *(undefined2 *)(param_1 + 4) = param_2;
  local_8 = 1;
  *(undefined2 *)(param_1 + 6) = param_4;
  FUN_005fb9e0(param_5);
  ExceptionList = local_10;
  return param_1;
}



