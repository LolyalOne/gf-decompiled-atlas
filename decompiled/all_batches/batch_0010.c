// === GrandFantasia.exe FULL DECOMPILE batch_0010.c (funcs 361..400 / 52225) ===

// --- FUN_0040b9d0 @ 0040b9d0 (83 bytes) ---

undefined4 FUN_0040b9d0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00411c30(param_1,param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  if ((((NAN(*(float *)(param_2 + 4)) || NAN(*(float *)(param_1 + 4))) !=
        (*(float *)(param_2 + 4) == *(float *)(param_1 + 4))) &&
      ((NAN(*(float *)(param_2 + 8)) || NAN(*(float *)(param_1 + 8))) !=
       (*(float *)(param_2 + 8) == *(float *)(param_1 + 8)))) &&
     ((NAN(*(float *)(param_2 + 0xc)) || NAN(*(float *)(param_1 + 0xc))) !=
      (*(float *)(param_2 + 0xc) == *(float *)(param_1 + 0xc)))) {
    return 1;
  }
  return 0;
}



// --- FUN_0040ba30 @ 0040ba30 (490 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ba30(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 float *param_5,float *param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  code *pcVar9;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pcVar9 = *(code **)(&DAT_00d6f380 + param_4 * 4);
  (*(code *)(&DAT_00d6f410)[param_4])(param_1,param_2,param_3,&local_1c);
  (*pcVar9)(param_1,param_2,param_3,&local_10);
  fVar1 = local_1c * local_1c + local_14 * local_14 + local_18 * local_18;
  fVar2 = 1.0 / SQRT(fVar1);
  *param_5 = local_1c * fVar2;
  param_5[1] = local_18 * fVar2;
  fVar3 = local_14 * fVar2;
  param_5[2] = fVar3;
  fVar6 = local_8 * local_18 - local_c * local_14;
  fVar4 = local_14 * local_10 - local_8 * local_1c;
  fVar5 = local_c * local_1c - local_18 * local_10;
  fVar2 = SQRT(fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5) * fVar2 * fVar2;
  *param_8 = fVar2;
  fVar5 = _DAT_00c46890;
  fVar2 = ABS(fVar2);
  if (_DAT_00c46890 < fVar2 == (NAN(_DAT_00c46890) || NAN(fVar2))) {
    *param_8 = 0.0;
    local_1c = fVar6;
    local_18 = fVar4;
    local_14 = fVar3;
    if ((fVar5 < ABS(*param_5)) || (fVar5 < ABS(param_5[1]))) {
      *param_6 = param_5[1];
      param_6[1] = -*param_5;
      param_6[2] = 0.0;
    }
    else {
      param_6[2] = param_5[1];
      param_6[1] = -param_5[2];
      *param_6 = 0.0;
    }
  }
  else {
    fVar2 = local_10 * local_1c + local_8 * local_14 + local_c * local_18;
    local_1c = local_10 * fVar1 - fVar2 * local_1c;
    *param_6 = local_1c;
    local_18 = local_c * fVar1 - local_18 * fVar2;
    param_6[1] = local_18;
    local_14 = local_8 * fVar1 - local_14 * fVar2;
    param_6[2] = local_14;
  }
  FUN_0040b670();
  fVar1 = param_5[2];
  fVar2 = *param_6;
  fVar3 = *param_5;
  fVar4 = param_6[2];
  fVar5 = param_6[1];
  fVar6 = *param_5;
  fVar7 = param_5[1];
  fVar8 = *param_6;
  *param_7 = param_5[1] * param_6[2] - param_5[2] * param_6[1];
  param_7[1] = fVar1 * fVar2 - fVar3 * fVar4;
  param_7[2] = fVar5 * fVar6 - fVar7 * fVar8;
  return;
}



// --- FUN_0040bc20 @ 0040bc20 (91 bytes) ---

void FUN_0040bc20(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 + param_1 * 6) * 4;
  *(undefined1 **)(&DAT_00d6f518 + iVar1) = &LAB_00410f00;
  *(code **)(&DAT_00d6f488 + iVar1) = FUN_0040b700;
  *(code **)(&DAT_00d6f3f8 + iVar1) = FUN_0040b700;
  *(code **)(&DAT_00d6f368 + iVar1) = FUN_0040b700;
  *(code **)(&DAT_00d6f2d8 + iVar1) = FUN_0040b9d0;
  *(code **)(&DAT_00d6ef78 + iVar1) = FUN_006b45b0;
  *(undefined4 *)(&DAT_00d6f008 + iVar1) = 0;
  return;
}



// --- FUN_0040bc80 @ 0040bc80 (94 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040bc80(void)

{
  if (DAT_00d6eefe != '\0') {
    return 0;
  }
  DAT_00d6eefe = 1;
  _DAT_00d6f5c0 = FUN_0064e3f0;
  _DAT_00d6f260 = FUN_006b45b0;
  _DAT_00d6f1d0 = FUN_006b45b0;
  _DAT_00d6f140 = FUN_0064e3f0;
  _DAT_00d6f0b0 = FUN_006b45b0;
  DAT_00d6ef56 = 0x10;
  FUN_0040bc20(1,0);
  return 1;
}



// --- FUN_0040bce0 @ 0040bce0 (109 bytes) ---

void FUN_0040bce0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}



// --- FUN_0040bd50 @ 0040bd50 (37 bytes) ---

void __thiscall FUN_0040bd50(float *param_1,float *param_2,float *param_3)

