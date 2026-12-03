// === GrandFantasia.exe FULL DECOMPILE batch_0012.c (funcs 441..480 / 52225) ===

// --- FUN_0040e910 @ 0040e910 (270 bytes) ---

undefined4 FUN_0040e910(uint param_1,undefined4 *param_2,uint *param_3)

{
  void *_Src;
  uint uVar1;
  longlong lVar2;
  char cVar3;
  uint *puVar4;
  rsize_t _DstSize;
  uint *puVar5;
  uint uVar6;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  _Src = (void *)*param_2;
  cVar3 = FUN_00411cd0(param_1,_Src,*param_3,&local_8,0x10);
  if (cVar3 != '\0') {
    uVar1 = *param_3;
    lVar2 = (ulonglong)(uVar1 + 1) * 0x10;
    uVar6 = -(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2;
    puVar4 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      *puVar4 = uVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    _memcpy_s(puVar4,(*param_3 + 1) * 0x10,_Src,local_8 << 4);
    if (local_8 < *param_3) {
      _DstSize = (*param_3 - local_8) * 0x10;
      _memcpy_s(puVar4 + local_8 * 4 + 4,_DstSize,(void *)(local_8 * 0x10 + (int)_Src),_DstSize);
    }
    FUN_0040b910(&local_14,param_1,_Src,1,*param_3,0x10);
    puVar5 = puVar4 + local_8 * 4;
    *puVar5 = param_1;
    puVar5[1] = local_14;
    puVar5[2] = local_10;
    puVar5[3] = local_c;
    *param_3 = *param_3 + 1;
    if (_Src != (void *)0x0) {
      FUN_004d96c0((int)_Src + -4,0x10);
    }
    *param_2 = puVar4;
    return 1;
  }
  return 0;
}



// --- FUN_0040ea20 @ 0040ea20 (91 bytes) ---

void FUN_0040ea20(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 + param_1 * 6) * 4;
  *(undefined1 **)(&DAT_00d6f518 + iVar1) = &LAB_00410f00;
  *(code **)(&DAT_00d6f488 + iVar1) = FUN_0040e850;
  *(code **)(&DAT_00d6f3f8 + iVar1) = FUN_0040e8b0;
  *(code **)(&DAT_00d6f368 + iVar1) = FUN_0040b700;
  *(code **)(&DAT_00d6f2d8 + iVar1) = FUN_00410f40;
  *(code **)(&DAT_00d6ef78 + iVar1) = FUN_006b45b0;
  *(code **)(&DAT_00d6f008 + iVar1) = FUN_0040e910;
  return;
}



// --- FUN_0040ea80 @ 0040ea80 (94 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040ea80(void)

{
  if (DAT_00d6ef3b != '\0') {
    return 0;
  }
  DAT_00d6ef3b = 1;
  _DAT_00d6f5c4 = FUN_00411000;
  _DAT_00d6f264 = FUN_00411070;
  _DAT_00d6f1d4 = FUN_00410f10;
  DAT_00d6f144 = FUN_00410f50;
  _DAT_00d6f0b4 = FUN_0040e8f0;
  DAT_00d6ef57 = 0x10;
  FUN_0040ea20(1,1);
  return 1;
}



// --- FUN_0040eae0 @ 0040eae0 (9 bytes) ---

void FUN_0040eae0(void)

{
  FUN_0040ca60();
  return;
}



// --- FUN_0040eaf0 @ 0040eaf0 (114 bytes) ---

