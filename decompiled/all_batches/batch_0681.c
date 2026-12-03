// === GrandFantasia.exe FULL DECOMPILE batch_0681.c (funcs 27201..27240 / 52225) ===

// --- FUN_00adf500 @ 00adf500 (67 bytes) ---

undefined4 * __thiscall FUN_00adf500(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbed74;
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



// --- FUN_00adf550 @ 00adf550 (158 bytes) ---

undefined4 * __thiscall
FUN_00adf550(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2928e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbed98;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  local_8 = 2;
  param_1[4] = param_2;
  FUN_004095b0(param_4,0,0xffffffff);
  FUN_004095b0(param_3,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x13) = param_5;
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adf5f0 @ 00adf5f0 (77 bytes) ---

void __fastcall FUN_00adf5f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbed98;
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



// --- FUN_00adf650 @ 00adf650 (30 bytes) ---

undefined4 __thiscall FUN_00adf650(undefined4 param_1,byte param_2)

{
  FUN_00adf5f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00adf680 @ 00adf680 (202 bytes) ---

undefined4 * __thiscall
FUN_00adf680(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29513;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbedbc;
  param_1[0x19] = 0xf;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  param_1[5] = param_4;
  param_1[6] = param_5;
  param_1[7] = param_6;
  param_1[8] = param_7;
  param_1[9] = param_8;
  param_1[10] = param_9;
  param_1[0xb] = param_10;
  param_1[0xc] = param_11;
  param_1[0xd] = param_12;
  param_1[0xe] = param_13;
  param_1[0xf] = param_14;
  param_1[0x10] = param_15;
  param_1[0x11] = param_16;
  local_8 = 1;
  param_1[0x12] = param_17;
  FUN_004095b0(param_3,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adf750 @ 00adf750 (67 bytes) ---

undefined4 * __thiscall FUN_00adf750(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbedbc;
  if (0xf < (uint)param_1[0x19]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x14]);
  }
  param_1[0x19] = 0xf;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00adf7a0 @ 00adf7a0 (428 bytes) ---

undefined4 * __thiscall
FUN_00adf7a0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined4 param_6,undefined2 *param_7,undefined2 param_8,
            undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
            undefined2 param_13,undefined2 param_14,undefined4 param_15,undefined2 param_16,
            undefined2 param_17,undefined2 param_18,undefined4 param_19,undefined2 param_20,
            undefined2 param_21,undefined2 param_22,undefined2 param_23,undefined2 param_24,
            undefined2 param_25,undefined4 param_26,undefined2 param_27,undefined4 param_28,
            undefined2 param_29,undefined2 param_30,undefined4 param_31,undefined2 param_32,
            undefined4 param_33,undefined4 param_34,undefined2 param_35,undefined2 param_36,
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
  *param_1 = &PTR_FUN_00cbede0;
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
  *(undefined2 *)((int)param_1 + 0x7e) = param_37;
  *(undefined2 *)((int)param_1 + 0x7a) = param_35;
  *(undefined2 *)(param_1 + 0x1f) = param_36;
  *(undefined2 *)(param_1 + 0x21) = param_40;
  *(undefined2 *)(param_1 + 0x20) = param_38;
  *(undefined2 *)((int)param_1 + 0x82) = param_39;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adf950 @ 00adf950 (67 bytes) ---

undefined4 * __thiscall FUN_00adf950(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbede0;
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



// --- FUN_00adf9a0 @ 00adf9a0 (450 bytes) ---

undefined4 * __thiscall
FUN_00adf9a0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  *param_1 = &PTR_FUN_00cbee04;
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



// --- FUN_00adfb70 @ 00adfb70 (67 bytes) ---

undefined4 * __thiscall FUN_00adfb70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbee04;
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



// --- FUN_00adfbc0 @ 00adfbc0 (116 bytes) ---

undefined4 * __thiscall FUN_00adfbc0(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c294e3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbee28;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 1;
  *(undefined1 *)(param_1 + 4) = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adfc40 @ 00adfc40 (67 bytes) ---

undefined4 * __thiscall FUN_00adfc40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbee28;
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



// --- FUN_00adfc90 @ 00adfc90 (116 bytes) ---

undefined4 * __thiscall FUN_00adfc90(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30a33;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbee4c;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  local_8 = 1;
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined1 *)(param_1 + 0xb) = param_3;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adfd10 @ 00adfd10 (67 bytes) ---

undefined4 * __thiscall FUN_00adfd10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbee4c;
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



// --- FUN_00adfd60 @ 00adfd60 (118 bytes) ---

undefined4 * __thiscall FUN_00adfd60(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c294e3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbee70;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 1;
  *(undefined2 *)(param_1 + 4) = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adfde0 @ 00adfde0 (67 bytes) ---

undefined4 * __thiscall FUN_00adfde0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbee70;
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



// --- FUN_00adfe30 @ 00adfe30 (124 bytes) ---

undefined4 * __thiscall
FUN_00adfe30(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbee94;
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



// --- FUN_00adfeb0 @ 00adfeb0 (67 bytes) ---

undefined4 * __thiscall FUN_00adfeb0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbee94;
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



// --- FUN_00adff00 @ 00adff00 (182 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00adff00(undefined4 *param_1,char param_2,undefined4 param_3,undefined4 param_4,short param_5,
            undefined2 param_6,undefined2 param_7,undefined1 param_8,undefined1 param_9)

{
  uint uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a4b8;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbeeb8;
  if (param_2 == '\0') {
    FUN_00a422a0(uVar1);
    ExceptionList = local_10;
    return param_1;
  }
  DAT_00d7bc40 = param_3;
  FUN_004095b0(param_4,0,0xffffffff);
  _DAT_00d7bc3c = (int)param_5;
  DAT_00d7bc38 = param_6;
  DAT_00d7bc27 = param_8;
  DAT_00d7bc34 = param_7;
  DAT_00d7bc26 = param_9;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adffc0 @ 00adffc0 (158 bytes) ---

undefined4 * __thiscall
FUN_00adffc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2928e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbeedc;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  local_8 = 2;
  param_1[4] = param_2;
  FUN_004095b0(param_4,0,0xffffffff);
  FUN_004095b0(param_3,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x13) = param_5;
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae0060 @ 00ae0060 (77 bytes) ---

void __fastcall FUN_00ae0060(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbeedc;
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



// --- FUN_00ae00c0 @ 00ae00c0 (30 bytes) ---

undefined4 __thiscall FUN_00ae00c0(undefined4 param_1,byte param_2)

{
  FUN_00ae0060();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae00f0 @ 00ae00f0 (124 bytes) ---

undefined4 * __thiscall
FUN_00ae00f0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbef00;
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



// --- FUN_00ae0170 @ 00ae0170 (67 bytes) ---

undefined4 * __thiscall FUN_00ae0170(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbef00;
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



// --- FUN_00ae01c0 @ 00ae01c0 (149 bytes) ---

undefined4 * __thiscall
FUN_00ae01c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c291be;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbef24;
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



// --- FUN_00ae0260 @ 00ae0260 (77 bytes) ---

void __fastcall FUN_00ae0260(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbef24;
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



// --- FUN_00ae02c0 @ 00ae02c0 (30 bytes) ---

undefined4 __thiscall FUN_00ae02c0(undefined4 param_1,byte param_2)

{
  FUN_00ae0260();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae02f0 @ 00ae02f0 (238 bytes) ---

void __thiscall FUN_00ae02f0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint extraout_EDX;
  uint uVar3;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c29560;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_2;
  if (0xfffffff < param_2) {
    FUN_00a85ac0();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 4;
  }
  if (uVar1 < uVar3) {
    iVar2 = FUN_0080f3e0(uVar3,0);
    uVar3 = *(uint *)(param_1 + 8);
    local_8 = 0;
    if (uVar3 < *(uint *)(param_1 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_1 + 4);
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    local_18 = uVar1 & 0xffffff00;
    FUN_00408bb0(uVar1,uVar3,iVar2,param_1,param_2,local_18);
    if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(param_1 + 4));
    }
    *(uint *)(param_1 + 0xc) = param_2 * 0x10 + iVar2;
    *(int *)(param_1 + 8) = iVar2;
    *(int *)(param_1 + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00ae03e1 @ 00ae03e1 (9 bytes) ---

void Catch_All_00ae03e1(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x18));
}



// --- FUN_00ae0400 @ 00ae0400 (260 bytes) ---

void __thiscall FUN_00ae0400(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c29580;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x15555555 < param_2) {
    FUN_00a85ac0();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 != 0) {
    uVar2 = (int)(*(int *)(param_1 + 0xc) - uVar2) / 0xc;
  }
  if (uVar2 < param_2) {
    iVar3 = FUN_0078d320(param_2,0);
    uVar2 = *(uint *)(param_1 + 8);
    local_8 = 0;
    if (uVar2 < *(uint *)(param_1 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_1 + 4);
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    local_1c = local_1c & 0xffffff00;
    FUN_00b3c800(uVar1,uVar2,iVar3,param_1,param_2,local_1c);
    if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(param_1 + 4));
    }
    *(uint *)(param_1 + 0xc) = iVar3 + param_2 * 0xc;
    *(int *)(param_1 + 8) = iVar3;
    *(int *)(param_1 + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00ae0507 @ 00ae0507 (9 bytes) ---

void Catch_All_00ae0507(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00ae0520 @ 00ae0520 (139 bytes) ---

void __thiscall FUN_00ae0520(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar2) >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = (int)(param_4 - uVar2) >> 4;
  }
  FUN_00adc470(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = iVar1 * 0x10 + uVar2;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



// --- FUN_00ae05b0 @ 00ae05b0 (166 bytes) ---

void __thiscall FUN_00ae05b0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0xc + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0xc;
      goto LAB_00ae060e;
    }
  }
  iVar3 = 0;
LAB_00ae060e:
  FUN_00adc710(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0xc;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00ae0660 @ 00ae0660 (121 bytes) ---

void __thiscall FUN_00ae0660(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (((*(byte *)(param_1 + 0xc) & 3) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 4U >> 2)) {
    FUN_009ebf20(1);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 8) * 4;
  }
  uVar4 = iVar3 - 1;
  uVar5 = uVar4 >> 2;
  if (*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) == 0) {
    uVar2 = FUN_00401370(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) + (uVar4 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(uint *)(param_1 + 0xc) = uVar4;
  return;
}



// --- FUN_00ae06e0 @ 00ae06e0 (125 bytes) ---

void __thiscall FUN_00ae06e0(int param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (((*(byte *)(param_1 + 0xc) & 7) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 8U >> 3)) {
    FUN_00a86690(1);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 8) * 8;
  }
  uVar4 = iVar3 - 1;
  uVar5 = uVar4 >> 3;
  if (*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) == 0) {
    uVar2 = FUN_00401370(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 4) = uVar2;
  }
  puVar1 = (undefined2 *)(*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) + (uVar4 & 7) * 2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = *param_2;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(uint *)(param_1 + 0xc) = uVar4;
  return;
}



// --- FUN_00ae0760 @ 00ae0760 (115 bytes) ---

void __thiscall FUN_00ae0760(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (((*(byte *)(param_1 + 0xc) & 0xf) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 0x10U >> 4)) {
    FUN_008090e0(1);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 8) << 4;
  }
  uVar4 = iVar3 - 1;
  uVar5 = uVar4 >> 4;
  if (*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) == 0) {
    uVar1 = FUN_00401370(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 4) = uVar1;
  }
  puVar2 = (undefined1 *)((uVar4 & 0xf) + *(int *)(*(int *)(param_1 + 4) + uVar5 * 4));
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = *param_2;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(uint *)(param_1 + 0xc) = uVar4;
  return;
}



// --- FUN_00ae07e0 @ 00ae07e0 (286 bytes) ---

int __thiscall FUN_00ae07e0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar4 = *(int *)(param_2 + 4);
    if ((iVar4 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar4 >> 1, uVar7 == 0)) {
      FUN_00a93970();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 8) - iVar1 >> 1;
    }
    if (uVar7 <= uVar5) {
      FUN_00a937e0(iVar4,*(undefined4 *)(param_2 + 8),iVar1);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1) * 2;
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 0xc) - iVar1 >> 1;
    }
    if (uVar7 <= uVar5) {
      if (iVar1 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar1 >> 1;
      }
      iVar6 = iVar4 + iVar6 * 2;
      FUN_00a937e0(iVar4,iVar6,iVar1);
      uVar3 = FUN_00a939b0(iVar6,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1;
    }
    cVar2 = FUN_006a34d0(iVar4);
    if (cVar2 != '\0') {
      uVar3 = FUN_00a939b0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar3;
    }
  }
  return param_1;
}



// --- FUN_00ae0910 @ 00ae0910 (127 bytes) ---

void __thiscall FUN_00ae0910(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 4) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 4))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00b6cf10(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x10;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00ae0520(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00ae0990 @ 00ae0990 (155 bytes) ---

void __thiscall FUN_00ae0990(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0xc) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0xc))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_0090e4f0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0xc;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00ae05b0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00ae0a30 @ 00ae0a30 (292 bytes) ---

int __thiscall FUN_00ae0a30(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar4 = *(int *)(param_2 + 4);
    if ((iVar4 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar4 >> 3, uVar7 == 0)) {
      FUN_00b44610();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 8) - iVar1 >> 3;
    }
    if (uVar7 <= uVar5) {
      FUN_00b445d0(iVar4,*(undefined4 *)(param_2 + 8),iVar1);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 3) * 8;
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 0xc) - iVar1 >> 3;
    }
    if (uVar7 <= uVar5) {
      if (iVar1 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar1 >> 3;
      }
      iVar6 = iVar4 + iVar6 * 8;
      FUN_00b445d0(iVar4,iVar6,iVar1);
      uVar3 = FUN_009efef0(iVar6,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 3;
    }
    cVar2 = FUN_00a860b0(iVar4);
    if (cVar2 != '\0') {
      uVar3 = FUN_009efef0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar3;
    }
  }
  return param_1;
}