{
  *param_2 = *param_3 + *param_1;
  param_2[1] = param_3[1] + param_1[1];
  param_2[2] = param_3[2] + param_1[2];
  return;
}



// --- FUN_0040bd80 @ 0040bd80 (35 bytes) ---

void __thiscall FUN_0040bd80(float *param_1,float *param_2,float param_3)

{
  *param_2 = *param_1 * param_3;
  param_2[1] = param_1[1] * param_3;
  param_2[2] = param_3 * param_1[2];
  return;
}



// --- FUN_0040bdb0 @ 0040bdb0 (99 bytes) ---

undefined4 FUN_0040bdb0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0040b9d0(param_1,param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if ((((NAN(*(float *)(param_2 + 0x10)) || NAN(*(float *)(param_1 + 0x10))) !=
        (*(float *)(param_2 + 0x10) == *(float *)(param_1 + 0x10))) &&
      ((NAN(*(float *)(param_2 + 0x14)) || NAN(*(float *)(param_1 + 0x14))) !=
       (*(float *)(param_2 + 0x14) == *(float *)(param_1 + 0x14)))) &&
     ((NAN(*(float *)(param_2 + 0x18)) || NAN(*(float *)(param_1 + 0x18))) !=
      (*(float *)(param_2 + 0x18) == *(float *)(param_1 + 0x18)))) {
    cVar1 = FUN_0040b5d0(param_2 + 0x1c);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// --- FUN_0040be20 @ 0040be20 (63 bytes) ---

uint * FUN_0040be20(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = -(uint)((int)((ulonglong)param_1 * 0x40 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0x40)
  ;
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_1;
    return puVar1 + 1;
  }
  return (uint *)0x0;
}



// --- FUN_0040be60 @ 0040be60 (127 bytes) ---

void FUN_0040be60(float param_1,int param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)(param_2 + 0x38);
  fVar2 = *(float *)(param_2 + 0x3c);
  fVar3 = *(float *)(param_2 + 0x2c);
  fVar4 = *(float *)(param_2 + 0x30);
  fVar5 = *(float *)(param_2 + 0x20);
  fVar6 = *(float *)(param_2 + 0x24);
  fVar7 = *(float *)(param_2 + 8);
  fVar8 = *(float *)(param_2 + 0xc);
  *param_4 = *(float *)(param_2 + 4) +
             (*(float *)(param_2 + 0x1c) +
             (*(float *)(param_2 + 0x28) + *(float *)(param_2 + 0x34) * param_1) * param_1) *
             param_1;
  param_4[1] = fVar7 + (fVar5 + (fVar3 + fVar1 * param_1) * param_1) * param_1;
  param_4[2] = ((fVar2 * param_1 + fVar4) * param_1 + fVar6) * param_1 + fVar8;
  return;
}



// --- FUN_0040bee0 @ 0040bee0 (120 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040bee0(float param_1,int param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = _DAT_00c46898 * param_1;
  fVar1 = *(float *)(param_2 + 0x38);
  fVar2 = *(float *)(param_2 + 0x3c);
  fVar7 = *(float *)(param_2 + 0x2c) * _DAT_00c46894;
  fVar6 = *(float *)(param_2 + 0x30) * _DAT_00c46894;
  fVar3 = *(float *)(param_2 + 0x20);
  fVar4 = *(float *)(param_2 + 0x24);
  *param_4 = (*(float *)(param_2 + 0x28) * _DAT_00c46894 + *(float *)(param_2 + 0x34) * fVar5) *
             param_1 + *(float *)(param_2 + 0x1c);
  param_4[1] = (fVar7 + fVar1 * fVar5) * param_1 + fVar3;
  param_4[2] = (fVar6 + fVar2 * fVar5) * param_1 + fVar4;
  return;
}



// --- FUN_0040bf60 @ 0040bf60 (97 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040bf60(float param_1,int param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  param_1 = param_1 * _DAT_00c4689c;
  fVar1 = *(float *)(param_2 + 0x38);
  fVar2 = *(float *)(param_2 + 0x3c);
  fVar4 = *(float *)(param_2 + 0x2c) * _DAT_00c46894;
  fVar3 = *(float *)(param_2 + 0x30) * _DAT_00c46894;
  *param_4 = *(float *)(param_2 + 0x28) * _DAT_00c46894 + *(float *)(param_2 + 0x34) * param_1;
  param_4[1] = fVar4 + fVar1 * param_1;
  param_4[2] = fVar3 + fVar2 * param_1;
  return;
}



