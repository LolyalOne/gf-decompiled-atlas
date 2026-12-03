// === GrandFantasia.exe FULL DECOMPILE batch_0046.c (funcs 1801..1840 / 52225) ===

// --- FUN_00455530 @ 00455530 (198 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00455530(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 local_84 [16];
  undefined1 local_74 [16];
  undefined1 local_64 [16];
  undefined1 local_54 [16];
  undefined1 local_44 [16];
  undefined1 local_34 [16];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = *param_3;
  local_10 = -(float)param_3[1];
  local_c = -(float)param_3[2];
  local_8 = -(float)param_3[3];
  uVar1 = FUN_00455380(local_44,param_4);
  pfVar2 = (float *)FUN_004554b0(local_54,uVar1);
  uVar1 = FUN_00455380(local_64,param_2);
  pfVar3 = (float *)FUN_004554b0(local_74,uVar1);
  local_20 = pfVar2[1] + pfVar3[1];
  local_1c = pfVar2[2] + pfVar3[2];
  local_18 = pfVar2[3] + pfVar3[3];
  local_24 = *pfVar2 + *pfVar3;
  uVar1 = FUN_00455d20(local_84,_DAT_00c4a224,&local_24);
  FUN_00455e00(local_34,uVar1);
  FUN_00455380(param_1,local_34);
  return param_1;
}



// --- FUN_00455600 @ 00455600 (175 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00455600(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = SQRT(param_1[1] * param_1[1] + param_1[2] * param_1[2] + param_1[3] * param_1[3]);
  if (_DAT_00c4a21c <= fVar1) {
    if (*param_1 <= _DAT_00c468a0) {
      fVar2 = (float10)_DAT_00c4a220;
    }
    else if (*param_1 < 1.0) {
      fVar2 = (float10)FUN_004de9f0();
    }
    else {
      fVar2 = (float10)0;
    }
    *param_2 = (float)(fVar2 + fVar2);
    fVar1 = 1.0 / fVar1;
    *param_3 = param_1[1] * fVar1;
    param_3[1] = fVar1 * param_1[2];
    param_3[2] = fVar1 * param_1[3];
    return;
  }
  *param_2 = 0.0;
  *param_3 = 0.0;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  return;
}



// --- FUN_004556b0 @ 004556b0 (312 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004556b0(float *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *local_14 [4];
  
  fVar4 = _DAT_00c468a4;
  local_14[3] = param_1;
  fVar3 = *param_2 + param_2[8] + param_2[4];
  if (0.0 < fVar3 != NAN(fVar3)) {
    fVar3 = fVar3 + _DAT_00c4688c;
    *param_1 = SQRT(fVar3) * _DAT_00c468a4;
    fVar4 = fVar4 / SQRT(fVar3);
    param_1[1] = (param_2[7] - param_2[5]) * fVar4;
    param_1[2] = (param_2[2] - param_2[6]) * fVar4;
    param_1[3] = (param_2[3] - param_2[1]) * fVar4;
    return;
  }
  uVar5 = (uint)(*param_2 < param_2[4] != (NAN(*param_2) || NAN(param_2[4])));
  if (param_2[uVar5 * 4] < param_2[8] != (NAN(param_2[uVar5 * 4]) || NAN(param_2[8]))) {
    uVar5 = 2;
  }
  iVar1 = *(int *)(&DAT_00d3836c + uVar5 * 4);
  iVar2 = *(int *)(&DAT_00d3836c + iVar1 * 4);
  local_14[0] = param_1 + 1;
  local_14[2] = param_1 + 3;
  fVar3 = SQRT(((param_2[uVar5 * 4] - param_2[iVar1 * 4]) - param_2[iVar2 * 4]) + _DAT_00c4688c);
  local_14[1] = param_1 + 2;
  *local_14[uVar5] = fVar3 * _DAT_00c468a4;
  fVar4 = fVar4 / fVar3;
  *param_1 = (param_2[iVar2 * 3 + iVar1] - param_2[iVar1 * 3 + iVar2]) * fVar4;
  *local_14[iVar1] = (param_2[uVar5 * 3 + iVar1] + param_2[iVar1 * 3 + uVar5]) * fVar4;
  *local_14[iVar2] = (param_2[uVar5 * 3 + iVar2] + param_2[iVar2 * 3 + uVar5]) * fVar4;
  return;
}



