// === GrandFantasia.exe FULL DECOMPILE batch_0219.c (funcs 8721..8760 / 52225) ===

// --- FUN_00621980 @ 00621980 (4 bytes) ---

undefined4 __fastcall FUN_00621980(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



// --- FUN_006219a0 @ 006219a0 (4 bytes) ---

undefined4 __fastcall FUN_006219a0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}



// --- FUN_006219b0 @ 006219b0 (41 bytes) ---

void __thiscall FUN_006219b0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_2 < 8) {
    puVar1 = (undefined4 *)(param_1 + 0x4c + param_2 * 0xc);
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1[2] = param_3[2];
  }
  return;
}



// --- FUN_006219e0 @ 006219e0 (44 bytes) ---

void __thiscall FUN_006219e0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_2 < 8) {
    puVar1 = (undefined4 *)(param_1 + 0xb8 + param_2 * 0xc);
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1[2] = param_3[2];
  }
  return;
}



// --- FUN_00621a10 @ 00621a10 (28 bytes) ---

undefined4 __fastcall FUN_00621a10(int param_1)

{
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x28))();
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return 1;
}



// --- FUN_00621a30 @ 00621a30 (78 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00621a30(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 local_c;
  
  *(uint *)(param_1 + 0x14) = *param_2;
  uVar1 = *param_2 % 0x15180;
  *param_2 = uVar1;
  *(uint *)(param_1 + 8) = uVar1;
  local_c = (int)(longlong)ROUND(_DAT_00d71370);
  *(uint *)(param_1 + 0x10) = local_c - uVar1;
  return;
}



// --- FUN_00621a80 @ 00621a80 (18 bytes) ---

void __thiscall FUN_00621a80(int param_1,int *param_2)

{
  *(int *)(param_1 + 0x18) = *param_2 - *(int *)(param_1 + 0x14);
  return;
}



// --- FUN_00621aa0 @ 00621aa0 (54 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00621aa0(int param_1)

{
  undefined4 local_10;
  
  local_10 = (int)(longlong)ROUND(_DAT_00d71370);
  return local_10 + ((*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) - *(int *)(param_1 + 8));
}



// --- FUN_00621ae0 @ 00621ae0 (57 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00621ae0(int param_1)

{
  undefined4 local_10;
  
  local_10 = (int)(longlong)ROUND(_DAT_00d71370);
  return local_10 +
         ((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x10)) - *(int *)(param_1 + 8)) +
         *(int *)(param_1 + 0x14);
}



// --- FUN_00621b20 @ 00621b20 (296 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00621b20(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x140);
    *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x128);
    *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x148);
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 300);
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x130);
    return;
  }
  fVar2 = (float)param_2;
  if (param_2 < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  fVar1 = 1.0 / fVar2;
  *(float *)(param_1 + 0x134) =
       *(float *)(param_1 + 0x134) +
       fVar1 * (*(float *)(param_1 + 0x128) - *(float *)(param_1 + 0x134));
  *(float *)(param_1 + 0x138) =
       (*(float *)(param_1 + 300) - *(float *)(param_1 + 0x138)) * fVar1 +
       *(float *)(param_1 + 0x138);
  *(float *)(param_1 + 0x13c) =
       fVar1 * (*(float *)(param_1 + 0x130) - *(float *)(param_1 + 0x13c)) +
       *(float *)(param_1 + 0x13c);
  *(float *)(param_1 + 0x144) =
       (*(float *)(param_1 + 0x140) - *(float *)(param_1 + 0x144)) / fVar2 +
       *(float *)(param_1 + 0x144);
  *(float *)(param_1 + 0x14c) =
       (*(float *)(param_1 + 0x148) - *(float *)(param_1 + 0x14c)) / fVar2 +
       *(float *)(param_1 + 0x14c);
  return;
}