uint * FUN_0040eaf0(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = -(uint)((int)((ulonglong)param_1 * 0x14 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0x14)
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



// --- FUN_0040eb70 @ 0040eb70 (68 bytes) ---

void FUN_0040eb70(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined1 local_14 [16];
  
  puVar1 = (undefined4 *)FUN_00455e90(local_14,param_1,param_2 + 4,param_3 + 4);
  *param_4 = *puVar1;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  param_4[3] = puVar1[3];
  return;
}



// --- FUN_0040ebc0 @ 0040ebc0 (42 bytes) ---

void FUN_0040ebc0(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    do {
      FUN_0040c730(param_1,param_2);
      param_2 = param_2 + 0x14;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// --- FUN_0040ebf0 @ 0040ebf0 (26 bytes) ---

void FUN_0040ebf0(int param_1)

{
  if (param_1 != 0) {
    FUN_004d96c0(param_1 + -4,0x14);
  }
  return;
}



// --- FUN_0040ec10 @ 0040ec10 (362 bytes) ---

undefined4 FUN_0040ec10(uint param_1,undefined4 *param_2,uint *param_3)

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
  cVar4 = FUN_00411cd0(param_1,_Src,*param_3,&local_8,0x14);
  if (cVar4 != '\0') {
    uVar2 = *param_3;
    uVar7 = uVar2 + 1;
    lVar3 = (ulonglong)uVar7 * 0x14;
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
    _memcpy_s(puVar5,(*param_3 + 1) * 0x14,_Src,local_8 * 0x14);
    if (local_8 < *param_3) {
      _DstSize = (*param_3 - local_8) * 0x14;
      _memcpy_s(puVar5 + local_8 * 5 + 5,_DstSize,(void *)(local_8 * 0x14 + (int)_Src),_DstSize);
    }
    FUN_0040c990(&local_20,param_1,_Src,1,*param_3,0x14);
    puVar1 = puVar5 + local_8 * 5;
    *puVar1 = param_1;
    puVar1[1] = local_20;
    puVar1[2] = local_1c;
    puVar1[3] = local_18;
    puVar1[4] = local_14;
    *param_3 = *param_3 + 1;
    if (_Src != (void *)0x0) {
      FUN_004d96c0((int)_Src + -4,0x14);
    }
    *param_2 = puVar5;
    FUN_0040ca60(puVar5,*param_3,0x14);
    return 1;
  }
  return 0;
}



// --- FUN_0040ed80 @ 0040ed80 (136 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040ed80(void)

{
  if (DAT_00d6ef3c != '\0') {
    return 0;
  }
  _DAT_00d6f54c = 0;
  _DAT_00d6f42c = 0;
  _DAT_00d6f39c = 0;
  DAT_00d6ef3c = 1;
  _DAT_00d6f5dc = FUN_004112b0;
  _DAT_00d6f27c = FUN_0040ebc0;
  _DAT_00d6f1ec = FUN_0040e1e0;
  _DAT_00d6f15c = FUN_0040eaf0;
  _DAT_00d6f0cc = FUN_0040ebf0;
  DAT_00d6ef5d = 0x14;
  _DAT_00d6f4bc = FUN_0040eb70;
  _DAT_00d6f30c = FUN_0040e210;
  _DAT_00d6efac = FUN_0040eae0;
  _DAT_00d6f03c = FUN_0040ec10;
  return 1;
}



// --- FUN_0040ee10 @ 0040ee10 (127 bytes) ---

void FUN_0040ee10(undefined4 *param_1,undefined4 *param_2)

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
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}



// --- FUN_0040ee90 @ 0040ee90 (147 bytes) ---

undefined4 FUN_0040ee90(int param_1,int param_2)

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
      cVar1 = FUN_0040b5d0(param_2 + 0x28);
      if (cVar1 != '\0') {
        cVar1 = FUN_0040b5d0(param_2 + 0x34);
        if (cVar1 != '\0') {
          cVar1 = FUN_0040b5d0(param_2 + 0x40);
          if (cVar1 != '\0') {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}



// --- FUN_0040ef30 @ 0040ef30 (63 bytes) ---

uint * FUN_0040ef30(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = -(uint)((int)((ulonglong)param_1 * 0x4c >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0x4c)
  ;
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_1;
    return puVar1 + 1;
  }
  return (uint *)0x0;
}



// --- FUN_0040ef70 @ 0040ef70 (127 bytes) ---

void FUN_0040ef70(float param_1,int param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)(param_2 + 0x44);
  fVar2 = *(float *)(param_2 + 0x48);
  fVar3 = *(float *)(param_2 + 0x38);
  fVar4 = *(float *)(param_2 + 0x3c);
  fVar5 = *(float *)(param_2 + 0x2c);
  fVar6 = *(float *)(param_2 + 0x30);
  fVar7 = *(float *)(param_2 + 8);
  fVar8 = *(float *)(param_2 + 0xc);
  *param_4 = *(float *)(param_2 + 4) +
             (*(float *)(param_2 + 0x28) +
             (*(float *)(param_2 + 0x34) + *(float *)(param_2 + 0x40) * param_1) * param_1) *
             param_1;
  param_4[1] = fVar7 + (fVar5 + (fVar3 + fVar1 * param_1) * param_1) * param_1;
  param_4[2] = ((fVar2 * param_1 + fVar4) * param_1 + fVar6) * param_1 + fVar8;
  return;
}



// --- FUN_0040eff0 @ 0040eff0 (120 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040eff0(float param_1,int param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = _DAT_00c46898 * param_1;
  fVar1 = *(float *)(param_2 + 0x44);
  fVar2 = *(float *)(param_2 + 0x48);
  fVar7 = *(float *)(param_2 + 0x38) * _DAT_00c46894;
  fVar6 = *(float *)(param_2 + 0x3c) * _DAT_00c46894;
  fVar3 = *(float *)(param_2 + 0x2c);
  fVar4 = *(float *)(param_2 + 0x30);
  *param_4 = (*(float *)(param_2 + 0x34) * _DAT_00c46894 + *(float *)(param_2 + 0x40) * fVar5) *
             param_1 + *(float *)(param_2 + 0x28);
  param_4[1] = (fVar7 + fVar1 * fVar5) * param_1 + fVar3;
  param_4[2] = (fVar6 + fVar2 * fVar5) * param_1 + fVar4;
  return;
}



// --- FUN_0040f070 @ 0040f070 (97 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040f070(float param_1,int param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  param_1 = param_1 * _DAT_00c4689c;
  fVar1 = *(float *)(param_2 + 0x44);
  fVar2 = *(float *)(param_2 + 0x48);
  fVar4 = *(float *)(param_2 + 0x38) * _DAT_00c46894;
  fVar3 = *(float *)(param_2 + 0x3c) * _DAT_00c46894;
  *param_4 = *(float *)(param_2 + 0x34) * _DAT_00c46894 + *(float *)(param_2 + 0x40) * param_1;
  param_4[1] = fVar4 + fVar1 * param_1;
  param_4[2] = fVar3 + fVar2 * param_1;
  return;
}



// --- FUN_0040f0e0 @ 0040f0e0 (335 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0040f0e0(int param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar2 = *(float *)(param_1 + 4) - *param_2;
  fVar4 = *(float *)(param_1 + 8) - param_2[1];
  fVar6 = *(float *)(param_1 + 0xc) - param_2[2];
  fVar7 = *param_3 - *(float *)(param_1 + 4);
  fVar12 = param_3[1] - *(float *)(param_1 + 8);
  fVar1 = param_3[2] - *(float *)(param_1 + 0xc);
  fVar11 = *(float *)(param_1 + 0x18) + 1.0;
  fVar10 = 1.0 - *(float *)(param_1 + 0x18);
  fVar5 = (1.0 - *(float *)(param_1 + 0x10)) * _DAT_00c468a4;
  fVar9 = (*(float *)(param_1 + 0x14) + 1.0) * fVar5;
  fVar5 = (1.0 - *(float *)(param_1 + 0x14)) * fVar5;
  fVar8 = fVar10 * fVar9;
  fVar3 = fVar5 * fVar11;
  *(float *)(param_1 + 0x1c) = fVar3 * fVar2 + fVar7 * fVar8;
  *(float *)(param_1 + 0x20) = fVar4 * fVar3 + fVar12 * fVar8;
  *(float *)(param_1 + 0x24) = fVar3 * fVar6 + fVar8 * fVar1;
  fVar5 = fVar5 * fVar10;
  fVar9 = fVar9 * fVar11;
  *(float *)(param_1 + 0x28) = fVar2 * fVar9 + fVar5 * fVar7;
  *(float *)(param_1 + 0x2c) = fVar12 * fVar5 + fVar4 * fVar9;
  *(float *)(param_1 + 0x30) = fVar9 * fVar6 + fVar5 * fVar1;
  fVar1 = _DAT_00c46894 / (param_4 + param_5);
  param_4 = fVar1 * param_4;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * param_4;
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) * param_4;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) * param_4;
  fVar1 = fVar1 * param_5;
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) * fVar1;
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) * fVar1;
  *(float *)(param_1 + 0x30) = fVar1 * *(float *)(param_1 + 0x30);
  return;
}



