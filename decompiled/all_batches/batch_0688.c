// === GrandFantasia.exe FULL DECOMPILE batch_0688.c (funcs 27481..27520 / 52225) ===

// --- FUN_00af0e80 @ 00af0e80 (96 bytes) ---

void __fastcall FUN_00af0e80(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2c23e;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbfa48;
  local_8 = 0x26;
  local_14 = param_1;
  FUN_00a38630(local_1c,param_1 + 0x78,*(undefined4 *)param_1[0x79],param_1 + 0x78,
               (undefined4 *)param_1[0x79]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x79],uVar1);
}



// --- FUN_00af1500 @ 00af1500 (30 bytes) ---

undefined4 __thiscall FUN_00af1500(undefined4 param_1,byte param_2)

{
  FUN_00af0e80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00af1530 @ 00af1530 (3637 bytes) ---

undefined4 * __thiscall
FUN_00af1530(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
            undefined4 param_29,undefined4 param_30,undefined4 param_31,undefined4 param_32,
            undefined4 param_33,undefined4 param_34,undefined4 param_35,undefined4 param_36,
            undefined4 param_37,undefined4 param_38,undefined4 param_39,undefined4 param_40,
            undefined4 param_41,undefined4 param_42,undefined4 param_43,undefined4 param_44,
            undefined4 param_45,undefined4 param_46,undefined4 param_47,undefined4 param_48,
            undefined4 param_49,undefined4 param_50,undefined4 param_51,undefined4 param_52,
            undefined4 param_53,undefined4 param_54)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2c525;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbfa6c;
  iVar2 = FUN_007601f0(uVar1);
  param_1[6] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8._0_1_ = 1;
  iVar2 = FUN_007601f0();
  param_1[9] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[9] + 4) = param_1[9];
  *(undefined4 *)param_1[9] = param_1[9];
  *(undefined4 *)(param_1[9] + 8) = param_1[9];
  param_1[10] = 0;
  local_8._0_1_ = 2;
  iVar2 = FUN_007601f0();
  param_1[0xc] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xc] + 4) = param_1[0xc];
  *(undefined4 *)param_1[0xc] = param_1[0xc];
  *(undefined4 *)(param_1[0xc] + 8) = param_1[0xc];
  param_1[0xd] = 0;
  local_8._0_1_ = 3;
  iVar2 = FUN_007601f0();
  param_1[0xf] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xf] + 4) = param_1[0xf];
  *(undefined4 *)param_1[0xf] = param_1[0xf];
  *(undefined4 *)(param_1[0xf] + 8) = param_1[0xf];
  param_1[0x10] = 0;
  local_8._0_1_ = 4;
  iVar2 = FUN_007601f0();
  param_1[0x12] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x12] + 4) = param_1[0x12];
  *(undefined4 *)param_1[0x12] = param_1[0x12];
  *(undefined4 *)(param_1[0x12] + 8) = param_1[0x12];
  param_1[0x13] = 0;
  local_8._0_1_ = 5;
  iVar2 = FUN_007601f0();
  param_1[0x15] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x15] + 4) = param_1[0x15];
  *(undefined4 *)param_1[0x15] = param_1[0x15];
  *(undefined4 *)(param_1[0x15] + 8) = param_1[0x15];
  param_1[0x16] = 0;
  local_8._0_1_ = 6;
  iVar2 = FUN_007601f0();
  param_1[0x18] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x18] + 4) = param_1[0x18];
  *(undefined4 *)param_1[0x18] = param_1[0x18];
  *(undefined4 *)(param_1[0x18] + 8) = param_1[0x18];
  param_1[0x19] = 0;
  local_8._0_1_ = 7;
  iVar2 = FUN_007601f0();
  param_1[0x1b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x1b] + 4) = param_1[0x1b];
  *(undefined4 *)param_1[0x1b] = param_1[0x1b];
  *(undefined4 *)(param_1[0x1b] + 8) = param_1[0x1b];
  param_1[0x1c] = 0;
  local_8._0_1_ = 8;
  iVar2 = FUN_007601f0();
  param_1[0x1e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x1e] + 4) = param_1[0x1e];
  *(undefined4 *)param_1[0x1e] = param_1[0x1e];
  *(undefined4 *)(param_1[0x1e] + 8) = param_1[0x1e];
  param_1[0x1f] = 0;
  local_8._0_1_ = 9;
  iVar2 = FUN_007601f0();
  param_1[0x21] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x21] + 4) = param_1[0x21];
  *(undefined4 *)param_1[0x21] = param_1[0x21];
  *(undefined4 *)(param_1[0x21] + 8) = param_1[0x21];
  param_1[0x22] = 0;
  local_8._0_1_ = 10;
  iVar2 = FUN_007601f0();
  param_1[0x24] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x24] + 4) = param_1[0x24];
  *(undefined4 *)param_1[0x24] = param_1[0x24];
  *(undefined4 *)(param_1[0x24] + 8) = param_1[0x24];
  param_1[0x25] = 0;
  local_8._0_1_ = 0xb;
  iVar2 = FUN_007601f0();
  param_1[0x27] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x27] + 4) = param_1[0x27];
  *(undefined4 *)param_1[0x27] = param_1[0x27];
  *(undefined4 *)(param_1[0x27] + 8) = param_1[0x27];
  param_1[0x28] = 0;
  local_8._0_1_ = 0xc;
  iVar2 = FUN_007601f0();
  param_1[0x2a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x2a] + 4) = param_1[0x2a];
  *(undefined4 *)param_1[0x2a] = param_1[0x2a];
  *(undefined4 *)(param_1[0x2a] + 8) = param_1[0x2a];
  param_1[0x2b] = 0;
  local_8._0_1_ = 0xd;
  iVar2 = FUN_007601f0();
  param_1[0x2d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x2d] + 4) = param_1[0x2d];
  *(undefined4 *)param_1[0x2d] = param_1[0x2d];
  *(undefined4 *)(param_1[0x2d] + 8) = param_1[0x2d];
  param_1[0x2e] = 0;
  local_8._0_1_ = 0xe;
  iVar2 = FUN_007601f0();
  param_1[0x30] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x30] + 4) = param_1[0x30];
  *(undefined4 *)param_1[0x30] = param_1[0x30];
  *(undefined4 *)(param_1[0x30] + 8) = param_1[0x30];
  param_1[0x31] = 0;
  local_8._0_1_ = 0xf;
  iVar2 = FUN_007601f0();
  param_1[0x33] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x33] + 4) = param_1[0x33];
  *(undefined4 *)param_1[0x33] = param_1[0x33];
  *(undefined4 *)(param_1[0x33] + 8) = param_1[0x33];
  param_1[0x34] = 0;
  local_8._0_1_ = 0x10;
  iVar2 = FUN_007601f0();
  param_1[0x36] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x36] + 4) = param_1[0x36];
  *(undefined4 *)param_1[0x36] = param_1[0x36];
  *(undefined4 *)(param_1[0x36] + 8) = param_1[0x36];
  param_1[0x37] = 0;
  local_8._0_1_ = 0x11;
  iVar2 = FUN_007601f0();
  param_1[0x39] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x39] + 4) = param_1[0x39];
  *(undefined4 *)param_1[0x39] = param_1[0x39];
  *(undefined4 *)(param_1[0x39] + 8) = param_1[0x39];
  param_1[0x3a] = 0;
  local_8._0_1_ = 0x12;
  iVar2 = FUN_007601f0();
  param_1[0x3c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x3c] + 4) = param_1[0x3c];
  *(undefined4 *)param_1[0x3c] = param_1[0x3c];
  *(undefined4 *)(param_1[0x3c] + 8) = param_1[0x3c];
  param_1[0x3d] = 0;
  local_8._0_1_ = 0x13;
  iVar2 = FUN_007601f0();
  param_1[0x3f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x3f] + 4) = param_1[0x3f];
  *(undefined4 *)param_1[0x3f] = param_1[0x3f];
  *(undefined4 *)(param_1[0x3f] + 8) = param_1[0x3f];
  param_1[0x40] = 0;
  local_8._0_1_ = 0x14;
  iVar2 = FUN_007601f0();
  param_1[0x42] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x42] + 4) = param_1[0x42];
  *(undefined4 *)param_1[0x42] = param_1[0x42];
  *(undefined4 *)(param_1[0x42] + 8) = param_1[0x42];
  param_1[0x43] = 0;
  local_8._0_1_ = 0x15;
  iVar2 = FUN_007601f0();
  param_1[0x45] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x45] + 4) = param_1[0x45];
  *(undefined4 *)param_1[0x45] = param_1[0x45];
  *(undefined4 *)(param_1[0x45] + 8) = param_1[0x45];
  param_1[0x46] = 0;
  local_8._0_1_ = 0x16;
  iVar2 = FUN_007601f0();
  param_1[0x48] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x48] + 4) = param_1[0x48];
  *(undefined4 *)param_1[0x48] = param_1[0x48];
  *(undefined4 *)(param_1[0x48] + 8) = param_1[0x48];
  param_1[0x49] = 0;
  local_8._0_1_ = 0x17;
  iVar2 = FUN_007601f0();
  param_1[0x4b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x4b] + 4) = param_1[0x4b];
  *(undefined4 *)param_1[0x4b] = param_1[0x4b];
  *(undefined4 *)(param_1[0x4b] + 8) = param_1[0x4b];
  param_1[0x4c] = 0;
  local_8._0_1_ = 0x18;
  iVar2 = FUN_007601f0();
  param_1[0x4e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x4e] + 4) = param_1[0x4e];
  *(undefined4 *)param_1[0x4e] = param_1[0x4e];
  *(undefined4 *)(param_1[0x4e] + 8) = param_1[0x4e];
  param_1[0x4f] = 0;
  local_8._0_1_ = 0x19;
  iVar2 = FUN_007601f0();
  param_1[0x51] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x51] + 4) = param_1[0x51];
  *(undefined4 *)param_1[0x51] = param_1[0x51];
  *(undefined4 *)(param_1[0x51] + 8) = param_1[0x51];
  param_1[0x52] = 0;
  local_8._0_1_ = 0x1a;
  iVar2 = FUN_007601f0();
  param_1[0x54] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x54] + 4) = param_1[0x54];
  *(undefined4 *)param_1[0x54] = param_1[0x54];
  *(undefined4 *)(param_1[0x54] + 8) = param_1[0x54];
  param_1[0x55] = 0;
  local_8._0_1_ = 0x1b;
  iVar2 = FUN_007601f0();
  param_1[0x57] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x57] + 4) = param_1[0x57];
  *(undefined4 *)param_1[0x57] = param_1[0x57];
  *(undefined4 *)(param_1[0x57] + 8) = param_1[0x57];
  param_1[0x58] = 0;
  local_8._0_1_ = 0x1c;
  iVar2 = FUN_007601f0();
  param_1[0x5a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x5a] + 4) = param_1[0x5a];
  *(undefined4 *)param_1[0x5a] = param_1[0x5a];
  *(undefined4 *)(param_1[0x5a] + 8) = param_1[0x5a];
  param_1[0x5b] = 0;
  local_8._0_1_ = 0x1d;
  iVar2 = FUN_007601f0();
  param_1[0x5d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x5d] + 4) = param_1[0x5d];
  *(undefined4 *)param_1[0x5d] = param_1[0x5d];
  *(undefined4 *)(param_1[0x5d] + 8) = param_1[0x5d];
  param_1[0x5e] = 0;
  local_8._0_1_ = 0x1e;
  iVar2 = FUN_007601f0();
  param_1[0x60] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x60] + 4) = param_1[0x60];
  *(undefined4 *)param_1[0x60] = param_1[0x60];
  *(undefined4 *)(param_1[0x60] + 8) = param_1[0x60];
  param_1[0x61] = 0;
  local_8._0_1_ = 0x1f;
  iVar2 = FUN_007601f0();
  param_1[99] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[99] + 4) = param_1[99];
  *(undefined4 *)param_1[99] = param_1[99];
  *(undefined4 *)(param_1[99] + 8) = param_1[99];
  param_1[100] = 0;
  local_8._0_1_ = 0x20;
  iVar2 = FUN_007601f0();
  param_1[0x66] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x66] + 4) = param_1[0x66];
  *(undefined4 *)param_1[0x66] = param_1[0x66];
  *(undefined4 *)(param_1[0x66] + 8) = param_1[0x66];
  param_1[0x67] = 0;
  local_8._0_1_ = 0x21;
  iVar2 = FUN_007601f0();
  param_1[0x69] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x69] + 4) = param_1[0x69];
  *(undefined4 *)param_1[0x69] = param_1[0x69];
  *(undefined4 *)(param_1[0x69] + 8) = param_1[0x69];
  param_1[0x6a] = 0;
  local_8._0_1_ = 0x22;
  iVar2 = FUN_007601f0();
  param_1[0x6c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x6c] + 4) = param_1[0x6c];
  *(undefined4 *)param_1[0x6c] = param_1[0x6c];
  *(undefined4 *)(param_1[0x6c] + 8) = param_1[0x6c];
  param_1[0x6d] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  local_8._0_1_ = 0x25;
  iVar2 = FUN_007601f0();
  param_1[0x77] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x77] + 4) = param_1[0x77];
  *(undefined4 *)param_1[0x77] = param_1[0x77];
  *(undefined4 *)(param_1[0x77] + 8) = param_1[0x77];
  param_1[0x78] = 0;
  local_8._0_1_ = 0x26;
  iVar2 = FUN_007601f0();
  param_1[0x7a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x7a] + 4) = param_1[0x7a];
  *(undefined4 *)param_1[0x7a] = param_1[0x7a];
  *(undefined4 *)(param_1[0x7a] + 8) = param_1[0x7a];
  param_1[0x7b] = 0;
  local_8._0_1_ = 0x27;
  iVar2 = FUN_007601f0();
  param_1[0x7d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x7d] + 4) = param_1[0x7d];
  *(undefined4 *)param_1[0x7d] = param_1[0x7d];
  *(undefined4 *)(param_1[0x7d] + 8) = param_1[0x7d];
  param_1[0x7e] = 0;
  local_8._0_1_ = 0x28;
  iVar2 = FUN_007601f0();
  param_1[0x80] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x80] + 4) = param_1[0x80];
  *(undefined4 *)param_1[0x80] = param_1[0x80];
  *(undefined4 *)(param_1[0x80] + 8) = param_1[0x80];
  param_1[0x81] = 0;
  local_8._0_1_ = 0x29;
  iVar2 = FUN_007601f0();
  param_1[0x83] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x83] + 4) = param_1[0x83];
  *(undefined4 *)param_1[0x83] = param_1[0x83];
  *(undefined4 *)(param_1[0x83] + 8) = param_1[0x83];
  param_1[0x84] = 0;
  local_8._0_1_ = 0x2a;
  iVar2 = FUN_007601f0();
  param_1[0x86] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x86] + 4) = param_1[0x86];
  *(undefined4 *)param_1[0x86] = param_1[0x86];
  *(undefined4 *)(param_1[0x86] + 8) = param_1[0x86];
  param_1[0x87] = 0;
  local_8._0_1_ = 0x2b;
  iVar2 = FUN_007601f0();
  param_1[0x89] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x89] + 4) = param_1[0x89];
  *(undefined4 *)param_1[0x89] = param_1[0x89];
  *(undefined4 *)(param_1[0x89] + 8) = param_1[0x89];
  param_1[0x8a] = 0;
  local_8._0_1_ = 0x2c;
  iVar2 = FUN_007601f0();
  param_1[0x8c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x8c] + 4) = param_1[0x8c];
  *(undefined4 *)param_1[0x8c] = param_1[0x8c];
  *(undefined4 *)(param_1[0x8c] + 8) = param_1[0x8c];
  param_1[0x8d] = 0;
  local_8._0_1_ = 0x2d;
  iVar2 = FUN_007601f0();
  param_1[0x8f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x8f] + 4) = param_1[0x8f];
  *(undefined4 *)param_1[0x8f] = param_1[0x8f];
  *(undefined4 *)(param_1[0x8f] + 8) = param_1[0x8f];
  param_1[0x90] = 0;
  local_8._0_1_ = 0x2e;
  iVar2 = FUN_007601f0();
  param_1[0x92] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x92] + 4) = param_1[0x92];
  *(undefined4 *)param_1[0x92] = param_1[0x92];
  *(undefined4 *)(param_1[0x92] + 8) = param_1[0x92];
  param_1[0x93] = 0;
  local_8._0_1_ = 0x2f;
  iVar2 = FUN_007601f0();
  param_1[0x95] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x95] + 4) = param_1[0x95];
  *(undefined4 *)param_1[0x95] = param_1[0x95];
  *(undefined4 *)(param_1[0x95] + 8) = param_1[0x95];
  param_1[0x96] = 0;
  local_8._0_1_ = 0x30;
  iVar2 = FUN_007601f0();
  param_1[0x98] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x98] + 4) = param_1[0x98];
  *(undefined4 *)param_1[0x98] = param_1[0x98];
  *(undefined4 *)(param_1[0x98] + 8) = param_1[0x98];
  param_1[0x99] = 0;
  local_8._0_1_ = 0x31;
  iVar2 = FUN_007601f0();
  param_1[0x9b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x9b] + 4) = param_1[0x9b];
  *(undefined4 *)param_1[0x9b] = param_1[0x9b];
  *(undefined4 *)(param_1[0x9b] + 8) = param_1[0x9b];
  param_1[0x9c] = 0;
  local_8._0_1_ = 0x32;
  iVar2 = FUN_007601f0();
  param_1[0x9e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x9e] + 4) = param_1[0x9e];
  *(undefined4 *)param_1[0x9e] = param_1[0x9e];
  *(undefined4 *)(param_1[0x9e] + 8) = param_1[0x9e];
  param_1[0x9f] = 0;
  local_8._0_1_ = 0x33;
  iVar2 = FUN_007601f0();
  param_1[0xa1] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xa1] + 4) = param_1[0xa1];
  *(undefined4 *)param_1[0xa1] = param_1[0xa1];
  *(undefined4 *)(param_1[0xa1] + 8) = param_1[0xa1];
  param_1[0xa2] = 0;
  local_8 = CONCAT31(local_8._1_3_,0x34);
  *(undefined2 *)(param_1 + 4) = param_2;
  FUN_00a3a560(param_3);
  FUN_00a3a5a0(param_4);
  FUN_00a3a5a0(param_5);
  FUN_00a3b450(param_6);
  FUN_00a3a5e0(param_7);
  FUN_00a3a5a0(param_8);
  FUN_00a3a5a0(param_9);
  FUN_00a3a5a0(param_10);
  FUN_00a3a5a0(param_11);
  FUN_00a3a5a0(param_12);
  FUN_00a3a5a0(param_13);
  FUN_00a3a5a0(param_14);
  FUN_00a3a660(param_15);
  FUN_00a3a560(param_16);
  FUN_00a3a5a0(param_17);
  FUN_00a3a660(param_18);
  FUN_00a3a560(param_34);
  FUN_00a3a560(param_35);
  FUN_00a3a560(param_36);
  FUN_00a3a560(param_37);
  FUN_00a3a560(param_38);
  FUN_00a3a560(param_39);
  FUN_005fcbb0(param_19);
  FUN_005fcbb0(param_20);
  FUN_00a3a560(param_21);
  FUN_00a3a5a0(param_22);
  FUN_00a3b450(param_23);
  FUN_00a3a5e0(param_24);
  FUN_00a3a5a0(param_25);
  FUN_00a3a5a0(param_26);
  FUN_00a3a5a0(param_27);
  FUN_00a3a5a0(param_28);
  FUN_00a3a5a0(param_29);
  FUN_00a3a5a0(param_30);
  FUN_00a3a5a0(param_31);
  FUN_00a3a660(param_32);
  FUN_00a3a660(param_33);
  FUN_00a3a620(param_40);
  FUN_00a3a560(param_41);
  FUN_00a3a620(param_42);
  FUN_00a3a560(param_43);
  FUN_00a3a560(param_44);
  FUN_00a3a660(param_45);
  FUN_00a3a560(param_46);
  FUN_00a3a560(param_47);
  FUN_00a3a560(param_48);
  FUN_00a3a5a0(param_49);
  FUN_00a3a560(param_50);
  FUN_00a3a560(param_51);
  FUN_00a3a560(param_52);
  FUN_00a3a560(param_53);
  FUN_00a3a560(param_54);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00af2370 @ 00af2370 (96 bytes) ---