// --- FUN_00621c50 @ 00621c50 (2620 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00621c50(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint local_248 [14];
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  fVar3 = _DAT_00c728fc;
  local_248[2] = 0x3f800000;
  local_248[3] = 0x3f800000;
  local_248[9] = 0x134af3;
  local_248[4] = 0x3f800000;
  local_208 = 0x134af3;
  local_248[5] = 0x3f800000;
  local_248[10] = 0x3f800000;
  local_1ec = 3;
  local_248[0xb] = 0x3f800000;
  local_1d0 = 3;
  local_248[0xc] = 0x3f800000;
  local_248[0xd] = _DAT_00c8bdf0;
  local_1cc = 4;
  local_200 = 0x3f800000;
  local_1b0 = 4;
  local_1fc = 0x3f800000;
  local_1f8 = _DAT_00c8bdf0;
  local_1f4 = _DAT_00c6044c;
  local_248[6] = 0;
  local_1e0 = 0x3f800000;
  local_1dc = _DAT_00c8d77c;
  local_1ac = 5;
  local_190 = 5;
  local_1d8 = _DAT_00c6044c;
  local_1d4 = 0x3f800000;
  local_248[0] = 0xffffff;
  local_1c0 = _DAT_00c8d77c;
  local_248[1] = 0xffffff;
  local_1bc = _DAT_00c8d77c;
  local_248[7] = 1;
  local_248[8] = 0xffffff;
  local_1b8 = 0x3f800000;
  local_210 = 1;
  local_1b4 = 0x3f800000;
  local_20c = 2;
  local_204 = 0x13a1f3;
  local_1a0 = _DAT_00c8d77c;
  local_1f0 = 2;
  local_1e8 = 0x13a1f3;
  local_19c = 0x3f800000;
  local_1e4 = 0xffffff;
  local_198 = 0x3f800000;
  local_1c8 = 0xffffff;
  local_194 = 0x3f800000;
  local_1c4 = 0xade9f2;
  local_180 = 0x3f800000;
  local_1a8 = 0xade9f2;
  local_17c = 0x3f800000;
  local_1a4 = 0xffff;
  local_18c = 6;
  local_188 = 0xffff;
  local_184 = 0xffffff;
  local_178 = 0x3f800000;
  local_ec = 2;
  local_174 = 0x3f800000;
  local_d0 = 2;
  local_160 = 0x3f800000;
  local_15c = 0x3f800000;
  local_cc = 3;
  local_158 = 0x3f800000;
  local_b0 = 3;
  local_154 = 0x3f800000;
  local_140 = 0x3f800000;
  local_170 = 6;
  local_13c = 0x3f800000;
  local_16c = 7;
  local_138 = 0x3f800000;
  local_134 = 0x3f800000;
  local_130 = 7;
  local_120 = 0x3f800000;
  local_114 = 0x3f800000;
  local_ac = 4;
  local_90 = 4;
  local_11c = _DAT_00c8d77c;
  local_168 = 0xffffff;
  local_118 = _DAT_00c6044c;
  local_164 = 0xffffff;
  local_150 = 0xffffffff;
  local_100 = _DAT_00c8d77c;
  local_14c = 0xffffffff;
  local_148 = 0xffffff;
  local_fc = 0x3f800000;
  local_144 = 0xffffff;
  local_f8 = 0x3f800000;
  local_12c = 0;
  local_128 = 0xf9d7db;
  local_f4 = _DAT_00c6044c;
  local_124 = 0xffffff;
  local_110 = 0;
  local_e0 = 0;
  local_10c = 1;
  local_108 = 0xffffff;
  local_dc = 0x3f800000;
  local_104 = 0xf9d7db;
  local_f0 = 1;
  local_d8 = _DAT_00c6044c;
  local_e8 = 0xf9d7db;
  local_e4 = 0xf9d7db;
  local_d4 = _DAT_00c8bdf0;
  local_c8 = 0xf9d7db;
  local_c4 = 0xffffff;
  local_c0 = 0x3f800000;
  local_a8 = 0xffffff;
  local_bc = 0x3f800000;
  local_a4 = 0xffffff;
  local_b4 = 0x3f800000;
  local_8c = 5;
  local_88 = 0xffffff;
  local_b8 = _DAT_00c8bdf0;
  local_84 = 0xffffff;
  local_a0 = 0x3f800000;
  local_9c = 0x3f800000;
  local_98 = 0x3f800000;
  local_94 = 0x3f800000;
  local_80 = 0x3f800000;
  local_7c = 0x3f800000;
  local_78 = 0x3f800000;
  local_70 = 5;
  local_74 = 0x3f800000;
  local_60 = 0x3f800000;
  local_68 = 0xffffff;
  local_5c = 0x3f800000;
  local_64 = 0xf9d7db;
  local_58 = 0x3f800000;
  local_48 = 0xf9d7db;
  local_44 = 0xf9d7db;
  local_54 = _DAT_00c6044c;
  local_28 = 0xf9d7db;
  local_24 = 0xf9d7db;
  local_40 = 0x3f800000;
  local_3c = 0x3f800000;
  local_6c = 6;
  local_38 = _DAT_00c6044c;
  local_50 = 6;
  local_34 = _DAT_00c6044c;
  local_4c = 7;
  local_30 = 0xffffffff;
  local_20 = 0x3f800000;
  local_2c = 0xffffffff;
  local_1c = 0x3f800000;
  local_10[0] = param_1 + 0x2a0;
  local_10[1] = param_1 + 0x450;
  local_18 = _DAT_00c6044c;
  iVar7 = 0;
  local_14 = _DAT_00c6044c;
  puVar6 = local_248;
  do {
    puVar1 = (undefined4 *)local_10[iVar7];
    *puVar1 = *(undefined4 *)(param_1 + 0x2c + puVar6[-2] * 4);
    puVar1[1] = *(undefined4 *)(param_1 + 0x2c + puVar6[-1] * 4);
    uVar5 = *puVar6;
    local_10[2] = uVar5 >> 0x10 & 0xff;
    puVar1[2] = (float)(uVar5 & 0xff) * fVar3;
    uVar2 = puVar6[1];
    puVar1[3] = (float)(uVar5 >> 8 & 0xff) * fVar3;
    uVar4 = uVar2 >> 0x10 & 0xff;
    puVar1[4] = (float)local_10[2] * fVar3;
    puVar1[5] = (float)(uVar2 & 0xff) * fVar3;
    local_10[2] = uVar4;
    uVar5 = puVar6[6];
    puVar1[6] = (float)(uVar2 >> 8 & 0xff) * fVar3;
    puVar1[7] = (float)uVar4 * fVar3;
    puVar1[8] = puVar6[2];
    puVar1[9] = puVar6[3];
    puVar1[10] = puVar6[4];
    puVar1[0xb] = puVar6[5];
    puVar1[0xc] = *(undefined4 *)(param_1 + 0x2c + uVar5 * 4);
    puVar1[0xd] = *(undefined4 *)(param_1 + 0x2c + puVar6[7] * 4);
    uVar5 = puVar6[8];
    local_10[2] = uVar5 >> 0x10 & 0xff;
    puVar1[0xe] = (float)(uVar5 & 0xff) * fVar3;
    uVar2 = puVar6[9];
    puVar1[0xf] = (float)(uVar5 >> 8 & 0xff) * fVar3;
    puVar1[0x10] = (float)local_10[2] * fVar3;
    local_10[2] = uVar2 >> 0x10 & 0xff;
    puVar1[0x11] = (float)(uVar2 & 0xff) * fVar3;
    uVar5 = puVar6[0xe];
    puVar1[0x12] = (float)(uVar2 >> 8 & 0xff) * fVar3;
    puVar1[0x13] = (float)local_10[2] * fVar3;
    puVar1[0x14] = puVar6[10];
    puVar1[0x15] = puVar6[0xb];
    puVar1[0x16] = puVar6[0xc];
    puVar1[0x17] = puVar6[0xd];
    puVar1[0x18] = *(undefined4 *)(param_1 + 0x2c + uVar5 * 4);
    puVar1[0x19] = *(undefined4 *)(param_1 + 0x2c + puVar6[0xf] * 4);
    uVar5 = puVar6[0x10];
    local_10[2] = uVar5 >> 0x10 & 0xff;
    puVar1[0x1a] = (float)(uVar5 & 0xff) * fVar3;
    uVar2 = puVar6[0x11];
    puVar1[0x1b] = (float)(uVar5 >> 8 & 0xff) * fVar3;
    uVar4 = uVar2 >> 0x10 & 0xff;
    puVar1[0x1c] = (float)local_10[2] * fVar3;
    puVar1[0x1d] = (float)(uVar2 & 0xff) * fVar3;
    local_10[2] = uVar4;
    uVar5 = puVar6[0x16];
    puVar1[0x1e] = (float)(uVar2 >> 8 & 0xff) * fVar3;
    puVar1[0x1f] = (float)uVar4 * fVar3;
    puVar1[0x20] = puVar6[0x12];
    puVar1[0x21] = puVar6[0x13];
    puVar1[0x22] = puVar6[0x14];
    puVar1[0x23] = puVar6[0x15];
    puVar1[0x24] = *(undefined4 *)(param_1 + 0x2c + uVar5 * 4);
    puVar1[0x25] = *(undefined4 *)(param_1 + 0x2c + puVar6[0x17] * 4);
    uVar5 = puVar6[0x18];
    local_10[2] = uVar5 >> 0x10 & 0xff;
    puVar1[0x26] = (float)(uVar5 & 0xff) * fVar3;
    uVar2 = puVar6[0x19];
    puVar1[0x27] = (float)(uVar5 >> 8 & 0xff) * fVar3;
    uVar4 = uVar2 >> 0x10 & 0xff;
    puVar1[0x28] = (float)local_10[2] * fVar3;
    puVar1[0x29] = (float)(uVar2 & 0xff) * fVar3;
    local_10[2] = uVar4;
    uVar5 = puVar6[0x1e];
    puVar1[0x2a] = (float)(uVar2 >> 8 & 0xff) * fVar3;
    puVar1[0x2b] = (float)uVar4 * fVar3;
    puVar1[0x2c] = puVar6[0x1a];
    puVar1[0x2d] = puVar6[0x1b];
    puVar1[0x2e] = puVar6[0x1c];
    puVar1[0x2f] = puVar6[0x1d];
    puVar1[0x30] = *(undefined4 *)(param_1 + 0x2c + uVar5 * 4);
    puVar1[0x31] = *(undefined4 *)(param_1 + 0x2c + puVar6[0x1f] * 4);
    uVar5 = puVar6[0x20];
    local_10[2] = uVar5 >> 0x10 & 0xff;
    puVar1[0x32] = (float)(uVar5 & 0xff) * fVar3;
    uVar2 = puVar6[0x21];
    puVar1[0x33] = (float)(uVar5 >> 8 & 0xff) * fVar3;
    puVar1[0x34] = (float)local_10[2] * fVar3;
    puVar1[0x35] = (float)(uVar2 & 0xff) * fVar3;
    local_10[2] = uVar2 >> 0x10 & 0xff;
    uVar5 = puVar6[0x26];
    puVar1[0x36] = (float)(uVar2 >> 8 & 0xff) * fVar3;
    puVar1[0x37] = (float)local_10[2] * fVar3;
    puVar1[0x38] = puVar6[0x22];
    puVar1[0x39] = puVar6[0x23];
    puVar1[0x3a] = puVar6[0x24];
    puVar1[0x3b] = puVar6[0x25];
    puVar1[0x3c] = *(undefined4 *)(param_1 + 0x2c + uVar5 * 4);
    puVar1[0x3d] = *(undefined4 *)(param_1 + 0x2c + puVar6[0x27] * 4);
    uVar5 = puVar6[0x28];
    local_10[2] = uVar5 >> 0x10 & 0xff;
    puVar1[0x3e] = (float)(uVar5 & 0xff) * fVar3;
    uVar2 = puVar6[0x29];
    puVar1[0x3f] = (float)(uVar5 >> 8 & 0xff) * fVar3;
    uVar4 = uVar2 >> 0x10 & 0xff;
    puVar1[0x40] = (float)local_10[2] * fVar3;
    puVar1[0x41] = (float)(uVar2 & 0xff) * fVar3;
    local_10[2] = uVar4;
    uVar5 = puVar6[0x2e];
    puVar1[0x42] = (float)(uVar2 >> 8 & 0xff) * fVar3;
    puVar1[0x43] = (float)uVar4 * fVar3;
    puVar1[0x44] = puVar6[0x2a];
    puVar1[0x45] = puVar6[0x2b];
    puVar1[0x46] = puVar6[0x2c];
    puVar1[0x47] = puVar6[0x2d];
    puVar1[0x48] = *(undefined4 *)(param_1 + 0x2c + uVar5 * 4);
    puVar1[0x49] = *(undefined4 *)(param_1 + 0x2c + puVar6[0x2f] * 4);
    uVar5 = puVar6[0x30];
    puVar1[0x4a] = (float)(uVar5 & 0xff) * fVar3;
    local_10[2] = uVar5 >> 0x10 & 0xff;
    uVar2 = puVar6[0x31];
    puVar1[0x4b] = (float)(uVar5 >> 8 & 0xff) * fVar3;
    uVar4 = uVar2 >> 0x10 & 0xff;
    puVar1[0x4c] = (float)local_10[2] * fVar3;
    puVar1[0x4d] = (float)(uVar2 & 0xff) * fVar3;
    local_10[2] = uVar4;
    uVar5 = puVar6[0x36];
    puVar1[0x4e] = (float)(uVar2 >> 8 & 0xff) * fVar3;
    puVar1[0x4f] = (float)uVar4 * fVar3;
    puVar1[0x50] = puVar6[0x32];
    puVar1[0x51] = puVar6[0x33];
    puVar1[0x52] = puVar6[0x34];
    puVar1[0x53] = puVar6[0x35];
    puVar1[0x54] = *(undefined4 *)(param_1 + 0x2c + uVar5 * 4);
    puVar1[0x55] = *(undefined4 *)(param_1 + 0x2c + puVar6[0x37] * 4);
    uVar5 = puVar6[0x38];
    local_10[2] = uVar5 >> 0x10 & 0xff;
    puVar1[0x56] = (float)(uVar5 & 0xff) * fVar3;
    uVar2 = puVar6[0x39];
    puVar1[0x57] = (float)(uVar5 >> 8 & 0xff) * fVar3;
    uVar5 = uVar2 >> 0x10 & 0xff;
    puVar1[0x58] = (float)local_10[2] * fVar3;
    puVar1[0x59] = (float)(uVar2 & 0xff) * fVar3;
    puVar1[0x5a] = (float)(uVar2 >> 8 & 0xff) * fVar3;
    local_10[2] = uVar5;
    iVar7 = iVar7 + 1;
    puVar1[0x5b] = (float)uVar5 * fVar3;
    puVar1[0x5c] = puVar6[0x3a];
    puVar1[0x5d] = puVar6[0x3b];
    puVar1[0x5e] = puVar6[0x3c];
    puVar1[0x5f] = puVar6[0x3d];
    puVar6 = puVar6 + 0x48;
  } while (iVar7 < 2);
  *(undefined4 *)(param_1 + 0x420) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5d0) = 0xffffffff;
  return;
}



