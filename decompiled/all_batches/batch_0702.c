// === GrandFantasia.exe FULL DECOMPILE batch_0702.c (funcs 28041..28080 / 52225) ===

// --- FUN_00b13810 @ 00b13810 (78 bytes) ---

undefined4 * __thiscall FUN_00b13810(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -6;
  FUN_00b13720();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x24 + (int)puVar1) = &PTR_LAB_00cc06a8;
  *(int *)(*(int *)(param_1[3] + 4) + 0x20 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00b13870 @ 00b13870 (180 bytes) ---

int __fastcall FUN_00b13870(int param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3042b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(200,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b1a810(param_1 + -0xa8,param_1 + -0x98,param_1 + -0x88,param_1 + -0x78,
                                 param_1 + -0x68,param_1 + -0x58,param_1 + -0x48,param_1 + -0x38,
                                 param_1 + -0x28,param_1 + -0x18,*(undefined2 *)(param_1 + -8),
                                 *(undefined1 *)(param_1 + -6),1);
    if (piVar2 != (int *)0x0) {
      ExceptionList = local_10;
      return *(int *)(*piVar2 + 4) + (int)piVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b13950 @ 00b13950 (138 bytes) ---

int __fastcall FUN_00b13950(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)FUN_00401370(0x24);
  if (piVar5 != (int *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -0x10);
    uVar2 = *(undefined2 *)(param_1 + -6);
    iVar4 = *(int *)(param_1 + -0xc);
    uVar3 = *(undefined2 *)(param_1 + -8);
    *piVar5 = (int)&DAT_00cbdf38;
    piVar5[6] = 0;
    *(undefined1 *)(piVar5 + 7) = 0;
    piVar5[5] = (int)lapis::CNetEvent::vftable;
    *(undefined ***)((int)piVar5 + *(int *)(*piVar5 + 4)) = &PTR_LAB_00cc0888;
    *(int *)(*(int *)(*piVar5 + 4) + -4 + (int)piVar5) = *(int *)(*piVar5 + 4) + -0x14;
    *(undefined2 *)(piVar5 + 1) = uVar1;
    piVar5[2] = iVar4;
    *(undefined2 *)(piVar5 + 3) = uVar3;
    *(undefined2 *)((int)piVar5 + 0xe) = uVar2;
    return *(int *)(*piVar5 + 4) + (int)piVar5;
  }
  return 0;
}



// --- FUN_00b139e0 @ 00b139e0 (45 bytes) ---

undefined4 * __fastcall FUN_00b139e0(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cc08ac;
    *(undefined2 *)(puVar2 + 4) = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00b13a60 @ 00b13a60 (68 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00b13a60(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x18);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    uVar2 = _DAT_00cc0b18;
    *puVar3 = &PTR_FUN_00cc0918;
    puVar3[5] = uVar2;
    puVar3[4] = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00b13ab0 @ 00b13ab0 (43 bytes) ---

undefined4 * __fastcall FUN_00b13ab0(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(param_1 + -8);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cc093c;
    *(undefined1 *)(puVar2 + 4) = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00b13ae0 @ 00b13ae0 (49 bytes) ---

undefined4 * __fastcall FUN_00b13ae0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    puVar2[4] = *(undefined4 *)(param_1 + -0xc);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cc0960;
    puVar2[5] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00b13b20 @ 00b13b20 (54 bytes) ---

undefined4 * __fastcall FUN_00b13b20(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x18);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -0xc);
    uVar2 = *(undefined4 *)(param_1 + -8);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cc0984;
    *(undefined2 *)(puVar3 + 4) = uVar1;
    puVar3[5] = uVar2;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00b13b60 @ 00b13b60 (60 bytes) ---

undefined4 * __fastcall FUN_00b13b60(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    uVar2 = *(undefined4 *)(param_1 + -0xc);
    *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(param_1 + -0x10);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cc09a8;
    puVar3[5] = uVar2;
    puVar3[6] = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00b13bf0 @ 00b13bf0 (77 bytes) ---

undefined4 * __fastcall FUN_00b13bf0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cc09f0;
    puVar1[4] = *(undefined4 *)(param_1 + -0x1c);
    puVar1[5] = *(undefined4 *)(param_1 + -0x18);
    puVar1[6] = *(undefined4 *)(param_1 + -0x14);
    puVar1[7] = *(undefined4 *)(param_1 + -0x10);
    puVar1[8] = *(undefined4 *)(param_1 + -0xc);
    *(undefined2 *)(puVar1 + 9) = *(undefined2 *)(param_1 + -8);
    return puVar1;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00b13c40 @ 00b13c40 (43 bytes) ---

undefined4 * __fastcall FUN_00b13c40(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(param_1 + -8);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cc0a14;
    *(undefined1 *)(puVar2 + 4) = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00b13c70 @ 00b13c70 (58 bytes) ---

undefined4 * __fastcall FUN_00b13c70(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    uVar2 = *(undefined4 *)(param_1 + -0xc);
    puVar3[4] = *(undefined4 *)(param_1 + -0x10);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cc0a38;
    puVar3[5] = uVar2;
    puVar3[6] = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00b13d10 @ 00b13d10 (119 bytes) ---

int __fastcall FUN_00b13d10(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int *piVar4;
  
  piVar4 = (int *)FUN_00401370(0x20);
  if (piVar4 != (int *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    uVar2 = *(undefined2 *)(param_1 + -10);
    uVar3 = *(undefined2 *)(param_1 + -0xc);
    *piVar4 = (int)&DAT_00cc0aec;
    piVar4[5] = 0;
    *(undefined1 *)(piVar4 + 6) = 0;
    piVar4[4] = (int)lapis::CNetEvent::vftable;
    *(undefined ***)((int)piVar4 + *(int *)(*piVar4 + 4)) = &PTR_LAB_00cc0aa4;
    *(int *)(*(int *)(*piVar4 + 4) + -4 + (int)piVar4) = *(int *)(*piVar4 + 4) + -0x10;
    *(undefined2 *)(piVar4 + 1) = uVar3;
    *(undefined2 *)((int)piVar4 + 6) = uVar2;
    *(undefined2 *)(piVar4 + 2) = uVar1;
    return *(int *)(*piVar4 + 4) + (int)piVar4;
  }
  return 0;
}



// --- FUN_00b13d90 @ 00b13d90 (113 bytes) ---

int __fastcall FUN_00b13d90(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_00401370(0x20);
  if (piVar3 != (int *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    iVar2 = *(int *)(param_1 + -0xc);
    *piVar3 = (int)&DAT_00cc0aec;
    piVar3[5] = 0;
    *(undefined1 *)(piVar3 + 6) = 0;
    piVar3[4] = (int)lapis::CNetEvent::vftable;
    *(undefined ***)((int)piVar3 + *(int *)(*piVar3 + 4)) = &PTR_LAB_00cc0ac8;
    *(int *)(*(int *)(*piVar3 + 4) + -4 + (int)piVar3) = *(int *)(*piVar3 + 4) + -0x10;
    piVar3[1] = iVar2;
    *(undefined2 *)(piVar3 + 2) = uVar1;
    return *(int *)(*piVar3 + 4) + (int)piVar3;
  }
  return 0;
}



// --- FUN_00b13e10 @ 00b13e10 (60 bytes) ---

undefined4 * __fastcall FUN_00b13e10(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + -8);
    uVar1 = *(undefined1 *)(param_1 + -0x10);
    puVar3[5] = *(undefined4 *)(param_1 + -0xc);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cc0af4;
    *(undefined1 *)(puVar3 + 4) = uVar1;
    puVar3[6] = uVar2;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00b13e50 @ 00b13e50 (265 bytes) ---

undefined4 __fastcall FUN_00b13e50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30459;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_004095b0();
    local_8._0_1_ = 1;
    FUN_004095b0(param_1 + -0x7c,0,0xffffffff);
    local_8 = (uint)local_8._1_3_ << 8;
    uVar2 = FUN_00b15170(*(undefined4 *)(param_1 + -0x80));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b13f60 @ 00b13f60 (127 bytes) ---

undefined4 __fastcall FUN_00b13f60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3047f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x40,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b152d0(*(undefined4 *)(param_1 + -0x24),*(undefined4 *)(param_1 + -0x2c),
                         *(undefined4 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x34),
                         *(undefined4 *)(param_1 + -0x30),param_1 + -0x20);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b13fe0 @ 00b13fe0 (129 bytes) ---

undefined4 __fastcall FUN_00b13fe0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c304a5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x54,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b153b0(*(undefined1 *)(param_1 + -0x48),param_1 + -0x44,param_1 + -0x28,
                         *(undefined4 *)(param_1 + -0xc),*(undefined4 *)(param_1 + -8));
  }
  if (*(int *)(param_1 + -8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -8));
  }
  ExceptionList = local_10;
  return uVar2;
}



// --- FUN_00b14070 @ 00b14070 (115 bytes) ---

undefined4 __fastcall FUN_00b14070(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c304cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x4c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b15510(*(undefined4 *)(param_1 + -0x40),param_1 + -0x3c,param_1 + -0x20);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b140f0 @ 00b140f0 (145 bytes) ---

undefined4 __fastcall FUN_00b140f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c304f1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_004095b0(param_1 + -0x20,0,0xffffffff);
    uVar2 = FUN_00b157e0(*(undefined4 *)(param_1 + -0x24));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b14190 @ 00b14190 (133 bytes) ---

undefined4 __fastcall FUN_00b14190(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30517;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x70,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b158c0(param_1 + -100,param_1 + -0x48,param_1 + -0x2c,
                         *(undefined4 *)(param_1 + -0x10),*(undefined4 *)(param_1 + -0xc),
                         *(undefined1 *)(param_1 + -8));
  }
  if (*(int *)(param_1 + -0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xc));
  }
  ExceptionList = local_10;
  return uVar2;
}



// --- FUN_00b14220 @ 00b14220 (112 bytes) ---

undefined4 __fastcall FUN_00b14220(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3053d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b15a70(param_1 + -0x24,*(undefined1 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b14290 @ 00b14290 (112 bytes) ---

undefined4 __fastcall FUN_00b14290(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30563;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b15b40(*(undefined2 *)(param_1 + -0x24),param_1 + -0x20);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b14300 @ 00b14300 (378 bytes) ---

undefined4 __fastcall FUN_00b14300(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30589;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xe0,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b15c10(*(undefined4 *)(param_1 + -0xd4),*(undefined2 *)(param_1 + -0xd0),
                         *(undefined4 *)(param_1 + -0xcc),*(undefined4 *)(param_1 + -200),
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
                         *(undefined2 *)(param_1 + -10),*(undefined2 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b14480 @ 00b14480 (107 bytes) ---

undefined4 __fastcall FUN_00b14480(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c305af;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x2c,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b15f80(param_1 + -0x20);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b144f0 @ 00b144f0 (252 bytes) ---

undefined4 __fastcall FUN_00b144f0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c305eb;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(char *)(param_1 + -0x60) == '\x01') {
    iVar2 = FUN_00401370(0x84,uVar1);
    local_8 = 0;
    if (iVar2 != 0) {
      uVar3 = FUN_00b15640(*(undefined1 *)(param_1 + -0x60),*(undefined2 *)(param_1 + -0x5e),
                           *(undefined4 *)(param_1 + -0x5c),param_1 + -0x58,param_1 + -0x3c,
                           param_1 + -0x20);
      ExceptionList = local_10;
      return uVar3;
    }
  }
  else if (*(char *)(param_1 + -0x60) == '\x02') {
    iVar2 = FUN_00401370(0x84,uVar1);
    local_8 = 1;
    if (iVar2 != 0) {
      uVar3 = FUN_00b16270(*(undefined1 *)(param_1 + -0x60),*(undefined2 *)(param_1 + -0x5e));
      ExceptionList = local_10;
      return uVar3;
    }
  }
  else {
    iVar2 = FUN_00401370(0x84,uVar1);
    local_8 = 2;
    if (iVar2 != 0) {
      uVar3 = FUN_00b16190(*(undefined1 *)(param_1 + -0x60));
      ExceptionList = local_10;
      return uVar3;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b145f0 @ 00b145f0 (156 bytes) ---

undefined4 __fastcall FUN_00b145f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30611;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x98,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b16660(*(undefined1 *)(param_1 + -0x8c),*(undefined4 *)(param_1 + -0x88),
                         param_1 + -0x84,param_1 + -0x74,param_1 + -0x54,param_1 + -100,
                         param_1 + -0x44,param_1 + -0x34,param_1 + -0x24,param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b14690 @ 00b14690 (101 bytes) ---

undefined4 __fastcall FUN_00b14690(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30637;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(200,uVar1,param_1);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar3 = FUN_00aff940(uVar1,iVar2);
    ExceptionList = local_10;
    return uVar3;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b14700 @ 00b14700 (115 bytes) ---

undefined4 __fastcall FUN_00b14700(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3065d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x40,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00afd100(param_1 + -0x34,param_1 + -0x24,param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b14780 @ 00b14780 (111 bytes) ---

undefined4 __fastcall FUN_00b14780(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30683;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x24,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b16860(param_1 + -0x18,*(undefined4 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b147f0 @ 00b147f0 (116 bytes) ---

undefined4 __fastcall FUN_00b147f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c306a9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b16a00(param_1 + -0x28,param_1 + -0x18,*(undefined1 *)(param_1 + -8));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b14870 @ 00b14870 (177 bytes) ---

undefined4 __fastcall FUN_00b14870(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c306cf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xd4,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b16b10(param_1 + -0xc4,param_1 + -0xb4,param_1 + -0xa4,param_1 + -0x94,
                         param_1 + -0x84,param_1 + -0x74,param_1 + -100,param_1 + -0x54,
                         param_1 + -0x44,param_1 + -0x34,param_1 + -0x24,param_1 + -0x14,
                         *(undefined2 *)(param_1 + -200));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b14930 @ 00b14930 (112 bytes) ---

undefined4 __fastcall FUN_00b14930(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c306f5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x28,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b16ef0(param_1 + -0x18,*(undefined1 *)(param_1 + -0x1c));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b149a0 @ 00b149a0 (191 bytes) ---

undefined4 __fastcall FUN_00b149a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3071b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xf4,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b17040(*(undefined2 *)(param_1 + -0xe8),param_1 + -0xe4,param_1 + -0xd4,
                         param_1 + -0xc4,param_1 + -0xb4,param_1 + -0xa4,param_1 + -0x94,
                         param_1 + -0x84,param_1 + -0x74,param_1 + -100,param_1 + -0x54,
                         param_1 + -0x44,param_1 + -0x34,param_1 + -0x24,param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b14a60 @ 00b14a60 (240 bytes) ---

undefined4 __fastcall FUN_00b14a60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30769;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_0062b5e0();
    local_8._0_1_ = 1;
    FUN_0062b5e0();
    local_8._0_1_ = 2;
    FUN_0062b5e0();
    local_8._0_1_ = 3;
    FUN_0062b5e0();
    local_8._0_1_ = 4;
    FUN_00663410();
    local_8._0_1_ = 5;
    FUN_006ae890(param_1 + -100);
    local_8 = (uint)local_8._1_3_ << 8;
    uVar2 = FUN_00b17430();
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b14b50 @ 00b14b50 (137 bytes) ---

undefined4 __fastcall FUN_00b14b50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3078f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x74,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b17680(param_1 + -0x68,param_1 + -0x58,param_1 + -0x48,param_1 + -0x38,
                         param_1 + -0x28,param_1 + -0x18,*(undefined2 *)(param_1 + -8),
                         *(undefined2 *)(param_1 + -6));
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b14be0 @ 00b14be0 (416 bytes) ---

undefined4 __fastcall FUN_00b14be0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c307b5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x2e8,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00b17880(*(undefined4 *)(param_1 + -0x2dc),param_1 + -0x2d8,param_1 + -0x2c8,
                         param_1 + -0x2b8,param_1 + -0x2a8,param_1 + -0x298,param_1 + -0x288,
                         param_1 + -0x278,param_1 + -0x268,param_1 + -600,param_1 + -0x248,
                         param_1 + -0x238,param_1 + -0x228,param_1 + -0x218,param_1 + -0x208,
                         param_1 + -0x1f8,param_1 + -0x1e8,param_1 + -0x1d8,param_1 + -0x1c8,
                         param_1 + -0x1b8,param_1 + -0x1a8,param_1 + -0x198,param_1 + -0x188,
                         param_1 + -0x178,param_1 + -0x168,param_1 + -0x158,param_1 + -0x148,
                         param_1 + -0x138,param_1 + -0x128,param_1 + -0x118,param_1 + -0x108,
                         param_1 + -0xf8,param_1 + -0xe8,param_1 + -0xd8,param_1 + -200,
                         param_1 + -0xb8,param_1 + -0xa8,param_1 + -0x98,param_1 + -0x88,
                         param_1 + -0x78,param_1 + -0x68,param_1 + -0x58,param_1 + -0x48,
                         param_1 + -0x38,param_1 + -0x28,*(undefined1 *)(param_1 + -0x18),
                         param_1 + -0x14);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b14d80 @ 00b14d80 (122 bytes) ---

int __fastcall FUN_00b14d80(int param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c307db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x24,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b18700(param_1 + -0x10,1);
    if (piVar2 != (int *)0x0) {
      ExceptionList = local_10;
      return *(int *)(*piVar2 + 4) + (int)piVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b14e00 @ 00b14e00 (498 bytes) ---

undefined4 __fastcall FUN_00b14e00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30879;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_0062b5e0();
    local_8._0_1_ = 1;
    FUN_00b18550();
    local_8._0_1_ = 2;
    FUN_00b16e20();
    local_8._0_1_ = 3;
    FUN_00b18840();
    local_8._0_1_ = 4;
    FUN_006ae890();
    local_8._0_1_ = 5;
    FUN_0062b5e0();
    local_8._0_1_ = 6;
    FUN_006611d0();
    local_8._0_1_ = 7;
    FUN_00660de0();
    local_8._0_1_ = 8;
    FUN_00660de0();
    local_8._0_1_ = 9;
    FUN_0062b5e0();
    local_8._0_1_ = 10;
    FUN_00660de0();
    local_8._0_1_ = 0xb;
    FUN_0062b5e0();
    local_8._0_1_ = 0xc;
    FUN_0062b5e0();
    local_8._0_1_ = 0xd;
    FUN_0062b5e0();
    local_8._0_1_ = 0xe;
    FUN_00663410();
    local_8._0_1_ = 0xf;
    FUN_006ae890(param_1 + -0x10c);
    local_8 = (uint)local_8._1_3_ << 8;
    uVar2 = FUN_00b18c20();
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b15000 @ 00b15000 (110 bytes) ---

void __fastcall FUN_00b15000(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3089f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370();
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_00b19850(param_1 + -0x14);
    FUN_00b198e0(*(undefined4 *)(param_1 + -8));
  }
  ExceptionList = local_10;
  return;
}



