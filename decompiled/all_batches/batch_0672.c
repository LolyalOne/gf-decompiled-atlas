// === GrandFantasia.exe FULL DECOMPILE batch_0672.c (funcs 26841..26880 / 52225) ===

// --- FUN_00ad16b0 @ 00ad16b0 (78 bytes) ---

undefined4 * __fastcall FUN_00ad16b0(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)FUN_00401370(0x24);
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    uVar3 = *(undefined4 *)(param_1 + -0xc);
    uVar2 = *(undefined2 *)(param_1 + -0x14);
    uVar4 = *(undefined4 *)(param_1 + -0x18);
    puVar5[6] = *(undefined4 *)(param_1 + -0x10);
    *(undefined2 *)(puVar5 + 5) = uVar2;
    puVar5[4] = uVar4;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = &PTR_FUN_00cb65b0;
    puVar5[7] = uVar3;
    *(undefined2 *)(puVar5 + 8) = uVar1;
    return puVar5;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1700 @ 00ad1700 (43 bytes) ---

undefined4 * __fastcall FUN_00ad1700(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbcbd0;
    puVar2[4] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1790 @ 00ad1790 (90 bytes) ---

undefined4 * __fastcall FUN_00ad1790(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)FUN_00401370(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -0xc);
    uVar4 = *(undefined4 *)(param_1 + -0x14);
    uVar3 = *(undefined2 *)(param_1 + -0x10);
    uVar2 = *(undefined4 *)(param_1 + -8);
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = &PTR_FUN_00cbdef0;
    puVar5[6] = uVar1;
    puVar5[4] = uVar4;
    *(undefined2 *)(puVar5 + 5) = uVar3;
    puVar5[7] = uVar2;
    return puVar5;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1850 @ 00ad1850 (43 bytes) ---

undefined4 * __fastcall FUN_00ad1850(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbd878;
    puVar2[4] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1910 @ 00ad1910 (68 bytes) ---

undefined4 * __fastcall FUN_00ad1910(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    uVar2 = *(undefined4 *)(param_1 + -0xc);
    uVar3 = *(undefined4 *)(param_1 + -0x14);
    puVar4[5] = *(undefined4 *)(param_1 + -0x10);
    puVar4[4] = uVar3;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cbcc60;
    puVar4[6] = uVar2;
    *(undefined2 *)(puVar4 + 7) = uVar1;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad19c0 @ 00ad19c0 (73 bytes) ---

undefined4 * __fastcall FUN_00ad19c0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x18);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -0xc);
    uVar2 = *(undefined4 *)(param_1 + -8);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cbd65c;
    puVar3[4] = uVar1;
    puVar3[5] = uVar2;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1a10 @ 00ad1a10 (49 bytes) ---

undefined4 * __fastcall FUN_00ad1a10(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(param_1 + -8);
    puVar2[4] = *(undefined4 *)(param_1 + -0xc);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbdc20;
    *(undefined1 *)(puVar2 + 5) = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1a90 @ 00ad1a90 (60 bytes) ---

undefined4 * __fastcall FUN_00ad1a90(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + -8);
    uVar1 = *(undefined2 *)(param_1 + -0xc);
    puVar3[4] = *(undefined4 *)(param_1 + -0x10);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cbd104;
    *(undefined2 *)(puVar3 + 5) = uVar1;
    puVar3[6] = uVar2;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1b30 @ 00ad1b30 (215 bytes) ---

undefined4 __fastcall FUN_00ad1b30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00401370(0x68);
  if (iVar1 != 0) {
    uVar2 = FUN_00ad02c0(*(undefined2 *)(param_1 + -0x5c),*(undefined2 *)(param_1 + -0x5a),
                         *(undefined1 *)(param_1 + -0x58),*(undefined2 *)(param_1 + -0x56),
                         *(undefined2 *)(param_1 + -0x54),*(undefined2 *)(param_1 + -0x52),
                         *(undefined2 *)(param_1 + -0x50),*(undefined2 *)(param_1 + -0x4e),
                         *(undefined2 *)(param_1 + -0x4c),*(undefined2 *)(param_1 + -0x4a),
                         *(undefined2 *)(param_1 + -0x48),*(undefined2 *)(param_1 + -0x46),
                         *(undefined2 *)(param_1 + -0x44),*(undefined4 *)(param_1 + -0x40),
                         *(undefined2 *)(param_1 + -0x3c),*(undefined2 *)(param_1 + -0x3a),
                         *(undefined2 *)(param_1 + -0x38),*(undefined2 *)(param_1 + -0x36),
                         *(undefined2 *)(param_1 + -0x34),*(undefined2 *)(param_1 + -0x32),
                         *(undefined2 *)(param_1 + -0x30),*(undefined1 *)(param_1 + -0x2e),
                         *(undefined4 *)(param_1 + -0x2c),*(undefined2 *)(param_1 + -0x28),
                         *(undefined4 *)(param_1 + -0x24),*(undefined2 *)(param_1 + -0x20),
                         *(undefined2 *)(param_1 + -0x1e),*(undefined4 *)(param_1 + -0x1c),
                         *(undefined2 *)(param_1 + -0x18),*(undefined2 *)(param_1 + -0x16),
                         *(undefined2 *)(param_1 + -0x14),*(undefined2 *)(param_1 + -0x12),
                         *(undefined2 *)(param_1 + -0x10),*(undefined2 *)(param_1 + -0xe),
                         *(undefined2 *)(param_1 + -0xc),*(undefined2 *)(param_1 + -10),
                         *(undefined2 *)(param_1 + -8));
    return uVar2;
  }
  return 0;
}



// --- FUN_00ad1c60 @ 00ad1c60 (57 bytes) ---

undefined4 __fastcall FUN_00ad1c60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00401370(0x20);
  if (iVar1 != 0) {
    uVar2 = FUN_00acff50(*(undefined4 *)(param_1 + -0x14),*(undefined4 *)(param_1 + -0x10),
                         *(undefined4 *)(param_1 + -0xc),*(undefined4 *)(param_1 + -8));
    return uVar2;
  }
  return 0;
}



