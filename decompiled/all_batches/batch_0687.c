// === GrandFantasia.exe FULL DECOMPILE batch_0687.c (funcs 27441..27480 / 52225) ===

// --- FUN_00aede60 @ 00aede60 (30 bytes) ---

undefined4 __thiscall FUN_00aede60(undefined4 param_1,byte param_2)

{
  FUN_00aedbb0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00aede90 @ 00aede90 (169 bytes) ---

undefined4 * __thiscall
FUN_00aede90(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2ab99;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf898;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  local_8 = 3;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  FUN_005fcbb0(param_4);
  FUN_005fe5e0(param_5);
  FUN_005fcbb0(param_6);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aedf40 @ 00aedf40 (117 bytes) ---

void __fastcall FUN_00aedf40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf898;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
    FUN_004fd590(param_1[10],param_1[0xb],param_1 + 9,param_1);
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



// --- FUN_00aedfc0 @ 00aedfc0 (30 bytes) ---

undefined4 __thiscall FUN_00aedfc0(undefined4 param_1,byte param_2)

{
  FUN_00aedf40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00aedff0 @ 00aedff0 (270 bytes) ---

undefined4 * __thiscall
FUN_00aedff0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2b8f3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf8bc;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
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
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  local_8 = 8;
  FUN_005fcbb0(param_2);
  FUN_005fe5e0(param_3);
  FUN_005fcbb0(param_4);
  FUN_005fcbb0(param_5);
  FUN_005fcbb0(param_6);
  FUN_005fcbb0(param_7);
  FUN_005fcbb0(param_8);
  FUN_005fcbb0(param_9);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aee100 @ 00aee100 (239 bytes) ---

void __fastcall FUN_00aee100(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf8bc;
  if (param_1[0x21] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x21]);
  }
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  if (param_1[0x1d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1d]);
  }
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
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
    FUN_004fd590(param_1[9],param_1[10],param_1 + 8,param_1);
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



// --- FUN_00aee210 @ 00aee210 (30 bytes) ---

undefined4 __thiscall FUN_00aee210(undefined4 param_1,byte param_2)

{
  FUN_00aee100();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00aee240 @ 00aee240 (944 bytes) ---

undefined4 * __thiscall
FUN_00aee240(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined4 param_8,
            undefined4 param_9,undefined2 param_10,undefined2 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined2 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
            undefined4 param_29,undefined4 param_30,undefined4 param_31,undefined4 param_32,
            undefined4 param_33,undefined4 param_34,undefined4 param_35,undefined4 param_36,
            undefined4 param_37,undefined4 param_38)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2ba51;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf8e0;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x13] = 0xf;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  local_8 = 0x17;
  param_1[4] = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  param_1[0xc] = param_4;
  FUN_004095b0(param_5,0,0xffffffff);
  param_1[0x14] = param_6;
  param_1[0x16] = param_8;
  param_1[0x17] = param_9;
  *(undefined2 *)(param_1 + 0x15) = param_7;
  *(undefined2 *)((int)param_1 + 0x62) = param_11;
  param_1[0x19] = param_12;
  *(undefined2 *)(param_1 + 0x18) = param_10;
  param_1[0x1b] = param_14;
  param_1[0x1c] = param_15;
  param_1[0x1a] = param_13;
  *(undefined2 *)(param_1 + 0x1e) = param_17;
  param_1[0x1d] = param_16;
  FUN_006706d0(param_18);
  FUN_005fe5e0(param_19);
  FUN_005fcbb0(param_20);
  FUN_005fcbb0(param_21);
  FUN_006706d0(param_22);
  FUN_006706d0(param_23);
  FUN_005fe5e0(param_24);
  FUN_005fcbb0(param_25);
  FUN_005fcbb0(param_26);
  FUN_006706d0(param_27);
  FUN_005fe5e0(param_28);
  FUN_006706d0(param_29);
  FUN_005fcbb0(param_30);
  FUN_005fcbb0(param_31);
  FUN_006706d0(param_32);
  FUN_006706d0(param_33);
  FUN_006706d0(param_34);
  FUN_006706d0(param_35);
  FUN_006706d0(param_36);
  FUN_006706d0(param_37);
  FUN_006706d0(param_38);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aee5f0 @ 00aee5f0 (833 bytes) ---

void __fastcall FUN_00aee5f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf8e0;
  if (param_1[0x70] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x70]);
  }
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  if (param_1[0x6c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6c]);
  }
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  if (param_1[0x68] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x68]);
  }
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  if (param_1[100] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[100]);
  }
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  if (param_1[0x60] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x60]);
  }
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  if (param_1[0x5c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5c]);
  }
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  if (param_1[0x58] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x58]);
  }
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  if (param_1[0x54] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x54]);
  }
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  if (param_1[0x50] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x50]);
  }
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  if (param_1[0x4c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4c]);
  }
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  if (param_1[0x48] != 0) {
    FUN_004fd590(param_1[0x48],param_1[0x49],param_1 + 0x47,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x48]);
  }
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  if (param_1[0x44] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x44]);
  }
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  if (param_1[0x40] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x40]);
  }
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  if (param_1[0x3c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3c]);
  }
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  if (param_1[0x38] != 0) {
    FUN_004fd590(param_1[0x38],param_1[0x39],param_1 + 0x37,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x38]);
  }
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  if (param_1[0x34] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x34]);
  }
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  if (param_1[0x30] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x30]);
  }
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  if (param_1[0x2c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2c]);
  }
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  if (param_1[0x28] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x28]);
  }
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  if (param_1[0x24] != 0) {
    FUN_004fd590(param_1[0x24],param_1[0x25],param_1 + 0x23,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x24]);
  }
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  if (param_1[0x20] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x20]);
  }
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  if (0xf < (uint)param_1[0x13]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0x13] = 0xf;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00aee980 @ 00aee980 (30 bytes) ---