// --- FUN_00622690 @ 00622690 (107 bytes) ---

undefined4 __fastcall FUN_00622690(int param_1)

{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x28))();
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  piVar1 = (int *)FUN_00401370(0x18);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = 0;
    *(undefined1 *)(piVar1 + 2) = 0;
    piVar1[3] = 1000;
    *(undefined2 *)(piVar1 + 4) = 1;
    *(undefined2 *)((int)piVar1 + 0x12) = 0;
    *(undefined1 *)(piVar1 + 5) = 1;
    *piVar1 = (int)&PTR_FUN_00c8e084;
  }
  *(int **)(param_1 + 0x28) = piVar1;
  (**(code **)(*piVar1 + 0x24))();
  FUN_00a24ea0(*(undefined4 *)(param_1 + 0x28),10);
  return 1;
}



// --- FUN_00622700 @ 00622700 (17 bytes) ---

void __thiscall FUN_00622700(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  FUN_00622690();
  return;
}



// --- FUN_00622720 @ 00622720 (633 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00622720(int param_1,float param_2,uint *param_3)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined2 in_FPUControlWord;
  uint local_c;
  
  fVar4 = param_2;
  param_2 = (float)CONCAT22(in_FPUControlWord,param_2._0_2_);
  *param_3 = 7;
  uVar10 = 0;
  local_c = (uint)(longlong)ROUND(fVar4);
  puVar12 = (uint *)(param_1 + 0x2c);
  do {
    if (local_c <= *puVar12) {
      fVar8 = (float)*(int *)(param_1 + 0x2c + uVar10 * 4);
      if (*(int *)(param_1 + 0x2c + uVar10 * 4) < 0) {
        fVar8 = fVar8 + _DAT_00c48174;
      }
      param_2 = (fVar8 + 1.0) - fVar4;
      break;
    }
    *param_3 = uVar10;
    uVar10 = uVar10 + 1;
    puVar12 = puVar12 + 1;
  } while ((int)uVar10 < 8);
  if (uVar10 == 8) {
    iVar11 = *(uint *)(param_1 + 0x2c) + 0x15180;
    param_2 = (float)iVar11;
    if (iVar11 < 0) {
      param_2 = param_2 + _DAT_00c48174;
    }
    param_2 = param_2 - fVar4;
  }
  iVar11 = param_1 + 0x4c + *param_3 * 0xc;
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x4c + *param_3 * 0xc);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(iVar11 + 4);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar11 + 8);
  iVar11 = param_1 + 0xb8 + *param_3 * 0xc;
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0xb8 + *param_3 * 0xc);
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(iVar11 + 4);
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(iVar11 + 8);
  uVar10 = *param_3;
  iVar11 = 0;
  uVar13 = uVar10 & 0x80000001;
  bVar15 = uVar13 == 0;
  if ((int)uVar13 < 0) {
    bVar15 = (uVar13 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (bVar15) {
    iVar3 = *(int *)(param_1 + 0x2c + uVar10 * 4);
    param_2 = 1.0;
    iVar11 = *(int *)(param_1 + 0x30 + uVar10 * 4);
    iVar14 = iVar11 - iVar3;
    fVar8 = _DAT_00c468a4;
    if (iVar14 != 0) {
      fVar8 = (float)iVar3;
      if (iVar3 < 0) {
        fVar8 = fVar8 + _DAT_00c48174;
      }
      fVar5 = (float)iVar14;
      if (iVar14 < 0) {
        fVar5 = fVar5 + _DAT_00c48174;
      }
      fVar8 = (fVar4 - fVar8) / fVar5;
    }
    iVar3 = param_1 + uVar10 * 0xc;
    fVar4 = *(float *)(iVar3 + 0x5c);
    fVar5 = *(float *)(iVar3 + 0x60);
    fVar6 = *(float *)(iVar3 + 0x50);
    fVar9 = 1.0 - fVar8;
    fVar7 = *(float *)(iVar3 + 0x54);
    iVar11 = iVar11 - local_c;
    *(float *)(param_1 + 0xac) =
         *(float *)(iVar3 + 0x4c) * fVar9 + *(float *)(param_1 + 0x58 + uVar10 * 0xc) * fVar8;
    *(float *)(param_1 + 0xb0) = fVar4 * fVar8 + fVar9 * fVar6;
    *(float *)(param_1 + 0xb4) = fVar7 * fVar9 + fVar5 * fVar8;
    puVar1 = (undefined4 *)(param_1 + 0xc4 + *param_3 * 0xc);
    *(undefined4 *)(param_1 + 0x128) = *puVar1;
    *(undefined4 *)(param_1 + 300) = puVar1[1];
    *(undefined4 *)(param_1 + 0x130) = puVar1[2];
  }
  if (*(char *)(param_1 + 0x118) != '\0') {
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0x120);
    *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_1 + 0x124);
  }
  sVar2 = *(short *)(param_1 + 0x150);
  if (sVar2 == 0) {
    FUN_00621b20(iVar11);
    return (float10)param_2;
  }
  *(short *)(param_1 + 0x150) = sVar2 + -1;
  FUN_00621b20(sVar2);
  return (float10)1.0;
}



