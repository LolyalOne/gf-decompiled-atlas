// === GrandFantasia.exe FULL DECOMPILE batch_0671.c (funcs 26801..26840 / 52225) ===

// --- FUN_00ad04e0 @ 00ad04e0 (181 bytes) ---

void __thiscall
FUN_00ad04e0(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 *param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
            undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
            undefined4 param_13,undefined2 param_14,undefined2 param_15,undefined2 param_16,
            undefined2 param_17,undefined2 param_18,undefined2 param_19,undefined2 param_20)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbe1ec;
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xc0;
  *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) & 0x80;
  param_1[4] = param_2;
  *(undefined2 *)(param_1 + 5) = param_3;
  *(undefined2 *)((int)param_1 + 0x16) = param_4;
  *(undefined2 *)(param_1 + 6) = *param_5;
  *(undefined2 *)((int)param_1 + 0x1a) = param_6;
  *(undefined2 *)(param_1 + 7) = param_7;
  *(undefined2 *)((int)param_1 + 0x1e) = param_8;
  *(undefined2 *)(param_1 + 8) = param_9;
  *(undefined2 *)((int)param_1 + 0x22) = param_10;
  *(undefined2 *)(param_1 + 9) = param_11;
  *(undefined2 *)((int)param_1 + 0x26) = param_12;
  param_1[10] = param_13;
  *(undefined2 *)(param_1 + 0xb) = param_14;
  *(undefined2 *)((int)param_1 + 0x2e) = param_15;
  *(undefined2 *)(param_1 + 0xc) = param_16;
  *(undefined2 *)((int)param_1 + 0x32) = param_17;
  *(undefined2 *)(param_1 + 0xd) = param_18;
  *(undefined2 *)((int)param_1 + 0x36) = param_19;
  *(undefined2 *)(param_1 + 0xe) = param_20;
  return;
}



// --- FUN_00ad05a0 @ 00ad05a0 (153 bytes) ---

void __thiscall
FUN_00ad05a0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined2 param_12,
            undefined2 param_13,undefined2 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined1 param_20)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 5) = param_4;
  *(undefined2 *)((int)param_1 + 0x16) = param_5;
  *(undefined2 *)(param_1 + 6) = param_6;
  param_1[7] = param_7;
  param_1[8] = param_8;
  param_1[9] = param_9;
  param_1[10] = param_10;
  param_1[0xb] = param_11;
  *(undefined2 *)(param_1 + 0xc) = param_12;
  *(undefined2 *)((int)param_1 + 0x32) = param_13;
  *(undefined2 *)(param_1 + 0xd) = param_14;
  param_1[0xe] = param_15;
  param_1[0xf] = param_16;
  param_1[0x10] = param_17;
  param_1[0x11] = param_18;
  *param_1 = &PTR_FUN_00cbe2a0;
  param_1[0x12] = param_19;
  *(undefined1 *)(param_1 + 0x13) = param_20;
  return;
}



// --- FUN_00ad0640 @ 00ad0640 (3 bytes) ---

undefined1 FUN_00ad0640(void)

{
  return 1;
}



// --- FUN_00ad0650 @ 00ad0650 (58 bytes) ---

