// === GrandFantasia.exe FULL DECOMPILE batch_0038.c (funcs 1481..1520 / 52225) ===

// --- FUN_00437a20 @ 00437a20 (53 bytes) ---

int __thiscall FUN_00437a20(int *param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = (**(code **)(*param_1 + 0xa8))(param_3);
  iVar2 = (**(code **)(*param_1 + 0xa4))(param_3);
  return iVar2 + (uint)bVar1 * param_2;
}



// --- FUN_00437a60 @ 00437a60 (282 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00437a60(int *param_1,float *param_2,float *param_3)

{
  code *pcVar1;
  byte bVar2;
  short sVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  uint local_c;
  
  *param_2 = _DAT_00c49768;
  pcVar1 = *(code **)(*param_1 + 0x94);
  *param_3 = _DAT_00c470bc;
  local_c = 0;
  sVar3 = (*pcVar1)();
  if (sVar3 != 0) {
    do {
      uVar8 = local_c & 0xffff;
      (**(code **)(*param_1 + 0xa8))(uVar8);
      pfVar4 = (float *)(**(code **)(*param_1 + 0xa4))(uVar8);
      iVar5 = (**(code **)(*param_1 + 0x98))(uVar8);
      bVar2 = (**(code **)(*param_1 + 0xa8))(uVar8);
      iVar6 = (**(code **)(*param_1 + 0xa4))(uVar8);
      pfVar7 = (float *)(iVar6 + (uint)bVar2 * (iVar5 + -1));
      if ((pfVar4 != (float *)0x0) && (pfVar7 != (float *)0x0)) {
        if (*pfVar4 < *param_2) {
          *param_2 = *pfVar4;
        }
        if (*param_3 < *pfVar7 != (NAN(*param_3) || NAN(*pfVar7))) {
          *param_3 = *pfVar7;
        }
      }
      local_c = local_c + 1;
      uVar8 = (**(code **)(*param_1 + 0x94))();
    } while (local_c < (uVar8 & 0xffff));
  }
  if (((NAN(_DAT_00c49768) || NAN(*param_2)) != (_DAT_00c49768 == *param_2)) &&
     ((NAN(_DAT_00c470bc) || NAN(*param_3)) != (_DAT_00c470bc == *param_3))) {
    *param_2 = 0.0;
    *param_3 = 0.0;
  }
  return;
}



// --- FUN_00437b80 @ 00437b80 (79 bytes) ---

