// === GrandFantasia.exe FULL DECOMPILE batch_0032.c (funcs 1241..1280 / 52225) ===

// --- FUN_0042e190 @ 0042e190 (59 bytes) ---

void __thiscall FUN_0042e190(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0042d720(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x24,8,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0042e1d0 @ 0042e1d0 (59 bytes) ---

void __thiscall FUN_0042e1d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0042d780(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x24,8,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0042e210 @ 0042e210 (79 bytes) ---

void FUN_0042e210(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0042d7e0(param_1);
  param_1 = FUN_0045f240(DAT_00d6f7bc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0042e260 @ 0042e260 (66 bytes) ---

ushort __thiscall FUN_0042e260(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  uint uVar4;
  float *pfVar5;
  
  uVar3 = FUN_0042e890(param_2);
  if ((char)uVar3 != '\0') {
    uVar4 = 0;
    pfVar5 = (float *)(param_2 + 0x34);
    while( true ) {
      fVar1 = *pfVar5;
      fVar2 = *(float *)((param_1 - param_2) + (int)pfVar5);
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) break;
      uVar4 = uVar4 + 1;
      pfVar5 = pfVar5 + 1;
      if (1 < uVar4) {
        return CONCAT11((char)(uVar3 >> 8),1);
      }
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_0042e2c0 @ 0042e2c0 (35 bytes) ---

undefined4 __thiscall FUN_0042e2c0(undefined4 param_1,byte param_2)

{
  FUN_0043aa20();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x3c);
  }
  return param_1;
}



// --- FUN_0042e2f0 @ 0042e2f0 (208 bytes) ---

undefined4 __thiscall FUN_0042e2f0(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) != (param_2 == *(float *)(param_1 + 8))) {
    *param_4 = *(undefined4 *)(param_1 + 0x1c);
    param_4[1] = *(undefined4 *)(param_1 + 0x20);
    param_4[2] = *(undefined4 *)(param_1 + 0x24);
    param_4[3] = *(undefined4 *)(param_1 + 0x28);
    return 1;
  }
  if (*(int *)(param_1 + 0x2c) != 0xffff) {
    FUN_0042efe0((param_2 - *(float *)(param_1 + 0xc)) /
                 (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xc)),&local_24,4,
                 *(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x2c),
                 *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x1c) = local_24;
    *(undefined4 *)(param_1 + 0x20) = local_20;
    *(undefined4 *)(param_1 + 0x24) = local_1c;
    *(undefined4 *)(param_1 + 0x28) = local_18;
  }
  *param_4 = *(undefined4 *)(param_1 + 0x1c);
  param_4[1] = *(undefined4 *)(param_1 + 0x20);
  param_4[2] = *(undefined4 *)(param_1 + 0x24);
  param_4[3] = *(undefined4 *)(param_1 + 0x28);
  *(float *)(param_1 + 8) = param_2;
  return 1;
}



// --- FUN_0042e3c0 @ 0042e3c0 (93 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0042e3c0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x3c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0042e630(0,0xffff,0);
    uVar1 = _DAT_00c48a58;
    *puVar2 = &PTR_FUN_00c48a60;
    puVar2[0xd] = uVar1;
    puVar2[0xe] = uVar1;
  }
  FUN_0042e5e0(puVar2,param_2);
  puVar2[0xd] = *(undefined4 *)(param_1 + 0x34);
  puVar2[0xe] = *(undefined4 *)(param_1 + 0x38);
  return puVar2;
}



// --- FUN_0042e460 @ 0042e460 (59 bytes) ---