// --- FUN_0040f230 @ 0040f230 (502 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040f230(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar3 = param_1;
  uVar6 = param_2 - 1;
  if (1 < param_2) {
    iVar7 = param_1 + 4;
    local_1c = *(float *)(param_1 + 4) * _DAT_00c46894 - *(float *)(param_1 + 0x50);
    local_18 = *(float *)(param_1 + 8) * _DAT_00c46894 - *(float *)(param_1 + 0x54);
    local_14 = *(float *)(param_1 + 0xc) * _DAT_00c46894 - *(float *)(param_1 + 0x58);
    FUN_0040f0e0(&local_1c,(float *)(param_1 + 0x50),0x3f800000,0x3f800000);
    if (1 < uVar6) {
      param_1 = param_2 - 2;
      do {
        FUN_0040f0e0(iVar7,iVar7 + 0x98,*(float *)(iVar7 + 0x48) - *(float *)(iVar7 + -4),
                     *(float *)(iVar7 + 0x94) - *(float *)(iVar7 + 0x48));
        iVar7 = iVar7 + 0x4c;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    iVar5 = uVar6 * 0x4c;
    iVar7 = (param_2 - 2) * 0x4c;
    local_1c = *(float *)(iVar5 + 4 + iVar3) * _DAT_00c46894 - *(float *)(iVar7 + 4 + iVar3);
    local_18 = *(float *)(iVar5 + 8 + iVar3) * _DAT_00c46894 - *(float *)(iVar7 + 8 + iVar3);
    iVar7 = iVar7 + 4 + iVar3;
    local_14 = *(float *)(iVar5 + 0xc + iVar3) * _DAT_00c46894 - *(float *)(iVar7 + 8);
    FUN_0040f0e0(iVar7,&local_1c,0x3f800000,0x3f800000);
  }
  fVar2 = _DAT_00c46898;
  fVar1 = _DAT_00c46894;
  if (uVar6 != 0) {
    pfVar4 = (float *)(iVar3 + 0x58);
    do {
      uVar6 = uVar6 - 1;
      pfVar4[-9] = (pfVar4[-2] - pfVar4[-0x15]) * fVar2 - (pfVar4[-0xc] * fVar1 + pfVar4[4]);
      pfVar4[-8] = (pfVar4[-1] - pfVar4[-0x14]) * fVar2 - (pfVar4[-0xb] * fVar1 + pfVar4[5]);
      pfVar4[-7] = (*pfVar4 - pfVar4[-0x13]) * fVar2 - (pfVar4[-10] * fVar1 + pfVar4[6]);
      pfVar4[-6] = (pfVar4[-0xc] + pfVar4[4]) - (pfVar4[-2] - pfVar4[-0x15]) * fVar1;
      pfVar4[-5] = (pfVar4[5] + pfVar4[-0xb]) - (pfVar4[-1] - pfVar4[-0x14]) * fVar1;
      pfVar4[-4] = (pfVar4[6] + pfVar4[-10]) - (*pfVar4 - pfVar4[-0x13]) * fVar1;
      pfVar4 = pfVar4 + 0x13;
    } while (uVar6 != 0);
  }
  return;
}



// --- FUN_0040f430 @ 0040f430 (332 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0040f430(int param_1,int param_2)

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
    pfVar2 = (float *)(param_1 + 0x30);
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
      pfVar2 = pfVar2 + 0x13;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return fVar5;
}



