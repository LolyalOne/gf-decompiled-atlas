// === GrandFantasia.exe FULL DECOMPILE batch_0280.c (funcs 11161..11200 / 52225) ===

// --- FUN_00675f00 @ 00675f00 (38 bytes) ---

void __thiscall FUN_00675f00(int param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(param_1 + 4) != 0)) {
    FUN_0045c070(*(int *)(param_1 + 4));
    FUN_0045b9f0();
  }
  return;
}



// --- FUN_00675f30 @ 00675f30 (106 bytes) ---

undefined4 * __fastcall FUN_00675f30(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd1f8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006b92a0();
  local_8 = 0;
  *param_1 = &PTR_FUN_00c91a28;
  FUN_009fe5a0();
  param_1[0x142] = 0;
  *(undefined1 *)(param_1 + 0x141) = 0;
  param_1[0x143] = 0;
  *(undefined1 *)((int)param_1 + 0x505) = 0;
  param_1[0x144] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00675fa0 @ 00675fa0 (81 bytes) ---

void __fastcall FUN_00675fa0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfd20a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c91a28;
  local_8 = 0;
  FUN_009fe770();
  local_8 = 0xffffffff;
  FUN_006b9140();
  ExceptionList = local_10;
  return;
}



// --- FUN_00676020 @ 00676020 (12 bytes) ---

void FUN_00676020(void)

{
  FUN_009fd6c0();
  return;
}



// --- FUN_00676030 @ 00676030 (12 bytes) ---

void FUN_00676030(void)

{
  FUN_009fd6e0();
  return;
}



// --- FUN_00676070 @ 00676070 (65 bytes) ---

void __fastcall FUN_00676070(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0060aa80();
  iVar1 = *(int *)(iVar1 + 0x40);
  *(int *)(param_1 + 0x510) = iVar1;
  uVar2 = 10;
  if ((iVar1 == 4) || (iVar1 == 5)) {
    uVar2 = 0xb;
  }
  if (iVar1 != 1) {
    FUN_006b2da0(param_1,uVar2);
    return;
  }
  FUN_006b06c0(param_1);
  return;
}



// --- FUN_006760c0 @ 006760c0 (40 bytes) ---

void __fastcall FUN_006760c0(int param_1)

{
  if (*(int *)(param_1 + 0x510) != 1) {
    FUN_006b0210();
    FUN_009fd7e0();
    return;
  }
  FUN_006afdf0();
  FUN_009fd7e0();
  return;
}



// --- FUN_00676100 @ 00676100 (12 bytes) ---

void FUN_00676100(void)

{
  FUN_009fd6a0();
  return;
}



// --- FUN_00676110 @ 00676110 (12 bytes) ---

void FUN_00676110(void)

{
  FUN_009fd790();
  return;
}



// --- FUN_00676120 @ 00676120 (22 bytes) ---

void FUN_00676120(undefined4 param_1)

{
  FUN_009fd770(param_1);
  return;
}



// --- FUN_00676150 @ 00676150 (76 bytes) ---

void FUN_00676150(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  uVar3 = param_3;
  uVar4 = param_4;
  uVar1 = FUN_009fd6a0(8);
  FUN_009f66c0(uVar1,uVar2,uVar3,uVar4);
  uVar2 = FUN_009fd6a0(0);
  FUN_009f66c0(uVar2,param_2,param_3,param_4);
  return;
}



// --- FUN_006761f0 @ 006761f0 (46 bytes) ---

bool FUN_006761f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_009fd6a0(7);
  cVar1 = FUN_009f5ae0(uVar2,param_2,param_3,param_4);
  return cVar1 != '\0';
}



// --- FUN_00676230 @ 00676230 (78 bytes) ---

undefined4 FUN_00676230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  uVar3 = param_3;
  uVar4 = param_4;
  uVar1 = FUN_009fd6a0(10);
  FUN_009f66c0(uVar1,uVar2,uVar3,uVar4);
  uVar2 = FUN_009fd6a0(9);
  FUN_009f66c0(uVar2,param_2,param_3,param_4);
  return 1;
}



// --- FUN_00676280 @ 00676280 (94 bytes) ---

