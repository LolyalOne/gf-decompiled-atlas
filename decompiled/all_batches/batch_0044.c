// === GrandFantasia.exe FULL DECOMPILE batch_0044.c (funcs 1721..1760 / 52225) ===

// --- FUN_0044c1e0 @ 0044c1e0 (193 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0044c1e0(int param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  float local_40 [9];
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = *(int *)(param_1 + 0x38);
  local_1c = *(float *)(iVar3 + 0x20);
  local_18 = *(float *)(iVar3 + 0x24);
  local_14 = *(float *)(iVar3 + 0x28);
  local_10 = *(undefined4 *)(iVar3 + 0x2c);
  local_c = *(undefined4 *)(iVar3 + 0x30);
  local_8 = *(undefined4 *)(iVar3 + 0x34);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  pfVar4 = (float *)(param_1 + 0x3c);
  pfVar5 = local_40;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  local_1c = fVar1 * param_4 + local_1c;
  local_18 = fVar2 * param_4 + local_18;
  local_14 = local_14 + param_2[2] * param_4;
  local_40[0] = *param_3 * param_4 + local_40[0];
  local_40[1] = param_3[1] * param_4 + local_40[1];
  local_40[2] = param_3[2] * param_4 + local_40[2];
  fVar6 = (float10)FUN_0044ae30(&local_1c,local_40,&param_2,param_1 + 100,param_1 + 0x68);
  return fVar6 * (float10)*(float *)(param_1 + 0x60) - (float10)_DAT_00c4688c;
}



// --- FUN_0044c2b0 @ 0044c2b0 (204 bytes) ---

void __thiscall FUN_0044c2b0(int param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined1 local_1c [12];
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = *(float *)(param_1 + 0x68);
  fVar2 = *(float *)(param_1 + 100);
  local_10 = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x48) * fVar2 +
             *(float *)(param_1 + 0x54) * fVar1;
  *(float *)(param_1 + 0x20) = local_10;
  local_c = *(float *)(param_1 + 0x4c) * fVar2 + *(float *)(param_1 + 0x40) +
            *(float *)(param_1 + 0x58) * fVar1;
  *(float *)(param_1 + 0x24) = local_c;
  local_8 = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x50) * fVar2 +
            *(float *)(param_1 + 0x5c) * fVar1;
  *(float *)(param_1 + 0x28) = local_8;
  pfVar4 = (float *)FUN_0044c480(local_1c);
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  *(float *)(param_1 + 0x2c) = -*pfVar4;
  *(float *)(param_1 + 0x30) = -fVar1;
  *(float *)(param_1 + 0x34) = -fVar2;
  if (*(int *)(param_1 + 0x18) == 2) {
    fVar1 = *(float *)(param_1 + 0x1c);
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + *param_3 * fVar1;
    *(float *)(param_1 + 0x24) = fVar2 * fVar1 + *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x28) = fVar3 * fVar1 + *(float *)(param_1 + 0x28);
  }
  return;
}



// --- FUN_0044c380 @ 0044c380 (198 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_0044c380(undefined4 *param_1,int param_2,float *param_3,float *param_4,float *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  
  FUN_00448990(param_6,param_7,param_8,param_9);
  *param_1 = &PTR_FUN_00c4a170;
  param_1[0xe] = param_2;
  param_1[0xf] = *param_3;
  param_1[0x10] = param_3[1];
  param_1[0x11] = param_3[2];
  fVar1 = param_4[1];
  fVar2 = param_3[1];
  fVar3 = param_4[2];
  fVar4 = param_3[2];
  param_1[0x12] = *param_4 - *param_3;
  param_1[0x13] = fVar1 - fVar2;
  param_1[0x14] = fVar3 - fVar4;
  fVar1 = param_5[1];
  fVar2 = param_3[1];
  fVar3 = param_5[2];
  fVar4 = param_3[2];
  param_1[0x15] = *param_5 - *param_3;
  param_1[0x16] = fVar1 - fVar2;
  param_1[0x17] = fVar3 - fVar4;
  param_1[0x18] = 1.0 / (*(float *)(param_2 + 0x38) * *(float *)(param_2 + 0x38));
  uVar5 = _DAT_00c4a16c;
  param_1[0x19] = _DAT_00c4a16c;
  param_1[0x1a] = uVar5;
  return param_1;
}



// --- FUN_0044c450 @ 0044c450 (35 bytes) ---

undefined4 __thiscall FUN_0044c450(undefined4 param_1,byte param_2)

{
  FUN_00448970();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x6c);
  }
  return param_1;
}



// --- FUN_0044c480 @ 0044c480 (75 bytes) ---

float * __thiscall FUN_0044c480(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)(param_1 + 0x18);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar4 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x1c);
  fVar6 = *(float *)(param_1 + 0xc);
  fVar7 = *(float *)(param_1 + 0x10);
  fVar8 = *(float *)(param_1 + 0x18);
  *param_2 = *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x20) -
             *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x14);
  param_2[1] = fVar1 * fVar2 - fVar3 * fVar4;
  param_2[2] = fVar5 * fVar6 - fVar7 * fVar8;
  FUN_0040b670();
  return param_2;
}



// --- FUN_0044c4d0 @ 0044c4d0 (90 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_0044c4d0(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  FUN_00448990(param_4,param_5,param_6,param_7);
  param_1[0xf] = param_3;
  *param_1 = &PTR_FUN_00c4a188;
  param_1[0xe] = param_2;
  param_1[0x10] = 1.0 / (*(float *)(param_3 + 0x38) * *(float *)(param_3 + 0x38));
  uVar1 = _DAT_00c4a184;
  param_1[0x11] = _DAT_00c4a184;
  param_1[0x12] = uVar1;
  param_1[0x13] = uVar1;
  return param_1;
}



// --- FUN_0044c530 @ 0044c530 (199 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0044c530(int param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
  float local_58 [15];
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  pfVar6 = *(float **)(param_1 + 0x38);
  fVar3 = param_2[2];
  iVar4 = *(int *)(param_1 + 0x3c);
  pfVar7 = local_58;
  for (iVar5 = 0xf; pfVar6 = pfVar6 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar7 = *pfVar6;
    pfVar7 = pfVar7 + 1;
  }
  local_58[0] = fVar1 * param_4 + local_58[0];
  local_58[1] = fVar2 * param_4 + local_58[1];
  local_58[2] = local_58[2] + fVar3 * param_4;
  local_10 = *(undefined4 *)(iVar4 + 0x2c);
  local_c = *(undefined4 *)(iVar4 + 0x30);
  local_8 = *(undefined4 *)(iVar4 + 0x34);
  local_1c = *param_3 * param_4 + *(float *)(iVar4 + 0x20);
  local_18 = param_3[1] * param_4 + *(float *)(iVar4 + 0x24);
  local_14 = param_3[2] * param_4 + *(float *)(iVar4 + 0x28);
  fVar8 = (float10)FUN_0044d6a0(&local_1c,local_58,&param_2,param_1 + 0x44,param_1 + 0x48,
                                param_1 + 0x4c);
  return fVar8 * (float10)*(float *)(param_1 + 0x40) - (float10)_DAT_00c4688c;
}



// --- FUN_0044c600 @ 0044c600 (410 bytes) ---

void __thiscall FUN_0044c600(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 local_1c [12];
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = *(float *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 0x38);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(iVar6 + 8);
  fVar5 = *(float *)(iVar6 + 0xc);
  *(float *)(param_1 + 0x20) = *(float *)(iVar6 + 4) + *param_2 * fVar1;
  *(float *)(param_1 + 0x24) = fVar2 * fVar1 + fVar4;
  *(float *)(param_1 + 0x28) = fVar3 * fVar1 + fVar5;
  fVar1 = *(float *)(param_1 + 0x44);
  iVar6 = *(int *)(param_1 + 0x38);
  fVar2 = *(float *)(iVar6 + 0x14);
  fVar3 = *(float *)(iVar6 + 0x18);
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + *(float *)(iVar6 + 0x10) * fVar1;
  *(float *)(param_1 + 0x24) = fVar2 * fVar1 + *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x28) = fVar3 * fVar1 + *(float *)(param_1 + 0x28);
  iVar6 = *(int *)(param_1 + 0x38);
  if ((NAN(-*(float *)(iVar6 + 0x34)) || NAN(*(float *)(param_1 + 0x44))) ==
      (-*(float *)(iVar6 + 0x34) == *(float *)(param_1 + 0x44))) {
    if ((NAN(*(float *)(iVar6 + 0x34)) || NAN(*(float *)(param_1 + 0x44))) ==
        (*(float *)(iVar6 + 0x34) == *(float *)(param_1 + 0x44))) {
      uVar9 = 0;
    }
    else {
      uVar9 = 1;
    }
  }
  else {
    uVar9 = 0xffffffff;
  }
  fVar1 = *(float *)(param_1 + 0x48);
  fVar2 = *(float *)(iVar6 + 0x20);
  fVar3 = *(float *)(iVar6 + 0x24);
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + *(float *)(iVar6 + 0x1c) * fVar1;
  *(float *)(param_1 + 0x24) = fVar2 * fVar1 + *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x28) = fVar3 * fVar1 + *(float *)(param_1 + 0x28);
  iVar6 = *(int *)(param_1 + 0x38);
  if ((NAN(-*(float *)(iVar6 + 0x38)) || NAN(*(float *)(param_1 + 0x48))) ==
      (-*(float *)(iVar6 + 0x38) == *(float *)(param_1 + 0x48))) {
    if ((NAN(*(float *)(iVar6 + 0x38)) || NAN(*(float *)(param_1 + 0x48))) ==
        (*(float *)(iVar6 + 0x38) == *(float *)(param_1 + 0x48))) {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
    }
  }
  else {
    uVar10 = 0xffffffff;
  }
  fVar1 = *(float *)(param_1 + 0x4c);
  fVar2 = *(float *)(iVar6 + 0x2c);
  fVar3 = *(float *)(iVar6 + 0x30);
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + *(float *)(iVar6 + 0x28) * fVar1;
  *(float *)(param_1 + 0x24) = fVar2 * fVar1 + *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x28) = fVar3 * fVar1 + *(float *)(param_1 + 0x28);
  fVar1 = -*(float *)(*(int *)(param_1 + 0x38) + 0x3c);
  if ((NAN(fVar1) || NAN(*(float *)(param_1 + 0x4c))) == (fVar1 == *(float *)(param_1 + 0x4c))) {
    fVar1 = *(float *)(*(int *)(param_1 + 0x38) + 0x3c);
    if ((NAN(fVar1) || NAN(*(float *)(param_1 + 0x4c))) == (fVar1 == *(float *)(param_1 + 0x4c))) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
  }
  else {
    uVar8 = 0xffffffff;
  }
  local_10 = *param_3 - *param_2;
  local_c = param_3[1] - param_2[1];
  local_8 = param_3[2] - param_2[2];
  puVar7 = (undefined4 *)FUN_00440890(local_1c,uVar9,uVar10,uVar8,&local_10);
  *(undefined4 *)(param_1 + 0x2c) = *puVar7;
  *(undefined4 *)(param_1 + 0x30) = puVar7[1];
  *(undefined4 *)(param_1 + 0x34) = puVar7[2];
  return;
}



// --- FUN_0044c7a0 @ 0044c7a0 (90 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_0044c7a0(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  FUN_00448990(param_4,param_5,param_6,param_7);
  param_1[0xf] = param_3;
  *param_1 = &PTR_FUN_00c4a1a0;
  param_1[0xe] = param_2;
  param_1[0x10] = 1.0 / (*(float *)(param_3 + 0x10) * *(float *)(param_3 + 0x10));
  uVar1 = _DAT_00c4a19c;
  param_1[0x11] = _DAT_00c4a19c;
  param_1[0x12] = uVar1;
  param_1[0x13] = uVar1;
  return param_1;
}



// --- FUN_0044c800 @ 0044c800 (35 bytes) ---

undefined4 __thiscall FUN_0044c800(undefined4 param_1,byte param_2)

{
  FUN_00448970();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x50);
  }
  return param_1;
}



