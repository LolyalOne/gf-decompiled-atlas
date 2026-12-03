// === GrandFantasia.exe FULL DECOMPILE batch_0076.c (funcs 3001..3040 / 52225) ===

// --- FUN_004837d0 @ 004837d0 (203 bytes) ---

uint __thiscall FUN_004837d0(int param_1,int *param_2)

{
  bool bVar1;
  uint in_EAX;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  if (param_2 == (int *)0x0) {
LAB_004837de:
    return in_EAX & 0xffffff00;
  }
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
  in_EAX = CONCAT31((int3)((uint)puVar2 >> 8),puVar2 == &DAT_00d70028);
  if ((puVar2 != &DAT_00d70028) || (in_EAX = *(uint *)(param_1 + 0x10), in_EAX != param_2[4]))
  goto LAB_004837de;
  pbVar3 = (byte *)param_2[3];
  pbVar4 = *(byte **)(param_1 + 0xc);
  for (; 3 < in_EAX; in_EAX = in_EAX - 4) {
    if (*(int *)pbVar4 != *(int *)pbVar3) goto LAB_00483828;
    pbVar3 = pbVar3 + 4;
    pbVar4 = pbVar4 + 4;
  }
  if (in_EAX == 0) {
LAB_0048388e:
    bVar1 = false;
  }
  else {
LAB_00483828:
    iVar5 = (uint)*pbVar4 - (uint)*pbVar3;
    if (iVar5 == 0) {
      if (in_EAX == 1) goto LAB_0048388e;
      iVar5 = (uint)pbVar4[1] - (uint)pbVar3[1];
      if (iVar5 == 0) {
        if (in_EAX == 2) goto LAB_0048388e;
        iVar5 = (uint)pbVar4[2] - (uint)pbVar3[2];
        if (iVar5 == 0) {
          if ((in_EAX == 3) || (iVar5 = (uint)pbVar4[3] - (uint)pbVar3[3], iVar5 == 0))
          goto LAB_0048388e;
        }
      }
    }
    bVar1 = true;
    if (iVar5 < 1) {
      return 0xffffff00;
    }
  }
  return (uint)!bVar1;
}



// --- FUN_004838a0 @ 004838a0 (145 bytes) ---

void __thiscall FUN_004838a0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004623a0(param_2);
  param_2 = FUN_0045f240(DAT_00d70028);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiSize",*(undefined4 *)(param_1 + 0x10));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00483940 @ 00483940 (460 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00483940(int param_1,float *param_2,float *param_3,undefined4 *param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = *(float *)(param_1 + 0x88) - *param_2;
  local_c = *(float *)(param_1 + 0x8c) - param_2[1];
  local_8 = *(float *)(param_1 + 0x90) - param_2[2];
  fVar1 = local_c * local_c + local_8 * local_8 + local_10 * local_10;
  if (fVar1 < _DAT_00c47a2c != (NAN(fVar1) || NAN(_DAT_00c47a2c))) {
    return (uint)(ushort)((ushort)(fVar1 < _DAT_00c47a2c) << 8 |
                          (ushort)(NAN(fVar1) || NAN(_DAT_00c47a2c)) << 10 |
                         (ushort)(fVar1 == _DAT_00c47a2c) << 0xe);
  }
  FUN_0040b670();
  fVar1 = *(float *)(param_1 + 0x70);
  fVar2 = *(float *)(param_1 + 0x7c);
  *param_3 = -*(float *)(param_1 + 100);
  param_3[1] = -fVar1;
  param_3[2] = -fVar2;
  uVar3 = *(undefined4 *)(param_1 + 0x74);
  uVar4 = *(undefined4 *)(param_1 + 0x80);
  *param_4 = *(undefined4 *)(param_1 + 0x68);
  param_4[1] = uVar3;
  param_4[2] = uVar4;
  local_1c = *(undefined4 *)(param_1 + 0x6c);
  local_18 = *(undefined4 *)(param_1 + 0x78);
  local_14 = *(undefined4 *)(param_1 + 0x84);
  *param_5 = local_1c;
  param_5[1] = local_18;
  param_5[2] = local_14;
  fVar1 = *param_3 * local_10 + param_3[1] * local_c + param_3[2] * local_8;
  if (_DAT_00c4d9bc >= fVar1 && _DAT_00c4d9bc != fVar1) {
    if (fVar1 <= _DAT_00c468a0) {
      fVar6 = (float10)_DAT_00c4d9b8;
    }
    else if (1.0 <= fVar1) {
      fVar6 = (float10)0;
    }
    else {
      fVar6 = (float10)FUN_004de9f0();
    }
    FUN_0041c040(&local_1c,param_3);
    FUN_00462570((float)fVar6,local_1c,local_18,local_14);
    *param_3 = local_10;
    param_3[1] = local_c;
    param_3[2] = local_8;
    puVar5 = (undefined4 *)FUN_00462940(&local_1c,param_4);
    *param_4 = *puVar5;
    param_4[1] = puVar5[1];
    param_4[2] = puVar5[2];
    puVar5 = (undefined4 *)FUN_00462940(&local_1c,param_5);
    *param_5 = *puVar5;
    param_5[1] = puVar5[1];
    uVar3 = puVar5[2];
    param_5[2] = uVar3;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return CONCAT31((uint3)(_DAT_00c4d9bc < fVar1),1);
}



