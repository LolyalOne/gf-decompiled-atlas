// === GrandFantasia.exe FULL DECOMPILE batch_0680.c (funcs 27161..27200 / 52225) ===

// --- FUN_00ade190 @ 00ade190 (122 bytes) ---

undefined4 * __thiscall
FUN_00ade190(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c294e3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbeb34;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 1;
  param_1[4] = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  *(undefined1 *)(param_1 + 0xc) = param_4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ade210 @ 00ade210 (67 bytes) ---

undefined4 * __thiscall FUN_00ade210(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbeb34;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ade260 @ 00ade260 (149 bytes) ---

undefined4 * __thiscall
FUN_00ade260(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c291be;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbeb58;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[0x11] = 0xf;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  local_8 = 2;
  FUN_004095b0(param_2,0,0xffffffff);
  FUN_004095b0(param_3,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x12) = param_4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ade300 @ 00ade300 (77 bytes) ---

void __fastcall FUN_00ade300(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbeb58;
  if (0xf < (uint)param_1[0x11]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xc]);
  }
  param_1[0x11] = 0xf;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  if (0xf < (uint)param_1[10]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[9] = 0;
  param_1[10] = 0xf;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ade360 @ 00ade360 (30 bytes) ---

undefined4 __thiscall FUN_00ade360(undefined4 param_1,byte param_2)

{
  FUN_00ade300();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ade390 @ 00ade390 (170 bytes) ---

undefined4 * __thiscall
FUN_00ade390(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint uVar1;
  uint in_stack_00000024;
  undefined2 in_stack_00000028;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29366;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbeb7c;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  local_8 = 3;
  param_1[4] = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  FUN_004095b0(&param_4,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x13) = in_stack_00000028;
  if (0xf < in_stack_00000024) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_5,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ade440 @ 00ade440 (77 bytes) ---

void __fastcall FUN_00ade440(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbeb7c;
  if (0xf < (uint)param_1[0x12]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ade4a0 @ 00ade4a0 (30 bytes) ---

undefined4 __thiscall FUN_00ade4a0(undefined4 param_1,byte param_2)

{
  FUN_00ade440();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ade4d0 @ 00ade4d0 (122 bytes) ---

undefined4 * __thiscall
FUN_00ade4d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c294e3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbeba0;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 1;
  param_1[4] = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  *(undefined1 *)(param_1 + 0xc) = param_4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ade550 @ 00ade550 (67 bytes) ---

undefined4 * __thiscall FUN_00ade550(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbeba0;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ade5a0 @ 00ade5a0 (141 bytes) ---

undefined4 * __thiscall FUN_00ade5a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint in_stack_0000001c;
  undefined2 in_stack_00000020;
  undefined2 in_stack_00000024;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c293ab;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbebc4;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  local_8 = 2;
  FUN_004095b0(&param_2,0,0xffffffff);
  *(undefined2 *)(param_1 + 0xb) = in_stack_00000020;
  *(undefined2 *)((int)param_1 + 0x2e) = in_stack_00000024;
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ade630 @ 00ade630 (67 bytes) ---

undefined4 * __thiscall FUN_00ade630(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbebc4;
  if (0xf < (uint)param_1[10]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ade680 @ 00ade680 (132 bytes) ---

undefined4 * __thiscall
FUN_00ade680(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c294e3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbebe8;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 1;
  *(undefined2 *)(param_1 + 4) = param_2;
  FUN_004095b0(param_4,0,0xffffffff);
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  param_1[0xc] = param_5;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ade710 @ 00ade710 (67 bytes) ---

undefined4 * __thiscall FUN_00ade710(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbebe8;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ade760 @ 00ade760 (124 bytes) ---

undefined4 * __thiscall
FUN_00ade760(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c294e3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbec0c;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 1;
  param_1[4] = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  *(undefined2 *)(param_1 + 0xc) = param_4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ade7e0 @ 00ade7e0 (67 bytes) ---

undefined4 * __thiscall FUN_00ade7e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbec0c;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ade830 @ 00ade830 (124 bytes) ---

undefined4 * __thiscall
FUN_00ade830(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbec30;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  local_8 = 1;
  param_1[5] = param_3;
  FUN_004095b0(param_4,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ade8b0 @ 00ade8b0 (67 bytes) ---

undefined4 * __thiscall FUN_00ade8b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbec30;
  if (0xf < (uint)param_1[0xc]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[7]);
  }
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ade900 @ 00ade900 (231 bytes) ---

undefined4 * __thiscall
FUN_00ade900(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined2 param_8,
            undefined2 param_9,undefined2 param_10,undefined4 param_11,undefined4 param_12,
            undefined1 param_13,undefined4 param_14,undefined2 param_15,undefined2 param_16)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c293ee;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbec54;
  param_1[0xd] = 0xf;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0x18] = 0xf;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[5] = param_3;
  param_1[4] = param_2;
  local_8 = 2;
  *(undefined2 *)(param_1 + 6) = param_4;
  FUN_004095b0(param_5,0,0xffffffff);
  param_1[0xf] = param_7;
  *(undefined2 *)(param_1 + 0x10) = param_8;
  param_1[0xe] = param_6;
  *(undefined2 *)(param_1 + 0x11) = param_10;
  *(undefined2 *)((int)param_1 + 0x42) = param_9;
  FUN_004095b0(param_11,0,0xffffffff);
  param_1[0x19] = param_12;
  *(undefined1 *)(param_1 + 0x1a) = param_13;
  *(undefined2 *)(param_1 + 0x1c) = param_15;
  param_1[0x1b] = param_14;
  *(undefined2 *)((int)param_1 + 0x72) = param_16;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ade9f0 @ 00ade9f0 (77 bytes) ---

void __fastcall FUN_00ade9f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbec54;
  if (0xf < (uint)param_1[0x18]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x13]);
  }
  param_1[0x18] = 0xf;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  if (0xf < (uint)param_1[0xd]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[8]);
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0xf;
  *(undefined1 *)(param_1 + 8) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00adea50 @ 00adea50 (30 bytes) ---

undefined4 __thiscall FUN_00adea50(undefined4 param_1,byte param_2)

{
  FUN_00ade9f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00adea80 @ 00adea80 (450 bytes) ---

undefined4 * __thiscall
FUN_00adea80(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined2 *param_8,
            undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
            undefined2 param_13,undefined2 param_14,undefined2 param_15,undefined4 param_16,
            undefined2 param_17,undefined2 param_18,undefined4 param_19,undefined2 param_20,
            undefined2 param_21,undefined2 param_22,undefined2 param_23,undefined2 param_24,
            undefined2 param_25,undefined4 param_26,undefined2 param_27,undefined4 param_28,
            undefined2 param_29,undefined2 param_30,undefined4 param_31,undefined2 param_32,
            undefined2 param_33,undefined2 param_34,undefined2 param_35,undefined2 param_36,
            undefined2 param_37,undefined2 param_38,undefined2 param_39,undefined2 param_40)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29423;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbec78;
  param_1[0xd] = 0xf;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xc0;
  *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) & 0x80;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 5) = param_4;
  *(undefined2 *)((int)param_1 + 0x16) = param_5;
  local_8 = 1;
  *(undefined2 *)(param_1 + 6) = param_6;
  FUN_004095b0(param_7,0,0xffffffff);
  *(undefined2 *)(param_1 + 0xe) = *param_8;
  *(undefined2 *)((int)param_1 + 0x3a) = param_9;
  *(undefined2 *)(param_1 + 0xf) = param_10;
  *(undefined2 *)((int)param_1 + 0x3e) = param_11;
  *(undefined2 *)(param_1 + 0x10) = param_12;
  *(undefined2 *)((int)param_1 + 0x42) = param_13;
  *(undefined2 *)(param_1 + 0x11) = param_14;
  *(undefined2 *)((int)param_1 + 0x46) = param_15;
  param_1[0x12] = param_16;
  *(undefined2 *)(param_1 + 0x13) = param_17;
  *(undefined2 *)((int)param_1 + 0x4e) = param_18;
  param_1[0x14] = param_19;
  *(undefined2 *)(param_1 + 0x15) = param_20;
  *(undefined2 *)((int)param_1 + 0x56) = param_21;
  *(undefined2 *)(param_1 + 0x16) = param_22;
  *(undefined2 *)((int)param_1 + 0x5a) = param_23;
  *(undefined2 *)(param_1 + 0x17) = param_24;
  *(undefined2 *)((int)param_1 + 0x5e) = param_25;
  param_1[0x18] = param_26;
  *(undefined2 *)(param_1 + 0x19) = param_27;
  param_1[0x1a] = param_28;
  *(undefined2 *)(param_1 + 0x1b) = param_29;
  *(undefined2 *)((int)param_1 + 0x6e) = param_30;
  param_1[0x1c] = param_31;
  *(undefined2 *)(param_1 + 0x1d) = param_32;
  *(undefined2 *)((int)param_1 + 0x76) = param_33;
  *(undefined2 *)(param_1 + 0x1e) = param_34;
  *(undefined2 *)(param_1 + 0x1f) = param_36;
  *(undefined2 *)((int)param_1 + 0x7a) = param_35;
  *(undefined2 *)((int)param_1 + 0x7e) = param_37;
  *(undefined2 *)((int)param_1 + 0x82) = param_39;
  *(undefined2 *)(param_1 + 0x20) = param_38;
  *(undefined2 *)(param_1 + 0x21) = param_40;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adec50 @ 00adec50 (67 bytes) ---

undefined4 * __thiscall FUN_00adec50(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbec78;
  if (0xf < (uint)param_1[0xd]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[8]);
  }
  param_1[0xd] = 0xf;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00adeca0 @ 00adeca0 (147 bytes) ---

undefined4 * __thiscall
FUN_00adeca0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2928e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbec9c;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  local_8 = 2;
  param_1[4] = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  FUN_004095b0(param_4,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aded40 @ 00aded40 (77 bytes) ---

void __fastcall FUN_00aded40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbec9c;
  if (0xf < (uint)param_1[0x12]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00adeda0 @ 00adeda0 (30 bytes) ---

undefined4 __thiscall FUN_00adeda0(undefined4 param_1,byte param_2)

{
  FUN_00aded40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00adedd0 @ 00adedd0 (163 bytes) ---

undefined4 * __thiscall
FUN_00adedd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 in_stack_0000002c;
  undefined1 in_stack_00000030;
  undefined2 in_stack_00000034;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c292cb;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbecc0;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 2;
  param_1[4] = param_2;
  FUN_004095b0(&param_3,0,0xffffffff);
  param_1[0xc] = in_stack_00000024;
  param_1[0xd] = in_stack_00000028;
  *(undefined1 *)(param_1 + 0xe) = in_stack_0000002c;
  *(undefined1 *)((int)param_1 + 0x39) = in_stack_00000030;
  *(undefined2 *)((int)param_1 + 0x3a) = in_stack_00000034;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adee80 @ 00adee80 (67 bytes) ---

undefined4 * __thiscall FUN_00adee80(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbecc0;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00adeed0 @ 00adeed0 (175 bytes) ---

undefined4 * __thiscall
FUN_00adeed0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29469;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbece4;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0x19] = 0xf;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  local_8 = 3;
  param_1[4] = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  FUN_004095b0(param_4,0,0xffffffff);
  FUN_004095b0(param_5,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adef80 @ 00adef80 (105 bytes) ---

void __fastcall FUN_00adef80(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbece4;
  if (0xf < (uint)param_1[0x19]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x14]);
  }
  param_1[0x19] = 0xf;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  if (0xf < (uint)param_1[0x12]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00adf000 @ 00adf000 (30 bytes) ---

undefined4 __thiscall FUN_00adf000(undefined4 param_1,byte param_2)

{
  FUN_00adef80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00adf030 @ 00adf030 (408 bytes) ---

undefined4 * __thiscall
FUN_00adf030(undefined4 *param_1,undefined4 param_2,undefined1 param_3,short param_4,
            undefined4 param_5,undefined2 param_6,undefined2 param_7,undefined4 param_8,
            undefined4 param_9,undefined1 param_10,undefined1 param_11,undefined1 param_12,
            undefined2 param_13,undefined2 param_14,int param_15,int param_16,undefined4 param_17,
            undefined2 param_18,undefined4 param_19,undefined2 param_20,undefined2 param_21,
            undefined4 param_22,undefined2 param_23,undefined2 param_24,undefined2 param_25,
            undefined2 param_26,int param_27)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c294ae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbed08;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[0x18] = 0xf;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  local_8 = 2;
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined1 *)(param_1 + 0xb) = param_3;
  *(short *)((int)param_1 + 0x2e) = param_4;
  if (param_4 != -1) {
    *(undefined2 *)(param_1 + 0x10) = param_6;
    param_1[0xc] = param_5;
    *(undefined2 *)((int)param_1 + 0x42) = param_7;
    param_1[0x11] = param_8;
    FUN_004095b0(param_9,0,0xffffffff);
    *(undefined1 *)(param_1 + 0x19) = param_10;
    *(undefined1 *)((int)param_1 + 0x65) = param_11;
    *(undefined1 *)((int)param_1 + 0x66) = param_12;
    *(undefined2 *)(param_1 + 0x1a) = param_13;
    *(undefined2 *)((int)param_1 + 0x6a) = param_14;
    iVar1 = 0;
    puVar2 = param_1 + 0xd;
    do {
      *(undefined2 *)puVar2 = *(undefined2 *)(param_15 + iVar1 * 2);
      iVar1 = iVar1 + 1;
      puVar2 = (undefined4 *)((int)puVar2 + 2);
    } while (iVar1 < 6);
    iVar1 = 0;
    puVar2 = param_1 + 0x1b;
    do {
      *(undefined2 *)puVar2 = *(undefined2 *)(param_16 + iVar1 * 2);
      iVar1 = iVar1 + 1;
      puVar2 = (undefined4 *)((int)puVar2 + 2);
    } while (iVar1 < 6);
    param_1[0x1e] = param_17;
    *(undefined2 *)(param_1 + 0x1f) = param_18;
    param_1[0x20] = param_19;
    *(undefined2 *)(param_1 + 0x21) = param_20;
    *(undefined2 *)((int)param_1 + 0x86) = param_21;
    param_1[0x22] = param_22;
    *(undefined2 *)(param_1 + 0x23) = param_23;
    *(undefined2 *)((int)param_1 + 0x8e) = param_24;
    *(undefined2 *)(param_1 + 0x24) = param_25;
    *(undefined2 *)((int)param_1 + 0x92) = param_26;
    iVar1 = 0;
    puVar2 = param_1 + 0x25;
    do {
      *(undefined2 *)puVar2 = *(undefined2 *)(param_27 + iVar1 * 2);
      iVar1 = iVar1 + 1;
      puVar2 = (undefined4 *)((int)puVar2 + 2);
    } while (iVar1 < 5);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adf1d0 @ 00adf1d0 (77 bytes) ---

void __fastcall FUN_00adf1d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbed08;
  if (0xf < (uint)param_1[0x18]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x13]);
  }
  param_1[0x18] = 0xf;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  if (0xf < (uint)param_1[10]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[9] = 0;
  param_1[10] = 0xf;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00adf230 @ 00adf230 (30 bytes) ---

undefined4 __thiscall FUN_00adf230(undefined4 param_1,byte param_2)

{
  FUN_00adf1d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00adf260 @ 00adf260 (128 bytes) ---

undefined4 * __thiscall
FUN_00adf260(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30a33;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbed2c;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  local_8 = 1;
  FUN_004095b0(param_2,0,0xffffffff);
  param_1[0xb] = param_3;
  param_1[0xc] = param_4;
  param_1[0xd] = param_5;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adf2e0 @ 00adf2e0 (67 bytes) ---

undefined4 * __thiscall FUN_00adf2e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbed2c;
  if (0xf < (uint)param_1[10]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00adf330 @ 00adf330 (161 bytes) ---

undefined4 * __thiscall
FUN_00adf330(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined1 param_5,undefined2 param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c291be;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbed50;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[0x11] = 0xf;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  local_8 = 2;
  FUN_004095b0(param_2,0,0xffffffff);
  FUN_004095b0(param_3,0,0xffffffff);
  *(undefined1 *)((int)param_1 + 0x49) = param_5;
  *(undefined1 *)(param_1 + 0x12) = param_4;
  *(undefined2 *)((int)param_1 + 0x4a) = param_6;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adf3e0 @ 00adf3e0 (77 bytes) ---

void __fastcall FUN_00adf3e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbed50;
  if (0xf < (uint)param_1[0x11]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xc]);
  }
  param_1[0x11] = 0xf;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  if (0xf < (uint)param_1[10]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[9] = 0;
  param_1[10] = 0xf;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00adf440 @ 00adf440 (30 bytes) ---

undefined4 __thiscall FUN_00adf440(undefined4 param_1,byte param_2)

{
  FUN_00adf3e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00adf470 @ 00adf470 (140 bytes) ---

undefined4 * __thiscall
FUN_00adf470(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c294e3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbed74;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 1;
  param_1[4] = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  *(undefined2 *)(param_1 + 0xd) = param_6;
  *(undefined2 *)(param_1 + 0xc) = param_4;
  *(undefined2 *)((int)param_1 + 0x32) = param_5;
  ExceptionList = local_10;
  return param_1;
}