// --- FUN_0044c830 @ 0044c830 (163 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0044c830(int param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float local_4c [15];
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  pfVar5 = *(float **)(param_1 + 0x38);
  fVar3 = param_2[2];
  pfVar6 = local_4c;
  for (iVar4 = 0xf; pfVar5 = pfVar5 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar6 = pfVar6 + 1;
  }
  local_4c[0] = fVar1 * param_4 + local_4c[0];
  local_4c[1] = fVar2 * param_4 + local_4c[1];
  local_4c[2] = local_4c[2] + fVar3 * param_4;
  iVar4 = *(int *)(param_1 + 0x3c);
  local_c = param_3[1] * param_4 + *(float *)(iVar4 + 8);
  local_8 = *(float *)(iVar4 + 0xc) + param_3[2] * param_4;
  local_10 = *(float *)(iVar4 + 4) + *param_3 * param_4;
  fVar7 = (float10)FUN_0044ccd0(&local_10,local_4c,param_1 + 0x44,param_1 + 0x48,param_1 + 0x4c);
  return fVar7 * (float10)*(float *)(param_1 + 0x40) - (float10)_DAT_00c4688c;
}



// --- FUN_0044c8e0 @ 0044c8e0 (997 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0044c8e0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  
  fVar1 = _DAT_00c468a4;
  if (*(int *)(param_1 + 0x18) != 2) {
    fVar2 = (param_3[1] * param_3[1] + param_3[2] * param_3[2] + *param_3 * *param_3) -
            (param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2);
    if (fVar2 < _DAT_00c4a1b4) {
      fVar1 = *param_2;
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      FUN_0040b670();
      iVar6 = *(int *)(param_1 + 0x3c);
      iVar7 = *(int *)(param_1 + 0x38);
      fVar4 = *(float *)(iVar6 + 0x10) + *(float *)(iVar6 + 0x10);
      fVar8 = (*(float *)(iVar7 + 4) - fVar1 * fVar4) - *(float *)(iVar6 + 4);
      fVar5 = (*(float *)(iVar7 + 8) - fVar2 * fVar4) - *(float *)(iVar6 + 8);
      fVar4 = (*(float *)(iVar7 + 0xc) - fVar3 * fVar4) - *(float *)(iVar6 + 0xc);
      FUN_0040b670();
      fVar1 = *(float *)(iVar6 + 0x10);
      fVar2 = *(float *)(iVar6 + 8);
      fVar3 = *(float *)(iVar6 + 0xc);
      *(float *)(param_1 + 0x20) = *(float *)(iVar6 + 4) + fVar8 * fVar1;
      *(float *)(param_1 + 0x24) = fVar5 * fVar1 + fVar2;
      *(float *)(param_1 + 0x28) = fVar3 + fVar4 * fVar1;
      *(float *)(param_1 + 0x2c) = -fVar8;
      *(float *)(param_1 + 0x30) = -fVar5;
      *(float *)(param_1 + 0x34) = -fVar4;
      return;
    }
    iVar6 = *(int *)(param_1 + 0x38);
    if (fVar2 <= _DAT_00c49edc) {
      iVar7 = *(int *)(param_1 + 0x3c);
      fVar2 = *(float *)(iVar7 + 8);
      fVar3 = *(float *)(iVar6 + 8);
      fVar4 = *(float *)(iVar7 + 0xc);
      fVar5 = *(float *)(iVar6 + 0xc);
      *(float *)(param_1 + 0x20) = (*(float *)(iVar6 + 4) + *(float *)(iVar7 + 4)) * _DAT_00c468a4;
      *(float *)(param_1 + 0x24) = (fVar2 + fVar3) * fVar1;
      *(float *)(param_1 + 0x28) = (fVar4 + fVar5) * fVar1;
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar6 + 8);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar6 + 0xc);
      fVar1 = *(float *)(param_1 + 0x44);
      iVar6 = *(int *)(param_1 + 0x38);
      fVar2 = *(float *)(iVar6 + 0x14);
      fVar3 = *(float *)(iVar6 + 0x18);
      *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + fVar1 * *(float *)(iVar6 + 0x10);
      *(float *)(param_1 + 0x24) = fVar2 * fVar1 + *(float *)(param_1 + 0x24);
      *(float *)(param_1 + 0x28) = fVar3 * fVar1 + *(float *)(param_1 + 0x28);
      iVar6 = *(int *)(param_1 + 0x38);
      fVar1 = *(float *)(param_1 + 0x48);
      fVar2 = *(float *)(iVar6 + 0x20);
      fVar3 = *(float *)(iVar6 + 0x24);
      *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + fVar1 * *(float *)(iVar6 + 0x1c);
      *(float *)(param_1 + 0x24) = fVar2 * fVar1 + *(float *)(param_1 + 0x24);
      *(float *)(param_1 + 0x28) = fVar3 * fVar1 + *(float *)(param_1 + 0x28);
      iVar6 = *(int *)(param_1 + 0x38);
      fVar1 = *(float *)(param_1 + 0x4c);
      fVar2 = *(float *)(iVar6 + 0x2c);
      fVar3 = *(float *)(iVar6 + 0x30);
      *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + fVar1 * *(float *)(iVar6 + 0x28);
      *(float *)(param_1 + 0x24) = fVar2 * fVar1 + *(float *)(param_1 + 0x24);
      *(float *)(param_1 + 0x28) = fVar3 * fVar1 + *(float *)(param_1 + 0x28);
    }
    iVar6 = *(int *)(param_1 + 0x3c);
    fVar1 = *(float *)(iVar6 + 8);
    fVar2 = *(float *)(iVar6 + 0xc);
    *(float *)(param_1 + 0x2c) = *(float *)(iVar6 + 4) - *(float *)(param_1 + 0x20);
    *(float *)(param_1 + 0x30) = fVar1 - *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x34) = fVar2 - *(float *)(param_1 + 0x28);
    FUN_0040b670();
    return;
  }
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  iVar6 = *(int *)(param_1 + 0x38);
  fVar4 = *(float *)(iVar6 + 8);
  fVar5 = *(float *)(iVar6 + 0xc);
  *(float *)(param_1 + 0x20) = *param_2 * fVar1 + *(float *)(iVar6 + 4);
  *(float *)(param_1 + 0x24) = fVar2 * fVar1 + fVar4;
  *(float *)(param_1 + 0x28) = fVar3 * fVar1 + fVar5;
  fVar1 = *(float *)(param_1 + 0x44);
  iVar6 = *(int *)(param_1 + 0x38);
  fVar2 = *(float *)(iVar6 + 0x14);
  fVar3 = *(float *)(iVar6 + 0x18);
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + *(float *)(iVar6 + 0x10) * fVar1;
  *(float *)(param_1 + 0x24) = fVar2 * fVar1 + *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x28) = fVar3 * fVar1 + *(float *)(param_1 + 0x28);
  iVar6 = *(int *)(param_1 + 0x38);
  fVar1 = *(float *)(param_1 + 0x48);
  fVar2 = *(float *)(iVar6 + 0x20);
  fVar3 = *(float *)(iVar6 + 0x24);
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + *(float *)(iVar6 + 0x1c) * fVar1;
  *(float *)(param_1 + 0x24) = fVar2 * fVar1 + *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x28) = fVar3 * fVar1 + *(float *)(param_1 + 0x28);
  iVar6 = *(int *)(param_1 + 0x38);
  fVar1 = *(float *)(param_1 + 0x4c);
  fVar2 = *(float *)(iVar6 + 0x2c);
  fVar3 = *(float *)(iVar6 + 0x30);
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + *(float *)(iVar6 + 0x28) * fVar1;
  *(float *)(param_1 + 0x24) = fVar2 * fVar1 + *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x28) = fVar3 * fVar1 + *(float *)(param_1 + 0x28);
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  iVar6 = *(int *)(param_1 + 0x3c);
  fVar4 = *(float *)(iVar6 + 8);
  fVar5 = *(float *)(iVar6 + 0xc);
  *(float *)(param_1 + 0x2c) =
       (*(float *)(iVar6 + 4) + *param_3 * fVar1) - *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x30) = (fVar2 * fVar1 + fVar4) - *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x34) = (fVar5 + fVar3 * fVar1) - *(float *)(param_1 + 0x28);
  fVar1 = SQRT(*(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c) +
               *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30) +
               *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34));
  if (_DAT_00c46890 < fVar1 != (NAN(_DAT_00c46890) || NAN(fVar1))) {
    fVar1 = 1.0 / fVar1;
    *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) * fVar1;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) * fVar1;
    *(float *)(param_1 + 0x34) = fVar1 * *(float *)(param_1 + 0x34);
    return;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}



// --- FUN_0044ccd0 @ 0044ccd0 (287 bytes) ---

void FUN_0044ccd0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = *param_1 - *param_2;
  fVar5 = param_1[1] - param_2[1];
  fVar4 = param_1[2] - param_2[2];
  fVar1 = param_2[3] * fVar3 + param_2[5] * fVar4 + param_2[4] * fVar5;
  if (-param_2[0xc] <= fVar1) {
    if (param_2[0xc] < fVar1) {
      fVar1 = param_2[0xc];
    }
  }
  else {
    fVar1 = -param_2[0xc];
  }
  fVar2 = param_2[6] * fVar3 + param_2[8] * fVar4 + param_2[7] * fVar5;
  if (-param_2[0xd] <= fVar2) {
    if (param_2[0xd] < fVar2) {
      fVar2 = param_2[0xd];
    }
  }
  else {
    fVar2 = -param_2[0xd];
  }
  fVar3 = param_2[10] * fVar5 + param_2[0xb] * fVar4 + param_2[9] * fVar3;
  if (fVar3 < -param_2[0xe]) {
    fVar3 = param_2[0xe];
    *param_3 = fVar1;
    *param_4 = fVar2;
    *param_5 = -fVar3;
    return;
  }
  if (param_2[0xe] < fVar3 != (NAN(param_2[0xe]) || NAN(fVar3))) {
    fVar3 = param_2[0xe];
  }
  *param_3 = fVar1;
  *param_4 = fVar2;
  *param_5 = fVar3;
  return;
}



// --- FUN_0044cdf0 @ 0044cdf0 (193 bytes) ---

void __fastcall FUN_0044cdf0(float *param_1,int param_2)

{
  float fVar1;
  float *unaff_ESI;
  
  if (-*(float *)(param_2 + 0x30) <= *param_1) {
    if (*(float *)(param_2 + 0x30) < *param_1 != (NAN(*(float *)(param_2 + 0x30)) || NAN(*param_1)))
    {
      fVar1 = *param_1 - *(float *)(param_2 + 0x30);
      *unaff_ESI = fVar1 * fVar1 + *unaff_ESI;
      fVar1 = *(float *)(param_2 + 0x30);
      goto LAB_0044ce2a;
    }
  }
  else {
    fVar1 = *param_1 + *(float *)(param_2 + 0x30);
    *unaff_ESI = fVar1 * fVar1 + *unaff_ESI;
    fVar1 = -*(float *)(param_2 + 0x30);
LAB_0044ce2a:
    *param_1 = fVar1;
  }
  if (-*(float *)(param_2 + 0x34) <= param_1[1]) {
    if (*(float *)(param_2 + 0x34) < param_1[1] ==
        (NAN(*(float *)(param_2 + 0x34)) || NAN(param_1[1]))) goto LAB_0044ce6d;
    fVar1 = param_1[1] - *(float *)(param_2 + 0x34);
    *unaff_ESI = fVar1 * fVar1 + *unaff_ESI;
    fVar1 = *(float *)(param_2 + 0x34);
  }
  else {
    fVar1 = param_1[1] + *(float *)(param_2 + 0x34);
    *unaff_ESI = fVar1 * fVar1 + *unaff_ESI;
    fVar1 = -*(float *)(param_2 + 0x34);
  }
  param_1[1] = fVar1;
LAB_0044ce6d:
  if (param_1[2] < -*(float *)(param_2 + 0x38)) {
    fVar1 = param_1[2] + *(float *)(param_2 + 0x38);
    *unaff_ESI = fVar1 * fVar1 + *unaff_ESI;
    param_1[2] = -*(float *)(param_2 + 0x38);
    return;
  }
  if (*(float *)(param_2 + 0x38) < param_1[2] !=
      (NAN(*(float *)(param_2 + 0x38)) || NAN(param_1[2]))) {
    fVar1 = param_1[2] - *(float *)(param_2 + 0x38);
    *unaff_ESI = fVar1 * fVar1 + *unaff_ESI;
    param_1[2] = *(float *)(param_2 + 0x38);
  }
  return;
}