bool FUN_00676280(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar3 = param_2;
  uVar4 = param_3;
  uVar5 = param_4;
  uVar2 = FUN_009fd6a0(9);
  cVar1 = FUN_009f5ae0(uVar2,uVar3,uVar4,uVar5);
  if (cVar1 != '\0') {
    return true;
  }
  uVar3 = FUN_009fd6a0(0);
  cVar1 = FUN_009f5ae0(uVar3,param_2,param_3,param_4);
  return cVar1 != '\0';
}



// --- FUN_006762e0 @ 006762e0 (94 bytes) ---

bool FUN_006762e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar3 = param_2;
  uVar4 = param_3;
  uVar5 = param_4;
  uVar2 = FUN_009fd6a0(9);
  cVar1 = FUN_009f5ae0(uVar2,uVar3,uVar4,uVar5);
  if (cVar1 != '\0') {
    return true;
  }
  uVar3 = FUN_009fd6a0(0);
  cVar1 = FUN_009f5ae0(uVar3,param_2,param_3,param_4);
  return cVar1 != '\0';
}



// --- FUN_00676340 @ 00676340 (94 bytes) ---

bool FUN_00676340(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar3 = param_2;
  uVar4 = param_3;
  uVar5 = param_4;
  uVar2 = FUN_009fd6a0(0);
  cVar1 = FUN_009f5ae0(uVar2,uVar3,uVar4,uVar5);
  if (cVar1 != '\0') {
    return true;
  }
  uVar3 = FUN_009fd6a0(7);
  cVar1 = FUN_009f5ae0(uVar3,param_2,param_3,param_4);
  return cVar1 != '\0';
}



// --- FUN_006763b0 @ 006763b0 (33 bytes) ---

void FUN_006763b0(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar1 = param_2[1] + -1;
    param_2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  return;
}



// --- FUN_006763e0 @ 006763e0 (33 bytes) ---

void FUN_006763e0(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar1 = param_2[1] + -1;
    param_2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  return;
}



// --- FUN_00676410 @ 00676410 (171 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00676410(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = _DAT_00c8bae4;
  uVar4 = param_2;
  uVar5 = param_3;
  uVar6 = param_4;
  uVar3 = FUN_009fd6a0(8);
  cVar1 = FUN_009f5ae0(uVar3,uVar4,uVar5,uVar6);
  if (cVar1 != '\0') {
    local_10 = *(undefined4 *)(param_1 + 0x30);
    local_c = *(undefined4 *)(param_1 + 0x34);
    local_8 = *(float *)(param_1 + 0x38);
  }
  uVar4 = FUN_009fd6a0(0);
  cVar2 = FUN_009f5ae0(uVar4,param_2,param_3,param_4);
  if (cVar2 != '\0') {
    if (*(float *)(param_1 + 0x38) < local_8 != (NAN(*(float *)(param_1 + 0x38)) || NAN(local_8))) {
      *(undefined4 *)(param_1 + 0x30) = local_10;
      *(undefined4 *)(param_1 + 0x34) = local_c;
      *(float *)(param_1 + 0x38) = local_8;
    }
    return true;
  }
  return cVar1 != '\0';
}



// --- FUN_006764c0 @ 006764c0 (211 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_006764c0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = _DAT_00c4d7f8;
  local_28 = 0;
  local_24 = 0;
  local_20 = _DAT_00c8bae4;
  puVar6 = &local_28;
  local_8 = _DAT_00c8bae4;
  puVar5 = &local_1c;
  uVar4 = param_3;
  uVar3 = FUN_009fd6a0(8);
  cVar1 = FUN_009f5ae0(uVar3,puVar5,puVar6,uVar4);
  if (cVar1 != '\0') {
    local_10 = *(undefined4 *)(param_1 + 0x30);
    local_c = *(undefined4 *)(param_1 + 0x34);
    local_8 = *(float *)(param_1 + 0x38);
  }
  puVar6 = &local_28;
  puVar5 = &local_1c;
  uVar4 = FUN_009fd6a0(0);
  cVar2 = FUN_009f57d0(uVar4,puVar5,puVar6,param_3);
  if (cVar2 != '\0') {
    if (*(float *)(param_1 + 0x38) < local_8 != (NAN(*(float *)(param_1 + 0x38)) || NAN(local_8))) {
      *(undefined4 *)(param_1 + 0x30) = local_10;
      *(undefined4 *)(param_1 + 0x34) = local_c;
      *(float *)(param_1 + 0x38) = local_8;
    }
    return true;
  }
  return cVar1 != '\0';
}