// --- FUN_006229a0 @ 006229a0 (2610 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_006229a0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = _DAT_00c8e0b0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  uVar1 = _DAT_00c60430;
  *(undefined1 *)(param_1 + 0x46) = 0;
  param_1[0x47] = uVar1;
  param_1[0x48] = uVar1;
  param_1[0x49] = uVar1;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = _DAT_00c468a4;
  param_1[0x52] = _DAT_00c46894;
  _eh_vector_constructor_iterator_(param_1 + 0x55,0x1c,8,FUN_004ffae0,FUN_006703d0);
  param_1[0x8d] = 0xffffffff;
  param_1[0x8e] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x8f) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x23e) = 0xffff;
  param_1[0x90] = 0xffffffff;
  param_1[0x91] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x92) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x24a) = 0xffff;
  param_1[0x93] = 0xffffffff;
  param_1[0x94] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x95) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x256) = 0xffff;
  param_1[0x96] = 0xffffffff;
  param_1[0x97] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x98) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x262) = 0xffff;
  param_1[0x99] = 0xffffffff;
  param_1[0x9a] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x9b) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x26e) = 0xffff;
  param_1[0x9c] = 0xffffffff;
  param_1[0x9d] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x9e) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x27a) = 0xffff;
  param_1[0x9f] = 0xffffffff;
  param_1[0xa0] = 0xffffffff;
  *(undefined2 *)(param_1 + 0xa1) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x286) = 0xffff;
  param_1[0xa2] = 0xffffffff;
  param_1[0xa3] = 0xffffffff;
  *(undefined2 *)(param_1 + 0xa4) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x292) = 0xffff;
  param_1[0xa5] = 0xffffffff;
  param_1[0xa6] = 0xffffffff;
  *(undefined2 *)(param_1 + 0xa7) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x29e) = 0xffff;
  param_1[0xa8] = 0xffffffff;
  param_1[0xa9] = 0xffffffff;
  param_1[0xaa] = DAT_00d38388;
  param_1[0xab] = DAT_00d3838c;
  param_1[0xac] = DAT_00d38390;
  param_1[0xad] = DAT_00d38388;
  param_1[0xae] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0xb0] = 0x3f800000;
  param_1[0xb1] = 0x3f800000;
  param_1[0xaf] = uVar1;
  param_1[0xb2] = 0x3f800000;
  param_1[0xb4] = 0xffffffff;
  param_1[0xb3] = 0x3f800000;
  param_1[0xb5] = 0xffffffff;
  param_1[0xb6] = DAT_00d38388;
  param_1[0xb7] = DAT_00d3838c;
  param_1[0xb8] = DAT_00d38390;
  param_1[0xb9] = DAT_00d38388;
  param_1[0xba] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0xbc] = 0x3f800000;
  param_1[0xbd] = 0x3f800000;
  param_1[0xbb] = uVar1;
  param_1[0xbe] = 0x3f800000;
  param_1[0xbf] = 0x3f800000;
  param_1[0xc0] = 0xffffffff;
  param_1[0xc1] = 0xffffffff;
  param_1[0xc2] = DAT_00d38388;
  param_1[0xc3] = DAT_00d3838c;
  param_1[0xc4] = DAT_00d38390;
  param_1[0xc5] = DAT_00d38388;
  param_1[0xc6] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[200] = 0x3f800000;
  param_1[0xc9] = 0x3f800000;
  param_1[199] = uVar1;
  param_1[0xca] = 0x3f800000;
  param_1[0xcc] = 0xffffffff;
  param_1[0xcb] = 0x3f800000;
  param_1[0xcd] = 0xffffffff;
  param_1[0xce] = DAT_00d38388;
  param_1[0xcf] = DAT_00d3838c;
  param_1[0xd0] = DAT_00d38390;
  param_1[0xd1] = DAT_00d38388;
  param_1[0xd2] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0xd4] = 0x3f800000;
  param_1[0xd5] = 0x3f800000;
  param_1[0xd3] = uVar1;
  param_1[0xd6] = 0x3f800000;
  param_1[0xd8] = 0xffffffff;
  param_1[0xd7] = 0x3f800000;
  param_1[0xd9] = 0xffffffff;
  param_1[0xda] = DAT_00d38388;
  param_1[0xdb] = DAT_00d3838c;
  param_1[0xdc] = DAT_00d38390;
  param_1[0xdd] = DAT_00d38388;
  param_1[0xde] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0xe0] = 0x3f800000;
  param_1[0xe1] = 0x3f800000;
  param_1[0xdf] = uVar1;
  param_1[0xe2] = 0x3f800000;
  param_1[0xe4] = 0xffffffff;
  param_1[0xe3] = 0x3f800000;
  param_1[0xe5] = 0xffffffff;
  param_1[0xe6] = DAT_00d38388;
  param_1[0xe7] = DAT_00d3838c;
  param_1[0xe8] = DAT_00d38390;
  param_1[0xe9] = DAT_00d38388;
  param_1[0xea] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0xec] = 0x3f800000;
  param_1[0xed] = 0x3f800000;
  param_1[0xeb] = uVar1;
  param_1[0xee] = 0x3f800000;
  param_1[0xf0] = 0xffffffff;
  param_1[0xef] = 0x3f800000;
  param_1[0xf1] = 0xffffffff;
  param_1[0xf2] = DAT_00d38388;
  param_1[0xf3] = DAT_00d3838c;
  param_1[0xf4] = DAT_00d38390;
  param_1[0xf5] = DAT_00d38388;
  param_1[0xf6] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0xf8] = 0x3f800000;
  param_1[0xf9] = 0x3f800000;
  param_1[0xf7] = uVar1;
  param_1[0xfa] = 0x3f800000;
  param_1[0xfc] = 0xffffffff;
  param_1[0xfb] = 0x3f800000;
  param_1[0xfd] = 0xffffffff;
  param_1[0xfe] = DAT_00d38388;
  param_1[0xff] = DAT_00d3838c;
  param_1[0x100] = DAT_00d38390;
  param_1[0x101] = DAT_00d38388;
  param_1[0x102] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0x104] = 0x3f800000;
  param_1[0x105] = 0x3f800000;
  param_1[0x103] = uVar1;
  param_1[0x106] = 0x3f800000;
  param_1[0x108] = 0xffffffff;
  param_1[0x107] = 0x3f800000;
  param_1[0x109] = 0xffffffff;
  param_1[0x10a] = DAT_00d38388;
  param_1[0x10b] = DAT_00d3838c;
  param_1[0x10c] = DAT_00d38390;
  param_1[0x10d] = DAT_00d38388;
  param_1[0x10e] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0x110] = 0x3f800000;
  param_1[0x111] = 0x3f800000;
  param_1[0x10f] = uVar1;
  param_1[0x112] = 0x3f800000;
  param_1[0x113] = 0x3f800000;
  param_1[0x114] = 0xffffffff;
  param_1[0x115] = 0xffffffff;
  param_1[0x116] = DAT_00d38388;
  param_1[0x117] = DAT_00d3838c;
  param_1[0x118] = DAT_00d38390;
  param_1[0x119] = DAT_00d38388;
  param_1[0x11a] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0x11c] = 0x3f800000;
  param_1[0x11d] = 0x3f800000;
  param_1[0x11b] = uVar1;
  param_1[0x11e] = 0x3f800000;
  param_1[0x120] = 0xffffffff;
  param_1[0x11f] = 0x3f800000;
  param_1[0x121] = 0xffffffff;
  param_1[0x122] = DAT_00d38388;
  param_1[0x123] = DAT_00d3838c;
  param_1[0x124] = DAT_00d38390;
  param_1[0x125] = DAT_00d38388;
  param_1[0x126] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0x128] = 0x3f800000;
  param_1[0x129] = 0x3f800000;
  param_1[0x127] = uVar1;
  param_1[0x12a] = 0x3f800000;
  param_1[299] = 0x3f800000;
  param_1[300] = 0xffffffff;
  param_1[0x12d] = 0xffffffff;
  param_1[0x12e] = DAT_00d38388;
  param_1[0x12f] = DAT_00d3838c;
  param_1[0x130] = DAT_00d38390;
  param_1[0x131] = DAT_00d38388;
  param_1[0x132] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0x134] = 0x3f800000;
  param_1[0x135] = 0x3f800000;
  param_1[0x133] = uVar1;
  param_1[0x136] = 0x3f800000;
  param_1[0x138] = 0xffffffff;
  param_1[0x137] = 0x3f800000;
  param_1[0x139] = 0xffffffff;
  param_1[0x13a] = DAT_00d38388;
  param_1[0x13b] = DAT_00d3838c;
  param_1[0x13c] = DAT_00d38390;
  param_1[0x13d] = DAT_00d38388;
  param_1[0x13e] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0x140] = 0x3f800000;
  param_1[0x141] = 0x3f800000;
  param_1[0x13f] = uVar1;
  param_1[0x142] = 0x3f800000;
  param_1[0x144] = 0xffffffff;
  param_1[0x143] = 0x3f800000;
  param_1[0x145] = 0xffffffff;
  param_1[0x146] = DAT_00d38388;
  param_1[0x147] = DAT_00d3838c;
  param_1[0x148] = DAT_00d38390;
  param_1[0x149] = DAT_00d38388;
  param_1[0x14a] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0x14c] = 0x3f800000;
  param_1[0x14d] = 0x3f800000;
  param_1[0x14b] = uVar1;
  param_1[0x14e] = 0x3f800000;
  param_1[0x150] = 0xffffffff;
  param_1[0x14f] = 0x3f800000;
  param_1[0x151] = 0xffffffff;
  param_1[0x152] = DAT_00d38388;
  param_1[0x153] = DAT_00d3838c;
  param_1[0x154] = DAT_00d38390;
  param_1[0x155] = DAT_00d38388;
  param_1[0x156] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0x158] = 0x3f800000;
  param_1[0x159] = 0x3f800000;
  param_1[0x157] = uVar1;
  param_1[0x15a] = 0x3f800000;
  param_1[0x15c] = 0xffffffff;
  param_1[0x15b] = 0x3f800000;
  param_1[0x15d] = 0xffffffff;
  param_1[0x15e] = DAT_00d38388;
  param_1[0x15f] = DAT_00d3838c;
  param_1[0x160] = DAT_00d38390;
  param_1[0x161] = DAT_00d38388;
  param_1[0x162] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0x164] = 0x3f800000;
  param_1[0x165] = 0x3f800000;
  param_1[0x168] = 0xffffffff;
  param_1[0x166] = 0x3f800000;
  param_1[0x169] = 0xffffffff;
  param_1[0x167] = 0x3f800000;
  param_1[0x163] = uVar1;
  param_1[0x16a] = DAT_00d38388;
  param_1[0x16b] = DAT_00d3838c;
  param_1[0x16c] = DAT_00d38390;
  param_1[0x16d] = DAT_00d38388;
  param_1[0x16e] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0x170] = 0x3f800000;
  param_1[0x171] = 0x3f800000;
  param_1[0x174] = 0xffffffff;
  param_1[0x172] = 0x3f800000;
  param_1[0x175] = 0xffffffff;
  param_1[0x173] = 0x3f800000;
  param_1[0x16f] = uVar1;
  param_1[0x176] = DAT_00d38388;
  param_1[0x177] = DAT_00d3838c;
  param_1[0x178] = DAT_00d38390;
  param_1[0x179] = DAT_00d38388;
  param_1[0x17a] = DAT_00d3838c;
  uVar1 = DAT_00d38390;
  param_1[0x17c] = 0x3f800000;
  param_1[0x17d] = 0x3f800000;
  param_1[0x17b] = uVar1;
  param_1[0x17e] = 0x3f800000;
  param_1[0x17f] = 0x3f800000;
  return param_1;
}