// --- FUN_004557f0 @ 004557f0 (121 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004557f0(float *param_1)

{
  float fVar1;
  
  fVar1 = _DAT_00c4a228;
  if ((ABS(param_1[1]) <= _DAT_00c4a228) && (NAN(param_1[1]) == (param_1[1] == 0.0))) {
    param_1[1] = 0.0;
  }
  if ((ABS(param_1[2]) < fVar1 != (ABS(param_1[2]) == fVar1)) &&
     (NAN(param_1[2]) == (param_1[2] == 0.0))) {
    param_1[2] = 0.0;
  }
  if ((ABS(param_1[3]) < fVar1 != (ABS(param_1[3]) == fVar1)) &&
     (NAN(param_1[3]) == (param_1[3] == 0.0))) {
    param_1[3] = 0.0;
  }
  if ((ABS(*param_1) < fVar1 != (ABS(*param_1) == fVar1)) && (NAN(*param_1) == (*param_1 == 0.0))) {
    *param_1 = 0.0;
    return;
  }
  return;
}



// --- FUN_00455870 @ 00455870 (86 bytes) ---

void __fastcall FUN_00455870(float *param_1)

{
  float *pfVar1;
  undefined1 local_14 [16];
  
  pfVar1 = (float *)FUN_00455ce0(local_14,1.0 / SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] +
                                                     param_1[2] * param_1[2] +
                                                     param_1[3] * param_1[3]));
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  param_1[3] = pfVar1[3];
  return;
}



// --- FUN_004558d0 @ 004558d0 (159 bytes) ---