// --- FUN_006765a0 @ 006765a0 (26 bytes) ---

void FUN_006765a0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



// --- FUN_006765c0 @ 006765c0 (33 bytes) ---

void FUN_006765c0(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar1 = param_2[1] + -1;
    param_2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  return;
}



// --- FUN_006765f0 @ 006765f0 (33 bytes) ---

void FUN_006765f0(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar1 = param_2[1] + -1;
    param_2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  return;
}



// --- FUN_00676620 @ 00676620 (386 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00676620(int param_1,int param_2)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char local_148 [256];
  undefined **local_48;
  short local_18 [2];
  short local_14 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd21c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(1);
  piVar6 = (int *)(param_2 + 4);
  piVar3 = piVar6;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    piVar3 = (int *)*piVar6;
  }
  uVar8 = 0x8000;
  uVar7 = 0;
  uVar4 = FUN_009ed0d0(piVar3,0,0x8000);
  FUN_004fe0f0(uVar4,uVar7,uVar8);
  local_8 = 0;
  _memset(local_148,0,0x100);
  FUN_004da590(local_148,0x100);
  FID_conflict__sscanf(local_148,"%hd %hd",local_18,local_14);
  fVar1 = _DAT_00c91ad4;
  *(float *)(param_1 + 0x508) = (float)(int)local_18[0] * _DAT_00c91ad4;
  *(float *)(param_1 + 0x50c) = fVar1 * (float)(int)local_14[0];
  FUN_009ecf70(DAT_00d4499c);
  if (0xf < *(uint *)(param_2 + 0x18)) {
    piVar6 = (int *)*piVar6;
  }
  cVar2 = FUN_009fe9d0(piVar6);
  if (cVar2 != '\0') {
    iVar5 = FUN_0060aa80();
    iVar5 = *(int *)(iVar5 + 0x40);
    *(int *)(param_1 + 0x510) = iVar5;
    uVar4 = 10;
    if ((iVar5 == 4) || (iVar5 == 5)) {
      uVar4 = 0xb;
    }
    if (iVar5 == 1) {
      FUN_006b06c0(param_1);
    }
    else {
      FUN_006b2da0(param_1,uVar4);
    }
    local_8 = 0xffffffff;
    local_48 = &PTR_FUN_00c5fa6c;
    FUN_004db3a0();
    ExceptionList = local_10;
    return 1;
  }
  local_8 = 0xffffffff;
  local_48 = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006767b0 @ 006767b0 (119 bytes) ---

void __fastcall FUN_006767b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x510);
  iVar1 = FUN_0060aa80();
  if (iVar2 != *(int *)(iVar1 + 0x40)) {
    if (iVar2 == 1) {
      FUN_006afdf0();
    }
    else {
      FUN_006b0210();
    }
  }
  iVar2 = FUN_0060aa80();
  iVar2 = *(int *)(iVar2 + 0x40);
  *(int *)(param_1 + 0x510) = iVar2;
  uVar3 = 10;
  if (3 < iVar2) {
    uVar3 = 0xb;
  }
  if (iVar2 == 1) {
    FUN_006b0b80(param_1);
  }
  else {
    FUN_006b3310(param_1,uVar3);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_006046e0();
  return;
}



// --- FUN_00676830 @ 00676830 (479 bytes) ---