void __fastcall FUN_00af2370(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2c7f7;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbfa6c;
  local_8 = 0x33;
  local_14 = param_1;
  FUN_00a38630(local_1c,param_1 + 0xa0,*(undefined4 *)param_1[0xa1],param_1 + 0xa0,
               (undefined4 *)param_1[0xa1]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0xa1],uVar1);
}



// --- FUN_00af2ab0 @ 00af2ab0 (30 bytes) ---

undefined4 __thiscall FUN_00af2ab0(undefined4 param_1,byte param_2)

{
  FUN_00af2370();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00af2ae0 @ 00af2ae0 (2687 bytes) ---

undefined4 * __thiscall
FUN_00af2ae0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
            undefined4 param_29,undefined4 param_30,undefined4 param_31,undefined4 param_32,
            undefined4 param_33,undefined4 param_34,undefined4 param_35,undefined4 param_36,
            undefined4 param_37,undefined4 param_38)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2ca2c;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 4;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbfa90;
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
  FUN_00a3a620(param_24);
  FUN_00a3a560(param_25);
  FUN_00a3a620(param_26);
  FUN_00a3a560(param_27);
  FUN_00a3a560(param_28);
  FUN_00a3a660(param_29);
  FUN_00a3a560(param_30);
  FUN_00a3a560(param_31);
  FUN_00a3a560(param_32);
  FUN_00a3a5a0(param_33);
  FUN_00a3a560(param_34);
  FUN_00a3a560(param_35);
  FUN_00a3a560(param_36);
  FUN_00a3a560(param_37);
  FUN_00a3a560(param_38);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00af3560 @ 00af3560 (96 bytes) ---

void __fastcall FUN_00af3560(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2cc4e;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbfa90;
  local_8 = 0x26;
  local_14 = param_1;
  FUN_00a38630(local_1c,param_1 + 0x78,*(undefined4 *)param_1[0x79],param_1 + 0x78,
               (undefined4 *)param_1[0x79]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x79],uVar1);
}



// --- FUN_00af3bd0 @ 00af3bd0 (30 bytes) ---

undefined4 __thiscall FUN_00af3bd0(undefined4 param_1,byte param_2)