void __thiscall FUN_004558d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_004557f0();
  iVar3 = param_2;
  iVar1 = *(int *)(param_2 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00455970 @ 00455970 (98 bytes) ---

undefined4 __thiscall FUN_00455970(float *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830();
  FUN_00413c30(uVar3,pcVar2 + (0x80 - (int)(param_2 + 1)),"%s: (w=%g,x=%g,y=%g,z=%g)",param_2,
               (double)*param_1,(double)param_1[1],(double)param_1[2],(double)param_1[3]);
  return uVar3;
}



// --- FUN_004559e0 @ 004559e0 (120 bytes) ---

void __thiscall FUN_004559e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  iVar1 = *(int *)(param_2 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00455a60 @ 00455a60 (120 bytes) ---

void __thiscall FUN_00455a60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  iVar1 = *(int *)(param_2 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00455ae0 @ 00455ae0 (154 bytes) ---

void __thiscall FUN_00455ae0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  iVar1 = *(int *)(param_2 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00455b80 @ 00455b80 (154 bytes) ---

void __thiscall FUN_00455b80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  iVar1 = *(int *)(param_2 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00455c20 @ 00455c20 (88 bytes) ---

undefined4 __thiscall FUN_00455c20(float *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830();
  FUN_00413c30(uVar3,pcVar2 + (0x1c - (int)(param_2 + 1)),"%s = (%5.3f,%5.3f,%5.3f)",param_2,
               (double)*param_1,(double)param_1[1],(double)param_1[2]);
  return uVar3;
}



// --- FUN_00455c80 @ 00455c80 (95 bytes) ---

undefined4 __thiscall FUN_00455c80(float *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830();
  FUN_00413c30(uVar3,pcVar2 + (0x24 - (int)(param_2 + 1)),"%s = (%5.3f,%5.3f,%5.3f,%5.3f)",param_2,
               (double)*param_1,(double)param_1[1],(double)param_1[2],(double)param_1[3]);
  return uVar3;
}



// --- FUN_00455ce0 @ 00455ce0 (61 bytes) ---

undefined4 __thiscall FUN_00455ce0(float *param_1,undefined4 param_2,float param_3)

{
  FUN_004552d0(param_3 * *param_1,param_1[1] * param_3,param_1[2] * param_3,param_1[3] * param_3);
  return param_2;
}



// --- FUN_00455d20 @ 00455d20 (62 bytes) ---

undefined4 FUN_00455d20(undefined4 param_1,float param_2,float *param_3)

{
  FUN_004552d0(param_2 * *param_3,param_3[1] * param_2,param_3[2] * param_2,param_3[3] * param_2);
  return param_1;
}



// --- FUN_00455d60 @ 00455d60 (156 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00455d60(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] +
          param_1[3] * param_1[3];
  fVar2 = (fVar1 - _DAT_00c4a284) * _DAT_00d6f93c + _DAT_00d6f938;
  if ((fVar1 <= _DAT_00c4a290) &&
     (fVar2 = ((fVar2 * fVar2 * fVar1 - _DAT_00c4a284) * _DAT_00d6f93c + _DAT_00d6f938) * fVar2,
     fVar1 <= _DAT_00c4a28c)) {
    fVar2 = fVar2 * (_DAT_00d6f93c * (fVar2 * fVar2 * fVar1 - _DAT_00c4a284) + _DAT_00d6f938);
  }
  param_1[1] = param_1[1] * fVar2;
  param_1[2] = fVar2 * param_1[2];
  param_1[3] = fVar2 * param_1[3];
  *param_1 = fVar2 * *param_1;
  return;
}



// --- FUN_00455e00 @ 00455e00 (138 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00455e00(undefined4 param_1,float param_2)

{
  float fVar1;
  float fVar2;
  undefined4 local_c;
  float local_8;
  
  fVar2 = param_2;
  local_8 = SQRT(*(float *)((int)param_2 + 4) * *(float *)((int)param_2 + 4) +
                 *(float *)((int)param_2 + 8) * *(float *)((int)param_2 + 8) +
                 *(float *)((int)param_2 + 0xc) * *(float *)((int)param_2 + 0xc));
  FUN_004f9910(local_8,&param_2,&local_c);
  if (ABS(param_2) < _DAT_00c4a21c == (NAN(ABS(param_2)) || NAN(_DAT_00c4a21c))) {
    fVar1 = param_2 / local_8;
  }
  else {
    fVar1 = 1.0;
  }
  FUN_004552d0(local_c,fVar1 * *(float *)((int)fVar2 + 4),fVar1 * *(float *)((int)fVar2 + 8),
               fVar1 * *(float *)((int)fVar2 + 0xc));
  return param_1;
}



// --- FUN_00455e90 @ 00455e90 (246 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00455e90(undefined4 param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  
  fVar1 = param_4[3] * param_3[3] +
          *param_3 * *param_4 + param_3[1] * param_4[1] + param_3[2] * param_4[2];
  if (param_2 < _DAT_00c468a4 == (param_2 == _DAT_00c468a4)) {
    param_2 = 1.0 - param_2;
    fVar1 = 1.0 - fVar1 * _DAT_00c4a298;
    param_2 = 1.0 - (fVar1 * fVar1 * _DAT_00c4a294 *
                     (((param_2 + param_2) - _DAT_00c46898) * param_2 + 1.0) + 1.0) * param_2;
  }
  else {
    fVar1 = 1.0 - fVar1 * _DAT_00c4a298;
    param_2 = (fVar1 * fVar1 * _DAT_00c4a294 *
               (((param_2 + param_2) - _DAT_00c46898) * param_2 + 1.0) + 1.0) * param_2;
  }
  FUN_004552d0(*param_3 + (*param_4 - *param_3) * param_2,
               (param_4[1] - param_3[1]) * param_2 + param_3[1],
               (param_4[2] - param_3[2]) * param_2 + param_3[2],
               (param_4[3] - param_3[3]) * param_2 + param_3[3]);
  FUN_00455d60();
  return param_1;
}



// --- FUN_00455f90 @ 00455f90 (55 bytes) ---

void FUN_00455f90(void)

{
  if (DAT_00d6f940 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d6f940)(1);
  }
  if (DAT_00d6f944 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d6f944)(1);
  }
  if (DAT_00d6f948 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d6f948)(1);
  }
  return;
}



// --- FUN_00455fd0 @ 00455fd0 (59 bytes) ---

undefined1 __thiscall FUN_00455fd0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 local_28 [36];
  
  FUN_004da970(param_2,param_3);
  uVar1 = (**(code **)(*param_1 + 4))(local_28);
  FUN_004da6a0();
  return uVar1;
}



// --- FUN_00456010 @ 00456010 (70 bytes) ---

void __thiscall FUN_00456010(int *param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_2 + 4))();
  if (cVar2 == '\0') {
    param_1[0x62] = 0;
    return;
  }
  pcVar1 = *(code **)(*param_1 + 0x3c);
  param_1[0x62] = (int)param_2;
  (*pcVar1)();
  param_1[0x62] = 0;
  return;
}