// --- FUN_00483b10 @ 00483b10 (84 bytes) ---

void __thiscall FUN_00483b10(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_2 + 0x14);
  piVar2 = *(int **)(param_1 + 0xe4);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0xe4) = piVar1;
    if (piVar1 != (int *)0x0) {
      LOCK();
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
    }
  }
  FUN_0045d110(param_2);
  return;
}



// --- FUN_00483b70 @ 00483b70 (49 bytes) ---

bool __thiscall FUN_00483b70(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_0045db80(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  return ((*(byte *)(param_2 + 0xe0) ^ *(byte *)(param_1 + 0xe0)) & 7) == 0;
}



// --- FUN_00483bb0 @ 00483bb0 (61 bytes) ---

undefined4 * __fastcall FUN_00483bb0(undefined4 *param_1)

{
  FUN_0045e360(0);
  *(undefined2 *)(param_1 + 0x38) = 0;
  *param_1 = &PTR_FUN_00c4d9c0;
  param_1[0x39] = 0;
  *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) & 0xfff9 | 9;
  return param_1;
}



// --- FUN_00483c60 @ 00483c60 (120 bytes) ---

undefined4 * __thiscall FUN_00483c60(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0xe8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0045e360(0);
    *(undefined2 *)(puVar1 + 0x38) = 0;
    *puVar1 = &PTR_FUN_00c4d9c0;
    puVar1[0x39] = 0;
    *(ushort *)(puVar1 + 0x38) = *(ushort *)(puVar1 + 0x38) & 0xfff9 | 9;
  }
  FUN_0045dda0(puVar1,param_2);
  *(undefined2 *)(puVar1 + 0x38) = *(undefined2 *)(param_1 + 0xe0);
  return puVar1;
}



// --- FUN_00483d40 @ 00483d40 (66 bytes) ---

void __thiscall FUN_00483d40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  
  iVar1 = param_2;
  FUN_0045d320(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  puVar3 = (ushort *)(param_1 + 0xe0);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,puVar3,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *puVar3 = *puVar3 | 8;
  return;
}



// --- FUN_00483d90 @ 00483d90 (62 bytes) ---

void __thiscall FUN_00483d90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0045dab0(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xe0,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00483dd0 @ 00483dd0 (97 bytes) ---

void FUN_00483dd0(int *param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_1 != (int *)0x0) &&
     ((**(code **)(*param_1 + 0x78))(), (*(byte *)((int)param_1 + 0xad) & 1) != 0)) {
    uVar1 = *(ushort *)((int)param_1 + 0xba);
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        if (uVar3 < *(ushort *)((int)param_1 + 0xba)) {
          uVar2 = *(undefined4 *)(param_1[0x2d] + uVar3 * 4);
        }
        else {
          uVar2 = 0;
        }
        FUN_00483dd0(uVar2,param_2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return;
}



// --- FUN_00483e40 @ 00483e40 (69 bytes) ---

int __thiscall FUN_00483e40(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xe4);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_0045dcd0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xe8);
  }
  return param_1;
}



