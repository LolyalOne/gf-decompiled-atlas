// === GrandFantasia.exe FULL DECOMPILE batch_0555.c (funcs 22161..22200 / 52225) ===

// --- FUN_00a0d770 @ 00a0d770 (1423 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a0d770(uint *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint local_2c;
  int local_28;
  uint local_24;
  int local_1c;
  uint local_14;
  int local_c;
  int local_8;
  
  iVar7 = param_5;
  uVar6 = _DAT_00cb48a0;
  uVar3 = *param_1;
  uVar10 = param_1[1] * uVar3;
  iVar11 = 0;
  local_8 = 0;
  local_28 = 0;
  fVar4 = _DAT_00c4d7f8;
  fVar5 = _DAT_00c8bae4;
  if (0 < param_4) {
    do {
      iVar8 = *param_1 * local_28 + uVar3 * param_3 + param_2;
      local_1c = 0;
      local_c = 0;
      if (3 < param_4) {
        uVar13 = local_28 + param_3;
        local_2c = iVar11 + iVar8;
        iVar14 = iVar11 << 4;
        iVar12 = iVar11 * 0xc;
        local_14 = iVar8 * 0x14;
        do {
          if ((((uVar13 < param_1[1]) && ((uint)(local_c + param_2) < *param_1)) &&
              (local_2c < uVar10)) && (param_1[0x14] != 0)) {
            *(undefined4 *)(*(int *)(iVar7 + 0xc) + 4 + iVar12) =
                 *(undefined4 *)(local_14 + param_1[0x14]);
            fVar2 = *(float *)(*(int *)(iVar7 + 0xc) + 4 + iVar12);
            puVar1 = (undefined4 *)(param_1[0x14] + 4 + local_14);
            iVar11 = *(int *)(iVar7 + 0x14);
            *(undefined4 *)(iVar11 + iVar14) = *puVar1;
            iVar11 = iVar11 + iVar14;
            *(undefined4 *)(iVar11 + 4) = puVar1[1];
            *(undefined4 *)(iVar11 + 8) = puVar1[2];
            *(undefined4 *)(iVar11 + 0xc) = puVar1[3];
            if (fVar5 < fVar2) {
              fVar5 = fVar2;
            }
            if (fVar2 < fVar4 != (NAN(fVar2) || NAN(fVar4))) {
              fVar4 = fVar2;
            }
          }
          else {
            *(undefined4 *)(*(int *)(iVar7 + 0xc) + 4 + iVar12) = uVar6;
            *(undefined4 *)(iVar14 + *(int *)(iVar7 + 0x14)) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 4 + iVar14) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 8 + iVar14) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0xc + iVar14) = 0;
          }
          if (((uVar13 < param_1[1]) && ((uint)(local_c + 1 + param_2) < *param_1)) &&
             (((uint)(iVar8 + 1 + local_8) < uVar10 && (param_1[0x14] != 0)))) {
            *(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x10 + iVar12) =
                 *(undefined4 *)(param_1[0x14] + 0x14 + local_14);
            fVar2 = *(float *)(*(int *)(iVar7 + 0xc) + 0x10 + iVar12);
            puVar1 = (undefined4 *)(param_1[0x14] + 0x18 + local_14);
            iVar11 = *(int *)(iVar7 + 0x14);
            *(undefined4 *)(iVar11 + 0x10 + iVar14) = *puVar1;
            iVar11 = iVar11 + 0x10 + iVar14;
            *(undefined4 *)(iVar11 + 4) = puVar1[1];
            *(undefined4 *)(iVar11 + 8) = puVar1[2];
            *(undefined4 *)(iVar11 + 0xc) = puVar1[3];
            if (fVar5 < fVar2) {
              fVar5 = fVar2;
            }
            if (fVar2 < fVar4 != (NAN(fVar2) || NAN(fVar4))) {
              fVar4 = fVar2;
            }
          }
          else {
            *(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x10 + iVar12) = uVar6;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x10 + iVar14) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x14 + iVar14) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x18 + iVar14) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x1c + iVar14) = 0;
          }
          if (((uVar13 < param_1[1]) && ((uint)(local_c + 2 + param_2) < *param_1)) &&
             (((uint)(iVar8 + 2 + local_8) < uVar10 && (param_1[0x14] != 0)))) {
            *(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x1c + iVar12) =
                 *(undefined4 *)(param_1[0x14] + (iVar8 + 2 + local_1c) * 0x14);
            fVar2 = *(float *)(*(int *)(iVar7 + 0xc) + 0x1c + iVar12);
            puVar1 = (undefined4 *)(param_1[0x14] + 0x2c + local_14);
            puVar9 = (undefined4 *)(*(int *)(iVar7 + 0x14) + 0x20 + iVar14);
            *puVar9 = *puVar1;
            puVar9[1] = puVar1[1];
            puVar9[2] = puVar1[2];
            puVar9[3] = puVar1[3];
            if (fVar5 < fVar2) {
              fVar5 = fVar2;
            }
            if (fVar2 < fVar4 != (NAN(fVar2) || NAN(fVar4))) {
              fVar4 = fVar2;
            }
          }
          else {
            *(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x1c + iVar12) = uVar6;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x20 + iVar14) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x24 + iVar14) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x28 + iVar14) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x2c + iVar14) = 0;
          }
          if ((((uVar13 < param_1[1]) && ((uint)(local_c + 3 + param_2) < *param_1)) &&
              ((uint)(iVar8 + 3 + local_8) < uVar10)) && (param_1[0x14] != 0)) {
            *(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x28 + iVar12) =
                 *(undefined4 *)(param_1[0x14] + (iVar8 + 3 + local_1c) * 0x14);
            fVar2 = *(float *)(*(int *)(iVar7 + 0xc) + 0x28 + iVar12);
            puVar1 = (undefined4 *)(param_1[0x14] + 0x40 + local_14);
            puVar9 = (undefined4 *)(*(int *)(iVar7 + 0x14) + iVar14 + 0x30);
            *puVar9 = *puVar1;
            puVar9[1] = puVar1[1];
            puVar9[2] = puVar1[2];
            puVar9[3] = puVar1[3];
            if (fVar5 < fVar2) {
              fVar5 = fVar2;
            }
            if (fVar2 < fVar4 != (NAN(fVar2) || NAN(fVar4))) {
              fVar4 = fVar2;
            }
          }
          else {
            *(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x28 + iVar12) = uVar6;
            *(undefined4 *)(iVar14 + 0x30 + *(int *)(iVar7 + 0x14)) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x34 + iVar14) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x38 + iVar14) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x3c + iVar14) = 0;
          }
          local_c = local_c + 4;
          iVar11 = local_8 + 4;
          local_2c = local_2c + 4;
          local_1c = local_1c + 4;
          local_14 = local_14 + 0x50;
          iVar14 = iVar14 + 0x40;
          iVar12 = iVar12 + 0x30;
          local_8 = iVar11;
        } while (local_c < param_4 + -3);
      }
      if (local_c < param_4) {
        param_5 = iVar11 * 0xc;
        local_24 = iVar8 + iVar11;
        local_14 = param_2 + local_c;
        iVar8 = iVar8 + local_1c;
        local_1c = param_4 - local_c;
        iVar12 = iVar11 << 4;
        iVar8 = iVar8 * 0x14;
        iVar11 = local_8 + local_1c;
        do {
          if ((((uint)(local_28 + param_3) < param_1[1]) && (local_14 < *param_1)) &&
             ((local_24 < uVar10 && (param_1[0x14] != 0)))) {
            *(undefined4 *)(param_5 + 4 + *(int *)(iVar7 + 0xc)) =
                 *(undefined4 *)(iVar8 + param_1[0x14]);
            fVar2 = *(float *)(param_5 + 4 + *(int *)(iVar7 + 0xc));
            puVar1 = (undefined4 *)(param_1[0x14] + 4 + iVar8);
            iVar14 = *(int *)(iVar7 + 0x14);
            *(undefined4 *)(iVar14 + iVar12) = *puVar1;
            iVar14 = iVar14 + iVar12;
            *(undefined4 *)(iVar14 + 4) = puVar1[1];
            *(undefined4 *)(iVar14 + 8) = puVar1[2];
            *(undefined4 *)(iVar14 + 0xc) = puVar1[3];
            if (fVar5 < fVar2) {
              fVar5 = fVar2;
            }
            if (fVar2 < fVar4 != (NAN(fVar2) || NAN(fVar4))) {
              fVar4 = fVar2;
            }
          }
          else {
            *(undefined4 *)(param_5 + 4 + *(int *)(iVar7 + 0xc)) = uVar6;
            *(undefined4 *)(iVar12 + *(int *)(iVar7 + 0x14)) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 4 + iVar12) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 8 + iVar12) = 0x3f800000;
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0xc + iVar12) = 0;
          }
          local_24 = local_24 + 1;
          param_5 = param_5 + 0xc;
          local_14 = local_14 + 1;
          iVar12 = iVar12 + 0x10;
          iVar8 = iVar8 + 0x14;
          local_1c = local_1c + -1;
          local_8 = iVar11;
        } while (local_1c != 0);
      }
      local_28 = local_28 + 1;
    } while (local_28 < param_4);
  }
  if (_DAT_00c8a20c < fVar5 - fVar4) {
    *(undefined1 *)(iVar7 + 0x2c) = 1;
  }
  return;
}



// --- FUN_00a0dd00 @ 00a0dd00 (48 bytes) ---

int __thiscall FUN_00a0dd00(int param_1,int param_2,uint param_3)

{
  return *(int *)(*(int *)(param_1 + 0xc) + 4 + param_2 * 0x3c) +
         *(int *)(param_1 + 0x28) * (param_3 / *(uint *)(param_1 + 0x24)) +
         param_3 % *(uint *)(param_1 + 0x24);
}



// --- FUN_00a0dd30 @ 00a0dd30 (124 bytes) ---

void __thiscall
FUN_00a0dd30(int param_1,float param_2,float param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 local_c;
  
  local_c = (undefined4)
            (longlong)
            ROUND((*(float *)(param_1 + 0x40) + param_2) /
                  ((float)(int)(*(byte *)(param_1 + 0x10) - 1) * *(float *)(param_1 + 0x48)));
  *param_4 = local_c;
  local_c = (undefined4)
            (longlong)
            ROUND((*(float *)(param_1 + 0x44) + param_3) /
                  ((float)(int)(*(byte *)(param_1 + 0x10) - 1) * *(float *)(param_1 + 0x48)));
  *param_5 = local_c;
  return;
}



// --- FUN_00a0ddb0 @ 00a0ddb0 (70 bytes) ---

void __thiscall FUN_00a0ddb0(int param_1,int param_2,int param_3,uint *param_4)

{
  uint uVar1;
  
  FUN_00a0dd30(param_2,param_3,&param_2,&param_3);
  uVar1 = param_2 + *(int *)(param_1 + 0x14) * param_3;
  *param_4 = uVar1;
  if (*(uint *)(param_1 + 0x1c) <= uVar1) {
    *param_4 = 0;
  }
  return;
}



// --- FUN_00a0de00 @ 00a0de00 (135 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a0de00(int *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = (float)*param_1;
  if (*param_1 < 0) {
    fVar3 = fVar3 + _DAT_00c48174;
  }
  fVar1 = (float)param_1[0x12];
  fVar5 = (float)param_1[1];
  if (param_1[1] < 0) {
    fVar5 = fVar5 + _DAT_00c48174;
  }
  fVar2 = (float)param_1[0x13];
  fVar4 = (float)param_1[0x12] * _DAT_00c46898;
  if ((*param_2 < fVar4) || (param_2[1] < fVar4)) {
    *(undefined4 *)(param_3 + 0xc) = 0;
  }
  fVar3 = fVar3 * fVar1 - fVar4;
  if ((fVar3 < *param_2 == (NAN(fVar3) || NAN(*param_2))) &&
     (fVar4 = fVar5 * fVar2 - fVar4, fVar4 < param_2[1] == (NAN(fVar4) || NAN(param_2[1])))) {
    return;
  }
  *(undefined4 *)(param_3 + 0xc) = 0;
  return;
}



// --- FUN_00a0de90 @ 00a0de90 (229 bytes) ---

void FUN_00a0de90(short param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  short local_18;
  short local_8;
  
  iVar2 = param_3;
  param_3 = 1;
  if (1 < param_2 - 2U) {
    do {
      local_8 = (short)param_3 + 1;
      sVar1 = local_8;
      local_18 = (short)param_3 + (short)param_2;
      sVar6 = (short)param_3 + 1 + (short)param_2;
      uVar4 = 0;
      if (param_5 != 0) {
        psVar3 = (short *)(param_4 + 4 + iVar2 * 2);
        do {
          local_8 = ((short)param_5 + -1) * (short)param_3 + param_1 + (short)uVar4;
          sVar5 = local_8 + -1;
          if (uVar4 == 0) {
            sVar5 = (short)param_3;
          }
          if (uVar4 == param_5 - 1) {
            local_8 = sVar1;
          }
          psVar3[-1] = sVar5;
          *psVar3 = local_8;
          psVar3[-2] = sVar6;
          uVar4 = uVar4 + 1;
          iVar2 = iVar2 + 3;
          psVar3 = psVar3 + 3;
        } while (uVar4 < param_5);
      }
      *(short *)(param_4 + iVar2 * 2) = sVar6;
      *(short *)(param_4 + 2 + iVar2 * 2) = local_18;
      *(short *)(param_4 + 4 + iVar2 * 2) = (short)param_3;
      param_3 = param_3 + 1;
      iVar2 = iVar2 + 3;
    } while (param_3 < param_2 - 2U);
  }
  return;
}