// --- FUN_0044cec0 @ 0044cec0 (1228 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_0044cec0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,float *param_6,
            float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  float afStack_10 [3];
  
  afStack_10[param_2] =
       *(float *)(param_3 + 0x30 + param_2 * 4) + *(float *)(unaff_EBX + param_2 * 4);
  afStack_10[unaff_ESI] =
       *(float *)(param_3 + 0x30 + unaff_ESI * 4) + *(float *)(unaff_EBX + unaff_ESI * 4);
  fVar1 = afStack_10[param_2] * *(float *)(unaff_EDI + param_4 * 4);
  fVar2 = *(float *)(unaff_EDI + param_2 * 4) * *(float *)(param_5 + param_4 * 4);
  fVar3 = afStack_10[unaff_ESI] * *(float *)(unaff_EDI + param_4 * 4);
  fVar4 = *(float *)(param_5 + param_4 * 4) * *(float *)(unaff_EDI + unaff_ESI * 4);
  if (fVar2 < fVar1 != (fVar2 == fVar1)) {
    if (fVar4 < fVar3 != (fVar4 == fVar3)) {
      *(undefined4 *)(unaff_EBX + param_4 * 4) = *(undefined4 *)(param_3 + 0x30 + param_4 * 4);
      fVar1 = 1.0 / *(float *)(unaff_EDI + param_4 * 4);
      *(float *)(unaff_EBX + param_2 * 4) =
           *(float *)(unaff_EBX + param_2 * 4) -
           *(float *)(unaff_EDI + param_2 * 4) * *(float *)(param_5 + param_4 * 4) * fVar1;
      *(float *)(unaff_EBX + unaff_ESI * 4) =
           *(float *)(unaff_EBX + unaff_ESI * 4) -
           *(float *)(param_5 + param_4 * 4) * *(float *)(unaff_EDI + unaff_ESI * 4) * fVar1;
      *param_6 = -(fVar1 * *(float *)(param_5 + param_4 * 4));
      return;
    }
    fVar1 = *(float *)(unaff_EDI + param_4 * 4);
    fVar2 = *(float *)(unaff_EDI + unaff_ESI * 4);
    fVar1 = fVar2 * fVar2 + fVar1 * fVar1;
    fVar4 = *(float *)(param_5 + param_4 * 4) * *(float *)(unaff_EDI + param_4 * 4);
    fVar5 = *(float *)(unaff_EDI + unaff_ESI * 4) * afStack_10[unaff_ESI];
    fVar6 = fVar5 + fVar4;
    fVar3 = afStack_10[param_2] * fVar1 - *(float *)(unaff_EDI + param_2 * 4) * fVar6;
    fVar2 = *(float *)(param_3 + 0x30 + param_2 * 4) * fVar1;
    if (fVar2 + fVar2 < fVar3) {
      fVar4 = *(float *)(unaff_EDI + param_2 * 4) * *(float *)(param_5 + param_2 * 4) + fVar5 +
              fVar4;
      fVar2 = *(float *)(unaff_EDI + param_2 * 4);
      fVar3 = (_DAT_00c468a0 / (fVar2 * fVar2 + fVar1)) * fVar4;
      fVar1 = *(float *)(param_5 + param_4 * 4);
      fVar2 = *(float *)(param_5 + param_2 * 4);
      fVar1 = afStack_10[unaff_ESI] * afStack_10[unaff_ESI] + fVar2 * fVar2 + fVar1 * fVar1 +
              fVar3 * fVar4;
LAB_0044d048:
      *param_7 = fVar1 + *param_7;
      *param_6 = fVar3;
      *(undefined4 *)(unaff_EBX + param_4 * 4) = *(undefined4 *)(param_3 + 0x30 + param_4 * 4);
      *(undefined4 *)(unaff_EBX + param_2 * 4) = *(undefined4 *)(param_3 + 0x30 + param_2 * 4);
      *(float *)(unaff_EBX + unaff_ESI * 4) = -*(float *)(param_3 + 0x30 + unaff_ESI * 4);
      return;
    }
    fVar3 = fVar3 / fVar1;
    fVar4 = afStack_10[param_2] - fVar3;
    fVar6 = *(float *)(unaff_EDI + param_2 * 4) * fVar4 + fVar6;
    fVar2 = *(float *)(unaff_EDI + param_2 * 4);
    fVar5 = (_DAT_00c468a0 / (fVar2 * fVar2 + fVar1)) * fVar6;
    fVar1 = *(float *)(param_5 + param_4 * 4);
    *param_7 = afStack_10[unaff_ESI] * afStack_10[unaff_ESI] + fVar1 * fVar1 + fVar5 * fVar6 +
               fVar4 * fVar4 + *param_7;
LAB_0044cfe8:
    *param_6 = fVar5;
    *(undefined4 *)(unaff_EBX + param_4 * 4) = *(undefined4 *)(param_3 + 0x30 + param_4 * 4);
    *(float *)(unaff_EBX + param_2 * 4) = fVar3 - *(float *)(param_3 + 0x30 + param_2 * 4);
    *(float *)(unaff_EBX + unaff_ESI * 4) = -*(float *)(param_3 + 0x30 + unaff_ESI * 4);
    return;
  }
  fVar1 = *(float *)(unaff_EDI + param_4 * 4);
  if (fVar4 < fVar3 == (fVar4 == fVar3)) {
    fVar2 = *(float *)(unaff_EDI + unaff_ESI * 4);
    fVar2 = fVar2 * fVar2;
    fVar6 = fVar2 + fVar1 * fVar1;
    fVar4 = *(float *)(param_5 + param_4 * 4) * *(float *)(unaff_EDI + param_4 * 4);
    fVar5 = *(float *)(unaff_EDI + unaff_ESI * 4) * afStack_10[unaff_ESI];
    fVar3 = afStack_10[param_2] * fVar6 - *(float *)(unaff_EDI + param_2 * 4) * (fVar5 + fVar4);
    if (0.0 < fVar3 != (fVar3 == 0.0)) {
      fVar1 = *(float *)(param_3 + 0x30 + param_2 * 4) * fVar6;
      if (fVar1 + fVar1 < fVar3) {
        fVar4 = *(float *)(unaff_EDI + param_2 * 4) * *(float *)(param_5 + param_2 * 4) + fVar5 +
                fVar4;
        fVar1 = *(float *)(unaff_EDI + param_2 * 4);
        fVar3 = (_DAT_00c468a0 / (fVar1 * fVar1 + fVar6)) * fVar4;
        fVar1 = *(float *)(param_5 + param_4 * 4);
        fVar2 = *(float *)(param_5 + param_2 * 4);
        fVar1 = afStack_10[unaff_ESI] * afStack_10[unaff_ESI] + fVar2 * fVar2 + fVar1 * fVar1 +
                fVar3 * fVar4;
        goto LAB_0044d048;
      }
      fVar3 = fVar3 / fVar6;
      fVar2 = afStack_10[param_2] - fVar3;
      fVar4 = *(float *)(unaff_EDI + param_2 * 4) * fVar2 + fVar5 + fVar4;
      fVar1 = *(float *)(unaff_EDI + param_2 * 4);
      fVar5 = (_DAT_00c468a0 / (fVar1 * fVar1 + fVar6)) * fVar4;
      fVar1 = *(float *)(param_5 + param_4 * 4);
      *param_7 = afStack_10[unaff_ESI] * afStack_10[unaff_ESI] + fVar1 * fVar1 + fVar5 * fVar4 +
                 fVar2 * fVar2 + *param_7;
      goto LAB_0044cfe8;
    }
    fVar3 = *(float *)(unaff_EDI + param_2 * 4);
    fVar3 = fVar3 * fVar3 + fVar1 * fVar1;
    fVar7 = *(float *)(unaff_EDI + param_2 * 4) * afStack_10[param_2];
    fVar1 = fVar7 + fVar4;
    fVar6 = afStack_10[unaff_ESI] * fVar3 - fVar1 * *(float *)(unaff_EDI + unaff_ESI * 4);
    if (0.0 < fVar6 == (fVar6 == 0.0)) {
      fVar3 = (_DAT_00c468a0 / (fVar2 + fVar3)) * (fVar1 + fVar5);
      fVar2 = *(float *)(param_5 + param_4 * 4);
      *param_7 = afStack_10[param_2] * afStack_10[param_2] +
                 afStack_10[unaff_ESI] * afStack_10[unaff_ESI] + fVar2 * fVar2 +
                 fVar3 * (fVar1 + fVar5) + *param_7;
      *param_6 = fVar3;
      *(undefined4 *)(unaff_EBX + param_4 * 4) = *(undefined4 *)(param_3 + 0x30 + param_4 * 4);
      *(float *)(unaff_EBX + param_2 * 4) = -*(float *)(param_3 + 0x30 + param_2 * 4);
      *(float *)(unaff_EBX + unaff_ESI * 4) = -*(float *)(param_3 + 0x30 + unaff_ESI * 4);
      return;
    }
    fVar5 = *(float *)(param_3 + 0x30 + unaff_ESI * 4) * fVar3;
    if (fVar5 + fVar5 < fVar6) {
      fVar4 = fVar4 + *(float *)(unaff_EDI + unaff_ESI * 4) * *(float *)(param_5 + unaff_ESI * 4) +
                      fVar7;
      goto LAB_0044d145;
    }
    fVar6 = fVar6 / fVar3;
    fVar4 = afStack_10[unaff_ESI] - fVar6;
    fVar1 = *(float *)(unaff_EDI + unaff_ESI * 4) * fVar4 + fVar1;
    fVar3 = (_DAT_00c468a0 / (fVar2 + fVar3)) * fVar1;
    fVar2 = *(float *)(param_5 + param_4 * 4);
    fVar1 = afStack_10[param_2] * afStack_10[param_2] + fVar2 * fVar2 + fVar3 * fVar1 +
            fVar4 * fVar4;
  }
  else {
    fVar2 = *(float *)(unaff_EDI + param_2 * 4);
    fVar3 = fVar2 * fVar2 + fVar1 * fVar1;
    fVar4 = *(float *)(param_5 + param_4 * 4) * *(float *)(unaff_EDI + param_4 * 4);
    fVar5 = *(float *)(unaff_EDI + param_2 * 4) * afStack_10[param_2];
    fVar2 = fVar5 + fVar4;
    fVar6 = afStack_10[unaff_ESI] * fVar3 - fVar2 * *(float *)(unaff_EDI + unaff_ESI * 4);
    fVar1 = *(float *)(param_3 + 0x30 + unaff_ESI * 4) * fVar3;
    if (fVar1 + fVar1 < fVar6) {
      fVar4 = *(float *)(unaff_EDI + unaff_ESI * 4) * *(float *)(param_5 + unaff_ESI * 4) + fVar5 +
              fVar4;
      fVar2 = *(float *)(unaff_EDI + unaff_ESI * 4);
      fVar2 = fVar2 * fVar2;
LAB_0044d145:
      fVar3 = (_DAT_00c468a0 / (fVar2 + fVar3)) * fVar4;
      fVar1 = *(float *)(param_5 + param_4 * 4);
      fVar2 = *(float *)(param_5 + unaff_ESI * 4);
      *param_7 = afStack_10[param_2] * afStack_10[param_2] + fVar2 * fVar2 + fVar1 * fVar1 +
                 fVar3 * fVar4 + *param_7;
      *param_6 = fVar3;
      *(undefined4 *)(unaff_EBX + param_4 * 4) = *(undefined4 *)(param_3 + 0x30 + param_4 * 4);
      *(float *)(unaff_EBX + param_2 * 4) = -*(float *)(param_3 + 0x30 + param_2 * 4);
      *(undefined4 *)(unaff_EBX + unaff_ESI * 4) = *(undefined4 *)(param_3 + 0x30 + unaff_ESI * 4);
      return;
    }
    fVar6 = fVar6 / fVar3;
    fVar4 = afStack_10[unaff_ESI] - fVar6;
    fVar2 = *(float *)(unaff_EDI + unaff_ESI * 4) * fVar4 + fVar2;
    fVar1 = *(float *)(unaff_EDI + unaff_ESI * 4);
    fVar3 = (_DAT_00c468a0 / (fVar1 * fVar1 + fVar3)) * fVar2;
    fVar1 = *(float *)(param_5 + param_4 * 4);
    fVar1 = afStack_10[param_2] * afStack_10[param_2] + fVar1 * fVar1 + fVar3 * fVar2 +
            fVar4 * fVar4;
  }
  *param_7 = fVar1 + *param_7;
  *param_6 = fVar3;
  *(undefined4 *)(unaff_EBX + param_4 * 4) = *(undefined4 *)(param_3 + 0x30 + param_4 * 4);
  *(float *)(unaff_EBX + param_2 * 4) = -*(float *)(param_3 + 0x30 + param_2 * 4);
  *(float *)(unaff_EBX + unaff_ESI * 4) = fVar6 - *(float *)(param_3 + 0x30 + unaff_ESI * 4);
  return;
}



