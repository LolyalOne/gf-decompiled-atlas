// === GrandFantasia.exe FULL DECOMPILE batch_0013.c (funcs 481..520 / 52225) ===

// --- FUN_004101c0 @ 004101c0 (109 bytes) ---

undefined4 FUN_004101c0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0040ad80(param_1,param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  if (((((NAN(*(float *)(param_2 + 8)) || NAN(*(float *)(param_1 + 8))) !=
         (*(float *)(param_2 + 8) == *(float *)(param_1 + 8))) &&
       ((NAN(*(float *)(param_2 + 0xc)) || NAN(*(float *)(param_1 + 0xc))) !=
        (*(float *)(param_2 + 0xc) == *(float *)(param_1 + 0xc)))) &&
      ((NAN(*(float *)(param_2 + 0x10)) || NAN(*(float *)(param_1 + 0x10))) !=
       (*(float *)(param_2 + 0x10) == *(float *)(param_1 + 0x10)))) &&
     (((NAN(*(float *)(param_2 + 0x14)) || NAN(*(float *)(param_1 + 0x14))) !=
       (*(float *)(param_2 + 0x14) == *(float *)(param_1 + 0x14)) &&
      ((NAN(*(float *)(param_2 + 0x18)) || NAN(*(float *)(param_1 + 0x18))) !=
       (*(float *)(param_2 + 0x18) == *(float *)(param_1 + 0x18)))))) {
    return 1;
  }
  return 0;
}



// --- FUN_00410230 @ 00410230 (51 bytes) ---

void FUN_00410230(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  return;
}



// --- FUN_00410270 @ 00410270 (63 bytes) ---

void FUN_00410270(undefined4 param_1,int param_2,int param_3,float *param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_004121a0(param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0x18)
                                ,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 0x14));
  *param_4 = (float)fVar1;
  return;
}



// --- FUN_004102b0 @ 004102b0 (63 bytes) ---

uint * FUN_004102b0(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = -(uint)((int)((ulonglong)param_1 * 0x1c >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0x1c)
  ;
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_1;
    return puVar1 + 1;
  }
  return (uint *)0x0;
}



// --- FUN_004102f0 @ 004102f0 (114 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004102f0(int param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  param_2 = *(float *)(param_1 + 4) - param_2;
  param_3 = param_3 - *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 0x10) + 1.0;
  fVar1 = 1.0 - *(float *)(param_1 + 0x10);
  fVar3 = (1.0 - *(float *)(param_1 + 8)) * _DAT_00c468a4;
  fVar4 = (*(float *)(param_1 + 0xc) + 1.0) * fVar3;
  fVar3 = (1.0 - *(float *)(param_1 + 0xc)) * fVar3;
  fVar5 = _DAT_00c46894 / (param_4 + param_5);
  *(float *)(param_1 + 0x14) = (fVar3 * fVar2 * param_2 + fVar4 * fVar1 * param_3) * fVar5 * param_4
  ;
  *(float *)(param_1 + 0x18) = (fVar3 * fVar1 * param_3 + fVar4 * fVar2 * param_2) * fVar5 * param_5
  ;
  return;
}