undefined4 __thiscall FUN_00aee980(undefined4 param_1,byte param_2)

{
  FUN_00aee5f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00aee9b0 @ 00aee9b0 (312 bytes) ---

undefined4 * __thiscall
FUN_00aee9b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2bae1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf904;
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
  local_8 = 9;
  param_1[4] = param_2;
  FUN_006706d0(param_3);
  FUN_006706d0(param_4);
  FUN_006706d0(param_5);
  FUN_006706d0(param_6);
  FUN_006706d0(param_7);
  FUN_006706d0(param_8);
  FUN_00a95190(param_9);
  FUN_005fe5e0(param_10);
  FUN_005fe5e0(param_11);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aeeaf0 @ 00aeeaf0 (282 bytes) ---

void __fastcall FUN_00aeeaf0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf904;
  if (param_1[0x26] != 0) {
    FUN_004fd590(param_1[0x26],param_1[0x27],param_1 + 0x25,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x26]);
  }
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  if (param_1[0x22] != 0) {
    FUN_004fd590(param_1[0x22],param_1[0x23],param_1 + 0x21,param_1);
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



// --- FUN_00aeec30 @ 00aeec30 (30 bytes) ---

undefined4 __thiscall FUN_00aeec30(undefined4 param_1,byte param_2)

{
  FUN_00aeeaf0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00aeec60 @ 00aeec60 (222 bytes) ---

undefined4 * __thiscall
FUN_00aeec60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2bb4a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf928;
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
  local_8 = 6;
  param_1[4] = param_2;
  FUN_006706d0(param_3);
  FUN_005fe5e0(param_4);
  FUN_005fe5e0(param_5);
  FUN_006706d0(param_6);
  FUN_005fb9e0(param_7);
  FUN_006706d0(param_8);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aeed40 @ 00aeed40 (204 bytes) ---

void __fastcall FUN_00aeed40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf928;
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
    FUN_004fd590(param_1[0xe],param_1[0xf],param_1 + 0xd,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
    FUN_004fd590(param_1[10],param_1[0xb],param_1 + 9,param_1);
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



// --- FUN_00aeee20 @ 00aeee20 (30 bytes) ---

undefined4 __thiscall FUN_00aeee20(undefined4 param_1,byte param_2)

{
  FUN_00aeed40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00aeee50 @ 00aeee50 (283 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00aeee50(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int in_stack_0000002c;
  int in_stack_0000003c;
  undefined4 in_stack_00000048;
  int in_stack_00000050;
  undefined4 in_stack_0000005c;
  int in_stack_00000064;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2bba8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 6;
  *param_1 = &PTR_FUN_00cbf94c;
  FUN_006706d0(&param_2);
  FUN_005fe5e0(param_6);
  FUN_005fcbb0(&param_7);
  FUN_005fcbb0(&stack0x00000028);
  FUN_005fcbb0(&stack0x00000038);
  _DAT_00d7bc94 = in_stack_00000048;
  FUN_006706d0(&stack0x0000004c);
  DAT_00d7bca8 = in_stack_0000005c;
  FUN_006706d0(&stack0x00000060);
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  if (param_8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_8);
  }
  if (in_stack_0000002c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_0000002c);
  }
  if (in_stack_0000003c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_0000003c);
  }
  if (in_stack_00000050 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000050);
  }
  if (in_stack_00000064 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000064);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aeef80 @ 00aeef80 (702 bytes) ---

undefined4 * __thiscall FUN_00aeef80(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int in_stack_00000018;
  int in_stack_00000028;
  int in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  int in_stack_00000048;
  int in_stack_00000058;
  int in_stack_00000068;
  int in_stack_00000078;
  int in_stack_00000088;
  int in_stack_00000098;
  int in_stack_000000a8;
  int in_stack_000000b8;
  int in_stack_000000c8;
  int in_stack_000000d8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2acf9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf970;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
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
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  local_8 = 0x1c;
  FUN_005fcbb0(&param_2);
  FUN_005fcbb0(&stack0x00000014);
  FUN_006706d0(&stack0x00000024);
  FUN_005fe5e0(&stack0x00000034);
  FUN_006706d0(&stack0x00000044);
  FUN_006706d0(&stack0x00000054);
  FUN_006706d0(&stack0x00000064);
  FUN_006706d0(&stack0x00000074);
  FUN_005fcbb0(&stack0x00000084);
  FUN_005fcbb0(&stack0x00000094);
  FUN_005fcbb0(&stack0x000000a4);
  FUN_006706d0(&stack0x000000b4);
  FUN_005fcbb0(&stack0x000000c4);
  FUN_005fcbb0(&stack0x000000d4);
  iVar1 = in_stack_00000038;
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  if (in_stack_00000018 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000018);
  }
  if (in_stack_00000028 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000028);
  }
  if (in_stack_00000038 != 0) {
    FUN_004fd590(in_stack_00000038,in_stack_0000003c,&stack0x00000034,in_stack_00000040);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  if (in_stack_00000048 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000048);
  }
  if (in_stack_00000058 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000058);
  }
  if (in_stack_00000068 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000068);
  }
  if (in_stack_00000078 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000078);
  }
  if (in_stack_00000088 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000088);
  }
  if (in_stack_00000098 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000098);
  }
  if (in_stack_000000a8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_000000a8);
  }
  if (in_stack_000000b8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_000000b8);
  }
  if (in_stack_000000c8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_000000c8);
  }
  if (in_stack_000000d8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_000000d8);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aef270 @ 00aef270 (443 bytes) ---