// --- FUN_00ad1ca0 @ 00ad1ca0 (174 bytes) ---

undefined4 * __fastcall FUN_00ad1ca0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (*(short *)(param_1 + -8) < 100) {
    iVar6 = FUN_00401370(0x2c);
    if (iVar6 != 0) {
      puVar5 = (undefined4 *)
               FUN_00ad01a0(*(undefined4 *)(param_1 + -0x20),*(undefined4 *)(param_1 + -0x1c),
                            *(undefined4 *)(param_1 + -0x18),*(undefined4 *)(param_1 + -0x14),
                            *(undefined4 *)(param_1 + -0x10),*(undefined4 *)(param_1 + -0xc),
                            *(undefined2 *)(param_1 + -8));
      return puVar5;
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_00401370(0x20);
    if (puVar5 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(param_1 + -0x1c);
      cVar3 = *(char *)(param_1 + -8);
      uVar4 = *(undefined4 *)(param_1 + -0x20);
      uVar2 = *(undefined4 *)(param_1 + -0x18);
      puVar5[1] = 0;
      *(undefined1 *)(puVar5 + 2) = 0;
      puVar5[5] = uVar1;
      *puVar5 = &PTR_FUN_00cbcbac;
      puVar5[4] = uVar4;
      puVar5[6] = uVar2;
      *(char *)(puVar5 + 7) = cVar3 + -100;
      return puVar5;
    }
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1d50 @ 00ad1d50 (32 bytes) ---

undefined4 * FUN_00ad1d50(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &PTR_FUN_00cbce34;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1da0 @ 00ad1da0 (54 bytes) ---

undefined4 * __fastcall FUN_00ad1da0(int param_1)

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
    *puVar3 = &PTR_FUN_00cbe7b0;
    *(undefined2 *)(puVar3 + 4) = uVar1;
    puVar3[5] = uVar2;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1e20 @ 00ad1e20 (96 bytes) ---

undefined4 * __fastcall FUN_00ad1e20(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)FUN_00401370(0x28);
  if (puVar6 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + -8);
    uVar3 = *(undefined4 *)(param_1 + -0x10);
    uVar1 = *(undefined1 *)(param_1 + -0x18);
    uVar4 = *(undefined4 *)(param_1 + -0xc);
    uVar5 = *(undefined4 *)(param_1 + -0x1c);
    puVar6[6] = *(undefined4 *)(param_1 + -0x14);
    puVar6[8] = uVar4;
    *(undefined1 *)(puVar6 + 5) = uVar1;
    puVar6[4] = uVar5;
    puVar6[1] = 0;
    *(undefined1 *)(puVar6 + 2) = 0;
    *puVar6 = &PTR_FUN_00cbcdec;
    puVar6[7] = uVar3;
    puVar6[9] = uVar2;
    return puVar6;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1e80 @ 00ad1e80 (49 bytes) ---

undefined4 * __fastcall FUN_00ad1e80(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(param_1 + -8);
    puVar2[4] = *(undefined4 *)(param_1 + -0xc);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbcf9c;
    *(undefined1 *)(puVar2 + 5) = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1ef0 @ 00ad1ef0 (73 bytes) ---

undefined4 * __fastcall FUN_00ad1ef0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x18);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -0xc);
    uVar2 = *(undefined4 *)(param_1 + -8);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cbcc18;
    puVar3[4] = uVar1;
    puVar3[5] = uVar2;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1f40 @ 00ad1f40 (43 bytes) ---

undefined4 * __fastcall FUN_00ad1f40(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbcc84;
    puVar2[4] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad1ff0 @ 00ad1ff0 (176 bytes) ---

undefined4 * __fastcall FUN_00ad1ff0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  
  puVar11 = (undefined4 *)FUN_00401370(0x34);
  if (puVar11 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -0x24);
    uVar7 = *(undefined2 *)(param_1 + -0x12);
    uVar2 = *(undefined4 *)(param_1 + -0x20);
    uVar8 = *(undefined2 *)(param_1 + -0x10);
    uVar3 = *(undefined4 *)(param_1 + -0x1c);
    uVar4 = *(undefined4 *)(param_1 + -0x18);
    uVar6 = *(undefined1 *)(param_1 + -0xe);
    uVar10 = *(undefined4 *)(param_1 + -0xc);
    uVar9 = *(undefined2 *)(param_1 + -0x14);
    uVar5 = *(undefined1 *)(param_1 + -8);
    puVar11[4] = *(undefined4 *)(param_1 + -0x28);
    puVar11[5] = uVar1;
    *(undefined2 *)(puVar11 + 9) = uVar9;
    puVar11[6] = uVar2;
    *(undefined2 *)((int)puVar11 + 0x26) = uVar7;
    puVar11[7] = uVar3;
    *(undefined2 *)(puVar11 + 10) = uVar8;
    puVar11[8] = uVar4;
    *(undefined1 *)(puVar11 + 0xc) = uVar5;
    puVar11[1] = 0;
    *(undefined1 *)(puVar11 + 2) = 0;
    *puVar11 = &PTR_FUN_00cbd128;
    *(undefined1 *)((int)puVar11 + 0x2a) = uVar6;
    puVar11[0xb] = uVar10;
    return puVar11;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2130 @ 00ad2130 (108 bytes) ---

undefined4 * __fastcall FUN_00ad2130(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)FUN_00401370(0x28);
  if (puVar6 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -0x14);
    uVar5 = *(undefined4 *)(param_1 + -0x1c);
    uVar4 = *(undefined2 *)(param_1 + -0x18);
    uVar2 = *(undefined4 *)(param_1 + -0x10);
    uVar3 = *(undefined4 *)(param_1 + -0xc);
    puVar6[9] = *(undefined4 *)(param_1 + -8);
    puVar6[1] = 0;
    puVar6[6] = uVar1;
    *(undefined1 *)(puVar6 + 2) = 0;
    *puVar6 = &PTR_FUN_00cbcda4;
    puVar6[7] = uVar2;
    puVar6[4] = uVar5;
    *(undefined2 *)(puVar6 + 5) = uVar4;
    puVar6[8] = uVar3;
    return puVar6;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad21a0 @ 00ad21a0 (146 bytes) ---

undefined4 * __fastcall FUN_00ad21a0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  
  puVar9 = (undefined4 *)FUN_00401370(0x34);
  if (puVar9 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -0x20);
    uVar7 = *(undefined2 *)(param_1 + -0x28);
    uVar8 = *(undefined4 *)(param_1 + -0x24);
    uVar2 = *(undefined4 *)(param_1 + -0x1c);
    uVar3 = *(undefined4 *)(param_1 + -0x18);
    uVar4 = *(undefined4 *)(param_1 + -0x10);
    uVar5 = *(undefined4 *)(param_1 + -0xc);
    uVar6 = *(undefined4 *)(param_1 + -8);
    puVar9[9] = *(undefined4 *)(param_1 + -0x14);
    puVar9[1] = 0;
    puVar9[6] = uVar1;
    *(undefined1 *)(puVar9 + 2) = 0;
    *puVar9 = &PTR_FUN_00cbcdc8;
    puVar9[7] = uVar2;
    *(undefined2 *)(puVar9 + 4) = uVar7;
    puVar9[5] = uVar8;
    puVar9[8] = uVar3;
    puVar9[10] = uVar4;
    puVar9[0xb] = uVar5;
    puVar9[0xc] = uVar6;
    return puVar9;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2240 @ 00ad2240 (138 bytes) ---

undefined4 * __fastcall FUN_00ad2240(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  
  puVar9 = (undefined4 *)FUN_00401370(0x30);
  if (puVar9 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -0x1c);
    uVar7 = *(undefined2 *)(param_1 + -0x24);
    uVar8 = *(undefined4 *)(param_1 + -0x20);
    uVar2 = *(undefined4 *)(param_1 + -0x18);
    uVar3 = *(undefined4 *)(param_1 + -0x14);
    uVar4 = *(undefined4 *)(param_1 + -0x10);
    uVar5 = *(undefined4 *)(param_1 + -0xc);
    uVar6 = *(undefined4 *)(param_1 + -8);
    puVar9[1] = 0;
    *(undefined1 *)(puVar9 + 2) = 0;
    *puVar9 = &PTR_FUN_00cbcea0;
    puVar9[6] = uVar1;
    *(undefined2 *)(puVar9 + 4) = uVar7;
    puVar9[5] = uVar8;
    puVar9[7] = uVar2;
    puVar9[8] = uVar3;
    puVar9[9] = uVar4;
    puVar9[10] = uVar5;
    puVar9[0xb] = uVar6;
    return puVar9;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad22d0 @ 00ad22d0 (60 bytes) ---

undefined4 * __fastcall FUN_00ad22d0(int param_1)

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
    *puVar3 = &PTR_FUN_00cbcd80;
    *(undefined2 *)(puVar3 + 5) = uVar2;
    *(undefined1 *)((int)puVar3 + 0x16) = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2310 @ 00ad2310 (106 bytes) ---

undefined4 * __fastcall FUN_00ad2310(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)FUN_00401370(0x28);
  if (puVar6 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -0xc);
    uVar4 = *(undefined2 *)(param_1 + -0x1c);
    uVar5 = *(undefined4 *)(param_1 + -0x14);
    uVar2 = *(undefined4 *)(param_1 + -8);
    uVar3 = *(undefined1 *)(param_1 + -0x10);
    puVar6[5] = *(undefined4 *)(param_1 + -0x18);
    puVar6[8] = uVar1;
    *(undefined1 *)(puVar6 + 7) = uVar3;
    puVar6[9] = uVar2;
    puVar6[1] = 0;
    *(undefined1 *)(puVar6 + 2) = 0;
    *puVar6 = &PTR_FUN_00cbcd14;
    *(undefined2 *)(puVar6 + 4) = uVar4;
    puVar6[6] = uVar5;
    return puVar6;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2380 @ 00ad2380 (68 bytes) ---

undefined4 * __fastcall FUN_00ad2380(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(param_1 + -8);
    uVar3 = *(undefined4 *)(param_1 + -0xc);
    uVar2 = *(undefined2 *)(param_1 + -0x14);
    puVar4[5] = *(undefined4 *)(param_1 + -0x10);
    *(undefined2 *)(puVar4 + 4) = uVar2;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cbcd38;
    puVar4[6] = uVar3;
    *(undefined1 *)(puVar4 + 7) = uVar1;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad23d0 @ 00ad23d0 (78 bytes) ---

undefined4 * __fastcall FUN_00ad23d0(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)FUN_00401370(0x24);
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    uVar3 = *(undefined4 *)(param_1 + -0xc);
    uVar4 = *(undefined4 *)(param_1 + -0x14);
    uVar2 = *(undefined2 *)(param_1 + -0x18);
    puVar5[6] = *(undefined4 *)(param_1 + -0x10);
    puVar5[5] = uVar4;
    *(undefined2 *)(puVar5 + 4) = uVar2;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = &PTR_FUN_00cbcd5c;
    puVar5[7] = uVar3;
    *(undefined2 *)(puVar5 + 8) = uVar1;
    return puVar5;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad24c0 @ 00ad24c0 (54 bytes) ---

undefined4 * __fastcall FUN_00ad24c0(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    uVar2 = *(undefined2 *)(param_1 + -8);
    uVar1 = *(undefined1 *)(param_1 + -6);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cbdb48;
    *(undefined2 *)(puVar3 + 4) = uVar2;
    *(undefined1 *)((int)puVar3 + 0x12) = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2500 @ 00ad2500 (56 bytes) ---

undefined4 * __fastcall FUN_00ad2500(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -6);
    uVar2 = *(undefined2 *)(param_1 + -8);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cbdb6c;
    *(undefined2 *)(puVar3 + 4) = uVar2;
    *(undefined2 *)((int)puVar3 + 0x12) = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2540 @ 00ad2540 (76 bytes) ---

undefined4 * __fastcall FUN_00ad2540(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)FUN_00401370(0x24);
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -8);
    uVar2 = *(undefined4 *)(param_1 + -0xc);
    uVar3 = *(undefined4 *)(param_1 + -0x14);
    uVar4 = *(undefined4 *)(param_1 + -0x18);
    *(undefined2 *)(puVar5 + 6) = *(undefined2 *)(param_1 + -0x10);
    puVar5[5] = uVar3;
    puVar5[4] = uVar4;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = &PTR_FUN_00cbdbd8;
    puVar5[7] = uVar2;
    puVar5[8] = uVar1;
    return puVar5;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2590 @ 00ad2590 (135 bytes) ---

undefined4 * __fastcall FUN_00ad2590(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  
  DAT_00d7bdc0 = 0;
  puVar7 = (undefined4 *)FUN_00401370(0x20);
  if (puVar7 != (undefined4 *)0x0) {
    cVar1 = *(char *)(param_1 + -8);
    uVar2 = *(undefined2 *)(param_1 + -10);
    uVar3 = *(undefined2 *)(param_1 + -0xe);
    uVar4 = *(undefined2 *)(param_1 + -0x10);
    uVar5 = *(undefined2 *)(param_1 + -0xc);
    uVar6 = *(undefined2 *)(param_1 + -0x12);
    *(undefined2 *)(puVar7 + 4) = *(undefined2 *)(param_1 + -0x14);
    *(undefined2 *)(puVar7 + 5) = uVar4;
    *(undefined2 *)(puVar7 + 6) = uVar5;
    *(undefined2 *)((int)puVar7 + 0x12) = uVar6;
    *(undefined2 *)((int)puVar7 + 0x16) = uVar3;
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
    *puVar7 = &PTR_FUN_00cbccf0;
    *(undefined2 *)((int)puVar7 + 0x1a) = uVar2;
    *(bool *)(puVar7 + 7) = cVar1 != '\0';
    return puVar7;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2660 @ 00ad2660 (54 bytes) ---

undefined4 * __fastcall FUN_00ad2660(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    uVar2 = *(undefined2 *)(param_1 + -8);
    uVar1 = *(undefined1 *)(param_1 + -6);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cbd050;
    *(undefined2 *)(puVar3 + 4) = uVar2;
    *(undefined1 *)((int)puVar3 + 0x12) = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad26a0 @ 00ad26a0 (96 bytes) ---

undefined4 * __fastcall FUN_00ad26a0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)FUN_00401370(0x24);
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -0x14);
    uVar4 = *(undefined4 *)(param_1 + -0x18);
    uVar3 = *(undefined2 *)(param_1 + -0xc);
    uVar2 = *(undefined4 *)(param_1 + -0x10);
    puVar5[8] = *(undefined4 *)(param_1 + -8);
    puVar5[1] = 0;
    puVar5[5] = uVar1;
    *(undefined1 *)(puVar5 + 2) = 0;
    *puVar5 = &PTR_FUN_00cbd758;
    puVar5[6] = uVar2;
    puVar5[4] = uVar4;
    *(undefined2 *)(puVar5 + 7) = uVar3;
    return puVar5;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2760 @ 00ad2760 (56 bytes) ---

undefined4 * __fastcall FUN_00ad2760(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -6);
    uVar2 = *(undefined2 *)(param_1 + -8);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cbd194;
    *(undefined2 *)(puVar3 + 4) = uVar2;
    *(undefined2 *)((int)puVar3 + 0x12) = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2820 @ 00ad2820 (58 bytes) ---

undefined4 * __fastcall FUN_00ad2820(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -0xc);
    uVar2 = *(undefined4 *)(param_1 + -0x14);
    puVar3[5] = *(undefined4 *)(param_1 + -0x10);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cbd1b8;
    puVar3[4] = uVar2;
    puVar3[6] = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2860 @ 00ad2860 (49 bytes) ---

undefined4 * __fastcall FUN_00ad2860(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -0xc);
    puVar2[5] = *(undefined4 *)(param_1 + -8);
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cbd1dc;
    puVar2[4] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2970 @ 00ad2970 (62 bytes) ---

undefined4 * __fastcall FUN_00ad2970(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00401370(0x18);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -6);
    uVar2 = *(undefined2 *)(param_1 + -8);
    puVar3[4] = *(undefined4 *)(param_1 + -0xc);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cbd6a4;
    *(undefined2 *)(puVar3 + 5) = uVar2;
    *(undefined2 *)((int)puVar3 + 0x16) = uVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad29b0 @ 00ad29b0 (41 bytes) ---

undefined4 __fastcall FUN_00ad29b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00401370(0x18);
  if (iVar1 != 0) {
    uVar2 = FUN_00ad0410(*(undefined4 *)(param_1 + -0xc),*(undefined4 *)(param_1 + -8));
    return uVar2;
  }
  return 0;
}



// --- FUN_00ad2a10 @ 00ad2a10 (68 bytes) ---

undefined4 * __fastcall FUN_00ad2a10(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + -0xc);
    uVar2 = *(undefined4 *)(param_1 + -8);
    uVar3 = *(undefined4 *)(param_1 + -0x14);
    *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(param_1 + -0x10);
    puVar4[4] = uVar3;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cb658c;
    puVar4[6] = uVar1;
    puVar4[7] = uVar2;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2a90 @ 00ad2a90 (70 bytes) ---

undefined4 * __fastcall FUN_00ad2a90(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x28);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = *(undefined2 *)(param_1 + -0xc);
    uVar3 = *(undefined4 *)(param_1 + -0x10);
    uVar1 = *(undefined1 *)(param_1 + -0x1c);
    puVar4[6] = *(undefined4 *)(param_1 + -0x14);
    *(undefined1 *)(puVar4 + 4) = uVar1;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cbd734;
    puVar4[7] = uVar3;
    *(undefined2 *)(puVar4 + 8) = uVar2;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2ae0 @ 00ad2ae0 (60 bytes) ---

undefined4 * __fastcall FUN_00ad2ae0(int param_1)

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
    *puVar3 = &PTR_FUN_00cbd2d8;
    *(undefined1 *)(puVar3 + 4) = uVar1;
    puVar3[6] = uVar2;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_00ad2b20 @ 00ad2b20 (72 bytes) ---

undefined4 * __fastcall FUN_00ad2b20(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_00401370(0x1c);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + -8);
    uVar2 = *(undefined2 *)(param_1 + -10);
    uVar3 = *(undefined4 *)(param_1 + -0x10);
    *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(param_1 + -0xc);
    puVar4[4] = uVar3;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cbd8c0;
    *(undefined2 *)((int)puVar4 + 0x16) = uVar2;
    *(undefined2 *)(puVar4 + 6) = uVar1;
    return puVar4;
  }
  return (undefined4 *)0x0;
}