// --- FUN_0044d390 @ 0044d390 (184 bytes) ---

void __thiscall FUN_0044d390(int param_1,float *param_2,float *param_3)

{
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = *param_2 - *(float *)(param_1 + 0x30);
  local_c = param_2[1] - *(float *)(param_1 + 0x34);
  local_8 = param_2[2] - *(float *)(param_1 + 0x38);
  if (*param_3 * local_c < local_10 * param_3[1] == (*param_3 * local_c == local_10 * param_3[1])) {
    if (local_8 * param_3[1] < local_c * param_3[2] !=
        (local_8 * param_3[1] == local_c * param_3[2])) {
      FUN_0044cec0(param_1,1,&local_10);
      return;
    }
  }
  else if (local_8 * *param_3 < param_3[2] * local_10 !=
           (local_8 * *param_3 == param_3[2] * local_10)) {
    FUN_0044cec0(param_1,0,&local_10);
    return;
  }
  FUN_0044cec0(param_1,2,&local_10);
  return;
}



// --- FUN_0044d450 @ 0044d450 (392 bytes) ---

void __fastcall
FUN_0044d450(int param_1,int param_2,int param_3,int param_4,float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int unaff_ESI;
  int unaff_EDI;
  
  fVar5 = *(float *)(unaff_EDI + param_2 * 4) - *(float *)(param_3 + 0x30 + param_2 * 4);
  fVar1 = *(float *)(unaff_EDI + param_1 * 4) - *(float *)(param_3 + 0x30 + param_1 * 4);
  fVar2 = fVar5 * *(float *)(unaff_ESI + param_1 * 4);
  fVar3 = fVar1 * *(float *)(unaff_ESI + param_2 * 4);
  if ((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2)) {
    *(undefined4 *)(unaff_EDI + param_1 * 4) = *(undefined4 *)(param_3 + 0x30 + param_1 * 4);
    fVar2 = *(float *)(param_3 + 0x30 + param_2 * 4) + *(float *)(unaff_EDI + param_2 * 4);
    fVar5 = fVar3 - fVar2 * *(float *)(unaff_ESI + param_1 * 4);
    if (!NAN(fVar5) && 0.0 < fVar5 != (fVar5 == 0.0)) {
      fVar3 = *(float *)(unaff_ESI + param_2 * 4);
      fVar4 = *(float *)(unaff_ESI + param_1 * 4);
      fVar3 = 1.0 / (fVar4 * fVar4 + fVar3 * fVar3);
      *param_6 = fVar3 * fVar5 * fVar5 + *param_6;
      *(float *)(unaff_EDI + param_2 * 4) = -*(float *)(param_3 + 0x30 + param_2 * 4);
      *param_5 = -((fVar1 * *(float *)(unaff_ESI + param_1 * 4) +
                   fVar2 * *(float *)(unaff_ESI + param_2 * 4)) * fVar3);
      goto LAB_0044d585;
    }
    fVar5 = 1.0 / *(float *)(unaff_ESI + param_1 * 4);
    *(float *)(unaff_EDI + param_2 * 4) = *(float *)(unaff_EDI + param_2 * 4) - fVar5 * fVar3;
  }
  else {
    *(undefined4 *)(unaff_EDI + param_2 * 4) = *(undefined4 *)(param_3 + 0x30 + param_2 * 4);
    fVar4 = *(float *)(unaff_EDI + param_1 * 4) + *(float *)(param_3 + 0x30 + param_1 * 4);
    fVar3 = fVar2 - fVar4 * *(float *)(unaff_ESI + param_2 * 4);
    if (NAN(fVar3) || 0.0 < fVar3 == (fVar3 == 0.0)) {
      fVar1 = 1.0 / *(float *)(unaff_ESI + param_2 * 4);
      *(float *)(unaff_EDI + param_1 * 4) = *(float *)(unaff_EDI + param_1 * 4) - fVar1 * fVar2;
      *param_5 = -(fVar1 * fVar5);
      goto LAB_0044d585;
    }
    fVar1 = *(float *)(unaff_ESI + param_2 * 4);
    fVar2 = *(float *)(unaff_ESI + param_1 * 4);
    fVar1 = 1.0 / (fVar2 * fVar2 + fVar1 * fVar1);
    *param_6 = fVar1 * fVar3 * fVar3 + *param_6;
    *(float *)(unaff_EDI + param_1 * 4) = -*(float *)(param_3 + 0x30 + param_1 * 4);
    fVar5 = fVar5 * *(float *)(unaff_ESI + param_2 * 4) +
            fVar4 * *(float *)(unaff_ESI + param_1 * 4);
  }
  *param_5 = -(fVar1 * fVar5);
LAB_0044d585:
  fVar5 = *(float *)(param_3 + 0x30 + param_4 * 4);
  if (*(float *)(unaff_EDI + param_4 * 4) < -*(float *)(param_3 + 0x30 + param_4 * 4)) {
    fVar5 = fVar5 + *(float *)(unaff_EDI + param_4 * 4);
    *param_6 = fVar5 * fVar5 + *param_6;
    *(float *)(unaff_EDI + param_4 * 4) = -*(float *)(param_3 + 0x30 + param_4 * 4);
    return;
  }
  fVar1 = *(float *)(unaff_EDI + param_4 * 4);
  if (fVar5 < fVar1 != (NAN(fVar5) || NAN(fVar1))) {
    fVar5 = *(float *)(unaff_EDI + param_4 * 4) - *(float *)(param_3 + 0x30 + param_4 * 4);
    *param_6 = fVar5 * fVar5 + *param_6;
    *(undefined4 *)(unaff_EDI + param_4 * 4) = *(undefined4 *)(param_3 + 0x30 + param_4 * 4);
  }
  return;
}



// --- FUN_0044d5e0 @ 0044d5e0 (180 bytes) ---

void __thiscall FUN_0044d5e0(int param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  int unaff_ESI;
  int unaff_EDI;
  
  *param_4 = (*(float *)(param_2 + 0x30 + in_EAX * 4) - *(float *)(param_1 + in_EAX * 4)) /
             *(float *)(param_3 + in_EAX * 4);
  *(undefined4 *)(param_1 + in_EAX * 4) = *(undefined4 *)(param_2 + 0x30 + in_EAX * 4);
  if (-*(float *)(param_2 + 0x30 + unaff_ESI * 4) <= *(float *)(param_1 + unaff_ESI * 4)) {
    fVar1 = *(float *)(param_2 + 0x30 + unaff_ESI * 4);
    fVar2 = *(float *)(param_1 + unaff_ESI * 4);
    if (fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) goto LAB_0044d64a;
    fVar1 = *(float *)(param_1 + unaff_ESI * 4) - *(float *)(param_2 + 0x30 + unaff_ESI * 4);
    *param_5 = fVar1 * fVar1 + *param_5;
    fVar1 = *(float *)(param_2 + 0x30 + unaff_ESI * 4);
  }
  else {
    fVar1 = *(float *)(param_1 + unaff_ESI * 4) + *(float *)(param_2 + 0x30 + unaff_ESI * 4);
    *param_5 = fVar1 * fVar1 + *param_5;
    fVar1 = -*(float *)(param_2 + 0x30 + unaff_ESI * 4);
  }
  *(float *)(param_1 + unaff_ESI * 4) = fVar1;
LAB_0044d64a:
  fVar1 = *(float *)(param_2 + 0x30 + unaff_EDI * 4);
  if (*(float *)(param_1 + unaff_EDI * 4) < -*(float *)(param_2 + 0x30 + unaff_EDI * 4)) {
    fVar1 = fVar1 + *(float *)(param_1 + unaff_EDI * 4);
    *param_5 = fVar1 * fVar1 + *param_5;
    *(float *)(param_1 + unaff_EDI * 4) = -*(float *)(param_2 + 0x30 + unaff_EDI * 4);
    return;
  }
  fVar2 = *(float *)(param_1 + unaff_EDI * 4);
  if (fVar1 < fVar2 != (NAN(fVar1) || NAN(fVar2))) {
    fVar1 = *(float *)(param_1 + unaff_EDI * 4) - *(float *)(param_2 + 0x30 + unaff_EDI * 4);
    *param_5 = fVar1 * fVar1 + *param_5;
    *(undefined4 *)(param_1 + unaff_EDI * 4) = *(undefined4 *)(param_2 + 0x30 + unaff_EDI * 4);
  }
  return;
}



// --- FUN_0044d6a0 @ 0044d6a0 (727 bytes) ---

float10 FUN_0044d6a0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                    float *param_6)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float local_20 [6];
  float local_8;
  
  pfVar8 = param_3;
  pfVar6 = param_2;
  iVar7 = 0;
  fVar1 = *param_1 - *param_2;
  fVar4 = param_1[1] - param_2[1];
  fVar5 = param_1[2] - param_2[2];
  local_20[0] = param_2[3] * fVar1 + param_2[5] * fVar5 + param_2[4] * fVar4;
  local_20[1] = param_2[6] * fVar1 + param_2[8] * fVar5 + param_2[7] * fVar4;
  local_20[2] = fVar5 * param_2[0xb] + param_2[10] * fVar4 + param_2[9] * fVar1;
  local_20[3] = param_2[3] * param_1[3] + param_2[4] * param_1[4] + param_2[5] * param_1[5];
  local_20[4] = param_2[6] * param_1[3] + param_2[7] * param_1[4] + param_2[8] * param_1[5];
  local_20[5] = param_2[9] * param_1[3] + param_2[10] * param_1[4] + param_2[0xb] * param_1[5];
  do {
    if (0.0 <= local_20[iVar7 + 3]) {
      *(undefined1 *)((int)&param_2 + iVar7) = 0;
    }
    else {
      fVar1 = local_20[iVar7];
      *(undefined1 *)((int)&param_2 + iVar7) = 1;
      local_20[iVar7] = -fVar1;
      local_20[iVar7 + 3] = -local_20[iVar7 + 3];
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 3);
  local_8 = 0.0;
  *param_3 = 0.0;
  bVar2 = NAN(local_20[5]);
  bVar3 = 0.0 < local_20[5];
  if (0.0 < local_20[3] == NAN(local_20[3])) {
    if (0.0 < local_20[4] == NAN(local_20[4])) {
      if (bVar3 == bVar2) {
        FUN_0044cdf0();
        pfVar8 = param_3;
      }
      else {
        FUN_0044d5e0(pfVar6,local_20 + 3,param_3,local_20 + 6);
        pfVar8 = param_3;
      }
    }
    else if (bVar3 == bVar2) {
      FUN_0044d5e0(pfVar6,local_20 + 3,param_3,local_20 + 6);
      pfVar8 = param_3;
    }
    else {
      FUN_0044d450(pfVar6,0,param_3,local_20 + 6);
      pfVar8 = param_3;
    }
  }
  else if (0.0 < local_20[4] == NAN(local_20[4])) {
    if (bVar3 == bVar2) {
      FUN_0044d5e0(pfVar6,local_20 + 3,param_3,local_20 + 6);
      pfVar8 = param_3;
    }
    else {
      FUN_0044d450(pfVar6,1,param_3,local_20 + 6);
      pfVar8 = param_3;
    }
  }
  else if (bVar3 == bVar2) {
    FUN_0044d450(pfVar6,2,param_3,local_20 + 6);
    pfVar8 = param_3;
  }
  else {
    FUN_0044d390(local_20,local_20 + 3);
  }
  fVar1 = *pfVar8;
  if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
    if (1.0 < *pfVar8) {
      *pfVar8 = 1.0;
      local_20[0] = *param_1 + param_1[3];
      local_20[1] = param_1[4] + param_1[1];
      local_20[2] = param_1[5] + param_1[2];
      fVar9 = (float10)FUN_0044ccd0(local_20,pfVar6,param_4,param_5,param_6);
      return fVar9;
    }
    if ((char)param_2 != '\0') {
      local_20[0] = -local_20[0];
    }
    if (param_2._1_1_ != '\0') {
      local_20[1] = -local_20[1];
    }
    if (param_2._2_1_ != '\0') {
      local_20[2] = -local_20[2];
    }
    *param_4 = local_20[0];
    *param_5 = local_20[1];
    *param_6 = local_20[2];
    return (float10)local_8;
  }
  *pfVar8 = 0.0;
  fVar9 = (float10)FUN_0044ccd0(param_1,pfVar6,param_4,param_5,param_6);
  return fVar9;
}



// --- FUN_0044d980 @ 0044d980 (71 bytes) ---

