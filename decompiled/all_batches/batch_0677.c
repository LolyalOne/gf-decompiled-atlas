// === GrandFantasia.exe FULL DECOMPILE batch_0677.c (funcs 27041..27080 / 52225) ===

// --- FUN_00ad8b80 @ 00ad8b80 (120 bytes) ---

undefined4 __fastcall FUN_00ad8b80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28acc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x28,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00ae9d60(*(undefined4 *)(param_1 + -0x1c),param_1 + -0x18,
                         *(undefined1 *)(param_1 + -0xc),*(undefined4 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad8c00 @ 00ad8c00 (411 bytes) ---

undefined4 __fastcall FUN_00ad8c00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28af2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x2e8,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aea970(param_1 + -0x2d8,param_1 + -0x2c8,param_1 + -0x2b8,param_1 + -0x2a8,
                         param_1 + -0x298,param_1 + -0x288,param_1 + -0x278,param_1 + -0x268,
                         param_1 + -600,param_1 + -0x248,param_1 + -0x238,param_1 + -0x228,
                         param_1 + -0x218,param_1 + -0x208,param_1 + -0x1f8,param_1 + -0x1e8,
                         param_1 + -0x1d8,param_1 + -0x1c8,param_1 + -0x1b8,param_1 + -0x1a8,
                         param_1 + -0x198,param_1 + -0x188,param_1 + -0x178,param_1 + -0x168,
                         param_1 + -0x158,param_1 + -0x148,param_1 + -0x138,param_1 + -0x128,
                         param_1 + -0x118,param_1 + -0x108,param_1 + -0xf8,param_1 + -0xe8,
                         param_1 + -0xd8,param_1 + -200,param_1 + -0xb8,param_1 + -0xa8,
                         param_1 + -0x98,param_1 + -0x88,param_1 + -0x78,param_1 + -0x68,
                         param_1 + -0x58,param_1 + -0x48,param_1 + -0x38,param_1 + -0x28,
                         *(undefined1 *)(param_1 + -0x18),param_1 + -0x14,0);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad8da0 @ 00ad8da0 (120 bytes) ---

void __fastcall FUN_00ad8da0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28b18;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_00660de0(param_1 + -0x14);
    FUN_00aeb640(*(undefined2 *)(param_1 + -0x28),*(undefined2 *)(param_1 + -0x26),param_1 + -0x24);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00ad8e20 @ 00ad8e20 (134 bytes) ---

undefined4 __fastcall FUN_00ad8e20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28b3e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x58,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aeb970(param_1 + -0x4c,param_1 + -0x3c,param_1 + -0x2c,param_1 + -0x1c,
                         *(undefined2 *)(param_1 + -0xc),*(undefined2 *)(param_1 + -10),
                         *(undefined2 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad8eb0 @ 00ad8eb0 (127 bytes) ---

undefined4 __fastcall FUN_00ad8eb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28b64;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x70,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aeb790(param_1 + -100,param_1 + -0x54,param_1 + -0x44,param_1 + -0x34,
                         param_1 + -0x24,param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad8f30 @ 00ad8f30 (432 bytes) ---

undefined4 __fastcall FUN_00ad8f30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28bf2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_0062b5e0();
    local_8._0_1_ = 1;
    FUN_0062b5e0();
    local_8._0_1_ = 2;
    FUN_006ae890();
    local_8._0_1_ = 3;
    FUN_0062b5e0();
    local_8._0_1_ = 4;
    FUN_0062b5e0();
    local_8._0_1_ = 5;
    FUN_0062b5e0();
    local_8._0_1_ = 6;
    FUN_006ae890();
    local_8._0_1_ = 7;
    FUN_006ae890();
    local_8._0_1_ = 8;
    FUN_006ae890();
    local_8._0_1_ = 9;
    FUN_006ae890();
    local_8._0_1_ = 10;
    FUN_00663410();
    local_8._0_1_ = 0xb;
    FUN_006ae890();
    local_8._0_1_ = 0xc;
    FUN_0062b5e0();
    local_8._0_1_ = 0xd;
    FUN_0062b5e0(param_1 + -0xe4);
    local_8 = (uint)local_8._1_3_ << 8;
    uVar2 = FUN_00ae9f70();
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad90e0 @ 00ad90e0 (210 bytes) ---

void __fastcall FUN_00ad90e0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28c18;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_0062b5e0(param_1 + -0xf4);
    FUN_00aea480(*(undefined4 *)(param_1 + -0x124),param_1 + -0x120,param_1 + -0x104);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00ad91c0 @ 00ad91c0 (371 bytes) ---

undefined4 __fastcall FUN_00ad91c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28c3e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x274,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aec370(*(undefined2 *)(param_1 + -0x268),*(undefined2 *)(param_1 + -0x266),
                         param_1 + -0x264,param_1 + -0x254,param_1 + -0x244,param_1 + -0x234,
                         param_1 + -0x224,param_1 + -0x214,param_1 + -0x204,param_1 + -500,
                         param_1 + -0x1e4,param_1 + -0x1d4,param_1 + -0x1c4,param_1 + -0x1b4,
                         param_1 + -0x1a4,param_1 + -0x194,param_1 + -0x184,param_1 + -0x174,
                         param_1 + -0x164,param_1 + -0x154,param_1 + -0x144,param_1 + -0x134,
                         param_1 + -0x124,param_1 + -0x114,param_1 + -0x104,param_1 + -0xf4,
                         param_1 + -0xe4,param_1 + -0xd4,param_1 + -0xc4,param_1 + -0xb4,
                         param_1 + -0xa4,param_1 + -0x94,param_1 + -0x84,param_1 + -0x74,
                         param_1 + -100,param_1 + -0x54,param_1 + -0x44,param_1 + -0x34,
                         param_1 + -0x24,param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad9340 @ 00ad9340 (111 bytes) ---

undefined4 __fastcall FUN_00ad9340(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28c64;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aece20(param_1 + -0x24,param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad93b0 @ 00ad93b0 (202 bytes) ---

undefined4 __fastcall FUN_00ad93b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28c8a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_004095b0(param_1 + -0x9c,0,0xffffffff);
    uVar2 = FUN_00aecf40(*(undefined2 *)(param_1 + -0xa4),*(undefined4 *)(param_1 + -0xa0));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad9480 @ 00ad9480 (179 bytes) ---

undefined4 __fastcall FUN_00ad9480(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28cb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xd4,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aed220(param_1 + -200,param_1 + -0xb8,param_1 + -0xa8,param_1 + -0x98,
                         param_1 + -0x88,param_1 + -0x78,param_1 + -0x68,param_1 + -0x58,
                         param_1 + -0x48,param_1 + -0x38,param_1 + -0x28,param_1 + -0x18,
                         *(undefined2 *)(param_1 + -8),*(undefined2 *)(param_1 + -6));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad9540 @ 00ad9540 (138 bytes) ---

undefined4 __fastcall FUN_00ad9540(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28cd6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x84,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aed5a0(*(undefined4 *)(param_1 + -0x78),param_1 + -0x74,param_1 + -100,
                         param_1 + -0x54,param_1 + -0x44,param_1 + -0x34,param_1 + -0x24,
                         param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad95d0 @ 00ad95d0 (116 bytes) ---

undefined4 __fastcall FUN_00ad95d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28cfc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x28,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aed7c0(*(undefined1 *)(param_1 + -0x1c),*(undefined4 *)(param_1 + -0x18),
                         param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad9650 @ 00ad9650 (288 bytes) ---

void __fastcall FUN_00ad9650(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28d22;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_006ae890(param_1 + -0xc4);
    FUN_00aed8d0(*(undefined4 *)(param_1 + -0x160),*(undefined1 *)(param_1 + -0x15c),
                 *(undefined4 *)(param_1 + -0x158),param_1 + -0x154,
                 *(undefined2 *)(param_1 + -0x138),*(undefined4 *)(param_1 + -0x134),
                 *(undefined2 *)(param_1 + -0x130),*(undefined2 *)(param_1 + -0x12e),
                 *(undefined4 *)(param_1 + -300),param_1 + -0x128,*(undefined4 *)(param_1 + -0x10c),
                 *(undefined4 *)(param_1 + -0x108),*(undefined4 *)(param_1 + -0x104),
                 param_1 + -0x100,param_1 + -0xe4,param_1 + -0xd4);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00ad9770 @ 00ad9770 (125 bytes) ---

undefined4 __fastcall FUN_00ad9770(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28d48;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x44,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aede90(*(undefined2 *)(param_1 + -0x38),*(undefined2 *)(param_1 + -0x36),
                         param_1 + -0x34,param_1 + -0x24,param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad97f0 @ 00ad97f0 (141 bytes) ---

undefined4 __fastcall FUN_00ad97f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28d6e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x90,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aedff0(param_1 + -0x84,param_1 + -0x74,param_1 + -100,param_1 + -0x54,
                         param_1 + -0x44,param_1 + -0x34,param_1 + -0x24,param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad9880 @ 00ad9880 (352 bytes) ---

undefined4 __fastcall FUN_00ad9880(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28d94;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x1d0,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aee240(*(undefined4 *)(param_1 + -0x1c4),param_1 + -0x1c0,
                         *(undefined4 *)(param_1 + -0x1a4),param_1 + -0x1a0,
                         *(undefined4 *)(param_1 + -0x184),*(undefined2 *)(param_1 + -0x180),
                         *(undefined4 *)(param_1 + -0x17c),*(undefined4 *)(param_1 + -0x178),
                         *(undefined2 *)(param_1 + -0x174),*(undefined2 *)(param_1 + -0x172),
                         *(undefined4 *)(param_1 + -0x170),*(undefined4 *)(param_1 + -0x16c),
                         *(undefined4 *)(param_1 + -0x168),*(undefined4 *)(param_1 + -0x164),
                         *(undefined4 *)(param_1 + -0x160),*(undefined2 *)(param_1 + -0x15c),
                         param_1 + -0x158,param_1 + -0x148,param_1 + -0x138,param_1 + -0x128,
                         param_1 + -0x118,param_1 + -0x108,param_1 + -0xf8,param_1 + -0xe8,
                         param_1 + -0xd8,param_1 + -200,param_1 + -0xb8,param_1 + -0xa8,
                         param_1 + -0x98,param_1 + -0x88,param_1 + -0x78,param_1 + -0x68,
                         param_1 + -0x58,param_1 + -0x48,param_1 + -0x38,param_1 + -0x28,
                         param_1 + -0x18);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad99e0 @ 00ad99e0 (155 bytes) ---

undefined4 __fastcall FUN_00ad99e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28dba;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xa4,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aee9b0(*(undefined4 *)(param_1 + -0x98),param_1 + -0x94,param_1 + -0x84,
                         param_1 + -0x74,param_1 + -100,param_1 + -0x54,param_1 + -0x44,
                         param_1 + -0x34,param_1 + -0x24,param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad9a80 @ 00ad9a80 (131 bytes) ---

undefined4 __fastcall FUN_00ad9a80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28de0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x74,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aeec60(*(undefined4 *)(param_1 + -0x68),param_1 + -100,param_1 + -0x54,
                         param_1 + -0x44,param_1 + -0x34,param_1 + -0x24,param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad9b10 @ 00ad9b10 (260 bytes) ---

undefined4 __fastcall FUN_00ad9b10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28e2e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_006ae890();
    local_8._0_1_ = 1;
    FUN_006ae890();
    local_8._0_1_ = 2;
    FUN_0062b5e0();
    local_8._0_1_ = 3;
    FUN_0062b5e0();
    local_8._0_1_ = 4;
    FUN_0062b5e0();
    local_8._0_1_ = 5;
    FUN_006ae890(param_1 + -0x7c);
    local_8 = (uint)local_8._1_3_ << 8;
    uVar2 = FUN_00aeee50();
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad9c20 @ 00ad9c20 (432 bytes) ---

undefined4 __fastcall FUN_00ad9c20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28ebc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_0062b5e0();
    local_8._0_1_ = 1;
    FUN_0062b5e0();
    local_8._0_1_ = 2;
    FUN_006ae890();
    local_8._0_1_ = 3;
    FUN_0062b5e0();
    local_8._0_1_ = 4;
    FUN_0062b5e0();
    local_8._0_1_ = 5;
    FUN_0062b5e0();
    local_8._0_1_ = 6;
    FUN_006ae890();
    local_8._0_1_ = 7;
    FUN_006ae890();
    local_8._0_1_ = 8;
    FUN_006ae890();
    local_8._0_1_ = 9;
    FUN_006ae890();
    local_8._0_1_ = 10;
    FUN_00663410();
    local_8._0_1_ = 0xb;
    FUN_006ae890();
    local_8._0_1_ = 0xc;
    FUN_0062b5e0();
    local_8._0_1_ = 0xd;
    FUN_0062b5e0(param_1 + -0xe4);
    local_8 = (uint)local_8._1_3_ << 8;
    uVar2 = FUN_00aeef80();
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad9dd0 @ 00ad9dd0 (139 bytes) ---

undefined4 __fastcall FUN_00ad9dd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28ee2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aefa50(*(undefined2 *)(param_1 + -0x28),*(undefined2 *)(param_1 + -0x26),
                         *(undefined4 *)(param_1 + -0x24),*(undefined1 *)(param_1 + -0x20),
                         param_1 + -0x1c,*(undefined1 *)(param_1 + -0x1f),
                         *(undefined4 *)(param_1 + -0xc),*(undefined4 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad9e60 @ 00ad9e60 (111 bytes) ---

undefined4 __fastcall FUN_00ad9e60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28f08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aef7b0(param_1 + -0x24,param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad9ed0 @ 00ad9ed0 (120 bytes) ---

undefined4 __fastcall FUN_00ad9ed0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28f2e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x44,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aef8d0(*(undefined2 *)(param_1 + -0x38),param_1 + -0x34,param_1 + -0x24,
                         param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad9f50 @ 00ad9f50 (245 bytes) ---

undefined4 __fastcall FUN_00ad9f50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28f54;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x140,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00aefb80(*(undefined2 *)(param_1 + -0x134),*(undefined4 *)(param_1 + -0x130),
                         *(undefined2 *)(param_1 + -300),param_1 + -0x128,
                         *(undefined4 *)(param_1 + -0x118),param_1 + -0x114,param_1 + -0x104,
                         param_1 + -0xf4,param_1 + -0xe4,param_1 + -0xd4,param_1 + -0xc4,
                         param_1 + -0xb4,param_1 + -0xa4,param_1 + -0x94,param_1 + -0x84,
                         param_1 + -0x74,param_1 + -100,param_1 + -0x54,param_1 + -0x44,
                         param_1 + -0x34,param_1 + -0x24,param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ada050 @ 00ada050 (142 bytes) ---

undefined4 __fastcall FUN_00ada050(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28f7a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x78,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00af00e0(*(undefined2 *)(param_1 + -0x6c),*(undefined2 *)(param_1 + -0x6a),
                         *(undefined2 *)(param_1 + -0x68),param_1 + -100,param_1 + -0x54,
                         param_1 + -0x44,param_1 + -0x34,param_1 + -0x24,param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ada0e0 @ 00ada0e0 (339 bytes) ---

undefined4 __fastcall FUN_00ada0e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28fa0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x1ec,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00af2ae0(param_1 + -0x1f0,param_1 + -0x1e4,param_1 + -0x1d8,param_1 + -0x1cc,
                         param_1 + -0x1c0,param_1 + -0x1b4,param_1 + -0x1a8,param_1 + -0x19c,
                         param_1 + -400,param_1 + -0x184,param_1 + -0x178,param_1 + -0x16c,
                         param_1 + -0x160,param_1 + -0x154,param_1 + -0x148,param_1 + -0x13c,
                         param_1 + -0x130,param_1 + -0x124,param_1 + -0x118,param_1 + -0x10c,
                         param_1 + -0x100,param_1 + -0xf4,param_1 + -0xb8,param_1 + -0xac,
                         param_1 + -0xa0,param_1 + -0x94,param_1 + -0x88,param_1 + -0x7c,
                         param_1 + -0x70,param_1 + -100,param_1 + -0x58,param_1 + -0x4c,
                         param_1 + -0x40,param_1 + -0x34,param_1 + -0x28,param_1 + -0x1c,
                         param_1 + -0x10);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ada240 @ 00ada240 (353 bytes) ---

undefined4 __fastcall FUN_00ada240(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28fc6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x1ec,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00af03d0(param_1 + -0x1e0,param_1 + -0x1d4,param_1 + -0x1c8,param_1 + -0x1bc,
                         param_1 + -0x1b0,param_1 + -0x1a4,param_1 + -0x198,param_1 + -0x18c,
                         param_1 + -0x180,param_1 + -0x174,param_1 + -0x168,param_1 + -0x15c,
                         param_1 + -0x150,param_1 + -0x144,param_1 + -0x138,param_1 + -300,
                         param_1 + -0x120,param_1 + -0x114,param_1 + -0x108,param_1 + -0xfc,
                         param_1 + -0xf0,param_1 + -0xe4,param_1 + -0xd8,param_1 + -200,
                         param_1 + -0xb8,param_1 + -0xac,param_1 + -0xa0,param_1 + -0x94,
                         param_1 + -0x88,param_1 + -0x7c,param_1 + -0x70,param_1 + -100,
                         param_1 + -0x58,param_1 + -0x4c,param_1 + -0x40,param_1 + -0x34,
                         param_1 + -0x28,param_1 + -0x1c,param_1 + -0x10);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ada3b0 @ 00ada3b0 (452 bytes) ---

undefined4 __fastcall FUN_00ada3b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c28fec;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x28c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00af1530(*(undefined2 *)(param_1 + -0x290),param_1 + -0x28c,param_1 + -0x280,
                         param_1 + -0x274,param_1 + -0x268,param_1 + -0x25c,param_1 + -0x250,
                         param_1 + -0x244,param_1 + -0x238,param_1 + -0x22c,param_1 + -0x220,
                         param_1 + -0x214,param_1 + -0x208,param_1 + -0x1fc,param_1 + -0x1f0,
                         param_1 + -0x1e4,param_1 + -0x1d8,param_1 + -0xe8,param_1 + -0xd8,
                         param_1 + -0x1cc,param_1 + -0x1c0,param_1 + -0x1b4,param_1 + -0x1a8,
                         param_1 + -0x19c,param_1 + -400,param_1 + -0x184,param_1 + -0x178,
                         param_1 + -0x16c,param_1 + -0x154,param_1 + -0x160,param_1 + -0x148,
                         param_1 + -0x13c,param_1 + -0x130,param_1 + -0x124,param_1 + -0x118,
                         param_1 + -0x10c,param_1 + -0x100,param_1 + -0xf4,param_1 + -0xb8,
                         param_1 + -0xac,param_1 + -0xa0,param_1 + -0x94,param_1 + -0x88,
                         param_1 + -0x7c,param_1 + -0x70,param_1 + -100,param_1 + -0x58,
                         param_1 + -0x4c,param_1 + -0x40,param_1 + -0x34,param_1 + -0x28,
                         param_1 + -0x1c,param_1 + -0x10);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ada580 @ 00ada580 (347 bytes) ---

undefined4 __fastcall FUN_00ada580(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c29012;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x1d0,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00af3c00(*(undefined2 *)(param_1 + -0x290),param_1 + -0x28c,param_1 + -0x280,
                         param_1 + -0x274,param_1 + -0x268,param_1 + -0x25c,param_1 + -0x250,
                         param_1 + -0x244,param_1 + -0x238,param_1 + -0x22c,param_1 + -0x220,
                         param_1 + -0x214,param_1 + -0x208,param_1 + -0x1fc,param_1 + -0x1f0,
                         param_1 + -0x1e4,param_1 + -0x1d8,param_1 + -0x130,param_1 + -0x124,
                         param_1 + -0x118,param_1 + -0x10c,param_1 + -0x100,param_1 + -0xf4,
                         param_1 + -0xb8,param_1 + -0xac,param_1 + -0xa0,param_1 + -0x94,
                         param_1 + -0x88,param_1 + -0x7c,param_1 + -0x70,param_1 + -100,
                         param_1 + -0x58,param_1 + -0x4c,param_1 + -0x40,param_1 + -0x34,
                         param_1 + -0x28,param_1 + -0x1c,param_1 + -0x10);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ada6e0 @ 00ada6e0 (363 bytes) ---

undefined4 __fastcall FUN_00ada6e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c29038;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x1d4,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00af4d20(*(undefined2 *)(param_1 + -0x1c8),*(undefined2 *)(param_1 + -0x1c4),
                         *(undefined2 *)(param_1 + -0x1c6),param_1 + -0x1c0,param_1 + -0x1b4,
                         param_1 + -0x1a8,param_1 + -0x19c,param_1 + -400,param_1 + -0x184,
                         param_1 + -0x178,param_1 + -0x16c,param_1 + -0x160,param_1 + -0x154,
                         param_1 + -0x148,param_1 + -0x13c,param_1 + -0x130,param_1 + -0x124,
                         param_1 + -0x118,param_1 + -0x10c,param_1 + -0x100,param_1 + -0xf4,
                         param_1 + -0xe8,param_1 + -0xdc,param_1 + -0xd0,param_1 + -0xc4,
                         param_1 + -0xb8,param_1 + -0xac,param_1 + -0xa0,param_1 + -0x94,
                         param_1 + -0x88,param_1 + -0x7c,param_1 + -0x70,param_1 + -100,
                         param_1 + -0x58,param_1 + -0x4c,param_1 + -0x40,param_1 + -0x34,
                         param_1 + -0x28,param_1 + -0x1c,param_1 + -0x10);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ada850 @ 00ada850 (271 bytes) ---

undefined4 __fastcall FUN_00ada850(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2905e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x1b0,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00af5f20(param_1 + -0x1a4,param_1 + -0x194,param_1 + -0x184,param_1 + -0x174,
                         param_1 + -0x164,param_1 + -0x154,param_1 + -0x144,param_1 + -0x134,
                         param_1 + -0x124,param_1 + -0x114,param_1 + -0x104,param_1 + -0xf4,
                         param_1 + -0x24,param_1 + -0xe4,param_1 + -0xd4,param_1 + -0xc4,
                         param_1 + -0xb4,param_1 + -0xa4,param_1 + -0x94,param_1 + -0x84,
                         param_1 + -0x74,param_1 + -100,param_1 + -0x54,param_1 + -0x44,
                         param_1 + -0x34,param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ada960 @ 00ada960 (112 bytes) ---

undefined4 __fastcall FUN_00ada960(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c29084;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x24,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00af66a0(param_1 + -0x18,*(undefined2 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ada9d0 @ 00ada9d0 (179 bytes) ---

void __fastcall FUN_00ada9d0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c290aa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_00af67d0(param_1 + -0x10);
    FUN_00af6860(param_1 + -200,param_1 + -0xc4,param_1 + -0xc0,param_1 + -0xb0,param_1 + -0xa0,
                 param_1 + -0x90,param_1 + -0x80,param_1 + -0x70,param_1 + -0x60,param_1 + -0x50,
                 param_1 + -0x40,param_1 + -0x30,param_1 + -0x20);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00adaac0 @ 00adaac0 (58 bytes) ---

int * __thiscall FUN_00adaac0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = param_1 + -5;
  *(undefined ***)(*(int *)(param_1[-5] + 4) + (int)piVar1) = &PTR_LAB_00cbdf14;
  *(int *)(*(int *)(*piVar1 + 4) + -4 + (int)piVar1) = *(int *)(*piVar1 + 4) + -0x14;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(piVar1);
  }
  return piVar1;
}



// --- FUN_00adab00 @ 00adab00 (174 bytes) ---

void __thiscall
FUN_00adab00(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  if (param_7 != 0) {
    param_1[4] = &DAT_00cbaed8;
    param_1[0xd] = &DAT_00cb66f4;
    param_1[10] = lapis::INetCommand::vftable;
    param_1[0xc] = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xd] + 4) + 0x34 + (int)param_1) = &PTR_LAB_00cbae7c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xd] + 4) + 0x30) = 0;
  }
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbaeb0;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_LAB_00cbae98;
  *(undefined ***)(*(int *)(param_1[4] + 8) + 0x10 + (int)param_1) = &PTR_LAB_00cbae94;
  *(int *)(*(int *)(param_1[4] + 4) + 0xc + (int)param_1) = *(int *)(param_1[4] + 4) + -0x18;
  *(int *)(*(int *)(param_1[4] + 8) + 0xc + (int)param_1) = *(int *)(param_1[4] + 8) + -0x20;
  param_1[7] = param_5;
  param_1[8] = param_6;
  param_1[5] = param_2;
  *(undefined2 *)(param_1 + 6) = param_3;
  *(undefined2 *)((int)param_1 + 0x1a) = param_4;
  return;
}



// --- FUN_00adabb0 @ 00adabb0 (49 bytes) ---

undefined4 * __thiscall FUN_00adabb0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 0xc);
  *param_2 = 0;
  if (iVar1 + uVar2 < uVar2) {
    FUN_004dd294();
  }
  param_2[2] = uVar2;
  param_2[1] = param_1;
  return param_2;
}



// --- FUN_00adabf0 @ 00adabf0 (67 bytes) ---

void __thiscall FUN_00adabf0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    FUN_004dd294();
  }
  uVar3 = iVar2 + param_3;
  if ((*(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc) < uVar3) || (uVar3 < *(uint *)(iVar1 + 0xc)))
  {
    FUN_004dd294();
  }
  param_2[2] = uVar3;
  param_2[1] = iVar1;
  *param_2 = 0;
  return;
}



// --- FUN_00adac40 @ 00adac40 (49 bytes) ---

void __fastcall FUN_00adac40(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if ((uint)(*(int *)(param_1 + 8) << 4) <= *(uint *)(param_1 + 0xc)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x10) + -1;
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return;
}



// --- FUN_00adac80 @ 00adac80 (52 bytes) ---

void __fastcall FUN_00adac80(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if ((uint)(*(int *)(param_1 + 8) * 8) <= *(uint *)(param_1 + 0xc)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x10) + -1;
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return;
}