{
  FUN_00af3560();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00af3c00 @ 00af3c00 (2720 bytes) ---

undefined4 * __thiscall
FUN_00af3c00(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
            undefined4 param_29,undefined4 param_30,undefined4 param_31,undefined4 param_32,
            undefined4 param_33,undefined4 param_34,undefined4 param_35,undefined4 param_36,
            undefined4 param_37,undefined4 param_38,undefined4 param_39)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2ce63;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 5;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbfab4;
  local_14 = param_1;
  iVar3 = FUN_007601f0(uVar2);
  param_1[6] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8._0_1_ = 1;
  iVar3 = FUN_007601f0();
  param_1[9] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[9] + 4) = param_1[9];
  *(undefined4 *)param_1[9] = param_1[9];
  *(undefined4 *)(param_1[9] + 8) = param_1[9];
  param_1[10] = 0;
  local_8._0_1_ = 2;
  iVar3 = FUN_007601f0();
  param_1[0xc] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0xc] + 4) = param_1[0xc];
  *(undefined4 *)param_1[0xc] = param_1[0xc];
  *(undefined4 *)(param_1[0xc] + 8) = param_1[0xc];
  param_1[0xd] = 0;
  local_8._0_1_ = 3;
  iVar3 = FUN_007601f0();
  param_1[0xf] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0xf] + 4) = param_1[0xf];
  *(undefined4 *)param_1[0xf] = param_1[0xf];
  *(undefined4 *)(param_1[0xf] + 8) = param_1[0xf];
  param_1[0x10] = 0;
  local_8._0_1_ = 4;
  iVar3 = FUN_007601f0();
  param_1[0x12] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x12] + 4) = param_1[0x12];
  *(undefined4 *)param_1[0x12] = param_1[0x12];
  *(undefined4 *)(param_1[0x12] + 8) = param_1[0x12];
  param_1[0x13] = 0;
  local_8._0_1_ = 5;
  iVar3 = FUN_007601f0();
  param_1[0x15] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x15] + 4) = param_1[0x15];
  *(undefined4 *)param_1[0x15] = param_1[0x15];
  *(undefined4 *)(param_1[0x15] + 8) = param_1[0x15];
  param_1[0x16] = 0;
  local_8._0_1_ = 6;
  iVar3 = FUN_007601f0();
  param_1[0x18] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x18] + 4) = param_1[0x18];
  *(undefined4 *)param_1[0x18] = param_1[0x18];
  *(undefined4 *)(param_1[0x18] + 8) = param_1[0x18];
  param_1[0x19] = 0;
  local_8._0_1_ = 7;
  iVar3 = FUN_007601f0();
  param_1[0x1b] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x1b] + 4) = param_1[0x1b];
  *(undefined4 *)param_1[0x1b] = param_1[0x1b];
  *(undefined4 *)(param_1[0x1b] + 8) = param_1[0x1b];
  param_1[0x1c] = 0;
  local_8._0_1_ = 8;
  iVar3 = FUN_007601f0();
  param_1[0x1e] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x1e] + 4) = param_1[0x1e];
  *(undefined4 *)param_1[0x1e] = param_1[0x1e];
  *(undefined4 *)(param_1[0x1e] + 8) = param_1[0x1e];
  param_1[0x1f] = 0;
  local_8._0_1_ = 9;
  iVar3 = FUN_007601f0();
  param_1[0x21] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x21] + 4) = param_1[0x21];
  *(undefined4 *)param_1[0x21] = param_1[0x21];
  *(undefined4 *)(param_1[0x21] + 8) = param_1[0x21];
  param_1[0x22] = 0;
  local_8._0_1_ = 10;
  iVar3 = FUN_007601f0();
  param_1[0x24] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x24] + 4) = param_1[0x24];
  *(undefined4 *)param_1[0x24] = param_1[0x24];
  *(undefined4 *)(param_1[0x24] + 8) = param_1[0x24];
  param_1[0x25] = 0;
  local_8._0_1_ = 0xb;
  iVar3 = FUN_007601f0();
  param_1[0x27] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x27] + 4) = param_1[0x27];
  *(undefined4 *)param_1[0x27] = param_1[0x27];
  *(undefined4 *)(param_1[0x27] + 8) = param_1[0x27];
  param_1[0x28] = 0;
  local_8._0_1_ = 0xc;
  iVar3 = FUN_007601f0();
  param_1[0x2a] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x2a] + 4) = param_1[0x2a];
  *(undefined4 *)param_1[0x2a] = param_1[0x2a];
  *(undefined4 *)(param_1[0x2a] + 8) = param_1[0x2a];
  param_1[0x2b] = 0;
  local_8._0_1_ = 0xd;
  iVar3 = FUN_007601f0();
  param_1[0x2d] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x2d] + 4) = param_1[0x2d];
  *(undefined4 *)param_1[0x2d] = param_1[0x2d];
  *(undefined4 *)(param_1[0x2d] + 8) = param_1[0x2d];
  param_1[0x2e] = 0;
  local_8._0_1_ = 0xe;
  iVar3 = FUN_007601f0();
  param_1[0x30] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x30] + 4) = param_1[0x30];
  *(undefined4 *)param_1[0x30] = param_1[0x30];
  *(undefined4 *)(param_1[0x30] + 8) = param_1[0x30];
  param_1[0x31] = 0;
  local_8._0_1_ = 0xf;
  iVar3 = FUN_007601f0();
  param_1[0x33] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x33] + 4) = param_1[0x33];
  *(undefined4 *)param_1[0x33] = param_1[0x33];
  *(undefined4 *)(param_1[0x33] + 8) = param_1[0x33];
  param_1[0x34] = 0;
  local_8._0_1_ = 0x10;
  iVar3 = FUN_007601f0();
  param_1[0x36] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x36] + 4) = param_1[0x36];
  *(undefined4 *)param_1[0x36] = param_1[0x36];
  *(undefined4 *)(param_1[0x36] + 8) = param_1[0x36];
  param_1[0x37] = 0;
  local_8._0_1_ = 0x11;
  iVar3 = FUN_007601f0();
  param_1[0x39] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x39] + 4) = param_1[0x39];
  *(undefined4 *)param_1[0x39] = param_1[0x39];
  *(undefined4 *)(param_1[0x39] + 8) = param_1[0x39];
  param_1[0x3a] = 0;
  local_8._0_1_ = 0x12;
  iVar3 = FUN_007601f0();
  param_1[0x3c] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x3c] + 4) = param_1[0x3c];
  *(undefined4 *)param_1[0x3c] = param_1[0x3c];
  *(undefined4 *)(param_1[0x3c] + 8) = param_1[0x3c];
  param_1[0x3d] = 0;
  local_8._0_1_ = 0x13;
  iVar3 = FUN_007601f0();
  param_1[0x3f] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x3f] + 4) = param_1[0x3f];
  *(undefined4 *)param_1[0x3f] = param_1[0x3f];
  *(undefined4 *)(param_1[0x3f] + 8) = param_1[0x3f];
  param_1[0x40] = 0;
  local_8._0_1_ = 0x14;
  iVar3 = FUN_007601f0();
  param_1[0x42] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x42] + 4) = param_1[0x42];
  *(undefined4 *)param_1[0x42] = param_1[0x42];
  *(undefined4 *)(param_1[0x42] + 8) = param_1[0x42];
  param_1[0x43] = 0;
  local_8._0_1_ = 0x15;
  iVar3 = FUN_007601f0();
  param_1[0x45] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x45] + 4) = param_1[0x45];
  *(undefined4 *)param_1[0x45] = param_1[0x45];
  *(undefined4 *)(param_1[0x45] + 8) = param_1[0x45];
  param_1[0x46] = 0;
  local_8._0_1_ = 0x16;
  iVar3 = FUN_007601f0();
  param_1[0x48] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x48] + 4) = param_1[0x48];
  *(undefined4 *)param_1[0x48] = param_1[0x48];
  *(undefined4 *)(param_1[0x48] + 8) = param_1[0x48];
  param_1[0x49] = 0;
  local_8._0_1_ = 0x17;
  iVar3 = FUN_007601f0();
  param_1[0x4b] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x4b] + 4) = param_1[0x4b];
  *(undefined4 *)param_1[0x4b] = param_1[0x4b];
  *(undefined4 *)(param_1[0x4b] + 8) = param_1[0x4b];
  param_1[0x4c] = 0;
  local_8._0_1_ = 0x18;
  iVar3 = FUN_007601f0();
  param_1[0x4e] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x4e] + 4) = param_1[0x4e];
  *(undefined4 *)param_1[0x4e] = param_1[0x4e];
  *(undefined4 *)(param_1[0x4e] + 8) = param_1[0x4e];
  param_1[0x4f] = 0;
  local_8._0_1_ = 0x19;
  iVar3 = FUN_007601f0();
  param_1[0x51] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x51] + 4) = param_1[0x51];
  *(undefined4 *)param_1[0x51] = param_1[0x51];
  *(undefined4 *)(param_1[0x51] + 8) = param_1[0x51];
  param_1[0x52] = 0;
  local_8._0_1_ = 0x1a;
  iVar3 = FUN_007601f0();
  param_1[0x54] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x54] + 4) = param_1[0x54];
  *(undefined4 *)param_1[0x54] = param_1[0x54];
  *(undefined4 *)(param_1[0x54] + 8) = param_1[0x54];
  param_1[0x55] = 0;
  local_8._0_1_ = 0x1b;
  iVar3 = FUN_007601f0();
  param_1[0x57] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x57] + 4) = param_1[0x57];
  *(undefined4 *)param_1[0x57] = param_1[0x57];
  *(undefined4 *)(param_1[0x57] + 8) = param_1[0x57];
  param_1[0x58] = 0;
  local_8._0_1_ = 0x1c;
  iVar3 = FUN_007601f0();
  param_1[0x5a] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x5a] + 4) = param_1[0x5a];
  *(undefined4 *)param_1[0x5a] = param_1[0x5a];
  *(undefined4 *)(param_1[0x5a] + 8) = param_1[0x5a];
  param_1[0x5b] = 0;
  local_8._0_1_ = 0x1d;
  iVar3 = FUN_007601f0();
  param_1[0x5d] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x5d] + 4) = param_1[0x5d];
  *(undefined4 *)param_1[0x5d] = param_1[0x5d];
  *(undefined4 *)(param_1[0x5d] + 8) = param_1[0x5d];
  param_1[0x5e] = 0;
  local_8._0_1_ = 0x1e;
  iVar3 = FUN_007601f0();
  param_1[0x60] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x60] + 4) = param_1[0x60];
  *(undefined4 *)param_1[0x60] = param_1[0x60];
  *(undefined4 *)(param_1[0x60] + 8) = param_1[0x60];
  param_1[0x61] = 0;
  local_8._0_1_ = 0x1f;
  iVar3 = FUN_007601f0();
  param_1[99] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[99] + 4) = param_1[99];
  *(undefined4 *)param_1[99] = param_1[99];
  *(undefined4 *)(param_1[99] + 8) = param_1[99];
  param_1[100] = 0;
  local_8._0_1_ = 0x20;
  iVar3 = FUN_007601f0();
  param_1[0x66] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x66] + 4) = param_1[0x66];
  *(undefined4 *)param_1[0x66] = param_1[0x66];
  *(undefined4 *)(param_1[0x66] + 8) = param_1[0x66];
  param_1[0x67] = 0;
  local_8._0_1_ = 0x21;
  iVar3 = FUN_007601f0();
  param_1[0x69] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x69] + 4) = param_1[0x69];
  *(undefined4 *)param_1[0x69] = param_1[0x69];
  *(undefined4 *)(param_1[0x69] + 8) = param_1[0x69];
  param_1[0x6a] = 0;
  local_8._0_1_ = 0x22;
  iVar3 = FUN_007601f0();
  param_1[0x6c] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x6c] + 4) = param_1[0x6c];
  *(undefined4 *)param_1[0x6c] = param_1[0x6c];
  *(undefined4 *)(param_1[0x6c] + 8) = param_1[0x6c];
  param_1[0x6d] = 0;
  local_8._0_1_ = 0x23;
  iVar3 = FUN_007601f0();
  param_1[0x6f] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x6f] + 4) = param_1[0x6f];
  *(undefined4 *)param_1[0x6f] = param_1[0x6f];
  *(undefined4 *)(param_1[0x6f] + 8) = param_1[0x6f];
  param_1[0x70] = 0;
  local_8._0_1_ = 0x24;
  iVar3 = FUN_007601f0();
  param_1[0x72] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x72] + 4) = param_1[0x72];
  *(undefined4 *)param_1[0x72] = param_1[0x72];
  *(undefined4 *)(param_1[0x72] + 8) = param_1[0x72];
  param_1[0x73] = 0;
  local_8 = CONCAT31(local_8._1_3_,0x25);
  *(undefined2 *)(param_1 + 4) = param_2;
  if (puVar1 != param_3) {
    FUN_00a38630(local_1c,puVar1,*(undefined4 *)param_1[6],puVar1,(undefined4 *)param_1[6]);
    FUN_00a39640(param_3);
  }
  puVar1 = param_1 + 8;
  if (puVar1 != param_4) {
    FUN_0062cbd0(local_1c,puVar1,*(undefined4 *)param_1[9],puVar1,(undefined4 *)param_1[9]);
    FUN_00a396d0(param_4);
  }
  puVar1 = param_1 + 0xb;
  if (puVar1 != param_5) {
    FUN_0062cbd0(local_1c,puVar1,*(undefined4 *)param_1[0xc],puVar1,(undefined4 *)param_1[0xc]);
    FUN_00a396d0(param_5);
  }
  puVar1 = param_1 + 0xe;
  if (puVar1 != param_6) {
    FUN_00a3b1a0(local_1c,puVar1,*(undefined4 *)param_1[0xf],puVar1,(undefined4 *)param_1[0xf]);
    FUN_00a3b270(param_6);
  }
  puVar1 = param_1 + 0x11;
  if (puVar1 != param_7) {
    FUN_00a38630(local_1c,puVar1,*(undefined4 *)param_1[0x12],puVar1,(undefined4 *)param_1[0x12]);
    FUN_00a39760(param_7);
  }
  FUN_00a3a5a0(param_8);
  FUN_00a3a5a0(param_9);
  FUN_00a3a5a0(param_10);
  FUN_00a3a5a0(param_11);
  FUN_00a3a5a0(param_12);
  FUN_00a3a5a0(param_13);
  FUN_00a3a5a0(param_14);
  FUN_00a3a660(param_15);
  FUN_00a3a560(param_16);
  FUN_00a3a5a0(param_17);
  FUN_00a3a660(param_18);
  FUN_00a3a560(param_19);
  FUN_00a3a560(param_20);
  FUN_00a3a560(param_21);
  FUN_00a3a560(param_22);
  FUN_00a3a560(param_23);
  FUN_00a3a560(param_24);
  FUN_00a3a620(param_25);
  FUN_00a3a560(param_26);
  FUN_00a3a620(param_27);
  FUN_00a3a560(param_28);
  FUN_00a3a560(param_29);
  FUN_00a3a660(param_30);
  FUN_00a3a560(param_31);
  FUN_00a3a560(param_32);
  FUN_00a3a560(param_33);
  FUN_00a3a5a0(param_34);
  FUN_00a3a560(param_35);
  FUN_00a3a560(param_36);
  FUN_00a3a560(param_37);
  FUN_00a3a560(param_38);
  FUN_00a3a560(param_39);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00af46a0 @ 00af46a0 (96 bytes) ---