undefined4 __thiscall FUN_0044d980(float *param_1,float *param_2)

{
  if (((((NAN(*param_2) || NAN(*param_1)) != (*param_2 == *param_1)) &&
       ((NAN(param_2[1]) || NAN(param_1[1])) != (param_2[1] == param_1[1]))) &&
      ((NAN(param_2[2]) || NAN(param_1[2])) != (param_2[2] == param_1[2]))) &&
     ((NAN(param_2[3]) || NAN(param_1[3])) != (param_2[3] == param_1[3]))) {
    return 1;
  }
  return 0;
}



// --- FUN_0044d9d0 @ 0044d9d0 (1044 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0044d9d0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  
  fVar3 = (float10)*param_2 - (float10)*param_1;
  fVar4 = (float10)param_2[1] - (float10)param_1[1];
  fVar5 = (float10)param_2[2] - (float10)param_1[2];
  fVar6 = (float10)param_2[3] * (float10)param_2[3] +
          (float10)param_2[4] * (float10)param_2[4] + (float10)param_2[5] * (float10)param_2[5];
  fVar7 = (float10)param_2[6] * (float10)param_2[3] +
          (float10)param_2[7] * (float10)param_2[4] + (float10)param_2[8] * (float10)param_2[5];
  fVar8 = (float10)param_2[6] * (float10)param_2[6] +
          (float10)param_2[7] * (float10)param_2[7] + (float10)param_2[8] * (float10)param_2[8];
  fVar9 = (float10)param_2[3] * fVar3 + (float10)param_2[4] * fVar4 + (float10)param_2[5] * fVar5;
  fVar11 = (float10)param_2[7] * fVar4 + (float10)param_2[8] * fVar5 + (float10)param_2[6] * fVar3;
  fVar10 = (float10)(float)fVar3 * (float10)(float)fVar3 +
           (float10)(float)fVar5 * (float10)(float)fVar5 + fVar4 * fVar4;
  fVar1 = (float)ABS(fVar8 * fVar6 - fVar7 * fVar7);
  *param_3 = (float)(fVar11 * fVar7 - fVar9 * fVar8);
  fVar5 = fVar9 * fVar7 - fVar11 * fVar6;
  fVar2 = (float)fVar5;
  *param_4 = (float)fVar5;
  fVar3 = (float10)fVar1;
  fVar4 = (float10)0;
  if (fVar5 + (float10)*param_3 < fVar3 == (fVar5 + (float10)*param_3 == fVar3)) {
    if (fVar4 <= (float10)*param_3) {
      if ((float10)fVar2 < fVar4) {
        fVar3 = fVar9 + fVar6;
        if (fVar11 + fVar7 < fVar3) {
          fVar3 = fVar3 - (float10)(float)(fVar11 + fVar7);
          fVar4 = (fVar6 - (fVar7 + fVar7)) + fVar8;
          if (fVar4 < fVar3 == (fVar4 == fVar3)) {
            *param_4 = (float)(fVar3 / fVar4);
            *param_3 = (float)((float10)1 - fVar3 / fVar4);
            return ABS((fVar6 + fVar9 + fVar9 + fVar10) - (float10)*param_4 * fVar3);
          }
          *param_4 = 1.0;
          *param_3 = 0.0;
          return ABS(fVar11 + fVar11 + fVar10 + fVar8);
        }
        fVar4 = (float10)0;
        *param_4 = (float)fVar4;
        if (fVar4 < fVar3) {
          if (fVar9 < fVar4) {
            *param_3 = (float)-(fVar9 / fVar6);
            return ABS(fVar10 + -(fVar9 / fVar6) * fVar9);
          }
          *param_3 = (float)fVar4;
          return ABS(fVar10);
        }
LAB_0044dd4e:
        *param_3 = 1.0;
        return ABS(fVar9 + fVar9 + fVar10 + fVar6);
      }
      fVar3 = (fVar11 + fVar8) - (fVar9 + fVar7);
      if (fVar3 <= (float10)0) {
        *param_3 = 0.0;
        *param_4 = 1.0;
        return ABS(fVar11 + fVar11 + fVar10 + fVar8);
      }
    }
    else {
      fVar3 = fVar11 + fVar8;
      if (fVar3 <= fVar9 + fVar7) {
        fVar4 = (float10)0;
        *param_3 = (float)fVar4;
        if (fVar4 < fVar3) {
          if (fVar11 < fVar4) {
            *param_4 = (float)-(fVar11 / fVar8);
            return ABS(fVar10 + -(fVar11 / fVar8) * fVar11);
          }
          *param_4 = (float)fVar4;
          return ABS(fVar10);
        }
LAB_0044dc7a:
        *param_4 = 1.0;
        return ABS(fVar11 + fVar11 + fVar10 + fVar8);
      }
      fVar3 = fVar3 - (float10)(float)(fVar9 + fVar7);
    }
    fVar4 = (fVar6 - (fVar7 + fVar7)) + fVar8;
    if (fVar4 < fVar3 == (fVar4 == fVar3)) {
      *param_3 = (float)(fVar3 / fVar4);
      *param_4 = (float)((float10)1 - fVar3 / fVar4);
      return ABS((fVar11 + fVar11 + fVar10 + fVar8) - fVar3 * (float10)*param_3);
    }
    *param_3 = 1.0;
    *param_4 = 0.0;
    return ABS(fVar9 + fVar9 + fVar10 + fVar6);
  }
  if (fVar4 <= (float10)*param_3) {
    if (fVar4 <= (float10)fVar2) {
      fVar3 = (float10)1 / (float10)fVar1;
      *param_3 = (float)((float10)*param_3 * fVar3);
      fVar3 = fVar3 * (float10)*param_4;
      *param_4 = (float)fVar3;
      return ABS(fVar10 + ((float10)(float)fVar3 * fVar8 + (float10)*param_3 * fVar7 +
                          fVar11 * (float10)_DAT_00c46894) * (float10)(float)fVar3 +
                          (fVar3 * fVar7 + (float10)*param_3 * fVar6 +
                          fVar9 * (float10)_DAT_00c46894) * (float10)*param_3);
    }
    fVar3 = (float10)0;
    *param_4 = (float)fVar3;
    if (fVar3 < fVar9 != (fVar3 == fVar9)) {
      *param_3 = (float)fVar3;
      return ABS(fVar10);
    }
    if (fVar6 <= -fVar9) {
      *param_3 = 1.0;
      return ABS(fVar9 + fVar9 + fVar10 + fVar6);
    }
LAB_0044daed:
    *param_3 = (float)-(fVar9 / fVar6);
    return ABS(fVar10 + -(fVar9 / fVar6) * fVar9);
  }
  if (fVar4 <= (float10)fVar2) {
    *param_3 = (float)fVar4;
    if (fVar4 < fVar11 == (fVar4 == fVar11)) {
      if (fVar8 <= -fVar11) {
        *param_4 = 1.0;
        return ABS(fVar11 + fVar11 + fVar10 + fVar8);
      }
LAB_0044db33:
      *param_4 = (float)-(fVar11 / fVar8);
      return ABS(fVar10 + -(fVar11 / fVar8) * fVar11);
    }
  }
  else {
    if (fVar9 < fVar4) {
      *param_4 = (float)fVar4;
      if (fVar6 <= -fVar9) goto LAB_0044dd4e;
      goto LAB_0044daed;
    }
    *param_3 = (float)fVar4;
    if (fVar4 < fVar11 == (fVar4 == fVar11)) {
      if (fVar8 <= -fVar11) goto LAB_0044dc7a;
      goto LAB_0044db33;
    }
  }
  *param_4 = (float)fVar4;
  return ABS(fVar10);
}



// --- FUN_0044ddf0 @ 0044ddf0 (154 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0044ddf0(int param_1,float *param_2,float *param_3,float param_4)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float10 fVar4;
  float local_34 [9];
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = *(int *)(param_1 + 0x38);
  local_c = *(float *)(iVar1 + 8) + param_2[1] * param_4;
  local_8 = param_2[2] * param_4 + *(float *)(iVar1 + 0xc);
  local_10 = *(float *)(iVar1 + 4) + *param_2 * param_4;
  pfVar2 = (float *)(param_1 + 0x3c);
  pfVar3 = local_34;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  local_34[0] = *param_3 * param_4 + local_34[0];
  local_34[1] = param_3[1] * param_4 + local_34[1];
  local_34[2] = param_3[2] * param_4 + local_34[2];
  fVar4 = (float10)FUN_0044d9d0(&local_10,local_34,param_1 + 100,param_1 + 0x68);
  return fVar4 * (float10)*(float *)(param_1 + 0x60) - (float10)_DAT_00c4688c;
}



// --- FUN_0044de90 @ 0044de90 (198 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_0044de90(undefined4 *param_1,int param_2,float *param_3,float *param_4,float *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  
  FUN_00448990(param_6,param_7,param_8,param_9);
  *param_1 = &PTR_FUN_00c4a1bc;
  param_1[0xe] = param_2;
  param_1[0xf] = *param_3;
  param_1[0x10] = param_3[1];
  param_1[0x11] = param_3[2];
  fVar1 = param_4[1];
  fVar2 = param_3[1];
  fVar3 = param_4[2];
  fVar4 = param_3[2];
  param_1[0x12] = *param_4 - *param_3;
  param_1[0x13] = fVar1 - fVar2;
  param_1[0x14] = fVar3 - fVar4;
  fVar1 = param_5[1];
  fVar2 = param_3[1];
  fVar3 = param_5[2];
  fVar4 = param_3[2];
  param_1[0x15] = *param_5 - *param_3;
  param_1[0x16] = fVar1 - fVar2;
  param_1[0x17] = fVar3 - fVar4;
  param_1[0x18] = 1.0 / (*(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x10));
  uVar5 = _DAT_00c4a1b8;
  param_1[0x19] = _DAT_00c4a1b8;
  param_1[0x1a] = uVar5;
  return param_1;
}



// --- FUN_0044df60 @ 0044df60 (14 bytes) ---

void __fastcall FUN_0044df60(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0044df6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  return;
}



// --- FUN_0044df70 @ 0044df70 (170 bytes) ---

undefined4 * __thiscall
FUN_0044df70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_00c4a1d0;
  if ((ushort)param_2 < 2) {
    iVar1 = FUN_004d95b0(0x98);
    if (iVar1 != 0) {
      uVar2 = FUN_0044e9c0(param_1,param_3,param_4,param_5,0);
      goto LAB_0044dfdd;
    }
  }
  else {
    iVar1 = FUN_004d95b0(0x8c);
    if (iVar1 != 0) {
      uVar2 = FUN_00451630(param_1,param_2,param_3,param_4,param_5,param_6);
      goto LAB_0044dfdd;
    }
  }
  uVar2 = 0;
LAB_0044dfdd:
  param_1[2] = uVar2;
  param_1[1] = 0;
  param_1[4] = DAT_00d6f920;
  param_1[5] = DAT_00d6f924;
  param_1[6] = DAT_00d6f928;
  FUN_004697a0();
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0x14] = 0;
  return param_1;
}



// --- FUN_0044e020 @ 0044e020 (51 bytes) ---

undefined4 * __thiscall FUN_0044e020(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4a1d0;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x54);
  }
  return param_1;
}



// --- FUN_0044e060 @ 0044e060 (64 bytes) ---

uint __thiscall
FUN_0044e060(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == param_2) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))
                    (*(undefined4 *)(param_2 + 8),param_3,param_4,param_5,param_6,
                     *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_2 + 0x50));
  return uVar1;
}



// --- FUN_0044e0a0 @ 0044e0a0 (78 bytes) ---

undefined4 __thiscall
FUN_0044e0a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  
  if (param_1 == param_2) {
    return 0;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                    (*(undefined4 *)(param_2 + 8),param_3,param_4,param_5,param_6,param_7,param_8,
                     *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_2 + 0x50),param_9);
  return uVar1;
}



// --- FUN_0044e0f0 @ 0044e0f0 (52 bytes) ---

void __thiscall FUN_0044e0f0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[4];
  fVar2 = param_1[5];
  *param_2 = *param_1 + param_1[3] * param_3;
  param_2[1] = param_1[1] + fVar1 * param_3;
  param_2[2] = fVar2 * param_3 + param_1[2];
  return;
}



// --- FUN_0044e130 @ 0044e130 (97 bytes) ---

undefined4 __thiscall FUN_0044e130(float *param_1,float *param_2)

