// === GrandFantasia.exe FULL DECOMPILE batch_0305.c (funcs 12161..12200 / 52225) ===

// --- FUN_006b5480 @ 006b5480 (87 bytes) ---

undefined4 * __thiscall FUN_006b5480(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 != 0) {
    param_1[2] = *(undefined4 *)(param_2 + 0x88);
    puVar1 = (undefined4 *)FUN_004013f0(0x18);
    *param_1 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
    }
  }
  return param_1;
}



// --- FUN_006b54e0 @ 006b54e0 (35 bytes) ---

int FUN_006b54e0(undefined4 *param_1)

{
  char cVar1;
  
  if (((char *)*param_1 != (char *)0x0) && (cVar1 = *(char *)*param_1, cVar1 != '\0')) {
    return cVar1 + -0x41;
  }
  return -1;
}



// --- FUN_006b5510 @ 006b5510 (179 bytes) ---

void __thiscall FUN_006b5510(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff708;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 8) != 0) {
    if (((char *)*param_2 != (char *)0x0) && (*(char *)*param_2 != '\0')) {
      ExceptionList = &local_10;
      cVar3 = FUN_0046d9f0(&DAT_00c494bc);
      puVar2 = param_3;
      if ((cVar3 == '\0') && (*(char *)*param_3 != '\0')) {
        FUN_004130d0(param_3);
        local_8 = 0;
        cVar3 = FUN_00535c80(&DAT_00c74dd8);
        if (cVar3 == '\0') {
          uVar4 = FUN_004fea80("%s.dds",*puVar2);
          FUN_00413170(uVar4);
        }
        FUN_00b87350(puVar1,&param_2);
        local_8 = 0xffffffff;
        FUN_00401710();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006b55d0 @ 006b55d0 (179 bytes) ---

void __thiscall FUN_006b55d0(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff71a;
  local_10 = ExceptionList;
  if (((*(int *)(param_1 + 8) != 0) && (param_3 != -1)) && (*(char *)*param_4 != '\0')) {
    ExceptionList = &local_10;
    FUN_00b86660(param_3,param_2);
    if (*piVar1 != 0) {
      piVar3 = (int *)(*piVar1 + -8);
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    param_3 = *piVar1;
    local_8 = 0;
    cVar2 = FUN_00535c80(&DAT_00c74dd8);
    if (cVar2 == '\0') {
      uVar4 = FUN_004fea80("%s.dds",*piVar1);
      FUN_00413170(uVar4);
    }
    FUN_00b868a0(&param_3);
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006b5690 @ 006b5690 (113 bytes) ---

void __fastcall FUN_006b5690(int *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_006b5410();
  FUN_009ecf20(4);
  iVar2 = 1;
  do {
    if ((*(int *)(*param_1 + iVar2 * 4) != 0) && (iVar2 != 5)) {
      iVar1 = *(int *)(*param_1 + iVar2 * 4);
      FUN_006b5510(iVar1 + 0xc,iVar1 + 0x10);
      iVar1 = *(int *)(*param_1 + iVar2 * 4);
      FUN_006b55d0(iVar2,*(undefined1 *)(iVar1 + 4),iVar1 + 8);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  FUN_009ecf70(DAT_00d4499c);
  param_1[3] = 0;
  return;
}



// --- FUN_006b5710 @ 006b5710 (260 bytes) ---

void FUN_006b5710(int param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_009ecf20(4);
  FUN_006b5410();
  if ((*(char **)(param_1 + 0x40) == (char *)0x0) ||
     (cVar1 = **(char **)(param_1 + 0x40), cVar1 == '\0')) {
    iVar2 = -1;
  }
  else {
    iVar2 = cVar1 + -0x41;
  }
  FUN_006b55d0(2,iVar2,param_1 + 0x44);
  if ((*(char **)(param_1 + 0x20) == (char *)0x0) ||
     (cVar1 = **(char **)(param_1 + 0x20), cVar1 == '\0')) {
    iVar2 = -1;
  }
  else {
    iVar2 = cVar1 + -0x41;
  }
  FUN_006b55d0(4,iVar2,param_1 + 0x24);
  if ((*(char **)(param_1 + 0x10) == (char *)0x0) ||
     (cVar1 = **(char **)(param_1 + 0x10), cVar1 == '\0')) {
    iVar2 = -1;
  }
  else {
    iVar2 = cVar1 + -0x41;
  }
  FUN_006b55d0(3,iVar2,param_1 + 0x14);
  if ((*(char **)(param_1 + 0x30) == (char *)0x0) ||
     (cVar1 = **(char **)(param_1 + 0x30), cVar1 == '\0')) {
    iVar2 = -1;
  }
  else {
    iVar2 = cVar1 + -0x41;
  }
  FUN_006b55d0(1,iVar2,param_1 + 0x34);
  FUN_006b5510(param_1 + 0x48,param_1 + 0x4c);
  FUN_006b5510(param_1 + 0x28,param_1 + 0x2c);
  FUN_006b5510(param_1 + 0x18,param_1 + 0x1c);
  FUN_006b5510(param_1 + 0x38,param_1 + 0x3c);
  FUN_009ecf70(DAT_00d4499c);
  return;
}



// --- FUN_006b5820 @ 006b5820 (14 bytes) ---

void __fastcall FUN_006b5820(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_006b5710(*(int *)(param_1 + 0xc));
  }
  return;
}



// --- FUN_006b5830 @ 006b5830 (81 bytes) ---

void __thiscall FUN_006b5830(int param_1,char param_2,int param_3)

{
  int iVar1;
  
  if ((param_3 != 0) && (*(int *)(param_3 + 0xa4) == 0x2a)) {
    if (param_2 == '\0') {
      iVar1 = DAT_00d7c554 + 0x10;
    }
    else {
      iVar1 = DAT_00d7c554 + 4;
    }
    iVar1 = FUN_0067d2f0(iVar1,*(undefined4 *)(param_3 + 0x20));
    *(int *)(param_1 + 0xc) = iVar1;
    if (iVar1 != 0) {
      FUN_006b5710(iVar1);
    }
  }
  return;
}



// --- FUN_006b5890 @ 006b5890 (661 bytes) ---

uint __thiscall FUN_006b5890(int param_1,char param_2,int param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  
  if ((param_4 == 0) || (*(int *)(param_4 + 0xa4) != 0x2a)) {
    uVar2 = *(uint *)(param_1 + 0xc);
  }
  else if (param_2 == '\0') {
    param_4 = FUN_0067d2f0(DAT_00d7c554 + 0x10,*(undefined4 *)(param_4 + 0x20));
    uVar2 = param_4;
  }
  else {
    param_4 = FUN_0067d2f0(DAT_00d7c554 + 4,*(undefined4 *)(param_4 + 0x20));
    uVar2 = param_4;
  }
  if (uVar2 == 0) {
switchD_006b58f3_default:
    return param_4 & 0xffffff00;
  }
  param_4 = param_3 - 1;
  switch(param_4) {
  case 0:
    if ((((*(int *)(uVar2 + 8) != 0) && (*(short *)(*(int *)(uVar2 + 8) + -4) != 0)) &&
        (cVar1 = FUN_0046d9f0(&DAT_00c494bc), cVar1 == '\0')) &&
       ((*(int *)(uVar2 + 0xc) != 0 && (*(short *)(*(int *)(uVar2 + 0xc) + -4) != 0)))) {
      return 1;
    }
    break;
  case 1:
    if ((((*(int *)(uVar2 + 0x30) != 0) && (*(short *)(*(int *)(uVar2 + 0x30) + -4) != 0)) &&
        (cVar1 = FUN_0046d9f0(&DAT_00c494bc), cVar1 == '\0')) &&
       ((*(int *)(uVar2 + 0x34) != 0 && (*(short *)(*(int *)(uVar2 + 0x34) + -4) != 0)))) {
      return 1;
    }
    if (((*(int *)(uVar2 + 0x38) != 0) && (*(short *)(*(int *)(uVar2 + 0x38) + -4) != 0)) &&
       ((cVar1 = FUN_0046d9f0(&DAT_00c494bc), cVar1 == '\0' &&
        ((*(int *)(uVar2 + 0x3c) != 0 && (*(short *)(*(int *)(uVar2 + 0x3c) + -4) != 0)))))) {
      return 1;
    }
    break;
  case 2:
    if ((((*(int *)(uVar2 + 0x40) != 0) && (*(short *)(*(int *)(uVar2 + 0x40) + -4) != 0)) &&
        (cVar1 = FUN_0046d9f0(&DAT_00c494bc), cVar1 == '\0')) &&
       ((*(int *)(uVar2 + 0x44) != 0 && (*(short *)(*(int *)(uVar2 + 0x44) + -4) != 0)))) {
      return 1;
    }
    if (((*(int *)(uVar2 + 0x48) != 0) && (*(short *)(*(int *)(uVar2 + 0x48) + -4) != 0)) &&
       ((cVar1 = FUN_0046d9f0(&DAT_00c494bc), cVar1 == '\0' &&
        ((*(int *)(uVar2 + 0x4c) != 0 && (*(short *)(*(int *)(uVar2 + 0x4c) + -4) != 0)))))) {
      return 1;
    }
    break;
  case 3:
    if ((((*(int *)(uVar2 + 0x10) != 0) && (*(short *)(*(int *)(uVar2 + 0x10) + -4) != 0)) &&
        (cVar1 = FUN_0046d9f0(&DAT_00c494bc), cVar1 == '\0')) &&
       ((*(int *)(uVar2 + 0x14) != 0 && (*(short *)(*(int *)(uVar2 + 0x14) + -4) != 0)))) {
      return 1;
    }
    if (((*(int *)(uVar2 + 0x18) != 0) && (*(short *)(*(int *)(uVar2 + 0x18) + -4) != 0)) &&
       ((cVar1 = FUN_0046d9f0(&DAT_00c494bc), cVar1 == '\0' &&
        ((*(int *)(uVar2 + 0x1c) != 0 && (*(short *)(*(int *)(uVar2 + 0x1c) + -4) != 0)))))) {
      return 1;
    }
    break;
  case 4:
    if ((((*(int *)(uVar2 + 0x20) != 0) && (*(short *)(*(int *)(uVar2 + 0x20) + -4) != 0)) &&
        (cVar1 = FUN_0046d9f0(&DAT_00c494bc), cVar1 == '\0')) &&
       ((*(int *)(uVar2 + 0x24) != 0 && (*(short *)(*(int *)(uVar2 + 0x24) + -4) != 0)))) {
      return 1;
    }
    if (((*(int *)(uVar2 + 0x28) != 0) && (*(short *)(*(int *)(uVar2 + 0x28) + -4) != 0)) &&
       ((cVar1 = FUN_0046d9f0(&DAT_00c494bc), cVar1 == '\0' &&
        ((*(int *)(uVar2 + 0x2c) != 0 && (*(short *)(*(int *)(uVar2 + 0x2c) + -4) != 0)))))) {
      return 1;
    }
    break;
  default:
    goto switchD_006b58f3_default;
  }
  return 0;
}



// --- FUN_006b5b40 @ 006b5b40 (82 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_006b5b40(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_0068f150();
  param_1[0x2d] = 0;
  param_1[0x2a] = 6;
  param_1[0x2b] = 6;
  param_1[0x2c] = 6;
  *param_1 = &PTR_FUN_00c92bb8;
  uVar1 = _DAT_00d71370;
  *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xfe;
  param_1[0x2e] = uVar1;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  return param_1;
}



// --- FUN_006b5c40 @ 006b5c40 (32 bytes) ---

void __fastcall FUN_006b5c40(int param_1)

{
  if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x28))();
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  return;
}



// --- FUN_006b5c60 @ 006b5c60 (100 bytes) ---

void __fastcall FUN_006b5c60(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bff738;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c92bb8;
  local_8 = 0;
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 0x28))();
    param_1[0x31] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0068e8c0();
  ExceptionList = local_10;
  return;
}



// --- FUN_006b5cd0 @ 006b5cd0 (97 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006b5cd0(int param_1)

{
  undefined4 uVar1;
  
  FUN_0068dfe0();
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 6;
  *(undefined4 *)(param_1 + 0xac) = 6;
  *(undefined4 *)(param_1 + 0xb0) = 6;
  uVar1 = _DAT_00d71370;
  *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) & 0xfe;
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x28))();
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  return;
}



