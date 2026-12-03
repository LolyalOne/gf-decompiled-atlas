// === GrandFantasia.exe FULL DECOMPILE batch_0011.c (funcs 401..440 / 52225) ===

// --- FUN_0040d440 @ 0040d440 (113 bytes) ---

undefined1 FUN_0040d440(float param_1,float *param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar1 = param_4;
  if (param_4 == 0) {
    return DAT_00d6ef25;
  }
  if (param_1 < *param_2 != (NAN(param_1) || NAN(*param_2))) {
    return *(undefined1 *)(param_2 + 1);
  }
  iVar3 = (param_4 + -1) * (param_5 & 0xff);
  if (*(float *)(iVar3 + (int)param_2) < param_1) {
    return *(undefined1 *)((int)param_2 + iVar3 + 4);
  }
  param_4 = 0;
  uVar2 = FUN_0040d280(param_1,param_2,param_3,iVar1,&param_4,param_5);
  return uVar2;
}



// --- FUN_0040d4c0 @ 0040d4c0 (94 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040d4c0(void)

{
  if (DAT_00d6ef26 != '\0') {
    return 0;
  }
  DAT_00d6ef26 = 1;
  _DAT_00d6f620 = FUN_0064e3f0;
  _DAT_00d6f2c0 = FUN_006b45b0;
  _DAT_00d6f230 = FUN_006b45b0;
  _DAT_00d6f1a0 = FUN_0064e3f0;
  _DAT_00d6f110 = FUN_006b45b0;
  DAT_00d6ef6e = 8;
  FUN_0040d220(5,0);
  return 1;
}



// --- FUN_0040d520 @ 0040d520 (99 bytes) ---

void __thiscall FUN_0040d520(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  
  iVar3 = param_2;
  iVar1 = *(int *)(param_2 + 0x188);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  local_8 = 1;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  *(bool *)(param_1 + 4) = param_2._3_1_ != '\0';
  return;
}



// --- FUN_0040d590 @ 0040d590 (69 bytes) ---