{
  if (((((NAN(*param_2) || NAN(*param_1)) != (*param_2 == *param_1)) &&
       ((NAN(param_2[1]) || NAN(param_1[1])) != (param_2[1] == param_1[1]))) &&
      ((NAN(param_2[2]) || NAN(param_1[2])) != (param_2[2] == param_1[2]))) &&
     ((((NAN(param_2[3]) || NAN(param_1[3])) != (param_2[3] == param_1[3]) &&
       ((NAN(param_2[4]) || NAN(param_1[4])) != (param_2[4] == param_1[4]))) &&
      ((NAN(param_2[5]) || NAN(param_1[5])) != (param_2[5] == param_1[5]))))) {
    return 1;
  }
  return 0;
}



// --- FUN_0044e1a0 @ 0044e1a0 (1160 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0044e1a0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar2 = (float10)*param_2 - (float10)*param_1;
  fVar3 = (float10)param_2[1] - (float10)param_1[1];
  fVar4 = (float10)param_2[2] - (float10)param_1[2];
  fVar5 = (float10)param_2[3] * (float10)param_2[3] +
          (float10)param_2[4] * (float10)param_2[4] + (float10)param_2[5] * (float10)param_2[5];
  fVar6 = (float10)param_2[6] * (float10)param_2[3] +
          (float10)param_2[7] * (float10)param_2[4] + (float10)param_2[8] * (float10)param_2[5];
  fVar7 = (float10)param_2[6] * (float10)param_2[6] +
          (float10)param_2[7] * (float10)param_2[7] + (float10)param_2[8] * (float10)param_2[8];
  fVar8 = (float10)param_2[3] * fVar2 + (float10)param_2[4] * fVar3 + (float10)param_2[5] * fVar4;
  fVar9 = (float10)param_2[7] * fVar3 + (float10)param_2[8] * fVar4 + (float10)param_2[6] * fVar2;
  fVar3 = (float10)(float)fVar2 * (float10)(float)fVar2 +
          (float10)(float)fVar4 * (float10)(float)fVar4 + fVar3 * fVar3;
  fVar2 = ABS(fVar7 * fVar5 - fVar6 * fVar6);
  fVar1 = (float)fVar2;
  if (fVar2 < (float10)_DAT_00c49edc) {
    local_1c = *param_2;
    local_18 = param_2[1];
    local_14 = param_2[2];
    if (fVar5 < fVar7) {
      local_10 = param_2[6];
      local_c = param_2[7];
      local_8 = param_2[8];
      *param_3 = 0.0;
      fVar2 = (float10)FUN_00449220(param_1,&local_1c,param_4);
      return fVar2;
    }
    local_10 = param_2[3];
    local_c = param_2[4];
    local_8 = param_2[5];
    *param_4 = 0.0;
    fVar2 = (float10)FUN_00449220(param_1,&local_1c,param_3);
    return fVar2;
  }
  *param_3 = (float)(fVar9 * fVar6 - fVar8 * fVar7);
  fVar2 = fVar8 * fVar6 - fVar9 * fVar5;
  *param_4 = (float)fVar2;
  if (0.0 <= *param_3) {
    if (fVar1 < *param_3) {
      if ((float10)0 <= fVar2) {
        if (fVar2 < (float10)fVar1 != (fVar2 == (float10)fVar1)) {
          *param_3 = 1.0;
          if ((float10)0 < fVar9 + fVar6 == ((float10)0 == fVar9 + fVar6)) goto LAB_0044e4e5;
          goto LAB_0044e4cd;
        }
        fVar2 = fVar8 + fVar6;
        if (-fVar2 < fVar5 != (NAN(-fVar2) || NAN(fVar5))) {
          *param_4 = 1.0;
          fVar4 = (float10)0;
          if (fVar4 < fVar2 == (fVar4 == fVar2)) {
            *param_3 = (float)-(fVar2 / fVar5);
            return ABS(fVar9 + fVar9 + -(fVar2 / fVar5) * fVar2 + fVar3 + fVar7);
          }
          *param_3 = (float)fVar4;
          return ABS(fVar9 + fVar9 + fVar3 + fVar7);
        }
      }
      else if (-fVar8 < fVar5 != (NAN(-fVar8) || NAN(fVar5))) {
        fVar2 = (float10)0;
        *param_4 = (float)fVar2;
        if (fVar2 < fVar8 != (fVar2 == fVar8)) goto LAB_0044e3de;
        goto LAB_0044e4a6;
      }
      *param_3 = 1.0;
      if ((float10)0 < fVar9 + fVar6 == ((float10)0 == fVar9 + fVar6)) {
LAB_0044e4e5:
        fVar2 = fVar9 + fVar6;
        if (-fVar2 < fVar7) {
          *param_4 = (float)-(fVar2 / fVar7);
          return ABS(fVar8 + fVar8 + -(fVar2 / fVar7) * fVar2 + fVar3 + fVar5);
        }
        *param_4 = 1.0;
        fVar6 = fVar6 + fVar9 + fVar8;
        return ABS(fVar5 + fVar6 + fVar6 + fVar3 + fVar7);
      }
LAB_0044e4cd:
      *param_4 = 0.0;
      return ABS(fVar8 + fVar8 + fVar3 + fVar5);
    }
    if ((float10)0 <= fVar2) {
      if (fVar2 < (float10)fVar1 != (fVar2 == (float10)fVar1)) {
        fVar2 = (float10)1 / (float10)fVar1;
        *param_3 = (float)((float10)*param_3 * fVar2);
        fVar2 = fVar2 * (float10)*param_4;
        *param_4 = (float)fVar2;
        return ABS(fVar3 + ((float10)*param_3 * fVar6 + fVar2 * fVar7 +
                           fVar9 * (float10)_DAT_00c46894) * fVar2 +
                           (fVar2 * fVar6 + (float10)*param_3 * fVar5 +
                           fVar8 * (float10)_DAT_00c46894) * (float10)*param_3);
      }
      *param_4 = (float)(float10)1;
      if ((float10)0 < fVar8 + fVar6 != ((float10)0 == fVar8 + fVar6)) {
        *param_3 = 0.0;
        return ABS(fVar9 + fVar9 + fVar3 + fVar7);
      }
LAB_0044e354:
      fVar2 = fVar8 + fVar6;
      if (-fVar2 < fVar5) {
        *param_3 = (float)-(fVar2 / fVar5);
        return ABS(fVar9 + fVar9 + -(fVar2 / fVar5) * fVar2 + fVar3 + fVar7);
      }
      *param_3 = 1.0;
      fVar6 = fVar6 + fVar9 + fVar8;
      return ABS(fVar5 + fVar6 + fVar6 + fVar3 + fVar7);
    }
    fVar2 = (float10)0;
    *param_4 = (float)fVar2;
    if (fVar2 < fVar8 != (fVar2 == fVar8)) {
LAB_0044e3de:
      *param_3 = 0.0;
      return ABS(fVar3);
    }
LAB_0044e2b1:
    if (fVar5 <= -fVar8) {
      *param_3 = 1.0;
      return ABS(fVar8 + fVar8 + fVar3 + fVar5);
    }
LAB_0044e4a6:
    *param_3 = (float)-(fVar8 / fVar5);
    return ABS(fVar3 + -(fVar8 / fVar5) * fVar8);
  }
  if ((float10)0 <= fVar2) {
    if (fVar2 < (float10)fVar1 != (fVar2 == (float10)fVar1)) {
      fVar2 = (float10)0;
      *param_3 = (float)fVar2;
      if (fVar2 < fVar9 == (fVar2 == fVar9)) goto LAB_0044e2f1;
      goto LAB_0044e2e3;
    }
    if (fVar8 + fVar6 < (float10)0) {
      *param_4 = 1.0;
      goto LAB_0044e354;
    }
  }
  else if (fVar8 < (float10)0) {
    *param_4 = (float)(float10)0;
    goto LAB_0044e2b1;
  }
  fVar2 = (float10)0;
  *param_3 = (float)fVar2;
  if (fVar2 < fVar9 == (fVar2 == fVar9)) {
LAB_0044e2f1:
    if (-fVar9 < fVar7) {
      *param_4 = (float)-(fVar9 / fVar7);
      return ABS(fVar3 + -(fVar9 / fVar7) * fVar9);
    }
    *param_4 = 1.0;
    return ABS(fVar9 + fVar9 + fVar3 + fVar7);
  }
LAB_0044e2e3:
  *param_4 = 0.0;
  return ABS(fVar3);
}



// --- FUN_0044e630 @ 0044e630 (804 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0044e630(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 char param_6,undefined4 *param_7,float *param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  ushort uVar10;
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
  float local_c;
  float local_8;
  
  local_1c = *param_4 - *param_3;
  local_18 = param_4[1] - param_3[1];
  local_14 = param_4[2] - param_3[2];
  local_10 = *param_5 - *param_3;
  local_c = param_5[1] - param_3[1];
  local_8 = param_5[2] - param_3[2];
  local_34 = param_2[1] * local_8 - param_2[2] * local_c;
  fVar2 = param_2[2] * local_10 - *param_2 * local_8;
  fVar1 = *param_2 * local_c - param_2[1] * local_10;
  fVar3 = local_34 * local_1c + fVar1 * local_14 + fVar2 * local_18;
  if (_DAT_00c49edc < fVar3 == (_DAT_00c49edc == fVar3)) {
    uVar10 = (ushort)(_DAT_00c4a1b4 < fVar3) << 8 | (ushort)(NAN(_DAT_00c4a1b4) || NAN(fVar3)) << 10
             | (ushort)(_DAT_00c4a1b4 == fVar3) << 0xe;
    if ((_DAT_00c4a1b4 >= fVar3) && (param_6 == '\0')) {
      local_28 = *param_1 - *param_3;
      local_24 = param_1[1] - param_3[1];
      local_20 = param_1[2] - param_3[2];
      fVar1 = local_34 * local_28 + local_20 * fVar1 + local_24 * fVar2;
      *param_9 = fVar1;
      uVar10 = (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe
      ;
      if ((0.0 < fVar1 == NAN(fVar1)) &&
         (uVar10 = (ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
                   (ushort)(fVar1 == fVar3) << 0xe, fVar1 < fVar3 == (NAN(fVar1) || NAN(fVar3)))) {
        FUN_0040b6c0(&local_34,&local_1c);
        fVar1 = param_2[1] * local_30 + param_2[2] * local_2c + *param_2 * local_34;
        *param_10 = fVar1;
        if (0.0 < fVar1 != NAN(fVar1)) {
          return (uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                               (ushort)(fVar1 == 0.0) << 0xe);
        }
        fVar1 = fVar1 + *param_9;
        if (fVar3 >= fVar1 && (fVar3 == fVar1) == 0) {
          return (uint)(ushort)((ushort)(fVar3 < fVar1) << 8 |
                                (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                               (ushort)(fVar3 == fVar1) << 0xe);
        }
        fVar1 = local_30 * local_c + local_2c * local_8 + local_10 * local_34;
        *param_8 = fVar1;
        uVar10 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                 (ushort)(fVar1 == 0.0) << 0xe;
        if (fVar1 < 0.0 || (fVar1 == 0.0) != 0) goto LAB_0044e8d0;
      }
    }
    return (uint)uVar10;
  }
  fVar6 = *param_1 - *param_3;
  fVar7 = param_1[1] - param_3[1];
  fVar4 = param_1[2] - param_3[2];
  fVar1 = fVar6 * local_34 + fVar4 * fVar1 + fVar7 * fVar2;
  *param_9 = fVar1;
  if (0.0 >= fVar1 && (fVar1 == 0.0) == 0) {
    return (uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 0.0) << 0xe);
  }
  if (fVar1 >= fVar3 && (fVar1 == fVar3) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
                         (ushort)(fVar1 == fVar3) << 0xe);
  }
  fVar5 = fVar7 * local_14 - fVar4 * local_18;
  fVar4 = fVar4 * local_1c - fVar6 * local_14;
  fVar1 = fVar6 * local_18 - fVar7 * local_1c;
  fVar2 = *param_2 * fVar5 + param_2[1] * fVar4 + param_2[2] * fVar1;
  *param_10 = fVar2;
  if (0.0 >= fVar2 && (fVar2 == 0.0) == 0) {
    return (uint)(ushort)((ushort)(0.0 < fVar2) << 8 | (ushort)NAN(fVar2) << 10 |
                         (ushort)(fVar2 == 0.0) << 0xe);
  }
  fVar2 = fVar2 + *param_9;
  if (fVar3 < fVar2 != (NAN(fVar3) || NAN(fVar2))) {
    return (uint)(ushort)((ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                         (ushort)(fVar3 == fVar2) << 0xe);
  }
  fVar1 = fVar4 * local_c + fVar5 * local_10 + fVar1 * local_8;
  *param_8 = fVar1;
  if (fVar1 < 0.0 != NAN(fVar1)) {
    return (uint)(ushort)((ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 0.0) << 0xe);
  }
LAB_0044e8d0:
  fVar3 = 1.0 / fVar3;
  *param_9 = *param_9 * fVar3;
  *param_10 = *param_10 * fVar3;
  fVar1 = *param_8;
  *param_8 = fVar3 * fVar1;
  uVar8 = FUN_0040b640(&local_34,fVar3 * fVar1,param_2);
  puVar9 = (undefined4 *)FUN_0040bd50(&local_28,uVar8);
  *param_7 = *puVar9;
  param_7[1] = puVar9[1];
  uVar8 = puVar9[2];
  param_7[2] = uVar8;
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}



// --- FUN_0044e960 @ 0044e960 (38 bytes) ---

undefined4 __thiscall FUN_0044e960(undefined4 param_1,byte param_2)

{
  FUN_00450290();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x8c);
  }
  return param_1;
}