// --- FUN_00483e90 @ 00483e90 (1218 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00483e90(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 *puVar5;
  float *pfVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined1 local_118 [16];
  undefined1 local_108 [36];
  undefined4 local_e4 [13];
  undefined1 local_b0 [12];
  undefined1 local_a4 [12];
  undefined1 local_98 [12];
  undefined1 local_8c [12];
  undefined1 local_80 [12];
  undefined1 local_74 [12];
  undefined1 local_68 [15];
  undefined1 local_59;
  float local_58 [5];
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
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_004697a0();
  }
  else {
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x1c) + 100);
    puVar11 = local_e4;
    for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  puVar5 = (undefined4 *)FUN_00469860(local_118,param_1 + 0x30);
  puVar11 = (undefined4 *)(param_1 + 100);
  for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  if (param_2 == 0) goto LAB_00484316;
  pfVar6 = (float *)&DAT_00d38458;
  pfVar10 = local_58;
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar10 = pfVar10 + 1;
  }
  bVar7 = *(byte *)(param_1 + 0xe0) & 7;
  switch(bVar7) {
  case 0:
  case 3:
    if (bVar7 == 3) {
      cVar4 = FUN_00483940(param_2,param_1 + 0x88,&local_34,&local_10,&local_1c);
      if (cVar4 == '\0') break;
    }
    else {
      local_34 = -*(float *)(param_2 + 100);
      local_30 = -*(float *)(param_2 + 0x70);
      local_2c = -*(float *)(param_2 + 0x7c);
      local_10 = *(float *)(param_2 + 0x68);
      local_c = *(float *)(param_2 + 0x74);
      local_8 = *(float *)(param_2 + 0x80);
      local_28 = *(float *)(param_2 + 0x6c);
      local_24 = *(float *)(param_2 + 0x78);
      local_20 = *(float *)(param_2 + 0x84);
      local_1c = local_28;
      local_18 = local_24;
      local_14 = local_20;
    }
    pfVar6 = (float *)FUN_004629a0(local_a4,&local_34,param_1 + 100);
    local_34 = *pfVar6;
    local_30 = pfVar6[1];
    local_2c = pfVar6[2];
    pfVar6 = (float *)FUN_004629a0(local_98,&local_10,param_1 + 100);
    local_10 = *pfVar6;
    local_c = pfVar6[1];
    local_8 = pfVar6[2];
    pfVar6 = (float *)FUN_004629a0(local_68,&local_1c,param_1 + 100);
    local_1c = *pfVar6;
    local_18 = pfVar6[1];
    local_14 = pfVar6[2];
    fVar1 = SQRT(local_18 * local_18 + local_c * local_c);
    if (_DAT_00c46890 < fVar1 == (NAN(_DAT_00c46890) || NAN(fVar1))) {
      local_58[0] = -local_1c;
      local_58[3] = -local_18;
      local_40 = -local_14;
      local_58[1] = -local_10;
      local_58[4] = -local_c;
      local_3c = -local_8;
    }
    else {
      fVar2 = (1.0 / fVar1) * local_c;
      fVar1 = -((1.0 / fVar1) * local_18);
      local_58[0] = local_1c * fVar2 + local_10 * fVar1;
      local_58[3] = fVar2 * local_18 + fVar1 * local_c;
      local_40 = local_14 * fVar2 + local_8 * fVar1;
      local_58[1] = local_10 * fVar2 - local_1c * fVar1;
      local_58[4] = fVar2 * local_c - fVar1 * local_18;
      local_3c = fVar2 * local_8 - local_14 * fVar1;
    }
    local_58[2] = local_34;
    local_44 = local_30;
    local_38 = local_2c;
    break;
  case 1:
    local_28 = *(float *)(param_2 + 0x88) - *(float *)(param_1 + 0x88);
    local_24 = *(float *)(param_2 + 0x8c) - *(float *)(param_1 + 0x8c);
    local_20 = *(float *)(param_2 + 0x90) - *(float *)(param_1 + 0x90);
    fVar1 = *(float *)(param_1 + 0x94);
    pfVar6 = (float *)FUN_004629a0(local_8c,&local_28,(undefined4 *)(param_1 + 100));
    fVar1 = 1.0 / fVar1;
    fVar2 = *pfVar6 * fVar1;
    fVar1 = pfVar6[2] * fVar1;
    fVar3 = SQRT(fVar2 * fVar2 + fVar1 * fVar1);
    if (_DAT_00c4da5c <= fVar3) {
      local_58[0] = 1.0 / fVar3;
      local_58[2] = fVar2 * local_58[0];
      local_58[0] = local_58[0] * fVar1;
      local_58[3] = 0.0;
      local_40 = -local_58[2];
      local_58[1] = 0.0;
      local_3c = 0.0;
      local_44 = 0.0;
      local_58[4] = 1.0;
      local_38 = local_58[0];
    }
    break;
  case 2:
  case 4:
    if (bVar7 == 4) {
      cVar4 = FUN_00483940(param_2,param_1 + 0x88,&local_1c,&local_10,&local_34);
      if (cVar4 == '\0') break;
    }
    else {
      local_1c = -*(float *)(param_2 + 100);
      local_18 = -*(float *)(param_2 + 0x70);
      local_14 = -*(float *)(param_2 + 0x7c);
      local_10 = *(float *)(param_2 + 0x68);
      local_c = *(float *)(param_2 + 0x74);
      local_8 = *(float *)(param_2 + 0x80);
      local_34 = *(float *)(param_2 + 0x6c);
      local_30 = *(float *)(param_2 + 0x78);
      local_2c = *(float *)(param_2 + 0x84);
      local_28 = local_34;
      local_24 = local_30;
      local_20 = local_2c;
    }
    pfVar6 = (float *)FUN_004629a0(local_b0,&local_1c,param_1 + 100);
    local_1c = *pfVar6;
    local_18 = pfVar6[1];
    local_14 = pfVar6[2];
    pfVar6 = (float *)FUN_004629a0(local_74,&local_10,param_1 + 100);
    local_10 = *pfVar6;
    local_c = pfVar6[1];
    local_8 = pfVar6[2];
    pfVar6 = (float *)FUN_004629a0(local_80,&local_34,param_1 + 100);
    local_58[0] = *pfVar6;
    local_58[3] = pfVar6[1];
    local_40 = pfVar6[2];
    local_58[1] = local_10;
    local_58[4] = local_c;
    local_3c = local_8;
    local_58[2] = local_1c;
    local_44 = local_18;
    local_38 = local_14;
    local_34 = local_58[0];
    local_30 = local_58[3];
    local_2c = local_40;
  }
  puVar5 = (undefined4 *)FUN_004627f0(local_108,local_58);
  puVar11 = (undefined4 *)(param_1 + 100);
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
LAB_00484316:
  uVar9 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      iVar8 = *(int *)(*(int *)(param_1 + 0xb4) + uVar9 * 4);
      if (iVar8 != 0) {
        FUN_00483dd0(iVar8,&local_59);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ushort *)(param_1 + 0xba));
  }
  return;
}