// --- FUN_00456060 @ 00456060 (37 bytes) ---

void __thiscall FUN_00456060(int *param_1,int param_2)

{
  param_1[99] = param_2;
  (**(code **)(*param_1 + 0x40))();
  param_1[99] = 0;
  return;
}



// --- FUN_00456090 @ 00456090 (164 bytes) ---

void __thiscall FUN_00456090(int *param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar2 = FUN_004128e0(param_2,param_1[1]);
  puVar5 = *(undefined4 **)(param_1[2] + iVar2 * 4);
  do {
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0xc))();
      (**(code **)(*param_1 + 4))(puVar5,param_2,param_3);
      *puVar5 = *(undefined4 *)(param_1[2] + iVar2 * 4);
      *(undefined4 **)(param_1[2] + iVar2 * 4) = puVar5;
      param_1[3] = param_1[3] + 1;
      return;
    }
    pbVar6 = (byte *)puVar5[1];
    pbVar3 = param_2;
    do {
      bVar1 = *pbVar3;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_004560e0:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_004560e5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_004560e0;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_004560e5:
    if (iVar4 == 0) {
      *(undefined2 *)(puVar5 + 2) = (undefined2)param_3;
      return;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
}



// --- FUN_00456140 @ 00456140 (114 bytes) ---

undefined4 __thiscall FUN_00456140(int param_1,byte *param_2,undefined2 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar3 = FUN_004128e0(param_2,*(undefined4 *)(param_1 + 4));
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + iVar3 * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    pbVar5 = (byte *)puVar2[1];
    pbVar4 = param_2;
    do {
      bVar1 = *pbVar4;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_00456187:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0045618c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_00456187;
      pbVar4 = pbVar4 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0045618c:
    if (iVar3 == 0) {
      *param_3 = *(undefined2 *)(puVar2 + 2);
      return 1;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



// --- FUN_004561c0 @ 004561c0 (118 bytes) ---

void __thiscall FUN_004561c0(int param_1,int *param_2,int *param_3,undefined2 *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_2;
  *param_3 = piVar4[1];
  *param_4 = (short)piVar4[2];
  if (*piVar4 != 0) {
    *param_2 = *piVar4;
    return;
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004128e0(piVar4[1],uVar1);
  uVar3 = iVar2 + 1;
  if (uVar3 < uVar1) {
    piVar4 = (int *)(*(int *)(param_1 + 8) + uVar3 * 4);
    do {
      if (*piVar4 != 0) {
        *param_2 = *piVar4;
        return;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < uVar1);
  }
  *param_2 = 0;
  return;
}



// --- FUN_00456240 @ 00456240 (24 bytes) ---

void FUN_00456240(int param_1,undefined4 param_2,undefined2 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined2 *)(param_1 + 8) = param_3;
  return;
}



// --- FUN_00456260 @ 00456260 (19 bytes) ---

void __fastcall FUN_00456260(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_00456280 @ 00456280 (22 bytes) ---

void FUN_00456280(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  return;
}



// --- FUN_004562a0 @ 004562a0 (104 bytes) ---

void __fastcall FUN_004562a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_00c4a2e0;
  if ((*(char *)(param_1 + 4) != '\0') && (uVar3 = 0, param_1[1] != 0)) {
    do {
      puVar2 = *(undefined4 **)(param_1[2] + uVar3 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = puVar2 + 1;
        puVar2 = (undefined4 *)*puVar2;
        FUN_004d98b0(*puVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[1]);
  }
  *param_1 = &PTR_FUN_00c71ca0;
  FUN_00560b30();
  *param_1 = &PTR_FUN_00c4a2b8;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  return;
}



// --- FUN_00456310 @ 00456310 (158 bytes) ---

void __thiscall FUN_00456310(int param_1,int param_2,char *param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *_Dst;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(char **)(param_2 + 4) = param_3;
  }
  else {
    pcVar4 = param_3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    _Dst = (char *)FUN_004d9830(pcVar4 + (1 - (int)(param_3 + 1)));
    *(char **)(param_2 + 4) = _Dst;
    _strcpy_s(_Dst,(rsize_t)(pcVar4 + (1 - (int)(param_3 + 1))),param_3);
  }
  piVar2 = *(int **)(param_2 + 8);
  if (piVar2 != param_4) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_2 + 8) = param_4;
    if (param_4 == (int *)0x0) {
      return;
    }
    LOCK();
    param_4[1] = param_4[1] + 1;
    UNLOCK();
  }
  if (param_4 != (int *)0x0) {
    LOCK();
    iVar3 = param_4[1] + -1;
    param_4[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*param_4 + 4))();
    }
  }
  return;
}



// --- FUN_004563b0 @ 004563b0 (53 bytes) ---

undefined4 * __thiscall FUN_004563b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4a2b8;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_004563f0 @ 004563f0 (54 bytes) ---

uint __thiscall FUN_004563f0(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  
  if (*param_2 != 0) {
    uVar1 = 0;
    if (*(uint *)(param_1 + 0x17c) != 0) {
      piVar2 = *(int **)(param_1 + 0x174);
      do {
        if (*param_2 == *piVar2) {
          return uVar1;
        }
        uVar1 = uVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0x17c));
    }
  }
  return 0xffffffff;
}



// --- FUN_00456430 @ 00456430 (42 bytes) ---

undefined4 __fastcall FUN_00456430(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x19c);
  *(int *)(param_1 + 0x19c) = iVar1 + 1;
  iVar1 = *(int *)(*(int *)(param_1 + 400) + iVar1 * 4);
  if (iVar1 == -1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 300) + iVar1 * 4);
}