void FUN_0040d590(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2;
  iVar1 = param_1;
  FUN_00412150(param_1,param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = CONCAT13(*(char *)(iVar2 + 4) != '\0',(undefined3)param_2);
  param_1 = 1;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&param_1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0040d5e0 @ 0040d5e0 (34 bytes) ---

void FUN_0040d5e0(undefined4 param_1,undefined4 param_2)

{
  FUN_00412150(param_1,param_2);
  FUN_00455b80(param_1);
  return;
}



// --- FUN_0040d610 @ 0040d610 (43 bytes) ---

void FUN_0040d610(void)

{
  undefined4 *in_stack_00000010;
  
  *in_stack_00000010 = DAT_00d38394;
  in_stack_00000010[1] = DAT_00d38398;
  in_stack_00000010[2] = DAT_00d3839c;
  in_stack_00000010[3] = DAT_00d383a0;
  return;
}



// --- FUN_0040d640 @ 0040d640 (503 bytes) ---

void FUN_0040d640(float *param_1,float param_2,float *param_3,int param_4,int param_5,int *param_6,
                 byte param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  float *local_10;
  float *local_c;
  uint local_8;
  
  if (param_5 == 1) {
    *param_1 = param_3[1];
    param_1[1] = param_3[2];
    fVar2 = param_3[4];
    param_1[2] = param_3[3];
    param_1[3] = fVar2;
    return;
  }
  local_8 = param_5 - 1;
  uVar6 = (uint)param_7;
  fVar2 = *(float *)(*param_6 * uVar6 + (int)param_3);
  if (param_2 < fVar2 != (NAN(param_2) || NAN(fVar2))) {
    *param_6 = 0;
    fVar2 = *param_3;
  }
  iVar8 = *param_6;
  uVar4 = iVar8 + 1;
  if (3 < (int)((local_8 - uVar4) + 1)) {
    local_c = (float *)(uVar6 * uVar4 + (int)param_3);
    local_10 = (float *)((iVar8 + 4) * uVar6 + (int)param_3);
    pfVar5 = (float *)((iVar8 + 3) * uVar6 + (int)param_3);
    pfVar7 = (float *)((iVar8 + 2) * uVar6 + (int)param_3);
    do {
      fVar1 = *local_c;
      fVar3 = fVar2;
      fVar2 = fVar1;
      if (param_2 <= fVar1) goto LAB_0040d7a1;
      *param_6 = *param_6 + 1;
      fVar2 = *pfVar7;
      if (param_2 <= fVar2) {
        uVar4 = uVar4 + 1;
        fVar3 = fVar1;
        goto LAB_0040d7a1;
      }
      iVar8 = *param_6;
      local_14 = iVar8 + 1;
      *param_6 = local_14;
      fVar1 = *pfVar5;
      if (param_2 <= fVar1) {
        uVar4 = uVar4 + 2;
        fVar3 = fVar2;
        fVar2 = fVar1;
        goto LAB_0040d7a1;
      }
      local_14 = iVar8 + 2;
      *param_6 = local_14;
      fVar2 = *local_10;
      if (param_2 <= fVar2) {
        uVar4 = uVar4 + 3;
        fVar3 = fVar1;
        goto LAB_0040d7a1;
      }
      local_c = local_c + uVar6;
      local_10 = local_10 + uVar6;
      *param_6 = iVar8 + 3;
      uVar4 = uVar4 + 4;
      pfVar7 = pfVar7 + uVar6;
      pfVar5 = pfVar5 + uVar6;
    } while (uVar4 <= param_5 - 4U);
  }
  if (uVar4 <= local_8) {
    pfVar5 = (float *)(uVar6 * uVar4 + (int)param_3);
    do {
      fVar1 = *pfVar5;
      fVar3 = fVar2;
      fVar2 = fVar1;
      if (param_2 <= fVar1) goto LAB_0040d7a1;
      *param_6 = *param_6 + 1;
      uVar4 = uVar4 + 1;
      pfVar5 = (float *)((int)pfVar5 + uVar6);
    } while (uVar4 <= local_8);
  }
LAB_0040d7a8:
  iVar8 = uVar6 * local_8;
  fVar2 = *(float *)(iVar8 + 8 + (int)param_3);
  *param_1 = *(float *)(iVar8 + 4 + (int)param_3);
  fVar1 = *(float *)((int)param_3 + iVar8 + 0xc);
  param_1[1] = fVar2;
  fVar2 = *(float *)((int)param_3 + iVar8 + 0x10);
  param_1[2] = fVar1;
  param_1[3] = fVar2;
  return;
LAB_0040d7a1:
  if (uVar4 <= local_8) {
    local_24 = 0.0;
    local_20 = 0.0;
    local_1c = 0.0;
    local_18 = 0.0;
    (**(code **)(&DAT_00d6f4d0 + param_4 * 4))
              ((param_2 - fVar3) / (fVar2 - fVar3),(float *)(*param_6 * uVar6 + (int)param_3),
               (float *)(uVar6 * uVar4 + (int)param_3),&local_24);
    *param_1 = local_24;
    param_1[1] = local_20;
    param_1[2] = local_1c;
    param_1[3] = local_18;
    return;
  }
  goto LAB_0040d7a8;
}



// --- FUN_0040d840 @ 0040d840 (203 bytes) ---

float * FUN_0040d840(float *param_1,float param_2,float *param_3,undefined4 param_4,int param_5,
                    uint param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_5;
  if (param_5 == 0) {
    *param_1 = DAT_00d6ef28;
    param_1[1] = DAT_00d6ef2c;
    param_1[2] = DAT_00d6ef30;
    param_1[3] = DAT_00d6ef34;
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
  FUN_0040d640(param_1,param_2,param_3,param_4,iVar1,&param_5,param_6);
  return param_1;
}



// --- FUN_0040d910 @ 0040d910 (45 bytes) ---

void FUN_0040d910(undefined4 param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00411c30(param_1,param_2);
  if (cVar1 == '\0') {
    return;
  }
  FUN_0044d980(param_2 + 4);
  return;
}



// --- FUN_0040d940 @ 0040d940 (126 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040d940(void)

{
  if (DAT_00d6ef27 != '\0') {
    return 0;
  }
  _DAT_00d6f560 = 0;
  _DAT_00d6f440 = 0;
  _DAT_00d6f3b0 = 0;
  _DAT_00d6efc0 = 0;
  _DAT_00d6f050 = 0;
  DAT_00d6ef27 = 1;
  _DAT_00d6f5f0 = FUN_0064e3f0;
  _DAT_00d6f290 = FUN_006b45b0;
  _DAT_00d6f200 = FUN_006b45b0;
  _DAT_00d6f170 = FUN_0064e3f0;
  _DAT_00d6f0e0 = FUN_006b45b0;
  DAT_00d6ef62 = 0x14;
  _DAT_00d6f4d0 = FUN_0040d610;
  _DAT_00d6f320 = FUN_0040d910;
  return 1;
}



// --- FUN_0040d9c0 @ 0040d9c0 (58 bytes) ---

void __fastcall FUN_0040d9c0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x30);
  iVar1 = 3;
  do {
    if (*piVar2 != 0) {
      (**(code **)(&DAT_00d6f098 + piVar2[-4] * 4))(*piVar2);
    }
    *piVar2 = 0;
    piVar2[-7] = 0;
    piVar2[-4] = 0;
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// --- FUN_0040da00 @ 0040da00 (256 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040da00(undefined4 param_1,float param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  float10 fVar4;
  float local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = param_2;
  uVar3 = 0;
  piVar2 = (int *)((int)param_2 + 0x14);
  do {
    if (*piVar2 == 0) {
      fVar4 = (float10)0;
    }
    else {
      fVar4 = (float10)FUN_0040ae00(param_1,piVar2[7],piVar2[3],*piVar2,piVar2 + 10,
                                    *(undefined1 *)(uVar3 + 0x2c + (int)fVar1));
    }
    local_24[uVar3] = (float)fVar4;
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar3 < 3);
  FUN_004f9910(local_24[0] * _DAT_00c468a4,local_24 + 3,&local_14);
  FUN_004f9910(local_24[1] * _DAT_00c468a4,&local_10,&param_2);
  FUN_004f9910(local_24[2] * _DAT_00c468a4,&local_c,&local_8);
  *param_4 = local_8 * param_2 * local_14 + local_c * local_10 * local_24[3];
  param_4[1] = local_8 * param_2 * local_24[3] - local_c * local_10 * local_14;
  param_4[2] = local_c * param_2 * local_24[3] + local_8 * local_10 * local_14;
  param_4[3] = local_c * param_2 * local_14 - local_8 * local_10 * local_24[3];
  return;
}



// --- FUN_0040db00 @ 0040db00 (198 bytes) ---

uint FUN_0040db00(int *param_1,int param_2)

{
  byte *pbVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int *piVar7;
  uint local_c;
  
  pbVar1 = (byte *)((int)param_1 + 0x2c);
  uVar3 = param_2 - (int)param_1;
  local_c = 0;
  piVar7 = (int *)((int)param_1 + 0x20);
  pbVar5 = pbVar1;
  param_1 = (int *)(param_2 + 0x30);
  while (((uVar4 = uVar3, piVar7[-3] == *(int *)((uVar3 - 0xc) + (int)piVar7) &&
          (*piVar7 == *(int *)(uVar3 + (int)piVar7))) &&
         (pbVar1[local_c] == *(byte *)(local_c + 0x2c + param_2)))) {
    if (piVar7[-3] != 0) {
      pcVar2 = *(code **)(&DAT_00d6f2d8 + *piVar7 * 4);
      uVar6 = 0;
      if (piVar7[-3] != 0) {
        do {
          uVar4 = (*pcVar2)(*pbVar5 * uVar6 + piVar7[4],pbVar5[uVar3] * uVar6 + *param_1);
          if ((char)uVar4 == '\0') goto LAB_0040dbc1;
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)piVar7[-3]);
      }
    }
    param_1 = param_1 + 1;
    local_c = local_c + 1;
    piVar7 = piVar7 + 1;
    pbVar5 = pbVar5 + 1;
    if (2 < local_c) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
LAB_0040dbc1:
  return uVar4 & 0xffffff00;
}



// --- FUN_0040dbd0 @ 0040dbd0 (184 bytes) ---

void FUN_0040dbd0(int *param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int local_c;
  byte *local_8;
  
  local_8 = (byte *)((int)param_1 + 0x2c);
  iVar4 = (int)param_1 - param_2;
  piVar6 = (int *)(param_2 + 0x20);
  param_2 = param_2 - (int)param_1;
  local_c = 3;
  param_1 = (int *)((int)param_1 + 0x30);
  do {
    *(int *)(iVar4 + -0xc + (int)piVar6) = piVar6[-3];
    *(int *)(iVar4 + (int)piVar6) = *piVar6;
    uVar1 = piVar6[-3];
    if (uVar1 != 0) {
      iVar3 = (**(code **)(&DAT_00d6f128 + *piVar6 * 4))(uVar1);
      *param_1 = iVar3;
      pcVar2 = *(code **)(&DAT_00d6f1b8 + *piVar6 * 4);
      uVar5 = 0;
      if (uVar1 != 0) {
        do {
          (*pcVar2)(*local_8 * uVar5 + *param_1,local_8[param_2] * uVar5 + piVar6[4]);
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar1);
      }
    }
    param_1 = param_1 + 1;
    local_8 = local_8 + 1;
    piVar6 = piVar6 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}



// --- FUN_0040dc90 @ 0040dc90 (168 bytes) ---

uint * FUN_0040dc90(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = -(uint)((int)((ulonglong)param_1 * 0x48 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0x48)
  ;
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar3) | uVar3 + 4);
  if (puVar1 == (uint *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar2 = puVar1 + 1;
    iVar4 = param_1 - 1;
    if (-1 < iVar4) {
      puVar1 = puVar1 + 6;
      do {
        FUN_004552d0(0,0,0,0);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
        puVar1[0xc] = 0;
        *(undefined1 *)(puVar1 + 6) = 0;
        *(undefined1 *)((int)puVar1 + 0x19) = 0;
        *(undefined1 *)((int)puVar1 + 0x1a) = 0;
        puVar1 = puVar1 + 0x12;
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
      return puVar2;
    }
  }
  return puVar2;
}



// --- FUN_0040dd40 @ 0040dd40 (26 bytes) ---

void FUN_0040dd40(int param_1)

{
  if (param_1 != 0) {
    FUN_004d96c0(param_1 + -4,0x48);
  }
  return;
}



// --- FUN_0040dd60 @ 0040dd60 (64 bytes) ---

void FUN_0040dd60(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(param_1 + 0x30);
  uVar2 = 0;
  do {
    if (*piVar1 != 0) {
      (**(code **)(&DAT_00d6ef78 + piVar1[-4] * 4))
                (*piVar1,piVar1[-7],*(undefined1 *)(uVar2 + 0x2c + param_1));
    }
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar2 < 3);
  return;
}



// --- FUN_0040dda0 @ 0040dda0 (249 bytes) ---

bool FUN_0040dda0(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint local_c;
  int local_8;
  
  piVar2 = param_2;
  if (*param_3 == 0) {
    puVar4 = (undefined4 *)FUN_004d9620(0x4c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = puVar4 + 1;
      *puVar4 = 1;
      FUN_004552d0(0,0,0,0);
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[0xd] = 0;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0x10] = 0;
      puVar4[0x11] = 0;
      puVar4[0x12] = 0;
      *(undefined1 *)(puVar4 + 0xc) = 0;
      *(undefined1 *)((int)puVar4 + 0x31) = 0;
      *(undefined1 *)((int)puVar4 + 0x32) = 0;
    }
    *piVar2 = (int)puVar5;
    *param_3 = 1;
  }
  iVar1 = *piVar2;
  param_3 = (int *)((uint)param_3 & 0xffffff);
  local_c = 0;
  do {
    uVar6 = local_c & 0xff;
    param_2 = *(int **)(iVar1 + 0x14 + uVar6 * 4);
    if (param_2 != (int *)0x0) {
      local_8 = *(int *)(iVar1 + 0x30 + uVar6 * 4);
      cVar3 = (**(code **)(&DAT_00d6f008 + *(int *)(iVar1 + 0x20 + uVar6 * 4) * 4))
                        (param_1,&local_8,&param_2);
      if (cVar3 != '\0') {
        param_3 = (int *)CONCAT13(1,param_3._0_3_);
      }
      *(int **)(iVar1 + 0x14 + uVar6 * 4) = param_2;
      *(int *)(iVar1 + 0x30 + uVar6 * 4) = local_8;
      *(undefined4 *)(iVar1 + 0x3c + uVar6 * 4) = 0;
    }
    local_c = local_c + 1;
  } while (local_c < 3);
  return param_3._3_1_ != '\0';
}



// --- FUN_0040dea0 @ 0040dea0 (47 bytes) ---

void FUN_0040dea0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x188);
  param_1 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_2,4,&param_1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0040ded0 @ 0040ded0 (224 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0040ded0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_c [2];
  
  iVar1 = param_2;
  if (*(uint *)(param_2 + 0x14) < 0xa010068) {
    iVar3 = *(int *)(param_2 + 0x188);
    param_2 = 4;
    iVar2 = (**(code **)(iVar3 + 8))(iVar3,local_c,4,&param_2,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  }
  param_2 = 0;
  piVar4 = (int *)(param_1 + 0x14);
  do {
    iVar3 = *(int *)(iVar1 + 0x188);
    local_c[1] = 4;
    iVar2 = (**(code **)(iVar3 + 8))(iVar3,piVar4,4,local_c + 1,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
    if (*piVar4 != 0) {
      iVar3 = *(int *)(iVar1 + 0x188);
      local_c[1] = 4;
      iVar2 = (**(code **)(iVar3 + 8))(iVar3,local_c,4,local_c + 1,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      piVar4[3] = local_c[0];
      *(undefined *)(param_2 + 0x2c + param_1) = (&DAT_00d6ef50)[local_c[0]];
      iVar3 = (**(code **)(&DAT_00d6f5a8 + local_c[0] * 4))(iVar1,*piVar4);
      piVar4[7] = iVar3;
    }
    param_2 = param_2 + 1;
    piVar4 = piVar4 + 1;
  } while (param_2 < 3);
  return;
}



// --- FUN_0040dfb0 @ 0040dfb0 (137 bytes) ---

void FUN_0040dfb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_8;
  
  piVar3 = (int *)(param_2 + 0x14);
  param_2 = 3;
  do {
    iVar1 = *(int *)(param_1 + 0x18c);
    local_8 = 4;
    iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,piVar3,4,&local_8,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    if (*piVar3 != 0) {
      iVar1 = *(int *)(param_1 + 0x18c);
      local_8 = 4;
      iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,piVar3 + 3,4,&local_8,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      (**(code **)(&DAT_00d6f248 + piVar3[3] * 4))(param_1,piVar3[7],*piVar3);
    }
    piVar3 = piVar3 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



// --- FUN_0040e040 @ 0040e040 (218 bytes) ---

uint * FUN_0040e040(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  uVar2 = -(uint)((int)((ulonglong)param_2 * 0x48 >> 0x20) != 0) | (uint)((ulonglong)param_2 * 0x48)
  ;
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    *puVar1 = param_2;
    puVar4 = puVar1 + 1;
    iVar3 = param_2 - 1;
    if (-1 < iVar3) {
      puVar1 = puVar1 + 6;
      do {
        FUN_004552d0(0,0,0,0);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
        puVar1[0xc] = 0;
        *(undefined1 *)(puVar1 + 6) = 0;
        *(undefined1 *)((int)puVar1 + 0x19) = 0;
        *(undefined1 *)((int)puVar1 + 0x1a) = 0;
        puVar1 = puVar1 + 0x12;
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
    }
  }
  if (param_2 != 0) {
    do {
      FUN_0040ded0(param_1);
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return puVar4;
}



// --- FUN_0040e120 @ 0040e120 (42 bytes) ---

void FUN_0040e120(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    do {
      FUN_0040dfb0(param_1,param_2);
      param_2 = param_2 + 0x48;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// --- FUN_0040e150 @ 0040e150 (136 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040e150(void)

{
  if (DAT_00d6ef38 != '\0') {
    return 0;
  }
  _DAT_00d6f558 = 0;
  _DAT_00d6f438 = 0;
  _DAT_00d6f3a8 = 0;
  DAT_00d6ef38 = 1;
  _DAT_00d6f5e8 = FUN_0040e040;
  _DAT_00d6f288 = FUN_0040e120;
  _DAT_00d6f1f8 = FUN_0040dbd0;
  _DAT_00d6f168 = FUN_0040dc90;
  _DAT_00d6f0d8 = FUN_0040dd40;
  DAT_00d6ef60 = 0x48;
  _DAT_00d6f4c8 = FUN_0040da00;
  _DAT_00d6f318 = FUN_0040db00;
  _DAT_00d6efb8 = FUN_0040dd60;
  _DAT_00d6f048 = FUN_0040dda0;
  return 1;
}



// --- FUN_0040e1e0 @ 0040e1e0 (43 bytes) ---

void FUN_0040e1e0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  return;
}



// --- FUN_0040e210 @ 0040e210 (9 bytes) ---

void FUN_0040e210(void)

{
  FUN_0040d910();
  return;
}



// --- FUN_0040e220 @ 0040e220 (97 bytes) ---

uint * FUN_0040e220(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = -(uint)((int)((ulonglong)param_1 * 0x14 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0x14)
  ;
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar3) | uVar3 + 4);
  if (puVar1 == (uint *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    *puVar1 = param_1;
    iVar4 = param_1 - 1;
    puVar2 = puVar1 + 1;
    if (-1 < iVar4) {
      puVar1 = puVar1 + 4;
      do {
        puVar1[-2] = 0;
        iVar4 = iVar4 + -1;
        puVar1[-1] = 0;
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1 = puVar1 + 5;
      } while (-1 < iVar4);
      return puVar2;
    }
  }
  return puVar2;
}



// --- FUN_0040e290 @ 0040e290 (206 bytes) ---

void FUN_0040e290(float param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *(float *)(param_2 + 8);
  fVar7 = 1.0 - param_1;
  fVar2 = *(float *)(param_2 + 0xc);
  fVar3 = *(float *)(param_2 + 0x10);
  fVar4 = *(float *)(param_3 + 8);
  fVar5 = *(float *)(param_3 + 0xc);
  fVar6 = *(float *)(param_3 + 0x10);
  *param_4 = *(float *)(param_3 + 4) * param_1 + *(float *)(param_2 + 4) * fVar7;
  param_4[1] = fVar1 * fVar7 + fVar4 * param_1;
  param_4[2] = fVar5 * param_1 + fVar2 * fVar7;
  param_4[3] = fVar7 * fVar3 + fVar6 * param_1;
  return;
}



// --- FUN_0040e360 @ 0040e360 (141 bytes) ---

uint * FUN_0040e360(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)param_2;
  uVar2 = -(uint)((int)(ZEXT48(param_2) * 0x14 >> 0x20) != 0) | (uint)(ZEXT48(param_2) * 0x14);
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 == (uint *)0x0) {
    param_2 = (uint *)0x0;
  }
  else {
    iVar3 = (int)param_2 - 1;
    *puVar1 = (uint)param_2;
    param_2 = puVar1 + 1;
    if (-1 < iVar3) {
      puVar1 = puVar1 + 4;
      do {
        puVar1[-2] = 0;
        iVar3 = iVar3 + -1;
        puVar1[-1] = 0;
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1 = puVar1 + 5;
      } while (-1 < iVar3);
    }
  }
  if (uVar4 != 0) {
    do {
      FUN_0040c710(param_1);
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return param_2;
}



// --- FUN_0040e3f0 @ 0040e3f0 (327 bytes) ---

undefined4 FUN_0040e3f0(uint param_1,undefined4 *param_2,uint *param_3)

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
  FUN_0040d840(&local_18,param_1,_Src,1,*param_3,0x14);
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



// --- FUN_0040e540 @ 0040e540 (131 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040e540(void)

{
  if (DAT_00d6ef39 != '\0') {
    return 0;
  }
  _DAT_00d6f564 = 0;
  _DAT_00d6f444 = 0;
  _DAT_00d6f3b4 = 0;
  _DAT_00d6efc4 = 0;
  DAT_00d6ef39 = 1;
  _DAT_00d6f5f4 = FUN_0040e360;
  _DAT_00d6f294 = FUN_00410ad0;
  _DAT_00d6f204 = FUN_0040e1e0;
  _DAT_00d6f174 = FUN_0040e220;
  _DAT_00d6f0e4 = FUN_0040ebf0;
  DAT_00d6ef63 = 0x14;
  _DAT_00d6f4d4 = FUN_0040e290;
  _DAT_00d6f324 = FUN_0040e210;
  _DAT_00d6f054 = FUN_0040e3f0;
  return 1;
}



// --- FUN_0040e5d0 @ 0040e5d0 (9 bytes) ---

void FUN_0040e5d0(void)

{
  FUN_0040ad80();
  return;
}



// --- FUN_0040e5e0 @ 0040e5e0 (49 bytes) ---

void FUN_0040e5e0(undefined4 param_1,int param_2,int param_3,float *param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00412180(param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_3 + 4));
  *param_4 = (float)fVar1;
  return;
}



// --- FUN_0040e620 @ 0040e620 (105 bytes) ---

uint * FUN_0040e620(undefined4 param_1,uint *param_2)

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
      FUN_0040b0a0(param_1);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return param_2;
}



// --- FUN_0040e690 @ 0040e690 (42 bytes) ---

void FUN_0040e690(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    do {
      FUN_0040b0e0(param_1,param_2);
      param_2 = param_2 + 8;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// --- FUN_0040e6c0 @ 0040e6c0 (252 bytes) ---

undefined4 FUN_0040e6c0(uint param_1,undefined4 *param_2,uint *param_3)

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
    fVar6 = (float10)FUN_0040af90(param_1,_Src,1,*param_3,8);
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



// --- FUN_0040e7c0 @ 0040e7c0 (136 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040e7c0(void)

{
  if (DAT_00d6ef3a != '\0') {
    return 0;
  }
  _DAT_00d6f51c = 0;
  _DAT_00d6f3fc = 0;
  _DAT_00d6f36c = 0;
  DAT_00d6ef3a = 1;
  _DAT_00d6f5ac = FUN_0040e620;
  _DAT_00d6f24c = FUN_0040e690;
  _DAT_00d6f1bc = FUN_00410ce0;
  _DAT_00d6f12c = FUN_00410d30;
  _DAT_00d6f09c = FUN_004108b0;
  DAT_00d6ef51 = 8;
  _DAT_00d6f48c = FUN_0040e5e0;
  _DAT_00d6f2dc = FUN_0040e5d0;
  _DAT_00d6ef7c = FUN_006b45b0;
  _DAT_00d6f00c = FUN_0040e6c0;
  return 1;
}



// --- FUN_0040e850 @ 0040e850 (92 bytes) ---

void FUN_0040e850(float param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = 1.0 - param_1;
  fVar1 = *(float *)(param_2 + 8);
  fVar2 = *(float *)(param_2 + 0xc);
  fVar3 = *(float *)(param_3 + 8);
  fVar4 = *(float *)(param_3 + 0xc);
  *param_4 = *(float *)(param_3 + 4) * param_1 + *(float *)(param_2 + 4) * fVar5;
  param_4[1] = fVar1 * fVar5 + fVar3 * param_1;
  param_4[2] = fVar4 * param_1 + fVar2 * fVar5;
  return;
}



// --- FUN_0040e8b0 @ 0040e8b0 (63 bytes) ---

void FUN_0040e8b0(undefined4 param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_3 + 8);
  fVar2 = *(float *)(param_2 + 8);
  fVar3 = *(float *)(param_3 + 0xc);
  fVar4 = *(float *)(param_2 + 0xc);
  *param_4 = *(float *)(param_3 + 4) - *(float *)(param_2 + 4);
  param_4[1] = fVar1 - fVar2;
  param_4[2] = fVar3 - fVar4;
  return;
}



// --- FUN_0040e8f0 @ 0040e8f0 (26 bytes) ---

void FUN_0040e8f0(int param_1)

{
  if (param_1 != 0) {
    FUN_004d96c0(param_1 + -4,0x10);
  }
  return;
}