// --- FUN_006233e0 @ 006233e0 (22 bytes) ---

void __fastcall FUN_006233e0(int param_1)

{
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x154),0x1c,8,FUN_006703d0);
  return;
}



// --- FUN_00623400 @ 00623400 (110 bytes) ---

int FUN_00623400(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  
  FUN_00621690();
  uVar2 = FUN_004dcc30();
  uVar2 = FUN_004dcc30(uVar2);
  pcVar3 = (char *)FUN_004fea80("%d : %d",uVar2);
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  pcVar4 = pcVar3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
  return param_1;
}



// --- FUN_00623470 @ 00623470 (103 bytes) ---

void FUN_00623470(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (7 < param_1) {
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      param_2 = param_2 + 4;
    }
    else {
      param_2 = *(int *)(param_2 + 4);
    }
    uVar1 = FUN_004fea80("ERROR!! Skybox Name[%s] saved in an invalid index[%hd] number",param_2,
                         param_1,"error.log","..\\GameTime.cpp",0x134);
    FUN_004fe8f0(0,uVar1);
    return;
  }
  FUN_004095b0(param_2,0,0xffffffff);
  return;
}



// --- FUN_006234e0 @ 006234e0 (368 bytes) ---

void __thiscall FUN_006234e0(int param_1,uint param_2,short param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint local_8;
  
  iVar9 = (int)(short)param_2;
  iVar6 = (int)param_3;
  if (iVar9 + 1 != iVar6) {
    iVar4 = 0x1517f;
    if (param_3 != 8) {
      iVar4 = *(int *)(param_1 + 0x2c + iVar6 * 4);
    }
    local_8 = param_2 & 0xffff;
    iVar7 = *(int *)(param_1 + 0x2c + iVar9 * 4);
    if (param_3 < (short)param_2) {
      FUN_006234e0(param_2,8);
      iVar4 = *(int *)(param_1 + 0x2c + iVar6 * 4);
      param_2 = 1;
      local_8 = 0xffffffff;
      iVar7 = param_2;
    }
    param_2 = iVar7;
    iVar7 = iVar6 - (short)local_8;
    sVar3 = 1;
    if (1 < iVar7) {
      iVar1 = param_1 + iVar9 * 0xc;
      iVar8 = 1;
      uVar5 = local_8 + 1 & 0xffff;
      do {
        sVar2 = (short)uVar5;
        if ((sVar2 < 0) || (7 < sVar2)) {
          FUN_004fe8f0(0,"ReFillTimeSection nIndex Error","error.log","..\\GameTime.cpp",0x1e1);
        }
        *(uint *)(param_1 + 0x2c + sVar2 * 4) =
             iVar8 * ((iVar4 - param_2) / (uint)(iVar6 - iVar9)) + param_2;
        iVar8 = param_1 + sVar2 * 0xc;
        *(undefined4 *)(iVar8 + 0x4c) = *(undefined4 *)(iVar1 + 0x4c);
        *(undefined4 *)(iVar8 + 0x50) = *(undefined4 *)(iVar1 + 0x50);
        *(undefined4 *)(iVar8 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
        *(undefined4 *)(iVar8 + 0xb8) = *(undefined4 *)(iVar1 + 0xb8);
        *(undefined4 *)(iVar8 + 0xbc) = *(undefined4 *)(iVar1 + 0xbc);
        *(undefined4 *)(iVar8 + 0xc0) = *(undefined4 *)(iVar1 + 0xc0);
        FUN_004095b0(param_1 + 0x154 + iVar9 * 0x1c,0,0xffffffff);
        uVar5 = uVar5 + 1;
        sVar3 = sVar3 + 1;
        iVar8 = (int)sVar3;
      } while (iVar8 < iVar7);
    }
  }
  return;
}



// --- FUN_00623650 @ 00623650 (284 bytes) ---

void __fastcall FUN_00623650(undefined4 *param_1)

{
  ushort uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined1 local_30 [4];
  undefined4 *local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined1 *local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa018;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_1c = param_1;
  local_2c = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_2c + 0x15) = 1;
  local_2c[1] = local_2c;
  *local_2c = local_2c;
  uVar6 = 0;
  local_2c[2] = local_2c;
  local_28 = 0;
  local_8 = 0;
  piVar7 = param_1 + 0xb;
  puVar5 = local_1c;
  do {
    if (*piVar7 != 0) {
      puVar5 = (undefined4 *)(uVar6 & 0xffff);
      local_14 = puVar5;
      piVar4 = (int *)FUN_00b8f610(&local_14);
      *piVar4 = *piVar7;
    }
    uVar6 = uVar6 + 1;
    piVar7 = piVar7 + 1;
  } while ((int)uVar6 < 8);
  if (local_28 == 0) {
    uVar8 = *local_2c;
  }
  else {
    local_14 = (undefined4 *)*local_2c;
    local_18 = local_30;
    while( true ) {
      puVar3 = local_14;
      puVar2 = local_18;
      local_20 = local_2c;
      if ((local_18 == (undefined1 *)0x0) || (local_18 != local_30)) {
        FUN_004dd294();
      }
      if (puVar3 == local_20) break;
      if (puVar2 == (undefined1 *)0x0) {
        FUN_004dd294();
      }
      if (puVar3 == *(undefined4 **)(puVar2 + 4)) {
        FUN_004dd294();
      }
      uVar1 = *(ushort *)(puVar3 + 3);
      FUN_006234e0(puVar5,(undefined4 *)(uint)uVar1);
      FUN_00b36cd0();
      puVar5 = (undefined4 *)(uint)uVar1;
    }
    uVar8 = *local_2c;
  }
  local_8 = 0xffffffff;
  FUN_006a33a0(local_24,local_30,uVar8,local_30,local_2c);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c);
}