// --- FUN_00410370 @ 00410370 (250 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00410370(int param_1,uint param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *extraout_ECX;
  float *extraout_EDX;
  float *extraout_EDX_00;
  float *pfVar7;
  int iVar8;
  
  if (1 < param_2) {
    FUN_004102f0(param_1,(*(float *)(param_1 + 4) + *(float *)(param_1 + 4)) -
                         *(float *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x20),0x3f800000,
                 0x3f800000);
    uVar1 = param_2 - 1;
    pfVar7 = extraout_EDX;
    if (1 < uVar1) {
      iVar8 = param_2 - 2;
      pfVar6 = extraout_EDX;
      do {
        pfVar7 = pfVar6 + 7;
        FUN_004102f0(pfVar7,pfVar6[1],pfVar6[0xf],*pfVar7 - *pfVar6,pfVar6[0xe] - *pfVar7);
        iVar8 = iVar8 + -1;
        pfVar6 = extraout_ECX;
        pfVar7 = extraout_EDX_00;
      } while (iVar8 != 0);
    }
    fVar2 = pfVar7[(param_2 - 2) * 7 + 1];
    fVar3 = ((pfVar7[uVar1 * 7 + 1] + pfVar7[uVar1 * 7 + 1]) - pfVar7[(param_2 - 2) * 7 + 1]) -
            pfVar7[uVar1 * 7 + 1];
    fVar4 = (1.0 - pfVar7[uVar1 * 7 + 2]) * _DAT_00c468a4;
    fVar5 = (pfVar7[uVar1 * 7 + 3] + 1.0) * fVar4;
    fVar4 = (1.0 - pfVar7[uVar1 * 7 + 3]) * fVar4;
    pfVar7[uVar1 * 7 + 5] =
         fVar4 * (pfVar7[uVar1 * 7 + 4] + 1.0) * (pfVar7[uVar1 * 7 + 1] - fVar2) +
         fVar5 * (1.0 - pfVar7[uVar1 * 7 + 4]) * fVar3;
    pfVar7[uVar1 * 7 + 6] =
         fVar4 * (1.0 - pfVar7[uVar1 * 7 + 4]) * fVar3 +
         fVar5 * (pfVar7[uVar1 * 7 + 4] + 1.0) * (pfVar7[uVar1 * 7 + 1] - fVar2);
  }
  return;
}



// --- FUN_00410470 @ 00410470 (26 bytes) ---

void FUN_00410470(int param_1)

{
  if (param_1 != 0) {
    FUN_004d96c0(param_1 + -4,0x1c);
  }
  return;
}



// --- FUN_00410490 @ 00410490 (323 bytes) ---

undefined4 FUN_00410490(uint param_1,undefined4 *param_2,uint *param_3)