undefined4 * __fastcall FUN_00ad0650(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(param_1 + -8);
    uVar2 = *(undefined4 *)(param_1 + -0xc);
    puVar3[4] = *(undefined4 *)(param_1 + -0x10);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cbd7e8;
    puVar3[5] = uVar2;
    *(undefined1 *)(puVar3 + 6) = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad06d0 @ 00ad06d0 (72 bytes) ---

undefined4 * __fastcall FUN_00ad06d0(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    uVar3 = *(undefined4 *)(param_1 + -0xc);
    uVar2 = *(undefined2 *)(param_1 + -0x10);
    *(undefined2 *)((int)puVar4 + 0x12) = *(undefined2 *)(param_1 + -0xe);
    *(undefined2 *)(puVar4 + 4) = uVar2;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cbd464;
    puVar4[5] = uVar3;
    *(undefined2 *)(puVar4 + 6) = uVar1;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0720 @ 00ad0720 (54 bytes) ---

undefined4 * __fastcall FUN_00ad0720(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + -8);
    puVar2[4] = iVar1;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbd290;
    puVar2[5] = iVar1 >> 0x1f;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0760 @ 00ad0760 (94 bytes) ---

undefined4 * __fastcall FUN_00ad0760(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)FUN_00401370(0x28);
  if (puVar5 != (undefined4 *)0x0) {
    uVar2 = *(undefined2 *)(param_1 + -0xc);
    uVar3 = *(undefined4 *)(param_1 + -0x10);
    uVar1 = *(undefined1 *)(param_1 + -0x1b);
    uVar4 = *(undefined4 *)(param_1 + -0x14);
    *(undefined1 *)(puVar5 + 4) = *(undefined1 *)(param_1 + -0x1c);
    puVar5[6] = uVar4;
    *(undefined1 *)((int)puVar5 + 0x11) = uVar1;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = &PTR_FUN_00cbd2b4;
    puVar5[7] = uVar3;
    *(undefined2 *)(puVar5 + 8) = uVar2;
    return puVar5;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad07c0 @ 00ad07c0 (199 bytes) ---

undefined4 __fastcall FUN_00ad07c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00401370(0x80);
  if (iVar1 != 0) {
    uVar2 = FUN_00ad0070(*(undefined2 *)(param_1 + -0x74),*(undefined2 *)(param_1 + -0x72),
                         *(undefined2 *)(param_1 + -0x70),*(undefined2 *)(param_1 + -0x6e),
                         *(undefined2 *)(param_1 + -0x6c),*(undefined2 *)(param_1 + -0x6a),
                         *(undefined2 *)(param_1 + -0x68),*(undefined2 *)(param_1 + -0x66),
                         *(undefined2 *)(param_1 + -100),*(undefined2 *)(param_1 + -0x62),
                         *(undefined2 *)(param_1 + -0x60),*(undefined2 *)(param_1 + -0x5e),
                         *(undefined2 *)(param_1 + -0x5c),*(undefined2 *)(param_1 + -0x5a),
                         *(undefined2 *)(param_1 + -0x58),*(undefined2 *)(param_1 + -0x56),
                         *(undefined4 *)(param_1 + -0x54),*(undefined4 *)(param_1 + -0x50),
                         *(undefined4 *)(param_1 + -0x4c),*(undefined4 *)(param_1 + -0x48),
                         *(undefined4 *)(param_1 + -0x44),*(undefined4 *)(param_1 + -0x40),
                         *(undefined4 *)(param_1 + -0x3c),*(undefined4 *)(param_1 + -0x38),
                         *(undefined2 *)(param_1 + -0x34),*(undefined4 *)(param_1 + -0x14),
                         *(undefined4 *)(param_1 + -0x10),*(undefined4 *)(param_1 + -0x30),
                         *(undefined4 *)(param_1 + -0x2c),*(undefined4 *)(param_1 + -0x28),
                         *(undefined4 *)(param_1 + -0x24),*(undefined4 *)(param_1 + -0xc),
                         *(undefined4 *)(param_1 + -0x20),*(undefined4 *)(param_1 + -0x1c),
                         *(undefined4 *)(param_1 + -8),*(undefined1 *)(param_1 + -0x18));
    return uVar2;
  }
  return 0;
}



// --- FUN_00ad0890 @ 00ad0890 (32 bytes) ---

undefined4 * FUN_00ad0890(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbda70;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad08b0 @ 00ad08b0 (32 bytes) ---

undefined4 * FUN_00ad08b0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbda94;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0900 @ 00ad0900 (45 bytes) ---

undefined4 * __fastcall FUN_00ad0900(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbdab8;
    *(undefined2 *)(puVar2 + 4) = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0930 @ 00ad0930 (62 bytes) ---

undefined4 * __fastcall FUN_00ad0930(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    uVar2 = *(undefined4 *)(param_1 + -0xc);
    *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(param_1 + -0x10);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cbd710;
    puVar3[5] = uVar2;
    *(undefined2 *)(puVar3 + 6) = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0970 @ 00ad0970 (72 bytes) ---

undefined4 * __fastcall FUN_00ad0970(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar4 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + -8);
    uVar1 = *(undefined2 *)(param_1 + -0xc);
    uVar2 = *(undefined2 *)(param_1 + -0x10);
    *(undefined2 *)((int)puVar4 + 0x12) = *(undefined2 *)(param_1 + -0xe);
    *(undefined2 *)(puVar4 + 4) = uVar2;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cbddac;
    *(undefined2 *)(puVar4 + 5) = uVar1;
    puVar4[6] = uVar3;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad09c0 @ 00ad09c0 (80 bytes) ---

undefined4 __fastcall FUN_00ad09c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 != 0) {
    uVar2 = FUN_00ad0470(*(undefined1 *)(param_1 + -0x18),*(undefined2 *)(param_1 + -0x16),
                         *(undefined2 *)(param_1 + -0x14),*(undefined2 *)(param_1 + -0x12),
                         *(undefined2 *)(param_1 + -0x10),*(undefined2 *)(param_1 + -0xe),
                         *(undefined1 *)(param_1 + -0xc),*(undefined2 *)(param_1 + -10),
                         *(undefined2 *)(param_1 + -8),*(undefined2 *)(param_1 + -6));
    return uVar2;
  }
  return 0;
}



// --- FUN_00ad0a10 @ 00ad0a10 (79 bytes) ---

undefined4 * __fastcall FUN_00ad0a10(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -0xc);
    uVar3 = *(undefined4 *)(param_1 + -0x10);
    uVar2 = *(undefined4 *)(param_1 + -8);
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cbde18;
    puVar4[5] = uVar1;
    puVar4[4] = uVar3;
    puVar4[6] = uVar2;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0ac0 @ 00ad0ac0 (58 bytes) ---

undefined4 * __fastcall FUN_00ad0ac0(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(param_1 + -8);
    uVar2 = *(undefined4 *)(param_1 + -0xc);
    puVar3[4] = *(undefined4 *)(param_1 + -0x10);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cb6768;
    puVar3[5] = uVar2;
    *(undefined1 *)(puVar3 + 6) = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0b00 @ 00ad0b00 (139 bytes) ---

undefined4 __fastcall FUN_00ad0b00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00401370(0x3c);
  if (iVar1 != 0) {
    uVar2 = FUN_00acffb0(*(undefined4 *)(param_1 + -0x30),*(undefined2 *)(param_1 + -0x2c),
                         *(undefined2 *)(param_1 + -0x2a),*(undefined1 *)(param_1 + -0x28),
                         *(undefined1 *)(param_1 + -0x27),*(undefined2 *)(param_1 + -0x26),
                         *(undefined2 *)(param_1 + -0x24),*(undefined2 *)(param_1 + -0x22),
                         *(undefined2 *)(param_1 + -0x20),*(undefined2 *)(param_1 + -0x1e),
                         *(undefined2 *)(param_1 + -0x1c),*(undefined2 *)(param_1 + -0x1a),
                         *(undefined2 *)(param_1 + -0x18),*(undefined1 *)(param_1 + -0x16),
                         *(undefined2 *)(param_1 + -0x14),*(undefined2 *)(param_1 + -0x12),
                         *(undefined2 *)(param_1 + -0x10),*(undefined2 *)(param_1 + -0xe),
                         *(undefined2 *)(param_1 + -0xc),*(undefined2 *)(param_1 + -10),
                         *(undefined2 *)(param_1 + -8),*(undefined2 *)(param_1 + -6));
    return uVar2;
  }
  return 0;
}



// --- FUN_00ad0b90 @ 00ad0b90 (49 bytes) ---

undefined4 * __fastcall FUN_00ad0b90(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    puVar2[4] = *(undefined4 *)(param_1 + -0xc);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbd92c;
    puVar2[5] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0bf0 @ 00ad0bf0 (49 bytes) ---

undefined4 * __fastcall FUN_00ad0bf0(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(param_1 + -8);
    puVar2[4] = *(undefined4 *)(param_1 + -0xc);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbcf78;
    *(undefined1 *)(puVar2 + 5) = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0c30 @ 00ad0c30 (64 bytes) ---

undefined4 * __fastcall FUN_00ad0c30(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x18);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    uVar2 = *(undefined2 *)(param_1 + -10);
    *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(param_1 + -0xc);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cbcca8;
    *(undefined2 *)((int)puVar3 + 0x12) = uVar2;
    *(undefined2 *)(puVar3 + 5) = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0c70 @ 00ad0c70 (70 bytes) ---

undefined4 * __fastcall FUN_00ad0c70(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -6);
    uVar2 = *(undefined2 *)(param_1 + -8);
    uVar3 = *(undefined4 *)(param_1 + -0x10);
    puVar4[5] = *(undefined4 *)(param_1 + -0xc);
    puVar4[4] = uVar3;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cbdcd4;
    *(undefined2 *)(puVar4 + 6) = uVar2;
    *(undefined2 *)((int)puVar4 + 0x1a) = uVar1;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0cc0 @ 00ad0cc0 (80 bytes) ---

undefined4 * __fastcall FUN_00ad0cc0(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)FUN_00401370(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    uVar4 = *(undefined4 *)(param_1 + -8);
    uVar1 = *(undefined2 *)(param_1 + -0xc);
    uVar2 = *(undefined2 *)(param_1 + -0x12);
    uVar3 = *(undefined2 *)(param_1 + -0x14);
    puVar5[5] = *(undefined4 *)(param_1 + -0x10);
    *(undefined2 *)((int)puVar5 + 0x12) = uVar2;
    *(undefined2 *)(puVar5 + 4) = uVar3;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = &PTR_FUN_00cbdc68;
    *(undefined2 *)(puVar5 + 6) = uVar1;
    puVar5[7] = uVar4;
    return puVar5;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0d50 @ 00ad0d50 (58 bytes) ---

undefined4 * __fastcall FUN_00ad0d50(int param_1)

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
    *puVar3 = &PTR_FUN_00cbde60;
    puVar3[5] = uVar2;
    puVar3[6] = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0dd0 @ 00ad0dd0 (72 bytes) ---

undefined4 * __fastcall FUN_00ad0dd0(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    uVar3 = *(undefined4 *)(param_1 + -0xc);
    uVar2 = *(undefined2 *)(param_1 + -0x10);
    *(undefined2 *)((int)puVar4 + 0x12) = *(undefined2 *)(param_1 + -0xe);
    *(undefined2 *)(puVar4 + 4) = uVar2;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cbd9bc;
    puVar4[5] = uVar3;
    *(undefined2 *)(puVar4 + 6) = uVar1;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0e70 @ 00ad0e70 (49 bytes) ---

undefined4 * __fastcall FUN_00ad0e70(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    puVar2[4] = *(undefined4 *)(param_1 + -0xc);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbdc8c;
    puVar2[5] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0f30 @ 00ad0f30 (107 bytes) ---

undefined4 * __fastcall FUN_00ad0f30(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)FUN_00401370(0x20);
  if (puVar6 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    uVar5 = *(undefined4 *)(param_1 + -0xc);
    uVar2 = *(undefined2 *)(param_1 + -0x10);
    uVar3 = *(undefined2 *)(param_1 + -0xe);
    uVar4 = *(undefined2 *)(param_1 + -0x12);
    *(undefined2 *)(puVar6 + 4) = *(undefined2 *)(param_1 + -0x14);
    *(undefined2 *)((int)puVar6 + 0x16) = uVar3;
    *(undefined2 *)((int)puVar6 + 0x12) = uVar4;
    *(undefined2 *)(puVar6 + 5) = uVar2;
    puVar6[1] = 0;
    *(undefined1 *)(puVar6 + 2) = 0;
    *puVar6 = &PTR_FUN_00cbd9e0;
    puVar6[6] = uVar5;
    *(undefined2 *)(puVar6 + 7) = uVar1;
    return puVar6;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0fa0 @ 00ad0fa0 (45 bytes) ---

undefined4 * __fastcall FUN_00ad0fa0(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbd998;
    *(undefined2 *)(puVar2 + 4) = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad0fd0 @ 00ad0fd0 (116 bytes) ---

undefined4 * __fastcall FUN_00ad0fd0(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  puVar7 = (undefined4 *)FUN_00401370(0x28);
  if (puVar7 != (undefined4 *)0x0) {
    uVar4 = *(undefined4 *)(param_1 + -0xc);
    uVar2 = *(undefined2 *)(param_1 + -8);
    uVar1 = *(undefined1 *)(param_1 + -0x10);
    uVar5 = *(undefined4 *)(param_1 + -0x14);
    uVar3 = *(undefined2 *)(param_1 + -6);
    uVar6 = *(undefined4 *)(param_1 + -0x1c);
    puVar7[5] = *(undefined4 *)(param_1 + -0x18);
    puVar7[4] = uVar6;
    *(undefined2 *)((int)puVar7 + 0x26) = uVar3;
    *(undefined1 *)(puVar7 + 7) = uVar1;
    puVar7[6] = uVar5;
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
    *puVar7 = &PTR_FUN_00cbcee8;
    *(undefined2 *)(puVar7 + 9) = uVar2;
    puVar7[8] = uVar4;
    return puVar7;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1050 @ 00ad1050 (66 bytes) ---

undefined4 * __fastcall FUN_00ad1050(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + -8);
    uVar1 = *(undefined1 *)(param_1 + -0xc);
    uVar3 = *(undefined4 *)(param_1 + -0x14);
    puVar4[5] = *(undefined4 *)(param_1 + -0x10);
    puVar4[4] = uVar3;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cbcf0c;
    *(undefined1 *)(puVar4 + 6) = uVar1;
    puVar4[7] = uVar2;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad10a0 @ 00ad10a0 (49 bytes) ---

undefined4 * __fastcall FUN_00ad10a0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    puVar2[4] = *(undefined4 *)(param_1 + -0xc);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbd02c;
    puVar2[5] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1160 @ 00ad1160 (43 bytes) ---

undefined4 * __fastcall FUN_00ad1160(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbd2fc;
    puVar2[4] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1270 @ 00ad1270 (60 bytes) ---

undefined4 * __fastcall FUN_00ad1270(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x18);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(param_1 + -6);
    uVar2 = *(undefined2 *)(param_1 + -8);
    puVar3[4] = *(undefined4 *)(param_1 + -0xc);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cbcf54;
    *(undefined2 *)(puVar3 + 5) = uVar2;
    *(undefined1 *)((int)puVar3 + 0x16) = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1310 @ 00ad1310 (51 bytes) ---

undefined4 * __fastcall FUN_00ad1310(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    puVar2[4] = *(undefined4 *)(param_1 + -0xc);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbdb00;
    *(undefined2 *)(puVar2 + 5) = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1350 @ 00ad1350 (111 bytes) ---

int __fastcall FUN_00ad1350(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_00401370(0x24);
  if (piVar3 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + -0xc);
    iVar2 = *(int *)(param_1 + -8);
    *piVar3 = (int)&DAT_00cbdf38;
    piVar3[6] = 0;
    *(undefined1 *)(piVar3 + 7) = 0;
    piVar3[5] = (int)lapis::CNetEvent::vftable;
    *(undefined ***)((int)piVar3 + *(int *)(*piVar3 + 4)) = &PTR_LAB_00cbdf14;
    *(int *)(*(int *)(*piVar3 + 4) + -4 + (int)piVar3) = *(int *)(*piVar3 + 4) + -0x14;
    piVar3[3] = iVar2;
    piVar3[2] = iVar1;
    return *(int *)(*piVar3 + 4) + (int)piVar3;
  }
  return 0;
}



// --- FUN_00ad1430 @ 00ad1430 (91 bytes) ---

undefined4 * __fastcall FUN_00ad1430(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)FUN_00401370(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -0x10);
    cVar3 = *(char *)(param_1 + -8);
    uVar4 = *(undefined4 *)(param_1 + -0x14);
    uVar2 = *(undefined4 *)(param_1 + -0xc);
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    puVar5[5] = uVar1;
    *puVar5 = &PTR_FUN_00cbcbac;
    puVar5[4] = uVar4;
    puVar5[6] = uVar2;
    *(char *)(puVar5 + 7) = cVar3 + -100;
    return puVar5;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1490 @ 00ad1490 (64 bytes) ---

undefined4 * __fastcall FUN_00ad1490(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbcb88;
    puVar2[5] = 0x3f800000;
    puVar2[4] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad14d0 @ 00ad14d0 (80 bytes) ---

undefined4 __fastcall FUN_00ad14d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00401370(0x24);
  if (iVar1 != 0) {
    uVar2 = FUN_00ad0250(*(undefined2 *)(param_1 + -0x18),*(undefined2 *)(param_1 + -0x16),
                         *(undefined2 *)(param_1 + -0x14),*(undefined2 *)(param_1 + -0x12),
                         *(undefined2 *)(param_1 + -0x10),*(undefined2 *)(param_1 + -0xe),
                         *(undefined2 *)(param_1 + -0xc),*(undefined2 *)(param_1 + -10),
                         *(undefined2 *)(param_1 + -8),*(undefined2 *)(param_1 + -6));
    return uVar2;
  }
  return 0;
}



// --- FUN_00ad1550 @ 00ad1550 (72 bytes) ---

undefined4 * __fastcall FUN_00ad1550(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar4 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + -8);
    uVar1 = *(undefined2 *)(param_1 + -0xc);
    uVar2 = *(undefined2 *)(param_1 + -0x10);
    *(undefined2 *)((int)puVar4 + 0x12) = *(undefined2 *)(param_1 + -0xe);
    *(undefined2 *)(puVar4 + 4) = uVar2;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cbdd64;
    *(undefined2 *)(puVar4 + 5) = uVar1;
    puVar4[6] = uVar3;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad15a0 @ 00ad15a0 (82 bytes) ---

undefined4 * __fastcall FUN_00ad15a0(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(param_1 + -8);
    uVar2 = *(undefined2 *)(param_1 + -10);
    uVar3 = *(undefined2 *)(param_1 + -0xe);
    uVar4 = *(undefined2 *)(param_1 + -0x10);
    *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(param_1 + -0xc);
    *(undefined2 *)((int)puVar5 + 0x12) = uVar3;
    *(undefined2 *)(puVar5 + 4) = uVar4;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = &PTR_FUN_00cbdea8;
    *(undefined2 *)((int)puVar5 + 0x16) = uVar2;
    *(undefined1 *)(puVar5 + 6) = uVar1;
    return puVar5;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1600 @ 00ad1600 (122 bytes) ---

undefined4 * __fastcall FUN_00ad1600(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  puVar7 = (undefined4 *)FUN_00401370(0x24);
  if (puVar7 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    uVar2 = *(undefined2 *)(param_1 + -10);
    uVar3 = *(undefined2 *)(param_1 + -0xe);
    uVar4 = *(undefined2 *)(param_1 + -0x10);
    uVar5 = *(undefined2 *)(param_1 + -0xc);
    uVar6 = *(undefined4 *)(param_1 + -0x14);
    puVar7[4] = *(undefined4 *)(param_1 + -0x18);
    *(undefined2 *)(puVar7 + 6) = uVar4;
    *(undefined2 *)(puVar7 + 7) = uVar5;
    puVar7[5] = uVar6;
    *(undefined2 *)((int)puVar7 + 0x1a) = uVar3;
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
    *puVar7 = &PTR_FUN_00cbcf30;
    *(undefined2 *)((int)puVar7 + 0x1e) = uVar2;
    *(undefined2 *)(puVar7 + 8) = uVar1;
    return puVar7;
  }
  return (undefined4 *)0x0;
}