void __fastcall FUN_00af46a0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2d065;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbfab4;
  local_8 = 0x24;
  local_14 = param_1;
  FUN_00a38630(local_1c,param_1 + 0x71,*(undefined4 *)param_1[0x72],param_1 + 0x71,
               (undefined4 *)param_1[0x72]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x72],uVar1);
}



// --- FUN_00af4cf0 @ 00af4cf0 (30 bytes) ---

undefined4 __thiscall FUN_00af4cf0(undefined4 param_1,byte param_2)

{
  FUN_00af46a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00af4d20 @ 00af4d20 (2745 bytes) ---

undefined4 * __thiscall
FUN_00af4d20(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
            undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
            undefined4 param_29,undefined4 param_30,undefined4 param_31,undefined4 param_32,
            undefined4 param_33,undefined4 param_34,undefined4 param_35,undefined4 param_36,
            undefined4 param_37,undefined4 param_38,undefined4 param_39,undefined4 param_40,
            undefined4 param_41)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2d273;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 6;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbfad8;
  local_14 = param_1;
  iVar3 = FUN_007601f0(uVar2);
  param_1[7] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[7] + 4) = param_1[7];
  *(undefined4 *)param_1[7] = param_1[7];
  *(undefined4 *)(param_1[7] + 8) = param_1[7];
  param_1[8] = 0;
  local_8._0_1_ = 1;
  iVar3 = FUN_007601f0();
  param_1[10] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[10] + 4) = param_1[10];
  *(undefined4 *)param_1[10] = param_1[10];
  *(undefined4 *)(param_1[10] + 8) = param_1[10];
  param_1[0xb] = 0;
  local_8._0_1_ = 2;
  iVar3 = FUN_007601f0();
  param_1[0xd] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0xd] + 4) = param_1[0xd];
  *(undefined4 *)param_1[0xd] = param_1[0xd];
  *(undefined4 *)(param_1[0xd] + 8) = param_1[0xd];
  param_1[0xe] = 0;
  local_8._0_1_ = 3;
  iVar3 = FUN_007601f0();
  param_1[0x10] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x10] + 4) = param_1[0x10];
  *(undefined4 *)param_1[0x10] = param_1[0x10];
  *(undefined4 *)(param_1[0x10] + 8) = param_1[0x10];
  param_1[0x11] = 0;
  local_8._0_1_ = 4;
  iVar3 = FUN_007601f0();
  param_1[0x13] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x13] + 4) = param_1[0x13];
  *(undefined4 *)param_1[0x13] = param_1[0x13];
  *(undefined4 *)(param_1[0x13] + 8) = param_1[0x13];
  param_1[0x14] = 0;
  local_8._0_1_ = 5;
  iVar3 = FUN_007601f0();
  param_1[0x16] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x16] + 4) = param_1[0x16];
  *(undefined4 *)param_1[0x16] = param_1[0x16];
  *(undefined4 *)(param_1[0x16] + 8) = param_1[0x16];
  param_1[0x17] = 0;
  local_8._0_1_ = 6;
  iVar3 = FUN_007601f0();
  param_1[0x19] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x19] + 4) = param_1[0x19];
  *(undefined4 *)param_1[0x19] = param_1[0x19];
  *(undefined4 *)(param_1[0x19] + 8) = param_1[0x19];
  param_1[0x1a] = 0;
  local_8._0_1_ = 7;
  iVar3 = FUN_007601f0();
  param_1[0x1c] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x1c] + 4) = param_1[0x1c];
  *(undefined4 *)param_1[0x1c] = param_1[0x1c];
  *(undefined4 *)(param_1[0x1c] + 8) = param_1[0x1c];
  param_1[0x1d] = 0;
  local_8._0_1_ = 8;
  iVar3 = FUN_007601f0();
  param_1[0x1f] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x1f] + 4) = param_1[0x1f];
  *(undefined4 *)param_1[0x1f] = param_1[0x1f];
  *(undefined4 *)(param_1[0x1f] + 8) = param_1[0x1f];
  param_1[0x20] = 0;
  local_8._0_1_ = 9;
  iVar3 = FUN_007601f0();
  param_1[0x22] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x22] + 4) = param_1[0x22];
  *(undefined4 *)param_1[0x22] = param_1[0x22];
  *(undefined4 *)(param_1[0x22] + 8) = param_1[0x22];
  param_1[0x23] = 0;
  local_8._0_1_ = 10;
  iVar3 = FUN_007601f0();
  param_1[0x25] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x25] + 4) = param_1[0x25];
  *(undefined4 *)param_1[0x25] = param_1[0x25];
  *(undefined4 *)(param_1[0x25] + 8) = param_1[0x25];
  param_1[0x26] = 0;
  local_8._0_1_ = 0xb;
  iVar3 = FUN_007601f0();
  param_1[0x28] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x28] + 4) = param_1[0x28];
  *(undefined4 *)param_1[0x28] = param_1[0x28];
  *(undefined4 *)(param_1[0x28] + 8) = param_1[0x28];
  param_1[0x29] = 0;
  local_8._0_1_ = 0xc;
  iVar3 = FUN_007601f0();
  param_1[0x2b] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x2b] + 4) = param_1[0x2b];
  *(undefined4 *)param_1[0x2b] = param_1[0x2b];
  *(undefined4 *)(param_1[0x2b] + 8) = param_1[0x2b];
  param_1[0x2c] = 0;
  local_8._0_1_ = 0xd;
  iVar3 = FUN_007601f0();
  param_1[0x2e] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x2e] + 4) = param_1[0x2e];
  *(undefined4 *)param_1[0x2e] = param_1[0x2e];
  *(undefined4 *)(param_1[0x2e] + 8) = param_1[0x2e];
  param_1[0x2f] = 0;
  local_8._0_1_ = 0xe;
  iVar3 = FUN_007601f0();
  param_1[0x31] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x31] + 4) = param_1[0x31];
  *(undefined4 *)param_1[0x31] = param_1[0x31];
  *(undefined4 *)(param_1[0x31] + 8) = param_1[0x31];
  param_1[0x32] = 0;
  local_8._0_1_ = 0xf;
  iVar3 = FUN_007601f0();
  param_1[0x34] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x34] + 4) = param_1[0x34];
  *(undefined4 *)param_1[0x34] = param_1[0x34];
  *(undefined4 *)(param_1[0x34] + 8) = param_1[0x34];
  param_1[0x35] = 0;
  local_8._0_1_ = 0x10;
  iVar3 = FUN_007601f0();
  param_1[0x37] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x37] + 4) = param_1[0x37];
  *(undefined4 *)param_1[0x37] = param_1[0x37];
  *(undefined4 *)(param_1[0x37] + 8) = param_1[0x37];
  param_1[0x38] = 0;
  local_8._0_1_ = 0x11;
  iVar3 = FUN_007601f0();
  param_1[0x3a] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x3a] + 4) = param_1[0x3a];
  *(undefined4 *)param_1[0x3a] = param_1[0x3a];
  *(undefined4 *)(param_1[0x3a] + 8) = param_1[0x3a];
  param_1[0x3b] = 0;
  local_8._0_1_ = 0x12;
  iVar3 = FUN_007601f0();
  param_1[0x3d] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x3d] + 4) = param_1[0x3d];
  *(undefined4 *)param_1[0x3d] = param_1[0x3d];
  *(undefined4 *)(param_1[0x3d] + 8) = param_1[0x3d];
  param_1[0x3e] = 0;
  local_8._0_1_ = 0x13;
  iVar3 = FUN_007601f0();
  param_1[0x40] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x40] + 4) = param_1[0x40];
  *(undefined4 *)param_1[0x40] = param_1[0x40];
  *(undefined4 *)(param_1[0x40] + 8) = param_1[0x40];
  param_1[0x41] = 0;
  local_8._0_1_ = 0x14;
  iVar3 = FUN_007601f0();
  param_1[0x43] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x43] + 4) = param_1[0x43];
  *(undefined4 *)param_1[0x43] = param_1[0x43];
  *(undefined4 *)(param_1[0x43] + 8) = param_1[0x43];
  param_1[0x44] = 0;
  local_8._0_1_ = 0x15;
  iVar3 = FUN_007601f0();
  param_1[0x46] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x46] + 4) = param_1[0x46];
  *(undefined4 *)param_1[0x46] = param_1[0x46];
  *(undefined4 *)(param_1[0x46] + 8) = param_1[0x46];
  param_1[0x47] = 0;
  local_8._0_1_ = 0x16;
  iVar3 = FUN_007601f0();
  param_1[0x49] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x49] + 4) = param_1[0x49];
  *(undefined4 *)param_1[0x49] = param_1[0x49];
  *(undefined4 *)(param_1[0x49] + 8) = param_1[0x49];
  param_1[0x4a] = 0;
  local_8._0_1_ = 0x17;
  iVar3 = FUN_007601f0();
  param_1[0x4c] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(param_1[0x4c] + 4) = param_1[0x4c];
  *(undefined4 *)param_1[0x4c] = param_1[0x4c];
  *(undefined4 *)(param_1[0x4c] + 8) = param_1[0x4c];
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
  local_8 = CONCAT31(local_8._1_3_,0x25);
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 5) = param_4;
  if (puVar1 != param_5) {
    FUN_00a38630(local_1c,puVar1,*(undefined4 *)param_1[7],puVar1,(undefined4 *)param_1[7]);
    FUN_00a39640(param_5);
  }
  puVar1 = param_1 + 9;
  if (puVar1 != param_6) {
    FUN_0062cbd0(local_1c,puVar1,*(undefined4 *)param_1[10],puVar1,(undefined4 *)param_1[10]);
    FUN_00a396d0(param_6);
  }
  puVar1 = param_1 + 0xc;
  if (puVar1 != param_7) {
    FUN_0062cbd0(local_1c,puVar1,*(undefined4 *)param_1[0xd],puVar1,(undefined4 *)param_1[0xd]);
    FUN_00a396d0(param_7);
  }
  puVar1 = param_1 + 0xf;
  if (puVar1 != param_8) {
    FUN_00a3b1a0(local_1c,puVar1,*(undefined4 *)param_1[0x10],puVar1,(undefined4 *)param_1[0x10]);
    FUN_00a3b270(param_8);
  }
  puVar1 = param_1 + 0x12;
  if (puVar1 != param_9) {
    FUN_00a38630(local_1c,puVar1,*(undefined4 *)param_1[0x13],puVar1,(undefined4 *)param_1[0x13]);
    FUN_00a39760(param_9);
  }
  FUN_00a3a5a0(param_10);
  FUN_00a3a5a0(param_11);
  FUN_00a3a5a0(param_12);
  FUN_00a3a5a0(param_13);
  FUN_00a3a5a0(param_14);
  FUN_00a3a5a0(param_15);
  FUN_00a3a5a0(param_16);
  FUN_00a3a660(param_17);
  FUN_00a3a560(param_18);
  FUN_00a3a5a0(param_19);
  FUN_00a3a660(param_20);
  FUN_00a3a560(param_21);
  FUN_00a3a560(param_22);
  FUN_00a3a560(param_23);
  FUN_00a3a560(param_24);
  FUN_00a3a560(param_25);
  FUN_00a3a560(param_26);
  FUN_00a3a620(param_27);
  FUN_00a3a560(param_28);
  FUN_00a3a620(param_29);
  FUN_00a3a560(param_30);
  FUN_00a3a560(param_31);
  FUN_00a3a660(param_32);
  FUN_00a3a560(param_33);
  FUN_00a3a560(param_34);
  FUN_00a3a560(param_35);
  FUN_00a3a5a0(param_36);
  FUN_00a3a560(param_37);
  FUN_00a3a560(param_38);
  FUN_00a3a560(param_39);
  FUN_00a3a560(param_40);
  FUN_00a3a560(param_41);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00af57e0 @ 00af57e0 (96 bytes) ---