// --- FUN_0044e990 @ 0044e990 (3 bytes) ---

undefined1 FUN_0044e990(void)

{
  return 0;
}



// --- FUN_0044e9a0 @ 0044e9a0 (27 bytes) ---

undefined4 __fastcall FUN_0044e9a0(int param_1)

{
  if ((*(int *)(param_1 + 0x80) == 0) && (*(int *)(param_1 + 0x84) == 0)) {
    return 0;
  }
  return 1;
}



// --- FUN_0044e9c0 @ 0044e9c0 (1271 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_0044e9c0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 *puVar14;
  float fVar15;
  float *pfVar16;
  float *pfVar17;
  uint uVar18;
  bool bVar19;
  undefined1 local_6c [52];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_14;
  float *local_10;
  undefined4 *local_c;
  float *local_8;
  
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *param_1 = &PTR_FUN_00c4a1f4;
  uVar18 = param_6 * 3 & 0xffff;
  iVar10 = (uint)*(ushort *)(param_3 + uVar18 * 2) * 0xc;
  param_1[0x23] = param_5 + iVar10;
  pfVar17 = (float *)(iVar10 + param_4);
  iVar10 = (uint)*(ushort *)(param_3 + (uVar18 + 1 & 0xffff) * 2) * 0xc;
  param_1[0x24] = param_5 + iVar10;
  local_10 = (float *)(iVar10 + param_4);
  iVar10 = (uint)*(ushort *)(param_3 + (uVar18 + 2 & 0xffff) * 2) * 0xc;
  param_1[0x25] = param_5 + iVar10;
  fVar15 = _DAT_00c48c30;
  pfVar1 = (float *)(param_1 + 4);
  fVar4 = local_10[1];
  fVar5 = pfVar17[1];
  fVar6 = pfVar17[2];
  fVar7 = local_10[2];
  pfVar3 = (float *)(iVar10 + 4 + param_4);
  fVar8 = *pfVar3;
  local_8 = (float *)(iVar10 + 8 + param_4);
  fVar9 = *local_8;
  param_1[1] = (*(float *)(iVar10 + param_4) + *local_10 + *pfVar17) * _DAT_00c48c30;
  param_1[2] = (fVar8 + fVar4 + fVar5) * fVar15;
  param_1[3] = (fVar6 + fVar7 + fVar9) * fVar15;
  local_2c = *local_10 - *pfVar17;
  local_28 = local_10[1] - pfVar17[1];
  local_24 = local_10[2] - pfVar17[2];
  *pfVar1 = local_2c;
  param_1[5] = local_28;
  param_1[6] = local_24;
  local_14 = iVar10;
  local_c = param_1;
  FUN_0040b670();
  local_2c = *(float *)(iVar10 + param_4) - *pfVar17;
  pfVar2 = (float *)(param_1 + 7);
  local_28 = *pfVar3 - pfVar17[1];
  local_24 = *local_8 - pfVar17[2];
  *pfVar2 = local_2c;
  param_1[8] = local_28;
  param_1[9] = local_24;
  fVar4 = *pfVar2 * *pfVar1 +
          (float)param_1[9] * (float)param_1[6] + (float)param_1[8] * (float)param_1[5];
  *pfVar2 = *pfVar2 - *pfVar1 * fVar4;
  param_1[8] = (float)param_1[8] - (float)param_1[5] * fVar4;
  param_1[9] = (float)param_1[9] - (float)param_1[6] * fVar4;
  FUN_0040b670();
  puVar14 = local_c;
  local_2c = (float)param_1[9] * (float)param_1[5] - (float)param_1[8] * (float)param_1[6];
  param_1[10] = local_2c;
  local_24 = 0.0;
  param_1[0xb] = *pfVar2 * (float)param_1[6] - *pfVar1 * (float)param_1[9];
  param_1[0xc] = *pfVar1 * (float)param_1[8] - *pfVar2 * (float)param_1[5];
  fVar6 = _DAT_00c468a4;
  local_28 = 0.0;
  pfVar16 = (float *)(local_c + 1);
  local_20 = 0.0;
  fVar9 = *pfVar17 - *pfVar16;
  fVar4 = pfVar17[1] - (float)local_c[2];
  fVar5 = pfVar17[2] - (float)local_c[3];
  fVar8 = *pfVar1 * fVar9 + (float)param_1[6] * fVar5 + fVar4 * (float)param_1[5];
  fVar7 = fVar9 * *pfVar2 + (float)param_1[8] * fVar4 + (float)param_1[9] * fVar5;
  fVar5 = fVar9 * (float)param_1[10] + (float)param_1[0xc] * fVar5 + (float)param_1[0xb] * fVar4;
  fVar9 = local_24;
  fVar4 = fVar8;
  if ((fVar8 < 0.0 == NAN(fVar8)) && (fVar9 = local_20, fVar4 = local_24, 0.0 < fVar8)) {
    fVar9 = fVar8;
  }
  local_20 = fVar9;
  fVar8 = fVar7;
  if ((fVar7 < 0.0 != NAN(fVar7)) || (fVar8 = local_28, local_28 = local_24, fVar7 <= 0.0)) {
    local_28 = fVar8;
    fVar7 = local_24;
  }
  fVar8 = local_24;
  if ((fVar5 < 0.0 == NAN(fVar5)) &&
     (bVar19 = fVar5 <= 0.0, fVar8 = fVar5, fVar5 = local_24, bVar19)) {
    fVar8 = local_24;
    fVar5 = 0.0;
  }
  fVar9 = *local_10 - *pfVar16;
  fVar13 = local_10[1] - (float)local_c[2];
  fVar15 = local_10[2] - (float)local_c[3];
  fVar12 = *pfVar1 * fVar9 + (float)param_1[6] * fVar15 + fVar13 * (float)param_1[5];
  fVar11 = *pfVar2 * fVar9 + fVar15 * (float)param_1[9] + (float)param_1[8] * fVar13;
  fVar9 = (float)param_1[0xc] * fVar15 + (float)param_1[0xb] * fVar13 + (float)param_1[10] * fVar9;
  fVar15 = fVar12;
  if ((fVar12 < fVar4 == (NAN(fVar12) || NAN(fVar4))) &&
     (fVar15 = fVar4, local_20 < fVar12 != (NAN(local_20) || NAN(fVar12)))) {
    local_20 = fVar12;
  }
  fVar4 = fVar11;
  if ((fVar11 < local_28 == (NAN(fVar11) || NAN(local_28))) && (fVar4 = local_28, fVar7 < fVar11)) {
    fVar7 = fVar11;
  }
  local_28 = fVar4;
  fVar4 = fVar9;
  if ((fVar9 < fVar5 == (NAN(fVar9) || NAN(fVar5))) && (fVar4 = fVar5, fVar8 < fVar9)) {
    fVar8 = fVar9;
  }
  fVar5 = *(float *)(local_14 + param_4) - *pfVar16;
  fVar9 = *pfVar3 - (float)local_c[2];
  local_30 = *local_8 - (float)local_c[3];
  fVar12 = *pfVar1 * fVar5 + (float)param_1[6] * local_30 + fVar9 * (float)param_1[5];
  fVar11 = *pfVar2 * fVar5 + local_30 * (float)param_1[9] + (float)param_1[8] * fVar9;
  fVar5 = (float)param_1[0xc] * local_30 + (float)param_1[0xb] * fVar9 + (float)param_1[10] * fVar5;
  fVar9 = fVar12;
  if ((fVar12 < fVar15 == (NAN(fVar12) || NAN(fVar15))) &&
     (fVar9 = fVar15, local_20 < fVar12 != (NAN(local_20) || NAN(fVar12)))) {
    local_20 = fVar12;
  }
  fVar15 = fVar11;
  if ((fVar11 < local_28 == (NAN(fVar11) || NAN(local_28))) && (fVar15 = local_28, fVar7 < fVar11))
  {
    fVar7 = fVar11;
  }
  local_28 = fVar15;
  fVar15 = fVar5;
  if ((fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) && (fVar15 = fVar4, fVar8 < fVar5)) {
    fVar8 = fVar5;
  }
  fVar4 = (fVar7 - local_28) * _DAT_00c468a4;
  fVar5 = (fVar8 - fVar15) * _DAT_00c468a4;
  local_c[0xd] = (local_20 - fVar9) * _DAT_00c468a4;
  local_c[0xe] = fVar4;
  local_c[0xf] = fVar5;
  fVar12 = (local_20 + fVar9) * fVar6;
  fVar11 = (fVar7 + local_28) * fVar6;
  fVar6 = fVar6 * (fVar8 + fVar15);
  fVar4 = (float)param_1[0xb];
  fVar5 = (float)param_1[0xc];
  fVar7 = (float)param_1[8];
  fVar8 = (float)param_1[9];
  local_38 = *pfVar1 * fVar12;
  local_34 = (float)param_1[5] * fVar12;
  fVar9 = (float)param_1[6];
  *pfVar16 = local_38 + *pfVar2 * fVar11 + fVar6 * (float)param_1[10] + *pfVar16;
  local_c[2] = fVar4 * fVar6 + fVar7 * fVar11 + local_34 + (float)local_c[2];
  local_c[3] = fVar9 * fVar12 + fVar8 * fVar11 + fVar5 * fVar6 + (float)local_c[3];
  local_1c = local_24;
  FUN_004697a0();
  FUN_00451840(local_6c);
  puVar14[0x1f] = param_2;
  return puVar14;
}



// --- FUN_0044eec0 @ 0044eec0 (38 bytes) ---

undefined4 __thiscall FUN_0044eec0(undefined4 param_1,byte param_2)

{
  FUN_00450290();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x98);
  }
  return param_1;
}



// --- FUN_0044eef0 @ 0044eef0 (237 bytes) ---

void FUN_0044eef0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  
  fVar1 = *param_1 - *param_3;
  fVar2 = param_1[1] - param_3[1];
  fVar3 = param_1[2] - param_3[2];
  fVar8 = *param_2 - *param_3;
  fVar4 = param_2[1] - param_3[1];
  fVar9 = param_2[2] - param_3[2];
  fVar6 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  fVar5 = fVar9 * fVar3 + fVar4 * fVar2 + fVar8 * fVar1;
  fVar7 = fVar4 * fVar4 + fVar9 * fVar9 + fVar8 * fVar8;
  fVar1 = (param_4[2] - param_3[2]) * fVar3 + (*param_4 - *param_3) * fVar1 +
          (param_4[1] - param_3[1]) * fVar2;
  fVar4 = fVar9 * (param_4[2] - param_3[2]) + (*param_4 - *param_3) * fVar8 +
          fVar4 * (param_4[1] - param_3[1]);
  fVar2 = 1.0 / (fVar7 * fVar6 - fVar5 * fVar5);
  fVar3 = (fVar1 * fVar7 - fVar4 * fVar5) * fVar2;
  *param_5 = fVar3;
  fVar2 = fVar2 * (fVar4 * fVar6 - fVar5 * fVar1);
  param_5[1] = fVar2;
  param_5[2] = (1.0 - fVar3) - fVar2;
  return;
}



// --- FUN_0044efe0 @ 0044efe0 (1736 bytes) ---