// --- FUN_00a0df80 @ 00a0df80 (250 bytes) ---

void FUN_00a0df80(short param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  short sVar7;
  short local_c;
  short local_8;
  
  iVar4 = param_3;
  param_3 = 1;
  if (1 < param_2 - 2U) {
    do {
      uVar6 = (param_3 & 0xffff) + param_2 * (param_2 - 2U & 0xffff);
      sVar2 = (short)uVar6;
      local_c = (short)param_2 + sVar2;
      sVar3 = local_c;
      local_8 = (short)param_2 + 1 + sVar2;
      *(short *)(param_4 + 2 + iVar4 * 2) = (short)((uVar6 & 0xffff) + 1);
      *(short *)(param_4 + 4 + iVar4 * 2) = local_8;
      *(short *)(param_4 + iVar4 * 2) = sVar2;
      iVar4 = iVar4 + 3;
      uVar6 = 0;
      if (param_5 != 0) {
        psVar5 = (short *)(param_4 + 4 + iVar4 * 2);
        do {
          sVar1 = ((short)param_5 + -1) * (short)param_3 + param_1 + (short)uVar6;
          local_c = sVar1 + -1;
          if (uVar6 == 0) {
            local_c = sVar3;
          }
          sVar7 = local_8;
          if (uVar6 != param_5 - 1) {
            sVar7 = sVar1;
          }
          psVar5[-1] = sVar7;
          psVar5[-2] = sVar2;
          *psVar5 = local_c;
          uVar6 = uVar6 + 1;
          iVar4 = iVar4 + 3;
          psVar5 = psVar5 + 3;
        } while (uVar6 < param_5);
      }
      param_3 = param_3 + 1;
    } while (param_3 < param_2 - 2U);
  }
  return;
}



// --- FUN_00a0e090 @ 00a0e090 (238 bytes) ---

void FUN_00a0e090(short param_1,int param_2,int param_3,int param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  short sVar5;
  short local_1c;
  short local_18;
  uint local_c;
  short local_8;
  
  local_c = 1;
  if (param_2 != 2 && param_2 != 3) {
    do {
      sVar1 = (short)param_2;
      sVar2 = (short)local_c * sVar1;
      local_1c = sVar2 + 1;
      local_18 = sVar1 + sVar2;
      local_8 = sVar1 + 1 + sVar2;
      uVar4 = 0;
      if (param_5 != 0) {
        psVar3 = (short *)(param_4 + 4 + param_3 * 2);
        do {
          sVar5 = ((short)param_5 + -1) * (short)local_c + param_1 + (short)uVar4;
          sVar1 = sVar5 + -1;
          if (uVar4 == 0) {
            sVar1 = sVar2;
          }
          if (uVar4 == param_5 - 1) {
            sVar5 = local_18;
          }
          psVar3[-2] = sVar1;
          psVar3[-1] = local_8;
          *psVar3 = sVar5;
          uVar4 = uVar4 + 1;
          param_3 = param_3 + 3;
          psVar3 = psVar3 + 3;
        } while (uVar4 < param_5);
      }
      *(short *)(param_4 + param_3 * 2) = sVar2;
      *(short *)(param_4 + 2 + param_3 * 2) = local_1c;
      *(short *)(param_4 + 4 + param_3 * 2) = local_8;
      local_c = local_c + 1;
      param_3 = param_3 + 3;
    } while (local_c < param_2 - 2U);
  }
  return;
}



// --- FUN_00a0e180 @ 00a0e180 (237 bytes) ---

void FUN_00a0e180(short param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  short sVar6;
  uint uVar7;
  short sVar8;
  short local_8;
  
  iVar4 = param_3;
  sVar2 = (short)param_2;
  param_3 = 1;
  if (1 < param_2 - 2U) {
    do {
      sVar1 = (short)param_3 * sVar2 + sVar2 + -2;
      iVar4 = iVar4 + 3;
      local_8 = sVar1 + 1;
      sVar3 = local_8;
      sVar6 = sVar2 + 1 + sVar1;
      *(short *)(param_4 + -4 + iVar4 * 2) = sVar6;
      *(short *)(param_4 + -2 + iVar4 * 2) = sVar2 + sVar1;
      *(short *)(param_4 + -6 + iVar4 * 2) = sVar1;
      uVar7 = 0;
      if (param_5 != 0) {
        psVar5 = (short *)(param_4 + 4 + iVar4 * 2);
        do {
          sVar8 = ((short)param_5 + -1) * (short)param_3 + param_1 + (short)uVar7;
          local_8 = sVar8 + -1;
          if (uVar7 == 0) {
            local_8 = sVar3;
          }
          if (uVar7 == param_5 - 1) {
            sVar8 = sVar6;
          }
          psVar5[-2] = sVar1;
          psVar5[-1] = local_8;
          *psVar5 = sVar8;
          uVar7 = uVar7 + 1;
          iVar4 = iVar4 + 3;
          psVar5 = psVar5 + 3;
        } while (uVar7 < param_5);
      }
      param_3 = param_3 + 1;
    } while (param_3 < param_2 - 2U);
  }
  return;
}



// --- FUN_00a0e270 @ 00a0e270 (964 bytes) ---

int FUN_00a0e270(short param_1,short param_2,short param_3,int param_4,int param_5,int param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short *psVar8;
  short sVar9;
  uint uVar10;
  short sVar11;
  short local_14;
  short local_10;
  uint local_c;
  short local_8;
  
  iVar2 = param_5;
  sVar11 = param_3;
  local_14 = param_3 + 1;
  sVar5 = param_2 * 2 + param_1;
  *(short *)(param_5 + 2 + param_4 * 2) = param_1;
  *(undefined2 *)(param_5 + param_4 * 2) = 0;
  *(short *)(param_5 + 4 + param_4 * 2) = sVar5;
  iVar3 = param_4 + 3;
  local_c = 1;
  if (param_6 + -1 != 0) {
    psVar8 = (short *)(param_5 + 4 + iVar3 * 2);
    iVar3 = iVar3 + (param_6 + -1) * 6;
    do {
      param_5._0_2_ = (short)local_c + param_1;
      param_3 = (short)param_5 + -1;
      param_4._0_2_ = sVar5 + (short)local_c;
      local_10 = (short)param_4 + -1;
      if (local_c == param_6 - 1U) {
        param_5._0_2_ = 1;
        param_4._0_2_ = sVar11;
      }
      psVar8[-2] = local_10;
      psVar8[-1] = param_3;
      *psVar8 = (short)param_4;
      psVar8[1] = param_3;
      psVar8[2] = (short)param_5;
      local_c = local_c + 1;
      psVar8[3] = (short)param_4;
      psVar8 = psVar8 + 6;
    } while (local_c <= param_6 - 1U);
  }
  *(short *)(iVar2 + 4 + iVar3 * 2) = local_14;
  local_10 = sVar11 + -1;
  sVar9 = local_10;
  sVar7 = sVar11 + -2 + sVar11;
  sVar1 = (short)param_6;
  param_4._0_2_ = sVar7 + 1;
  sVar6 = (short)param_4;
  *(short *)(iVar2 + iVar3 * 2) = sVar11;
  *(undefined2 *)(iVar2 + 2 + iVar3 * 2) = 1;
  iVar3 = iVar3 + 3;
  uVar10 = 0;
  psVar8 = (short *)(iVar2 + 4 + iVar3 * 2);
  do {
    param_5._0_2_ = (sVar1 + -1) * (sVar11 + -2) + param_1 + (short)uVar10;
    param_3 = (short)param_5 + -1;
    param_4._0_2_ = param_2 * 3 + param_1 + (short)uVar10;
    local_10 = (short)param_4 + -1;
    if (uVar10 == 0) {
      param_3 = sVar11 + -2;
      local_10 = sVar9;
    }
    if (uVar10 == param_6 - 1U) {
      param_5._0_2_ = sVar9;
      param_4._0_2_ = sVar6;
    }
    psVar8[-2] = sVar7;
    psVar8[-1] = param_3;
    *psVar8 = (short)param_5;
    psVar8[1] = sVar7;
    psVar8[2] = local_10;
    psVar8[3] = (short)param_4;
    uVar10 = uVar10 + 1;
    iVar3 = iVar3 + 6;
    psVar8 = psVar8 + 6;
  } while (uVar10 <= param_6 - 1U);
  sVar6 = (sVar11 + -2) * sVar11;
  local_8 = sVar6 + 1;
  sVar9 = sVar6 + sVar11;
  param_5._0_2_ = sVar9 + 1;
  sVar7 = (short)param_5;
  uVar10 = 0;
  psVar8 = (short *)(iVar2 + 4 + iVar3 * 2);
  do {
    iVar4 = iVar3;
    param_5._0_2_ = param_2 + param_1 + (short)uVar10;
    param_4._0_2_ = (param_2 * 3 - sVar1) + 1 + param_1 + (short)uVar10;
    param_3 = (short)param_5 + -1;
    local_10 = (short)param_4 + -1;
    if (uVar10 == 0) {
      param_3 = sVar9;
      local_10 = sVar6;
    }
    if (uVar10 == param_6 - 1U) {
      param_5._0_2_ = sVar7;
      param_4._0_2_ = sVar9;
    }
    psVar8[-2] = local_8;
    psVar8[-1] = (short)param_5;
    *psVar8 = param_3;
    psVar8[1] = local_8;
    psVar8[2] = (short)param_4;
    psVar8[3] = local_10;
    uVar10 = uVar10 + 1;
    iVar3 = iVar4 + 6;
    psVar8 = psVar8 + 6;
  } while (uVar10 <= param_6 - 1U);
  local_8 = (sVar11 + -1) * sVar11;
  sVar7 = local_8 + -2;
  local_8 = local_8 + -1;
  sVar11 = sVar11 + sVar7;
  *(short *)(iVar2 + iVar3 * 2) = sVar5 + -1;
  *(short *)(iVar2 + 2 + iVar3 * 2) = param_2 * 4 + -1 + param_1;
  *(short *)(iVar2 + 4 + iVar3 * 2) = sVar11 + 1;
  uVar10 = 0;
  iVar4 = iVar4 + 9;
  if (param_6 != 1) {
    psVar8 = (short *)(iVar2 + 4 + iVar4 * 2);
    do {
      sVar6 = (param_2 * 2 - sVar1) + 1 + param_1 + (short)uVar10;
      sVar5 = (param_2 * 4 - sVar1) + 1 + param_1 + (short)uVar10;
      sVar9 = sVar5 + -1;
      param_3 = sVar6 + -1;
      if (uVar10 == 0) {
        sVar9 = local_8;
        param_3 = sVar11;
      }
      psVar8[-2] = sVar9;
      psVar8[-1] = sVar5;
      psVar8[2] = sVar5;
      *psVar8 = param_3;
      psVar8[1] = param_3;
      psVar8[3] = sVar6;
      uVar10 = uVar10 + 1;
      iVar4 = iVar4 + 6;
      psVar8 = psVar8 + 6;
    } while (uVar10 < param_6 - 1U);
  }
  *(short *)(iVar2 + 2 + iVar4 * 2) = local_8;
  *(short *)(iVar2 + iVar4 * 2) = sVar7;
  *(short *)(iVar2 + 4 + iVar4 * 2) = sVar11;
  return iVar4 + 3;
}