// --- FUN_0040f580 @ 0040f580 (26 bytes) ---

void FUN_0040f580(int param_1)

{
  if (param_1 != 0) {
    FUN_004d96c0(param_1 + -4,0x4c);
  }
  return;
}



// --- FUN_0040f5a0 @ 0040f5a0 (296 bytes) ---

undefined4 FUN_0040f5a0(uint param_1,undefined4 *param_2,uint *param_3)

{
  void *_Src;
  uint uVar1;
  longlong lVar2;
  char cVar3;
  uint *puVar4;
  rsize_t _DstSize;
  uint uVar5;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  _Src = (void *)*param_2;
  cVar3 = FUN_00411cd0(param_1,_Src,*param_3,&local_8,0x4c);
  if (cVar3 != '\0') {
    uVar1 = *param_3;
    lVar2 = (ulonglong)(uVar1 + 1) * 0x4c;
    uVar5 = -(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2;
    puVar4 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      *puVar4 = uVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    _memcpy_s(puVar4,(*param_3 + 1) * 0x4c,_Src,local_8 * 0x4c);
    if (local_8 < *param_3) {
      _DstSize = (*param_3 - local_8) * 0x4c;
      _memcpy_s(puVar4 + local_8 * 0x13 + 0x13,_DstSize,(void *)(local_8 * 0x4c + (int)_Src),
                _DstSize);
    }
    FUN_0040b910(&local_14,param_1,_Src,3,*param_3,0x4c);
    puVar4[local_8 * 0x13] = param_1;
    puVar4[local_8 * 0x13 + 1] = local_14;
    puVar4[local_8 * 0x13 + 2] = local_10;
    puVar4[local_8 * 0x13 + 3] = local_c;
    puVar4[local_8 * 0x13 + 4] = 0;
    puVar4[local_8 * 0x13 + 5] = 0;
    puVar4[local_8 * 0x13 + 6] = 0;
    *param_3 = *param_3 + 1;
    if (_Src != (void *)0x0) {
      FUN_004d96c0((int)_Src + -4,0x4c);
    }
    *param_2 = puVar4;
    FUN_0040f230(puVar4,*param_3,0x4c);
    return 1;
  }
  return 0;
}



// --- FUN_0040f6d0 @ 0040f6d0 (129 bytes) ---

void __thiscall FUN_0040f6d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0040b580(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0040f760 @ 0040f760 (129 bytes) ---

void FUN_0040f760(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0040b5a0(param_1,param_2);
  iVar1 = *(int *)(param_1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,iVar3 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(param_1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,iVar3 + 0x14,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(param_1 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,iVar3 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0040f7f0 @ 0040f7f0 (91 bytes) ---

void FUN_0040f7f0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 + param_1 * 6) * 4;
  *(code **)(&DAT_00d6f518 + iVar1) = FUN_0040f430;
  *(code **)(&DAT_00d6f488 + iVar1) = FUN_0040ef70;
  *(code **)(&DAT_00d6f3f8 + iVar1) = FUN_0040eff0;
  *(code **)(&DAT_00d6f368 + iVar1) = FUN_0040f070;
  *(code **)(&DAT_00d6f2d8 + iVar1) = FUN_0040ee90;
  *(code **)(&DAT_00d6ef78 + iVar1) = FUN_0040f230;
  *(code **)(&DAT_00d6f008 + iVar1) = FUN_0040f5a0;
  return;
}



// --- FUN_0040f850 @ 0040f850 (105 bytes) ---

uint * FUN_0040f850(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_2;
  uVar2 = -(uint)((int)(ZEXT48(param_2) * 0x4c >> 0x20) != 0) | (uint)(ZEXT48(param_2) * 0x4c);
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
      FUN_0040f6d0(param_1);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return param_2;
}



// --- FUN_0040f8c0 @ 0040f8c0 (42 bytes) ---

void FUN_0040f8c0(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    do {
      FUN_0040f760(param_1,param_2);
      param_2 = param_2 + 0x4c;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// --- FUN_0040f8f0 @ 0040f8f0 (94 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040f8f0(void)

{
  if (DAT_00d6ef3d != '\0') {
    return 0;
  }
  DAT_00d6ef3d = 1;
  _DAT_00d6f5cc = FUN_0040f850;
  _DAT_00d6f26c = FUN_0040f8c0;
  _DAT_00d6f1dc = FUN_0040ee10;
  _DAT_00d6f14c = FUN_0040ef30;
  _DAT_00d6f0bc = FUN_0040f580;
  DAT_00d6ef59 = 0x4c;
  FUN_0040f7f0(1,3);
  return 1;
}



// --- FUN_0040f950 @ 0040f950 (109 bytes) ---

void FUN_0040f950(undefined4 *param_1,undefined4 *param_2)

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



// --- FUN_0040f9c0 @ 0040f9c0 (76 bytes) ---

void FUN_0040f9c0(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined1 local_14 [16];
  
  puVar1 = (undefined4 *)
           FUN_00455440(local_14,param_1,param_2 + 4,param_2 + 0x20,param_3 + 0x30,param_3 + 4);
  *param_4 = *puVar1;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  param_4[3] = puVar1[3];
  return;
}



// --- FUN_0040fa10 @ 0040fa10 (523 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0040fa10(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined1 *puVar4;
  float *pfVar5;
  undefined1 local_9c [16];
  undefined1 local_8c [16];
  undefined1 local_7c [16];
  undefined1 local_6c [16];
  undefined1 local_5c [16];
  undefined1 local_4c [16];
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar3 = param_1 + 1;
  puVar4 = local_3c;
  pfVar5 = pfVar3;
  FUN_00455410(local_2c,param_2 + 1,puVar4,pfVar3);
  uVar2 = FUN_00455380(puVar4,pfVar5);
  FUN_004554b0(local_5c,uVar2);
  pfVar5 = param_3 + 1;
  puVar4 = local_2c;
  FUN_00455410(local_3c,pfVar3,puVar4,pfVar5);
  uVar2 = FUN_00455380(puVar4,pfVar5);
  FUN_004554b0(local_4c,uVar2);
  local_14 = 1.0 / (*param_3 - *param_2);
  local_8 = 1.0 - param_1[5];
  local_c = 1.0 - param_1[6];
  local_18 = param_1[6] + 1.0;
  local_10 = 1.0 - param_1[7];
  local_1c = param_1[7] + 1.0;
  fVar1 = (*param_1 - *param_2) * local_14;
  uVar2 = FUN_00455d20(local_2c,local_8 * fVar1 * local_1c * local_18,local_5c);
  puVar4 = local_8c;
  FUN_00455d20(local_3c,fVar1 * local_10 * local_c * local_8,local_4c,puVar4,uVar2);
  FUN_004552f0(puVar4,uVar2);
  uVar2 = FUN_00455320(local_2c,local_4c);
  uVar2 = FUN_00455d20(local_3c,_DAT_00c468a4,uVar2);
  uVar2 = FUN_00455e00(local_7c,uVar2);
  pfVar3 = (float *)FUN_00455380(local_6c,uVar2);
  param_1[8] = *pfVar3;
  param_1[9] = pfVar3[1];
  param_1[10] = pfVar3[2];
  param_1[0xb] = pfVar3[3];
  fVar1 = (*param_3 - *param_1) * local_14;
  uVar2 = FUN_00455d20(local_6c,fVar1 * local_1c * local_c * local_8,local_5c);
  puVar4 = local_9c;
  FUN_00455d20(local_7c,fVar1 * local_10 * local_18 * local_8,local_4c,puVar4,uVar2);
  FUN_004552f0(puVar4,uVar2);
  uVar2 = FUN_00455320(local_6c,local_9c);
  uVar2 = FUN_00455d20(local_7c,_DAT_00c468a4,uVar2);
  uVar2 = FUN_00455e00(local_2c,uVar2);
  pfVar3 = (float *)FUN_00455380(local_3c,uVar2);
  param_1[0xc] = *pfVar3;
  param_1[0xd] = pfVar3[1];
  param_1[0xe] = pfVar3[2];
  param_1[0xf] = pfVar3[3];
  return;
}



// --- FUN_0040fc20 @ 0040fc20 (121 bytes) ---

void FUN_0040fc20(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8;
  
  if (1 < param_2) {
    FUN_0040ca60(param_1,param_2,param_3);
    FUN_0040fa10(param_1,param_1 + 0x40);
    if (1 < param_2 - 1) {
      local_8 = param_2 - 2;
      iVar1 = param_1;
      do {
        FUN_0040fa10(iVar1,iVar1 + 0x80);
        local_8 = local_8 + -1;
        iVar1 = iVar1 + 0x40;
      } while (local_8 != 0);
    }
    FUN_0040fa10((param_2 - 2) * 0x40 + param_1,(param_2 - 1) * 0x40 + param_1);
  }
  return;
}



// --- FUN_0040fca0 @ 0040fca0 (115 bytes) ---

undefined4 FUN_0040fca0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0040d910(param_1,param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if ((((NAN(*(float *)(param_2 + 0x14)) || NAN(*(float *)(param_1 + 0x14))) !=
        (*(float *)(param_2 + 0x14) == *(float *)(param_1 + 0x14))) &&
      ((NAN(*(float *)(param_2 + 0x18)) || NAN(*(float *)(param_1 + 0x18))) !=
       (*(float *)(param_2 + 0x18) == *(float *)(param_1 + 0x18)))) &&
     ((NAN(*(float *)(param_2 + 0x1c)) || NAN(*(float *)(param_1 + 0x1c))) !=
      (*(float *)(param_2 + 0x1c) == *(float *)(param_1 + 0x1c)))) {
    cVar1 = FUN_0044d980(param_2 + 0x20);
    if (cVar1 != '\0') {
      cVar1 = FUN_0044d980(param_2 + 0x30);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_0040fd20 @ 0040fd20 (114 bytes) ---

uint * FUN_0040fd20(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = -(uint)((int)((ulonglong)param_1 * 0x40 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0x40)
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



// --- FUN_0040fda0 @ 0040fda0 (26 bytes) ---

void FUN_0040fda0(int param_1)

{
  if (param_1 != 0) {
    FUN_004d96c0(param_1 + -4,0x40);
  }
  return;
}



// --- FUN_0040fdc0 @ 0040fdc0 (368 bytes) ---

undefined4 FUN_0040fdc0(uint param_1,undefined4 *param_2,uint *param_3)

{
  void *_Src;
  uint uVar1;
  longlong lVar2;
  char cVar3;
  uint *puVar4;
  rsize_t _DstSize;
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
  cVar3 = FUN_00411cd0(param_1,_Src,*param_3,&local_8,0x40);
  if (cVar3 != '\0') {
    uVar1 = *param_3;
    uVar7 = uVar1 + 1;
    lVar2 = (ulonglong)uVar7 * 0x40;
    uVar6 = -(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2;
    puVar4 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      *puVar4 = uVar7;
      puVar4 = puVar4 + 1;
      for (local_c = uVar1; local_10 = puVar4, -1 < (int)local_c; local_c = local_c - 1) {
        FUN_004552d0(0,0,0,0);
        puVar4 = local_10;
      }
    }
    _memcpy_s(puVar4,(*param_3 + 1) * 0x40,_Src,local_8 << 6);
    if (local_8 < *param_3) {
      _DstSize = (*param_3 - local_8) * 0x40;
      _memcpy_s(puVar4 + local_8 * 0x10 + 0x10,_DstSize,(void *)(local_8 * 0x40 + (int)_Src),
                _DstSize);
    }
    FUN_0040c990(&local_20,param_1,_Src,3,*param_3,0x40);
    puVar5 = puVar4 + local_8 * 0x10;
    *puVar5 = param_1;
    puVar5[1] = local_20;
    puVar5[2] = local_1c;
    puVar5[3] = local_18;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[4] = local_14;
    puVar5[7] = 0;
    *param_3 = *param_3 + 1;
    if (_Src != (void *)0x0) {
      FUN_004d96c0((int)_Src + -4,0x40);
    }
    *param_2 = puVar4;
    FUN_0040fc20(puVar4,*param_3,0x40);
    return 1;
  }
  return 0;
}



// --- FUN_0040ff40 @ 0040ff40 (129 bytes) ---

void __thiscall FUN_0040ff40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0040c710(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0040ffd0 @ 0040ffd0 (129 bytes) ---

void FUN_0040ffd0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0040c730(param_1,param_2);
  iVar1 = *(int *)(param_1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,iVar3 + 0x14,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(param_1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,iVar3 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(param_1 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,iVar3 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00410060 @ 00410060 (156 bytes) ---

uint * FUN_00410060(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)param_2;
  uVar2 = -(uint)((int)(ZEXT48(param_2) * 0x40 >> 0x20) != 0) | (uint)(ZEXT48(param_2) * 0x40);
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
      FUN_0040ff40(param_1);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return param_2;
}



// --- FUN_00410100 @ 00410100 (42 bytes) ---

void FUN_00410100(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    do {
      FUN_0040ffd0(param_1,param_2);
      param_2 = param_2 + 0x40;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// --- FUN_00410130 @ 00410130 (136 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00410130(void)

{
  if (DAT_00d6ef3e != '\0') {
    return 0;
  }
  _DAT_00d6f554 = 0;
  _DAT_00d6f434 = 0;
  _DAT_00d6f3a4 = 0;
  DAT_00d6ef3e = 1;
  _DAT_00d6f5e4 = FUN_00410060;
  _DAT_00d6f284 = FUN_00410100;
  _DAT_00d6f1f4 = FUN_0040f950;
  _DAT_00d6f164 = FUN_0040fd20;
  _DAT_00d6f0d4 = FUN_0040fda0;
  DAT_00d6ef5f = 0x40;
  _DAT_00d6f4c4 = FUN_0040f9c0;
  _DAT_00d6f314 = FUN_0040fca0;
  _DAT_00d6efb4 = FUN_0040fc20;
  _DAT_00d6f044 = FUN_0040fdc0;
  return 1;
}