// --- FUN_006b5d40 @ 006b5d40 (299 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006b5d40(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  
  FUN_0068db80();
  if ((_DAT_00d71370 < *(float *)(param_1 + 0xb8) !=
       (NAN(_DAT_00d71370) || NAN(*(float *)(param_1 + 0xb8)))) ||
     (*(char *)(param_1 + 0x80) != '\0')) {
    return;
  }
  *(float *)(param_1 + 0xb8) = _DAT_00d71370 + _DAT_00c4688c;
  if ((*(byte *)(param_1 + 0xc0) & 1) != 0) {
    *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) & 0xfe;
    FUN_00674c70();
  }
  iVar2 = *(int *)(param_1 + 0x88);
  if ((((*(int *)(iVar2 + 0x34) < 4) || (*(int *)(iVar2 + 0x34) == 0)) &&
      (*(int *)(iVar2 + 0x28) < 4)) && ((*(byte *)(iVar2 + 0x40) & 1) == 0)) {
    if (NAN(*(float *)(param_1 + 0xb4)) != (*(float *)(param_1 + 0xb4) == 0.0)) {
      *(float *)(param_1 + 0xb4) = _DAT_00d71370;
      return;
    }
    fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(100);
    piVar1 = DAT_00d7c4e4;
    fVar4 = fVar4 + (float10)*(float *)(param_1 + 0xb4);
    if (fVar4 < (float10)_DAT_00d71370 == (fVar4 == (float10)_DAT_00d71370)) {
      return;
    }
    iVar2 = _rand();
    fVar4 = (float10)(**(code **)(*piVar1 + 100))(0x65);
    if ((float10)(iVar2 % 100) <= fVar4) {
      uVar3 = _rand();
      FUN_00675150(*(undefined4 *)(&DAT_00d3db04 + (uVar3 & 1) * 4));
    }
  }
  *(undefined4 *)(param_1 + 0xb4) = 0;
  return;
}