void __thiscall FUN_00676830(int param_1,int param_2,int *param_3)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar5 = DAT_00d6fff0;
  puStack_c = &LAB_00bfd236;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  if (DAT_00d6fff0 != 0) {
    uVar1 = *(ushort *)(DAT_00d6fff0 + 0x1c);
    uVar6 = uVar1 & 0xfffb;
    ExceptionList = &local_10;
    *(ushort *)(DAT_00d6fff0 + 0x1c) = uVar6 | 2;
    if (DAT_00d3d85c == '\0') {
      uVar6 = uVar1 & 0xfffa | 2;
    }
    else {
      uVar6 = uVar6 | 3;
    }
    *(ushort *)(iVar5 + 0x1c) = uVar6;
  }
  if (*(char *)(param_2 + 7) != *(char *)(param_1 + 0x504)) {
    FUN_009fe020(8,*(char *)(param_1 + 0x504));
    *(undefined1 *)(param_1 + 0x504) = *(undefined1 *)(param_2 + 7);
  }
  if (*(char *)(param_2 + 5) != *(char *)(param_1 + 0x505)) {
    FUN_009fe020(7,*(char *)(param_1 + 0x505));
    *(undefined1 *)(param_1 + 0x505) = *(undefined1 *)(param_2 + 5);
  }
  piVar7 = (int *)FUN_005f3030(&local_14);
  piVar7 = (int *)*piVar7;
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar3 = local_14[1] + -1;
    local_14[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*local_14 + 4))();
    }
  }
  iVar3 = DAT_00d6fcd8;
  if (piVar7 != (int *)0x0) {
    piVar2 = *(int **)(DAT_00d6fcd8 + 8);
    if (piVar2 != piVar7) {
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar4 = piVar2[1] + -1;
        piVar2[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      *(int **)(iVar3 + 8) = piVar7;
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
    }
    (**(code **)(*piVar7 + 0x48))(param_3);
    FUN_00578f70();
    FUN_00578f70();
    *(undefined4 *)(param_2 + 0x148) = 0;
    puVar8 = (undefined4 *)FUN_00676d00(&local_14);
    local_8._0_1_ = 1;
    FUN_00676d30(*puVar8,0);
    local_8 = (uint)local_8._1_3_ << 8;
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar4 = local_14[1] + -1;
      local_14[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    FUN_00a1d320(param_2 + 0x144);
    piVar7 = *(int **)(iVar3 + 8);
    if (piVar7 != (int *)0x0) {
      LOCK();
      iVar4 = piVar7[1] + -1;
      piVar7[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar7 + 4))();
      }
      *(undefined4 *)(iVar3 + 8) = 0;
    }
  }
  if (iVar5 != 0) {
    *(ushort *)(iVar5 + 0x1c) = *(ushort *)(iVar5 + 0x1c) & 0xfff9;
  }
  local_8 = 0xffffffff;
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar5 = param_3[1] + -1;
    param_3[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00676a10 @ 00676a10 (72 bytes) ---

void FUN_00676a10(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    piVar3 = (int *)FUN_00676d00(&param_1);
    iVar1 = *piVar3;
    if (param_1 != (int *)0x0) {
      LOCK();
      iVar2 = param_1[1] + -1;
      param_1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 4))();
      }
    }
    if (iVar1 != 0) {
      FUN_00a00100(iVar1);
    }
  }
  return;
}



// --- FUN_00676a60 @ 00676a60 (276 bytes) ---

undefined4 FUN_00676a60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd248;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00602e90(0);
  local_8 = 0;
  uVar2 = FUN_009fd6a0(8);
  cVar1 = FUN_009f5ae0(uVar2,param_2,param_3,param_4);
  if (cVar1 != '\0') {
    FUN_009f6890(*(undefined4 *)(param_1 + 8),param_1 + 0x30);
  }
  uVar2 = FUN_009fd6a0(0);
  cVar1 = FUN_009f5ae0(uVar2,param_2,param_3,param_4);
  if (cVar1 != '\0') {
    FUN_009f6890(*(undefined4 *)(param_1 + 8),param_1 + 0x30);
  }
  uVar2 = FUN_009fd6a0(7);
  cVar1 = FUN_009f57d0(uVar2,param_2,param_3,param_4);
  if (cVar1 != '\0') {
    FUN_009f6890(*(undefined4 *)(param_1 + 8),param_1 + 0x30);
  }
  local_8 = 0xffffffff;
  FUN_004d98b0(0);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00676b80 @ 00676b80 (322 bytes) ---

