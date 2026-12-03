// === GrandFantasia.exe FULL DECOMPILE batch_0679.c (funcs 27121..27160 / 52225) ===

// --- Catch_All@00adc8c9 @ 00adc8c9 (9 bytes) ---

void Catch_All_00adc8c9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + 0x14));
}



// --- FUN_00adc9c0 @ 00adc9c0 (148 bytes) ---

undefined4 * __thiscall
FUN_00adc9c0(undefined4 *param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29123;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbe8d0;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[5] = param_4;
  param_1[6] = param_5;
  *(undefined2 *)(param_1 + 4) = param_2;
  param_1[7] = param_6;
  local_8 = 1;
  *(undefined1 *)((int)param_1 + 0x12) = param_3;
  FUN_004095b0(param_7,0,0xffffffff);
  param_1[0xf] = param_8;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adca60 @ 00adca60 (67 bytes) ---

undefined4 * __thiscall FUN_00adca60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbe8d0;
  if (0xf < (uint)param_1[0xe]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00adcab0 @ 00adcab0 (159 bytes) ---

undefined4 * __thiscall
FUN_00adcab0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,void *param_5)

{
  uint uVar1;
  void *_Dst;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29153;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbe8f4;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 1;
  param_1[4] = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  param_1[0xc] = param_4;
  if (param_4 == 0) {
    param_1[0xd] = 0;
  }
  else {
    _Dst = (void *)FUN_004013f0(param_4,uVar1);
    param_1[0xd] = _Dst;
    _memcpy(_Dst,param_5,param_1[0xc]);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adcb50 @ 00adcb50 (83 bytes) ---

undefined4 * __thiscall FUN_00adcb50(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbe8f4;
  if (param_1[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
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



// --- FUN_00adcbc0 @ 00adcbc0 (450 bytes) ---

undefined4 * __thiscall
FUN_00adcbc0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined4 param_6,undefined2 *param_7,undefined2 param_8,
            undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
            undefined2 param_13,undefined2 param_14,undefined4 param_15,undefined2 param_16,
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
  
  puStack_c = &LAB_00c29543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbe918;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xc0;
  *(byte *)((int)param_1 + 0x35) = *(byte *)((int)param_1 + 0x35) & 0x80;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 5) = param_4;
  local_8 = 1;
  *(undefined2 *)((int)param_1 + 0x16) = param_5;
  FUN_004095b0(param_6,0,0xffffffff);
  *(undefined2 *)(param_1 + 0xd) = *param_7;
  *(undefined2 *)((int)param_1 + 0x36) = param_8;
  *(undefined2 *)(param_1 + 0xe) = param_9;
  *(undefined2 *)((int)param_1 + 0x3a) = param_10;
  *(undefined2 *)(param_1 + 0xf) = param_11;
  *(undefined2 *)((int)param_1 + 0x3e) = param_12;
  *(undefined2 *)(param_1 + 0x10) = param_13;
  *(undefined2 *)((int)param_1 + 0x42) = param_14;
  param_1[0x11] = param_15;
  *(undefined2 *)(param_1 + 0x12) = param_16;
  *(undefined2 *)((int)param_1 + 0x4a) = param_17;
  *(undefined2 *)(param_1 + 0x13) = param_18;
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
  *(undefined2 *)((int)param_1 + 0x7a) = param_35;
  *(undefined2 *)(param_1 + 0x1f) = param_36;
  *(undefined2 *)((int)param_1 + 0x7e) = param_37;
  *(undefined2 *)(param_1 + 0x20) = param_38;
  *(undefined2 *)((int)param_1 + 0x82) = param_39;
  *(undefined2 *)(param_1 + 0x21) = param_40;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adcd90 @ 00adcd90 (67 bytes) ---

undefined4 * __thiscall FUN_00adcd90(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbe918;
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



// --- FUN_00adcde0 @ 00adcde0 (252 bytes) ---

undefined4 * __thiscall
FUN_00adcde0(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined1 param_18,undefined4 param_19,undefined4 param_20,
            undefined1 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29183;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = lapis::CNE_CZ_ClientSeeMob::vftable;
  param_1[0x17] = 0;
  param_1[0x1f] = 0xf;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[6] = param_5;
  param_1[4] = param_2;
  param_1[8] = param_6;
  *(undefined2 *)(param_1 + 5) = param_3;
  param_1[9] = param_7;
  *(undefined1 *)(param_1 + 7) = param_4;
  param_1[10] = param_8;
  param_1[0xb] = param_9;
  param_1[0x17] = *param_10;
  param_1[0xc] = param_11;
  param_1[0xd] = param_12;
  param_1[0xe] = param_13;
  param_1[0xf] = param_14;
  param_1[0x10] = param_15;
  param_1[0x11] = param_16;
  param_1[0x13] = param_17;
  *(undefined1 *)(param_1 + 0x14) = param_18;
  param_1[0x15] = param_19;
  param_1[0x16] = param_20;
  local_8 = 1;
  *(undefined1 *)(param_1 + 0x18) = param_21;
  FUN_004095b0(param_22,0,0xffffffff);
  param_1[0x20] = param_23;
  param_1[0x12] = param_24;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adcee0 @ 00adcee0 (118 bytes) ---

undefined4 * __thiscall FUN_00adcee0(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c294e3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbe93c;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 1;
  *(undefined2 *)(param_1 + 4) = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adcf60 @ 00adcf60 (67 bytes) ---

undefined4 * __thiscall FUN_00adcf60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbe93c;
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



// --- FUN_00adcfb0 @ 00adcfb0 (140 bytes) ---

undefined4 * __thiscall
FUN_00adcfb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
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
  *param_1 = &PTR_FUN_00cbe960;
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



// --- FUN_00add040 @ 00add040 (67 bytes) ---

undefined4 * __thiscall FUN_00add040(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbe960;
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



// --- FUN_00add090 @ 00add090 (149 bytes) ---

undefined4 * __thiscall
FUN_00add090(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c291be;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbe984;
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



// --- FUN_00add130 @ 00add130 (77 bytes) ---

void __fastcall FUN_00add130(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbe984;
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



// --- FUN_00add190 @ 00add190 (30 bytes) ---

undefined4 __thiscall FUN_00add190(undefined4 param_1,byte param_2)

{
  FUN_00add130();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00add1c0 @ 00add1c0 (267 bytes) ---

undefined4 * __thiscall
FUN_00add1c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,
            undefined4 param_9,undefined4 param_10,undefined1 param_11,undefined1 param_12,
            undefined1 param_13,undefined1 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17)

{
  uint uVar1;
  uint in_stack_00000054;
  undefined2 in_stack_00000058;
  undefined2 in_stack_0000005c;
  undefined1 in_stack_00000060;
  undefined4 in_stack_00000064;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29206;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbe9a8;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x10] = 0;
  param_1[0x1b] = 0xf;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  local_8 = 3;
  param_1[4] = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  param_1[0xc] = param_4;
  param_1[0xd] = param_5;
  param_1[0xe] = param_6;
  param_1[0xf] = param_7;
  param_1[0x10] = *param_8;
  param_1[0x12] = param_10;
  param_1[0x11] = param_9;
  *(undefined1 *)(param_1 + 0x13) = param_11;
  *(undefined1 *)((int)param_1 + 0x4e) = param_13;
  *(undefined1 *)((int)param_1 + 0x4d) = param_12;
  *(undefined1 *)((int)param_1 + 0x4f) = param_14;
  param_1[0x14] = param_15;
  FUN_004095b0(&param_16,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x1c) = in_stack_00000058;
  *(undefined2 *)((int)param_1 + 0x72) = in_stack_0000005c;
  *(undefined1 *)(param_1 + 0x1d) = in_stack_00000060;
  param_1[0x1e] = in_stack_00000064;
  if (0xf < in_stack_00000054) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_17,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00add2d0 @ 00add2d0 (77 bytes) ---

void __fastcall FUN_00add2d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbe9a8;
  if (0xf < (uint)param_1[0x1b]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x16]);
  }
  param_1[0x1b] = 0xf;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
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



// --- FUN_00add330 @ 00add330 (30 bytes) ---

undefined4 __thiscall FUN_00add330(undefined4 param_1,byte param_2)

{
  FUN_00add2d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00add360 @ 00add360 (217 bytes) ---

undefined4 * __thiscall
FUN_00add360(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  uint in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined2 in_stack_0000003c;
  undefined2 in_stack_00000040;
  undefined2 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined2 in_stack_0000004c;
  undefined2 in_stack_00000050;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2924b;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbe9cc;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  local_8 = 2;
  param_1[5] = param_4;
  FUN_004095b0(&param_5,0,0xffffffff);
  param_1[0xd] = in_stack_0000002c;
  param_1[0xe] = in_stack_00000030;
  param_1[0xf] = in_stack_00000034;
  param_1[0x10] = in_stack_00000038;
  *(undefined2 *)(param_1 + 0x11) = in_stack_0000003c;
  *(undefined2 *)((int)param_1 + 0x46) = in_stack_00000040;
  *(undefined2 *)(param_1 + 0x12) = in_stack_00000044;
  param_1[0x13] = in_stack_00000048;
  *(undefined2 *)(param_1 + 0x14) = in_stack_0000004c;
  *(undefined2 *)((int)param_1 + 0x52) = in_stack_00000050;
  if (0xf < in_stack_00000028) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_6,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00add440 @ 00add440 (67 bytes) ---

undefined4 * __thiscall FUN_00add440(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbe9cc;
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



// --- FUN_00add490 @ 00add490 (188 bytes) ---

undefined4 * __thiscall
FUN_00add490(undefined4 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,void *param_6)

{
  uint uVar1;
  void *_Dst;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2928e;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbe9f0;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  local_8 = 2;
  *(undefined1 *)(param_1 + 4) = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  FUN_004095b0(param_4,0,0xffffffff);
  param_1[0x13] = param_5;
  if (param_5 == 0) {
    param_1[0x14] = 0;
  }
  else {
    _Dst = (void *)FUN_004013f0(param_5,uVar1);
    param_1[0x14] = _Dst;
    _memcpy(_Dst,param_6,param_1[0x13]);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00add550 @ 00add550 (93 bytes) ---

void __fastcall FUN_00add550(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbe9f0;
  if (param_1[0x14] != 0) {
    FUN_00401430(param_1[0x14]);
  }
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



// --- FUN_00add5c0 @ 00add5c0 (30 bytes) ---

undefined4 __thiscall FUN_00add5c0(undefined4 param_1,byte param_2)

{
  FUN_00add550();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00add5f0 @ 00add5f0 (131 bytes) ---

undefined4 * __thiscall
FUN_00add5f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint in_stack_00000020;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c292cb;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbea14;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 2;
  param_1[4] = param_2;
  FUN_004095b0(&param_3,0,0xffffffff);
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00add680 @ 00add680 (67 bytes) ---

undefined4 * __thiscall FUN_00add680(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbea14;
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



// --- FUN_00add6d0 @ 00add6d0 (131 bytes) ---

undefined4 * __thiscall
FUN_00add6d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint in_stack_00000020;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c292cb;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbea38;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 2;
  param_1[4] = param_2;
  FUN_004095b0(&param_3,0,0xffffffff);
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00add760 @ 00add760 (67 bytes) ---

undefined4 * __thiscall FUN_00add760(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbea38;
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



// --- FUN_00add7b0 @ 00add7b0 (392 bytes) ---

undefined4 * __thiscall
FUN_00add7b0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined4 param_6,undefined2 *param_7,undefined2 param_8,
            undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
            undefined2 param_13,undefined2 param_14,undefined4 param_15,undefined2 param_16,
            undefined2 param_17,undefined2 param_18,undefined2 param_19,undefined2 param_20,
            undefined2 param_21,undefined2 param_22,undefined2 param_23,undefined2 param_24,
            undefined2 param_25,undefined4 param_26,undefined2 param_27,undefined2 param_28,
            undefined2 param_29,undefined2 param_30,undefined2 param_31,undefined2 param_32,
            undefined2 param_33,undefined2 param_34,undefined2 param_35)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbea5c;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xc0;
  *(byte *)((int)param_1 + 0x35) = *(byte *)((int)param_1 + 0x35) & 0x80;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 5) = param_4;
  local_8 = 1;
  *(undefined2 *)((int)param_1 + 0x16) = param_5;
  FUN_004095b0(param_6,0,0xffffffff);
  *(undefined2 *)(param_1 + 0xd) = *param_7;
  *(undefined2 *)((int)param_1 + 0x36) = param_8;
  *(undefined2 *)(param_1 + 0xe) = param_9;
  *(undefined2 *)((int)param_1 + 0x3a) = param_10;
  *(undefined2 *)(param_1 + 0xf) = param_11;
  *(undefined2 *)((int)param_1 + 0x3e) = param_12;
  *(undefined2 *)(param_1 + 0x10) = param_13;
  *(undefined2 *)((int)param_1 + 0x42) = param_14;
  param_1[0x11] = param_15;
  *(undefined2 *)(param_1 + 0x12) = param_16;
  *(undefined2 *)((int)param_1 + 0x4a) = param_17;
  *(undefined2 *)(param_1 + 0x13) = param_18;
  *(undefined2 *)((int)param_1 + 0x4e) = param_19;
  *(undefined2 *)(param_1 + 0x14) = param_20;
  *(undefined2 *)((int)param_1 + 0x52) = param_21;
  *(undefined2 *)(param_1 + 0x15) = param_22;
  *(undefined2 *)((int)param_1 + 0x56) = param_23;
  *(undefined2 *)(param_1 + 0x16) = param_24;
  *(undefined2 *)((int)param_1 + 0x5a) = param_25;
  param_1[0x17] = param_26;
  *(undefined2 *)(param_1 + 0x18) = param_27;
  *(undefined2 *)((int)param_1 + 0x62) = param_28;
  *(undefined2 *)(param_1 + 0x19) = param_29;
  *(undefined2 *)((int)param_1 + 0x66) = param_30;
  *(undefined2 *)(param_1 + 0x1a) = param_31;
  *(undefined2 *)((int)param_1 + 0x6a) = param_32;
  *(undefined2 *)(param_1 + 0x1c) = param_35;
  *(undefined2 *)(param_1 + 0x1b) = param_33;
  *(undefined2 *)((int)param_1 + 0x6e) = param_34;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00add940 @ 00add940 (67 bytes) ---

undefined4 * __thiscall FUN_00add940(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbea5c;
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



// --- FUN_00add990 @ 00add990 (450 bytes) ---

undefined4 * __thiscall
FUN_00add990(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined4 param_6,undefined2 *param_7,undefined2 param_8,
            undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
            undefined2 param_13,undefined2 param_14,undefined4 param_15,undefined2 param_16,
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
  
  puStack_c = &LAB_00c29543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbea80;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xc0;
  *(byte *)((int)param_1 + 0x35) = *(byte *)((int)param_1 + 0x35) & 0x80;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 5) = param_4;
  local_8 = 1;
  *(undefined2 *)((int)param_1 + 0x16) = param_5;
  FUN_004095b0(param_6,0,0xffffffff);
  *(undefined2 *)(param_1 + 0xd) = *param_7;
  *(undefined2 *)((int)param_1 + 0x36) = param_8;
  *(undefined2 *)(param_1 + 0xe) = param_9;
  *(undefined2 *)((int)param_1 + 0x3a) = param_10;
  *(undefined2 *)(param_1 + 0xf) = param_11;
  *(undefined2 *)((int)param_1 + 0x3e) = param_12;
  *(undefined2 *)(param_1 + 0x10) = param_13;
  *(undefined2 *)((int)param_1 + 0x42) = param_14;
  param_1[0x11] = param_15;
  *(undefined2 *)(param_1 + 0x12) = param_16;
  *(undefined2 *)((int)param_1 + 0x4a) = param_17;
  *(undefined2 *)(param_1 + 0x13) = param_18;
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
  *(undefined2 *)((int)param_1 + 0x7a) = param_35;
  *(undefined2 *)(param_1 + 0x1f) = param_36;
  *(undefined2 *)((int)param_1 + 0x7e) = param_37;
  *(undefined2 *)(param_1 + 0x20) = param_38;
  *(undefined2 *)((int)param_1 + 0x82) = param_39;
  *(undefined2 *)(param_1 + 0x21) = param_40;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00addb60 @ 00addb60 (67 bytes) ---

undefined4 * __thiscall FUN_00addb60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbea80;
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



// --- FUN_00addbb0 @ 00addbb0 (122 bytes) ---

undefined4 * __thiscall
FUN_00addbb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c294e3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbeaa4;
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



// --- FUN_00addc30 @ 00addc30 (67 bytes) ---

undefined4 * __thiscall FUN_00addc30(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbeaa4;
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



// --- FUN_00addc80 @ 00addc80 (684 bytes) ---

undefined4 * __thiscall
FUN_00addc80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
            undefined2 param_13,undefined1 param_14,undefined2 param_15,undefined2 param_16,
            undefined2 param_17,undefined2 param_18,undefined2 param_19,undefined2 param_20,
            undefined2 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined1 param_25,undefined1 param_26,undefined1 param_27,undefined1 param_28,
            undefined2 param_29,undefined2 param_30,undefined2 param_31,undefined2 param_32,
            undefined2 param_33,undefined2 param_34,undefined2 param_35,undefined4 param_36,
            undefined2 param_37,undefined4 param_38,undefined2 param_39,undefined2 param_40,
            undefined4 param_41,undefined2 param_42,undefined2 param_43,undefined2 param_44,
            undefined2 param_45,undefined2 param_46,undefined2 param_47,undefined2 param_48,
            undefined2 param_49,undefined2 param_50,undefined1 param_51)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29319;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbeac8;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[0x15] = 0xf;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x1c] = 0xf;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[4] = param_2;
  local_8 = 3;
  param_1[5] = param_3;
  FUN_004095b0(param_4,0,0xffffffff);
  param_1[0xd] = param_5;
  param_1[0xe] = param_6;
  FUN_004095b0(param_7,0,0xffffffff);
  FUN_004095b0(param_8,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x1d) = param_9;
  *(undefined2 *)((int)param_1 + 0x76) = param_10;
  *(undefined2 *)(param_1 + 0x1e) = param_11;
  *(undefined2 *)((int)param_1 + 0x7a) = param_12;
  *(undefined2 *)(param_1 + 0x1f) = param_13;
  *(undefined1 *)((int)param_1 + 0x7e) = param_14;
  *(undefined2 *)(param_1 + 0x20) = param_15;
  *(undefined2 *)((int)param_1 + 0x82) = param_16;
  *(undefined2 *)(param_1 + 0x21) = param_17;
  *(undefined2 *)((int)param_1 + 0x86) = param_18;
  *(undefined2 *)(param_1 + 0x22) = param_19;
  *(undefined2 *)((int)param_1 + 0x8a) = param_20;
  *(undefined2 *)(param_1 + 0x23) = param_21;
  param_1[0x24] = param_22;
  param_1[0x25] = param_23;
  param_1[0x26] = param_24;
  *(undefined1 *)(param_1 + 0x27) = param_25;
  *(undefined1 *)((int)param_1 + 0x9d) = param_26;
  *(undefined1 *)((int)param_1 + 0x9e) = param_27;
  *(undefined1 *)((int)param_1 + 0x9f) = param_28;
  *(undefined2 *)(param_1 + 0x28) = param_29;
  *(undefined2 *)((int)param_1 + 0xa2) = param_30;
  *(undefined2 *)(param_1 + 0x29) = param_31;
  *(undefined2 *)((int)param_1 + 0xa6) = param_32;
  *(undefined2 *)(param_1 + 0x2a) = param_33;
  *(undefined2 *)((int)param_1 + 0xaa) = param_34;
  *(undefined2 *)(param_1 + 0x2b) = param_35;
  param_1[0x2c] = param_36;
  *(undefined2 *)(param_1 + 0x2d) = param_37;
  param_1[0x2e] = param_38;
  *(undefined2 *)((int)param_1 + 0xbe) = param_39;
  *(undefined2 *)(param_1 + 0x30) = param_40;
  param_1[0x31] = param_41;
  *(undefined2 *)(param_1 + 0x32) = param_42;
  *(undefined2 *)((int)param_1 + 0xca) = param_43;
  *(undefined2 *)(param_1 + 0x33) = param_44;
  *(undefined2 *)((int)param_1 + 0xce) = param_45;
  *(undefined2 *)(param_1 + 0x34) = param_46;
  *(undefined2 *)((int)param_1 + 0xd2) = param_47;
  *(undefined2 *)(param_1 + 0x35) = param_48;
  *(undefined2 *)((int)param_1 + 0xd6) = param_49;
  *(undefined2 *)(param_1 + 0x36) = param_50;
  *(undefined1 *)(param_1 + 0x2f) = param_51;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00addf30 @ 00addf30 (105 bytes) ---

void __fastcall FUN_00addf30(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbeac8;
  if (0xf < (uint)param_1[0x1c]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x17]);
  }
  param_1[0x1c] = 0xf;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  if (0xf < (uint)param_1[0x15]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x10]);
  }
  param_1[0x15] = 0xf;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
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



// --- FUN_00addfb0 @ 00addfb0 (30 bytes) ---

undefined4 __thiscall FUN_00addfb0(undefined4 param_1,byte param_2)

{
  FUN_00addf30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00addfe0 @ 00addfe0 (132 bytes) ---

undefined4 * __thiscall
FUN_00addfe0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbeaec;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  local_8 = 1;
  param_1[5] = param_4;
  FUN_004095b0(param_5,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ade070 @ 00ade070 (67 bytes) ---

undefined4 * __thiscall FUN_00ade070(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbeaec;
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



// --- FUN_00ade0c0 @ 00ade0c0 (122 bytes) ---

undefined4 * __thiscall
FUN_00ade0c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbeb10;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[4] = param_2;
  local_8 = 1;
  param_1[5] = param_3;
  FUN_004095b0(param_4,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ade140 @ 00ade140 (67 bytes) ---

undefined4 * __thiscall FUN_00ade140(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbeb10;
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