// --- FUN_006b5e70 @ 006b5e70 (148 bytes) ---

void __thiscall FUN_006b5e70(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    param_1[0x2f] = 0;
  }
  else {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x88))(param_2 / 1000);
    param_1[0x2f] = iVar1;
    *(undefined4 *)(param_1[0x22] + 0x20) = *(undefined4 *)(iVar1 + 4);
    if (param_1[0x2f] == 0) {
      FUN_004fe930(0,"error.log","..\\CharacterActor.cpp",0x1e8,
                   "TemplateID <%d>\'s CRideStepData Not Found!! <RideStep.ini>",param_2);
      (**(code **)(*param_1 + 0x14))();
      return;
    }
  }
  (**(code **)(*param_1 + 0x14))();
  return;
}



// --- FUN_006b5f10 @ 006b5f10 (148 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006b5f10(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  float10 fVar3;
  
  piVar1 = *(int **)(param_1 + 0x70);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x14))();
    if ((uVar2 & 0x100001) == 0x100001) {
      piVar1[5] = param_2;
      return;
    }
  }
  fVar3 = (float10)FUN_004de45a();
  if (fVar3 <= (float10)(float)PTR_00c46888) {
    FUN_0068e420();
  }
  else {
    FUN_0068e460();
  }
  *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) | 1;
  *(float *)(param_1 + 0xb8) = _DAT_00d71370 + _DAT_00c8d77c;
  (**(code **)(**(int **)(param_1 + 0x88) + 0x1c))(param_2);
  return;
}