void __fastcall FUN_00af57e0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2d475;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbfad8;
  local_8 = 0x24;
  local_14 = param_1;
  FUN_00a38630(local_1c,param_1 + 0x72,*(undefined4 *)param_1[0x73],param_1 + 0x72,
               (undefined4 *)param_1[0x73]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x73],uVar1);
}



// --- FUN_00af5e30 @ 00af5e30 (30 bytes) ---

undefined4 __thiscall FUN_00af5e30(undefined4 param_1,byte param_2)

{
  FUN_00af57e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00af5e60 @ 00af5e60 (157 bytes) ---

undefined4 * __thiscall FUN_00af5e60(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2d490;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x1d) == '\0') {
    puVar1 = (undefined4 *)
             FUN_00aced00(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 7));
    if (*(char *)((int)local_18 + 0x1d) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00af5e60(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00af5e60(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@00af5efd @ 00af5efd (22 bytes) ---

void Catch_All_00af5efd(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00ac0280(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00af5f20 @ 00af5f20 (864 bytes) ---

undefined4 * __thiscall
FUN_00af5f20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2d60f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbfafc;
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
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  local_8 = 0x1a;
  FUN_005fcbb0(param_2);
  FUN_006706d0(param_3);
  FUN_005fe5e0(param_4);
  FUN_006706d0(param_5);
  FUN_006706d0(param_6);
  FUN_005fcbb0(param_7);
  FUN_006706d0(param_8);
  FUN_006706d0(param_9);
  FUN_006706d0(param_10);
  FUN_006706d0(param_11);
  FUN_006706d0(param_12);
  FUN_006706d0(param_13);
  FUN_005fcbb0(param_15);
  FUN_005fcbb0(param_16);
  FUN_005fcbb0(param_17);
  FUN_006706d0(param_18);
  FUN_006706d0(param_19);
  FUN_00a39ed0(param_20);
  FUN_00aef660(param_21);
  FUN_00aef660(param_22);
  FUN_006706d0(param_23);
  FUN_006706d0(param_24);
  FUN_006706d0(param_25);
  FUN_005fe5e0(param_26);
  FUN_00a3c5f0(param_14);
  FUN_005fcbb0(param_27);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00af6280 @ 00af6280 (920 bytes) ---

void __fastcall FUN_00af6280(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbfafc;
  if (param_1[0x69] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x69]);
  }
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  if (param_1[0x65] != 0) {
    FUN_007bb4e0(param_1[0x65],param_1[0x66],param_1 + 100,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x65]);
  }
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  if (param_1[0x61] != 0) {
    FUN_004fd590(param_1[0x61],param_1[0x62],param_1 + 0x60,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x61]);
  }
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  if (param_1[0x5d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5d]);
  }
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  if (param_1[0x59] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x59]);
  }
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  if (param_1[0x55] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x55]);
  }
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  if (param_1[0x51] != 0) {
    FUN_00801fd0(param_1[0x51],param_1[0x52],param_1 + 0x50,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x51]);
  }
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  if (param_1[0x4d] != 0) {
    FUN_00801fd0(param_1[0x4d],param_1[0x4e],param_1 + 0x4c,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4d]);
  }
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  if (param_1[0x49] != 0) {
    FUN_00801fd0(param_1[0x49],param_1[0x4a],param_1 + 0x48,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x49]);
  }
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  if (param_1[0x45] != 0) {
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
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  if (param_1[0xd] != 0) {
    FUN_004fd590(param_1[0xd],param_1[0xe],param_1 + 0xc,param_1);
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



// --- FUN_00af6670 @ 00af6670 (30 bytes) ---

undefined4 __thiscall FUN_00af6670(undefined4 param_1,byte param_2)

{
  FUN_00af6280();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00af66a0 @ 00af66a0 (111 bytes) ---

undefined4 * __thiscall FUN_00af66a0(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2d643;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbfb20;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_8 = 1;
  FUN_008880c0(param_2);
  *(undefined2 *)(param_1 + 8) = param_3;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00af6710 @ 00af6710 (45 bytes) ---

undefined4 * __thiscall FUN_00af6710(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbfb20;
  FUN_00887f40();
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00af6740 @ 00af6740 (129 bytes) ---

void __thiscall FUN_00af6740(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00af5e60(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x1d) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x1d);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x1d);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x1d);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x1d);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_00af67d0 @ 00af67d0 (124 bytes) ---

int __thiscall FUN_00af67d0(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2d660;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00893c20();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_00af6740(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00af684c @ 00af684c (18 bytes) ---

void Catch_All_00af684c(void)

{
  code *pcVar1;
  
  FUN_00acdc00();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00af6860 @ 00af6860 (488 bytes) ---

void __thiscall
FUN_00af6860(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 *param_16)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2d723;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbfb44;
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
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  puVar1 = param_1 + 0x32;
  local_8._0_1_ = 0xc;
  local_8._1_3_ = 0;
  local_14 = param_1;
  iVar3 = FUN_00893c20(uVar2);
  param_1[0x33] = iVar3;
  *(undefined1 *)(iVar3 + 0x1d) = 1;
  *(undefined4 *)(param_1[0x33] + 4) = param_1[0x33];
  *(undefined4 *)param_1[0x33] = param_1[0x33];
  *(undefined4 *)(param_1[0x33] + 8) = param_1[0x33];
  param_1[0x34] = 0;
  param_1[4] = *param_2;
  local_8 = CONCAT31(local_8._1_3_,0xd);
  param_1[5] = *param_3;
  FUN_005fcbb0(param_4);
  FUN_006706d0(param_5);
  FUN_005fe5e0(param_6);
  FUN_005fb9e0(param_7);
  FUN_005fcbb0(param_8);
  FUN_005fcbb0(param_9);
  FUN_005fcbb0(param_10);
  FUN_006706d0(param_11);
  FUN_006706d0(param_12);
  FUN_006706d0(param_13);
  FUN_006706d0(param_14);
  if (puVar1 != &param_15) {
    FUN_00acd900(local_1c,puVar1,*(undefined4 *)param_1[0x33],puVar1,(undefined4 *)param_1[0x33]);
    FUN_00af6740(&param_15);
  }
  local_8 = 0xffffffff;
  FUN_00acd900(local_1c,&param_15,*param_16,&param_15,param_16);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_16);
}



// --- FUN_00af6a70 @ 00af6a70 (96 bytes) ---

void __fastcall FUN_00af6a70(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2d7cd;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbfb44;
  local_8 = 0xb;
  local_14 = param_1;
  FUN_00acd900(local_1c,param_1 + 0x32,*(undefined4 *)param_1[0x33],param_1 + 0x32,
               (undefined4 *)param_1[0x33]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x33],uVar1);
}



// --- FUN_00af6c60 @ 00af6c60 (30 bytes) ---

undefined4 __thiscall FUN_00af6c60(undefined4 param_1,byte param_2)

{
  FUN_00af6a70();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00af6cd0 @ 00af6cd0 (40 bytes) ---

void __fastcall FUN_00af6cd0(undefined4 param_1)

{
  if (*(int *)(DAT_00d7b87c + 4) != 0) {
    FUN_00a3e300(param_1);
    FUN_00b8ab70(param_1);
  }
  return;
}



// --- FUN_00af70a0 @ 00af70a0 (518 bytes) ---

undefined4 * __thiscall FUN_00af70a0(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2d942;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = lapis::CNE_CZ_ClientDisplayChar::vftable;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[0x15] = 0;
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
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x77] = 0xf;
  param_1[0x76] = 0;
  *(undefined1 *)(param_1 + 0x72) = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x8d] = 0xf;
  param_1[0x8c] = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  local_8 = 0x18;
  FUN_00a3fce0(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00af72b0 @ 00af72b0 (154 bytes) ---

void __fastcall FUN_00af72b0(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2d96b;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(DAT_00d7b87c + 4) != 0) {
    FUN_00b8a6f0(param_1);
    puVar2 = (undefined4 *)FUN_00a3daa0(param_1);
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = FUN_00401370(0x248,uVar1);
      local_8 = 0;
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00af70a0(*puVar2);
      }
      local_8 = 0xffffffff;
      FUN_00a24ed4(uVar4);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00af7760 @ 00af7760 (63 bytes) ---

void __fastcall FUN_00af7760(undefined4 param_1)

{
  if (*(int *)(DAT_00d7b87c + 4) != 0) {
    FUN_00a33570();
    DAT_00d7bdc0 = 0;
    FUN_00a3ca50();
    FUN_00a3cac0();
    FUN_00b92250(param_1);
  }
  return;
}



// --- FUN_00af7da0 @ 00af7da0 (180 bytes) ---

void __thiscall FUN_00af7da0(undefined4 *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2d998;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbfb68;
  iVar2 = DAT_00d7b87c;
  iVar5 = DAT_00d7b87c + 0xc;
  local_8 = 0;
  puVar4 = (undefined4 *)**(undefined4 **)(DAT_00d7b87c + 0x10);
  while( true ) {
    puVar1 = *(undefined4 **)(DAT_00d7b87c + 0x10);
    if (iVar5 != DAT_00d7b87c + 0xc) {
      FUN_004dd294(uVar3);
    }
    if (puVar4 == puVar1) break;
    if (puVar4 == *(undefined4 **)(iVar2 + 0x10)) {
      FUN_004dd294(uVar3);
    }
    if ((undefined4 *)puVar4[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)puVar4[2])(1);
    }
    if (puVar4 == *(undefined4 **)(iVar2 + 0x10)) {
      FUN_004dd294(uVar3);
    }
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_00a34970();
  *(undefined1 *)(param_1 + 4) = param_2;
  ExceptionList = local_10;
  return;
}



// --- FUN_00af7e60 @ 00af7e60 (149 bytes) ---

void FUN_00af7e60(void)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2d9cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(DAT_00d7b87c + 4) != 0) {
    DAT_00d7b8c8 = 0;
    DAT_00d7b8c9 = 0;
    iVar1 = FUN_00401370(0x14,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
    local_8 = 0;
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)FUN_00af7da0(1);
    }
    local_8 = 0xffffffff;
    FUN_00b92190(puVar2);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00af8140 @ 00af8140 (103 bytes) ---

void __fastcall FUN_00af8140(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(DAT_00d7b87c + 4) == 0) {
    return;
  }
  FUN_00a339a0();
  FUN_00b9ea10(param_1);
  DAT_00d7bdc0 = 0;
  iVar1 = FUN_00401370(0x18);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_00a4eec0(1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00af8410 @ 00af8410 (29 bytes) ---

void __fastcall FUN_00af8410(undefined4 param_1)

{
  FUN_00a3d4e0(param_1);
  FUN_00b932c0(param_1);
  return;
}



// --- FUN_00af8970 @ 00af8970 (283 bytes) ---

void __fastcall FUN_00af8970(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_20 [4];
  int local_1c;
  undefined *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(DAT_00d7b87c + 4) != 0) {
    local_8 = param_1;
    FUN_007f2160(&local_18,param_1 + 0x10);
    iVar2 = DAT_00d7bbd8;
    if ((local_18 == (undefined *)0x0) || (local_18 != &DAT_00d7bbd4)) {
      FUN_004dd294();
    }
    iVar1 = local_14;
    if (local_14 != iVar2) {
      if (local_18 == (undefined *)0x0) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(local_18 + 4)) {
        FUN_004dd294();
      }
      FUN_008a7e30(&local_10,local_8 + 0x12);
      if (iVar1 == *(int *)(local_18 + 4)) {
        FUN_004dd294();
      }
      local_1c = *(int *)(iVar1 + 0x14);
      if ((local_10 == 0) || (local_10 != iVar1 + 0x10)) {
        FUN_004dd294();
      }
      if (local_c != local_1c) {
        if (local_10 == 0) {
          FUN_004dd294();
        }
        if (local_c == *(int *)(local_10 + 4)) {
          FUN_004dd294();
        }
        if (*(int *)(local_c + 0x10) != 0) {
          iVar2 = FUN_0087bd80();
          if (*(int *)(iVar2 + 4) != 0) {
            FUN_00a41c50(1);
          }
          iVar2 = FUN_0087bd80();
          *(undefined4 *)(iVar2 + 4) = 0;
        }
        if (local_14 == *(int *)(local_18 + 4)) {
          FUN_004dd294();
        }
        FUN_00a3f100(local_20,local_10,local_c);
      }
    }
    FUN_00ba2200(local_8);
  }
  return;
}



// --- FUN_00af91d0 @ 00af91d0 (27 bytes) ---

void __fastcall FUN_00af91d0(int param_1)

{
  if (*(int *)(DAT_00d7b87c + 4) != 0) {
    FUN_00ba3600(param_1 + -0x14);
  }
  return;
}



// --- FUN_00af92a0 @ 00af92a0 (91 bytes) ---

void __thiscall FUN_00af92a0(int param_1,int param_2)

{
  *(undefined2 *)(param_1 + 0x84c) = *(undefined2 *)(param_2 + 0x10);
  *(undefined1 *)(param_1 + 0x84e) = *(undefined1 *)(param_2 + 0x12);
  *(undefined4 *)(param_1 + 0x850) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x854) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x858) = *(undefined4 *)(param_2 + 0x1c);
  FUN_004095b0(param_2 + 0x20,0,0xffffffff);
  *(undefined4 *)(param_1 + 0xb4c) = *(undefined4 *)(param_2 + 0x3c);
  return;
}