// --- FUN_0040bfd0 @ 0040bfd0 (254 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040bfd0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  
  fVar2 = _DAT_00c46898;
  fVar1 = _DAT_00c46894;
  param_2 = param_2 + -1;
  if (param_2 != 0) {
    pfVar3 = (float *)(param_1 + 0x4c);
    do {
      param_2 = param_2 + -1;
      pfVar3[-9] = (pfVar3[-2] - pfVar3[-0x12]) * fVar2 - (pfVar3[1] + pfVar3[-0xc] * fVar1);
      pfVar3[-8] = (pfVar3[-1] - pfVar3[-0x11]) * fVar2 - (pfVar3[2] + pfVar3[-0xb] * fVar1);
      pfVar3[-7] = (*pfVar3 - pfVar3[-0x10]) * fVar2 - (pfVar3[-10] * fVar1 + pfVar3[3]);
      pfVar3[-6] = (pfVar3[1] + pfVar3[-0xc]) - (pfVar3[-2] - pfVar3[-0x12]) * fVar1;
      pfVar3[-5] = (pfVar3[2] + pfVar3[-0xb]) - (pfVar3[-1] - pfVar3[-0x11]) * fVar1;
      pfVar3[-4] = (pfVar3[3] + pfVar3[-10]) - (*pfVar3 - pfVar3[-0x10]) * fVar1;
      pfVar3 = pfVar3 + 0x10;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_0040c0d0 @ 0040c0d0 (332 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0040c0d0(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float local_8;
  
  fVar5 = (float10)0;
  iVar1 = param_2 + -1;
  local_8 = (float)fVar5;
  if (iVar1 != 0) {
    fVar3 = (float10)_DAT_00c46894;
    pfVar2 = (float *)(param_1 + 0x24);
    do {
      param_2 = 0;
      if (-1 < DAT_00d38200) {
        do {
          fVar4 = (float10)param_2 * (float10)_DAT_00d6ef00;
          fVar5 = (float10)_DAT_00c46898 * fVar4;
          fVar8 = (float10)pfVar2[-2] +
                  ((float10)pfVar2[1] * fVar3 + fVar5 * (float10)pfVar2[4]) * fVar4;
          fVar10 = (float10)pfVar2[-1] +
                   ((float10)pfVar2[2] * fVar3 + (float10)pfVar2[5] * fVar5) * fVar4;
          fVar5 = ((float10)pfVar2[3] * fVar3 + (float10)pfVar2[6] * fVar5) * fVar4 +
                  (float10)*pfVar2;
          fVar4 = fVar4 * (float10)_DAT_00c4689c;
          fVar9 = (float10)(float)((float10)pfVar2[1] * fVar3) + (float10)pfVar2[4] * fVar4;
          fVar6 = (float10)pfVar2[5] * fVar4 + (float10)(float)((float10)pfVar2[2] * fVar3);
          fVar4 = (float10)(float)((float10)pfVar2[3] * fVar3) + (float10)pfVar2[6] * fVar4;
          fVar7 = fVar5 * fVar9 - (float10)(float)fVar4 * fVar8;
          fVar9 = fVar6 * fVar8 - fVar10 * fVar9;
          fVar4 = (float10)(float)(fVar4 * fVar10 - fVar6 * fVar5);
          fVar4 = SQRT(fVar4 * fVar4 + fVar9 * fVar9 + fVar7 * fVar7) /
                  (fVar8 * fVar8 + fVar5 * fVar5 + fVar10 * fVar10);
          fVar5 = (float10)local_8;
          if (fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
            local_8 = (float)fVar4;
            fVar5 = fVar4;
          }
          param_2 = param_2 + 1;
        } while (param_2 <= DAT_00d38200);
      }
      pfVar2 = pfVar2 + 0x10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return fVar5;
}



// --- FUN_0040c220 @ 0040c220 (126 bytes) ---

uint * FUN_0040c220(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_2;
  uVar2 = -(uint)((int)(ZEXT48(param_2) * 0x40 >> 0x20) != 0) | (uint)(ZEXT48(param_2) * 0x40);
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 == (uint *)0x0) {
    param_2 = (uint *)0x0;
  }
  else {
    *puVar1 = (uint)param_2;
    param_2 = puVar1 + 1;
  }
  if (uVar3 != 0) {
    do {
      FUN_0040b580(param_1);
      FUN_004559e0(param_1);
      FUN_004559e0(param_1);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return param_2;
}



// --- FUN_0040c2a0 @ 0040c2a0 (65 bytes) ---

void FUN_0040c2a0(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    param_2 = param_2 + 0x1c;
    do {
      FUN_0040b5a0(param_1,param_2 + -0x1c);
      FUN_00455a60(param_1);
      FUN_00455a60(param_1);
      param_2 = param_2 + 0x40;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// --- FUN_0040c2f0 @ 0040c2f0 (774 bytes) ---

undefined4 FUN_0040c2f0(uint param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  longlong lVar2;
  void *pvVar3;
  char cVar4;
  uint *puVar5;
  rsize_t _DstSize;
  uint uVar6;
  uint *puVar7;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  void *local_18;
  uint local_14;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  local_18 = (void *)*param_2;
  cVar4 = FUN_00411cd0(param_1,local_18,*param_3,&local_8,0x40);
  if (cVar4 == '\0') {
    return 0;
  }
  uVar1 = *param_3;
  lVar2 = (ulonglong)(uVar1 + 1) * 0x40;
  uVar6 = -(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2;
  puVar5 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
  pvVar3 = local_18;
  if (puVar5 == (uint *)0x0) {
    local_c = (uint *)0x0;
  }
  else {
    local_c = puVar5 + 1;
    *puVar5 = uVar1 + 1;
  }
  puVar5 = local_c;
  _memcpy_s(local_c,(*param_3 + 1) * 0x40,local_18,local_8 << 6);
  if (local_8 < *param_3) {
    _DstSize = (*param_3 - local_8) * 0x40;
    _memcpy_s(puVar5 + local_8 * 0x10 + 0x10,_DstSize,(void *)(local_8 * 0x40 + (int)pvVar3),
              _DstSize);
  }
  FUN_0040b910(&local_78,param_1,pvVar3,2,*param_3,0x40);
  puVar7 = puVar5 + local_8 * 0x10;
  *puVar7 = param_1;
  puVar7[1] = local_78;
  puVar7[2] = local_74;
  puVar7[3] = local_70;
  puVar7[4] = DAT_00d6f920;
  puVar7[5] = DAT_00d6f924;
  puVar7[6] = DAT_00d6f928;
  puVar7[7] = DAT_00d6f920;
  puVar7[8] = DAT_00d6f924;
  puVar7[9] = DAT_00d6f928;
  if ((local_8 != 0) && (local_8 != *param_3)) {
    local_50 = puVar5[local_8 * 0x10 + -0xe];
    local_14 = puVar5[local_8 * 0x10 + -0x10];
    local_4c = puVar5[local_8 * 0x10 + -0xd];
    local_54 = puVar5[local_8 * 0x10 + -0xf];
    local_24 = puVar5[local_8 * 0x10 + -9];
    local_3c = puVar7[1];
    local_20 = puVar5[local_8 * 0x10 + -8];
    local_38 = puVar7[2];
    local_1c = puVar5[local_8 * 0x10 + -7];
    local_10 = puVar5[local_8 * 0x10 + 0x10];
    local_34 = puVar7[3];
    local_48 = puVar5[local_8 * 0x10 + 0x11];
    local_30 = puVar5[local_8 * 0x10 + 0x14];
    local_44 = puVar5[local_8 * 0x10 + 0x12];
    local_40 = puVar5[local_8 * 0x10 + 0x13];
    local_2c = puVar5[local_8 * 0x10 + 0x15];
    local_28 = puVar5[local_8 * 0x10 + 0x16];
    FUN_004121f0(local_54,local_14,&local_24,local_48,local_10,&local_30,param_1,local_3c,&local_60,
                 &local_6c);
    FUN_004121f0(local_50,local_14,&local_20,local_44,local_10,&local_2c,param_1,local_38,&local_5c,
                 &local_68);
    FUN_004121f0(local_4c,local_14,&local_1c,local_40,local_10,&local_28,param_1,local_34,&local_58,
                 &local_64);
    puVar5[local_8 * 0x10 + -9] = local_24;
    puVar5[local_8 * 0x10 + -8] = local_20;
    puVar5[local_8 * 0x10 + -7] = local_1c;
    puVar7[4] = local_60;
    puVar7[5] = local_5c;
    puVar7[6] = local_58;
    puVar7[7] = local_6c;
    puVar7[8] = local_68;
    puVar7[9] = local_64;
    puVar5[local_8 * 0x10 + 0x14] = local_30;
    puVar5[local_8 * 0x10 + 0x15] = local_2c;
    puVar5[local_8 * 0x10 + 0x16] = local_28;
    puVar5 = local_c;
  }
  *param_3 = *param_3 + 1;
  if (local_18 != (void *)0x0) {
    FUN_004d96c0((int)local_18 + -4,0x40);
  }
  *param_2 = puVar5;
  FUN_0040bfd0(puVar5,*param_3,0x40);
  return 1;
}



// --- FUN_0040c600 @ 0040c600 (91 bytes) ---

void FUN_0040c600(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 + param_1 * 6) * 4;
  *(code **)(&DAT_00d6f518 + iVar1) = FUN_0040c0d0;
  *(code **)(&DAT_00d6f488 + iVar1) = FUN_0040be60;
  *(code **)(&DAT_00d6f3f8 + iVar1) = FUN_0040bee0;
  *(code **)(&DAT_00d6f368 + iVar1) = FUN_0040bf60;
  *(code **)(&DAT_00d6f2d8 + iVar1) = FUN_0040bdb0;
  *(code **)(&DAT_00d6ef78 + iVar1) = FUN_0040bfd0;
  *(code **)(&DAT_00d6f008 + iVar1) = FUN_0040c2f0;
  return;
}



// --- FUN_0040c660 @ 0040c660 (94 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040c660(void)

{
  if (DAT_00d6ef10 != '\0') {
    return 0;
  }
  DAT_00d6ef10 = 1;
  _DAT_00d6f5c8 = FUN_0040c220;
  _DAT_00d6f268 = FUN_0040c2a0;
  _DAT_00d6f1d8 = FUN_0040bce0;
  _DAT_00d6f148 = FUN_0040be20;
  _DAT_00d6f0b8 = FUN_0040fda0;
  DAT_00d6ef58 = 0x40;
  FUN_0040c600(1,2);
  return 1;
}



// --- FUN_0040c6c0 @ 0040c6c0 (65 bytes) ---

void FUN_0040c6c0(void)

{
  undefined4 *puVar1;
  undefined4 *in_stack_00000010;
  
  puVar1 = (undefined4 *)FUN_004552d0(0x3f800000,0,0,0);
  *in_stack_00000010 = *puVar1;
  in_stack_00000010[1] = puVar1[1];
  in_stack_00000010[2] = puVar1[2];
  in_stack_00000010[3] = puVar1[3];
  return;
}



// --- FUN_0040c710 @ 0040c710 (31 bytes) ---

void FUN_0040c710(undefined4 param_1)

{
  FUN_00412120(param_1);
  FUN_00455ae0(param_1);
  return;
}



// --- FUN_0040c730 @ 0040c730 (34 bytes) ---

void FUN_0040c730(undefined4 param_1,undefined4 param_2)

{
  FUN_00412150(param_1,param_2);
  FUN_004558d0(param_1);
  return;
}



// --- FUN_0040c760 @ 0040c760 (559 bytes) ---

void FUN_0040c760(float *param_1,float param_2,float *param_3,int param_4,int param_5,int *param_6,
                 byte param_7)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  float *local_10;
  float *local_c;
  float *local_8;
  
  if (param_5 == 1) {
    if (param_4 != 4) {
      *param_1 = param_3[1];
      param_1[1] = param_3[2];
      fVar3 = param_3[4];
      param_1[2] = param_3[3];
      param_1[3] = fVar3;
      return;
    }
  }
  else if (param_4 != 4) {
    uVar1 = param_5 - 1;
    uVar7 = (uint)param_7;
    fVar3 = *(float *)(*param_6 * uVar7 + (int)param_3);
    if (param_2 < fVar3 != (NAN(param_2) || NAN(fVar3))) {
      *param_6 = 0;
      fVar3 = *param_3;
    }
    iVar8 = *param_6;
    uVar5 = iVar8 + 1;
    if (3 < (int)((uVar1 - uVar5) + 1)) {
      local_8 = (float *)(uVar7 * uVar5 + (int)param_3);
      local_10 = (float *)((iVar8 + 4) * uVar7 + (int)param_3);
      local_c = (float *)((iVar8 + 3) * uVar7 + (int)param_3);
      pfVar6 = (float *)((iVar8 + 2) * uVar7 + (int)param_3);
      do {
        fVar2 = *local_8;
        fVar4 = fVar3;
        fVar3 = fVar2;
        if (param_2 <= fVar2) goto LAB_0040c907;
        *param_6 = *param_6 + 1;
        fVar3 = *pfVar6;
        if (param_2 <= fVar3) {
          uVar5 = uVar5 + 1;
          fVar4 = fVar2;
          goto LAB_0040c907;
        }
        iVar8 = *param_6;
        local_14 = iVar8 + 1;
        *param_6 = local_14;
        fVar2 = *local_c;
        if (param_2 <= fVar2) {
          uVar5 = uVar5 + 2;
          fVar4 = fVar3;
          fVar3 = fVar2;
          goto LAB_0040c907;
        }
        local_14 = iVar8 + 2;
        *param_6 = local_14;
        fVar3 = *local_10;
        if (param_2 <= fVar3) {
          uVar5 = uVar5 + 3;
          fVar4 = fVar2;
          goto LAB_0040c907;
        }
        local_8 = local_8 + uVar7;
        local_c = local_c + uVar7;
        local_10 = local_10 + uVar7;
        *param_6 = iVar8 + 3;
        uVar5 = uVar5 + 4;
        pfVar6 = pfVar6 + uVar7;
      } while (uVar5 <= param_5 - 4U);
    }
    if (uVar5 <= uVar1) {
      pfVar6 = (float *)(uVar7 * uVar5 + (int)param_3);
      do {
        fVar2 = *pfVar6;
        fVar4 = fVar3;
        fVar3 = fVar2;
        if (param_2 <= fVar2) goto LAB_0040c907;
        *param_6 = *param_6 + 1;
        uVar5 = uVar5 + 1;
        pfVar6 = (float *)((int)pfVar6 + uVar7);
      } while (uVar5 <= uVar1);
    }
    goto LAB_0040c90e;
  }
  (**(code **)(&DAT_00d6f4b8 + param_4 * 4))(param_2,param_3,0,&local_24);
  *param_1 = local_24;
  param_1[1] = local_20;
  param_1[2] = local_1c;
  param_1[3] = local_18;
  return;
LAB_0040c907:
  if (uVar5 <= uVar1) {
    (**(code **)(&DAT_00d6f4b8 + param_4 * 4))
              ((param_2 - fVar4) / (fVar3 - fVar4),(float *)(*param_6 * uVar7 + (int)param_3),
               (float *)(uVar7 * uVar5 + (int)param_3),&local_34);
    *param_1 = local_34;
    param_1[1] = local_30;
    param_1[2] = local_2c;
    param_1[3] = local_28;
    return;
  }
LAB_0040c90e:
  iVar8 = uVar7 * uVar1;
  fVar3 = *(float *)(iVar8 + 8 + (int)param_3);
  *param_1 = *(float *)(iVar8 + 4 + (int)param_3);
  fVar2 = *(float *)((int)param_3 + iVar8 + 0xc);
  param_1[1] = fVar3;
  fVar3 = *(float *)((int)param_3 + iVar8 + 0x10);
  param_1[2] = fVar2;
  param_1[3] = fVar3;
  return;
}



// --- FUN_0040c990 @ 0040c990 (203 bytes) ---

float * FUN_0040c990(float *param_1,float param_2,float *param_3,undefined4 param_4,int param_5,
                    uint param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_5;
  if (param_5 == 0) {
    *param_1 = DAT_00d6ef14;
    param_1[1] = DAT_00d6ef18;
    param_1[2] = DAT_00d6ef1c;
    param_1[3] = DAT_00d6ef20;
    return param_1;
  }
  if (param_2 < *param_3 != (NAN(param_2) || NAN(*param_3))) {
    *param_1 = param_3[1];
    param_1[1] = param_3[2];
    param_1[2] = param_3[3];
    param_1[3] = param_3[4];
    return param_1;
  }
  iVar2 = (param_5 + -1) * (param_6 & 0xff);
  if (*(float *)(iVar2 + (int)param_3) < param_2) {
    *param_1 = *(float *)((int)param_3 + iVar2 + 4);
    param_1[1] = *(float *)((int)param_3 + iVar2 + 8);
    param_1[2] = *(float *)((int)param_3 + iVar2 + 0xc);
    param_1[3] = *(float *)((int)param_3 + iVar2 + 0x10);
    return param_1;
  }
  param_5 = 0;
  FUN_0040c760(param_1,param_2,param_3,param_4,iVar1,&param_5,param_6);
  return param_1;
}



// --- FUN_0040ca60 @ 0040ca60 (459 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ca60(int param_1,uint param_2,byte param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  undefined1 local_20 [20];
  float *local_c;
  float *local_8;
  
  local_c = (float *)(param_2 - 1);
  if (local_c != (float *)0x0) {
    pfVar6 = (float *)(uint)param_3;
    pfVar8 = (float *)((int)pfVar6 + 4U + param_1);
    pfVar7 = (float *)(param_1 + 0xc);
    local_8 = pfVar6;
    do {
      fVar2 = *pfVar7 * pfVar8[2] +
              pfVar7[-2] * *pfVar8 + pfVar8[3] * pfVar7[1] + pfVar8[1] * pfVar7[-1];
      if (fVar2 < (float)PTR_00c46888 != (NAN(fVar2) || NAN((float)PTR_00c46888))) {
        pfVar6 = (float *)FUN_00455350(local_20);
        *pfVar8 = *pfVar6;
        pfVar8[1] = pfVar6[1];
        pfVar8[2] = pfVar6[2];
        pfVar8[3] = pfVar6[3];
        pfVar6 = local_8;
      }
      pfVar8 = (float *)((int)pfVar8 + (int)pfVar6);
      pfVar7 = (float *)((int)pfVar7 + (int)pfVar6);
      local_c = (float *)((int)local_c + -1);
    } while (local_c != (float *)0x0);
  }
  fVar2 = _DAT_00c468a0;
  uVar3 = 0;
  if (3 < (int)param_2) {
    uVar4 = (uint)param_3;
    local_c = (float *)(uVar4 * 3 + 4 + param_1);
    local_8 = (float *)(param_1 + 4 + uVar4 * 2);
    iVar5 = (param_2 - 4 >> 2) + 1;
    pfVar8 = (float *)(uVar4 + 4 + param_1);
    uVar3 = iVar5 * 4;
    pfVar7 = (float *)(param_1 + 4);
    do {
      fVar1 = *pfVar7;
      if (fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
        if (1.0 < fVar1) {
          *pfVar7 = 1.0;
        }
      }
      else {
        *pfVar7 = fVar2;
      }
      fVar1 = *pfVar8;
      if (fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
        if (1.0 < fVar1) {
          *pfVar8 = 1.0;
        }
      }
      else {
        *pfVar8 = fVar2;
      }
      fVar1 = *local_8;
      if (fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
        if (1.0 < fVar1) {
          *local_8 = 1.0;
        }
      }
      else {
        *local_8 = fVar2;
      }
      fVar1 = *local_c;
      if (fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
        if (1.0 < fVar1) {
          *local_c = 1.0;
        }
      }
      else {
        *local_c = fVar2;
      }
      local_8 = local_8 + uVar4;
      local_c = local_c + uVar4;
      pfVar7 = pfVar7 + uVar4;
      pfVar8 = pfVar8 + uVar4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (param_2 <= uVar3) {
    return;
  }
  pfVar7 = (float *)(param_3 * uVar3 + 4 + param_1);
  iVar5 = param_2 - uVar3;
  do {
    fVar1 = *pfVar7;
    if (fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
      if (1.0 < fVar1) {
        *pfVar7 = 1.0;
      }
    }
    else {
      *pfVar7 = fVar2;
    }
    pfVar7 = (float *)((int)pfVar7 + (uint)param_3);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}



// --- FUN_0040cc30 @ 0040cc30 (131 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040cc30(void)

{
  if (DAT_00d6ef11 != '\0') {
    return 0;
  }
  _DAT_00d6f548 = 0;
  _DAT_00d6f428 = 0;
  _DAT_00d6f398 = 0;
  _DAT_00d6f038 = 0;
  DAT_00d6ef11 = 1;
  _DAT_00d6f5d8 = FUN_0064e3f0;
  _DAT_00d6f278 = FUN_006b45b0;
  _DAT_00d6f1e8 = FUN_006b45b0;
  _DAT_00d6f158 = FUN_0064e3f0;
  _DAT_00d6f0c8 = FUN_006b45b0;
  DAT_00d6ef5c = 0x14;
  _DAT_00d6f4b8 = FUN_0040c6c0;
  _DAT_00d6f308 = FUN_0040d910;
  _DAT_00d6efa8 = FUN_0040ca60;
  return 1;
}



// --- FUN_0040ccc0 @ 0040ccc0 (67 bytes) ---

void FUN_0040ccc0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  return;
}



// --- FUN_0040cd10 @ 0040cd10 (76 bytes) ---

void FUN_0040cd10(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined1 local_14 [16];
  
  puVar1 = (undefined4 *)
           FUN_00455440(local_14,param_1,param_2 + 4,param_2 + 0x14,param_3 + 0x14,param_3 + 4);
  *param_4 = *puVar1;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  param_4[3] = puVar1[3];
  return;
}



// --- FUN_0040cd60 @ 0040cd60 (215 bytes) ---

void FUN_0040cd60(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_18 [16];
  int local_8;
  
  if (1 < param_2) {
    FUN_0040ca60(param_1,param_2,param_3);
    puVar1 = (undefined4 *)FUN_00455530(local_18,param_1 + 4,param_1 + 4,param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x14) = *puVar1;
    *(undefined4 *)(param_1 + 0x18) = puVar1[1];
    *(undefined4 *)(param_1 + 0x1c) = puVar1[2];
    *(undefined4 *)(param_1 + 0x20) = puVar1[3];
    if (1 < param_2 - 1) {
      local_8 = param_2 - 2;
      iVar2 = param_1 + 0x28;
      do {
        puVar1 = (undefined4 *)FUN_00455530(local_18,iVar2 + -0x24,iVar2,iVar2 + 0x24);
        *(undefined4 *)(iVar2 + 0x10) = *puVar1;
        *(undefined4 *)(iVar2 + 0x14) = puVar1[1];
        *(undefined4 *)(iVar2 + 0x18) = puVar1[2];
        local_8 = local_8 + -1;
        *(undefined4 *)(iVar2 + 0x1c) = puVar1[3];
        iVar2 = iVar2 + 0x24;
      } while (local_8 != 0);
      local_8 = 0;
    }
    iVar2 = param_1 + (param_2 - 1) * 0x24;
    puVar1 = (undefined4 *)
             FUN_00455530(local_18,param_1 + -0x44 + param_2 * 0x24,iVar2 + 4,iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x14) = *puVar1;
    *(undefined4 *)(iVar2 + 0x18) = puVar1[1];
    *(undefined4 *)(iVar2 + 0x1c) = puVar1[2];
    *(undefined4 *)(iVar2 + 0x20) = puVar1[3];
  }
  return;
}



// --- FUN_0040ce40 @ 0040ce40 (45 bytes) ---

void FUN_0040ce40(undefined4 param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_0040d910(param_1,param_2);
  if (cVar1 == '\0') {
    return;
  }
  FUN_0044d980(param_2 + 0x14);
  return;
}



// --- FUN_0040ce70 @ 0040ce70 (42 bytes) ---

void FUN_0040ce70(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    do {
      FUN_0040c730(param_1,param_2);
      param_2 = param_2 + 0x24;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// --- FUN_0040cea0 @ 0040cea0 (114 bytes) ---

uint * FUN_0040cea0(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = -(uint)((int)((ulonglong)param_1 * 0x24 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0x24)
  ;
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 != (uint *)0x0) {
    iVar3 = param_1 - 1;
    *puVar1 = param_1;
    for (; -1 < iVar3; iVar3 = iVar3 + -1) {
      FUN_004552d0(0,0,0,0);
    }
    return puVar1 + 1;
  }
  return (uint *)0x0;
}



// --- FUN_0040cf20 @ 0040cf20 (26 bytes) ---

void FUN_0040cf20(int param_1)

{
  if (param_1 != 0) {
    FUN_004d96c0(param_1 + -4,0x24);
  }
  return;
}



// --- FUN_0040cf40 @ 0040cf40 (362 bytes) ---

undefined4 FUN_0040cf40(uint param_1,undefined4 *param_2,uint *param_3)

{
  uint *puVar1;
  void *_Src;
  uint uVar2;
  longlong lVar3;
  rsize_t _DstSize;
  char cVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint *local_10;
  uint local_c;
  uint local_8;
  
  _Src = (void *)*param_2;
  cVar4 = FUN_00411cd0(param_1,_Src,*param_3,&local_8,0x24);
  if (cVar4 != '\0') {
    uVar2 = *param_3;
    uVar7 = uVar2 + 1;
    lVar3 = (ulonglong)uVar7 * 0x24;
    uVar6 = -(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3;
    puVar5 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      *puVar5 = uVar7;
      puVar5 = puVar5 + 1;
      for (local_c = uVar2; local_10 = puVar5, -1 < (int)local_c; local_c = local_c - 1) {
        FUN_004552d0(0,0,0,0);
        puVar5 = local_10;
      }
    }
    _memcpy_s(puVar5,(*param_3 + 1) * 0x24,_Src,local_8 * 0x24);
    if (local_8 < *param_3) {
      _DstSize = (*param_3 - local_8) * 0x24;
      _memcpy_s(puVar5 + local_8 * 9 + 9,_DstSize,(void *)(local_8 * 0x24 + (int)_Src),_DstSize);
    }
    FUN_0040c990(&local_20,param_1,_Src,2,*param_3,0x24);
    puVar1 = puVar5 + local_8 * 9;
    *puVar1 = param_1;
    puVar1[1] = local_20;
    puVar1[2] = local_1c;
    puVar1[3] = local_18;
    puVar1[4] = local_14;
    *param_3 = *param_3 + 1;
    if (_Src != (void *)0x0) {
      FUN_004d96c0((int)_Src + -4,0x24);
    }
    *param_2 = puVar5;
    FUN_0040cd60(puVar5,*param_3,0x24);
    return 1;
  }
  return 0;
}



// --- FUN_0040d0b0 @ 0040d0b0 (156 bytes) ---

uint * FUN_0040d0b0(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)param_2;
  uVar2 = -(uint)((int)(ZEXT48(param_2) * 0x24 >> 0x20) != 0) | (uint)(ZEXT48(param_2) * 0x24);
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 == (uint *)0x0) {
    param_2 = (uint *)0x0;
  }
  else {
    *puVar1 = (uint)param_2;
    for (iVar4 = (int)param_2 - 1; param_2 = puVar1 + 1, -1 < iVar4; iVar4 = iVar4 + -1) {
      FUN_004552d0(0,0,0,0);
    }
  }
  if (uVar3 != 0) {
    do {
      FUN_0040c710(param_1);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return param_2;
}



// --- FUN_0040d150 @ 0040d150 (136 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040d150(void)

{
  if (DAT_00d6ef24 != '\0') {
    return 0;
  }
  _DAT_00d6f550 = 0;
  _DAT_00d6f430 = 0;
  _DAT_00d6f3a0 = 0;
  DAT_00d6ef24 = 1;
  _DAT_00d6f5e0 = FUN_0040d0b0;
  _DAT_00d6f280 = FUN_0040ce70;
  _DAT_00d6f1f0 = FUN_0040ccc0;
  _DAT_00d6f160 = FUN_0040cea0;
  _DAT_00d6f0d0 = FUN_0040cf20;
  DAT_00d6ef5e = 0x24;
  _DAT_00d6f4c0 = FUN_0040cd10;
  _DAT_00d6f310 = FUN_0040ce40;
  _DAT_00d6efb0 = FUN_0040cd60;
  _DAT_00d6f040 = FUN_0040cf40;
  return 1;
}



// --- FUN_0040d1e0 @ 0040d1e0 (46 bytes) ---

bool FUN_0040d1e0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00411c30(param_1,param_2);
  if (cVar1 == '\0') {
    return false;
  }
  return *(char *)(param_1 + 4) == *(char *)(param_2 + 4);
}



// --- FUN_0040d210 @ 0040d210 (16 bytes) ---

void FUN_0040d210(void)

{
  undefined1 *in_stack_00000010;
  
  *in_stack_00000010 = DAT_00d6ef25;
  return;
}



// --- FUN_0040d220 @ 0040d220 (91 bytes) ---

void FUN_0040d220(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 + param_1 * 6) * 4;
  *(undefined1 **)(&DAT_00d6f518 + iVar1) = &LAB_00410f00;
  *(code **)(&DAT_00d6f488 + iVar1) = FUN_0040d210;
  *(code **)(&DAT_00d6f3f8 + iVar1) = FUN_0040d210;
  *(code **)(&DAT_00d6f368 + iVar1) = FUN_0040d210;
  *(code **)(&DAT_00d6f2d8 + iVar1) = FUN_0040d1e0;
  *(code **)(&DAT_00d6ef78 + iVar1) = FUN_006b45b0;
  *(undefined4 *)(&DAT_00d6f008 + iVar1) = 0;
  return;
}



// --- FUN_0040d280 @ 0040d280 (436 bytes) ---

undefined1
FUN_0040d280(float param_1,float *param_2,int param_3,uint param_4,int *param_5,byte param_6)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  float *local_10;
  float *local_c;
  
  if (param_4 == 1) {
    return *(undefined1 *)(param_2 + 1);
  }
  uVar8 = (uint)param_6;
  uVar1 = param_4 - 1;
  fVar2 = *(float *)(*param_5 * uVar8 + (int)param_2);
  if (param_1 < fVar2 != (NAN(param_1) || NAN(fVar2))) {
    *param_5 = 0;
    fVar2 = *param_2;
  }
  iVar4 = *param_5;
  uVar6 = iVar4 + 1;
  if (3 < (int)((uVar1 - uVar6) + 1)) {
    local_c = (float *)(uVar8 * uVar6 + (int)param_2);
    local_10 = (float *)((iVar4 + 4) * uVar8 + (int)param_2);
    pfVar7 = (float *)((iVar4 + 3) * uVar8 + (int)param_2);
    pfVar9 = (float *)((iVar4 + 2) * uVar8 + (int)param_2);
    do {
      fVar3 = *local_c;
      fVar5 = fVar2;
      fVar2 = fVar3;
      if (param_1 <= fVar3) goto LAB_0040d3df;
      *param_5 = *param_5 + 1;
      fVar2 = *pfVar9;
      if (param_1 <= fVar2) {
        uVar6 = uVar6 + 1;
        fVar5 = fVar3;
        goto LAB_0040d3df;
      }
      iVar4 = *param_5;
      *param_5 = iVar4 + 1;
      fVar3 = *pfVar7;
      if (param_1 <= fVar3) {
        uVar6 = uVar6 + 2;
        fVar5 = fVar2;
        fVar2 = fVar3;
        goto LAB_0040d3df;
      }
      *param_5 = iVar4 + 2;
      fVar2 = *local_10;
      if (param_1 <= fVar2) {
        uVar6 = uVar6 + 3;
        fVar5 = fVar3;
        goto LAB_0040d3df;
      }
      local_c = local_c + uVar8;
      local_10 = local_10 + uVar8;
      *param_5 = iVar4 + 3;
      uVar6 = uVar6 + 4;
      pfVar9 = pfVar9 + uVar8;
      pfVar7 = pfVar7 + uVar8;
    } while (uVar6 <= param_4 - 4);
  }
  if (uVar6 <= uVar1) {
    pfVar7 = (float *)(uVar8 * uVar6 + (int)param_2);
    while (fVar3 = *pfVar7, fVar5 = fVar2, fVar2 = fVar3, fVar3 < param_1) {
      *param_5 = *param_5 + 1;
      uVar6 = uVar6 + 1;
      pfVar7 = (float *)((int)pfVar7 + uVar8);
      if (uVar1 < uVar6) {
        return *(undefined1 *)(uVar8 * uVar1 + 4 + (int)param_2);
      }
    }
LAB_0040d3df:
    if (uVar6 <= uVar1) {
      param_4 = uVar8;
      (**(code **)(&DAT_00d6f500 + param_3 * 4))
                ((param_1 - fVar5) / (fVar2 - fVar5),(float *)(*param_5 * uVar8 + (int)param_2),
                 (float *)(uVar8 * uVar6 + (int)param_2),(int)&param_4 + 3);
      return param_4._3_1_;
    }
  }
  return *(undefined1 *)(uVar8 * uVar1 + 4 + (int)param_2);
}