// --- FUN_00623780 @ 00623780 (30 bytes) ---

undefined4 __thiscall FUN_00623780(undefined4 param_1,byte param_2)

{
  FUN_00690680();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006237b0 @ 006237b0 (44 bytes) ---

undefined4 __thiscall FUN_006237b0(int *param_1,int *param_2)

{
  if ((*param_1 == 0) || (*param_1 != *param_2)) {
    FUN_004dd294();
  }
  return CONCAT31((int3)((uint)param_1[1] >> 8),param_1[1] != param_2[1]);
}



// --- FUN_006237e0 @ 006237e0 (120 bytes) ---

uint __fastcall FUN_006237e0(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[0x69];
  if (((int)uVar1 < 1) || (4 < (int)uVar1)) {
    if (param_1[8] == 1) {
      uVar1 = *param_1;
      if ((uVar1 != 0) && (uVar1 < 0x1f)) {
        return 1;
      }
      if ((0x1e < uVar1) && (uVar1 < 0x25)) {
        return 2;
      }
      if ((0x24 < uVar1) && (uVar1 < 0x2f)) {
        return 3;
      }
      if ((0x2e < uVar1) && (uVar1 < 0x3b)) {
        return 4;
      }
    }
    if (param_1[8] == 3) {
      uVar1 = *param_1;
      if ((99 < uVar1) && (uVar1 < 0x67)) {
        return 1;
      }
      return (uVar1 == 0x28) + 2;
    }
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_00623870 @ 00623870 (12 bytes) ---

void FUN_00623870(void)

{
  FUN_0067e4e0();
  return;
}



// --- FUN_00623880 @ 00623880 (151 bytes) ---

undefined4 __thiscall FUN_00623880(int *param_1,int *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 uVar6;
  float10 fVar7;
  float10 fVar8;
  
  pfVar5 = (float *)FUN_0062ed40();
  fVar1 = *pfVar5;
  fVar2 = (float)param_1[9];
  fVar3 = pfVar5[1];
  fVar4 = (float)param_1[10];
  uVar6 = (**(code **)(*param_2 + 4))();
  fVar7 = (float10)FUN_00630920(uVar6);
  uVar6 = (**(code **)(*param_1 + 4))();
  fVar8 = (float10)FUN_00630920(uVar6);
  fVar8 = (float10)(float)((float10)SQRT((fVar3 - fVar4) * (fVar3 - fVar4) +
                                         (fVar1 - fVar2) * (fVar1 - fVar2)) - fVar7) - fVar8;
  if (fVar8 < (float10)0) {
    fVar8 = (float10)0;
  }
  if ((float10)param_4 < fVar8 == (NAN((float10)param_4) || NAN(fVar8))) {
    if (fVar8 < (float10)param_3 == (NAN(fVar8) || NAN((float10)param_3))) {
      return 0;
    }
    return 1;
  }
  return 2;
}



// --- FUN_00623920 @ 00623920 (140 bytes) ---

undefined4 __thiscall
FUN_00623920(int *param_1,float param_2,float param_3,int *param_4,float param_5,float param_6)

{
  undefined4 uVar1;
  float10 fVar2;
  
  param_2 = SQRT((param_3 - (float)param_1[10]) * (param_3 - (float)param_1[10]) +
                 (param_2 - (float)param_1[9]) * (param_2 - (float)param_1[9]));
  if (param_4 != (int *)0x0) {
    uVar1 = (**(code **)(*param_4 + 4))();
    fVar2 = (float10)FUN_00630920(uVar1);
    param_2 = (float)((float10)param_2 - fVar2);
  }
  uVar1 = (**(code **)(*param_1 + 4))();
  fVar2 = (float10)FUN_00630920(uVar1);
  fVar2 = (float10)param_2 - fVar2;
  if (fVar2 < (float10)0) {
    fVar2 = (float10)0;
  }
  if ((fVar2 <= (float10)param_6) && ((float10)param_5 <= fVar2)) {
    return 1;
  }
  return 0;
}



// --- FUN_006239b0 @ 006239b0 (126 bytes) ---

undefined4 __thiscall
FUN_006239b0(int *param_1,float param_2,float param_3,int *param_4,float param_5)

{
  undefined4 uVar1;
  float10 fVar2;
  
  param_2 = SQRT((param_3 - (float)param_1[10]) * (param_3 - (float)param_1[10]) +
                 (param_2 - (float)param_1[9]) * (param_2 - (float)param_1[9]));
  if (param_4 != (int *)0x0) {
    uVar1 = (**(code **)(*param_4 + 4))();
    fVar2 = (float10)FUN_00630920(uVar1);
    param_2 = (float)((float10)param_2 - fVar2);
  }
  uVar1 = (**(code **)(*param_1 + 4))();
  fVar2 = (float10)FUN_00630920(uVar1);
  fVar2 = (float10)param_2 - fVar2;
  if (fVar2 < (float10)0) {
    fVar2 = (float10)0;
  }
  if (fVar2 < (float10)param_5) {
    return 0;
  }
  return 1;
}



// --- FUN_00623a30 @ 00623a30 (54 bytes) ---

uint __thiscall FUN_00623a30(int param_1,undefined4 param_2)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = FUN_0068c670(param_2);
  if ((char)uVar2 != '\0') {
    fVar1 = *(float *)(*(int *)(param_1 + 8) + 0x80);
    uVar2 = CONCAT22((short)(uVar2 >> 0x10),
                     (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 0.0) << 0xe);
    if (NAN(fVar1) == (fVar1 == 0.0)) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_00623a70 @ 00623a70 (41 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00623a70(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0x2a8) < _DAT_00d71370 + param_2) {
    *(float *)(param_1 + 0x2a8) = _DAT_00d71370 + param_2;
    return;
  }
  return;
}



// --- FUN_00623aa0 @ 00623aa0 (37 bytes) ---

void __thiscall FUN_00623aa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x2ac) = param_2;
  *(undefined4 *)(param_1 + 0x2b0) = param_3;
  *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(param_1 + 0x2ec);
  return;
}



// --- FUN_00623ad0 @ 00623ad0 (16 bytes) ---

void __thiscall FUN_00623ad0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30c) = param_2;
  return;
}