void FUN_00437b80(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00438340(param_1);
  param_1 = FUN_0045f240(DAT_00d6f85c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00437bd0 @ 00437bd0 (173 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00437bd0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined1 local_14 [16];
  
  fVar1 = _DAT_00c49838;
  if ((NAN(_DAT_00c49838) || NAN(param_1[7])) == (_DAT_00c49838 == param_1[7])) {
    param_2[7] = 1.0 / param_1[7];
  }
  else {
    param_2[7] = _DAT_00c49838;
  }
  if ((NAN(fVar1) || NAN(param_1[4])) == (fVar1 == param_1[4])) {
    pfVar3 = (float *)FUN_00455410(local_14,param_1 + 3);
    fVar1 = _DAT_00c49838;
    param_2[3] = *pfVar3;
    param_2[4] = pfVar3[1];
    param_2[5] = pfVar3[2];
    param_2[6] = pfVar3[3];
  }
  else {
    param_2[4] = fVar1;
  }
  if ((NAN(fVar1) || NAN(*param_1)) != (fVar1 == *param_1)) {
    *param_2 = fVar1;
    return;
  }
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *param_2 = -*param_1;
  param_2[1] = -fVar1;
  param_2[2] = -fVar2;
  return;
}



// --- FUN_00437c80 @ 00437c80 (268 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00437c80(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_54 [9];
  undefined1 local_30 [4];
  undefined1 local_2c [12];
  float local_20;
  float local_1c;
  float local_18;
  float local_8;
  
  fVar2 = _DAT_00c49838;
  local_8 = 1.0;
  if ((NAN(_DAT_00c49838) || NAN(param_1[7])) == (_DAT_00c49838 == param_1[7])) {
    local_8 = 1.0 / param_1[7];
    param_2[7] = local_8;
  }
  else {
    param_2[7] = _DAT_00c49838;
  }
  fVar1 = param_1[4];
  puVar5 = &DAT_00d38458;
  puVar6 = local_54;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  if ((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) {
    pfVar3 = (float *)FUN_00455410(local_30,param_1 + 3);
    param_2[3] = *pfVar3;
    param_2[4] = pfVar3[1];
    param_2[5] = pfVar3[2];
    param_2[6] = pfVar3[3];
    FUN_0041efb0(local_54);
    fVar2 = _DAT_00c49838;
  }
  else {
    param_2[4] = fVar2;
  }
  if ((NAN(fVar2) || NAN(*param_1)) != (fVar2 == *param_1)) {
    *param_2 = fVar2;
    return;
  }
  local_20 = -*param_1;
  local_1c = -param_1[1];
  local_18 = -param_1[2];
  pfVar3 = (float *)FUN_00462940(local_2c,&local_20);
  fVar2 = pfVar3[1];
  fVar1 = pfVar3[2];
  *param_2 = *pfVar3 * local_8;
  param_2[1] = fVar2 * local_8;
  param_2[2] = local_8 * fVar1;
  return;
}



// --- FUN_00437d90 @ 00437d90 (362 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __thiscall FUN_00437d90(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_3c [9];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float *local_8;
  
  pfVar5 = param_2;
  fVar1 = DAT_00d382bc;
  fVar2 = _DAT_00c49838;
  *param_2 = DAT_00d382b8;
  param_2[7] = fVar2;
  fVar3 = DAT_00d382c0;
  param_2[1] = fVar1;
  fVar4 = DAT_00d6f864;
  param_2 = (float *)0x3f800000;
  pfVar5[2] = fVar3;
  fVar3 = DAT_00d6f868;
  fVar1 = param_1[7];
  pfVar5[3] = fVar4;
  fVar4 = DAT_00d6f86c;
  pfVar5[4] = fVar3;
  fVar3 = DAT_00d6f870;
  pfVar5[5] = fVar4;
  pfVar5[6] = fVar3;
  if (((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) &&
     ((NAN(fVar2) || NAN(param_3[7])) == (fVar2 == param_3[7]))) {
    param_2 = (float *)(param_3[7] * param_1[7]);
    pfVar5[7] = (float)param_2;
  }
  else {
    pfVar5[7] = fVar2;
  }
  puVar8 = &DAT_00d38458;
  puVar9 = local_3c;
  local_8 = param_1;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  if (((NAN(fVar2) || NAN(local_8[4])) == (fVar2 == local_8[4])) &&
     ((NAN(fVar2) || NAN(param_3[4])) == (fVar2 == param_3[4]))) {
    FUN_00455380(&local_18,param_3 + 3);
    FUN_00455870();
    pfVar5[3] = local_18;
    pfVar5[4] = local_14;
    pfVar5[5] = local_10;
    pfVar5[6] = local_c;
    FUN_0041efb0(local_3c);
    fVar2 = _DAT_00c49838;
  }
  else {
    pfVar5[4] = fVar2;
  }
  if (((NAN(fVar2) || NAN(*local_8)) == (fVar2 == *local_8)) &&
     ((NAN(fVar2) || NAN(*param_3)) == (fVar2 == *param_3))) {
    pfVar6 = (float *)FUN_00462940(&local_14,param_3);
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    *pfVar5 = *local_8 + (float)param_2 * *pfVar6;
    fVar3 = local_8[2];
    pfVar5[1] = fVar1 * (float)param_2 + local_8[1];
    pfVar5[2] = fVar2 * (float)param_2 + fVar3;
    return pfVar5;
  }
  *pfVar5 = fVar2;
  return pfVar5;
}



// --- FUN_00437f00 @ 00437f00 (286 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __thiscall FUN_00437f00(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar4 = DAT_00d382c0;
  fVar2 = _DAT_00c49838;
  *param_2 = DAT_00d382b8;
  param_2[7] = fVar2;
  fVar3 = DAT_00d382bc;
  fVar1 = param_1[7];
  param_2[3] = DAT_00d6f864;
  fVar5 = DAT_00d6f870;
  param_2[1] = fVar3;
  fVar3 = DAT_00d6f868;
  param_2[2] = fVar4;
  fVar4 = DAT_00d6f86c;
  param_2[4] = fVar3;
  param_2[5] = fVar4;
  param_2[6] = fVar5;
  if (((NAN(fVar2) || NAN(fVar1)) == (fVar2 == fVar1)) &&
     ((NAN(fVar2) || NAN(param_3[7])) == (fVar2 == param_3[7]))) {
    param_2[7] = param_3[7] * param_1[7];
  }
  else {
    param_2[7] = fVar2;
  }
  if (((NAN(fVar2) || NAN(param_1[4])) == (fVar2 == param_1[4])) &&
     ((NAN(fVar2) || NAN(param_3[4])) == (fVar2 == param_3[4]))) {
    FUN_00455380(&local_14,param_3 + 3);
    FUN_00455870();
    fVar2 = _DAT_00c49838;
    param_2[3] = local_14;
    param_2[4] = local_10;
    param_2[5] = local_c;
    param_2[6] = local_8;
  }
  else {
    param_2[4] = fVar2;
  }
  if (((NAN(fVar2) || NAN(*param_1)) == (fVar2 == *param_1)) &&
     ((NAN(fVar2) || NAN(*param_3)) == (fVar2 == *param_3))) {
    fVar1 = param_3[1];
    *param_2 = *param_3 + *param_1;
    fVar2 = param_3[2];
    param_2[1] = fVar1 + param_1[1];
    param_2[2] = fVar2 + param_1[2];
    return param_2;
  }
  *param_2 = fVar2;
  return param_2;
}



// --- FUN_00438020 @ 00438020 (248 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00438020(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  
  iVar3 = param_2;
  FUN_004559e0(param_2);
  FUN_00455ae0(iVar3);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 7,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (*(uint *)(iVar3 + 0x14) < 0xa01006e) {
    iVar1 = *(int *)(iVar3 + 0x188);
    local_8 = 1;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    if (param_2._3_1_ == '\0') {
      *param_1 = _DAT_00c49838;
    }
    iVar1 = *(int *)(iVar3 + 0x188);
    local_8 = 1;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    if (param_2._3_1_ == '\0') {
      param_1[4] = _DAT_00c49838;
    }
    iVar1 = *(int *)(iVar3 + 0x188);
    local_8 = 1;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    if (param_2._3_1_ == '\0') {
      param_1[7] = _DAT_00c49838;
    }
  }
  return;
}