// --- FUN_006b5fb0 @ 006b5fb0 (438 bytes) ---

void __thiscall FUN_006b5fb0(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_0068e190(param_2,param_3);
  if (param_3 < 0x386) {
    if (param_3 != 0x385) {
      if (param_3 == 0x1fb) {
        if ((*(uint *)(param_1 + 0x40) >> 5 & 1) == 0) {
          return;
        }
        (**(code **)(**(int **)(param_1 + 0x88) + 0x18))(0x1fc);
        return;
      }
      if (param_3 != 0x1fd) {
        return;
      }
      FUN_00674c30();
      FUN_006788f0();
      puVar1 = (undefined4 *)param_2[3];
      if (puVar1 != (undefined4 *)0x0) {
        for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
            puVar3 = *(undefined **)(puVar3 + 4)) {
          if (puVar3 == &DAT_00d765c8) {
            bVar2 = 1;
            goto LAB_006b6021;
          }
        }
        bVar2 = 0;
LAB_006b6021:
        if ((-(uint)bVar2 & (uint)puVar1) != 0) {
          FUN_006709e0();
        }
      }
      iVar4 = (**(code **)(*param_2 + 4))();
      if (iVar4 != 0xf) {
        return;
      }
      FUN_005ef690();
      FUN_00603a70();
      FUN_0068acb0();
      return;
    }
  }
  else if (param_3 != 0x387) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0x40)) {
    FUN_00674c30();
    FUN_006788f0();
    iVar4 = (**(code **)(*param_2 + 4))();
    if (iVar4 == 0xf) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      FUN_0068acb0();
    }
    if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x28))();
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    return;
  }
  if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x28))();
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  iVar4 = FUN_00401370(0x1c);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_006b68b0(param_1);
  }
  *(undefined4 *)(param_1 + 0xc4) = uVar5;
  FUN_00a24ea0(uVar5,0x1806);
  (**(code **)(**(int **)(param_1 + 0x88) + 0x18))(0x386);
  return;
}