// --- FUN_00623ae0 @ 00623ae0 (24 bytes) ---

void __thiscall FUN_00623ae0(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x2ec)) {
    *(int *)(param_1 + 0x2ec) = param_2;
  }
  return;
}



// --- FUN_00623b00 @ 00623b00 (108 bytes) ---

void __thiscall FUN_00623b00(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_2 + 0x10);
  if (uVar2 == DAT_00d76180) {
    FUN_0068acb0();
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x6c))();
    return;
  }
  if ((((uVar2 == DAT_00d7617c) || (uVar2 == DAT_00d76178)) || (uVar2 == DAT_00d76174)) ||
     (uVar2 == DAT_00d76170)) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x1c) + 0x28c);
    *puVar1 = *puVar1 & 0xfff7ffff;
  }
  return;
}



// --- FUN_00623b70 @ 00623b70 (62 bytes) ---

void __thiscall FUN_00623b70(int param_1,short param_2)

{
  *(short *)(*(int *)(param_1 + 8) + 0x2dc) = param_2;
  if (param_2 < 6) {
    *(undefined4 *)(param_1 + 0x2f8) = 1;
    return;
  }
  *(uint *)(param_1 + 0x2f8) = (10 < param_2) - 1 & 2;
  return;
}



// --- FUN_00623bb0 @ 00623bb0 (75 bytes) ---