// --- FUN_00a0e640 @ 00a0e640 (51 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00a0e640(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  
  uVar1 = *param_1 * param_3 + param_2;
  *param_4 = _DAT_00c8e2ec;
  if (uVar1 < (uint)param_1[2]) {
    *param_4 = *(undefined4 *)(param_1[0x14] + uVar1 * 0x14);
    return CONCAT31((int3)(uVar1 * 5 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00a0e680 @ 00a0e680 (33 bytes) ---

void __thiscall FUN_00a0e680(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = *param_1 * param_3 + param_2;
  if (uVar1 < (uint)param_1[2]) {
    *(undefined4 *)(param_1[0x14] + uVar1 * 0x14) = param_4;
  }
  return;
}



// --- FUN_00a0e6b0 @ 00a0e6b0 (114 bytes) ---

uint __thiscall FUN_00a0e6b0(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint3 uVar3;
  
  if (*(uint *)(param_1 + 0x1c) <= param_2) {
    return param_2 & 0xffffff00;
  }
  uVar2 = *(uint *)(param_1 + 0xc);
  iVar1 = uVar2 + param_2 * 0x3c;
  if (*(uint *)(uVar2 + 0x18 + param_2 * 0x3c) <= param_3) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = *(uint *)(param_1 + 0x24);
  if (param_3 % uVar2 != 0) {
    return CONCAT31((int3)((ulonglong)param_3 / (ulonglong)uVar2 >> 8),
                    *(undefined1 *)(*(int *)(iVar1 + 0x24) + -1 + param_3));
  }
  uVar3 = (uint3)((ulonglong)param_2 / (ulonglong)*(uint *)(param_1 + 0x14) >> 8);
  if (param_2 % *(uint *)(param_1 + 0x14) == 0) {
    return (uint)uVar3 << 8;
  }
  return CONCAT31(uVar3,*(undefined1 *)(*(int *)(iVar1 + -0x18) + uVar2 + -1 + param_3));
}



// --- FUN_00a0e730 @ 00a0e730 (132 bytes) ---

uint __thiscall FUN_00a0e730(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint in_EAX;
  int iVar3;
  
  if (*(uint *)(param_1 + 0x1c) <= param_2) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = *(int *)(param_1 + 0xc) + param_2 * 0x3c;
  if (*(uint *)(*(int *)(param_1 + 0xc) + 0x18 + param_2 * 0x3c) <= param_3) {
    return uVar1 & 0xffffff00;
  }
  if (param_3 % *(uint *)(param_1 + 0x24) != *(uint *)(param_1 + 0x24) - 1) {
    return CONCAT31((int3)(uVar1 >> 8),*(undefined1 *)(*(int *)(uVar1 + 0x24) + 1 + param_3));
  }
  uVar2 = *(uint *)(param_1 + 0x14);
  if (param_2 % uVar2 == uVar2 - 1) {
    return (uint)(uint3)((ulonglong)param_2 / (ulonglong)uVar2 >> 8) << 8;
  }
  iVar3 = *(int *)(uVar1 + 0x60) - *(int *)(param_1 + 0x24);
  return CONCAT31((int3)((uint)iVar3 >> 8),*(undefined1 *)(iVar3 + 1 + param_3));
}



// --- FUN_00a0e7c0 @ 00a0e7c0 (118 bytes) ---

uint __thiscall FUN_00a0e7c0(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint3 uVar3;
  int iVar2;
  
  if (*(uint *)(param_1 + 0x1c) <= param_2) {
    return param_2 & 0xffffff00;
  }
  iVar2 = *(int *)(param_1 + 0xc) + param_2 * 0x3c;
  uVar3 = (uint3)(param_2 >> 8);
  if (*(uint *)(iVar2 + 0x18) <= param_3) {
    return (uint)uVar3 << 8;
  }
  uVar1 = *(uint *)(param_1 + 0x24);
  if (uVar1 <= param_3) {
    iVar2 = *(int *)(iVar2 + 0x24) - uVar1;
    return CONCAT31((int3)((uint)iVar2 >> 8),*(undefined1 *)(iVar2 + param_3));
  }
  if (param_2 < *(uint *)(param_1 + 0x14)) {
    return (uint)uVar3 << 8;
  }
  iVar2 = (uVar1 - 1) * uVar1 +
          *(int *)(*(int *)(param_1 + 0xc) + 0x24 + (param_2 - *(uint *)(param_1 + 0x14)) * 0x3c);
  return CONCAT31((int3)((uint)iVar2 >> 8),*(undefined1 *)(iVar2 + param_3));
}



// --- FUN_00a0e840 @ 00a0e840 (128 bytes) ---

uint __thiscall FUN_00a0e840(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x1c) <= param_2) {
    return param_2 & 0xffffff00;
  }
  iVar1 = *(int *)(param_1 + 0xc) + param_2 * 0x3c;
  if (param_3 < *(uint *)(iVar1 + 0x18)) {
    if (*(int *)(param_1 + 0x24) + param_3 < *(uint *)(iVar1 + 0x18)) {
      return CONCAT31((int3)((uint)iVar1 >> 8),
                      *(undefined1 *)(*(int *)(iVar1 + 0x24) + *(int *)(param_1 + 0x24) + param_3));
    }
    param_2 = param_2 + *(int *)(param_1 + 0x14);
    if (param_2 < *(uint *)(param_1 + 0x1c)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x24 + param_2 * 0x3c) -
              (*(int *)(param_1 + 0x24) + -1) * *(int *)(param_1 + 0x24);
      return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + param_3));
    }
  }
  return param_2 & 0xffffff00;
}



// --- FUN_00a0e8f0 @ 00a0e8f0 (5 bytes) ---

void __fastcall FUN_00a0e8f0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004d96c0(*(int *)(param_1 + 0xc),0xc);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004d96c0(*(int *)(param_1 + 0x10),0xc);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_004d96c0(*(int *)(param_1 + 0x14),0x10);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00401430(*(int *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00401430(*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}



// --- FUN_00a0e900 @ 00a0e900 (75 bytes) ---

undefined4 * __thiscall FUN_00a0e900(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_3 < *(ushort *)(param_1 + 8)) {
    puVar2 = (undefined4 *)(param_3 * 0x10 + *(int *)(param_1 + 0x14));
  }
  else {
    puVar2 = &local_14;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
  }
  *param_2 = *puVar2;
  param_2[1] = puVar2[1];
  uVar1 = puVar2[3];
  param_2[2] = puVar2[2];
  param_2[3] = uVar1;
  return param_2;
}



// --- FUN_00a0e950 @ 00a0e950 (315 bytes) ---

int __thiscall FUN_00a0e950(int param_1,float *param_2,float param_3)

{
  float *pfVar1;
  ulonglong uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 extraout_ST1;
  undefined1 local_6;
  byte local_5;
  
  fVar10 = (float10)param_3 * (float10)param_3;
  uVar2 = (ulonglong)(*(int *)(param_1 + 0x28) - 1) / (ulonglong)(*(byte *)(param_1 + 0x1c) - 1);
  uVar5 = (uint)uVar2;
  local_6 = 0;
  local_5 = 0;
  if (uVar5 == 0) {
    return (uint)(uint3)(uVar2 >> 8) << 8;
  }
  uVar8 = 0;
  do {
    iVar9 = uVar8 * uVar5;
    bVar4 = 0;
    uVar8 = 0;
    do {
      pfVar1 = (float *)(*(int *)(param_1 + 0xc) +
                        (uint)(ushort)((*(short *)(param_1 + 0x28) * (ushort)local_5 + (ushort)bVar4
                                       ) * (*(byte *)(param_1 + 0x1c) - 1)) * 0xc);
      fVar11 = ((float10)pfVar1[2] - (float10)param_2[2]) *
               ((float10)pfVar1[2] - (float10)param_2[2]) +
               ((float10)pfVar1[1] - (float10)param_2[1]) *
               ((float10)pfVar1[1] - (float10)param_2[1]) +
               ((float10)*pfVar1 - (float10)*param_2) * ((float10)*pfVar1 - (float10)*param_2);
      if (fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10))) {
        pbVar6 = (byte *)(*(int *)(param_1 + 0x24) + iVar9 + uVar8);
        bVar3 = *(byte *)(iVar9 + uVar8 + *(int *)(param_1 + 0x20));
        if (*pbVar6 != bVar3) {
          *pbVar6 = bVar3;
          local_6 = 1;
        }
      }
      else {
        bVar3 = FUN_004dcc30();
        bVar7 = '\x01' << (bVar3 & 0x1f);
        bVar3 = *(byte *)(iVar9 + uVar8 + *(int *)(param_1 + 0x20));
        if (bVar3 < bVar7) {
          bVar7 = bVar3;
        }
        pbVar6 = (byte *)(*(int *)(param_1 + 0x24) + iVar9 + uVar8);
        fVar10 = extraout_ST1;
        if (*pbVar6 != bVar7) {
          *pbVar6 = bVar7;
          local_6 = 1;
        }
      }
      bVar4 = bVar4 + 1;
      uVar8 = (uint)bVar4;
    } while (uVar8 < uVar5);
    local_5 = local_5 + 1;
    uVar8 = (uint)local_5;
  } while (uVar8 < uVar5);
  return CONCAT31((int3)((uint)pbVar6 >> 8),local_6);
}



// --- FUN_00a0ea90 @ 00a0ea90 (341 bytes) ---

uint __thiscall
FUN_00a0ea90(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8)

{
  ulonglong uVar1;
  void *pvVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e4cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 4) = 0x11;
  *(undefined1 *)(param_1 + 8) = 9;
  if ((0x10 < param_4) && (0x10 < param_5)) {
    param_1[2] = param_4 * param_5;
    *param_1 = param_4;
    param_4 = param_4 - 1;
    param_1[5] = param_4 >> 4;
    param_1[1] = param_5;
    param_5 = param_5 - 1;
    param_1[6] = param_5 >> 4;
    puVar5 = (uint *)0x0;
    if (param_4 % 0x10 != 0) {
      param_1[5] = param_4 / 0x10 + 1;
    }
    if (param_5 % 0x10 != 0) {
      param_1[6] = param_5 / 0x10 + 1;
    }
    uVar6 = param_1[6] * param_1[5];
    param_1[7] = uVar6;
    uVar4 = -(uint)((int)((ulonglong)uVar6 * 0x3c >> 0x20) != 0) | (uint)((ulonglong)uVar6 * 0x3c);
    puVar3 = (uint *)FUN_004013f0(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
    local_8 = 0;
    if (puVar3 != (uint *)0x0) {
      puVar5 = puVar3 + 1;
      *puVar3 = uVar6;
      _eh_vector_constructor_iterator_
                (puVar5,0x3c,uVar6,(_func_void_void_ptr *)&LAB_00a0e8c0,FUN_00a0e8f0);
    }
    param_1[0xf] = param_6;
    param_1[0x10] = param_7;
    param_1[0x11] = param_8;
    param_1[0x12] = param_2;
    param_1[0x13] = param_3;
    uVar4 = (byte)param_1[8] - 1;
    param_1[3] = (uint)puVar5;
    param_1[9] = (int)((byte)param_1[4] - 1) / (int)((byte)param_1[8] - 1);
    param_1[10] = (*param_1 - 1) / uVar4;
    uVar1 = (ulonglong)(param_1[1] - 1) / (ulonglong)uVar4;
    param_1[0xb] = (uint)uVar1;
    ExceptionList = local_10;
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  ExceptionList = pvVar2;
  return param_4 & 0xffffff00;
}



// --- FUN_00a0ebf0 @ 00a0ebf0 (706 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a0ebf0(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  iVar4 = FUN_004dcc30();
  local_8 = FUN_004dcc30();
  local_c = *param_1 * local_8 + iVar4;
  local_28 = _DAT_00c8e2ec;
  uVar3 = param_1[2];
  if (local_c - 1U < uVar3) {
    local_28 = *(float *)(param_1[0x14] + (local_c - 1U) * 0x14);
  }
  uVar5 = (local_8 + 1) * *param_1 + iVar4;
  local_1c = _DAT_00c8e2ec;
  if (uVar5 < uVar3) {
    local_1c = *(float *)(param_1[0x14] + uVar5 * 0x14);
  }
  local_10 = _DAT_00c8e2ec;
  if (local_c + 1U < uVar3) {
    local_10 = *(float *)(param_1[0x14] + (local_c + 1U) * 0x14);
  }
  fVar1 = _DAT_00c8e2ec;
  if (uVar5 + 1 < uVar3) {
    fVar1 = *(float *)(param_1[0x14] + (uVar5 + 1) * 0x14);
  }
  local_38 = param_2[1];
  local_3c = *param_2;
  local_34 = param_2[2];
  uVar5 = (local_8 + -1) * *param_1 + -1 + iVar4;
  fVar2 = _DAT_00c8e2ec;
  if (uVar5 < uVar3) {
    fVar2 = *(float *)(param_1[0x14] + uVar5 * 0x14);
  }
  local_60 = (*param_2 - (float)param_1[0x12]) - *param_2;
  local_5c = param_2[1] - param_2[1];
  local_58 = local_28 - param_2[2];
  local_30 = *param_2 - *param_2;
  local_2c = (param_2[1] - (float)param_1[0x12]) - param_2[1];
  local_28 = fVar2 - param_2[2];
  local_54 = (*param_2 + (float)param_1[0x12]) - *param_2;
  local_50 = param_2[1] - param_2[1];
  local_4c = local_10 - param_2[2];
  local_18 = *param_2 - *param_2;
  local_14 = (param_2[1] + (float)param_1[0x12]) - param_2[1];
  local_10 = local_1c - param_2[2];
  local_24 = (*param_2 + (float)param_1[0x12]) - *param_2;
  local_20 = (param_2[1] + (float)param_1[0x12]) - param_2[1];
  local_1c = fVar1 - param_2[2];
  local_48 = (local_3c - (float)param_1[0x12]) - *param_2;
  local_44 = (local_38 - (float)param_1[0x12]) - param_2[1];
  local_40 = local_34 - param_2[2];
  FUN_0041c040(&local_3c,&local_48);
  FUN_0041c040(&local_6c,&local_30);
  FUN_0041c040(&local_48,&local_54);
  FUN_0041c040(&local_30,&local_24);
  FUN_0041c040(&local_78,&local_18);
  FUN_0041c040(&local_54,&local_60);
  local_3c = local_48 + local_3c + local_30 + local_54 + local_6c + local_78;
  *param_3 = local_3c;
  local_38 = local_68 + local_50 + local_2c + local_38 + local_44 + local_74;
  param_3[1] = local_38;
  local_34 = local_64 + local_4c + local_28 + local_34 + local_40 + local_70;
  param_3[2] = local_34;
  FUN_004ba750(param_3);
  return;
}