void __fastcall FUN_00aef270(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf970;
  if (param_1[0x39] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  if (param_1[0x35] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  if (param_1[0x31] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x31]);
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  if (param_1[0x2d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2d]);
  }
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  if (param_1[0x29] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x29]);
  }
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  if (param_1[0x25] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x25]);
  }
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  if (param_1[0x21] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x21]);
  }
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  if (param_1[0x1d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1d]);
  }
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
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
  if (param_1[0x11] != 0) {
    FUN_004fd590(param_1[0x11],param_1[0x12],param_1 + 0x10,param_1);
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



// --- FUN_00aef460 @ 00aef460 (30 bytes) ---

undefined4 __thiscall FUN_00aef460(undefined4 param_1,byte param_2)

{
  FUN_00aef270();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00aef490 @ 00aef490 (59 bytes) ---

void __fastcall FUN_00aef490(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00ae9c50(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_00aef4d0 @ 00aef4d0 (59 bytes) ---

void __fastcall FUN_00aef4d0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00ae9cc0(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_00aef510 @ 00aef510 (324 bytes) ---

int __thiscall FUN_00aef510(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar6 = *(int *)(param_2 + 4);
    if ((iVar6 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar6 >> 4, uVar7 == 0)) {
      FUN_00aef490();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 8) - iVar1 >> 4;
    }
    if (uVar7 <= uVar3) {
      uVar4 = FUN_00ae9af0(iVar6,*(undefined4 *)(param_2 + 8),iVar1);
      FUN_00801fd0(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4) * 0x10 + *(int *)(param_1 + 4);
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0xc) - iVar1 >> 4;
    }
    if (uVar7 <= uVar3) {
      if (iVar1 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar1 >> 4;
      }
      iVar5 = iVar5 * 0x10 + iVar6;
      FUN_00ae9af0(iVar6,iVar5,iVar1);
      uVar4 = FUN_00ae9d30(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_00802250(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 4));
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4;
    }
    cVar2 = FUN_00a86100(iVar6);
    if (cVar2 != '\0') {
      uVar4 = FUN_00ae9d30(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar4;
    }
  }
  return param_1;
}



// --- FUN_00aef660 @ 00aef660 (324 bytes) ---

int __thiscall FUN_00aef660(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar6 = *(int *)(param_2 + 4);
    if ((iVar6 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar6 >> 4, uVar7 == 0)) {
      FUN_00aef4d0();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 8) - iVar1 >> 4;
    }
    if (uVar7 <= uVar3) {
      uVar4 = FUN_00a38f70(iVar6,*(undefined4 *)(param_2 + 8),iVar1);
      FUN_00801fd0(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4) * 0x10 + *(int *)(param_1 + 4);
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0xc) - iVar1 >> 4;
    }
    if (uVar7 <= uVar3) {
      if (iVar1 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar1 >> 4;
      }
      iVar5 = iVar5 * 0x10 + iVar6;
      FUN_00a38f70(iVar6,iVar5,iVar1);
      uVar4 = FUN_00a39a80(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_00802250(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 4));
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4;
    }
    cVar2 = FUN_00a86100(iVar6);
    if (cVar2 != '\0') {
      uVar4 = FUN_00a39a80(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar4;
    }
  }
  return param_1;
}



// --- FUN_00aef7b0 @ 00aef7b0 (128 bytes) ---

undefined4 * __thiscall FUN_00aef7b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2bbee;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf994;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  local_8 = 2;
  FUN_00aef660(param_2);
  FUN_006706d0(param_3);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aef830 @ 00aef830 (95 bytes) ---

void __fastcall FUN_00aef830(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf994;
  if (param_1[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_1[5] != 0) {
    FUN_00801fd0(param_1[5],param_1[6],param_1 + 4,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00aef8a0 @ 00aef8a0 (30 bytes) ---

undefined4 __thiscall FUN_00aef8a0(undefined4 param_1,byte param_2)

{
  FUN_00aef830();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00aef8d0 @ 00aef8d0 (161 bytes) ---

undefined4 * __thiscall
FUN_00aef8d0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2bc39;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf9b8;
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
  *(undefined2 *)(param_1 + 4) = param_2;
  FUN_005fcbb0(param_3);
  FUN_00a39d80(param_4);
  FUN_00aef660(param_5);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aef980 @ 00aef980 (138 bytes) ---

void __fastcall FUN_00aef980(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf9b8;
  if (param_1[0xe] != 0) {
    FUN_00801fd0(param_1[0xe],param_1[0xf],param_1 + 0xd,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
    FUN_00801fd0(param_1[10],param_1[0xb],param_1 + 9,param_1);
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



// --- FUN_00aefa20 @ 00aefa20 (30 bytes) ---

undefined4 __thiscall FUN_00aefa20(undefined4 param_1,byte param_2)

{
  FUN_00aef980();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00aefa50 @ 00aefa50 (149 bytes) ---

undefined4 * __thiscall
FUN_00aefa50(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
            undefined1 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,
            undefined4 param_9)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2bc73;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf9dc;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined1 *)(param_1 + 6) = param_5;
  param_1[5] = param_4;
  local_8 = 1;
  *(undefined1 *)((int)param_1 + 0x19) = param_7;
  FUN_00aef510(param_6);
  param_1[0xb] = param_8;
  param_1[0xc] = param_9;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aefaf0 @ 00aefaf0 (81 bytes) ---

void __fastcall FUN_00aefaf0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf9dc;
  if (param_1[8] != 0) {
    FUN_00801fd0(param_1[8],param_1[9],param_1 + 7,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[8]);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00aefb50 @ 00aefb50 (30 bytes) ---

undefined4 __thiscall FUN_00aefb50(undefined4 param_1,byte param_2)

{
  FUN_00aefaf0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00aefb80 @ 00aefb80 (640 bytes) ---

undefined4 * __thiscall
FUN_00aefb80(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2bd82;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbfa00;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[5] = param_3;
  *(undefined2 *)(param_1 + 4) = param_2;
  local_8 = 0x12;
  *(undefined2 *)(param_1 + 6) = param_4;
  FUN_006706d0(param_5);
  param_1[0xb] = param_6;
  FUN_005fcbb0(param_7);
  FUN_006706d0(param_8);
  FUN_005fcbb0(param_9);
  FUN_005fe5e0(param_10);
  FUN_005fb9e0(param_11);
  FUN_005fb9e0(param_12);
  FUN_006706d0(param_13);
  FUN_006706d0(param_14);
  FUN_006706d0(param_15);
  FUN_006706d0(param_16);
  FUN_00aef660(param_17);
  FUN_00aef660(param_18);
  FUN_005fb9e0(param_19);
  FUN_006706d0(param_20);
  FUN_00aef660(param_21);
  FUN_006706d0(param_22);
  FUN_005fcbb0(param_23);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aefe00 @ 00aefe00 (630 bytes) ---

void __fastcall FUN_00aefe00(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbfa00;
  if (param_1[0x4d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4d]);
  }
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  if (param_1[0x49] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x49]);
  }
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  if (param_1[0x45] != 0) {
    FUN_00801fd0(param_1[0x45],param_1[0x46],param_1 + 0x44,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x45]);
  }
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  if (param_1[0x41] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x41]);
  }
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  if (param_1[0x3d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3d]);
  }
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  if (param_1[0x39] != 0) {
    FUN_00801fd0(param_1[0x39],param_1[0x3a],param_1 + 0x38,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  if (param_1[0x35] != 0) {
    FUN_00801fd0(param_1[0x35],param_1[0x36],param_1 + 0x34,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  if (param_1[0x31] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x31]);
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  if (param_1[0x2d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2d]);
  }
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  if (param_1[0x29] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x29]);
  }
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  if (param_1[0x25] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x25]);
  }
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  if (param_1[0x21] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x21]);
  }
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  if (param_1[0x1d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1d]);
  }
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  if (param_1[0x19] != 0) {
    FUN_004fd590(param_1[0x19],param_1[0x1a],param_1 + 0x18,param_1);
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
  if (param_1[8] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[8]);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00af00b0 @ 00af00b0 (30 bytes) ---

undefined4 __thiscall FUN_00af00b0(undefined4 param_1,byte param_2)

{
  FUN_00aefe00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00af00e0 @ 00af00e0 (382 bytes) ---

void __thiscall
FUN_00af00e0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            int param_5,int param_6,int param_7,int param_8,int param_9,int param_10)

{
  undefined4 uVar1;
  
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbfa24;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined2 *)(param_1 + 5) = param_4;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  uVar1 = param_1[7];
  param_1[7] = *(undefined4 *)(param_5 + 4);
  *(undefined4 *)(param_5 + 4) = uVar1;
  uVar1 = param_1[8];
  param_1[8] = *(undefined4 *)(param_5 + 8);
  *(undefined4 *)(param_5 + 8) = uVar1;
  uVar1 = param_1[9];
  param_1[9] = *(undefined4 *)(param_5 + 0xc);
  *(undefined4 *)(param_5 + 0xc) = uVar1;
  uVar1 = param_1[0xb];
  param_1[0xb] = *(undefined4 *)(param_6 + 4);
  *(undefined4 *)(param_6 + 4) = uVar1;
  uVar1 = param_1[0xc];
  param_1[0xc] = *(undefined4 *)(param_6 + 8);
  *(undefined4 *)(param_6 + 8) = uVar1;
  uVar1 = param_1[0xd];
  param_1[0xd] = *(undefined4 *)(param_6 + 0xc);
  *(undefined4 *)(param_6 + 0xc) = uVar1;
  uVar1 = param_1[0xf];
  param_1[0xf] = *(undefined4 *)(param_7 + 4);
  *(undefined4 *)(param_7 + 4) = uVar1;
  uVar1 = param_1[0x10];
  param_1[0x10] = *(undefined4 *)(param_7 + 8);
  *(undefined4 *)(param_7 + 8) = uVar1;
  uVar1 = param_1[0x11];
  param_1[0x11] = *(undefined4 *)(param_7 + 0xc);
  *(undefined4 *)(param_7 + 0xc) = uVar1;
  uVar1 = param_1[0x13];
  param_1[0x13] = *(undefined4 *)(param_8 + 4);
  *(undefined4 *)(param_8 + 4) = uVar1;
  uVar1 = param_1[0x14];
  param_1[0x14] = *(undefined4 *)(param_8 + 8);
  *(undefined4 *)(param_8 + 8) = uVar1;
  uVar1 = param_1[0x15];
  param_1[0x15] = *(undefined4 *)(param_8 + 0xc);
  *(undefined4 *)(param_8 + 0xc) = uVar1;
  uVar1 = param_1[0x17];
  param_1[0x17] = *(undefined4 *)(param_9 + 4);
  *(undefined4 *)(param_9 + 4) = uVar1;
  uVar1 = param_1[0x18];
  param_1[0x18] = *(undefined4 *)(param_9 + 8);
  *(undefined4 *)(param_9 + 8) = uVar1;
  uVar1 = param_1[0x19];
  param_1[0x19] = *(undefined4 *)(param_9 + 0xc);
  *(undefined4 *)(param_9 + 0xc) = uVar1;
  uVar1 = param_1[0x1b];
  param_1[0x1b] = *(undefined4 *)(param_10 + 4);
  *(undefined4 *)(param_10 + 4) = uVar1;
  uVar1 = param_1[0x1c];
  param_1[0x1c] = *(undefined4 *)(param_10 + 8);
  *(undefined4 *)(param_10 + 8) = uVar1;
  uVar1 = param_1[0x1d];
  param_1[0x1d] = *(undefined4 *)(param_10 + 0xc);
  *(undefined4 *)(param_10 + 0xc) = uVar1;
  return;
}



// --- FUN_00af0260 @ 00af0260 (288 bytes) ---

void __fastcall FUN_00af0260(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbfa24;
  if (param_1[0x1b] != 0) {
    FUN_00801fd0(param_1[0x1b],param_1[0x1c],param_1 + 0x1a,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1b]);
  }
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  if (param_1[0x17] != 0) {
    FUN_004fd590(param_1[0x17],param_1[0x18],param_1 + 0x16,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x17]);
  }
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  if (param_1[0x13] != 0) {
    FUN_004fd590(param_1[0x13],param_1[0x14],param_1 + 0x12,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x13]);
  }
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  if (param_1[0xf] != 0) {
    FUN_00801fd0(param_1[0xf],param_1[0x10],param_1 + 0xe,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xf]);
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  if (param_1[0xb] != 0) {
    FUN_004fd590(param_1[0xb],param_1[0xc],param_1 + 10,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xb]);
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  if (param_1[7] != 0) {
    FUN_004fd590(param_1[7],param_1[8],param_1 + 6,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00af03a0 @ 00af03a0 (30 bytes) ---

undefined4 __thiscall FUN_00af03a0(undefined4 param_1,byte param_2)

{
  FUN_00af0260();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00af03d0 @ 00af03d0 (2723 bytes) ---

undefined4 * __thiscall
FUN_00af03d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
            undefined4 param_29,undefined4 param_30,undefined4 param_31,undefined4 param_32,
            undefined4 param_33,undefined4 param_34,undefined4 param_35,undefined4 param_36,
            undefined4 param_37,undefined4 param_38,undefined4 param_39,undefined4 param_40)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2c01c;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 4;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbfa48;
  local_14 = param_1;
  iVar3 = FUN_007601f0(uVar2);
  param_1[5] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  local_8._0_1_ = 1;
  iVar3 = FUN_007601f0();
  param_1[8] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[8] + 4) = param_1[8];
  *(undefined4 *)param_1[8] = param_1[8];
  *(undefined4 *)(param_1[8] + 8) = param_1[8];
  param_1[9] = 0;
  local_8._0_1_ = 2;
  iVar3 = FUN_007601f0();
  param_1[0xb] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0xb] + 4) = param_1[0xb];
  *(undefined4 *)param_1[0xb] = param_1[0xb];
  *(undefined4 *)(param_1[0xb] + 8) = param_1[0xb];
  param_1[0xc] = 0;
  local_8._0_1_ = 3;
  iVar3 = FUN_007601f0();
  param_1[0xe] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0xe] + 4) = param_1[0xe];
  *(undefined4 *)param_1[0xe] = param_1[0xe];
  *(undefined4 *)(param_1[0xe] + 8) = param_1[0xe];
  param_1[0xf] = 0;
  local_8._0_1_ = 4;
  iVar3 = FUN_007601f0();
  param_1[0x11] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x11] + 4) = param_1[0x11];
  *(undefined4 *)param_1[0x11] = param_1[0x11];
  *(undefined4 *)(param_1[0x11] + 8) = param_1[0x11];
  param_1[0x12] = 0;
  local_8._0_1_ = 5;
  iVar3 = FUN_007601f0();
  param_1[0x14] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x14] + 4) = param_1[0x14];
  *(undefined4 *)param_1[0x14] = param_1[0x14];
  *(undefined4 *)(param_1[0x14] + 8) = param_1[0x14];
  param_1[0x15] = 0;
  local_8._0_1_ = 6;
  iVar3 = FUN_007601f0();
  param_1[0x17] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x17] + 4) = param_1[0x17];
  *(undefined4 *)param_1[0x17] = param_1[0x17];
  *(undefined4 *)(param_1[0x17] + 8) = param_1[0x17];
  param_1[0x18] = 0;
  local_8._0_1_ = 7;
  iVar3 = FUN_007601f0();
  param_1[0x1a] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x1a] + 4) = param_1[0x1a];
  *(undefined4 *)param_1[0x1a] = param_1[0x1a];
  *(undefined4 *)(param_1[0x1a] + 8) = param_1[0x1a];
  param_1[0x1b] = 0;
  local_8._0_1_ = 8;
  iVar3 = FUN_007601f0();
  param_1[0x1d] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x1d] + 4) = param_1[0x1d];
  *(undefined4 *)param_1[0x1d] = param_1[0x1d];
  *(undefined4 *)(param_1[0x1d] + 8) = param_1[0x1d];
  param_1[0x1e] = 0;
  local_8._0_1_ = 9;
  iVar3 = FUN_007601f0();
  param_1[0x20] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x20] + 4) = param_1[0x20];
  *(undefined4 *)param_1[0x20] = param_1[0x20];
  *(undefined4 *)(param_1[0x20] + 8) = param_1[0x20];
  param_1[0x21] = 0;
  local_8._0_1_ = 10;
  iVar3 = FUN_007601f0();
  param_1[0x23] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x23] + 4) = param_1[0x23];
  *(undefined4 *)param_1[0x23] = param_1[0x23];
  *(undefined4 *)(param_1[0x23] + 8) = param_1[0x23];
  param_1[0x24] = 0;
  local_8._0_1_ = 0xb;
  iVar3 = FUN_007601f0();
  param_1[0x26] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x26] + 4) = param_1[0x26];
  *(undefined4 *)param_1[0x26] = param_1[0x26];
  *(undefined4 *)(param_1[0x26] + 8) = param_1[0x26];
  param_1[0x27] = 0;
  local_8._0_1_ = 0xc;
  iVar3 = FUN_007601f0();
  param_1[0x29] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x29] + 4) = param_1[0x29];
  *(undefined4 *)param_1[0x29] = param_1[0x29];
  *(undefined4 *)(param_1[0x29] + 8) = param_1[0x29];
  param_1[0x2a] = 0;
  local_8._0_1_ = 0xd;
  iVar3 = FUN_007601f0();
  param_1[0x2c] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x2c] + 4) = param_1[0x2c];
  *(undefined4 *)param_1[0x2c] = param_1[0x2c];
  *(undefined4 *)(param_1[0x2c] + 8) = param_1[0x2c];
  param_1[0x2d] = 0;
  local_8._0_1_ = 0xe;
  iVar3 = FUN_007601f0();
  param_1[0x2f] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x2f] + 4) = param_1[0x2f];
  *(undefined4 *)param_1[0x2f] = param_1[0x2f];
  *(undefined4 *)(param_1[0x2f] + 8) = param_1[0x2f];
  param_1[0x30] = 0;
  local_8._0_1_ = 0xf;
  iVar3 = FUN_007601f0();
  param_1[0x32] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x32] + 4) = param_1[0x32];
  *(undefined4 *)param_1[0x32] = param_1[0x32];
  *(undefined4 *)(param_1[0x32] + 8) = param_1[0x32];
  param_1[0x33] = 0;
  local_8._0_1_ = 0x10;
  iVar3 = FUN_007601f0();
  param_1[0x35] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x35] + 4) = param_1[0x35];
  *(undefined4 *)param_1[0x35] = param_1[0x35];
  *(undefined4 *)(param_1[0x35] + 8) = param_1[0x35];
  param_1[0x36] = 0;
  local_8._0_1_ = 0x11;
  iVar3 = FUN_007601f0();
  param_1[0x38] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x38] + 4) = param_1[0x38];
  *(undefined4 *)param_1[0x38] = param_1[0x38];
  *(undefined4 *)(param_1[0x38] + 8) = param_1[0x38];
  param_1[0x39] = 0;
  local_8._0_1_ = 0x12;
  iVar3 = FUN_007601f0();
  param_1[0x3b] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x3b] + 4) = param_1[0x3b];
  *(undefined4 *)param_1[0x3b] = param_1[0x3b];
  *(undefined4 *)(param_1[0x3b] + 8) = param_1[0x3b];
  param_1[0x3c] = 0;
  local_8._0_1_ = 0x13;
  iVar3 = FUN_007601f0();
  param_1[0x3e] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x3e] + 4) = param_1[0x3e];
  *(undefined4 *)param_1[0x3e] = param_1[0x3e];
  *(undefined4 *)(param_1[0x3e] + 8) = param_1[0x3e];
  param_1[0x3f] = 0;
  local_8._0_1_ = 0x14;
  iVar3 = FUN_007601f0();
  param_1[0x41] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x41] + 4) = param_1[0x41];
  *(undefined4 *)param_1[0x41] = param_1[0x41];
  *(undefined4 *)(param_1[0x41] + 8) = param_1[0x41];
  param_1[0x42] = 0;
  local_8._0_1_ = 0x15;
  iVar3 = FUN_007601f0();
  param_1[0x44] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x44] + 4) = param_1[0x44];
  *(undefined4 *)param_1[0x44] = param_1[0x44];
  *(undefined4 *)(param_1[0x44] + 8) = param_1[0x44];
  param_1[0x45] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  local_8._0_1_ = 0x18;
  iVar3 = FUN_007601f0();
  param_1[0x4f] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x4f] + 4) = param_1[0x4f];
  *(undefined4 *)param_1[0x4f] = param_1[0x4f];
  *(undefined4 *)(param_1[0x4f] + 8) = param_1[0x4f];
  param_1[0x50] = 0;
  local_8._0_1_ = 0x19;
  iVar3 = FUN_007601f0();
  param_1[0x52] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x52] + 4) = param_1[0x52];
  *(undefined4 *)param_1[0x52] = param_1[0x52];
  *(undefined4 *)(param_1[0x52] + 8) = param_1[0x52];
  param_1[0x53] = 0;
  local_8._0_1_ = 0x1a;
  iVar3 = FUN_007601f0();
  param_1[0x55] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x55] + 4) = param_1[0x55];
  *(undefined4 *)param_1[0x55] = param_1[0x55];
  *(undefined4 *)(param_1[0x55] + 8) = param_1[0x55];
  param_1[0x56] = 0;
  local_8._0_1_ = 0x1b;
  iVar3 = FUN_007601f0();
  param_1[0x58] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x58] + 4) = param_1[0x58];
  *(undefined4 *)param_1[0x58] = param_1[0x58];
  *(undefined4 *)(param_1[0x58] + 8) = param_1[0x58];
  param_1[0x59] = 0;
  local_8._0_1_ = 0x1c;
  iVar3 = FUN_007601f0();
  param_1[0x5b] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x5b] + 4) = param_1[0x5b];
  *(undefined4 *)param_1[0x5b] = param_1[0x5b];
  *(undefined4 *)(param_1[0x5b] + 8) = param_1[0x5b];
  param_1[0x5c] = 0;
  local_8._0_1_ = 0x1d;
  iVar3 = FUN_007601f0();
  param_1[0x5e] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x5e] + 4) = param_1[0x5e];
  *(undefined4 *)param_1[0x5e] = param_1[0x5e];
  *(undefined4 *)(param_1[0x5e] + 8) = param_1[0x5e];
  param_1[0x5f] = 0;
  local_8._0_1_ = 0x1e;
  iVar3 = FUN_007601f0();
  param_1[0x61] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x61] + 4) = param_1[0x61];
  *(undefined4 *)param_1[0x61] = param_1[0x61];
  *(undefined4 *)(param_1[0x61] + 8) = param_1[0x61];
  param_1[0x62] = 0;
  local_8._0_1_ = 0x1f;
  iVar3 = FUN_007601f0();
  param_1[100] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[100] + 4) = param_1[100];
  *(undefined4 *)param_1[100] = param_1[100];
  *(undefined4 *)(param_1[100] + 8) = param_1[100];
  param_1[0x65] = 0;
  local_8._0_1_ = 0x20;
  iVar3 = FUN_007601f0();
  param_1[0x67] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x67] + 4) = param_1[0x67];
  *(undefined4 *)param_1[0x67] = param_1[0x67];
  *(undefined4 *)(param_1[0x67] + 8) = param_1[0x67];
  param_1[0x68] = 0;
  local_8._0_1_ = 0x21;
  iVar3 = FUN_007601f0();
  param_1[0x6a] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x6a] + 4) = param_1[0x6a];
  *(undefined4 *)param_1[0x6a] = param_1[0x6a];
  *(undefined4 *)(param_1[0x6a] + 8) = param_1[0x6a];
  param_1[0x6b] = 0;
  local_8._0_1_ = 0x22;
  iVar3 = FUN_007601f0();
  param_1[0x6d] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x6d] + 4) = param_1[0x6d];
  *(undefined4 *)param_1[0x6d] = param_1[0x6d];
  *(undefined4 *)(param_1[0x6d] + 8) = param_1[0x6d];
  param_1[0x6e] = 0;
  local_8._0_1_ = 0x23;
  iVar3 = FUN_007601f0();
  param_1[0x70] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x70] + 4) = param_1[0x70];
  *(undefined4 *)param_1[0x70] = param_1[0x70];
  *(undefined4 *)(param_1[0x70] + 8) = param_1[0x70];
  param_1[0x71] = 0;
  local_8._0_1_ = 0x24;
  iVar3 = FUN_007601f0();
  param_1[0x73] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x73] + 4) = param_1[0x73];
  *(undefined4 *)param_1[0x73] = param_1[0x73];
  *(undefined4 *)(param_1[0x73] + 8) = param_1[0x73];
  param_1[0x74] = 0;
  local_8._0_1_ = 0x25;
  iVar3 = FUN_007601f0();
  param_1[0x76] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x76] + 4) = param_1[0x76];
  *(undefined4 *)param_1[0x76] = param_1[0x76];
  *(undefined4 *)(param_1[0x76] + 8) = param_1[0x76];
  param_1[0x77] = 0;
  local_8._0_1_ = 0x26;
  iVar3 = FUN_007601f0();
  param_1[0x79] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x79] + 4) = param_1[0x79];
  *(undefined4 *)param_1[0x79] = param_1[0x79];
  *(undefined4 *)(param_1[0x79] + 8) = param_1[0x79];
  param_1[0x7a] = 0;
  local_8 = CONCAT31(local_8._1_3_,0x27);
  if (puVar1 != param_2) {
    FUN_00a38630(local_1c,puVar1,*(undefined4 *)param_1[5],puVar1,(undefined4 *)param_1[5]);
    FUN_00a39640(param_2);
  }
  puVar1 = param_1 + 7;
  if (puVar1 != param_3) {
    FUN_0062cbd0(local_1c,puVar1,*(undefined4 *)param_1[8],puVar1,(undefined4 *)param_1[8]);
    FUN_00a396d0(param_3);
  }
  puVar1 = param_1 + 10;
  if (puVar1 != param_4) {
    FUN_0062cbd0(local_1c,puVar1,*(undefined4 *)param_1[0xb],puVar1,(undefined4 *)param_1[0xb]);
    FUN_00a396d0(param_4);
  }
  FUN_00a3b450(param_5);
  FUN_00a3a5e0(param_6);
  FUN_00a3a5a0(param_7);
  FUN_00a3a5a0(param_8);
  FUN_00a3a5a0(param_9);
  FUN_00a3a5a0(param_10);
  FUN_00a3a5a0(param_11);
  FUN_00a3a5a0(param_12);
  FUN_00a3a5a0(param_13);
  FUN_00a3a660(param_14);
  FUN_00a3a560(param_15);
  FUN_00a3a5a0(param_16);
  FUN_00a3a660(param_17);
  FUN_00a3a560(param_18);
  FUN_00a3a560(param_19);
  FUN_00a3a560(param_20);
  FUN_00a3a560(param_21);
  FUN_00a3a560(param_22);
  FUN_00a3a560(param_23);
  FUN_005fcbb0(param_24);
  FUN_00a39d80(param_25);
  FUN_00a3a620(param_26);
  FUN_00a3a560(param_27);
  FUN_00a3a620(param_28);
  FUN_00a3a560(param_29);
  FUN_00a3a560(param_30);
  FUN_00a3a660(param_31);
  FUN_00a3a560(param_32);
  FUN_00a3a560(param_33);
  FUN_00a3a560(param_34);
  FUN_00a3a5a0(param_35);
  FUN_00a3a560(param_36);
  FUN_00a3a560(param_37);
  FUN_00a3a560(param_38);
  FUN_00a3a560(param_39);
  FUN_00a3a560(param_40);
  ExceptionList = local_10;
  return param_1;
}