void __thiscall FUN_0042e460(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0042e7f0(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x34,8,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0042e4a0 @ 0042e4a0 (59 bytes) ---

void __thiscall FUN_0042e4a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0042e840(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x34,8,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0042e4e0 @ 0042e4e0 (79 bytes) ---

void FUN_0042e4e0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0042e8d0(param_1);
  param_1 = FUN_0045f240(DAT_00d6f7c4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0042e530 @ 0042e530 (41 bytes) ---

uint __thiscall FUN_0042e530(int *param_1,short param_2)

{
  uint in_EAX;
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = (**(code **)(*param_1 + 0x98))(0);
    return (uint)(iVar1 == 0);
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0042e560 @ 0042e560 (22 bytes) ---

int FUN_0042e560(short param_1)

{
  return (-(uint)(param_1 != 0) & 0xfffffffc) + 4;
}



// --- FUN_0042e580 @ 0042e580 (22 bytes) ---

int FUN_0042e580(short param_1)

{
  return (-(uint)(param_1 != 0) & 0xfffffffd) + 3;
}



// --- FUN_0042e5a0 @ 0042e5a0 (22 bytes) ---

undefined4 __thiscall FUN_0042e5a0(int param_1,short param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffff;
  if (param_2 == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
  }
  return uVar1;
}



// --- FUN_0042e5c0 @ 0042e5c0 (20 bytes) ---

void __thiscall FUN_0042e5c0(int param_1,undefined4 param_2,short param_3)

{
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = param_2;
  }
  return;
}



// --- FUN_0042e5e0 @ 0042e5e0 (56 bytes) ---

void __thiscall FUN_0042e5e0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0043aa70(param_2,param_3);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  return;
}



// --- FUN_0042e630 @ 0042e630 (54 bytes) ---

undefined4 * __thiscall
FUN_0042e630(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0043a9b0(param_2,param_4);
  *param_1 = &PTR_FUN_00c48b18;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = param_3;
  return param_1;
}



// --- FUN_0042e670 @ 0042e670 (192 bytes) ---

undefined4 __thiscall FUN_0042e670(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) != (param_2 == *(float *)(param_1 + 8))) {
    *param_4 = *(undefined4 *)(param_1 + 0x1c);
    param_4[1] = *(undefined4 *)(param_1 + 0x20);
    param_4[2] = *(undefined4 *)(param_1 + 0x24);
    param_4[3] = *(undefined4 *)(param_1 + 0x28);
    return 1;
  }
  if (*(int *)(param_1 + 0x2c) != 0xffff) {
    FUN_0042ee80((param_2 - *(float *)(param_1 + 0xc)) /
                 (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xc)),&local_24,4,
                 *(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x1c) = local_24;
    *(undefined4 *)(param_1 + 0x20) = local_20;
    *(undefined4 *)(param_1 + 0x24) = local_1c;
    *(undefined4 *)(param_1 + 0x28) = local_18;
  }
  *param_4 = *(undefined4 *)(param_1 + 0x1c);
  param_4[1] = *(undefined4 *)(param_1 + 0x20);
  param_4[2] = *(undefined4 *)(param_1 + 0x24);
  param_4[3] = *(undefined4 *)(param_1 + 0x28);
  *(float *)(param_1 + 8) = param_2;
  return 1;
}



// --- FUN_0042e730 @ 0042e730 (115 bytes) ---

undefined4 * __thiscall FUN_0042e730(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0043a9b0(0,0);
    *puVar1 = &PTR_FUN_00c48b18;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0xffff;
  }
  FUN_0043aa70(puVar1,param_2);
  puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
  puVar1[8] = *(undefined4 *)(param_1 + 0x20);
  puVar1[9] = *(undefined4 *)(param_1 + 0x24);
  puVar1[10] = *(undefined4 *)(param_1 + 0x28);
  puVar1[0xb] = *(undefined4 *)(param_1 + 0x2c);
  return puVar1;
}



// --- FUN_0042e7f0 @ 0042e7f0 (68 bytes) ---

void __thiscall FUN_0042e7f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0043ab10(param_2);
  FUN_00455ae0(iVar1);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x2c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0042e840 @ 0042e840 (68 bytes) ---