// --- FUN_00484370 @ 00484370 (50 bytes) ---

void __thiscall FUN_00484370(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045d540(param_2,param_3);
  (**(code **)(*param_1 + 0x7c))();
  FUN_00483e90(param_1[0x39]);
  return;
}



// --- FUN_004843b0 @ 004843b0 (46 bytes) ---

void __thiscall FUN_004843b0(int *param_1,undefined4 param_2)

{
  FUN_0045d630(param_2);
  (**(code **)(*param_1 + 0x7c))();
  FUN_00483e90(param_1[0x39]);
  return;
}



// --- FUN_004843e0 @ 004843e0 (46 bytes) ---

void __thiscall FUN_004843e0(int *param_1,undefined4 param_2)

{
  FUN_0045d750(param_2);
  (**(code **)(*param_1 + 0x7c))();
  FUN_00483e90(param_1[0x39]);
  return;
}



// --- FUN_00484410 @ 00484410 (171 bytes) ---

undefined4 FUN_00484410(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0x16 - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  switch(param_2) {
  case 0:
    FUN_00413c30(uVar3,pcVar2,"%s = ALWAYS_FACE_CAMERA",param_1);
    return uVar3;
  case 1:
    FUN_00413c30(uVar3,pcVar2,"%s = ROTATE_ABOUT_UP",param_1);
    return uVar3;
  case 2:
    FUN_00413c30(uVar3,pcVar2,"%s = RIGID_FACE_CAMERA",param_1);
    return uVar3;
  case 3:
    FUN_00413c30(uVar3,pcVar2,"%s = ALWAYS_FACE_CENTER",param_1);
    return uVar3;
  case 4:
    FUN_00413c30(uVar3,pcVar2,"%s = RIGID_FACE_CENTER",param_1);
  }
  return uVar3;
}



// --- FUN_004844d0 @ 004844d0 (152 bytes) ---

void __thiscall FUN_004844d0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045e230(param_2);
  param_2 = FUN_0045f240(DAT_00d70030);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00484410("m_eMode",*(byte *)(param_1 + 0xe0) & 7);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00484570 @ 00484570 (84 bytes) ---

void __fastcall FUN_00484570(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c4dae0;
  FUN_004d98b0(param_1[0x25]);
  FUN_004d98b0(param_1[0x26]);
  FUN_004d96c0(param_1[0x27],0x10);
  FUN_004d98b0(param_1[0x28]);
  FUN_004d96c0(param_1[0x29],0xc);
  FUN_004b9a10();
  return;
}



// --- FUN_004845d0 @ 004845d0 (35 bytes) ---

void __thiscall FUN_004845d0(int param_1,undefined4 param_2)

{
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x94));
  *(undefined4 *)(param_1 + 0x94) = param_2;
  return;
}



// --- FUN_00484600 @ 00484600 (35 bytes) ---

void __thiscall FUN_00484600(int param_1,undefined4 param_2)

{
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x98));
  *(undefined4 *)(param_1 + 0x98) = param_2;
  return;
}



// --- FUN_00484630 @ 00484630 (37 bytes) ---

void __thiscall FUN_00484630(int param_1,undefined4 param_2)

{
  FUN_004d96c0(*(undefined4 *)(param_1 + 0x9c),0x10);
  *(undefined4 *)(param_1 + 0x9c) = param_2;
  return;
}



// --- FUN_00484660 @ 00484660 (35 bytes) ---

void __thiscall FUN_00484660(int param_1,undefined4 param_2)