// --- FUN_00456460 @ 00456460 (25 bytes) ---

undefined4 __fastcall FUN_00456460(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1ac);
  *(int *)(param_1 + 0x1ac) = iVar1 + 1;
  return *(undefined4 *)(*(int *)(param_1 + 0x1a0) + iVar1 * 4);
}



// --- FUN_00456480 @ 00456480 (16 bytes) ---

undefined4 __thiscall FUN_00456480(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 8) + param_2 * 4);
}



// --- FUN_00456490 @ 00456490 (41 bytes) ---

uint __thiscall FUN_00456490(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(ushort *)(param_1 + 0xe) != 0) {
    piVar2 = *(int **)(param_1 + 8);
    do {
      if (param_2 == *piVar2) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0xe));
  }
  return 0;
}



// --- FUN_004564c0 @ 004564c0 (166 bytes) ---

undefined1 __thiscall FUN_004564c0(int *param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  
  piVar3 = param_1 + 7;
  _strcpy_s((char *)piVar3,0x104,param_2);
  FUN_004d9cc0(piVar3);
  FUN_004dae30(piVar3);
  piVar3 = (int *)FUN_004da1c0(piVar3,0,0x8000);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 4))();
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*param_1 + 4))(piVar3);
      (**(code **)*piVar3)(1);
      return uVar2;
    }
    (**(code **)*piVar3)(1);
  }
  param_1[0xc1] = 1;
  _strcpy_s((char *)(param_1 + 0xc2),0x104,"Cannot open file.");
  return 0;
}



// --- FUN_00456570 @ 00456570 (137 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00456570(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x1d4);
  if (iVar4 == -1) {
    param_2[1] = 0.0;
    *param_2 = 0.0;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x130);
  fVar2 = (float)iVar4;
  if (iVar4 < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  fVar3 = (float)iVar1;
  if (iVar1 < 0) {
    fVar3 = fVar3 + _DAT_00c48174;
  }
  *param_2 = fVar2 / fVar3;
  iVar4 = *(int *)(param_1 + 0x1dc) + *(int *)(param_1 + 0x1d8);
  fVar2 = (float)iVar4;
  if (iVar4 < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  fVar3 = (float)(iVar1 * 2);
  if (iVar1 * 2 < 0) {
    fVar3 = fVar3 + _DAT_00c48174;
  }
  param_2[1] = fVar2 / fVar3;
  return;
}



// --- FUN_00456600 @ 00456600 (26 bytes) ---

undefined4 FUN_00456600(undefined4 param_1,undefined4 param_2)

{
  FUN_00564580(param_1,param_2);
  return 0;
}



// --- FUN_00456620 @ 00456620 (20 bytes) ---

void FUN_00456620(undefined4 param_1)

{
  FUN_00564630(param_1);
  return;
}