void __thiscall FUN_0042e840(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0043abf0(param_2);
  FUN_00455b80(iVar1);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x2c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0042e890 @ 0042e890 (59 bytes) ---

bool __thiscall FUN_0042e890(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_0043a920(param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_0042bc10(param_2 + 0x1c);
    if (cVar1 == '\0') {
      return *(int *)(param_2 + 0x2c) == *(int *)(param_1 + 0x2c);
    }
  }
  return false;
}



// --- FUN_0042e8d0 @ 0042e8d0 (145 bytes) ---

void __thiscall FUN_0042e8d0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0043acd0(param_2);
  param_2 = FUN_0045f240(DAT_00d6f7cc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_kColorACPHandle",*(undefined4 *)(param_1 + 0x2c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0042e9b0 @ 0042e9b0 (52 bytes) ---

uint __thiscall FUN_0042e9b0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00459f80(param_2);
  if ((((char)uVar1 != '\0') &&
      (uVar1 = *(uint *)(param_2 + 0x10), uVar1 == *(uint *)(param_1 + 0x10))) &&
     (*(int *)(param_2 + 0x14) == *(int *)(param_1 + 0x14))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_0042e9f0 @ 0042e9f0 (1086 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042e9f0(int *param_1,float param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST1;
  float10 fVar13;
  float10 fVar14;
  float local_c;
  
  iVar2 = *param_1;
  fVar6 = (float10)param_2;
  if ((NAN(fVar6) || NAN((float10)(float)param_1[5])) != (fVar6 == (float10)(float)param_1[5])) {
    *param_3 = param_1[6];
    *param_4 = param_1[7];
    return;
  }
  param_1[5] = (int)param_2;
  fVar10 = (float10)1;
  if (fVar10 <= fVar6) {
    iVar5 = iVar2 + -1;
  }
  else {
    iVar5 = FUN_004dcc30();
    iVar5 = iVar5 + 3;
    fVar10 = extraout_ST0;
    fVar6 = extraout_ST1;
  }
  fVar7 = (float10)(iVar2 + -3);
  iVar1 = iVar5 + -3;
  *param_3 = iVar1;
  param_1[6] = iVar1;
  fVar6 = fVar7 * fVar6;
  *param_4 = iVar5;
  iVar3 = *param_1;
  param_1[7] = iVar5;
  if (6 < iVar3) {
    fVar4 = 0.0;
    iVar3 = iVar2 + -1;
    if (iVar5 < 6) {
      local_c = 0.0;
    }
    else {
      local_c = (float)(iVar5 + -5);
    }
    if (4 < iVar5) {
      fVar4 = (float)(iVar5 + -4);
    }
    fVar13 = fVar7;
    if (iVar5 < iVar2 + -2) {
      fVar13 = (float10)(iVar5 + -1);
    }
    if (iVar5 < iVar2 + -3) {
      fVar7 = (float10)iVar5;
    }
    fVar8 = (float10)_DAT_00c468a4;
    fVar12 = fVar8;
    if (iVar5 == 3) {
      fVar12 = fVar10;
    }
    fVar9 = fVar8;
    if (iVar5 == iVar3) {
      fVar9 = fVar10;
    }
    if (iVar5 == 3) {
      param_3 = (int *)(float)fVar10;
      param_2 = _DAT_00c468a4;
    }
    else {
      if (iVar5 != 4) {
        fVar8 = (float10)_DAT_00c48c30;
      }
      param_3 = (int *)(float)fVar8;
      if (iVar5 == iVar3) {
        param_2 = _DAT_00c468a4;
      }
      else {
        param_2 = _DAT_00c48c30;
      }
    }
    if (iVar5 != iVar3) {
      if (iVar5 == iVar2 + -2) {
        fVar10 = (float10)_DAT_00c468a4;
      }
      else {
        fVar10 = (float10)_DAT_00c48c30;
      }
    }
    fVar14 = fVar6 - (float10)iVar1;
    fVar8 = (float10)(iVar5 + -2) - fVar6;
    fVar11 = fVar8 * fVar12 * fVar8 * (float10)(float)param_3;
    fVar12 = (fVar8 * fVar12 * (fVar6 - (float10)fVar4) +
             (float10)(float)(fVar14 * fVar9) * (fVar13 - fVar6)) * (float10)param_2;
    param_1[1] = (int)(float)(fVar11 * fVar8);
    param_1[2] = (int)(float)((fVar13 - fVar6) * fVar12 + (fVar6 - (float10)local_c) * fVar11);
    fVar10 = (float10)(float)((float10)(float)(fVar14 * fVar9) * fVar14 * (float10)(float)fVar10);
    param_1[3] = (int)(float)(((float10)(float)fVar7 - fVar6) * fVar10 +
                             fVar12 * (fVar6 - (float10)fVar4));
    param_1[4] = (int)(float)(fVar10 * fVar14);
    return;
  }
  if (iVar3 != 6) {
    if (iVar3 != 5) {
      if (iVar3 != 4) {
        return;
      }
      fVar10 = fVar10 - fVar6;
      param_1[1] = (int)(float)(fVar10 * fVar10 * fVar10);
      fVar7 = (float10)_DAT_00c46898;
      param_1[2] = (int)(float)(fVar10 * fVar10 * fVar6 * fVar7);
      param_1[3] = (int)(float)(fVar7 * fVar6 * fVar6 * fVar10);
      param_1[4] = (int)(float)(fVar6 * fVar6 * fVar6);
      return;
    }
    if (iVar5 != 3) {
      fVar7 = fVar6 - fVar10;
      fVar13 = (float10)_DAT_00c46894 - fVar6;
      fVar10 = fVar10 - fVar6 * (float10)_DAT_00c468a4;
      fVar12 = (fVar6 * (float10)_DAT_00c468a4 + fVar7) * fVar10;
      param_1[1] = (int)(float)(fVar10 * fVar10 * fVar13);
      param_1[2] = (int)(float)(fVar10 * fVar10 * fVar6 + fVar12 * fVar13);
      param_1[3] = (int)(float)(fVar7 * fVar7 * fVar13 + fVar12 * fVar6);
      param_1[4] = (int)(float)(fVar7 * fVar7 * fVar7);
      return;
    }
    fVar10 = fVar10 - fVar6;
    fVar7 = (float10)_DAT_00c46894 - fVar6;
    fVar13 = fVar6 * (float10)_DAT_00c468a4;
    fVar12 = (fVar10 * fVar6 + fVar13 * fVar7) * (float10)_DAT_00c468a4;
    param_1[1] = (int)(float)(fVar10 * fVar10 * fVar10);
    param_1[2] = (int)(float)(fVar10 * fVar10 * fVar6 + fVar12 * fVar7);
    param_1[3] = (int)(float)(fVar12 * fVar6 + fVar13 * fVar13 * fVar7);
    param_1[4] = (int)(float)(fVar13 * fVar13 * fVar6);
    return;
  }
  if (iVar5 == 3) {
    fVar10 = fVar10 - fVar6;
    fVar7 = (float10)_DAT_00c46894;
    fVar13 = fVar6 * (float10)_DAT_00c468a4;
    fVar12 = (fVar10 * fVar6 + fVar13 * (fVar7 - fVar6)) * (float10)_DAT_00c468a4;
    fVar13 = fVar13 * fVar6 * (float10)_DAT_00c48c30;
    param_1[1] = (int)(float)(fVar10 * fVar10 * fVar10);
    param_1[2] = (int)(float)(fVar10 * fVar10 * fVar6 + fVar12 * (fVar7 - fVar6));
    param_1[3] = (int)(float)(fVar12 * fVar6 + ((float10)_DAT_00c46898 - fVar6) * fVar13);
    param_1[4] = (int)(float)(fVar13 * fVar6);
    return;
  }
  if (iVar5 != 4) {
    fVar7 = fVar6 - (float10)_DAT_00c46894;
    fVar13 = (float10)_DAT_00c46898 - fVar6;
    fVar12 = (float10)_DAT_00c468a4 * fVar13 * fVar13 * (float10)_DAT_00c48c30;
    fVar8 = ((float10)_DAT_00c468a4 * fVar13 * (fVar6 - fVar10) + fVar13 * fVar7) *
            (float10)_DAT_00c468a4;
    param_1[1] = (int)(float)(fVar12 * fVar13);
    param_1[2] = (int)(float)(fVar8 * fVar13 + fVar12 * fVar6);
    param_1[3] = (int)(float)(fVar7 * fVar7 * fVar13 + fVar8 * (fVar6 - fVar10));
    param_1[4] = (int)(float)(fVar7 * fVar7 * fVar7);
    return;
  }
  fVar7 = (float10)_DAT_00c46898 - fVar6;
  fVar12 = fVar10 - fVar6 * (float10)_DAT_00c468a4;
  fVar8 = (fVar6 - fVar10) * (float10)_DAT_00c468a4;
  fVar13 = (fVar12 * fVar6 + fVar8 * fVar7) * (float10)_DAT_00c48c30;
  param_1[1] = (int)(float)(((float10)_DAT_00c46894 - fVar6) * fVar12 * fVar12);
  param_1[2] = (int)(float)(fVar12 * fVar12 * fVar6 + fVar13 * fVar7);
  param_1[3] = (int)(float)(fVar8 * fVar8 * fVar7 + fVar13 * fVar6);
  param_1[4] = (int)(float)(fVar8 * fVar8 * (fVar6 - fVar10));
  return;
}



// --- FUN_0042ee40 @ 0042ee40 (64 bytes) ---

undefined4 * __thiscall FUN_0042ee40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c48be8;
  FUN_004d98b0(param_1[2]);
  FUN_004d98b0(param_1[3]);
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_0042ee80 @ 0042ee80 (340 bytes) ---

void __thiscall
FUN_0042ee80(int param_1,int param_2,int param_3,uint param_4,float *param_5,int param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  
  iVar3 = FUN_004bb870();
  FUN_0042e9f0(param_2,&param_5,&param_2);
  fVar1 = *(float *)(iVar3 + 4);
  pfVar4 = (float *)(*(int *)(param_1 + 8) + ((int)param_5 * param_4 + param_6) * 4);
  uVar7 = 0;
  if (3 < (int)param_4) {
    iVar8 = (param_4 - 4 >> 2) + 1;
    uVar7 = iVar8 * 4;
    pfVar5 = pfVar4;
    pfVar6 = (float *)(param_3 + 8);
    do {
      pfVar4 = pfVar5 + 4;
      iVar8 = iVar8 + -1;
      pfVar6[-2] = *pfVar5 * fVar1;
      pfVar6[-1] = pfVar5[1] * fVar1;
      *pfVar6 = pfVar5[2] * fVar1;
      pfVar6[1] = pfVar5[3] * fVar1;
      pfVar5 = pfVar4;
      pfVar6 = pfVar6 + 4;
    } while (iVar8 != 0);
  }
  while (uVar7 < param_4) {
    fVar2 = *pfVar4;
    uVar7 = uVar7 + 1;
    pfVar4 = pfVar4 + 1;
    *(float *)(param_3 + -4 + uVar7 * 4) = fVar2 * fVar1;
  }
  iVar8 = (int)param_5 + 1;
  if (iVar8 <= param_2) {
    param_5 = (float *)(iVar3 + 4 + (iVar8 - (int)param_5) * 4);
    param_2 = (param_2 - iVar8) + 1;
    do {
      fVar1 = *param_5;
      uVar7 = 0;
      if (3 < (int)param_4) {
        iVar3 = (param_4 - 4 >> 2) + 1;
        uVar7 = iVar3 * 4;
        pfVar5 = pfVar4;
        pfVar6 = (float *)(param_3 + 8);
        do {
          pfVar4 = pfVar5 + 4;
          iVar3 = iVar3 + -1;
          pfVar6[-2] = *pfVar5 * fVar1 + pfVar6[-2];
          pfVar6[-1] = pfVar5[1] * fVar1 + pfVar6[-1];
          *pfVar6 = pfVar5[2] * fVar1 + *pfVar6;
          pfVar6[1] = pfVar5[3] * fVar1 + pfVar6[1];
          pfVar5 = pfVar4;
          pfVar6 = pfVar6 + 4;
        } while (iVar3 != 0);
      }
      while (uVar7 < param_4) {
        fVar2 = *pfVar4;
        uVar7 = uVar7 + 1;
        pfVar4 = pfVar4 + 1;
        *(float *)(param_3 + -4 + uVar7 * 4) = fVar2 * fVar1 + *(float *)(param_3 + -4 + uVar7 * 4);
      }
      param_5 = param_5 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_0042efe0 @ 0042efe0 (421 bytes) ---

void __thiscall
FUN_0042efe0(int param_1,int param_2,int param_3,uint param_4,float *param_5,int param_6,
            undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float local_4c [16];
  int local_c;
  int local_8;
  
  iVar2 = FUN_004bb870();
  local_c = iVar2;
  FUN_0042e9f0(param_2,&param_5,&local_8);
  FUN_00466c60(*(int *)(param_1 + 0xc) + ((int)param_5 * param_4 + param_6) * 2,param_4 * 4,param_7,
               param_8,local_4c,param_4 * 4);
  fVar1 = *(float *)(iVar2 + 4);
  iVar2 = 0;
  uVar3 = 0;
  if (3 < (int)param_4) {
    iVar7 = (param_4 - 4 >> 2) + 1;
    uVar3 = iVar7 * 4;
    pfVar5 = (float *)(param_3 + 8);
    iVar6 = iVar2;
    do {
      iVar2 = iVar6 + 4;
      pfVar4 = pfVar5 + 4;
      iVar7 = iVar7 + -1;
      pfVar5[-2] = local_4c[iVar6] * fVar1;
      pfVar5[-1] = local_4c[iVar6 + 1] * fVar1;
      *pfVar5 = *(float *)((int)local_4c + (-0x10 - param_3) + (int)pfVar4) * fVar1;
      pfVar5[1] = *(float *)((int)local_4c + (-0xc - param_3) + (int)pfVar4) * fVar1;
      pfVar5 = pfVar4;
      iVar6 = iVar2;
    } while (iVar7 != 0);
  }
  while (uVar3 < param_4) {
    pfVar5 = local_4c + iVar2;
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 1;
    *(float *)(param_3 + -4 + uVar3 * 4) = *pfVar5 * fVar1;
  }
  iVar6 = (int)param_5 + 1;
  if (iVar6 <= local_8) {
    param_5 = (float *)(local_c + 4 + (iVar6 - (int)param_5) * 4);
    param_2 = (local_8 - iVar6) + 1;
    do {
      fVar1 = *param_5;
      uVar3 = 0;
      if (3 < (int)param_4) {
        iVar7 = (param_4 - 4 >> 2) + 1;
        uVar3 = iVar7 * 4;
        pfVar5 = (float *)(param_3 + 8);
        iVar6 = iVar2;
        do {
          iVar2 = iVar6 + 4;
          iVar7 = iVar7 + -1;
          pfVar5[-2] = local_4c[iVar6] * fVar1 + pfVar5[-2];
          pfVar5[-1] = local_4c[iVar6 + 1] * fVar1 + pfVar5[-1];
          *pfVar5 = local_4c[iVar6 + 2] * fVar1 + *pfVar5;
          pfVar5[1] = local_4c[iVar6 + 3] * fVar1 + pfVar5[1];
          pfVar5 = pfVar5 + 4;
          iVar6 = iVar2;
        } while (iVar7 != 0);
      }
      while (uVar3 < param_4) {
        pfVar5 = local_4c + iVar2;
        uVar3 = uVar3 + 1;
        iVar2 = iVar2 + 1;
        *(float *)(param_3 + -4 + uVar3 * 4) =
             *pfVar5 * fVar1 + *(float *)(param_3 + -4 + uVar3 * 4);
      }
      param_5 = param_5 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_0042f190 @ 0042f190 (216 bytes) ---

void __thiscall FUN_0042f190(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_2;
  FUN_0045a1c0(param_2);
  iVar1 = *(int *)(iVar4 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar3 = FUN_004d9830(*(int *)(param_1 + 0x10) * 4);
    *(undefined4 *)(param_1 + 8) = uVar3;
    iVar1 = *(int *)(iVar4 + 0x188);
    param_2 = 4;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,uVar3,*(int *)(param_1 + 0x10) * 4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  }
  iVar1 = *(int *)(iVar4 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar3 = FUN_004d9830(*(int *)(param_1 + 0x14) * 2);
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    iVar1 = *(int *)(iVar4 + 0x188);
    param_2 = 2;
    iVar4 = (**(code **)(iVar1 + 8))(iVar1,uVar3,*(int *)(param_1 + 0x14) * 2,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  }
  return;
}



// --- FUN_0042f270 @ 0042f270 (190 bytes) ---

void __thiscall FUN_0042f270(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_00a77a20(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = *(int *)(iVar3 + 0x18c);
    param_2 = 4;
    iVar2 = (**(code **)(iVar1 + 0xc))
                      (iVar1,*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0x10) * 4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  }
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar1 = *(int *)(iVar3 + 0x18c);
    param_2 = 2;
    iVar3 = (**(code **)(iVar1 + 0xc))
                      (iVar1,*(undefined4 *)(param_1 + 0xc),*(int *)(param_1 + 0x14) * 2,&param_2,1)
    ;
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  }
  return;
}



// --- FUN_0042f330 @ 0042f330 (207 bytes) ---

void __thiscall FUN_0042f330(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d6f7d4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiControlPointCount",*(undefined4 *)(param_1 + 0x10));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiCompactControlPointCount",*(undefined4 *)(param_1 + 0x14));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0042f410 @ 0042f410 (97 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0042f410(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x28);
  puVar4 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00459f40();
    uVar1 = _DAT_00c468a0;
    *puVar2 = &PTR_FUN_00c48c70;
    puVar2[7] = uVar1;
    puVar2[2] = 0;
    puVar2[8] = 0;
    puVar2[9] = 3;
    puVar4 = puVar2;
  }
  FUN_0045a100(puVar4,param_2);
  puVar2 = (undefined4 *)(param_1 + 8);
  puVar5 = puVar4 + 2;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  return puVar4;
}



// --- FUN_0042f4d0 @ 0042f4d0 (45 bytes) ---

undefined4 __thiscall FUN_0042f4d0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00459f80(param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  return CONCAT31((int3)((uint)*(int *)(param_2 + 8) >> 8),
                  *(int *)(param_2 + 8) == *(int *)(param_1 + 8));
}



// --- FUN_0042f500 @ 0042f500 (41 bytes) ---

undefined4 * __thiscall FUN_0042f500(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c48c70;
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x28);
  }
  return param_1;
}



// --- FUN_0042f530 @ 0042f530 (59 bytes) ---

void __thiscall FUN_0042f530(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0045a1c0(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0042f570 @ 0042f570 (59 bytes) ---

void __thiscall FUN_0042f570(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00a77a20(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0042f5b0 @ 0042f5b0 (79 bytes) ---

void FUN_0042f5b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045a280(param_1);
  param_1 = FUN_0045f240(DAT_00d6f7dc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0042f600 @ 0042f600 (9 bytes) ---

void FUN_0042f600(void)

{
  FUN_0042fe40();
  return;
}



// --- FUN_0042f610 @ 0042f610 (9 bytes) ---

void FUN_0042f610(void)

{
  FUN_0042faf0();
  return;
}



// --- FUN_0042f620 @ 0042f620 (9 bytes) ---

void FUN_0042f620(void)

{
  FUN_0042fec0();
  return;
}