// --- FUN_006b61a0 @ 006b61a0 (84 bytes) ---

undefined4 __fastcall FUN_006b61a0(int param_1)

{
  if (((*(uint *)(param_1 + 0x40) >> 9 & 1) == 0) && ((*(uint *)(param_1 + 0x40) >> 0x12 & 1) == 0))
  {
    if (10 < *(int *)(param_1 + 0xa8)) {
      FUN_004fe8f0(0,"m_eWeaponType < eWeaponType_MAX","error.log","..\\CharacterActor.cpp",0xbb);
    }
    return *(undefined4 *)(&DAT_00d3db0c + *(int *)(param_1 + 0xa8) * 4);
  }
  return 0x3e9;
}



// --- FUN_006b6440 @ 006b6440 (56 bytes) ---

int __thiscall FUN_006b6440(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x20);
    if (iVar1 == 0) {
      if (((uint)param_1[0x10] >> 0x12 & 1) != 0) {
        return 0x137;
      }
      iVar1 = (**(code **)(*param_1 + 0x2c))();
      return iVar1;
    }
  }
  return iVar1;
}



// --- FUN_006b6480 @ 006b6480 (56 bytes) ---

int __thiscall FUN_006b6480(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x24);
    if (iVar1 == 0) {
      if (((uint)param_1[0x10] >> 0x12 & 1) != 0) {
        return 0x8b1;
      }
      iVar1 = (**(code **)(*param_1 + 0x54))();
      return iVar1;
    }
  }
  return iVar1;
}



// --- FUN_006b64c0 @ 006b64c0 (997 bytes) ---