// --- FUN_00a0eec0 @ 00a0eec0 (191 bytes) ---

void __thiscall FUN_00a0eec0(int param_1,float param_2,float param_3,int *param_4,short *param_5)

{
  float fVar1;
  short sVar2;
  float10 fVar3;
  int local_c;
  int local_8;
  
  FUN_00a0dd30(param_2,param_3,&local_c,&local_8);
  *param_4 = local_c + *(int *)(param_1 + 0x14) * local_8;
  fVar1 = 1.0 / *(float *)(param_1 + 0x48);
  fVar3 = (float10)FUN_00a0d610(0);
  local_c = (int)ROUND(ABS(((float10)param_3 - fVar3) * (float10)fVar1));
  sVar2 = (short)local_c * (ushort)*(byte *)(param_1 + 0x10);
  fVar3 = (float10)FUN_00a0d5a0(0);
  param_2._0_2_ = (short)(int)ROUND(ABS(((float10)param_2 - fVar3) * (float10)fVar1));
  *param_5 = sVar2 + param_2._0_2_;
  return;
}



// --- FUN_00a0ef80 @ 00a0ef80 (743 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00a0ef80(int param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  int local_1c;
  int local_c;
  float local_8;
  
  FUN_00a0dd30(param_2,param_3,&local_8,&local_c);
  if (*(uint *)(param_1 + 0x1c) <= (uint)(*(int *)(param_1 + 0x14) * local_c + (int)local_8)) {
    return 0;
  }
  local_8 = 1.0 / *(float *)(param_1 + 0x48);
  fVar6 = (float10)FUN_00a0d5a0(0);
  fVar8 = (float10)local_8;
  fVar7 = (float10)FUN_00a0d610(0);
  fVar7 = ABS(((float10)param_3 - fVar7) * (float10)local_8);
  fVar8 = (float10)(float)ABS(((float10)param_2 - fVar6) * fVar8);
  local_1c = (int)(longlong)ROUND(fVar8);
  iVar4 = local_1c;
  bVar5 = local_1c < 0;
  local_1c = (int)(longlong)ROUND(fVar7);
  fVar6 = (float10)iVar4;
  if (bVar5) {
    fVar6 = fVar6 + (float10)_DAT_00c48174;
  }
  fVar8 = fVar8 - fVar6;
  fVar6 = (float10)local_1c;
  if (local_1c < 0) {
    fVar6 = fVar6 + (float10)_DAT_00c48174;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x10);
  fVar7 = fVar7 - fVar6;
  fVar6 = (float10)0;
  iVar4 = uVar3 * local_1c + iVar4;
  local_c = uVar3 + iVar4;
  if ((((NAN(fVar6) || NAN(fVar8)) == (fVar6 == fVar8)) ||
      ((NAN(fVar7) || NAN(fVar6)) == (fVar7 == fVar6))) || (param_5 != (float *)0x0)) {
    fVar6 = (float10)FUN_00a0d680(iVar4);
    param_3 = (float)fVar6;
    fVar6 = (float10)FUN_00a0d680(iVar4 + 1);
    local_8 = (float)fVar6;
    fVar6 = (float10)FUN_00a0d680(local_c);
    fVar1 = (float)fVar6;
    fVar6 = (float10)FUN_00a0d680(uVar3 + 1 + iVar4);
    fVar8 = (float10)(float)fVar8;
    fVar7 = (float10)(float)fVar7;
    if (fVar7 < (float10)1 - fVar8 == (NAN(fVar7) || NAN((float10)1 - fVar8))) {
      fVar9 = ((float10)local_8 - fVar6) + (float10)fVar1;
      param_3 = (float)fVar9;
    }
    else {
      fVar9 = (float10)param_3;
      fVar6 = ((float10)fVar1 - fVar9) + (float10)local_8;
    }
    fVar15 = (float10)local_8;
    fVar14 = (fVar15 - fVar9) * fVar8 + fVar9;
    *param_4 = (float)((((fVar6 - (float10)fVar1) * fVar8 + (float10)fVar1) - fVar14) * fVar7 +
                      fVar14);
    if (param_5 != (float *)0x0) {
      fVar8 = (float10)FUN_00a0d610(iVar4 + 1);
      fVar6 = (float10)FUN_00a0d610(iVar4);
      fVar7 = (float10)FUN_00a0d5a0(iVar4 + 1);
      fVar14 = (float10)FUN_00a0d5a0(iVar4);
      iVar2 = local_c;
      fVar10 = (float10)FUN_00a0d610(local_c);
      fVar11 = (float10)FUN_00a0d610(iVar4);
      fVar12 = (float10)FUN_00a0d5a0(iVar2);
      fVar13 = (float10)FUN_00a0d5a0(iVar4);
      fVar9 = (float10)(float)(fVar15 - fVar9);
      fVar15 = ((float10)fVar1 - (float10)param_3) * (float10)(float)((float10)(float)fVar8 - fVar6)
               - (float10)(float)((float10)(float)fVar10 - fVar11) * fVar9;
      *param_5 = (float)fVar15;
      fVar9 = ((float10)(float)fVar12 - fVar13) * fVar9 -
              ((float10)fVar1 - (float10)param_3) * (float10)(float)((float10)(float)fVar7 - fVar14)
      ;
      param_5[1] = (float)fVar9;
      fVar6 = (float10)(float)((float10)(float)fVar10 - fVar11) *
              (float10)(float)((float10)(float)fVar7 - fVar14) -
              ((float10)(float)fVar12 - fVar13) * (float10)(float)((float10)(float)fVar8 - fVar6);
      param_5[2] = (float)fVar6;
      fVar8 = SQRT(fVar15 * fVar15 + fVar9 * fVar9 + fVar6 * fVar6);
      if ((NAN((float10)0) || NAN(fVar8)) == ((float10)0 == fVar8)) {
        fVar8 = (float10)1 / fVar8;
        *param_5 = (float)(fVar8 * fVar15);
        param_5[1] = (float)(fVar8 * fVar9);
        param_5[2] = (float)(fVar8 * fVar6);
        return 1;
      }
      *param_5 = _DAT_00d79310;
      param_5[1] = _DAT_00d79314;
      param_5[2] = _DAT_00d79318;
      return 1;
    }
  }
  else {
    FUN_00a0d680(iVar4);
    *param_4 = (float)extraout_ST0;
  }
  return 1;
}



// --- FUN_00a0f270 @ 00a0f270 (294 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00a0f270(int *param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int local_14;
  int local_c;
  
  fVar5 = param_2;
  fVar6 = 1.0 / (float)param_1[0x12];
  local_c = (int)(longlong)ROUND(fVar6 * param_2);
  local_14 = (int)(longlong)ROUND(fVar6 * param_3);
  uVar4 = param_1[2];
  uVar8 = *param_1 * local_14 + local_c;
  fVar1 = _DAT_00c8e2ec;
  if (uVar8 < uVar4) {
    fVar1 = *(float *)(param_1[0x14] + uVar8 * 0x14);
  }
  param_2 = _DAT_00c8e2ec;
  if (uVar8 + 1 < uVar4) {
    param_2 = *(float *)(param_1[0x14] + (uVar8 + 1) * 0x14);
  }
  uVar8 = (local_14 + 1) * *param_1 + local_c;
  fVar2 = _DAT_00c8e2ec;
  if (uVar8 < uVar4) {
    fVar2 = *(float *)(param_1[0x14] + uVar8 * 0x14);
  }
  fVar3 = _DAT_00c8e2ec;
  if (uVar8 + 1 < uVar4) {
    fVar3 = *(float *)(param_1[0x14] + (uVar8 + 1) * 0x14);
  }
  fVar7 = (float)local_c;
  if (local_c < 0) {
    fVar7 = fVar7 + _DAT_00c48174;
  }
  fVar5 = fVar5 - fVar7 * (float)param_1[0x12];
  fVar1 = (param_2 - fVar1) * fVar5 * fVar6 + fVar1;
  fVar7 = (float)local_14;
  if (local_14 < 0) {
    fVar7 = fVar7 + _DAT_00c48174;
  }
  *param_4 = (((fVar3 - fVar2) * fVar5 * fVar6 + fVar2) - fVar1) *
             (param_3 - fVar7 * (float)param_1[0x12]) * fVar6 + fVar1;
  return 1;
}



// --- FUN_00a0f3a0 @ 00a0f3a0 (545 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00a0f3a0(int param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  bool bVar7;
  float10 fVar8;
  float10 fVar9;
  undefined1 local_60 [16];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  float fStack_c;
  float local_8;
  
  FUN_00a0dd30(param_2,param_3,&fStack_c,&local_8);
  if ((uint)(*(int *)(param_1 + 0x14) * (int)local_8 + (int)fStack_c) < *(uint *)(param_1 + 0x1c)) {
    local_8 = 1.0 / *(float *)(param_1 + 0x48);
    fVar8 = (float10)FUN_00a0d5a0(0);
    fVar1 = (float)ABS(((float10)param_2 - fVar8) * (float10)local_8);
    fVar8 = (float10)FUN_00a0d610(0);
    fVar8 = ABS(((float10)param_3 - fVar8) * (float10)local_8);
    local_10 = (int)(longlong)ROUND(fVar1);
    iVar4 = local_10;
    bVar7 = local_10 < 0;
    local_10 = (int)(longlong)ROUND(fVar8);
    fVar2 = (float)iVar4;
    if (bVar7) {
      fVar2 = fVar2 + _DAT_00c48174;
    }
    fVar1 = fVar1 - fVar2;
    fVar9 = (float10)local_10;
    if (local_10 < 0) {
      fVar9 = fVar9 + (float10)_DAT_00c48174;
    }
    uVar6 = (uint)*(byte *)(param_1 + 0x10);
    fStack_c = (float)(fVar8 - fVar9);
    iVar4 = uVar6 * local_10 + iVar4;
    pfVar5 = (float *)FUN_00a0e900(&local_50,iVar4);
    local_30 = *pfVar5;
    local_2c = pfVar5[1];
    local_28 = pfVar5[2];
    local_24 = pfVar5[3];
    pfVar5 = (float *)FUN_00a0e900(&local_50,iVar4 + 1);
    local_20 = *pfVar5;
    local_1c = pfVar5[1];
    local_18 = pfVar5[2];
    local_14 = pfVar5[3];
    pfVar5 = (float *)FUN_00a0e900(local_40,uVar6 + iVar4);
    local_50 = *pfVar5;
    local_4c = pfVar5[1];
    local_48 = pfVar5[2];
    local_44 = pfVar5[3];
    pfVar5 = (float *)FUN_00a0e900(local_60,uVar6 + 1 + iVar4);
    fVar2 = pfVar5[1];
    fVar3 = pfVar5[2];
    local_30 = (local_20 - local_30) * fVar1 + local_30;
    local_2c = (local_1c - local_2c) * fVar1 + local_2c;
    local_28 = (local_18 - local_28) * fVar1 + local_28;
    *param_4 = (((*pfVar5 - local_50) * fVar1 + local_50) - local_30) * fStack_c + local_30;
    param_4[1] = (((fVar2 - local_4c) * fVar1 + local_4c) - local_2c) * fStack_c + local_2c;
    param_4[2] = ((local_48 + (fVar3 - local_48) * fVar1) - local_28) * fStack_c + local_28;
    param_4[3] = 1.0;
    return 1;
  }
  return 0;
}