void __thiscall FUN_00623bb0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (param_2 < 0x3c) {
    FUN_0062ed70(param_2,param_3);
    return;
  }
  if (param_2 - 1000U < 0xd) {
    if (param_2 - 0x3f0U < 4) {
      *(int *)(*(int *)(param_1 + 8) + -0xdd8 + param_2 * 4) = param_3;
      return;
    }
    piVar1 = (int *)(*(int *)(param_1 + 8) + -0xdd8 + param_2 * 4);
    *piVar1 = *piVar1 + param_3;
  }
  return;
}



// --- FUN_00623c00 @ 00623c00 (48 bytes) ---

void __thiscall FUN_00623c00(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))();
  FUN_00669440(param_2,param_3,0,0);
  return;
}



// --- FUN_00623c30 @ 00623c30 (66 bytes) ---

void __thiscall FUN_00623c30(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0x10b) != '\0') {
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = 2;
    uVar1 = FUN_0062ed40(2,0,0);
    FUN_00632b80(uVar1,uVar2,uVar3,uVar4);
    *(undefined1 *)(param_1 + 0x10b) = 0;
  }
  FUN_0067bdf0(param_2,param_3);
  return;
}



// --- FUN_00623c80 @ 00623c80 (38 bytes) ---

void FUN_00623c80(void)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  FUN_00633870(3,&local_14);
  return;
}



// --- FUN_00623cb0 @ 00623cb0 (27 bytes) ---

void __fastcall FUN_00623cb0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x84);
  if (iVar1 != 0) {
    *(bool *)(iVar1 + 0x3c) = *(char *)(param_1 + 0x298) == '\0';
  }
  return;
}



// --- FUN_00623cd0 @ 00623cd0 (61 bytes) ---

int __thiscall FUN_00623cd0(int param_1,int param_2)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x160);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((iVar1 != param_2) || (param_2 != *(int *)(param_1 + 0x29c))) &&
     (((iVar1 == *(int *)(param_1 + 0x29c) && (iVar1 != 0)) ||
      ((param_2 == *(int *)(param_1 + 0x29c) && (param_2 != 0)))))) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