undefined4 __fastcall FUN_006b64c0(int param_1)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bff7e4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((DAT_00d76b84 & 1) == 0) {
    DAT_00d76b84 = DAT_00d76b84 | 1;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_006b6c30(&DAT_00d3dc18,&DAT_00d3dc24,param_1);
    _atexit((_func_4879 *)&LAB_00c3f250);
  }
  if ((DAT_00d76b84 & 2) == 0) {
    DAT_00d76b84 = DAT_00d76b84 | 2;
    local_8 = 1;
    FUN_006b6c30(&DAT_00d3dc0c,&DAT_00d3dc18,param_1);
    _atexit((_func_4879 *)&LAB_00c3f210);
  }
  if ((DAT_00d76b84 & 4) == 0) {
    DAT_00d76b84 = DAT_00d76b84 | 4;
    local_8 = 2;
    FUN_006b6c30(&DAT_00d3dc04,&DAT_00d3dc0c,param_1);
    _atexit((_func_4879 *)&LAB_00c3f1d0);
  }
  if ((DAT_00d76b84 & 8) == 0) {
    DAT_00d76b84 = DAT_00d76b84 | 8;
    local_8 = 3;
    FUN_006b6c30(&DAT_00d3dbfc,&DAT_00d3dc04,param_1);
    _atexit((_func_4879 *)&LAB_00c3f190);
  }
  if ((DAT_00d76b84 & 0x10) == 0) {
    DAT_00d76b84 = DAT_00d76b84 | 0x10;
    local_8 = 4;
    FUN_006b6c30(&DAT_00d3dbf4,&DAT_00d3dbfc,param_1);
    _atexit((_func_4879 *)&LAB_00c3f150);
  }
  if ((DAT_00d76b84 & 0x20) == 0) {
    DAT_00d76b84 = DAT_00d76b84 | 0x20;
    local_8 = 5;
    FUN_006b6c30(&DAT_00d3dbe8,&DAT_00d3dbf4,param_1);
    _atexit((_func_4879 *)&LAB_00c3f110);
  }
  if ((DAT_00d76b84 & 0x40) == 0) {
    DAT_00d76b84 = DAT_00d76b84 | 0x40;
    local_8 = 6;
    FUN_006b6c30(&DAT_00d3dbe4,&DAT_00d3dbe8,param_1);
    _atexit((_func_4879 *)&LAB_00c3f0d0);
  }
  if ((DAT_00d76b84 & 0x80) == 0) {
    DAT_00d76b84 = DAT_00d76b84 | 0x80;
    local_8 = 7;
    FUN_006b6c30(&DAT_00d3dbe0,&DAT_00d3dbe4,param_1);
    _atexit((_func_4879 *)&LAB_00c3f090);
  }
  if ((DAT_00d76b84 & 0x100) == 0) {
    DAT_00d76b84 = DAT_00d76b84 | 0x100;
    local_8 = 8;
    FUN_006b6c30(&DAT_00d3dbd8,&DAT_00d3dbe0,param_1);
    _atexit((_func_4879 *)&LAB_00c3f050);
  }
  if ((DAT_00d76b84 & 0x200) == 0) {
    DAT_00d76b84 = DAT_00d76b84 | 0x200;
    local_8 = 9;
    FUN_006b6c30(&DAT_00d3dbd0,&DAT_00d3dbd8,param_1);
    _atexit((_func_4879 *)&LAB_00c3f010);
  }
  if ((DAT_00d76b84 & 0x400) == 0) {
    DAT_00d76b84 = DAT_00d76b84 | 0x400;
    local_8 = 10;
    FUN_006b6c30(&DAT_00d3dbcc,&DAT_00d3dbd0,param_1);
    _atexit((_func_4879 *)&LAB_00c3efd0);
  }
  local_8 = 0xffffffff;
  if ((*(uint *)(param_1 + 0x40) >> 0x12 & 1) != 0) {
    iVar3 = _rand();
    if (0x32 < iVar3 % 100) {
      cVar2 = FUN_00675000(0x3fe);
      if (cVar2 != '\0') {
        ExceptionList = local_10;
        return 0x3fe;
      }
    }
    ExceptionList = local_10;
    return 0x3fd;
  }
  if (10 < *(int *)(param_1 + 0xa8)) {
    FUN_004fe8f0(0,"m_eWeaponType < eWeaponType_MAX","error.log","..\\CharacterActor.cpp",0x176);
  }
  puVar1 = (&PTR_DAT_00d3dba0)[*(int *)(param_1 + 0xa8)];
  if (*(int *)(puVar1 + 4) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(puVar1 + 8) - *(int *)(puVar1 + 4) >> 2;
  }
  uVar4 = _rand();
  uVar4 = uVar4 % uVar6;
  puVar5 = (undefined4 *)FUN_006c43d0(uVar4);
  cVar2 = FUN_00675030(*puVar5);
  if (cVar2 == '\0') {
    uVar4 = uVar4 + 1;
    if ((*(int *)(puVar1 + 4) == 0) ||
       ((uint)(*(int *)(puVar1 + 8) - *(int *)(puVar1 + 4) >> 2) <= uVar4)) {
      uVar4 = 0;
    }
  }
  puVar5 = (undefined4 *)FUN_006c43d0(uVar4);
  ExceptionList = local_10;
  return *puVar5;
}



// --- FUN_006b68b0 @ 006b68b0 (52 bytes) ---

void __thiscall FUN_006b68b0(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0x1806;
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 1;
  *param_1 = &PTR_FUN_00c92c2c;
  param_1[6] = param_2;
  return;
}