// --- FUN_00a0f5d0 @ 00a0f5d0 (699 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00a0f5d0(int param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  bool bVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined1 local_68 [16];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  float fStack_10;
  float local_c;
  float local_8;
  
  local_18 = param_1;
  FUN_00a0dd30(param_2,param_3,&local_c,&fStack_10);
  if ((uint)(*(int *)(param_1 + 0x14) * (int)fStack_10 + (int)local_c) < *(uint *)(param_1 + 0x1c))
  {
    local_8 = 1.0 / *(float *)(param_1 + 0x48);
    fVar8 = (float10)FUN_00a0d5a0(0);
    fVar1 = (float)ABS(((float10)param_2 - fVar8) * (float10)local_8);
    fVar8 = (float10)FUN_00a0d610(0);
    fVar8 = ABS(((float10)param_3 - fVar8) * (float10)local_8);
    local_14 = (int)(longlong)ROUND(fVar1);
    iVar6 = local_14;
    bVar7 = local_14 < 0;
    local_14 = (int)(longlong)ROUND(fVar8);
    local_c = (float)iVar6;
    if (bVar7) {
      local_c = local_c + _DAT_00c48174;
    }
    local_c = fVar1 - local_c;
    fVar9 = (float10)local_14;
    if (local_14 < 0) {
      fVar9 = fVar9 + (float10)_DAT_00c48174;
    }
    uVar4 = (uint)*(byte *)(param_1 + 0x10);
    fStack_10 = (float)(fVar8 - fVar9);
    iVar6 = uVar4 * local_14 + iVar6;
    local_8 = (float)(uVar4 + 1 + iVar6);
    pfVar5 = (float *)FUN_00a0e900(&local_58,iVar6);
    local_38 = *pfVar5;
    local_34 = pfVar5[1];
    local_30 = pfVar5[2];
    local_2c = pfVar5[3];
    pfVar5 = (float *)FUN_00a0e900(&local_58,iVar6 + 1);
    local_28 = *pfVar5;
    local_24 = pfVar5[1];
    local_20 = pfVar5[2];
    local_1c = pfVar5[3];
    pfVar5 = (float *)FUN_00a0e900(&local_48,uVar4 + iVar6);
    local_58 = *pfVar5;
    local_54 = pfVar5[1];
    local_50 = pfVar5[2];
    local_4c = pfVar5[3];
    pfVar5 = (float *)FUN_00a0e900(local_68,local_8);
    local_48 = *pfVar5;
    local_44 = pfVar5[1];
    local_40 = pfVar5[2];
    local_3c = pfVar5[3];
    fVar1 = (local_28 - local_38) * local_c + local_38;
    fVar2 = (local_24 - local_34) * local_c + local_34;
    fVar3 = (local_20 - local_30) * local_c + local_30;
    *param_5 = (((local_48 - local_58) * local_c + local_58) - fVar1) * fStack_10 + fVar1;
    param_5[1] = (((local_44 - local_54) * local_c + local_54) - fVar2) * fStack_10 + fVar2;
    param_5[2] = ((local_50 + (local_40 - local_50) * local_c) - fVar3) * fStack_10 + fVar3;
    param_5[3] = 1.0;
    fVar8 = (float10)FUN_00a0d680(iVar6);
    fVar9 = (float10)FUN_00a0d680(iVar6 + 1);
    fVar1 = (float)fVar9;
    fVar9 = (float10)FUN_00a0d680(uVar4 + iVar6);
    fVar2 = (float)fVar9;
    fVar9 = (float10)FUN_00a0d680(local_8);
    fVar10 = (float10)local_c;
    fVar11 = (float10)fStack_10;
    if (fVar11 < (float10)1 - fVar10 == (NAN(fVar11) || NAN((float10)1 - fVar10))) {
      fVar8 = ((float10)fVar1 - fVar9) + (float10)fVar2;
    }
    else {
      fVar8 = (float10)(float)fVar8;
      fVar9 = ((float10)fVar2 - fVar8) + (float10)fVar1;
    }
    fVar8 = ((float10)fVar1 - fVar8) * fVar10 + fVar8;
    *param_4 = (float)((((fVar9 - (float10)fVar2) * fVar10 + (float10)fVar2) - fVar8) * fVar11 +
                      fVar8);
    return 1;
  }
  return 0;
}



// --- FUN_00a0f890 @ 00a0f890 (251 bytes) ---

void __thiscall FUN_00a0f890(int param_1,byte param_2,byte param_3)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *(uint *)(param_1 + 0x28) = (uint)param_2;
  *(ushort *)(param_1 + 8) = (ushort)param_2 * (ushort)param_2;
  uVar3 = FUN_004d9620((uint)(ushort)((ushort)param_2 * (ushort)param_2) * 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  uVar3 = FUN_004d9620((uint)*(ushort *)(param_1 + 8) * 0xc);
  uVar1 = *(ushort *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  iVar4 = FUN_004d9620((uint)uVar1 * 0x10);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar6 = uVar1 - 1;
    if (-1 < iVar6) {
      puVar5 = (undefined4 *)(iVar4 + 8);
      do {
        puVar5[-2] = 0;
        iVar6 = iVar6 + -1;
        puVar5[-1] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5 = puVar5 + 4;
      } while (-1 < iVar6);
    }
  }
  *(int *)(param_1 + 0x14) = iVar4;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(byte *)(param_1 + 0x1c) = param_3;
  iVar4 = (int)(((int)(param_2 - 1) / (int)(param_3 - 1)) * (param_2 - 1)) / (int)(param_3 - 1);
  *(int *)(param_1 + 0x18) = iVar4;
  uVar3 = FUN_004013f0(iVar4);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  uVar3 = FUN_004013f0(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  iVar4 = 0;
  DAT_00d792f4 = 0;
  if (param_3 != 0) {
    do {
      iVar4 = iVar4 + 1;
      bVar2 = param_3 >> 1;
      param_3 = param_3 >> 1;
      DAT_00d792f4 = iVar4;
    } while (bVar2 != 0);
  }
  return;
}



// --- FUN_00a0f990 @ 00a0f990 (400 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a0f990(int *param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  int local_c;
  
  uVar8 = param_2 / (uint)param_1[5];
  param_2 = param_2 % (uint)param_1[5];
  iVar13 = *param_1;
  iVar10 = *(byte *)(param_1 + 4) - 1;
  uVar12 = iVar10 * uVar8;
  uVar9 = iVar10 * param_2;
  FUN_00a0d770(uVar9,uVar12,0x11,param_3);
  *param_3 = (iVar13 * uVar8 + param_2) * iVar10;
  param_3[1] = (uVar12 / (*(byte *)(param_1 + 8) - 1)) * param_1[10] +
               uVar9 / (*(byte *)(param_1 + 8) - 1);
  iVar10 = (int)(*(byte *)(param_1 + 4) - 1) / 2 + uVar9;
  fVar4 = (float)iVar10;
  if (iVar10 < 0) {
    fVar4 = fVar4 + _DAT_00c48174;
  }
  param_3[0xc] = (int)((fVar4 + (float)param_1[0x10]) * (float)param_1[0x12]);
  iVar10 = (int)(*(byte *)(param_1 + 4) - 1) / 2 + uVar12;
  fVar4 = (float)iVar10;
  if (iVar10 < 0) {
    fVar4 = fVar4 + _DAT_00c48174;
  }
  iVar10 = 0;
  local_c = 0;
  uVar11 = 0;
  param_3[0xd] = (int)((fVar4 + (float)param_1[0x11]) * (float)param_1[0x12]);
  uVar7 = (ushort)*(byte *)(param_1 + 4);
  if (*(byte *)(param_1 + 4) != 0) {
    do {
      uVar6 = 0;
      if (uVar7 != 0) {
        fVar4 = (float)(int)(uVar11 + uVar12);
        if ((int)(uVar11 + uVar12) < 0) {
          fVar4 = fVar4 + _DAT_00c48174;
        }
        iVar13 = iVar10 * 0xc;
        do {
          uVar1 = *(undefined4 *)(param_3[3] + 4 + iVar13);
          fVar2 = (float)param_1[0x13];
          fVar3 = (float)param_1[0x11];
          fVar5 = (float)(int)(uVar6 + uVar9);
          if ((int)(uVar6 + uVar9) < 0) {
            fVar5 = fVar5 + _DAT_00c48174;
          }
          *(float *)(param_3[3] + iVar13) = fVar5 * (float)param_1[0x12] + (float)param_1[0x10];
          *(float *)(param_3[3] + 4 + iVar13) = fVar4 * fVar2 + fVar3;
          *(undefined4 *)(param_3[3] + 8 + iVar13) = uVar1;
          FUN_00a0ebf0(param_3[3] + iVar13,param_3[4] + iVar13);
          iVar10 = local_c + 1;
          uVar6 = uVar6 + 1;
          iVar13 = iVar13 + 0xc;
          local_c = iVar10;
        } while (uVar6 < *(byte *)(param_1 + 4));
      }
      uVar7 = (ushort)*(byte *)(param_1 + 4);
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar7);
  }
  return;
}



// --- FUN_00a0fb20 @ 00a0fb20 (1200 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a0fb20(int *param_1,float *param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;
  int local_24;
  undefined8 local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e531;
  local_10 = ExceptionList;
  if (*(short *)(param_3 + 0x14) == 0) {
    fVar3 = (*param_2 - _DAT_00c9e2ec) + 1.0;
    fVar4 = (param_2[1] - _DAT_00c9e2ec) + 1.0;
    fVar5 = (*param_2 + _DAT_00c9e2ec) - 1.0;
    fVar6 = (param_2[1] + _DAT_00c9e2ec) - 1.0;
    local_1c._0_4_ = (int)(longlong)ROUND(fVar3 * _DAT_00c468a4);
    iVar10 = (int)local_1c;
    local_1c = (longlong)ROUND(_DAT_00c468a4 * fVar4);
    uVar7 = *param_1 * (int)local_1c + iVar10;
    param_2 = (float *)_DAT_00c8e2ec;
    if (uVar7 < (uint)param_1[2]) {
      param_2 = *(float **)(param_1[0x14] + uVar7 * 0x14);
    }
    ExceptionList = &local_10;
    puVar8 = (undefined4 *)FUN_004d95b0(0x10);
    local_1c = CONCAT44(puVar8,(int)local_1c);
    local_8 = 0;
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      FUN_00462290();
      puVar8[3] = param_2;
      *puVar8 = &PTR_FUN_00c4d608;
    }
    local_8 = 0xffffffff;
    local_14 = FUN_00455150(&DAT_00c600c4);
    local_8 = 1;
    FUN_0045a6f0(&local_14,puVar8);
    iVar10 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar2 = *(undefined2 *)(local_14 + -2);
      piVar9 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar10,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_24 = (int)(longlong)ROUND(fVar5 * _DAT_00c468a4);
    local_2c = (int)(longlong)ROUND(_DAT_00c468a4 * fVar4);
    uVar7 = *param_1 * local_2c + local_24;
    param_2 = (float *)_DAT_00c8e2ec;
    if (uVar7 < (uint)param_1[2]) {
      param_2 = *(float **)(param_1[0x14] + uVar7 * 0x14);
    }
    puVar8 = (undefined4 *)FUN_004d95b0(0x10);
    local_8 = 2;
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      FUN_00462290();
      puVar8[3] = param_2;
      *puVar8 = &PTR_FUN_00c4d608;
    }
    local_8 = 0xffffffff;
    local_14 = FUN_00455150(&DAT_00c952dc);
    local_8 = 3;
    FUN_0045a6f0(&local_14,puVar8);
    iVar10 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar2 = *(undefined2 *)(local_14 + -2);
      piVar9 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar10,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_34 = (int)(longlong)ROUND(fVar3 * _DAT_00c468a4);
    local_3c = (int)(longlong)ROUND(_DAT_00c468a4 * fVar6);
    uVar7 = *param_1 * local_3c + local_34;
    param_2 = (float *)_DAT_00c8e2ec;
    if (uVar7 < (uint)param_1[2]) {
      param_2 = *(float **)(param_1[0x14] + uVar7 * 0x14);
    }
    puVar8 = (undefined4 *)FUN_004d95b0(0x10);
    local_8 = 4;
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      FUN_00462290();
      puVar8[3] = param_2;
      *puVar8 = &PTR_FUN_00c4d608;
    }
    local_8 = 0xffffffff;
    local_14 = FUN_00455150(&DAT_00c952d8);
    local_8 = 5;
    FUN_0045a6f0(&local_14,puVar8);
    iVar10 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar2 = *(undefined2 *)(local_14 + -2);
      piVar9 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar10,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_44 = (int)(longlong)ROUND(fVar5 * _DAT_00c468a4);
    local_4c = (int)(longlong)ROUND(_DAT_00c468a4 * fVar6);
    uVar7 = *param_1 * local_4c + local_44;
    param_2 = (float *)_DAT_00c8e2ec;
    if (uVar7 < (uint)param_1[2]) {
      param_2 = *(float **)(param_1[0x14] + uVar7 * 0x14);
    }
    puVar8 = (undefined4 *)FUN_004d95b0(0x10);
    local_8 = 6;
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      FUN_00462290();
      puVar8[3] = param_2;
      *puVar8 = &PTR_FUN_00c4d608;
    }
    local_8 = 0xffffffff;
    iVar10 = FUN_00455150(&DAT_00c952d4);
    local_8 = 7;
    local_1c._4_4_ = iVar10;
    FUN_0045a6f0((int)&local_1c + 4,puVar8);
    iVar10 = local_1c._4_4_;
    local_8 = 0xffffffff;
    if (local_1c._4_4_ != 0) {
      uVar2 = *(undefined2 *)(local_1c._4_4_ + -2);
      piVar9 = (int *)(local_1c._4_4_ + -8);
      LOCK();
      iVar1 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar10,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  FUN_004fe8f0(0,"Extra Size is Larger Than 0","error.log","..\\LODTerrain.cpp",0x451);
  ExceptionList = local_10;
  return;
}



// --- FUN_00a0ffd0 @ 00a0ffd0 (126 bytes) ---

int __thiscall FUN_00a0ffd0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(uint *)(param_1 + 0x1c) <= param_2) {
    uVar2 = FUN_004fea80("ERROR : _nPatchIndex >= m_nPatchCount, %d >= %d ",param_2,
                         *(uint *)(param_1 + 0x1c),"error.log","..\\LODTerrain.cpp",0x110);
    FUN_004fe8f0(0,uVar2);
    param_2 = 0;
  }
  iVar1 = param_2 * 0x3c;
  if (*(int *)(iVar1 + 0xc + *(int *)(param_1 + 0xc)) == 0) {
    FUN_00a0f890(*(undefined1 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x20));
    FUN_00a0f990(param_2,*(int *)(param_1 + 0xc) + iVar1);
  }
  return *(int *)(param_1 + 0xc) + iVar1;
}