{
  FUN_004d98b0(*(undefined4 *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  return;
}



// --- FUN_00484690 @ 00484690 (37 bytes) ---

void __thiscall FUN_00484690(int param_1,undefined4 param_2)

{
  FUN_004d96c0(*(undefined4 *)(param_1 + 0xa4),0xc);
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  return;
}



// --- FUN_004846c0 @ 004846c0 (313 bytes) ---

void __thiscall FUN_004846c0(int param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  
  uVar4 = *(short *)(param_1 + 0x34) - 1;
  if (param_2 != uVar4) {
    uVar7 = (uint)uVar4;
    uVar8 = (uint)param_2;
    iVar2 = uVar7 * 0xc;
    iVar3 = uVar8 * 0xc;
    puVar5 = (undefined4 *)(iVar2 + *(int *)(param_1 + 0x24));
    puVar6 = (undefined4 *)(iVar3 + *(int *)(param_1 + 0x24));
    *puVar6 = *puVar5;
    puVar6[1] = puVar5[1];
    puVar6[2] = puVar5[2];
    iVar1 = *(int *)(param_1 + 0x2c);
    if (iVar1 != 0) {
      puVar5 = (undefined4 *)(uVar7 * 0x10 + iVar1);
      puVar6 = (undefined4 *)(uVar8 * 0x10 + iVar1);
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
      puVar6[2] = puVar5[2];
      puVar6[3] = puVar5[3];
    }
    iVar1 = *(int *)(param_1 + 0x28);
    if (iVar1 != 0) {
      puVar5 = (undefined4 *)(iVar2 + iVar1);
      puVar6 = (undefined4 *)(iVar1 + iVar3);
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
      puVar6[2] = puVar5[2];
    }
    iVar1 = *(int *)(param_1 + 0x94);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + uVar8 * 4) = *(undefined4 *)(iVar1 + uVar7 * 4);
    }
    iVar1 = *(int *)(param_1 + 0x98);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + uVar8 * 4) = *(undefined4 *)(iVar1 + uVar7 * 4);
    }
    iVar1 = *(int *)(param_1 + 0x9c);
    if (iVar1 != 0) {
      puVar5 = (undefined4 *)(uVar7 * 0x10 + iVar1);
      puVar6 = (undefined4 *)(uVar8 * 0x10 + iVar1);
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
      puVar6[2] = puVar5[2];
      puVar6[3] = puVar5[3];
    }
    iVar1 = *(int *)(param_1 + 0xa0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + uVar8 * 4) = *(undefined4 *)(iVar1 + uVar7 * 4);
    }
    iVar1 = *(int *)(param_1 + 0xa4);
    if (iVar1 != 0) {
      puVar5 = (undefined4 *)(iVar2 + iVar1);
      puVar6 = (undefined4 *)(iVar1 + iVar3);
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
      puVar6[2] = puVar5[2];
    }
    *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + -1;
    return;
  }
  *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + -1;
  return;
}



// --- FUN_00484810 @ 00484810 (32 bytes) ---

void __thiscall FUN_00484810(int param_1,ushort param_2)

{
  if (param_2 <= *(ushort *)(param_1 + 0xc)) {
    *(ushort *)(param_1 + 0x34) = param_2;
    return;
  }
  *(ushort *)(param_1 + 0x34) = *(ushort *)(param_1 + 0xc);
  return;
}



// --- FUN_00484830 @ 00484830 (38 bytes) ---

undefined4 __thiscall FUN_00484830(undefined4 param_1,byte param_2)

{
  FUN_00484570();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xa8);
  }
  return param_1;
}



// --- FUN_00484860 @ 00484860 (66 bytes) ---

undefined4 * __fastcall FUN_00484860(undefined4 *param_1)

{
  FUN_004b93c0();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *(ushort *)(param_1 + 0xe) = *(ushort *)(param_1 + 0xe) & 0xfff | 0x8000;
  *param_1 = &PTR_FUN_00c4dae0;
  return param_1;
}



// --- FUN_00484910 @ 00484910 (907 bytes) ---