// --- FUN_00438120 @ 00438120 (68 bytes) ---

void __thiscall FUN_00438120(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00455a60(param_2);
  FUN_004558d0(iVar1);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00438170 @ 00438170 (259 bytes) ---

void __thiscall FUN_00438170(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_1;
  local_8 = FUN_0045f240("NiQuatTransform");
  iVar2 = param_2;
  uVar1 = *(ushort *)(param_2 + 10);
  if (*(ushort *)(param_2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&local_8);
  param_2 = FUN_00455270("m_kTranslate");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455970("m_kRotate");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fScale",*(undefined4 *)(param_1 + 0x1c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00438280 @ 00438280 (27 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00438280(undefined4 *param_1)

{
  FUN_00459f40();
  param_1[2] = _DAT_00c470bc;
  *param_1 = &PTR_FUN_00c49888;
  return param_1;
}



// --- FUN_004382a0 @ 004382a0 (11 bytes) ---

void __fastcall FUN_004382a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c49888;
  FUN_00456260();
  return;
}



// --- FUN_004382b0 @ 004382b0 (19 bytes) ---

void FUN_004382b0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0;
  *param_2 = 0;
  return;
}



// --- FUN_004382d0 @ 004382d0 (26 bytes) ---

int * FUN_004382d0(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0045a220();
  (**(code **)(*piVar1 + 0x8c))();
  return piVar1;
}



// --- FUN_004382f0 @ 004382f0 (9 bytes) ---

void FUN_004382f0(void)

{
  FUN_0045a100();
  return;
}



// --- FUN_00438310 @ 00438310 (41 bytes) ---

undefined4 * __thiscall FUN_00438310(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c49888;
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_00438340 @ 00438340 (79 bytes) ---

void FUN_00438340(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045a280(param_1);
  param_1 = FUN_0045f240(DAT_00d6f874);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00438390 @ 00438390 (60 bytes) ---

undefined4 __fastcall FUN_00438390(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *local_8;
  
  local_8 = param_1;
  (**(code **)(*param_1 + 0xa4))(&local_8);
  iVar1 = FUN_004d95b0(0x18);
  if (iVar1 != 0) {
    uVar2 = FUN_00425050(local_8);
    return uVar2;
  }
  return 0;
}



// --- FUN_004383d0 @ 004383d0 (9 bytes) ---

void FUN_004383d0(void)

{
  FUN_00437710();
  return;
}



// --- FUN_004383e0 @ 004383e0 (9 bytes) ---

void FUN_004383e0(void)

{
  FUN_004377a0();
  return;
}



// --- FUN_004383f0 @ 004383f0 (9 bytes) ---

void FUN_004383f0(void)

{
  FUN_00437840();
  return;
}



// --- FUN_00438400 @ 00438400 (18 bytes) ---

undefined4 * __fastcall FUN_00438400(undefined4 *param_1)

{
  FUN_00437620();
  *param_1 = &PTR_FUN_00c49930;
  return param_1;
}



// --- FUN_00438430 @ 00438430 (93 bytes) ---

void __thiscall FUN_00438430(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
        (puVar1 != (undefined4 *)0x0 && (puVar1 != &DAT_00d6f74c)); puVar1 = (undefined4 *)puVar1[1]
        ) {
    }
  }
  (**(code **)(*param_1 + 0xa4))(&param_2);
  FUN_00425190(param_2);
  return;
}



// --- FUN_00438490 @ 00438490 (79 bytes) ---

void FUN_00438490(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00437900(param_1);
  param_1 = FUN_0045f240(DAT_00d6f88c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004384e0 @ 004384e0 (23 bytes) ---

void __thiscall FUN_004384e0(int param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x20))(param_1 + 4);
  return;
}



// --- FUN_00438500 @ 00438500 (63 bytes) ---

void __fastcall FUN_00438500(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00438540 @ 00438540 (12 bytes) ---

void FUN_00438540(void)

{
  FUN_00413100();
  return;
}



// --- FUN_00438550 @ 00438550 (84 bytes) ---

void __thiscall FUN_00438550(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  iVar1 = *(int *)(param_2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (*(uint *)(iVar2 + 0x14) < 0x14010001) {
    FUN_004579a0(param_1 + 4);
    return;
  }
  FUN_00457930(param_1 + 4);
  return;
}



// --- FUN_004385b0 @ 004385b0 (63 bytes) ---

void __thiscall FUN_004385b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  FUN_004569c0(param_1 + 4);
  return;
}



// --- FUN_004385f0 @ 004385f0 (25 bytes) ---

void FUN_004385f0(undefined4 param_1)

{
  FUN_0045ebb0(param_1);
  FUN_00457120();
  return;
}



// --- FUN_00438610 @ 00438610 (76 bytes) ---

void __fastcall FUN_00438610(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c47390;
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0xe] = 0;
  }
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_0045e850();
  return;
}