{
  uint *puVar1;
  void *_Src;
  uint uVar2;
  longlong lVar3;
  rsize_t _DstSize;
  char cVar4;
  uint *puVar5;
  uint uVar6;
  float10 fVar7;
  uint local_8;
  
  _Src = (void *)*param_2;
  cVar4 = FUN_00411cd0(param_1,_Src,*param_3,&local_8,0x1c);
  if (cVar4 != '\0') {
    uVar2 = *param_3;
    lVar3 = (ulonglong)(uVar2 + 1) * 0x1c;
    uVar6 = -(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3;
    puVar5 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      *puVar5 = uVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    _memcpy_s(puVar5,(*param_3 + 1) * 0x1c,_Src,local_8 * 0x1c);
    if (local_8 < *param_3) {
      _DstSize = (*param_3 - local_8) * 0x1c;
      _memcpy_s(puVar5 + local_8 * 7 + 7,_DstSize,(void *)(local_8 * 0x1c + (int)_Src),_DstSize);
    }
    fVar7 = (float10)FUN_0040af90(param_1,_Src,3,*param_3,0x1c);
    puVar1 = puVar5 + local_8 * 7;
    *puVar1 = param_1;
    puVar1[1] = (uint)(float)fVar7;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *param_3 = *param_3 + 1;
    if (_Src != (void *)0x0) {
      FUN_004d96c0((int)_Src + -4,0x1c);
    }
    *param_2 = puVar5;
    FUN_00410370(puVar5,*param_3,0x1c);
    return 1;
  }
  return 0;
}



// --- FUN_004105e0 @ 004105e0 (129 bytes) ---

void __thiscall FUN_004105e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0040b0a0(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00410670 @ 00410670 (129 bytes) ---

void FUN_00410670(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0040b0e0(param_1,param_2);
  iVar1 = *(int *)(param_1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,iVar3 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(param_1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,iVar3 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(param_1 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,iVar3 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00410700 @ 00410700 (105 bytes) ---

uint * FUN_00410700(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_2;
  uVar2 = -(uint)((int)(ZEXT48(param_2) * 0x1c >> 0x20) != 0) | (uint)(ZEXT48(param_2) * 0x1c);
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
      FUN_004105e0(param_1);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return param_2;
}



// --- FUN_00410770 @ 00410770 (42 bytes) ---

void FUN_00410770(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    do {
      FUN_00410670(param_1,param_2);
      param_2 = param_2 + 0x1c;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// --- FUN_004107a0 @ 004107a0 (136 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004107a0(void)

{
  if (DAT_00d6ef3f != '\0') {
    return 0;
  }
  _DAT_00d6f524 = 0;
  _DAT_00d6f404 = 0;
  _DAT_00d6f374 = 0;
  DAT_00d6ef3f = 1;
  _DAT_00d6f5b4 = FUN_00410700;
  _DAT_00d6f254 = FUN_00410770;
  _DAT_00d6f1c4 = FUN_00410230;
  _DAT_00d6f134 = FUN_004102b0;
  _DAT_00d6f0a4 = FUN_00410470;
  DAT_00d6ef53 = 0x1c;
  _DAT_00d6f494 = FUN_00410270;
  _DAT_00d6f2e4 = FUN_004101c0;
  _DAT_00d6ef84 = FUN_00410370;
  _DAT_00d6f014 = FUN_00410490;
  return 1;
}



// --- FUN_00410830 @ 00410830 (21 bytes) ---

void FUN_00410830(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  return;
}



// --- FUN_00410850 @ 00410850 (9 bytes) ---

void FUN_00410850(void)

{
  FUN_0040d1e0();
  return;
}



// --- FUN_00410860 @ 00410860 (31 bytes) ---

void FUN_00410860(float param_1,int param_2,int param_3,undefined1 *param_4)

{
  if (1.0 <= param_1) {
    param_2 = param_3;
  }
  *param_4 = *(undefined1 *)(param_2 + 4);
  return;
}



// --- FUN_00410880 @ 00410880 (42 bytes) ---

void FUN_00410880(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    do {
      FUN_0040d590(param_1,param_2);
      param_2 = param_2 + 8;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// --- FUN_004108b0 @ 004108b0 (26 bytes) ---

void FUN_004108b0(int param_1)

{
  if (param_1 != 0) {
    FUN_004d96c0(param_1 + -4,8);
  }
  return;
}



// --- FUN_004108d0 @ 004108d0 (252 bytes) ---

undefined4 FUN_004108d0(uint param_1,undefined4 *param_2,uint *param_3)

{
  void *_Src;
  uint uVar1;
  longlong lVar2;
  rsize_t _DstSize;
  char cVar3;
  undefined1 uVar4;
  uint *puVar5;
  uint uVar6;
  uint local_8;
  
  _Src = (void *)*param_2;
  cVar3 = FUN_00411cd0(param_1,_Src,*param_3,&local_8,8);
  if (cVar3 != '\0') {
    uVar1 = *param_3;
    lVar2 = (ulonglong)(uVar1 + 1) * 8;
    uVar6 = -(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2;
    puVar5 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      *puVar5 = uVar1 + 1;
      puVar5 = puVar5 + 1;
    }
    _memcpy_s(puVar5,*param_3 * 8 + 8,_Src,local_8 * 8);
    if (local_8 < *param_3) {
      _DstSize = (*param_3 - local_8) * 8;
      _memcpy_s(puVar5 + local_8 * 2 + 2,_DstSize,(void *)((int)_Src + local_8 * 8),_DstSize);
    }
    uVar4 = FUN_0040d440(param_1,_Src,5,*param_3,8);
    puVar5[local_8 * 2] = param_1;
    *(undefined1 *)(puVar5 + local_8 * 2 + 1) = uVar4;
    *param_3 = *param_3 + 1;
    if (_Src != (void *)0x0) {
      FUN_004d96c0((int)_Src + -4,8);
    }
    *param_2 = puVar5;
    return 1;
  }
  return 0;
}



// --- FUN_004109d0 @ 004109d0 (105 bytes) ---

uint * FUN_004109d0(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_2;
  uVar2 = -(uint)((int)(ZEXT48(param_2) * 8 >> 0x20) != 0) | (uint)(ZEXT48(param_2) * 8);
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
      FUN_0040d520(param_1);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return param_2;
}



// --- FUN_00410a40 @ 00410a40 (136 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00410a40(void)

{
  if (DAT_00d6ef40 != '\0') {
    return 0;
  }
  _DAT_00d6f5a4 = 0;
  _DAT_00d6f484 = 0;
  _DAT_00d6f3f4 = 0;
  DAT_00d6ef40 = 1;
  _DAT_00d6f634 = FUN_004109d0;
  _DAT_00d6f2d4 = FUN_00410880;
  _DAT_00d6f244 = FUN_00410830;
  _DAT_00d6f1b4 = FUN_00410d30;
  _DAT_00d6f124 = FUN_004108b0;
  DAT_00d6ef73 = 8;
  _DAT_00d6f514 = FUN_00410860;
  _DAT_00d6f364 = FUN_00410850;
  _DAT_00d6f004 = FUN_006b45b0;
  _DAT_00d6f094 = FUN_004108d0;
  return 1;
}



// --- FUN_00410ad0 @ 00410ad0 (42 bytes) ---

void FUN_00410ad0(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    do {
      FUN_0040d5e0(param_1,param_2);
      param_2 = param_2 + 0x14;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// --- FUN_00410b00 @ 00410b00 (327 bytes) ---

undefined4 FUN_00410b00(uint param_1,undefined4 *param_2,uint *param_3)

{
  void *_Src;
  longlong lVar1;
  rsize_t _DstSize;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *_Dst;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  _Src = (void *)*param_2;
  cVar2 = FUN_00411cd0(param_1,_Src,*param_3,&local_8,0x14);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar5 = *param_3;
  lVar1 = (ulonglong)(uVar5 + 1) * 0x14;
  uVar4 = -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1;
  puVar3 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
  if (puVar3 == (uint *)0x0) {
    _Dst = (uint *)0x0;
  }
  else {
    *puVar3 = uVar5 + 1;
    _Dst = puVar3 + 1;
    if (-1 < (int)uVar5) {
      puVar3 = puVar3 + 4;
      do {
        puVar3[-2] = 0;
        uVar5 = uVar5 - 1;
        puVar3[-1] = 0;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3 = puVar3 + 5;
      } while (-1 < (int)uVar5);
    }
  }
  _memcpy_s(_Dst,(*param_3 + 1) * 0x14,_Src,local_8 * 0x14);
  if (local_8 < *param_3) {
    _DstSize = (*param_3 - local_8) * 0x14;
    _memcpy_s(_Dst + local_8 * 5 + 5,_DstSize,(void *)(local_8 * 0x14 + (int)_Src),_DstSize);
  }
  FUN_0040d840(&local_18,param_1,_Src,5,*param_3,0x14);
  puVar3 = _Dst + local_8 * 5;
  *puVar3 = param_1;
  puVar3[1] = local_18;
  puVar3[2] = local_14;
  puVar3[3] = local_10;
  puVar3[4] = local_c;
  *param_3 = *param_3 + 1;
  if (_Src != (void *)0x0) {
    FUN_004d96c0((int)_Src + -4,0x14);
  }
  *param_2 = _Dst;
  return 1;
}



// --- FUN_00410c50 @ 00410c50 (131 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00410c50(void)

{
  if (DAT_00d6ef41 != '\0') {
    return 0;
  }
  _DAT_00d6f574 = 0;
  _DAT_00d6f454 = 0;
  _DAT_00d6f3c4 = 0;
  _DAT_00d6efd4 = 0;
  DAT_00d6ef41 = 1;
  _DAT_00d6f604 = FUN_0040e360;
  _DAT_00d6f2a4 = FUN_00410ad0;
  _DAT_00d6f214 = FUN_0040e1e0;
  _DAT_00d6f184 = FUN_0040e220;
  _DAT_00d6f0f4 = FUN_0040ebf0;
  DAT_00d6ef67 = 0x14;
  _DAT_00d6f4e4 = FUN_00411270;
  _DAT_00d6f334 = FUN_0040e210;
  _DAT_00d6f064 = FUN_00410b00;
  return 1;
}



// --- FUN_00410ce0 @ 00410ce0 (21 bytes) ---

void FUN_00410ce0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  return;
}



// --- FUN_00410d00 @ 00410d00 (41 bytes) ---

void FUN_00410d00(float param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (param_1 < 1.0) {
    *param_4 = *(undefined4 *)(param_2 + 4);
    return;
  }
  *param_4 = *(undefined4 *)(param_3 + 4);
  return;
}



// --- FUN_00410d30 @ 00410d30 (63 bytes) ---

uint * FUN_00410d30(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = -(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 8);
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_1;
    return puVar1 + 1;
  }
  return (uint *)0x0;
}



// --- FUN_00410d70 @ 00410d70 (252 bytes) ---

undefined4 FUN_00410d70(uint param_1,undefined4 *param_2,uint *param_3)

{
  void *_Src;
  uint uVar1;
  longlong lVar2;
  rsize_t _DstSize;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  float10 fVar6;
  uint local_8;
  
  _Src = (void *)*param_2;
  cVar3 = FUN_00411cd0(param_1,_Src,*param_3,&local_8,8);
  if (cVar3 != '\0') {
    uVar1 = *param_3;
    lVar2 = (ulonglong)(uVar1 + 1) * 8;
    uVar5 = -(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2;
    puVar4 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      *puVar4 = uVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    _memcpy_s(puVar4,*param_3 * 8 + 8,_Src,local_8 * 8);
    if (local_8 < *param_3) {
      _DstSize = (*param_3 - local_8) * 8;
      _memcpy_s(puVar4 + local_8 * 2 + 2,_DstSize,(void *)((int)_Src + local_8 * 8),_DstSize);
    }
    fVar6 = (float10)FUN_0040af90(param_1,_Src,5,*param_3,8);
    puVar4[local_8 * 2] = param_1;
    (puVar4 + local_8 * 2)[1] = (uint)(float)fVar6;
    *param_3 = *param_3 + 1;
    if (_Src != (void *)0x0) {
      FUN_004d96c0((int)_Src + -4,8);
    }
    *param_2 = puVar4;
    return 1;
  }
  return 0;
}



// --- FUN_00410e70 @ 00410e70 (136 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00410e70(void)

{
  if (DAT_00d6ef42 != '\0') {
    return 0;
  }
  _DAT_00d6f52c = 0;
  _DAT_00d6f40c = 0;
  _DAT_00d6f37c = 0;
  DAT_00d6ef42 = 1;
  _DAT_00d6f5bc = FUN_0040e620;
  _DAT_00d6f25c = FUN_0040e690;
  _DAT_00d6f1cc = FUN_00410ce0;
  _DAT_00d6f13c = FUN_00410d30;
  _DAT_00d6f0ac = FUN_004108b0;
  DAT_00d6ef55 = 8;
  _DAT_00d6f49c = FUN_00410d00;
  _DAT_00d6f2ec = FUN_0040e5d0;
  _DAT_00d6ef8c = FUN_006b45b0;
  _DAT_00d6f01c = FUN_00410d70;
  return 1;
}



// --- FUN_00410f10 @ 00410f10 (37 bytes) ---

void FUN_00410f10(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return;
}



// --- FUN_00410f40 @ 00410f40 (9 bytes) ---

void FUN_00410f40(void)

{
  FUN_0040b9d0();
  return;
}



// --- FUN_00410f50 @ 00410f50 (63 bytes) ---

uint * FUN_00410f50(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = -(uint)((int)((ulonglong)param_1 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0x10)
  ;
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_1;
    return puVar1 + 1;
  }
  return (uint *)0x0;
}



// --- FUN_00410f90 @ 00410f90 (43 bytes) ---

void FUN_00410f90(float param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (1.0 <= param_1) {
    param_2 = param_3;
  }
  *param_4 = *(undefined4 *)(param_2 + 4);
  param_4[1] = *(undefined4 *)(param_2 + 8);
  param_4[2] = *(undefined4 *)(param_2 + 0xc);
  return;
}



// --- FUN_00410fc0 @ 00410fc0 (63 bytes) ---

void FUN_00410fc0(undefined4 param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_2 + 8);
  fVar2 = *(float *)(param_3 + 8);
  fVar3 = *(float *)(param_2 + 0xc);
  fVar4 = *(float *)(param_3 + 0xc);
  *param_4 = *(float *)(param_2 + 4) - *(float *)(param_3 + 4);
  param_4[1] = fVar1 - fVar2;
  param_4[2] = fVar3 - fVar4;
  return;
}



// --- FUN_00411000 @ 00411000 (105 bytes) ---

uint * FUN_00411000(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_2;
  uVar2 = -(uint)((int)(ZEXT48(param_2) * 0x10 >> 0x20) != 0) | (uint)(ZEXT48(param_2) * 0x10);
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
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return param_2;
}



// --- FUN_00411070 @ 00411070 (42 bytes) ---

void FUN_00411070(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    do {
      FUN_0040b5a0(param_1,param_2);
      param_2 = param_2 + 0x10;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// --- FUN_004110a0 @ 004110a0 (270 bytes) ---

undefined4 FUN_004110a0(uint param_1,undefined4 *param_2,uint *param_3)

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
    FUN_0040b910(&local_14,param_1,_Src,5,*param_3,0x10);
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



// --- FUN_004111b0 @ 004111b0 (91 bytes) ---

void FUN_004111b0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 + param_1 * 6) * 4;
  *(undefined1 **)(&DAT_00d6f518 + iVar1) = &LAB_00410f00;
  *(code **)(&DAT_00d6f488 + iVar1) = FUN_00410f90;
  *(code **)(&DAT_00d6f3f8 + iVar1) = FUN_00410fc0;
  *(code **)(&DAT_00d6f368 + iVar1) = FUN_0040b700;
  *(code **)(&DAT_00d6f2d8 + iVar1) = FUN_00410f40;
  *(code **)(&DAT_00d6ef78 + iVar1) = FUN_006b45b0;
  *(code **)(&DAT_00d6f008 + iVar1) = FUN_004110a0;
  return;
}



// --- FUN_00411210 @ 00411210 (94 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00411210(void)

{
  if (DAT_00d6ef43 != '\0') {
    return 0;
  }
  DAT_00d6ef43 = 1;
  _DAT_00d6f5d4 = FUN_00411000;
  _DAT_00d6f274 = FUN_00411070;
  _DAT_00d6f1e4 = FUN_00410f10;
  _DAT_00d6f154 = FUN_00410f50;
  _DAT_00d6f0c4 = FUN_0040e8f0;
  DAT_00d6ef5b = 0x10;
  FUN_004111b0(1,5);
  return 1;
}



// --- FUN_00411270 @ 00411270 (49 bytes) ---

void FUN_00411270(float param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (1.0 <= param_1) {
    param_2 = param_3;
  }
  *param_4 = *(undefined4 *)(param_2 + 4);
  param_4[1] = *(undefined4 *)(param_2 + 8);
  param_4[2] = *(undefined4 *)(param_2 + 0xc);
  param_4[3] = *(undefined4 *)(param_2 + 0x10);
  return;
}