undefined4 FUN_00676b80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd25a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00602e90(0);
  local_8 = 0;
  uVar2 = FUN_009fd6a0(8);
  cVar1 = FUN_009f5ae0(uVar2,param_2,param_3,param_4);
  if (cVar1 != '\0') {
    FUN_009f6890(*(undefined4 *)(param_1 + 8),param_1 + 0x30);
  }
  uVar2 = FUN_009fd6a0(0);
  cVar1 = FUN_009f5ae0(uVar2,param_2,param_3,param_4);
  if (cVar1 != '\0') {
    FUN_009f6890(*(undefined4 *)(param_1 + 8),param_1 + 0x30);
  }
  uVar2 = param_2;
  uVar4 = param_3;
  uVar5 = param_4;
  uVar3 = FUN_009fd6a0(10);
  cVar1 = FUN_009f5ae0(uVar3,uVar2,uVar4,uVar5);
  if (cVar1 != '\0') {
    FUN_009f6890(*(undefined4 *)(param_1 + 8),param_1 + 0x30);
  }
  uVar2 = FUN_009fd6a0(9);
  cVar1 = FUN_009f5ae0(uVar2,param_2,param_3,param_4);
  if (cVar1 != '\0') {
    FUN_009f6890(*(undefined4 *)(param_1 + 8),param_1 + 0x30);
  }
  local_8 = 0xffffffff;
  FUN_004d98b0(0);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00676cd0 @ 00676cd0 (30 bytes) ---

undefined4 __thiscall FUN_00676cd0(undefined4 param_1,byte param_2)

{
  FUN_00675fa0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00676d00 @ 00676d00 (44 bytes) ---

void __thiscall FUN_00676d00(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40c);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_00676d30 @ 00676d30 (138 bytes) ---

void __thiscall FUN_00676d30(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e428;
  local_10 = ExceptionList;
  piVar3 = (int *)(param_1 + 0xc);
  if ((param_3 != (int *)0x0) && (param_3 == (int *)&DAT_00000001)) {
    piVar3 = (int *)(param_1 + 0xa4);
  }
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)FUN_00602e40(&param_3);
  local_8 = 0;
  (**(code **)(*piVar3 + 0xc))(*puVar2,param_2,0);
  local_8 = 0xffffffff;
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar1 = param_3[1] + -1;
    param_3[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00676dc0 @ 00676dc0 (74 bytes) ---

undefined4 * __fastcall FUN_00676dc0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd278;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006b92a0();
  local_8 = 0;
  *param_1 = &PTR_FUN_00c91ae0;
  FUN_00a03070();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00676e10 @ 00676e10 (81 bytes) ---

void __fastcall FUN_00676e10(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfd28a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c91ae0;
  local_8 = 0;
  FUN_00a03540();
  local_8 = 0xffffffff;
  FUN_006b9140();
  ExceptionList = local_10;
  return;
}



// --- FUN_00676e70 @ 00676e70 (12 bytes) ---

void FUN_00676e70(void)

{
  FUN_00a03200();
  return;
}



// --- FUN_00676e90 @ 00676e90 (12 bytes) ---

void FUN_00676e90(void)

{
  FUN_00a02730();
  return;
}



// --- FUN_00676ea0 @ 00676ea0 (12 bytes) ---

void FUN_00676ea0(void)

{
  FUN_00a01c40();
  return;
}



// --- FUN_00676eb0 @ 00676eb0 (12 bytes) ---

void FUN_00676eb0(void)

{
  FUN_00a009a0();
  return;
}



// --- FUN_00676ec0 @ 00676ec0 (76 bytes) ---

void FUN_00676ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  uVar3 = param_3;
  uVar4 = param_4;
  uVar1 = FUN_00a02730(8);
  FUN_009f66c0(uVar1,uVar2,uVar3,uVar4);
  uVar2 = FUN_00a02730(0);
  FUN_009f66c0(uVar2,param_2,param_3,param_4);
  return;
}



// --- FUN_00676f10 @ 00676f10 (46 bytes) ---

bool FUN_00676f10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00a02730(7);
  cVar1 = FUN_009f5ae0(uVar2,param_2,param_3,param_4);
  return cVar1 != '\0';
}