// --- FUN_006b68f0 @ 006b68f0 (30 bytes) ---

undefined4 __thiscall FUN_006b68f0(undefined4 param_1,byte param_2)

{
  FUN_006b5c60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006b6920 @ 006b6920 (44 bytes) ---

int * __thiscall FUN_006b6920(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(param_1 + 4);
  *param_2 = 0;
  if (uVar1 < uVar2) {
    FUN_004dd294();
  }
  *param_2 = param_1;
  param_2[1] = uVar1;
  return param_2;
}



// --- FUN_006b6950 @ 006b6950 (48 bytes) ---

int FUN_006b6950(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (param_1 != param_2) {
    iVar2 = param_3 - (int)param_1;
    do {
      *(undefined4 *)(iVar2 + (int)param_1) = *param_1;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return param_3 + (iVar1 >> 2) * 4;
}



// --- FUN_006b6980 @ 006b6980 (43 bytes) ---

void __thiscall FUN_006b6980(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0065af80(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_006b69b0 @ 006b69b0 (605 bytes) ---

void __thiscall FUN_006b69b0(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint local_20;
  undefined1 local_1c [4];
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff7f0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffd4;
  uVar2 = *(uint *)(param_1 + 4);
  uVar7 = (int)(param_5 - param_4) >> 2;
  if (uVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (int)(*(int *)(param_1 + 0xc) - uVar2) >> 2;
  }
  if (uVar7 != 0) {
    if (uVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int)(*(int *)(param_1 + 8) - uVar2) >> 2;
    }
    ExceptionList = &local_10;
    local_18 = uVar7;
    puVar1 = &stack0xffffffd4;
    if (0x3fffffffU - iVar5 < uVar7) {
      ExceptionList = &local_10;
      uVar2 = FUN_006a2a70();
      puVar1 = local_14;
    }
    local_14 = puVar1;
    if (uVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int)(*(int *)(param_1 + 8) - uVar2) >> 2;
    }
    if (uVar6 < iVar5 + uVar7) {
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (uVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (int)(*(int *)(param_1 + 8) - uVar2) >> 2;
      }
      if (uVar6 < iVar5 + uVar7) {
        if (uVar2 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = (int)(*(int *)(param_1 + 8) - uVar2) >> 2;
        }
        uVar6 = iVar5 + uVar7;
      }
      local_18 = FUN_00674370(uVar6,0);
      uVar2 = local_20 >> 8;
      local_20 = uVar2 << 8;
      local_8 = 0;
      uVar3 = FUN_0065af80(*(undefined4 *)(param_1 + 4),param_3,local_18,param_1,param_4,local_20);
      local_20 = uVar2 << 8;
      uVar3 = FUN_0065af80(param_4,param_5,uVar3,param_1,param_4,local_20);
      param_4 = param_4 & 0xffffff00;
      FUN_0065af80(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,param_4,param_4);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      *(uint *)(param_1 + 0xc) = local_18 + uVar6 * 4;
      *(uint *)(param_1 + 8) = local_18 + (uVar7 + iVar4) * 4;
      *(uint *)(param_1 + 4) = local_18;
      ExceptionList = local_10;
      return;
    }
    uVar6 = *(uint *)(param_1 + 8);
    if (uVar6 < uVar2) {
      FUN_004dd294();
    }
    if (param_1 != param_2) {
      FUN_004dd294();
    }
    iVar5 = param_3;
    if ((uint)((int)(uVar6 - param_3) >> 2) < uVar7) {
      FUN_006b6980(param_3,*(undefined4 *)(param_1 + 8),uVar7 * 4 + param_3);
      puVar8 = &param_2;
      FUN_006b6920(local_1c);
      iVar4 = FUN_00629440(puVar8);
      param_3 = param_4 + iVar4 * 4;
      local_8 = 2;
      FUN_006b6980(param_3,param_5,*(undefined4 *)(param_1 + 8));
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar7 * 4;
      FUN_006b6950(param_4,param_3,iVar5);
      ExceptionList = local_10;
      return;
    }
    iVar4 = *(int *)(param_1 + 8);
    param_3 = iVar4 + local_18 * -4;
    uVar3 = FUN_006b6980(param_3,iVar4,iVar4);
    *(undefined4 *)(param_1 + 8) = uVar3;
    FUN_006a2280(iVar5,param_3,iVar4);
    FUN_006b6950(param_4,param_5,iVar5);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@006b6b27 @ 006b6b27 (9 bytes) ---

void Catch_All_006b6b27(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_006b6c30 @ 006b6c30 (88 bytes) ---

void __thiscall FUN_006b6c30(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bff800;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_8 = 0;
  FUN_006b69b0(param_1,0,param_2,param_3,param_3);
  ExceptionList = local_10;
  return;
}



// --- Catch_All@006b6c88 @ 006b6c88 (18 bytes) ---

void Catch_All_006b6c88(void)

{
  code *pcVar1;
  
  FUN_006b4ab0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006b6ca0 @ 006b6ca0 (35 bytes) ---

int FUN_006b6ca0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  if (iVar1 == 0x13) {
    return param_1[0x39];
  }
  return 0;
}



// --- FUN_006b6cd0 @ 006b6cd0 (190 bytes) ---

undefined4 * __thiscall FUN_006b6cd0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff823;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00630f10(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00c92ce0;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 1;
  *(undefined1 *)((int)param_1 + 0xe9) = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined1 *)((int)param_1 + 0xf6) = 0;
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[7])(1);
    param_1[7] = 0;
  }
  iVar1 = FUN_00401370(0xac);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar1 != 0) {
    uVar2 = FUN_006bd3e0();
    param_1[7] = uVar2;
    ExceptionList = local_10;
    return param_1;
  }
  param_1[7] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006b6d90 @ 006b6d90 (11 bytes) ---

void __fastcall FUN_006b6d90(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c92ce0;
  FUN_00630d50();
  return;
}



// --- FUN_006b6da0 @ 006b6da0 (16 bytes) ---

undefined4 __fastcall FUN_006b6da0(int param_1)

{
  if (*(undefined4 **)(param_1 + 0xe4) != (undefined4 *)0x0) {
    return **(undefined4 **)(param_1 + 0xe4);
  }
  return 0;
}



// --- FUN_006b6db0 @ 006b6db0 (38 bytes) ---

undefined1 __fastcall FUN_006b6db0(int param_1)

{
  char cVar1;
  char cVar2;
  
  cVar1 = *(char *)(param_1 + 0xe8);
  cVar2 = cVar1 + '\x01';
  *(char *)(param_1 + 0xe8) = cVar2;
  if (cVar1 == '\x01') {
    return 1;
  }
  if (cVar2 == '\x06') {
    *(undefined1 *)(param_1 + 0xe8) = 1;
  }
  return 0;
}



// --- FUN_006b6de0 @ 006b6de0 (27 bytes) ---

void __thiscall FUN_006b6de0(int param_1,int param_2)

{
  if (param_2 != *(int *)(*(int *)(param_1 + 8) + 0x11c)) {
    *(int *)(*(int *)(param_1 + 8) + 0x11c) = param_2;
  }
  return;
}



// --- FUN_006b6e00 @ 006b6e00 (25 bytes) ---

int __fastcall FUN_006b6e00(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xe4);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 == 0) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,*(int *)(iVar1 + 0x44) == 4);
}



// --- FUN_006b6e20 @ 006b6e20 (35 bytes) ---

undefined4 __fastcall FUN_006b6e20(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xe4) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xe4) + 0x44);
  if ((100 < iVar1) && (iVar1 < 0x6c)) {
    return 1;
  }
  return 0;
}



// --- FUN_006b6e50 @ 006b6e50 (37 bytes) ---

undefined4 __fastcall FUN_006b6e50(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0xe4) != 0) &&
     (((iVar1 = *(int *)(*(int *)(param_1 + 0xe4) + 0x44), iVar1 == 3 || (iVar1 == 6)) ||
      (iVar1 == 10)))) {
    return 1;
  }
  return 0;
}



// --- FUN_006b6e80 @ 006b6e80 (42 bytes) ---

void FUN_006b6e80(short param_1)

{
  if (param_1 != 0) {
    FUN_0068dd30();
  }
  FUN_006bd5b0((int)param_1);
  return;
}