// --- FUN_00438660 @ 00438660 (71 bytes) ---

undefined4 __thiscall
FUN_00438660(int param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 != 0) {
    *param_2 = *(undefined4 *)(iVar1 + 8);
    *param_3 = *(undefined4 *)(iVar1 + 0x10);
    *param_4 = *(undefined1 *)(iVar1 + 0x14);
    return *(undefined4 *)(iVar1 + 0xc);
  }
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  return 0;
}



// --- FUN_004386b0 @ 004386b0 (37 bytes) ---

void __thiscall FUN_004386b0(int param_1,undefined4 param_2)

{
  FUN_0045e710(param_2);
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x2c))(param_2);
  }
  return;
}



// --- FUN_004386e0 @ 004386e0 (80 bytes) ---

int * __thiscall FUN_004386e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_0045e740(param_2);
  piVar3 = (int *)FUN_00456430();
  piVar2 = *(int **)(param_1 + 0x38);
  piVar4 = piVar3;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      piVar4 = piVar2 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x38) = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3 = piVar3 + 1;
      LOCK();
      piVar4 = (int *)*piVar3;
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
  }
  return piVar4;
}



// --- FUN_00438730 @ 00438730 (45 bytes) ---

undefined1 __thiscall FUN_00438730(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0045e7a0(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  (**(code **)(**(int **)(param_1 + 0x38) + 0x18))(param_2);
  return 1;
}



// --- FUN_00438760 @ 00438760 (35 bytes) ---

void __thiscall FUN_00438760(int param_1,int *param_2)

{
  FUN_0045ecb0(param_2);
  (**(code **)(*param_2 + 0x30))(*(undefined4 *)(param_1 + 0x38));
  return;
}



// --- FUN_00438790 @ 00438790 (51 bytes) ---

bool __thiscall FUN_00438790(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_0045e450(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x20))(*(undefined4 *)(param_2 + 0x38));
  return cVar1 != '\0';
}