void __thiscall FUN_00484910(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_10;
  uint local_c;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  
  iVar2 = param_2;
  FUN_004b9bf0(param_2);
  uVar4 = FUN_004d9830((uint)*(ushort *)(param_1 + 0xc) * 4);
  *(undefined4 *)(param_1 + 0x94) = uVar4;
  iVar1 = *(int *)(iVar2 + 0x188);
  local_c = 1;
  iVar5 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
  if (param_2._3_1_ == '\0') {
    uVar3 = 0;
    if (*(short *)(param_1 + 0xc) != 0) {
      do {
        uVar6 = (uint)uVar3;
        uVar3 = uVar3 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x94) + uVar6 * 4) = 0x3f800000;
      } while (uVar3 < *(ushort *)(param_1 + 0xc));
    }
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x188);
    local_c = 4;
    iVar5 = (**(code **)(iVar1 + 8))
                      (iVar1,*(undefined4 *)(param_1 + 0x94),(uint)*(ushort *)(param_1 + 0xc) * 4,
                       &local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
  }
  iVar1 = *(int *)(iVar2 + 0x188);
  local_c = 2;
  iVar5 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x34,2,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
  iVar1 = *(int *)(iVar2 + 0x188);
  local_c = 1;
  iVar5 = (**(code **)(iVar1 + 8))(iVar1,&local_5,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
  uVar4 = FUN_004d9830((uint)*(ushort *)(param_1 + 0xc) * 4);
  *(undefined4 *)(param_1 + 0x98) = uVar4;
  if (local_5 == '\0') {
    uVar3 = 0;
    if (*(short *)(param_1 + 0xc) != 0) {
      do {
        uVar6 = (uint)uVar3;
        uVar3 = uVar3 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x98) + uVar6 * 4) = 0x3f800000;
      } while (uVar3 < *(ushort *)(param_1 + 0xc));
    }
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x188);
    local_c = 4;
    iVar5 = (**(code **)(iVar1 + 8))(iVar1,uVar4,(uint)*(ushort *)(param_1 + 0xc) * 4,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
  }
  iVar1 = *(int *)(iVar2 + 0x188);
  local_c = 1;
  iVar5 = (**(code **)(iVar1 + 8))(iVar1,&local_6,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
  if (local_6 != '\0') {
    uVar4 = FUN_004d9620((uint)*(ushort *)(param_1 + 0xc) * 0x10);
    *(undefined4 *)(param_1 + 0x9c) = uVar4;
    if (*(short *)(param_1 + 0xc) != 0) {
      uVar3 = 0;
      do {
        FUN_00455ae0(iVar2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 0xc));
    }
  }
  if (*(uint *)(iVar2 + 0x14) < 0xa030005) {
    if (*(int *)(param_1 + 0x9c) != 0) {
      uVar4 = FUN_004d9830((uint)*(ushort *)(param_1 + 0xc) * 4);
      *(undefined4 *)(param_1 + 0xa0) = uVar4;
      uVar4 = FUN_004d9620((uint)*(ushort *)(param_1 + 0xc) * 0xc);
      uVar3 = 0;
      *(undefined4 *)(param_1 + 0xa4) = uVar4;
      if (*(short *)(param_1 + 0xc) != 0) {
        do {
          FUN_00455600(*(int *)(param_1 + 0xa0) + (uint)uVar3 * 4,
                       *(int *)(param_1 + 0xa4) + (uint)uVar3 * 0xc);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(param_1 + 0xc));
      }
      FUN_004d96c0(*(undefined4 *)(param_1 + 0x9c),0x10);
      *(undefined4 *)(param_1 + 0x9c) = 0;
      return;
    }
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x188);
    local_c = 1;
    iVar5 = (**(code **)(iVar1 + 8))(iVar1,&local_7,1,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
    if (local_7 != '\0') {
      uVar4 = FUN_004d9830((uint)*(ushort *)(param_1 + 0xc) * 4);
      *(undefined4 *)(param_1 + 0xa0) = uVar4;
      local_c = 0;
      if (*(short *)(param_1 + 0xc) != 0) {
        do {
          iVar1 = *(int *)(iVar2 + 0x188);
          local_10 = 4;
          iVar5 = (**(code **)(iVar1 + 8))
                            (iVar1,*(int *)(param_1 + 0xa0) + (local_c & 0xffff) * 4,4,&local_10,1);
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
          local_c = local_c + 1;
        } while ((ushort)local_c < *(ushort *)(param_1 + 0xc));
      }
    }
    iVar1 = *(int *)(iVar2 + 0x188);
    local_10 = 1;
    iVar5 = (**(code **)(iVar1 + 8))(iVar1,&local_8,1,&local_10,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
    if (local_8 != '\0') {
      uVar4 = FUN_004d9620((uint)*(ushort *)(param_1 + 0xc) * 0xc);
      uVar3 = 0;
      *(undefined4 *)(param_1 + 0xa4) = uVar4;
      if (*(short *)(param_1 + 0xc) != 0) {
        do {
          FUN_004559e0(iVar2);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(param_1 + 0xc));
      }
    }
  }
  return;
}



// --- FUN_00484ca0 @ 00484ca0 (600 bytes) ---

void __thiscall FUN_00484ca0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_10;
  uint local_c;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  
  iVar2 = param_2;
  FUN_004ba030(param_2);
  iVar1 = *(int *)(iVar2 + 0x18c);
  local_c = 1;
  param_2._3_1_ = *(int *)(param_1 + 0x94) != 0;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (param_2._3_1_ != '\0') {
    iVar1 = *(int *)(iVar2 + 0x18c);
    local_c = 4;
    iVar3 = (**(code **)(iVar1 + 0xc))
                      (iVar1,*(undefined4 *)(param_1 + 0x94),(uint)*(ushort *)(param_1 + 0xc) * 4,
                       &local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  }
  iVar1 = *(int *)(iVar2 + 0x18c);
  local_c = 2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x34,2,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  local_5 = *(int *)(param_1 + 0x98) != 0;
  iVar1 = *(int *)(iVar2 + 0x18c);
  local_c = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_5,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (local_5 != '\0') {
    iVar1 = *(int *)(iVar2 + 0x18c);
    local_c = 4;
    iVar3 = (**(code **)(iVar1 + 0xc))
                      (iVar1,*(undefined4 *)(param_1 + 0x98),(uint)*(ushort *)(param_1 + 0xc) * 4,
                       &local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  }
  local_6 = *(int *)(param_1 + 0x9c) != 0;
  iVar1 = *(int *)(iVar2 + 0x18c);
  local_c = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_6,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if ((local_6 != '\0') && (uVar4 = 0, *(short *)(param_1 + 0xc) != 0)) {
    local_c = 0;
    do {
      FUN_004558d0(iVar2);
      local_c = local_c + 0x10;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0xc));
  }
  local_7 = *(int *)(param_1 + 0xa0) != 0;
  iVar1 = *(int *)(iVar2 + 0x18c);
  local_c = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_7,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if ((local_7 != '\0') && (local_c = 0, *(short *)(param_1 + 0xc) != 0)) {
    do {
      iVar1 = *(int *)(iVar2 + 0x18c);
      local_10 = 4;
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,*(int *)(param_1 + 0xa0) + local_c * 4,4,&local_10,1)
      ;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      local_c = local_c + 1;
    } while (local_c < *(ushort *)(param_1 + 0xc));
  }
  local_8 = *(int *)(param_1 + 0xa4) != 0;
  iVar1 = *(int *)(iVar2 + 0x18c);
  local_10 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,1,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if ((local_8 != '\0') && (uVar4 = 0, *(short *)(param_1 + 0xc) != 0)) {
    local_c = 0;
    do {
      FUN_00455a60(iVar2);
      local_c = local_c + 0xc;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0xc));
  }
  return;
}