// --- FUN_00af9300 @ 00af9300 (5133 bytes) ---

undefined4 * __fastcall FUN_00af9300(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c2e51f;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbfb8c;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  local_8 = 2;
  uStack_7 = 0;
  iVar2 = FUN_007601f0(uVar1);
  param_1[0x19] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x19] + 4) = param_1[0x19];
  *(undefined4 *)param_1[0x19] = param_1[0x19];
  *(undefined4 *)(param_1[0x19] + 8) = param_1[0x19];
  param_1[0x1a] = 0;
  local_8 = 3;
  iVar2 = FUN_007601f0();
  param_1[0x1c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x1c] + 4) = param_1[0x1c];
  *(undefined4 *)param_1[0x1c] = param_1[0x1c];
  *(undefined4 *)(param_1[0x1c] + 8) = param_1[0x1c];
  param_1[0x1d] = 0;
  local_8 = 4;
  iVar2 = FUN_007601f0();
  param_1[0x1f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x1f] + 4) = param_1[0x1f];
  *(undefined4 *)param_1[0x1f] = param_1[0x1f];
  *(undefined4 *)(param_1[0x1f] + 8) = param_1[0x1f];
  param_1[0x20] = 0;
  local_8 = 5;
  iVar2 = FUN_007601f0();
  param_1[0x22] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x22] + 4) = param_1[0x22];
  *(undefined4 *)param_1[0x22] = param_1[0x22];
  *(undefined4 *)(param_1[0x22] + 8) = param_1[0x22];
  param_1[0x23] = 0;
  local_8 = 6;
  iVar2 = FUN_007601f0();
  param_1[0x25] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x25] + 4) = param_1[0x25];
  *(undefined4 *)param_1[0x25] = param_1[0x25];
  *(undefined4 *)(param_1[0x25] + 8) = param_1[0x25];
  param_1[0x26] = 0;
  local_8 = 7;
  iVar2 = FUN_007601f0();
  param_1[0x28] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x28] + 4) = param_1[0x28];
  *(undefined4 *)param_1[0x28] = param_1[0x28];
  *(undefined4 *)(param_1[0x28] + 8) = param_1[0x28];
  param_1[0x29] = 0;
  local_8 = 8;
  iVar2 = FUN_007601f0();
  param_1[0x2b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x2b] + 4) = param_1[0x2b];
  *(undefined4 *)param_1[0x2b] = param_1[0x2b];
  *(undefined4 *)(param_1[0x2b] + 8) = param_1[0x2b];
  param_1[0x2c] = 0;
  local_8 = 9;
  iVar2 = FUN_007601f0();
  param_1[0x2e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x2e] + 4) = param_1[0x2e];
  *(undefined4 *)param_1[0x2e] = param_1[0x2e];
  *(undefined4 *)(param_1[0x2e] + 8) = param_1[0x2e];
  param_1[0x2f] = 0;
  local_8 = 10;
  iVar2 = FUN_007601f0();
  param_1[0x31] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x31] + 4) = param_1[0x31];
  *(undefined4 *)param_1[0x31] = param_1[0x31];
  *(undefined4 *)(param_1[0x31] + 8) = param_1[0x31];
  param_1[0x32] = 0;
  local_8 = 0xb;
  iVar2 = FUN_007601f0();
  param_1[0x34] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x34] + 4) = param_1[0x34];
  *(undefined4 *)param_1[0x34] = param_1[0x34];
  *(undefined4 *)(param_1[0x34] + 8) = param_1[0x34];
  param_1[0x35] = 0;
  local_8 = 0xc;
  iVar2 = FUN_007601f0();
  param_1[0x37] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x37] + 4) = param_1[0x37];
  *(undefined4 *)param_1[0x37] = param_1[0x37];
  *(undefined4 *)(param_1[0x37] + 8) = param_1[0x37];
  param_1[0x38] = 0;
  local_8 = 0xd;
  iVar2 = FUN_007601f0();
  param_1[0x3a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x3a] + 4) = param_1[0x3a];
  *(undefined4 *)param_1[0x3a] = param_1[0x3a];
  *(undefined4 *)(param_1[0x3a] + 8) = param_1[0x3a];
  param_1[0x3b] = 0;
  local_8 = 0xe;
  iVar2 = FUN_007601f0();
  param_1[0x3d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x3d] + 4) = param_1[0x3d];
  *(undefined4 *)param_1[0x3d] = param_1[0x3d];
  *(undefined4 *)(param_1[0x3d] + 8) = param_1[0x3d];
  param_1[0x3e] = 0;
  local_8 = 0xf;
  iVar2 = FUN_007601f0();
  param_1[0x40] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x40] + 4) = param_1[0x40];
  *(undefined4 *)param_1[0x40] = param_1[0x40];
  *(undefined4 *)(param_1[0x40] + 8) = param_1[0x40];
  param_1[0x41] = 0;
  local_8 = 0x10;
  iVar2 = FUN_007601f0();
  param_1[0x43] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x43] + 4) = param_1[0x43];
  *(undefined4 *)param_1[0x43] = param_1[0x43];
  *(undefined4 *)(param_1[0x43] + 8) = param_1[0x43];
  param_1[0x44] = 0;
  local_8 = 0x11;
  iVar2 = FUN_007601f0();
  param_1[0x46] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x46] + 4) = param_1[0x46];
  *(undefined4 *)param_1[0x46] = param_1[0x46];
  *(undefined4 *)(param_1[0x46] + 8) = param_1[0x46];
  param_1[0x47] = 0;
  local_8 = 0x12;
  iVar2 = FUN_007601f0();
  param_1[0x49] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x49] + 4) = param_1[0x49];
  *(undefined4 *)param_1[0x49] = param_1[0x49];
  *(undefined4 *)(param_1[0x49] + 8) = param_1[0x49];
  param_1[0x4a] = 0;
  local_8 = 0x13;
  iVar2 = FUN_007601f0();
  param_1[0x4c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x4c] + 4) = param_1[0x4c];
  *(undefined4 *)param_1[0x4c] = param_1[0x4c];
  *(undefined4 *)(param_1[0x4c] + 8) = param_1[0x4c];
  param_1[0x4d] = 0;
  local_8 = 0x14;
  iVar2 = FUN_007601f0();
  param_1[0x4f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x4f] + 4) = param_1[0x4f];
  *(undefined4 *)param_1[0x4f] = param_1[0x4f];
  *(undefined4 *)(param_1[0x4f] + 8) = param_1[0x4f];
  param_1[0x50] = 0;
  local_8 = 0x15;
  iVar2 = FUN_007601f0();
  param_1[0x52] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x52] + 4) = param_1[0x52];
  *(undefined4 *)param_1[0x52] = param_1[0x52];
  *(undefined4 *)(param_1[0x52] + 8) = param_1[0x52];
  param_1[0x53] = 0;
  local_8 = 0x16;
  iVar2 = FUN_007601f0();
  param_1[0x55] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x55] + 4) = param_1[0x55];
  *(undefined4 *)param_1[0x55] = param_1[0x55];
  *(undefined4 *)(param_1[0x55] + 8) = param_1[0x55];
  param_1[0x56] = 0;
  local_8 = 0x17;
  iVar2 = FUN_007601f0();
  param_1[0x58] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x58] + 4) = param_1[0x58];
  *(undefined4 *)param_1[0x58] = param_1[0x58];
  *(undefined4 *)(param_1[0x58] + 8) = param_1[0x58];
  param_1[0x59] = 0;
  local_8 = 0x18;
  iVar2 = FUN_007601f0();
  param_1[0x5b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x5b] + 4) = param_1[0x5b];
  *(undefined4 *)param_1[0x5b] = param_1[0x5b];
  *(undefined4 *)(param_1[0x5b] + 8) = param_1[0x5b];
  param_1[0x5c] = 0;
  local_8 = 0x19;
  iVar2 = FUN_007601f0();
  param_1[0x5e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x5e] + 4) = param_1[0x5e];
  *(undefined4 *)param_1[0x5e] = param_1[0x5e];
  *(undefined4 *)(param_1[0x5e] + 8) = param_1[0x5e];
  param_1[0x5f] = 0;
  local_8 = 0x1a;
  iVar2 = FUN_007601f0();
  param_1[0x61] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x61] + 4) = param_1[0x61];
  *(undefined4 *)param_1[0x61] = param_1[0x61];
  *(undefined4 *)(param_1[0x61] + 8) = param_1[0x61];
  param_1[0x62] = 0;
  local_8 = 0x1b;
  iVar2 = FUN_007601f0();
  param_1[100] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[100] + 4) = param_1[100];
  *(undefined4 *)param_1[100] = param_1[100];
  *(undefined4 *)(param_1[100] + 8) = param_1[100];
  param_1[0x65] = 0;
  local_8 = 0x1c;
  iVar2 = FUN_007601f0();
  param_1[0x67] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x67] + 4) = param_1[0x67];
  *(undefined4 *)param_1[0x67] = param_1[0x67];
  *(undefined4 *)(param_1[0x67] + 8) = param_1[0x67];
  param_1[0x68] = 0;
  local_8 = 0x1d;
  iVar2 = FUN_007601f0();
  param_1[0x6a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x6a] + 4) = param_1[0x6a];
  *(undefined4 *)param_1[0x6a] = param_1[0x6a];
  *(undefined4 *)(param_1[0x6a] + 8) = param_1[0x6a];
  param_1[0x6b] = 0;
  local_8 = 0x1e;
  iVar2 = FUN_007601f0();
  param_1[0x6d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x6d] + 4) = param_1[0x6d];
  *(undefined4 *)param_1[0x6d] = param_1[0x6d];
  *(undefined4 *)(param_1[0x6d] + 8) = param_1[0x6d];
  param_1[0x6e] = 0;
  local_8 = 0x1f;
  iVar2 = FUN_007601f0();
  param_1[0x70] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x70] + 4) = param_1[0x70];
  *(undefined4 *)param_1[0x70] = param_1[0x70];
  *(undefined4 *)(param_1[0x70] + 8) = param_1[0x70];
  param_1[0x71] = 0;
  local_8 = 0x20;
  iVar2 = FUN_007601f0();
  param_1[0x73] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x73] + 4) = param_1[0x73];
  *(undefined4 *)param_1[0x73] = param_1[0x73];
  *(undefined4 *)(param_1[0x73] + 8) = param_1[0x73];
  param_1[0x74] = 0;
  local_8 = 0x21;
  iVar2 = FUN_007601f0();
  param_1[0x76] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x76] + 4) = param_1[0x76];
  *(undefined4 *)param_1[0x76] = param_1[0x76];
  *(undefined4 *)(param_1[0x76] + 8) = param_1[0x76];
  param_1[0x77] = 0;
  local_8 = 0x22;
  iVar2 = FUN_007601f0();
  param_1[0x79] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x79] + 4) = param_1[0x79];
  *(undefined4 *)param_1[0x79] = param_1[0x79];
  *(undefined4 *)(param_1[0x79] + 8) = param_1[0x79];
  param_1[0x7a] = 0;
  local_8 = 0x23;
  iVar2 = FUN_007601f0();
  param_1[0x7c] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x7c] + 4) = param_1[0x7c];
  *(undefined4 *)param_1[0x7c] = param_1[0x7c];
  *(undefined4 *)(param_1[0x7c] + 8) = param_1[0x7c];
  param_1[0x7d] = 0;
  local_8 = 0x24;
  iVar2 = FUN_007601f0();
  param_1[0x7f] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x7f] + 4) = param_1[0x7f];
  *(undefined4 *)param_1[0x7f] = param_1[0x7f];
  *(undefined4 *)(param_1[0x7f] + 8) = param_1[0x7f];
  param_1[0x80] = 0;
  local_8 = 0x25;
  iVar2 = FUN_007601f0();
  param_1[0x82] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x82] + 4) = param_1[0x82];
  *(undefined4 *)param_1[0x82] = param_1[0x82];
  *(undefined4 *)(param_1[0x82] + 8) = param_1[0x82];
  param_1[0x83] = 0;
  local_8 = 0x26;
  iVar2 = FUN_007601f0();
  param_1[0x85] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x85] + 4) = param_1[0x85];
  *(undefined4 *)param_1[0x85] = param_1[0x85];
  *(undefined4 *)(param_1[0x85] + 8) = param_1[0x85];
  param_1[0x86] = 0;
  local_8 = 0x27;
  iVar2 = FUN_007601f0();
  param_1[0x88] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x88] + 4) = param_1[0x88];
  *(undefined4 *)param_1[0x88] = param_1[0x88];
  *(undefined4 *)(param_1[0x88] + 8) = param_1[0x88];
  param_1[0x89] = 0;
  local_8 = 0x28;
  iVar2 = FUN_007601f0();
  param_1[0x8b] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x8b] + 4) = param_1[0x8b];
  *(undefined4 *)param_1[0x8b] = param_1[0x8b];
  *(undefined4 *)(param_1[0x8b] + 8) = param_1[0x8b];
  param_1[0x8c] = 0;
  local_8 = 0x29;
  iVar2 = FUN_007601f0();
  param_1[0x8e] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x8e] + 4) = param_1[0x8e];
  *(undefined4 *)param_1[0x8e] = param_1[0x8e];
  *(undefined4 *)(param_1[0x8e] + 8) = param_1[0x8e];
  param_1[0x8f] = 0;
  local_8 = 0x2a;
  iVar2 = FUN_007601f0();
  param_1[0x91] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x91] + 4) = param_1[0x91];
  *(undefined4 *)param_1[0x91] = param_1[0x91];
  *(undefined4 *)(param_1[0x91] + 8) = param_1[0x91];
  param_1[0x92] = 0;
  local_8 = 0x2b;
  iVar2 = FUN_007601f0();
  param_1[0x94] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x94] + 4) = param_1[0x94];
  *(undefined4 *)param_1[0x94] = param_1[0x94];
  *(undefined4 *)(param_1[0x94] + 8) = param_1[0x94];
  param_1[0x95] = 0;
  local_8 = 0x2c;
  iVar2 = FUN_007601f0();
  param_1[0x97] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x97] + 4) = param_1[0x97];
  *(undefined4 *)param_1[0x97] = param_1[0x97];
  *(undefined4 *)(param_1[0x97] + 8) = param_1[0x97];
  param_1[0x98] = 0;
  local_8 = 0x2d;
  iVar2 = FUN_007601f0();
  param_1[0x9a] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x9a] + 4) = param_1[0x9a];
  *(undefined4 *)param_1[0x9a] = param_1[0x9a];
  *(undefined4 *)(param_1[0x9a] + 8) = param_1[0x9a];
  param_1[0x9b] = 0;
  local_8 = 0x2e;
  iVar2 = FUN_007601f0();
  param_1[0x9d] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x9d] + 4) = param_1[0x9d];
  *(undefined4 *)param_1[0x9d] = param_1[0x9d];
  *(undefined4 *)(param_1[0x9d] + 8) = param_1[0x9d];
  param_1[0x9e] = 0;
  local_8 = 0x2f;
  iVar2 = FUN_007601f0();
  param_1[0xa0] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xa0] + 4) = param_1[0xa0];
  *(undefined4 *)param_1[0xa0] = param_1[0xa0];
  *(undefined4 *)(param_1[0xa0] + 8) = param_1[0xa0];
  param_1[0xa1] = 0;
  local_8 = 0x30;
  iVar2 = FUN_007601f0();
  param_1[0xa3] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xa3] + 4) = param_1[0xa3];
  *(undefined4 *)param_1[0xa3] = param_1[0xa3];
  *(undefined4 *)(param_1[0xa3] + 8) = param_1[0xa3];
  param_1[0xa4] = 0;
  local_8 = 0x31;
  iVar2 = FUN_007601f0();
  param_1[0xa6] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xa6] + 4) = param_1[0xa6];
  *(undefined4 *)param_1[0xa6] = param_1[0xa6];
  *(undefined4 *)(param_1[0xa6] + 8) = param_1[0xa6];
  param_1[0xa7] = 0;
  local_8 = 0x32;
  iVar2 = FUN_007601f0();
  param_1[0xa9] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xa9] + 4) = param_1[0xa9];
  *(undefined4 *)param_1[0xa9] = param_1[0xa9];
  *(undefined4 *)(param_1[0xa9] + 8) = param_1[0xa9];
  param_1[0xaa] = 0;
  local_8 = 0x33;
  iVar2 = FUN_007601f0();
  param_1[0xac] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xac] + 4) = param_1[0xac];
  *(undefined4 *)param_1[0xac] = param_1[0xac];
  *(undefined4 *)(param_1[0xac] + 8) = param_1[0xac];
  param_1[0xad] = 0;
  local_8 = 0x34;
  iVar2 = FUN_007601f0();
  param_1[0xaf] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xaf] + 4) = param_1[0xaf];
  *(undefined4 *)param_1[0xaf] = param_1[0xaf];
  *(undefined4 *)(param_1[0xaf] + 8) = param_1[0xaf];
  param_1[0xb0] = 0;
  local_8 = 0x35;
  iVar2 = FUN_007601f0();
  param_1[0xb2] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xb2] + 4) = param_1[0xb2];
  *(undefined4 *)param_1[0xb2] = param_1[0xb2];
  *(undefined4 *)(param_1[0xb2] + 8) = param_1[0xb2];
  param_1[0xb3] = 0;
  local_8 = 0x36;
  iVar2 = FUN_007601f0();
  param_1[0xb5] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xb5] + 4) = param_1[0xb5];
  *(undefined4 *)param_1[0xb5] = param_1[0xb5];
  *(undefined4 *)(param_1[0xb5] + 8) = param_1[0xb5];
  param_1[0xb6] = 0;
  local_8 = 0x37;
  iVar2 = FUN_007601f0();
  param_1[0xb8] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xb8] + 4) = param_1[0xb8];
  *(undefined4 *)param_1[0xb8] = param_1[0xb8];
  *(undefined4 *)(param_1[0xb8] + 8) = param_1[0xb8];
  param_1[0xb9] = 0;
  local_8 = 0x38;
  iVar2 = FUN_007601f0();
  param_1[0xbb] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xbb] + 4) = param_1[0xbb];
  *(undefined4 *)param_1[0xbb] = param_1[0xbb];
  *(undefined4 *)(param_1[0xbb] + 8) = param_1[0xbb];
  param_1[0xbc] = 0;
  local_8 = 0x39;
  iVar2 = FUN_007601f0();
  param_1[0xbe] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xbe] + 4) = param_1[0xbe];
  *(undefined4 *)param_1[0xbe] = param_1[0xbe];
  *(undefined4 *)(param_1[0xbe] + 8) = param_1[0xbe];
  param_1[0xbf] = 0;
  local_8 = 0x3a;
  iVar2 = FUN_007601f0();
  param_1[0xc1] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xc1] + 4) = param_1[0xc1];
  *(undefined4 *)param_1[0xc1] = param_1[0xc1];
  *(undefined4 *)(param_1[0xc1] + 8) = param_1[0xc1];
  param_1[0xc2] = 0;
  local_8 = 0x3b;
  iVar2 = FUN_007601f0();
  param_1[0xc4] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xc4] + 4) = param_1[0xc4];
  *(undefined4 *)param_1[0xc4] = param_1[0xc4];
  *(undefined4 *)(param_1[0xc4] + 8) = param_1[0xc4];
  param_1[0xc5] = 0;
  local_8 = 0x3c;
  iVar2 = FUN_007601f0();
  param_1[199] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[199] + 4) = param_1[199];
  *(undefined4 *)param_1[199] = param_1[199];
  *(undefined4 *)(param_1[199] + 8) = param_1[199];
  param_1[200] = 0;
  local_8 = 0x3d;
  iVar2 = FUN_007601f0();
  param_1[0xca] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xca] + 4) = param_1[0xca];
  *(undefined4 *)param_1[0xca] = param_1[0xca];
  *(undefined4 *)(param_1[0xca] + 8) = param_1[0xca];
  param_1[0xcb] = 0;
  local_8 = 0x3e;
  iVar2 = FUN_007601f0();
  param_1[0xcd] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xcd] + 4) = param_1[0xcd];
  *(undefined4 *)param_1[0xcd] = param_1[0xcd];
  *(undefined4 *)(param_1[0xcd] + 8) = param_1[0xcd];
  param_1[0xce] = 0;
  local_8 = 0x3f;
  iVar2 = FUN_007601f0();
  param_1[0xd0] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xd0] + 4) = param_1[0xd0];
  *(undefined4 *)param_1[0xd0] = param_1[0xd0];
  *(undefined4 *)(param_1[0xd0] + 8) = param_1[0xd0];
  param_1[0xd1] = 0;
  local_8 = 0x40;
  iVar2 = FUN_007601f0();
  param_1[0xd3] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xd3] + 4) = param_1[0xd3];
  *(undefined4 *)param_1[0xd3] = param_1[0xd3];
  *(undefined4 *)(param_1[0xd3] + 8) = param_1[0xd3];
  param_1[0xd4] = 0;
  local_8 = 0x41;
  iVar2 = FUN_007601f0();
  param_1[0xd6] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0xd6] + 4) = param_1[0xd6];
  *(undefined4 *)param_1[0xd6] = param_1[0xd6];
  *(undefined4 *)(param_1[0xd6] + 8) = param_1[0xd6];
  param_1[0xd7] = 0;
  local_8 = 0x42;
  FUN_00aaf2c0();
  local_8 = 0x43;
  FUN_00aaf2c0();
  local_8 = 0x44;
  FUN_00aaf2c0();
  local_8 = 0x45;
  FUN_00aaf2c0();
  local_8 = 0x46;
  FUN_00aaf2c0();
  local_8 = 0x47;
  FUN_00aaf2c0();
  local_8 = 0x48;
  FUN_00aaf2c0();
  local_8 = 0x49;
  FUN_00aaf2c0();
  local_8 = 0x4a;
  FUN_00aaf2c0();
  local_8 = 0x4b;
  FUN_00aaf2c0();
  local_8 = 0x4c;
  FUN_00aaf2c0();
  local_8 = 0x4d;
  FUN_00aaf2c0();
  local_8 = 0x4e;
  FUN_00aaf2c0();
  local_8 = 0x4f;
  FUN_00aaf2c0();
  local_8 = 0x50;
  FUN_00aaf2c0();
  local_8 = 0x51;
  FUN_00aaf2c0();
  local_8 = 0x52;
  FUN_00aaf2c0();
  local_8 = 0x53;
  FUN_00aaf2c0();
  local_8 = 0x54;
  FUN_00aaf2c0();
  local_8 = 0x55;
  FUN_00aaf2c0();
  local_8 = 0x56;
  FUN_00aaf2c0();
  local_8 = 0x57;
  FUN_00aaf2c0();
  local_8 = 0x58;
  FUN_00aaf2c0();
  local_8 = 0x59;
  FUN_00aaf2c0();
  local_8 = 0x5a;
  FUN_00aaf2c0();
  local_8 = 0x5b;
  FUN_00aaf2c0();
  local_8 = 0x5c;
  FUN_00aaf2c0();
  local_8 = 0x5d;
  FUN_00aaf2c0();
  local_8 = 0x5e;
  FUN_00aaf2c0();
  local_8 = 0x5f;
  FUN_00aaf2c0();
  local_8 = 0x60;
  FUN_00aaf2c0();
  local_8 = 0x61;
  FUN_00aaf2c0();
  local_8 = 0x62;
  FUN_00aaf2c0();
  local_8 = 99;
  FUN_00aaf2c0();
  local_8 = 100;
  FUN_00aaf2c0();
  local_8 = 0x65;
  FUN_00aaf2c0();
  local_8 = 0x66;
  FUN_00aaf2c0();
  local_8 = 0x67;
  FUN_00aaf2c0();
  local_8 = 0x68;
  FUN_00aaf2c0();
  local_8 = 0x69;
  FUN_00aaf2c0();
  local_8 = 0x6a;
  FUN_00aaf2c0();
  local_8 = 0x6b;
  FUN_00aaf2c0();
  local_8 = 0x6c;
  FUN_00aaf2c0();
  local_8 = 0x6d;
  FUN_00aaf2c0();
  local_8 = 0x6e;
  FUN_00aaf2c0();
  local_8 = 0x6f;
  FUN_00aaf2c0();
  local_8 = 0x70;
  FUN_00aaf2c0();
  local_8 = 0x71;
  FUN_00aaf2c0();
  local_8 = 0x72;
  FUN_00aaf2c0();
  local_8 = 0x73;
  FUN_00aaf2c0();
  local_8 = 0x74;
  FUN_00aaf2c0();
  local_8 = 0x75;
  FUN_00aaf2c0();
  local_8 = 0x76;
  FUN_00aaf2c0();
  local_8 = 0x77;
  FUN_00aaf2c0();
  local_8 = 0x78;
  FUN_00aaf2c0();
  local_8 = 0x79;
  FUN_00aaf2c0();
  local_8 = 0x7a;
  FUN_00aaf2c0();
  local_8 = 0x7b;
  FUN_00aaf2c0();
  local_8 = 0x7c;
  FUN_00aaf2c0();
  local_8 = 0x7d;
  FUN_00aaf2c0();
  local_8 = 0x7e;
  FUN_00aaf2c0();
  local_8 = 0x7f;
  FUN_00aaf2c0();
  local_8 = 0x80;
  FUN_00aaf2c0();
  local_8 = 0x81;
  FUN_00aaf2c0();
  local_8 = 0x82;
  FUN_00aaf2c0();
  local_8 = 0x83;
  FUN_00aaf2c0();
  local_8 = 0x84;
  FUN_00aaf2c0();
  local_8 = 0x85;
  FUN_00aaf2c0();
  local_8 = 0x86;
  FUN_00aaf2c0();
  local_8 = 0x87;
  FUN_00aaf2c0();
  local_8 = 0x88;
  FUN_00aaf2c0();
  local_8 = 0x89;
  FUN_00aaf2c0();
  local_8 = 0x8a;
  FUN_00aaf2c0();
  local_8 = 0x8b;
  FUN_00aaf2c0();
  local_8 = 0x8c;
  FUN_00aaf2c0();
  local_8 = 0x8d;
  FUN_00aaf2c0();
  local_8 = 0x8e;
  FUN_00aaf2c0();
  local_8 = 0x8f;
  FUN_00aaf2c0();
  local_8 = 0x90;
  FUN_00aaf2c0();
  local_8 = 0x91;
  FUN_00aaf2c0();
  local_8 = 0x92;
  FUN_00aaf2c0();
  local_8 = 0x93;
  FUN_00aaf2c0();
  local_8 = 0x94;
  FUN_00aaf2c0();
  local_8 = 0x95;
  FUN_00aaf2c0();
  local_8 = 0x96;
  FUN_00aaf2c0();
  local_8 = 0x97;
  FUN_00aaf2c0();
  local_8 = 0x98;
  FUN_00aaf2c0();
  local_8 = 0x99;
  FUN_00aaf2c0();
  local_8 = 0x9a;
  FUN_00aaf2c0();
  local_8 = 0x9b;
  FUN_00aaf2c0();
  local_8 = 0x9c;
  FUN_00aaf2c0();
  local_8 = 0x9d;
  FUN_00aaf2c0();
  local_8 = 0x9e;
  FUN_00aaf2c0();
  local_8 = 0x9f;
  FUN_00aaf2c0();
  local_8 = 0xa0;
  FUN_00aaf2c0();
  local_8 = 0xa1;
  FUN_00aaf2c0();
  local_8 = 0xa2;
  FUN_00aaf2c0();
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  param_1[0x1fe] = 0;
  param_1[0x200] = 0;
  param_1[0x201] = 0;
  param_1[0x202] = 0;
  param_1[0x204] = 0;
  param_1[0x205] = 0;
  param_1[0x206] = 0;
  param_1[0x208] = 0;
  param_1[0x209] = 0;
  param_1[0x20a] = 0;
  param_1[0x20c] = 0;
  param_1[0x20d] = 0;
  param_1[0x20e] = 0;
  param_1[0x225] = 0xf;
  param_1[0x224] = 0;
  *(undefined1 *)(param_1 + 0x220) = 0;
  param_1[0x230] = 0;
  param_1[0x231] = 0;
  param_1[0x232] = 0;
  param_1[0x234] = 0;
  param_1[0x235] = 0;
  param_1[0x236] = 0;
  param_1[0x238] = 0;
  param_1[0x239] = 0;
  param_1[0x23a] = 0;
  param_1[0x23c] = 0;
  param_1[0x23d] = 0;
  param_1[0x23e] = 0;
  param_1[0x240] = 0;
  param_1[0x241] = 0;
  param_1[0x242] = 0;
  param_1[0x244] = 0;
  param_1[0x245] = 0;
  param_1[0x246] = 0;
  param_1[0x248] = 0;
  param_1[0x249] = 0;
  param_1[0x24a] = 0;
  param_1[0x24c] = 0;
  param_1[0x24d] = 0;
  param_1[0x24e] = 0;
  param_1[0x250] = 0;
  param_1[0x251] = 0;
  param_1[0x252] = 0;
  param_1[0x254] = 0;
  param_1[0x255] = 0;
  param_1[0x256] = 0;
  param_1[600] = 0;
  param_1[0x259] = 0;
  param_1[0x25a] = 0;
  param_1[0x25c] = 0;
  param_1[0x25d] = 0;
  param_1[0x25e] = 0;
  param_1[0x260] = 0;
  param_1[0x261] = 0;
  param_1[0x262] = 0;
  param_1[0x264] = 0;
  param_1[0x265] = 0;
  param_1[0x266] = 0;
  param_1[0x268] = 0;
  param_1[0x269] = 0;
  param_1[0x26a] = 0;
  param_1[0x26c] = 0;
  param_1[0x26d] = 0;
  param_1[0x26e] = 0;
  param_1[0x270] = 0;
  param_1[0x271] = 0;
  param_1[0x272] = 0;
  param_1[0x274] = 0;
  param_1[0x275] = 0;
  param_1[0x276] = 0;
  param_1[0x278] = 0;
  param_1[0x279] = 0;
  param_1[0x27a] = 0;
  param_1[0x27c] = 0;
  param_1[0x27d] = 0;
  param_1[0x27e] = 0;
  param_1[0x280] = 0;
  param_1[0x281] = 0;
  param_1[0x282] = 0;
  param_1[0x284] = 0;
  param_1[0x285] = 0;
  param_1[0x286] = 0;
  param_1[0x288] = 0;
  param_1[0x289] = 0;
  param_1[0x28a] = 0;
  param_1[0x28c] = 0;
  param_1[0x28d] = 0;
  param_1[0x28e] = 0;
  param_1[0x290] = 0;
  param_1[0x291] = 0;
  param_1[0x292] = 0;
  local_8 = 0xc2;
  FUN_004fd7d0(0);
  param_1[0x298] = 0;
  param_1[0x299] = 0;
  param_1[0x29a] = 0;
  local_8 = 0xc4;
  FUN_0062c630();
  param_1[0x2a8] = 0;
  param_1[0x2a9] = 0;
  param_1[0x2aa] = 0;
  local_8 = 0xc6;
  FUN_0062c630();
  param_1[0x2ba] = 0xf;
  param_1[0x2b9] = 0;
  *(undefined1 *)(param_1 + 0x2b5) = 0;
  param_1[0x2c4] = 0;
  param_1[0x2c5] = 0;
  param_1[0x2c6] = 0;
  param_1[0x2c8] = 0;
  param_1[0x2c9] = 0;
  param_1[0x2ca] = 0;
  param_1[0x2d2] = 0xf;
  param_1[0x2d1] = 0;
  *(undefined1 *)(param_1 + 0x2cd) = 0;
  local_8 = 0xcb;
  FUN_0060dcf0(0);
  param_1[0x30d] = 0xf;
  param_1[0x30c] = 0;
  *(undefined1 *)(param_1 + 0x308) = 0;
  _local_8 = CONCAT31(uStack_7,0xcd);
  FUN_0062c660();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00afa710 @ 00afa710 (96 bytes) ---

void __fastcall FUN_00afa710(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2f06f;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbfb8c;
  local_8 = 0xcd;
  local_14 = param_1;
  FUN_0062b400(local_1c,param_1 + 0x312,*(undefined4 *)param_1[0x313],param_1 + 0x312,
               (undefined4 *)param_1[0x313]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x313],uVar1);
}



