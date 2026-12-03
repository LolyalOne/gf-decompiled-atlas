// === GrandFantasia.exe FULL DECOMPILE batch_0674.c (funcs 26921..26960 / 52225) ===

// --- FUN_00ad3940 @ 00ad3940 (43 bytes) ---

undefined4 * __fastcall FUN_00ad3940(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbe624;
    puVar2[4] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad3a10 @ 00ad3a10 (82 bytes) ---

undefined4 * __fastcall FUN_00ad3a10(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)FUN_00401370(0x10);
  if (puVar5 != (undefined4 *)0x0) {
    cVar1 = *(char *)(param_1 + -0x10);
    uVar2 = *(undefined2 *)(param_1 + -8);
    uVar3 = *(undefined2 *)(param_1 + -0xe);
    uVar4 = *(undefined4 *)(param_1 + -0xc);
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = &PTR_FUN_00cbe6b4;
    if (cVar1 != '\0') {
      DAT_00d7bc24 = uVar2;
      DAT_00d7bc28 = uVar4;
      DAT_00d7bc30 = uVar3;
    }
    return puVar5;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad3a70 @ 00ad3a70 (43 bytes) ---

undefined4 * __fastcall FUN_00ad3a70(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbe6d8;
    puVar2[4] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad3aa0 @ 00ad3aa0 (51 bytes) ---

undefined4 * __fastcall FUN_00ad3aa0(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    puVar2[4] = *(undefined4 *)(param_1 + -0xc);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbe6fc;
    *(undefined2 *)(puVar2 + 5) = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad3ae0 @ 00ad3ae0 (70 bytes) ---

undefined4 * __fastcall FUN_00ad3ae0(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + -8);
    uVar3 = *(undefined4 *)(param_1 + -0xc);
    uVar1 = *(undefined2 *)(param_1 + -0x10);
    *(undefined2 *)((int)puVar4 + 0x12) = *(undefined2 *)(param_1 + -0xe);
    *(undefined2 *)(puVar4 + 4) = uVar1;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cbe720;
    puVar4[5] = uVar3;
    puVar4[6] = uVar2;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad3b30 @ 00ad3b30 (43 bytes) ---

undefined4 * __fastcall FUN_00ad3b30(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbe744;
    puVar2[4] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad3bf0 @ 00ad3bf0 (74 bytes) ---

undefined4 * __fastcall FUN_00ad3bf0(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x18);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -6);
    uVar2 = *(undefined2 *)(param_1 + -8);
    uVar3 = *(undefined2 *)(param_1 + -0xc);
    *(undefined2 *)((int)puVar4 + 0x12) = *(undefined2 *)(param_1 + -10);
    *(undefined2 *)(puVar4 + 4) = uVar3;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00c92518;
    *(undefined2 *)(puVar4 + 5) = uVar2;
    *(undefined2 *)((int)puVar4 + 0x16) = uVar1;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad3cc0 @ 00ad3cc0 (74 bytes) ---

undefined4 * __fastcall FUN_00ad3cc0(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x18);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -6);
    uVar2 = *(undefined2 *)(param_1 + -8);
    uVar3 = *(undefined2 *)(param_1 + -0xc);
    *(undefined2 *)((int)puVar4 + 0x12) = *(undefined2 *)(param_1 + -10);
    *(undefined2 *)(puVar4 + 4) = uVar3;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cbe81c;
    *(undefined2 *)(puVar4 + 5) = uVar2;
    *(undefined2 *)((int)puVar4 + 0x16) = uVar1;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad3d10 @ 00ad3d10 (62 bytes) ---

undefined4 __fastcall FUN_00ad3d10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00401370(0x38);
  if (iVar1 != 0) {
    uVar2 = FUN_00adab00(*(undefined4 *)(param_1 + -0x14),*(undefined2 *)(param_1 + -0x10),
                         *(undefined2 *)(param_1 + -0xe),*(undefined4 *)(param_1 + -0xc),
                         *(undefined4 *)(param_1 + -8),1);
    return uVar2;
  }
  return 0;
}



// --- FUN_00ad3df0 @ 00ad3df0 (148 bytes) ---

undefined4 __fastcall FUN_00ad3df0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00401370(0x54);
  if (iVar1 != 0) {
    uVar2 = FUN_00a3ec60(*(undefined4 *)(param_1 + -0x48),*(undefined1 *)(param_1 + -0x42),
                         *(undefined1 *)(param_1 + -0x44),*(undefined1 *)(param_1 + -0x43),
                         *(undefined1 *)(param_1 + -0x41),*(undefined1 *)(param_1 + -0x40),
                         *(undefined4 *)(param_1 + -0x3c),*(undefined4 *)(param_1 + -0x38),
                         *(undefined4 *)(param_1 + -0x34),*(undefined4 *)(param_1 + -0x30),
                         *(undefined4 *)(param_1 + -0x2c),*(undefined4 *)(param_1 + -0x28),
                         param_1 + -0x24,*(undefined4 *)(param_1 + -0x20),
                         *(undefined4 *)(param_1 + -0x1c),*(undefined4 *)(param_1 + -0x18),
                         *(undefined4 *)(param_1 + -0x14),*(undefined2 *)(param_1 + -0x10),
                         *(undefined2 *)(param_1 + -0xe),*(undefined2 *)(param_1 + -0xc),
                         *(undefined2 *)(param_1 + -10),*(undefined2 *)(param_1 + -8));
    return uVar2;
  }
  return 0;
}



// --- FUN_00ad3e90 @ 00ad3e90 (134 bytes) ---

undefined4 __fastcall FUN_00ad3e90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c279eb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x40,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00a3ef80(*(undefined4 *)(param_1 + -0x34),*(undefined4 *)(param_1 + -0x30),
                         *(undefined1 *)(param_1 + -0x2c),param_1 + -0x28,
                         *(undefined4 *)(param_1 + -0xc),*(undefined2 *)(param_1 + -8),
                         *(undefined1 *)(param_1 + -6));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad3f20 @ 00ad3f20 (179 bytes) ---

undefined4 __fastcall FUN_00ad3f20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27a11;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_004095b0(param_1 + -0x20,0,0xffffffff);
    uVar2 = FUN_00adc280(*(undefined4 *)(param_1 + -0x38),*(undefined4 *)(param_1 + -0x34),
                         *(undefined4 *)(param_1 + -0x30),*(undefined4 *)(param_1 + -0x2c),
                         *(undefined4 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x24));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad3fe0 @ 00ad3fe0 (155 bytes) ---

undefined4 __fastcall FUN_00ad3fe0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27a37;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_004095b0(param_1 + -0x28,0,0xffffffff);
    uVar2 = FUN_00adc380(*(undefined2 *)(param_1 + -0x2c));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4080 @ 00ad4080 (151 bytes) ---

undefined4 __fastcall FUN_00ad4080(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27a5d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_004095b0(param_1 + -0x24,0,0xffffffff);
    uVar2 = FUN_00ade5a0();
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4120 @ 00ad4120 (115 bytes) ---

undefined4 __fastcall FUN_00ad4120(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27a83;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00ade0c0(*(undefined4 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x24),
                         param_1 + -0x20);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad41a0 @ 00ad41a0 (139 bytes) ---

undefined4 __fastcall FUN_00ad41a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27aa9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x54,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00add490(*(undefined1 *)(param_1 + -0x48),param_1 + -0x44,param_1 + -0x28,
                         *(undefined4 *)(param_1 + -0xc),*(undefined4 *)(param_1 + -8));
  }
  if (*(int *)(param_1 + -8) != 0) {
    FUN_00401430(*(int *)(param_1 + -8));
    *(undefined4 *)(param_1 + -8) = 0;
  }
  ExceptionList = local_10;
  return uVar2;
}



// --- FUN_00ad4230 @ 00ad4230 (239 bytes) ---

undefined4 __fastcall FUN_00ad4230(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27acf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_004095b0(param_1 + -0x28,0,0xffffffff);
    uVar2 = FUN_00add1c0(*(undefined4 *)(param_1 + -0x6c),param_1 + -0x68,
                         *(undefined4 *)(param_1 + -0x4c),*(undefined4 *)(param_1 + -0x48),
                         *(undefined4 *)(param_1 + -0x44),*(undefined4 *)(param_1 + -0x40),
                         param_1 + -0x3c,*(undefined4 *)(param_1 + -0x38),
                         *(undefined4 *)(param_1 + -0x34),*(undefined1 *)(param_1 + -0x30),
                         *(undefined1 *)(param_1 + -0x2f),*(undefined1 *)(param_1 + -0x2e),
                         *(undefined1 *)(param_1 + -0x2d),*(undefined4 *)(param_1 + -0x2c));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4320 @ 00ad4320 (116 bytes) ---

undefined4 __fastcall FUN_00ad4320(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27af5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00ade190(*(undefined4 *)(param_1 + -0x28),param_1 + -0x24,
                         *(undefined1 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad43a0 @ 00ad43a0 (116 bytes) ---

undefined4 __fastcall FUN_00ad43a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27b1b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x4c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00ade260(param_1 + -0x40,param_1 + -0x24,*(undefined2 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4420 @ 00ad4420 (154 bytes) ---

undefined4 __fastcall FUN_00ad4420(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27b41;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_004095b0(param_1 + -0x24,0,0xffffffff);
    uVar2 = FUN_00ade390(*(undefined4 *)(param_1 + -0x44),param_1 + -0x40);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad44c0 @ 00ad44c0 (121 bytes) ---

undefined4 __fastcall FUN_00ad44c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27b67;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00addfe0(*(undefined2 *)(param_1 + -0x28),*(undefined2 *)(param_1 + -0x26),
                         *(undefined4 *)(param_1 + -0x24),param_1 + -0x20);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4540 @ 00ad4540 (147 bytes) ---

undefined4 __fastcall FUN_00ad4540(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27b8d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x40,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00adc9c0(*(undefined2 *)(param_1 + -0x34),
                         CONCAT31((int3)((uint)*(undefined4 *)(param_1 + -8) >> 8),
                                  *(char *)(param_1 + -0x32) != '\0'),
                         *(undefined4 *)(param_1 + -0x30),*(undefined4 *)(param_1 + -0x2c),
                         *(undefined4 *)(param_1 + -0x28),param_1 + -0x24,
                         *(undefined4 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad45e0 @ 00ad45e0 (170 bytes) ---

undefined4 __fastcall FUN_00ad45e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27bb3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x74,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00ade900(*(undefined4 *)(param_1 + -0x68),*(undefined4 *)(param_1 + -100),
                         *(undefined2 *)(param_1 + -0x60),param_1 + -0x5c,
                         *(undefined4 *)(param_1 + -0x40),*(undefined4 *)(param_1 + -0x3c),
                         *(undefined2 *)(param_1 + -0x38),*(undefined2 *)(param_1 + -0x36),
                         *(undefined2 *)(param_1 + -0x34),param_1 + -0x30,
                         *(undefined4 *)(param_1 + -0x14),*(undefined1 *)(param_1 + -0x10),
                         *(undefined4 *)(param_1 + -0xc),*(undefined2 *)(param_1 + -8),
                         *(undefined2 *)(param_1 + -6));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4690 @ 00ad4690 (116 bytes) ---

undefined4 __fastcall FUN_00ad4690(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27bd9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00ade760(*(undefined4 *)(param_1 + -0x28),param_1 + -0x24,
                         *(undefined2 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4710 @ 00ad4710 (116 bytes) ---

undefined4 __fastcall FUN_00ad4710(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27bff;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00ade830(*(undefined2 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x24),
                         param_1 + -0x20);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4790 @ 00ad4790 (365 bytes) ---

undefined4 __fastcall FUN_00ad4790(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27c25;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xe0,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00addc80(*(undefined4 *)(param_1 + -0xcc),*(undefined4 *)(param_1 + -200),
                         param_1 + -0xc4,*(undefined4 *)(param_1 + -0xa8),
                         *(undefined4 *)(param_1 + -0xa4),param_1 + -0xa0,param_1 + -0x84,
                         *(undefined2 *)(param_1 + -0x68),*(undefined2 *)(param_1 + -0x66),
                         *(undefined2 *)(param_1 + -100),*(undefined2 *)(param_1 + -0x62),
                         *(undefined2 *)(param_1 + -0x60),*(undefined1 *)(param_1 + -0x5e),
                         *(undefined2 *)(param_1 + -0x5c),*(undefined2 *)(param_1 + -0x5a),
                         *(undefined2 *)(param_1 + -0x58),*(undefined2 *)(param_1 + -0x56),
                         *(undefined2 *)(param_1 + -0x54),*(undefined2 *)(param_1 + -0x52),
                         *(undefined2 *)(param_1 + -0x50),*(undefined4 *)(param_1 + -0x4c),
                         *(undefined4 *)(param_1 + -0x48),*(undefined4 *)(param_1 + -0x44),
                         *(undefined1 *)(param_1 + -0x40),*(undefined1 *)(param_1 + -0x3f),
                         *(undefined1 *)(param_1 + -0x3e),*(undefined1 *)(param_1 + -0x3d),
                         *(undefined2 *)(param_1 + -0x3c),*(undefined2 *)(param_1 + -0x3a),
                         *(undefined2 *)(param_1 + -0x38),*(undefined2 *)(param_1 + -0x36),
                         *(undefined2 *)(param_1 + -0x34),*(undefined2 *)(param_1 + -0x32),
                         *(undefined2 *)(param_1 + -0x30),*(undefined4 *)(param_1 + -0x2c),
                         *(undefined2 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x24),
                         *(undefined2 *)(param_1 + -0x20),*(undefined2 *)(param_1 + -0x1e),
                         *(undefined4 *)(param_1 + -0x1c),*(undefined2 *)(param_1 + -0x18),
                         *(undefined2 *)(param_1 + -0x16),*(undefined2 *)(param_1 + -0x14),
                         *(undefined2 *)(param_1 + -0x12),*(undefined2 *)(param_1 + -0x10),
                         *(undefined2 *)(param_1 + -0xe),*(undefined2 *)(param_1 + -0xc),
                         *(undefined2 *)(param_1 + -10),*(undefined2 *)(param_1 + -8),0);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4900 @ 00ad4900 (116 bytes) ---

undefined4 __fastcall FUN_00ad4900(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27c4b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00ade4d0(*(undefined4 *)(param_1 + -0x28),param_1 + -0x24,
                         *(undefined1 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4980 @ 00ad4980 (298 bytes) ---

undefined4 __fastcall FUN_00ad4980(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27c71;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x8c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00adcbc0(*(undefined2 *)(param_1 + -0x7c),*(undefined2 *)(param_1 + -0x7a),
                         *(undefined2 *)(param_1 + -0x78),*(undefined2 *)(param_1 + -0x76),
                         param_1 + -0x74,param_1 + -0x58,*(undefined2 *)(param_1 + -0x56),
                         *(undefined2 *)(param_1 + -0x54),*(undefined2 *)(param_1 + -0x52),
                         *(undefined2 *)(param_1 + -0x50),*(undefined2 *)(param_1 + -0x4e),
                         *(undefined2 *)(param_1 + -0x4c),*(undefined2 *)(param_1 + -0x4a),
                         *(undefined4 *)(param_1 + -0x48),*(undefined2 *)(param_1 + -0x44),
                         *(undefined2 *)(param_1 + -0x42),*(undefined2 *)(param_1 + -0x40),
                         *(undefined4 *)(param_1 + -0x3c),*(undefined2 *)(param_1 + -0x38),
                         *(undefined2 *)(param_1 + -0x36),*(undefined2 *)(param_1 + -0x34),
                         *(undefined2 *)(param_1 + -0x32),*(undefined2 *)(param_1 + -0x30),
                         *(undefined2 *)(param_1 + -0x2e),*(undefined4 *)(param_1 + -0x2c),
                         *(undefined2 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x24),
                         *(undefined2 *)(param_1 + -0x20),*(undefined2 *)(param_1 + -0x1e),
                         *(undefined4 *)(param_1 + -0x1c),*(undefined2 *)(param_1 + -0x18),
                         *(undefined2 *)(param_1 + -0x16),*(undefined2 *)(param_1 + -0x14),
                         *(undefined2 *)(param_1 + -0x12),*(undefined2 *)(param_1 + -0x10),
                         *(undefined2 *)(param_1 + -0xe),*(undefined2 *)(param_1 + -0xc),
                         *(undefined2 *)(param_1 + -10),*(undefined2 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4ab0 @ 00ad4ab0 (298 bytes) ---

undefined4 __fastcall FUN_00ad4ab0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27c97;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x8c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00adf7a0(*(undefined2 *)(param_1 + -0x7c),*(undefined2 *)(param_1 + -0x7a),
                         *(undefined2 *)(param_1 + -0x78),*(undefined2 *)(param_1 + -0x76),
                         param_1 + -0x74,param_1 + -0x58,*(undefined2 *)(param_1 + -0x56),
                         *(undefined2 *)(param_1 + -0x54),*(undefined2 *)(param_1 + -0x52),
                         *(undefined2 *)(param_1 + -0x50),*(undefined2 *)(param_1 + -0x4e),
                         *(undefined2 *)(param_1 + -0x4c),*(undefined2 *)(param_1 + -0x4a),
                         *(undefined4 *)(param_1 + -0x48),*(undefined2 *)(param_1 + -0x44),
                         *(undefined2 *)(param_1 + -0x42),*(undefined2 *)(param_1 + -0x40),
                         *(undefined4 *)(param_1 + -0x3c),*(undefined2 *)(param_1 + -0x38),
                         *(undefined2 *)(param_1 + -0x36),*(undefined2 *)(param_1 + -0x34),
                         *(undefined2 *)(param_1 + -0x32),*(undefined2 *)(param_1 + -0x30),
                         *(undefined2 *)(param_1 + -0x2e),*(undefined4 *)(param_1 + -0x2c),
                         *(undefined2 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x24),
                         *(undefined2 *)(param_1 + -0x20),*(undefined2 *)(param_1 + -0x1e),
                         *(undefined4 *)(param_1 + -0x1c),*(undefined2 *)(param_1 + -0x18),
                         *(undefined2 *)(param_1 + -0x16),*(undefined2 *)(param_1 + -0x14),
                         *(undefined2 *)(param_1 + -0x12),*(undefined2 *)(param_1 + -0x10),
                         *(undefined2 *)(param_1 + -0xe),*(undefined2 *)(param_1 + -0xc),
                         *(undefined2 *)(param_1 + -10),*(undefined2 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4be0 @ 00ad4be0 (298 bytes) ---

undefined4 __fastcall FUN_00ad4be0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27cbd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x8c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00add990(*(undefined2 *)(param_1 + -0x7c),*(undefined2 *)(param_1 + -0x7a),
                         *(undefined2 *)(param_1 + -0x78),*(undefined2 *)(param_1 + -0x76),
                         param_1 + -0x74,param_1 + -0x58,*(undefined2 *)(param_1 + -0x56),
                         *(undefined2 *)(param_1 + -0x54),*(undefined2 *)(param_1 + -0x52),
                         *(undefined2 *)(param_1 + -0x50),*(undefined2 *)(param_1 + -0x4e),
                         *(undefined2 *)(param_1 + -0x4c),*(undefined2 *)(param_1 + -0x4a),
                         *(undefined4 *)(param_1 + -0x48),*(undefined2 *)(param_1 + -0x44),
                         *(undefined2 *)(param_1 + -0x42),*(undefined2 *)(param_1 + -0x40),
                         *(undefined4 *)(param_1 + -0x3c),*(undefined2 *)(param_1 + -0x38),
                         *(undefined2 *)(param_1 + -0x36),*(undefined2 *)(param_1 + -0x34),
                         *(undefined2 *)(param_1 + -0x32),*(undefined2 *)(param_1 + -0x30),
                         *(undefined2 *)(param_1 + -0x2e),*(undefined4 *)(param_1 + -0x2c),
                         *(undefined2 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x24),
                         *(undefined2 *)(param_1 + -0x20),*(undefined2 *)(param_1 + -0x1e),
                         *(undefined4 *)(param_1 + -0x1c),*(undefined2 *)(param_1 + -0x18),
                         *(undefined2 *)(param_1 + -0x16),*(undefined2 *)(param_1 + -0x14),
                         *(undefined2 *)(param_1 + -0x12),*(undefined2 *)(param_1 + -0x10),
                         *(undefined2 *)(param_1 + -0xe),*(undefined2 *)(param_1 + -0xc),
                         *(undefined2 *)(param_1 + -10),*(undefined2 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4d10 @ 00ad4d10 (298 bytes) ---

undefined4 __fastcall FUN_00ad4d10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27ce3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x8c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00adf9a0(*(undefined2 *)(param_1 + -0x7c),*(undefined2 *)(param_1 + -0x7a),
                         *(undefined2 *)(param_1 + -0x78),*(undefined2 *)(param_1 + -0x76),
                         param_1 + -0x74,param_1 + -0x58,*(undefined2 *)(param_1 + -0x56),
                         *(undefined2 *)(param_1 + -0x54),*(undefined2 *)(param_1 + -0x52),
                         *(undefined2 *)(param_1 + -0x50),*(undefined2 *)(param_1 + -0x4e),
                         *(undefined2 *)(param_1 + -0x4c),*(undefined2 *)(param_1 + -0x4a),
                         *(undefined4 *)(param_1 + -0x48),*(undefined2 *)(param_1 + -0x44),
                         *(undefined2 *)(param_1 + -0x42),*(undefined2 *)(param_1 + -0x40),
                         *(undefined4 *)(param_1 + -0x3c),*(undefined2 *)(param_1 + -0x38),
                         *(undefined2 *)(param_1 + -0x36),*(undefined2 *)(param_1 + -0x34),
                         *(undefined2 *)(param_1 + -0x32),*(undefined2 *)(param_1 + -0x30),
                         *(undefined2 *)(param_1 + -0x2e),*(undefined4 *)(param_1 + -0x2c),
                         *(undefined2 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x24),
                         *(undefined2 *)(param_1 + -0x20),*(undefined2 *)(param_1 + -0x1e),
                         *(undefined4 *)(param_1 + -0x1c),*(undefined2 *)(param_1 + -0x18),
                         *(undefined2 *)(param_1 + -0x16),*(undefined2 *)(param_1 + -0x14),
                         *(undefined2 *)(param_1 + -0x12),*(undefined2 *)(param_1 + -0x10),
                         *(undefined2 *)(param_1 + -0xe),*(undefined2 *)(param_1 + -0xc),
                         *(undefined2 *)(param_1 + -10),*(undefined2 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4e40 @ 00ad4e40 (124 bytes) ---

undefined4 __fastcall FUN_00ad4e40(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27d09;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x38,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00adcab0(*(undefined4 *)(param_1 + -0x2c),param_1 + -0x28,
                         *(undefined4 *)(param_1 + -0xc),*(undefined4 *)(param_1 + -8));
  }
  if (*(int *)(param_1 + -8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -8));
  }
  ExceptionList = local_10;
  return uVar2;
}



// --- FUN_00ad4ed0 @ 00ad4ed0 (121 bytes) ---

undefined4 __fastcall FUN_00ad4ed0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27d2f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00ade680(*(undefined2 *)(param_1 + -0x28),*(undefined2 *)(param_1 + -0x26),
                         param_1 + -0x24,*(undefined4 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad4f50 @ 00ad4f50 (223 bytes) ---

undefined4 __fastcall FUN_00ad4f50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27d55;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x84,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00adcde0(*(undefined4 *)(param_1 + -0x74),*(undefined2 *)(param_1 + -0x70),
                         *(undefined1 *)(param_1 + -0x6e),*(undefined4 *)(param_1 + -0x6c),
                         *(undefined4 *)(param_1 + -0x68),*(undefined4 *)(param_1 + -100),
                         *(undefined4 *)(param_1 + -0x60),*(undefined4 *)(param_1 + -0x5c),
                         param_1 + -0x30,*(undefined4 *)(param_1 + -0x58),
                         *(undefined4 *)(param_1 + -0x54),*(undefined4 *)(param_1 + -0x50),
                         *(undefined4 *)(param_1 + -0x4c),*(undefined4 *)(param_1 + -0x48),
                         *(undefined4 *)(param_1 + -0x44),*(undefined4 *)(param_1 + -0x40),
                         *(undefined1 *)(param_1 + -0x3c),*(undefined4 *)(param_1 + -0x38),
                         *(undefined4 *)(param_1 + -0x34),*(undefined1 *)(param_1 + -0x2c),
                         param_1 + -0x28,*(undefined4 *)(param_1 + -0xc),
                         *(undefined4 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad5030 @ 00ad5030 (116 bytes) ---

undefined4 __fastcall FUN_00ad5030(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27d7b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00addbb0(*(undefined4 *)(param_1 + -0x28),param_1 + -0x24,
                         *(undefined1 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad50b0 @ 00ad50b0 (126 bytes) ---

undefined4 __fastcall FUN_00ad50b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27da1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x38,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00adcfb0(*(undefined4 *)(param_1 + -0x2c),param_1 + -0x28,
                         *(undefined2 *)(param_1 + -0xc),*(undefined2 *)(param_1 + -10),
                         *(undefined2 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad5130 @ 00ad5130 (116 bytes) ---

undefined4 __fastcall FUN_00ad5130(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27dc7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x4c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00add090(param_1 + -0x40,param_1 + -0x24,*(undefined2 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad51b0 @ 00ad51b0 (200 bytes) ---

undefined4 __fastcall FUN_00ad51b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27ded;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_004095b0(param_1 + -0x40,0,0xffffffff);
    uVar2 = FUN_00add360(*(undefined2 *)(param_1 + -0x48),*(undefined2 *)(param_1 + -0x46),
                         *(undefined4 *)(param_1 + -0x44));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad5280 @ 00ad5280 (112 bytes) ---

undefined4 __fastcall FUN_00ad5280(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27e13;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00a38560(param_1 + -0x24,*(undefined1 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00ad52f0 @ 00ad52f0 (233 bytes) ---

undefined4 __fastcall FUN_00ad52f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27e39;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xa0,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00adf030(param_1 + -0x94,*(undefined1 *)(param_1 + -0x78),
                         *(undefined2 *)(param_1 + -0x76),*(undefined4 *)(param_1 + -0x74),
                         *(undefined2 *)(param_1 + -100),*(undefined2 *)(param_1 + -0x62),
                         *(undefined4 *)(param_1 + -0x60),param_1 + -0x5c,
                         *(undefined1 *)(param_1 + -0x40),*(undefined1 *)(param_1 + -0x3f),
                         *(undefined1 *)(param_1 + -0x3e),*(undefined2 *)(param_1 + -0x3c),
                         *(undefined2 *)(param_1 + -0x3a),param_1 + -0x70,param_1 + -0x38,
                         *(undefined4 *)(param_1 + -0x2c),*(undefined2 *)(param_1 + -0x28),
                         *(undefined4 *)(param_1 + -0x24),*(undefined2 *)(param_1 + -0x20),
                         *(undefined2 *)(param_1 + -0x1e),*(undefined4 *)(param_1 + -0x1c),
                         *(undefined2 *)(param_1 + -0x18),*(undefined2 *)(param_1 + -0x16),
                         *(undefined2 *)(param_1 + -0x14),*(undefined2 *)(param_1 + -0x12),
                         param_1 + -0x10);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