undefined4
FUN_0044efe0(float param_1,float *param_2,float param_3,float *param_4,float *param_5,float *param_6
            ,float *param_7,float *param_8,float *param_9,float *param_10)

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
  bool bVar11;
  float fVar12;
  float local_10;
  float local_c;
  
  fVar2 = (param_2[1] * (param_5[1] + param_4[1] * 0.0) +
          (*param_5 + *param_4 * 0.0) * *param_2 + (param_5[2] + param_4[2] * 0.0) * param_2[2]) -
          param_3;
  fVar3 = ((*param_6 + *param_4 * 0.0) * *param_2 +
          (param_4[2] * 0.0 + param_6[2]) * param_2[2] +
          param_2[1] * (param_4[1] * 0.0 + param_6[1])) - param_3;
  fVar1 = ((*param_5 + *param_4 * param_1) * *param_2 +
          (param_5[2] + param_1 * param_4[2]) * param_2[2] +
          param_2[1] * (param_1 * param_4[1] + param_5[1])) - param_3;
  bVar11 = false;
  param_3 = ((*param_6 + *param_4 * param_1) * *param_2 +
            (param_1 * param_4[2] + param_6[2]) * param_2[2] +
            param_2[1] * (param_1 * param_4[1] + param_6[1])) - param_3;
  if (fVar3 * fVar2 < 0.0 != (fVar3 * fVar2 == 0.0)) {
    if ((NAN(fVar2) != (fVar2 == 0.0)) && (NAN(fVar3) != (fVar3 == 0.0))) {
      *param_7 = 0.0;
      *param_9 = 0.0;
      fVar1 = *param_7;
      fVar2 = param_4[1];
      fVar3 = param_4[2];
      fVar12 = param_5[1];
      fVar4 = param_5[2];
      *param_8 = *param_5 + *param_4 * fVar1;
      param_8[1] = fVar12 + fVar1 * fVar2;
      param_8[2] = fVar1 * fVar3 + fVar4;
      fVar1 = *param_9;
      fVar2 = param_4[1];
      fVar3 = param_4[2];
      fVar12 = param_6[1];
      fVar4 = param_6[2];
      *param_10 = *param_6 + *param_4 * fVar1;
      param_10[1] = fVar1 * fVar2 + fVar12;
      param_10[2] = fVar1 * fVar3 + fVar4;
      return 1;
    }
    bVar11 = true;
    *param_7 = 0.0;
    fVar9 = fVar2 / (fVar2 - fVar3);
    fVar12 = param_4[1];
    fVar4 = param_4[2];
    fVar5 = param_6[1];
    fVar6 = param_6[2];
    fVar10 = 1.0 - fVar9;
    fVar7 = param_5[1];
    fVar8 = param_5[2];
    *param_8 = *param_5 * fVar10 + *param_6 * fVar9 + *param_4 * 0.0;
    param_8[1] = fVar7 * fVar10 + fVar9 * fVar5 + fVar12 * 0.0;
    param_8[2] = fVar8 * fVar10 + fVar9 * fVar6 + fVar4 * 0.0;
  }
  if (fVar1 * fVar2 < 0.0 != (fVar1 * fVar2 == 0.0)) {
    if ((NAN(fVar2) != (fVar2 == 0.0)) && (NAN(fVar1) != (fVar1 == 0.0))) {
      *param_7 = 0.0;
      *param_9 = param_1;
      fVar1 = *param_7;
      fVar2 = param_4[1];
      fVar3 = param_4[2];
      fVar12 = param_5[1];
      fVar4 = param_5[2];
      *param_8 = *param_5 + *param_4 * fVar1;
      param_8[1] = fVar12 + fVar1 * fVar2;
      param_8[2] = fVar1 * fVar3 + fVar4;
      fVar1 = *param_9;
      fVar2 = param_4[1];
      fVar3 = param_4[2];
      fVar12 = param_5[1];
      fVar4 = param_5[2];
      *param_10 = *param_5 + *param_4 * fVar1;
      param_10[1] = fVar12 + fVar1 * fVar2;
      param_10[2] = fVar1 * fVar3 + fVar4;
      return 1;
    }
    fVar2 = (fVar2 * param_1) / (fVar2 - fVar1);
    fVar12 = *param_4 * fVar2 + *param_5;
    local_10 = param_5[1] + fVar2 * param_4[1];
    local_c = param_5[2] + fVar2 * param_4[2];
    if (bVar11) goto LAB_0044f346;
    bVar11 = true;
    *param_7 = fVar2;
    *param_8 = fVar12;
    param_8[1] = local_10;
    param_8[2] = local_c;
  }
  if (param_3 * fVar3 < 0.0 != (param_3 * fVar3 == 0.0)) {
    if ((NAN(fVar3) != (fVar3 == 0.0)) && (NAN(param_3) != (param_3 == 0.0))) {
      *param_7 = 0.0;
      *param_9 = param_1;
      fVar1 = *param_7;
      fVar2 = param_4[1];
      fVar3 = param_4[2];
      fVar12 = param_6[1];
      fVar4 = param_6[2];
      *param_8 = *param_6 + *param_4 * fVar1;
      param_8[1] = fVar1 * fVar2 + fVar12;
      param_8[2] = fVar1 * fVar3 + fVar4;
      fVar1 = *param_9;
      fVar2 = param_4[1];
      fVar3 = param_4[2];
      fVar12 = param_6[1];
      fVar4 = param_6[2];
      *param_10 = *param_6 + *param_4 * fVar1;
      param_10[1] = fVar1 * fVar2 + fVar12;
      param_10[2] = fVar1 * fVar3 + fVar4;
      return 1;
    }
    fVar2 = (param_1 * fVar3) / (fVar3 - param_3);
    fVar12 = *param_6 + *param_4 * fVar2;
    fVar3 = fVar2 * param_4[1] + param_6[1];
    fVar4 = fVar2 * param_4[2] + param_6[2];
    if (bVar11) {
      *param_9 = fVar2;
      *param_10 = fVar12;
      param_10[1] = fVar3;
      param_10[2] = fVar4;
      if (*param_9 < *param_7 == (NAN(*param_9) || NAN(*param_7))) {
        return 1;
      }
      fVar1 = *param_7;
      *param_7 = *param_9;
      *param_9 = fVar1;
      fVar1 = *param_8;
      fVar2 = param_8[1];
      fVar3 = param_8[2];
      *param_8 = *param_10;
      param_8[1] = param_10[1];
      param_8[2] = param_10[2];
      *param_10 = fVar1;
      param_10[1] = fVar2;
      param_10[2] = fVar3;
      return 1;
    }
    *param_7 = fVar2;
    *param_8 = fVar12;
    param_8[1] = fVar3;
    param_8[2] = fVar4;
    bVar11 = true;
  }
  if (param_3 * fVar1 < 0.0 == (param_3 * fVar1 == 0.0)) {
    if (!bVar11) {
      return 0;
    }
  }
  else {
    if ((NAN(fVar1) != (fVar1 == 0.0)) && (NAN(param_3) != (param_3 == 0.0))) {
      *param_7 = param_1;
      *param_9 = param_1;
      fVar1 = *param_7;
      fVar2 = param_4[1];
      fVar3 = param_4[2];
      fVar12 = param_5[1];
      fVar4 = param_5[2];
      *param_8 = *param_5 + *param_4 * fVar1;
      param_8[1] = fVar12 + fVar1 * fVar2;
      param_8[2] = fVar1 * fVar3 + fVar4;
      fVar1 = *param_9;
      fVar2 = param_4[1];
      fVar3 = param_4[2];
      fVar12 = param_6[1];
      fVar4 = param_6[2];
      *param_10 = *param_6 + *param_4 * fVar1;
      param_10[1] = fVar1 * fVar2 + fVar12;
      param_10[2] = fVar1 * fVar3 + fVar4;
      return 1;
    }
    fVar1 = fVar1 / (fVar1 - param_3);
    fVar2 = 1.0 - fVar1;
    fVar12 = *param_5 * fVar2 + *param_6 * fVar1 + *param_4 * param_1;
    local_10 = fVar1 * param_6[1] + param_5[1] * fVar2 + param_1 * param_4[1];
    local_c = param_5[2] * fVar2 + fVar1 * param_6[2] + param_1 * param_4[2];
    fVar2 = param_1;
    if (bVar11) {
LAB_0044f346:
      *param_9 = fVar2;
      *param_10 = fVar12;
      param_10[1] = local_10;
      param_10[2] = local_c;
      if (*param_9 < *param_7 != (NAN(*param_9) || NAN(*param_7))) {
        fVar1 = *param_7;
        *param_7 = *param_9;
        *param_9 = fVar1;
        fVar1 = *param_8;
        fVar2 = param_8[1];
        fVar3 = param_8[2];
        *param_8 = *param_10;
        param_8[1] = param_10[1];
        param_8[2] = param_10[2];
        *param_10 = fVar1;
        param_10[1] = fVar2;
        param_10[2] = fVar3;
      }
      return 1;
    }
    *param_7 = param_1;
    *param_8 = fVar12;
    param_8[1] = local_10;
    param_8[2] = local_c;
  }
  *param_9 = *param_7;
  *param_10 = *param_8;
  param_10[1] = param_8[1];
  param_10[2] = param_8[2];
  return 1;
}



// --- FUN_0044f6b0 @ 0044f6b0 (849 bytes) ---

undefined4
FUN_0044f6b0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,float *param_8,float *param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 extraout_EDX;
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
  float local_c;
  float local_8;
  
  iVar5 = FUN_0044efe0(param_7,param_4,param_5,param_6,param_1,param_2,&local_8,&local_18,&local_c,
                       &local_24);
  if (iVar5 == 0) {
    return 0;
  }
  uVar1 = param_3[1];
  uVar2 = *param_3;
  FUN_0044eef0(uVar2,uVar1,param_3[2],&local_18,&local_3c);
  FUN_0044eef0(uVar2,uVar1,extraout_EDX,&local_24,&local_30);
  if (local_3c < 0.0 == NAN(local_3c)) {
    if (local_38 < 0.0 == NAN(local_38)) {
      if (local_34 < 0.0 == NAN(local_34)) {
        if (local_8 < *param_8 == (NAN(local_8) || NAN(*param_8))) {
          return 1;
        }
        *param_8 = local_8;
        *param_9 = local_18;
        param_9[1] = local_14;
        param_9[2] = local_10;
        return 1;
      }
      if (local_28 < 0.0 != NAN(local_28)) {
        return 0;
      }
      local_34 = local_34 / (local_34 - local_28);
      fVar3 = 1.0 - local_34;
      if (0.0 <= local_34 * local_30 + fVar3 * local_3c) {
        if (local_2c * local_34 + fVar3 * local_38 < 0.0) {
          return 0;
        }
        fVar4 = local_34 * local_c + local_8 * fVar3;
        if (fVar4 < *param_8 == (NAN(fVar4) || NAN(*param_8))) {
          return 1;
        }
        *param_8 = fVar4;
        *param_9 = local_18 * fVar3 + local_24 * local_34;
        param_9[1] = local_20 * local_34 + local_14 * fVar3;
        param_9[2] = local_10 * fVar3 + local_1c * local_34;
        return 1;
      }
    }
    else if (local_2c < 0.0 == NAN(local_2c)) {
      local_38 = local_38 / (local_38 - local_2c);
      fVar3 = 1.0 - local_38;
      if (local_38 * local_30 + fVar3 * local_3c < 0.0) {
        return 0;
      }
      if (local_28 * local_38 + fVar3 * local_34 < 0.0) {
        return 0;
      }
      fVar4 = local_38 * local_c + local_8 * fVar3;
      if (fVar4 < *param_8 == (NAN(fVar4) || NAN(*param_8))) {
        return 1;
      }
      *param_8 = fVar4;
      *param_9 = local_18 * fVar3 + local_24 * local_38;
      param_9[1] = local_20 * local_38 + local_14 * fVar3;
      param_9[2] = local_10 * fVar3 + local_1c * local_38;
      return 1;
    }
  }
  else {
    if (local_30 < 0.0 != NAN(local_30)) {
      return 0;
    }
    local_3c = local_3c / (local_3c - local_30);
    fVar3 = 1.0 - local_3c;
    if (local_2c * local_3c + local_38 * fVar3 < 0.0) {
      return 0;
    }
    if (0.0 <= local_28 * local_3c + local_34 * fVar3) {
      fVar4 = local_3c * local_c + fVar3 * local_8;
      if (fVar4 < *param_8 == (NAN(fVar4) || NAN(*param_8))) {
        return 1;
      }
      *param_8 = fVar4;
      *param_9 = local_18 * fVar3 + local_24 * local_3c;
      param_9[1] = local_20 * local_3c + local_14 * fVar3;
      param_9[2] = local_1c * local_3c + local_10 * fVar3;
      return 1;
    }
  }
  return 0;
}