// --- FUN_00484f10 @ 00484f10 (536 bytes) ---

uint __thiscall FUN_00484f10(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  ushort uVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  
  uVar4 = FUN_004b97a0(param_2);
  if ((char)uVar4 == '\0') goto LAB_00484f28;
  iVar9 = *(int *)(param_1 + 0x94);
  if (iVar9 == 0) {
LAB_00484f49:
    if (*(int *)(param_2 + 0x94) != 0) {
LAB_00484f28:
      return uVar4 & 0xffffff00;
    }
  }
  else {
    if (*(int *)(param_2 + 0x94) == 0) goto LAB_00484f28;
    if (iVar9 == 0) goto LAB_00484f49;
  }
  if (iVar9 != 0) {
    uVar6 = 0;
    if (*(ushort *)(param_1 + 0xc) != 0) {
      do {
        iVar3 = (uint)uVar6 * 4;
        fVar1 = *(float *)(*(int *)(param_2 + 0x94) + iVar3);
        fVar2 = *(float *)(iVar3 + iVar9);
        uVar4 = CONCAT22((short)((uint)iVar3 >> 0x10),
                         (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0048511d;
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(param_1 + 0xc));
    }
  }
  iVar9 = *(int *)(param_1 + 0x98);
  if (iVar9 == 0) {
LAB_00484fa6:
    if (*(int *)(param_2 + 0x98) != 0) goto LAB_0048511d;
    if (iVar9 != 0) goto LAB_00484fb7;
  }
  else {
    if (*(int *)(param_2 + 0x98) == 0) goto LAB_0048511d;
    if (iVar9 == 0) goto LAB_00484fa6;
LAB_00484fb7:
    uVar6 = 0;
    if (*(ushort *)(param_1 + 0x34) != 0) {
      do {
        iVar3 = (uint)uVar6 * 4;
        fVar1 = *(float *)(*(int *)(param_2 + 0x98) + iVar3);
        fVar2 = *(float *)(iVar3 + iVar9);
        uVar4 = CONCAT22((short)((uint)iVar3 >> 0x10),
                         (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0048511d;
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(param_1 + 0x34));
    }
  }
  pfVar7 = *(float **)(param_1 + 0x9c);
  if (pfVar7 == (float *)0x0) {
LAB_00485006:
    if (*(int *)(param_2 + 0x9c) != 0) {
LAB_0048511d:
      return uVar4 & 0xffffff00;
    }
    if (pfVar7 == (float *)0x0) goto LAB_00485086;
  }
  else {
    if (*(int *)(param_2 + 0x9c) == 0) goto LAB_0048511d;
    if (pfVar7 == (float *)0x0) goto LAB_00485006;
  }
  uVar10 = 0;
  if (*(ushort *)(param_1 + 0x34) != 0) {
    uVar4 = *(uint *)(param_2 + 0x9c);
    pfVar8 = (float *)(uVar4 + 8);
    iVar9 = uVar4 - (int)pfVar7;
    do {
      fVar1 = *(float *)(iVar9 + (int)pfVar7);
      fVar2 = *pfVar7;
      uVar5 = (undefined2)(uVar4 >> 0x10);
      uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0048511d;
      fVar1 = pfVar8[-1];
      fVar2 = pfVar7[1];
      uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0048511d;
      fVar1 = *pfVar8;
      fVar2 = pfVar7[2];
      uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0048511d;
      fVar1 = pfVar8[1];
      fVar2 = pfVar7[3];
      uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0048511d;
      uVar10 = uVar10 + 1;
      pfVar8 = pfVar8 + 4;
      pfVar7 = pfVar7 + 4;
    } while (uVar10 < *(ushort *)(param_1 + 0x34));
  }
LAB_00485086:
  uVar4 = *(uint *)(param_1 + 0xa0);
  if (uVar4 != 0) {
    uVar10 = 0;
    if (*(ushort *)(param_1 + 0x34) != 0) {
      pfVar7 = *(float **)(param_2 + 0xa0);
      iVar9 = uVar4 - (int)pfVar7;
      do {
        fVar1 = *pfVar7;
        fVar2 = *(float *)(iVar9 + (int)pfVar7);
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),
                         (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0048511d;
        uVar10 = uVar10 + 1;
        pfVar7 = pfVar7 + 1;
      } while (uVar10 < *(ushort *)(param_1 + 0x34));
    }
  }
  pfVar7 = *(float **)(param_1 + 0xa4);
  if (pfVar7 != (float *)0x0) {
    uVar10 = 0;
    if (*(ushort *)(param_1 + 0x34) != 0) {
      uVar4 = *(uint *)(param_2 + 0xa4);
      pfVar8 = (float *)(uVar4 + 8);
      iVar9 = uVar4 - (int)pfVar7;
      do {
        fVar1 = *(float *)(iVar9 + (int)pfVar7);
        fVar2 = *pfVar7;
        uVar5 = (undefined2)(uVar4 >> 0x10);
        uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0048511d;
        fVar1 = pfVar8[-1];
        fVar2 = pfVar7[1];
        uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0048511d;
        fVar1 = *pfVar8;
        fVar2 = pfVar7[2];
        uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0048511d;
        uVar10 = uVar10 + 1;
        pfVar8 = pfVar8 + 3;
        pfVar7 = pfVar7 + 3;
      } while (uVar10 < *(ushort *)(param_1 + 0x34));
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}



// --- FUN_00485130 @ 00485130 (408 bytes) ---

void __thiscall FUN_00485130(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004ba3b0(param_2);
  param_2 = FUN_0045f240(DAT_00d70038);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pfRadii",*(undefined4 *)(param_1 + 0x94));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pfSizes",*(undefined4 *)(param_1 + 0x98));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pkRotations",*(undefined4 *)(param_1 + 0x9c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pfRotationAngles",*(undefined4 *)(param_1 + 0xa0));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pkRotationAxes",*(undefined4 *)(param_1 + 0xa4));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004852d0 @ 004852d0 (25 bytes) ---

undefined4 * __fastcall FUN_004852d0(undefined4 *param_1)

{
  FUN_00465260();
  *param_1 = &PTR_FUN_00c4db90;
  *(undefined1 *)((int)param_1 + 0xd5) = 1;
  return param_1;
}



// --- FUN_004852f0 @ 004852f0 (9 bytes) ---

void FUN_004852f0(void)

{
  FUN_004646b0();
  return;
}



// --- FUN_00485330 @ 00485330 (9 bytes) ---

void FUN_00485330(void)

{
  FUN_00464d10();
  return;
}



// --- FUN_00485350 @ 00485350 (35 bytes) ---

void __thiscall FUN_00485350(undefined4 param_1,int *param_2)

{
  FUN_00464930(param_2);
  (**(code **)(*param_2 + 0x17c))(param_1);
  return;
}



// --- FUN_00485380 @ 00485380 (278 bytes) ---

void __thiscall FUN_00485380(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    piVar3 = *(int **)(param_1 + 0xb4);
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
      *(undefined4 *)(param_1 + 0xb4) = 0;
    }
  }
  else {
    if ((((*(int *)(param_2 + 0x10) == 0) && (*(int *)(param_2 + 0x14) == 0)) &&
        (*(int *)(param_2 + 0x18) == 0)) && (*(int *)(param_2 + 0x1c) == 0)) {
      FUN_0045c950(param_2);
      return;
    }
    piVar3 = (int *)FUN_004d95b0(0x20);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      *piVar3 = (int)NiRefObject::vftable;
      piVar3[1] = 0;
      LOCK();
      DAT_00d6f980 = DAT_00d6f980 + 1;
      UNLOCK();
      *piVar3 = (int)&PTR__scalar_deleting_destructor__00c4a764;
      *(undefined1 *)(piVar3 + 2) = 0;
      piVar3[3] = 0;
      piVar3[4] = 0;
      piVar3[5] = 0;
      piVar3[6] = 0;
      piVar3[7] = 0;
    }
    piVar1 = *(int **)(param_1 + 0xb4);
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0xb4) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    piVar3 = *(int **)(param_2 + 0xc);
    if (piVar3 != (int *)0x0) {
      do {
        piVar1 = piVar3 + 1;
        piVar3 = (int *)*piVar3;
        FUN_0046c160(*piVar1);
      } while (piVar3 != (int *)0x0);
      return;
    }
  }
  return;
}



// --- FUN_004854c0 @ 004854c0 (88 bytes) ---

undefined4 * FUN_004854c0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0xf0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00465260();
    *puVar1 = &PTR_FUN_00c4db90;
    *(undefined1 *)((int)puVar1 + 0xd5) = 1;
    FUN_004646b0(puVar1,param_1);
    return puVar1;
  }
  FUN_004646b0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00485520 @ 00485520 (79 bytes) ---

void FUN_00485520(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00465210(param_1);
  param_1 = FUN_0045f240(DAT_00d70040);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00485570 @ 00485570 (25 bytes) ---

undefined4 * __fastcall FUN_00485570(undefined4 *param_1)

{
  FUN_00463c70();
  *param_1 = &PTR_FUN_00c4dc28;
  *(undefined1 *)((int)param_1 + 0xb1) = 0;
  return param_1;
}



// --- FUN_004855c0 @ 004855c0 (9 bytes) ---

void FUN_004855c0(void)

{
  FUN_00463d50();
  return;
}