// --- FUN_00a10050 @ 00a10050 (1203 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00a10050(uint *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  float fVar1;
  longlong lVar2;
  short sVar3;
  short sVar4;
  float fVar5;
  DWORD DVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  short *psVar10;
  undefined4 uVar11;
  int *piVar12;
  DWORD DVar13;
  DWORD DVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint local_78;
  float local_74;
  float local_70;
  int local_6c;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  float local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint *local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  float *local_24;
  float *local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1e56e;
  local_10 = ExceptionList;
  local_68 = 0;
  local_8 = 0;
  uVar20 = (int)((byte)param_1[4] - 1) / (int)(param_4 & 0xffff) + 1U & 0xffff;
  ExceptionList = &local_10;
  local_2c = uVar20;
  local_40 = (uint *)FUN_00a0ffd0(param_3);
  local_1c = local_40[3];
  local_5c = local_40[4];
  local_58 = local_40[5];
  uVar19 = uVar20 * uVar20;
  local_48 = (uVar20 - 1) * (uVar20 - 1) * 2;
  local_30 = uVar19;
  local_3c = FUN_004d9620(-(uint)((int)((ulonglong)uVar19 * 0xc >> 0x20) != 0) |
                          (uint)((ulonglong)uVar19 * 0xc));
  local_38 = FUN_004d9620(-(uint)((int)((ulonglong)uVar19 * 0x10 >> 0x20) != 0) |
                          (uint)((ulonglong)uVar19 * 0x10));
  if (local_38 == 0) {
    local_38 = 0;
  }
  else {
    iVar18 = uVar19 - 1;
    if (-1 < iVar18) {
      puVar15 = (undefined4 *)(local_38 + 8);
      do {
        puVar15[-2] = 0;
        iVar18 = iVar18 + -1;
        puVar15[-1] = 0;
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15 = puVar15 + 4;
      } while (-1 < iVar18);
    }
  }
  lVar2 = (ulonglong)(uVar19 * 2) * 8;
  local_34 = FUN_004d9620(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  local_4c = FUN_004d9620(-(uint)((int)((ulonglong)uVar19 * 0xc >> 0x20) != 0) |
                          (uint)((ulonglong)uVar19 * 0xc));
  local_44 = FUN_004d9830(local_48 * 6);
  local_64 = *local_40 % *param_1;
  local_50 = *local_40 / *param_1;
  iVar18 = 0;
  local_14 = 0;
  local_28 = 0;
  uVar7 = (uint)(byte)param_1[4];
  if (uVar7 != 0) {
    do {
      local_18 = 0;
      if (uVar7 != 0) {
        local_54 = (float)(int)(local_28 + local_50);
        if ((int)(local_28 + local_50) < 0) {
          local_54 = local_54 + _DAT_00c48174;
        }
        puVar15 = (undefined4 *)(local_3c + iVar18 * 0xc);
        local_20 = (float *)(local_34 + iVar18 * 8);
        local_24 = (float *)(local_34 + (iVar18 + local_30) * 8);
        puVar21 = (undefined4 *)(iVar18 * 0x10 + local_38);
        local_60 = local_4c - local_3c;
        do {
          iVar8 = uVar7 * local_28 + local_18;
          iVar18 = iVar8 * 0xc;
          *puVar15 = *(undefined4 *)(iVar18 + local_1c);
          puVar15[1] = *(undefined4 *)(iVar18 + 4 + local_1c);
          puVar15[2] = *(undefined4 *)(iVar18 + 8 + local_1c);
          puVar9 = (undefined4 *)(iVar8 * 0x10 + local_58);
          *puVar21 = *puVar9;
          puVar21[1] = puVar9[1];
          puVar21[2] = puVar9[2];
          puVar21[3] = puVar9[3];
          puVar16 = (undefined4 *)(iVar18 + local_5c);
          puVar9 = (undefined4 *)(local_60 + (int)puVar15);
          *puVar9 = *puVar16;
          puVar9[1] = puVar16[1];
          puVar9[2] = puVar16[2];
          fVar1 = (float)param_1[0xf];
          local_6c = local_18 + local_64;
          fVar5 = (float)local_6c;
          if (local_6c < 0) {
            fVar5 = fVar5 + _DAT_00c48174;
          }
          *local_20 = fVar5 * (1.0 / fVar1);
          local_20[1] = local_54 * (1.0 / fVar1);
          fVar1 = (float)(int)*param_1;
          if ((int)*param_1 < 0) {
            fVar1 = fVar1 + _DAT_00c48174;
          }
          local_74 = (fVar5 / fVar1) * (float)param_1[0xf];
          fVar1 = (float)(int)param_1[1];
          if ((int)param_1[1] < 0) {
            fVar1 = fVar1 + _DAT_00c48174;
          }
          local_70 = (local_54 / fVar1) * (float)param_1[0xf];
          *local_24 = local_74;
          local_24[1] = local_70;
          FUN_00a0de00(puVar15,puVar21);
          local_20 = local_20 + 2;
          local_24 = local_24 + 2;
          local_18 = local_18 + (param_4 & 0xffff);
          uVar7 = (uint)(byte)param_1[4];
          iVar18 = local_14 + 1;
          puVar21 = puVar21 + 4;
          puVar15 = puVar15 + 3;
          uVar19 = local_30;
          uVar20 = local_2c;
          local_14 = iVar18;
        } while (local_18 < uVar7);
      }
      local_28 = local_28 + (param_4 & 0xffff);
      uVar7 = (uint)(byte)param_1[4];
    } while (local_28 < uVar7);
  }
  local_58 = (uVar20 & 0xffff) - 1;
  local_14 = 0;
  param_4 = 0;
  if (0 < (int)local_58) {
    do {
      iVar8 = 0;
      local_64 = param_4 * uVar20;
      iVar18 = local_14 + local_58 * 6;
      psVar10 = (short *)(local_44 + 4 + local_14 * 2);
      do {
        uVar17 = local_64 + iVar8 & 0xffff;
        uVar7 = uVar17 + 1;
        uVar17 = uVar17 + uVar20;
        sVar4 = (short)(local_64 + iVar8);
        sVar3 = (short)uVar20 + 1 + sVar4;
        local_60._0_2_ = (short)uVar7;
        psVar10[-2] = sVar4;
        psVar10[1] = sVar4;
        local_5c._0_2_ = (short)uVar17;
        psVar10[3] = (short)local_5c;
        psVar10[-1] = (short)local_60;
        *psVar10 = sVar3;
        psVar10[2] = sVar3;
        iVar8 = iVar8 + 1;
        psVar10 = psVar10 + 6;
        uVar20 = local_2c;
      } while (iVar8 < (int)local_58);
      param_4 = param_4 + 1;
      uVar19 = local_30;
      local_60 = uVar7 & 0xffff;
      local_5c = uVar17 & 0xffff;
      local_14 = iVar18;
    } while ((int)param_4 < (int)local_58);
  }
  param_4 = FUN_004d95b0(0xf0);
  local_8 = 1;
  if (param_4 == 0) {
    iVar18 = 0;
  }
  else {
    iVar18 = FUN_00469500(uVar19,local_3c,local_4c,local_38,local_34,2,0,local_48,local_44);
  }
  *param_2 = iVar18;
  if (iVar18 != 0) {
    LOCK();
    *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
    UNLOCK();
  }
  local_8 = 0;
  local_68 = 1;
  uVar11 = FUN_004fea80(&DAT_00c48228,param_3);
  param_4 = FUN_00455150(uVar11);
  local_8 = 2;
  FUN_004b8140(&param_4);
  iVar18 = param_4;
  local_8 = local_8 & 0xffffff00;
  if (param_4 != 0) {
    local_64 = (uint)*(ushort *)(param_4 + -2);
    piVar12 = (int *)(param_4 + -8);
    LOCK();
    iVar8 = *piVar12;
    *piVar12 = *piVar12 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      DVar13 = GetCurrentThreadId();
      do {
        DVar14 = 0;
        LOCK();
        DVar6 = DVar13;
        if (DAT_00d5a270 != 0) {
          DVar14 = DAT_00d5a270;
          DVar6 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar6;
        UNLOCK();
      } while (DVar14 != 0);
      FUN_00455030(iVar18,local_64);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_78 = local_40[0xc];
  local_74 = (float)local_40[0xd];
  local_70 = (float)local_40[0xe];
  FUN_00a0fb20(&local_78,*param_2);
  FUN_0045b550(0,1);
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_00a10520 @ 00a10520 (3038 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00a10520(uint *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  DWORD DVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  DWORD DVar16;
  DWORD DVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined2 uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  float *pfVar26;
  undefined4 *puVar27;
  float *local_94;
  float *local_90;
  int local_68;
  uint local_60;
  float local_5c;
  float local_58;
  int local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  float local_40;
  float local_3c;
  uint local_38;
  int local_34;
  float *local_30;
  uint local_2c;
  uint local_28;
  float local_24;
  undefined4 *local_20;
  float *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1e5b1;
  local_10 = ExceptionList;
  local_8 = 0;
  local_48 = param_4 & 0xffff;
  pfVar26 = (float *)((int)((byte)param_1[4] - 1) / (int)local_48 + 1U & 0xffff);
  local_28 = ((int)pfVar26 + -1) * (param_4 - 1) & 0xffff;
  ExceptionList = &local_10;
  local_1c = pfVar26;
  puVar6 = (uint *)FUN_00a0ffd0(param_3);
  uVar1 = puVar6[4];
  uVar2 = puVar6[5];
  uVar3 = puVar6[3];
  iVar18 = (int)pfVar26 * (int)pfVar26;
  uVar21 = local_28 & 0xffff;
  local_4c = iVar18 + uVar21 * 4;
  iVar13 = ((int)pfVar26 + -1) * ((int)pfVar26 + -1) * 2;
  local_50 = FUN_004d9620(-(uint)((int)((ulonglong)local_4c * 0xc >> 0x20) != 0) |
                          (uint)((ulonglong)local_4c * 0xc));
  local_68 = FUN_004d9620(-(uint)((int)((ulonglong)local_4c * 0x10 >> 0x20) != 0) |
                          (uint)((ulonglong)local_4c * 0x10));
  if (local_68 == 0) {
    local_68 = 0;
  }
  else {
    iVar22 = local_4c - 1;
    if (-1 < iVar22) {
      puVar27 = (undefined4 *)(local_68 + 8);
      do {
        puVar27[-2] = 0;
        iVar22 = iVar22 + -1;
        puVar27[-1] = 0;
        *puVar27 = 0;
        puVar27[1] = 0;
        puVar27 = puVar27 + 4;
      } while (-1 < iVar22);
    }
  }
  lVar4 = (ulonglong)(local_4c * 2) * 8;
  local_34 = FUN_004d9620(-(uint)((int)((ulonglong)lVar4 >> 0x20) != 0) | (uint)lVar4);
  iVar22 = FUN_004d9620(-(uint)((int)((ulonglong)local_4c * 0xc >> 0x20) != 0) |
                        (uint)((ulonglong)local_4c * 0xc));
  iVar7 = FUN_004d9830((iVar13 + uVar21 * 4) * 6);
  uVar23 = *puVar6 % *param_1;
  uVar8 = *puVar6 / *param_1;
  uVar24 = (uint)(byte)param_1[4];
  local_28 = 0;
  uVar9 = 0;
  local_2c = 0;
  if (uVar24 != 0) {
    local_30 = (float *)0x0;
    do {
      local_38 = 0;
      if (uVar24 != 0) {
        local_54 = 0;
        local_58 = (float)(int)((int)local_30 + uVar8);
        if ((int)((int)local_30 + uVar8) < 0) {
          local_58 = local_58 + _DAT_00c48174;
        }
        local_14 = (undefined4 *)(local_50 + uVar9 * 0xc);
        local_94 = (float *)(local_34 + uVar9 * 8);
        local_90 = (float *)(local_34 + (uVar9 + uVar21 * 4 + iVar18) * 8);
        puVar27 = (undefined4 *)(uVar9 * 0x10 + local_68);
        local_44 = iVar22 - local_50;
        local_24 = local_58;
        do {
          iVar10 = (int)local_30 * uVar24 + local_54;
          local_20 = (undefined4 *)(iVar10 * 0xc);
          *local_14 = *(undefined4 *)((int)local_20 + uVar3);
          local_14[1] = *(undefined4 *)((int)local_20 + uVar3 + 4);
          local_14[2] = *(undefined4 *)((int)local_20 + uVar3 + 8);
          local_18 = (undefined4 *)((int)local_20 + uVar1);
          puVar19 = (undefined4 *)(local_44 + (int)local_14);
          *puVar19 = *local_18;
          puVar19[1] = local_18[1];
          puVar19[2] = local_18[2];
          puVar19 = (undefined4 *)(iVar10 * 0x10 + uVar2);
          *puVar27 = *puVar19;
          puVar27[1] = puVar19[1];
          puVar27[2] = puVar19[2];
          local_54 = local_54 + uVar23;
          local_5c = (float)local_54;
          puVar27[3] = puVar19[3];
          if (local_54 < 0) {
            local_5c = local_5c + _DAT_00c48174;
          }
          local_40 = (float)(int)*param_1;
          if ((int)*param_1 < 0) {
            local_40 = local_40 + _DAT_00c48174;
          }
          local_40 = local_5c / local_40;
          local_3c = (float)(int)param_1[1];
          if ((int)param_1[1] < 0) {
            local_3c = local_3c + _DAT_00c48174;
          }
          local_3c = local_24 / local_3c;
          local_94[1] = local_58;
          *local_94 = local_5c;
          *local_90 = local_40;
          local_90[1] = local_3c;
          FUN_00a0de00(local_14,puVar27);
          uVar24 = (uint)(byte)param_1[4];
          uVar9 = local_2c + 1;
          local_14 = local_14 + 3;
          local_94 = local_94 + 2;
          local_90 = local_90 + 2;
          local_38 = local_38 + param_4;
          puVar27 = puVar27 + 4;
          local_54 = (int)(short)local_38;
          local_2c = uVar9;
        } while (local_54 < (int)uVar24);
      }
      local_28 = local_28 + param_4;
      uVar24 = (uint)(byte)param_1[4];
      local_30 = (float *)(int)(short)local_28;
    } while ((int)local_30 < (int)uVar24);
  }
  local_54 = (int)pfVar26 + -2;
  uVar9 = 0;
  local_28 = 1;
  if (1 < local_54) {
    do {
      local_24 = (float)(local_28 * (int)local_1c);
      puVar11 = (undefined2 *)(iVar7 + 4 + uVar9 * 2);
      uVar9 = uVar9 + (local_54 * 3 + -3) * 2;
      iVar10 = 1;
      do {
        uVar25 = (int)local_24 + iVar10 & 0xffff;
        uVar24 = (int)local_1c + uVar25 + 1;
        local_30 = (float *)(uVar24 & 0xffff);
        local_38._0_2_ = (undefined2)(uVar25 + 1);
        puVar11[-1] = (undefined2)local_38;
        uVar20 = (undefined2)((int)local_24 + iVar10);
        puVar11[-2] = uVar20;
        puVar11[1] = uVar20;
        local_2c._0_2_ = (undefined2)((int)local_1c + uVar25);
        uVar20 = (undefined2)uVar24;
        *puVar11 = uVar20;
        puVar11[2] = uVar20;
        puVar11[3] = (undefined2)local_2c;
        iVar10 = iVar10 + 1;
        puVar11 = puVar11 + 6;
      } while (iVar10 < local_54);
      local_28 = local_28 + 1;
      param_4 = uVar9;
      local_38 = uVar25 + 1 & 0xffff;
      local_2c = (int)local_1c + uVar25 & 0xffff;
    } while ((int)local_28 < local_54);
  }
  param_4 = FUN_00a0de90(iVar18,pfVar26,uVar9,iVar7,local_48);
  local_28 = 0;
  iVar10 = iVar18;
  if ((char)param_1[4] != '\0') {
    local_20 = (undefined4 *)(local_50 + iVar18 * 0xc);
    local_14 = (undefined4 *)(iVar18 * 0x10 + local_68);
    local_18 = (undefined4 *)0x0;
    local_1c = (float *)(local_34 + iVar18 * 8);
    local_44 = iVar22 - local_50;
    do {
      if ((int)local_18 % (int)local_48 != 0) {
        iVar12 = (int)local_18 * 0xc;
        *local_20 = *(undefined4 *)(iVar12 + uVar3);
        local_20[1] = *(undefined4 *)(iVar12 + 4 + uVar3);
        local_20[2] = *(undefined4 *)(iVar12 + 8 + uVar3);
        puVar19 = (undefined4 *)(iVar12 + uVar1);
        puVar27 = (undefined4 *)((int)local_20 + local_44);
        *puVar27 = *puVar19;
        puVar27[1] = puVar19[1];
        puVar27[2] = puVar19[2];
        puVar27 = (undefined4 *)((int)local_18 * 0x10 + uVar2);
        *local_14 = *puVar27;
        local_14[1] = puVar27[1];
        local_14[2] = puVar27[2];
        local_14[3] = puVar27[3];
        local_24 = (float)((int)local_18 + uVar23);
        local_5c = (float)(int)local_24;
        if ((int)local_24 < 0) {
          local_5c = local_5c + _DAT_00c48174;
        }
        local_40 = (float)(int)*param_1;
        if ((int)*param_1 < 0) {
          local_40 = local_40 + _DAT_00c48174;
        }
        local_40 = local_5c / local_40;
        local_58 = (float)(int)uVar8;
        if ((int)uVar8 < 0) {
          local_58 = local_58 + _DAT_00c48174;
        }
        local_3c = (float)(int)param_1[1];
        if ((int)param_1[1] < 0) {
          local_3c = local_3c + _DAT_00c48174;
        }
        local_3c = local_58 / local_3c;
        *local_1c = local_5c;
        local_1c[1] = local_58;
        *(float *)(local_34 + (local_4c + iVar10) * 8) = local_40;
        *(float *)(local_34 + 4 + (local_4c + iVar10) * 8) = local_3c;
        FUN_00a0de00(local_20,local_14);
        local_1c = local_1c + 2;
        local_14 = local_14 + 4;
        iVar10 = iVar10 + 1;
        local_20 = local_20 + 3;
      }
      local_28 = local_28 + 1;
      local_18 = (undefined4 *)(int)(short)local_28;
    } while ((int)local_18 < (int)(uint)(byte)param_1[4]);
  }
  param_4 = FUN_00a0df80(iVar10,pfVar26,param_4,iVar7,local_48);
  local_1c = (float *)(uint)(byte)param_1[4];
  local_28 = (uint)(ushort)((byte)param_1[4] - 1);
  local_38 = 0;
  if (local_1c != (float *)0x0) {
    local_14 = (undefined4 *)(local_50 + iVar10 * 0xc);
    local_18 = (undefined4 *)(iVar10 * 0x10 + local_68);
    local_30 = (float *)(local_34 + iVar10 * 8);
    local_44 = iVar22 - local_50;
    local_2c = 0;
    do {
      if ((int)local_2c % (int)local_48 != 0) {
        iVar12 = (int)(short)local_28 * (int)local_1c + local_2c;
        local_20 = (undefined4 *)(iVar12 * 0xc);
        *local_14 = *(undefined4 *)((int)local_20 + uVar3);
        local_14[1] = *(undefined4 *)((int)local_20 + uVar3 + 4);
        local_14[2] = *(undefined4 *)((int)local_20 + uVar3 + 8);
        local_1c = (float *)((int)local_20 + uVar1);
        puVar27 = (undefined4 *)(local_44 + (int)local_14);
        *puVar27 = *local_1c;
        puVar27[1] = local_1c[1];
        puVar27[2] = local_1c[2];
        puVar27 = (undefined4 *)(iVar12 * 0x10 + uVar2);
        *local_18 = *puVar27;
        local_18[1] = puVar27[1];
        local_18[2] = puVar27[2];
        local_18[3] = puVar27[3];
        local_5c = (float)(int)(local_2c + uVar23);
        if ((int)(local_2c + uVar23) < 0) {
          local_5c = local_5c + _DAT_00c48174;
        }
        local_40 = (float)(int)*param_1;
        if ((int)*param_1 < 0) {
          local_40 = local_40 + _DAT_00c48174;
        }
        local_40 = local_5c / local_40;
        local_24 = (float)((int)(short)local_28 + uVar8);
        local_58 = (float)(int)local_24;
        if ((int)local_24 < 0) {
          local_58 = local_58 + _DAT_00c48174;
        }
        local_3c = (float)(int)param_1[1];
        if ((int)param_1[1] < 0) {
          local_3c = local_3c + _DAT_00c48174;
        }
        local_3c = local_58 / local_3c;
        *local_30 = local_5c;
        local_30[1] = local_58;
        *(float *)(local_34 + (local_4c + iVar10) * 8) = local_40;
        *(float *)(local_34 + 4 + (local_4c + iVar10) * 8) = local_3c;
        FUN_00a0de00(local_14,local_18);
        local_30 = local_30 + 2;
        local_18 = local_18 + 4;
        iVar10 = iVar10 + 1;
        local_14 = local_14 + 3;
      }
      local_1c = (float *)(uint)(byte)param_1[4];
      local_38 = local_38 + 1;
      local_2c = (uint)(short)local_38;
    } while ((int)local_2c < (int)local_1c);
  }
  param_4 = FUN_00a0e090(iVar10,pfVar26,param_4,iVar7,local_48);
  local_28 = 0;
  if ((char)param_1[4] != '\0') {
    local_14 = (undefined4 *)(local_50 + iVar10 * 0xc);
    local_18 = (undefined4 *)(iVar10 * 0x10 + local_68);
    local_30 = (float *)(local_34 + iVar10 * 8);
    local_44 = iVar22 - local_50;
    local_2c = 0;
    do {
      if ((int)local_2c % (int)local_48 != 0) {
        local_5c = (float)(int)uVar23;
        iVar12 = local_2c * (byte)param_1[4];
        local_20 = (undefined4 *)(iVar12 * 0xc);
        *local_14 = *(undefined4 *)((int)local_20 + uVar3);
        local_14[1] = *(undefined4 *)((int)local_20 + uVar3 + 4);
        local_14[2] = *(undefined4 *)((int)local_20 + uVar3 + 8);
        local_1c = (float *)((int)local_20 + uVar1);
        puVar27 = (undefined4 *)(local_44 + (int)local_14);
        *puVar27 = *local_1c;
        puVar27[1] = local_1c[1];
        puVar27[2] = local_1c[2];
        puVar27 = (undefined4 *)(iVar12 * 0x10 + uVar2);
        *local_18 = *puVar27;
        local_18[1] = puVar27[1];
        local_18[2] = puVar27[2];
        local_18[3] = puVar27[3];
        if ((int)uVar23 < 0) {
          local_5c = local_5c + _DAT_00c48174;
        }
        local_40 = (float)(int)*param_1;
        if ((int)*param_1 < 0) {
          local_40 = local_40 + _DAT_00c48174;
        }
        local_40 = local_5c / local_40;
        local_24 = (float)(local_2c + uVar8);
        local_58 = (float)(int)local_24;
        if ((int)local_24 < 0) {
          local_58 = local_58 + _DAT_00c48174;
        }
        local_3c = (float)(int)param_1[1];
        if ((int)param_1[1] < 0) {
          local_3c = local_3c + _DAT_00c48174;
        }
        local_3c = local_58 / local_3c;
        *local_30 = local_5c;
        local_30[1] = local_58;
        *(float *)(local_34 + (local_4c + iVar10) * 8) = local_40;
        *(float *)(local_34 + 4 + (local_4c + iVar10) * 8) = local_3c;
        FUN_00a0de00(local_14,local_18);
        local_30 = local_30 + 2;
        local_18 = local_18 + 4;
        iVar10 = iVar10 + 1;
        local_14 = local_14 + 3;
      }
      local_28 = local_28 + 1;
      local_2c = (uint)(short)local_28;
    } while ((int)local_2c < (int)(uint)(byte)param_1[4]);
  }
  local_28 = (uint)(ushort)((byte)param_1[4] - 1);
  param_4 = FUN_00a0e180(iVar10,pfVar26,param_4,iVar7,local_48);
  local_38 = 0;
  if ((char)param_1[4] != '\0') {
    local_14 = (undefined4 *)(local_50 + iVar10 * 0xc);
    local_18 = (undefined4 *)(iVar10 * 0x10 + local_68);
    local_30 = (float *)(local_34 + iVar10 * 8);
    local_44 = iVar22 - local_50;
    local_2c = 0;
    do {
      if ((int)local_2c % (int)local_48 != 0) {
        iVar12 = local_2c * (byte)param_1[4] + (int)(short)local_28;
        local_20 = (undefined4 *)(iVar12 * 0xc);
        *local_14 = *(undefined4 *)((int)local_20 + uVar3);
        local_14[1] = *(undefined4 *)((int)local_20 + uVar3 + 4);
        local_14[2] = *(undefined4 *)((int)local_20 + uVar3 + 8);
        local_1c = (float *)((int)local_20 + uVar1);
        puVar27 = (undefined4 *)(local_44 + (int)local_14);
        *puVar27 = *local_1c;
        puVar27[1] = local_1c[1];
        puVar27[2] = local_1c[2];
        puVar27 = (undefined4 *)(iVar12 * 0x10 + uVar2);
        *local_18 = *puVar27;
        local_18[1] = puVar27[1];
        local_18[2] = puVar27[2];
        local_18[3] = puVar27[3];
        local_5c = (float)(int)((int)(short)local_28 + uVar23);
        if ((int)((int)(short)local_28 + uVar23) < 0) {
          local_5c = local_5c + _DAT_00c48174;
        }
        local_40 = (float)(int)*param_1;
        if ((int)*param_1 < 0) {
          local_40 = local_40 + _DAT_00c48174;
        }
        local_40 = local_5c / local_40;
        local_24 = (float)(local_2c + uVar8);
        local_58 = (float)(int)local_24;
        if ((int)local_24 < 0) {
          local_58 = local_58 + _DAT_00c48174;
        }
        local_3c = (float)(int)param_1[1];
        if ((int)param_1[1] < 0) {
          local_3c = local_3c + _DAT_00c48174;
        }
        local_3c = local_58 / local_3c;
        *local_30 = local_5c;
        local_30[1] = local_58;
        *(float *)(local_34 + (local_4c + iVar10) * 8) = local_40;
        *(float *)(local_34 + 4 + (local_4c + iVar10) * 8) = local_3c;
        FUN_00a0de00(local_14,local_18);
        local_30 = local_30 + 2;
        local_18 = local_18 + 4;
        iVar10 = iVar10 + 1;
        local_14 = local_14 + 3;
      }
      local_38 = local_38 + 1;
      local_2c = (uint)(short)local_38;
    } while ((int)local_2c < (int)(uint)(byte)param_1[4]);
  }
  FUN_00a0e270(iVar18,uVar21,pfVar26,param_4,iVar7,local_48);
  param_4 = FUN_004d95b0(0xf0);
  local_8 = 1;
  if (param_4 == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = FUN_00469500(iVar18 + uVar21 * 4,local_50,iVar22,local_68,local_34,2,0,
                          iVar13 + uVar21 * 4,iVar7);
  }
  *param_2 = iVar13;
  if (iVar13 != 0) {
    LOCK();
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    UNLOCK();
  }
  local_8 = 0;
  uVar14 = FUN_004fea80(&DAT_00c48228,param_3);
  param_4 = FUN_00455150(uVar14);
  local_8 = 2;
  FUN_004b8140(&param_4);
  iVar13 = param_4;
  local_8 = local_8 & 0xffffff00;
  if (param_4 != 0) {
    uVar20 = *(undefined2 *)(param_4 + -2);
    piVar15 = (int *)(param_4 + -8);
    LOCK();
    iVar18 = *piVar15;
    *piVar15 = *piVar15 + -1;
    UNLOCK();
    if (iVar18 == 2) {
      DVar16 = GetCurrentThreadId();
      do {
        DVar17 = 0;
        LOCK();
        DVar5 = DVar16;
        if (DAT_00d5a270 != 0) {
          DVar17 = DAT_00d5a270;
          DVar5 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar5;
        UNLOCK();
      } while (DVar17 != 0);
      FUN_00455030(iVar13,uVar20);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_60 = puVar6[0xc];
  local_5c = (float)puVar6[0xd];
  local_58 = (float)puVar6[0xe];
  FUN_0045b550(0,1);
  FUN_00a0fb20(&local_60,*param_2);
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_00a11110 @ 00a11110 (548 bytes) ---

void __fastcall FUN_00a11110(int param_1)

{
  int iVar1;
  int *piVar2;
  DWORD DVar3;
  undefined4 uVar4;
  DWORD DVar5;
  DWORD DVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *local_30;
  int *local_2c;
  int *local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e5ed;
  local_10 = ExceptionList;
  local_18 = 1;
  local_1c = 0;
  piVar9 = (int *)(param_1 + 0x30);
  ExceptionList = &local_10;
  local_14 = param_1;
  do {
    local_24 = FUN_004d95b0(0xe0);
    piVar10 = (int *)0x0;
    local_8 = 0;
    if (local_24 != 0) {
      piVar10 = (int *)FUN_0045e360(0);
    }
    piVar2 = (int *)*piVar9;
    local_8 = 0xffffffff;
    if (piVar2 != piVar10) {
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar8 = piVar2[1] + -1;
        piVar2[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      *piVar9 = (int)piVar10;
      if (piVar10 != (int *)0x0) {
        LOCK();
        piVar10[1] = piVar10[1] + 1;
        UNLOCK();
      }
    }
    uVar4 = FUN_004fea80("DefaultLayer%d",local_1c);
    local_20 = FUN_00455150(uVar4);
    local_8 = 1;
    FUN_004b8140(&local_20);
    iVar8 = local_20;
    local_8 = 0xffffffff;
    if (local_20 != 0) {
      local_24 = (uint)*(ushort *)(local_20 + -2);
      piVar10 = (int *)(local_20 + -8);
      LOCK();
      iVar1 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        DVar5 = GetCurrentThreadId();
        do {
          DVar6 = 0;
          LOCK();
          DVar3 = DVar5;
          if (DAT_00d5a270 != 0) {
            DVar6 = DAT_00d5a270;
            DVar3 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar3;
          UNLOCK();
        } while (DVar6 != 0);
        FUN_00455030(iVar8,local_24);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    uVar11 = 0;
    if (*(int *)(local_14 + 0x1c) != 0) {
      do {
        if ((ushort)local_18 < 2) {
          piVar10 = (int *)*piVar9;
          puVar7 = (undefined4 *)FUN_00a10050(&local_28,uVar11,local_18);
          local_8 = 2;
          (**(code **)(*piVar10 + 0x88))(*puVar7,1);
          piVar10 = local_28;
        }
        else {
          iVar8 = FUN_00a0ffd0(uVar11);
          piVar10 = (int *)*piVar9;
          if (*(char *)(iVar8 + 0x2c) == '\x01') {
            puVar7 = (undefined4 *)FUN_00a10520(&local_2c,uVar11,2);
            local_8 = 3;
            (**(code **)(*piVar10 + 0x88))(*puVar7,1);
            piVar10 = local_2c;
          }
          else {
            puVar7 = (undefined4 *)FUN_00a10520(&local_30,uVar11,local_18);
            local_8 = 4;
            (**(code **)(*piVar10 + 0x88))(*puVar7,1);
            piVar10 = local_30;
          }
        }
        local_8 = 0xffffffff;
        if (piVar10 != (int *)0x0) {
          LOCK();
          iVar8 = piVar10[1] + -1;
          piVar10[1] = iVar8;
          UNLOCK();
          if (iVar8 == 0) {
            (**(code **)(*piVar10 + 4))();
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(local_14 + 0x1c));
    }
    FUN_0045b550(0,1);
    local_18 = local_18 * 2 & 0xffff;
    local_1c = local_1c + 1;
    piVar9 = piVar9 + 1;
  } while (local_1c < 3);
  ExceptionList = local_10;
  return;
}



// --- FUN_00a11340 @ 00a11340 (357 bytes) ---

void __fastcall FUN_00a11340(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e619;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (int *)FUN_004d95b0(0xe0);
  piVar8 = (int *)0x0;
  local_8 = 0;
  if (local_18 != (int *)0x0) {
    piVar8 = (int *)FUN_0045e360(0);
  }
  piVar3 = *(int **)(param_1 + 0x30);
  local_8 = 0xffffffff;
  if (piVar3 != piVar8) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar4 = piVar3[1] + -1;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x30) = piVar8;
    if (piVar8 != (int *)0x0) {
      LOCK();
      piVar8[1] = piVar8[1] + 1;
      UNLOCK();
    }
  }
  uVar5 = FUN_004fea80("DefaultLayer%d",0);
  local_14 = FUN_00455150(uVar5);
  local_8 = 1;
  FUN_004b8140(&local_14);
  iVar4 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar2 = *(undefined2 *)(local_14 + -2);
    piVar8 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar7 = 0;
    do {
      piVar8 = *(int **)(param_1 + 0x30);
      puVar6 = (undefined4 *)FUN_00a10050(&local_18,uVar7,1);
      local_8 = 2;
      (**(code **)(*piVar8 + 0x88))(*puVar6,1);
      local_8 = 0xffffffff;
      if (local_18 != (int *)0x0) {
        LOCK();
        iVar4 = local_18[1] + -1;
        local_18[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*local_18 + 4))();
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x1c));
  }
  FUN_0045b550(0,1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00a114b0 @ 00a114b0 (209 bytes) ---

void __fastcall FUN_00a114b0(int param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e644;
  local_10 = ExceptionList;
  local_8 = 1;
  local_14 = 3;
  piVar4 = (int *)(param_1 + 0x30);
  ExceptionList = &local_10;
  do {
    piVar1 = (int *)*piVar4;
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *piVar4 = 0;
    }
    piVar4 = piVar4 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  pvVar2 = *(void **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar2,0x3c,*(int *)((int)pvVar2 + -4),FUN_00a0e8f0);
    FUN_00401430((int)pvVar2 + -4);
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x58));
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_((int *)(param_1 + 0x30),4,3,FUN_005380d0);
  ExceptionList = local_10;
  return;
}



// --- FUN_00a11590 @ 00a11590 (418 bytes) ---

void __thiscall FUN_00a11590(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 ***pppuVar4;
  int *piVar5;
  int iVar6;
  undefined4 **local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e674;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004599e0();
  iVar6 = 0;
  local_8 = 0;
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  local_8._0_1_ = 1;
  cVar1 = FUN_004564c0(".\\map\\model\\BOX.nif");
  if (cVar1 != '\0') {
    FUN_004599e0();
    piVar5 = (int *)(param_1 + 0x30);
    do {
      local_8._0_1_ = 2;
      if (*piVar5 != 0) {
        FUN_00457f00();
        FUN_00459c80(*piVar5);
        pppuVar4 = (undefined4 ***)local_28[0];
        if (local_14 < 0x10) {
          pppuVar4 = local_28;
        }
        pcVar3 = (char *)FUN_004fea80("%s/LODTerrain%d.nif",pppuVar4,iVar6);
        local_30 = 0xf;
        local_34 = 0;
        local_44[0] = (undefined4 **)((uint)local_44[0] & 0xffffff00);
        pcVar2 = pcVar3;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar3,(int)pcVar2 - (int)(pcVar3 + 1));
        local_8._0_1_ = 3;
        pppuVar4 = (undefined4 ***)local_44[0];
        if (local_30 < 0x10) {
          pppuVar4 = local_44;
        }
        FUN_004568e0(pppuVar4);
        local_8._0_1_ = 2;
        if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_44[0]);
        }
        local_30 = 0xf;
        local_34 = 0;
        local_44[0] = (undefined4 **)((uint)local_44[0] & 0xffffff00);
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < 3);
    local_8._0_1_ = 1;
    FUN_00458b00();
  }
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  local_8 = 0xffffffff;
  FUN_00458b00();
  ExceptionList = local_10;
  return;
}



// --- FUN_00a11740 @ 00a11740 (347 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00a11857) */

void __thiscall FUN_00a11740(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  uint *local_2dc;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e691;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004599e0();
  iVar9 = 0;
  local_8 = 0;
  pcVar5 = param_2;
  do {
    cVar4 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar4 != '\0');
  FUN_004096a0(param_2,(int)pcVar5 - (int)(param_2 + 1));
  local_8 = CONCAT31(local_8._1_3_,1);
  puVar10 = (uint *)(param_1 + 0x30);
  do {
    uVar6 = FUN_004fea80("%s/NIF/LODTerrain%d.nif",param_2,iVar9);
    cVar4 = FUN_004564c0(uVar6);
    if (cVar4 != '\0') {
      piVar8 = (int *)*local_2dc;
      if (piVar8 != (int *)0x0) {
        for (puVar7 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar7 != (undefined4 *)0x0;
            puVar7 = (undefined4 *)puVar7[1]) {
          if (puVar7 == &DAT_00d6f9ac) {
            bVar3 = 1;
            goto LAB_00a117f4;
          }
        }
        bVar3 = 0;
LAB_00a117f4:
        piVar8 = (int *)(-(uint)bVar3 & (uint)piVar8);
      }
      piVar1 = (int *)*puVar10;
      if (piVar1 != piVar8) {
        if (piVar1 != (int *)0x0) {
          LOCK();
          iVar2 = piVar1[1] + -1;
          piVar1[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        *puVar10 = (uint)piVar8;
        if (piVar8 != (int *)0x0) {
          LOCK();
          piVar8[1] = piVar8[1] + 1;
          UNLOCK();
        }
      }
      if (*puVar10 != 0) {
        FUN_0045b550(0,1);
      }
    }
    iVar9 = iVar9 + 1;
    puVar10 = puVar10 + 1;
    if (2 < iVar9) {
      local_8 = 0xffffffff;
      FUN_00458b00();
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00a118a0 @ 00a118a0 (121 bytes) ---

undefined4 * __fastcall FUN_00a118a0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c1e6b1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _eh_vector_constructor_iterator_(param_1 + 0xc,4,3,FUN_00a0b290,FUN_005380d0);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[1] = 0;
  param_1[0x13] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[0x12] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 4) = 3;
  *(undefined1 *)(param_1 + 8) = 3;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a11920 @ 00a11920 (16 bytes) ---

uint FUN_00a11920(void)

{
  undefined4 *in_stack_00000018;
  
  *in_stack_00000018 = 0;
  return (uint)in_stack_00000018 & 0xffffff00;
}



// --- FUN_00a11940 @ 00a11940 (113 bytes) ---

void FUN_00a11940(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d7932c != (undefined4 *)0x0) {
    (**(code **)*DAT_00d7932c)(1);
    DAT_00d7932c = (undefined4 *)0x0;
  }
  if (DAT_00d79324 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d79324)(1);
    DAT_00d79324 = (undefined4 *)0x0;
  }
  if (DAT_00d79334 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d79334)(1);
    DAT_00d79334 = (undefined4 *)0x0;
  }
  piVar2 = DAT_00d79320;
  if (DAT_00d79320 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d79320[1] + -1;
    DAT_00d79320[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d79320 = (int *)0x0;
  }
  return;
}