// --- FUN_004387d0 @ 004387d0 (94 bytes) ---

int * __thiscall FUN_004387d0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_0045ead0(param_2,param_3);
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0xc))(param_3);
    piVar2 = *(int **)(param_2 + 0x38);
    piVar3 = piVar4;
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        piVar3 = piVar2 + 1;
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        UNLOCK();
        if (iVar1 + -1 == 0) {
          piVar3 = (int *)(**(code **)(*piVar2 + 4))();
        }
      }
      *(int **)(param_2 + 0x38) = piVar4;
      if (piVar4 != (int *)0x0) {
        piVar4 = piVar4 + 1;
        LOCK();
        piVar3 = (int *)*piVar4;
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
    }
  }
  return piVar3;
}



// --- FUN_00438830 @ 00438830 (79 bytes) ---

void FUN_00438830(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045ef10(param_1);
  param_1 = FUN_0045f240(DAT_00d6f894);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00438880 @ 00438880 (88 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00438880(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_00438280();
  param_1[7] = 0;
  param_1[8] = _DAT_00c49a08;
  *(undefined1 *)(param_1 + 3) = 0;
  uVar1 = _DAT_00c49a08;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[9] = uVar1;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  uVar1 = _DAT_00c49a08;
  param_1[5] = 0;
  param_1[10] = uVar1;
  param_1[6] = 0;
  uVar1 = _DAT_00c49a08;
  *param_1 = &PTR_FUN_00c49a10;
  param_1[0xb] = uVar1;
  *(undefined1 *)((int)param_1 + 0xf) = 0xff;
  *(undefined1 *)(param_1 + 4) = 0x80;
  *(undefined1 *)((int)param_1 + 0x11) = 0x80;
  return param_1;
}



