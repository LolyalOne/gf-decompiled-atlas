// === GrandFantasia.exe FULL DECOMPILE batch_0143.c (funcs 5681..5720 / 52225) ===

// --- FUN_00552230 @ 00552230 (145 bytes) ---

undefined4 * __fastcall FUN_00552230(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c72c4c;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  uVar1 = DAT_00d3b404;
  param_1[9] = &PTR_FUN_00c4a824;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((int)param_1 + 0x32) = 4;
  FUN_004143a0(uVar1);
  param_1[9] = &PTR_FUN_00c4fe90;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)((int)param_1 + 0x61) = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}



// --- FUN_005522d0 @ 005522d0 (100 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005522d0(void)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d721d8);
  _DAT_00d721f0 = GetCurrentThreadId();
  iVar1 = DAT_00d721d4;
  _DAT_00d721f4 = _DAT_00d721f4 + 1;
  if (DAT_00d721d4 != 0) {
    FUN_0057bd50();
    FUN_004d9690(iVar1,0x18);
  }
  _DAT_00d721f4 = _DAT_00d721f4 + -1;
  DAT_00d721d4 = 0;
  if (_DAT_00d721f4 == 0) {
    _DAT_00d721f0 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d721d8);
  return;
}



// --- FUN_00552340 @ 00552340 (107 bytes) ---

uint * FUN_00552340(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    puVar1 = (uint *)FUN_00401370(4);
  }
  else {
    uVar2 = -(uint)((int)((ulonglong)param_1 * 0x68 >> 0x20) != 0) |
            (uint)((ulonglong)param_1 * 0x68);
    puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  }
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_1;
    for (iVar3 = param_1 - 1; -1 < iVar3; iVar3 = iVar3 + -1) {
      FUN_00552230();
    }
    return puVar1 + 1;
  }
  return (uint *)0x0;
}



// --- FUN_005523b0 @ 005523b0 (172 bytes) ---

void __thiscall FUN_005523b0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int *local_8;
  
  local_8 = (int *)FUN_004d95b0(0xc);
  if (local_8 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8[1] = param_2;
    local_8[2] = 0;
    if (param_2 == 0) {
      *local_8 = 0;
    }
    else {
      iVar1 = FUN_00552340(param_2);
      *local_8 = iVar1;
    }
  }
  uVar3 = 0;
  if (param_2 != 0) {
    local_c = 0;
    do {
      if (uVar3 < (uint)local_8[1]) {
        iVar1 = *local_8 + local_c;
      }
      else {
        iVar1 = 0;
      }
      iVar2 = param_1[1];
      if (param_1[2] == iVar2) {
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = iVar2 * 2;
        }
        FUN_00430840(iVar2);
      }
      local_c = local_c + 0x68;
      *(int *)(*param_1 + param_1[2] * 4) = iVar1;
      param_1[2] = param_1[2] + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  local_8[2] = param_1[3];
  param_1[3] = (int)local_8;
  return;
}



// --- FUN_00552460 @ 00552460 (154 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00552460(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d721d8);
  _DAT_00d721f0 = GetCurrentThreadId();
  piVar3 = DAT_00d721d4;
  _DAT_00d721f4 = _DAT_00d721f4 + 1;
  piVar1 = DAT_00d721d4 + 2;
  if (*piVar1 == 0) {
    piVar2 = DAT_00d721d4 + 4;
    FUN_005523b0(DAT_00d721d4[4]);
    *piVar2 = *piVar2 * 2;
  }
  piVar3 = (int *)*piVar3;
  iVar4 = *piVar3;
  *piVar1 = *piVar1 + -1;
  *piVar3 = piVar3[*piVar1];
  *param_1 = iVar4;
  if (iVar4 != 0) {
    LOCK();
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    UNLOCK();
  }
  _DAT_00d721f4 = _DAT_00d721f4 + -1;
  if (_DAT_00d721f4 == 0) {
    _DAT_00d721f0 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d721d8);
  if (*(char *)(*param_1 + 0x61) == '\0') {
    *(undefined1 *)(*param_1 + 0x61) = 1;
  }
  return param_1;
}



// --- FUN_00552500 @ 00552500 (84 bytes) ---

void FUN_00552500(int param_1)

{
  FUN_00553ad0(0,*(undefined4 *)(&DAT_00d72118 + param_1 * 0xc),0,0);
  FUN_00553ad0(1,*(undefined4 *)(&DAT_00d7211c + param_1 * 0xc),0,0);
  FUN_00553ad0(2,*(undefined4 *)(&DAT_00d72120 + param_1 * 0xc),0,0);
  return;
}



// --- FUN_00552560 @ 00552560 (92 bytes) ---

void __thiscall FUN_00552560(int param_1,int param_2)

{
  FUN_00553ad0(4,*(undefined4 *)(&DAT_00d720d4 + param_2 * 0xc),0,0);
  FUN_00553ad0(5,*(int *)(&DAT_00d720d0 + param_2 * 0xc),0,0);
  FUN_00553ad0(6,*(undefined4 *)(&DAT_00d720d8 + param_2 * 0xc),0,0);
  *(bool *)(param_1 + 100) = *(int *)(&DAT_00d720d0 + param_2 * 0xc) == 2;
  return;
}



// --- FUN_005525c0 @ 005525c0 (63 bytes) ---

void __thiscall FUN_005525c0(int param_1,ushort param_2)

{
  if ((1 < param_2) && (*(char *)(param_1 + 100) != '\0')) {
    FUN_00553ad0(5,3,0,0);
    FUN_00553ad0(9,param_2,0,0);
  }
  return;
}



// --- FUN_00552600 @ 00552600 (290 bytes) ---

void FUN_00552600(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = DAT_00d72200;
  if (param_1 < DAT_00d3b404) {
    piVar3 = (int *)(param_1 * 0x108 + 0x940 + DAT_00d72200);
    piVar2 = (int *)(DAT_00d72200 + 0x20a0 + param_1 * 4);
    do {
      if (*piVar2 != 0) {
        *piVar2 = 0;
        (**(code **)(**(int **)(iVar1 + 0x2238) + 0x104))(*(int **)(iVar1 + 0x2238),param_1,0);
      }
      if (piVar3[-6] != 1) {
        (**(code **)(**(int **)(iVar1 + 0x2238) + 0x10c))(*(int **)(iVar1 + 0x2238),param_1,1,1);
        piVar3[-6] = 1;
      }
      if (*piVar3 != 1) {
        (**(code **)(**(int **)(iVar1 + 0x2238) + 0x10c))(*(int **)(iVar1 + 0x2238),param_1,4,1);
        *piVar3 = 1;
      }
      if (piVar3[0x28] != 0) {
        (**(code **)(**(int **)(iVar1 + 0x2238) + 0x10c))(*(int **)(iVar1 + 0x2238),param_1,0x18,0);
        piVar3[0x28] = 0;
      }
      param_1 = param_1 + 1;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 0x42;
    } while (param_1 < DAT_00d3b404);
  }
  if (param_1 < DAT_00d3b40c) {
    piVar3 = (int *)(iVar1 + 0x20a0 + param_1 * 4);
    do {
      if (*piVar3 != 0) {
        *piVar3 = 0;
        (**(code **)(**(int **)(iVar1 + 0x2238) + 0x104))(*(int **)(iVar1 + 0x2238),param_1,0);
      }
      param_1 = param_1 + 1;
      piVar3 = piVar3 + 1;
    } while (param_1 < DAT_00d3b40c);
  }
  return;
}



// --- FUN_00552730 @ 00552730 (2102 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00552730(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  switch(param_1) {
  case 1:
    _DAT_00d72208 =
         *(float *)(DAT_00d721fc + 0x860) * *param_2 +
         param_2[4] * *(float *)(DAT_00d721fc + 0x864) +
         *(float *)(DAT_00d721fc + 0x868) * param_2[8];
    _DAT_00d72218 =
         *(float *)(DAT_00d721fc + 0x878) * param_2[8] +
         param_2[4] * *(float *)(DAT_00d721fc + 0x874) + *(float *)(DAT_00d721fc + 0x870) * *param_2
    ;
    _DAT_00d72228 =
         *(float *)(DAT_00d721fc + 0x880) * *param_2 +
         *(float *)(DAT_00d721fc + 0x888) * param_2[8] +
         param_2[4] * *(float *)(DAT_00d721fc + 0x884);
    _DAT_00d7220c =
         *(float *)(DAT_00d721fc + 0x860) * param_2[1] +
         *(float *)(DAT_00d721fc + 0x864) * param_2[5] +
         *(float *)(DAT_00d721fc + 0x868) * param_2[9];
    _DAT_00d7221c =
         *(float *)(DAT_00d721fc + 0x874) * param_2[5] +
         *(float *)(DAT_00d721fc + 0x878) * param_2[9] +
         *(float *)(DAT_00d721fc + 0x870) * param_2[1];
    _DAT_00d7222c =
         *(float *)(DAT_00d721fc + 0x880) * param_2[1] +
         *(float *)(DAT_00d721fc + 0x884) * param_2[5] +
         *(float *)(DAT_00d721fc + 0x888) * param_2[9];
    _DAT_00d72210 =
         *(float *)(DAT_00d721fc + 0x860) * param_2[2] +
         *(float *)(DAT_00d721fc + 0x864) * param_2[6] +
         *(float *)(DAT_00d721fc + 0x868) * param_2[10];
    _DAT_00d72220 =
         *(float *)(DAT_00d721fc + 0x874) * param_2[6] +
         *(float *)(DAT_00d721fc + 0x878) * param_2[10] +
         *(float *)(DAT_00d721fc + 0x870) * param_2[2];
    _DAT_00d72230 =
         *(float *)(DAT_00d721fc + 0x880) * param_2[2] +
         *(float *)(DAT_00d721fc + 0x884) * param_2[6] +
         *(float *)(DAT_00d721fc + 0x888) * param_2[10];
    _DAT_00d72238 =
         *(float *)(DAT_00d721fc + 0x898) * param_2[8] +
         param_2[4] * *(float *)(DAT_00d721fc + 0x894) + *(float *)(DAT_00d721fc + 0x890) * *param_2
         + param_2[0xc];
    _DAT_00d7223c =
         *(float *)(DAT_00d721fc + 0x894) * param_2[5] +
         *(float *)(DAT_00d721fc + 0x898) * param_2[9] +
         *(float *)(DAT_00d721fc + 0x890) * param_2[1] + param_2[0xd];
    fVar1 = *(float *)(DAT_00d721fc + 0x898) * param_2[10] +
            *(float *)(DAT_00d721fc + 0x890) * param_2[2];
    fVar2 = *(float *)(DAT_00d721fc + 0x894) * param_2[6];
    goto LAB_0055290a;
  case 2:
    _DAT_00d72208 =
         *(float *)(DAT_00d721fc + 0x868) * param_2[8] +
         *(float *)(DAT_00d721fc + 0x860) * *param_2 + param_2[4] * *(float *)(DAT_00d721fc + 0x864)
    ;
    _DAT_00d72218 =
         *(float *)(DAT_00d721fc + 0x870) * *param_2 +
         *(float *)(DAT_00d721fc + 0x878) * param_2[8] +
         param_2[4] * *(float *)(DAT_00d721fc + 0x874);
    _DAT_00d72228 =
         *(float *)(DAT_00d721fc + 0x884) * param_2[4] +
         *param_2 * *(float *)(DAT_00d721fc + 0x880) + *(float *)(DAT_00d721fc + 0x888) * param_2[8]
    ;
    _DAT_00d7220c =
         *(float *)(DAT_00d721fc + 0x868) * param_2[9] +
         *(float *)(DAT_00d721fc + 0x860) * param_2[1] +
         *(float *)(DAT_00d721fc + 0x864) * param_2[5];
    _DAT_00d7221c =
         *(float *)(DAT_00d721fc + 0x870) * param_2[1] +
         *(float *)(DAT_00d721fc + 0x874) * param_2[5] +
         *(float *)(DAT_00d721fc + 0x878) * param_2[9];
    _DAT_00d7222c =
         param_2[1] * *(float *)(DAT_00d721fc + 0x880) +
         *(float *)(DAT_00d721fc + 0x884) * param_2[5] +
         *(float *)(DAT_00d721fc + 0x888) * param_2[9];
    _DAT_00d72210 =
         *(float *)(DAT_00d721fc + 0x868) * param_2[10] +
         *(float *)(DAT_00d721fc + 0x860) * param_2[2] +
         *(float *)(DAT_00d721fc + 0x864) * param_2[6];
    _DAT_00d72220 =
         *(float *)(DAT_00d721fc + 0x870) * param_2[2] +
         *(float *)(DAT_00d721fc + 0x874) * param_2[6] +
         *(float *)(DAT_00d721fc + 0x878) * param_2[10];
    _DAT_00d72230 =
         param_2[2] * *(float *)(DAT_00d721fc + 0x880) +
         *(float *)(DAT_00d721fc + 0x884) * param_2[6] +
         *(float *)(DAT_00d721fc + 0x888) * param_2[10];
    _DAT_00d72238 =
         *(float *)(DAT_00d721fc + 0x894) * param_2[4] +
         *param_2 * *(float *)(DAT_00d721fc + 0x890) + *(float *)(DAT_00d721fc + 0x898) * param_2[8]
         + param_2[0xc];
    _DAT_00d7223c =
         param_2[1] * *(float *)(DAT_00d721fc + 0x890) +
         *(float *)(DAT_00d721fc + 0x894) * param_2[5] +
         *(float *)(DAT_00d721fc + 0x898) * param_2[9] + param_2[0xd];
    fVar1 = *(float *)(DAT_00d721fc + 0x894) * param_2[6] +
            *(float *)(DAT_00d721fc + 0x898) * param_2[10];
    fVar2 = param_2[2] * *(float *)(DAT_00d721fc + 0x890);
LAB_0055290a:
    _DAT_00d72240 = fVar2 + fVar1 + param_2[0xe];
    break;
  case 3:
    _DAT_00d72208 =
         *param_2 * *(float *)(DAT_00d721fc + 0x860) +
         *(float *)(DAT_00d721fc + 0x868) * param_2[8] +
         param_2[4] * *(float *)(DAT_00d721fc + 0x864);
    _DAT_00d72218 =
         *(float *)(DAT_00d721fc + 0x874) * param_2[4] +
         *param_2 * *(float *)(DAT_00d721fc + 0x870) + *(float *)(DAT_00d721fc + 0x878) * param_2[8]
    ;
    _DAT_00d72228 =
         *(float *)(DAT_00d721fc + 0x880) * *param_2 +
         *(float *)(DAT_00d721fc + 0x888) * param_2[8] +
         param_2[4] * *(float *)(DAT_00d721fc + 0x884);
    _DAT_00d7220c =
         *(float *)(DAT_00d721fc + 0x864) * param_2[5] +
         param_2[1] * *(float *)(DAT_00d721fc + 0x860) +
         *(float *)(DAT_00d721fc + 0x868) * param_2[9];
    _DAT_00d7221c =
         param_2[1] * *(float *)(DAT_00d721fc + 0x870) +
         *(float *)(DAT_00d721fc + 0x874) * param_2[5] +
         *(float *)(DAT_00d721fc + 0x878) * param_2[9];
    _DAT_00d7222c =
         *(float *)(DAT_00d721fc + 0x880) * param_2[1] +
         *(float *)(DAT_00d721fc + 0x884) * param_2[5] +
         *(float *)(DAT_00d721fc + 0x888) * param_2[9];
    _DAT_00d72210 =
         *(float *)(DAT_00d721fc + 0x864) * param_2[6] +
         param_2[2] * *(float *)(DAT_00d721fc + 0x860) +
         *(float *)(DAT_00d721fc + 0x868) * param_2[10];
    _DAT_00d72220 =
         param_2[2] * *(float *)(DAT_00d721fc + 0x870) +
         *(float *)(DAT_00d721fc + 0x874) * param_2[6] +
         *(float *)(DAT_00d721fc + 0x878) * param_2[10];
    _DAT_00d72230 =
         *(float *)(DAT_00d721fc + 0x880) * param_2[2] +
         *(float *)(DAT_00d721fc + 0x884) * param_2[6] +
         *(float *)(DAT_00d721fc + 0x888) * param_2[10];
    _DAT_00d72238 = param_2[0xc];
    _DAT_00d7223c = param_2[0xd];
    _DAT_00d72240 = param_2[0xe];
    break;
  case 4:
    _memset(&DAT_00d72208,0,0x40);
    _DAT_00d7221c = (float)_DAT_00c468a4;
    _DAT_00d72228 = (float)_DAT_00c468a4;
    _DAT_00d72238 = (float)_DAT_00c468a4;
    _DAT_00d7223c = (float)_DAT_00c468a4;
    return 1;
  case 5:
    _DAT_00d72208 =
         *(float *)(DAT_00d721fc + 0x864) * param_2[4] +
         *(float *)(DAT_00d721fc + 0x868) * param_2[8] + *param_2 * *(float *)(DAT_00d721fc + 0x860)
    ;
    _DAT_00d72218 =
         *(float *)(DAT_00d721fc + 0x870) * *param_2 +
         *(float *)(DAT_00d721fc + 0x878) * param_2[8] +
         param_2[4] * *(float *)(DAT_00d721fc + 0x874);
    _DAT_00d72228 =
         *(float *)(DAT_00d721fc + 0x888) * param_2[8] +
         param_2[4] * *(float *)(DAT_00d721fc + 0x884) + *(float *)(DAT_00d721fc + 0x880) * *param_2
    ;
    _DAT_00d7220c =
         *(float *)(DAT_00d721fc + 0x868) * param_2[9] +
         param_2[1] * *(float *)(DAT_00d721fc + 0x860) +
         *(float *)(DAT_00d721fc + 0x864) * param_2[5];
    _DAT_00d7221c =
         *(float *)(DAT_00d721fc + 0x870) * param_2[1] +
         *(float *)(DAT_00d721fc + 0x874) * param_2[5] +
         *(float *)(DAT_00d721fc + 0x878) * param_2[9];
    _DAT_00d7222c =
         *(float *)(DAT_00d721fc + 0x884) * param_2[5] +
         *(float *)(DAT_00d721fc + 0x888) * param_2[9] +
         *(float *)(DAT_00d721fc + 0x880) * param_2[1];
    _DAT_00d72210 =
         *(float *)(DAT_00d721fc + 0x868) * param_2[10] +
         param_2[2] * *(float *)(DAT_00d721fc + 0x860) +
         *(float *)(DAT_00d721fc + 0x864) * param_2[6];
    _DAT_00d72220 =
         *(float *)(DAT_00d721fc + 0x870) * param_2[2] +
         *(float *)(DAT_00d721fc + 0x874) * param_2[6] +
         *(float *)(DAT_00d721fc + 0x878) * param_2[10];
    _DAT_00d72230 =
         *(float *)(DAT_00d721fc + 0x884) * param_2[6] +
         *(float *)(DAT_00d721fc + 0x888) * param_2[10] +
         *(float *)(DAT_00d721fc + 0x880) * param_2[2];
    _DAT_00d72238 = param_2[0xc];
    _DAT_00d7223c = param_2[0xd];
    _DAT_00d72240 = param_2[0xe];
    break;
  case 6:
    _DAT_00d72208 =
         *(float *)(DAT_00d721fc + 0x868) * param_2[8] +
         param_2[4] * *(float *)(DAT_00d721fc + 0x864) + *param_2 * *(float *)(DAT_00d721fc + 0x860)
    ;
    _DAT_00d72218 =
         *(float *)(DAT_00d721fc + 0x870) * *param_2 +
         *(float *)(DAT_00d721fc + 0x878) * param_2[8] +
         param_2[4] * *(float *)(DAT_00d721fc + 0x874);
    _DAT_00d72228 =
         *(float *)(DAT_00d721fc + 0x884) * param_2[4] +
         *param_2 * *(float *)(DAT_00d721fc + 0x880) + *(float *)(DAT_00d721fc + 0x888) * param_2[8]
    ;
    _DAT_00d7220c =
         *(float *)(DAT_00d721fc + 0x868) * param_2[9] +
         *(float *)(DAT_00d721fc + 0x864) * param_2[5] +
         param_2[1] * *(float *)(DAT_00d721fc + 0x860);
    _DAT_00d7221c =
         *(float *)(DAT_00d721fc + 0x870) * param_2[1] +
         *(float *)(DAT_00d721fc + 0x874) * param_2[5] +
         *(float *)(DAT_00d721fc + 0x878) * param_2[9];
    _DAT_00d7222c =
         param_2[1] * *(float *)(DAT_00d721fc + 0x880) +
         *(float *)(DAT_00d721fc + 0x884) * param_2[5] +
         *(float *)(DAT_00d721fc + 0x888) * param_2[9];
    _DAT_00d72210 =
         *(float *)(DAT_00d721fc + 0x868) * param_2[10] +
         *(float *)(DAT_00d721fc + 0x864) * param_2[6] +
         param_2[2] * *(float *)(DAT_00d721fc + 0x860);
    _DAT_00d72220 =
         *(float *)(DAT_00d721fc + 0x870) * param_2[2] +
         *(float *)(DAT_00d721fc + 0x874) * param_2[6] +
         *(float *)(DAT_00d721fc + 0x878) * param_2[10];
    _DAT_00d72230 =
         param_2[2] * *(float *)(DAT_00d721fc + 0x880) +
         *(float *)(DAT_00d721fc + 0x884) * param_2[6] +
         *(float *)(DAT_00d721fc + 0x888) * param_2[10];
    _DAT_00d72238 = param_2[0xc];
    _DAT_00d7223c = param_2[0xd];
    _DAT_00d72240 = param_2[0xe];
    break;
  default:
    return 0;
  }
  _DAT_00d72214 = 0;
  _DAT_00d72224 = 0;
  _DAT_00d72234 = 0;
  _DAT_00d72244 = 0;
  return 1;
}



// --- FUN_00552f80 @ 00552f80 (170 bytes) ---

uint * FUN_00552f80(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  if (param_1 == 0) {
    puVar1 = (uint *)FUN_00401370(4);
  }
  else {
    uVar2 = -(uint)((int)((ulonglong)param_1 * 0x6c >> 0x20) != 0) |
            (uint)((ulonglong)param_1 * 0x6c);
    puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  }
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_1;
    puVar3 = puVar1 + 1;
    for (iVar4 = param_1 - 1; -1 < iVar4; iVar4 = iVar4 + -1) {
      *puVar3 = (uint)NiRefObject::vftable;
      puVar3[1] = 0;
      LOCK();
      DAT_00d6f980 = DAT_00d6f980 + 1;
      UNLOCK();
      *puVar3 = (uint)&PTR_FUN_00c72c60;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      *(undefined2 *)(puVar3 + 0x18) = 0;
      *(undefined1 *)((int)puVar3 + 0x62) = 0;
      *(undefined1 *)((int)puVar3 + 99) = 0;
      uVar2 = FUN_00554040();
      puVar3[5] = uVar2;
      puVar3 = puVar3 + 0x1b;
    }
    return puVar1 + 1;
  }
  return (uint *)0x0;
}



// --- FUN_00553040 @ 00553040 (79 bytes) ---

void __thiscall FUN_00553040(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = (&DAT_00d3bd50)[param_3] + param_2 * 0xe;
  if (*(int *)(param_1 + 0x19a0 + iVar1 * 8) != param_4) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0x114))
              (*(int **)(param_1 + 0x2238),param_2,(&DAT_00d3bd50)[param_3],param_4);
    *(int *)(param_1 + 0x19a0 + iVar1 * 8) = param_4;
  }
  return;
}



// --- FUN_00553090 @ 00553090 (110 bytes) ---

void FUN_00553090(int param_1)

{
  int *piVar1;
  
  DAT_00d721fc = param_1;
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0xac);
    if (DAT_00d721f8 != (int *)0x0) {
      (**(code **)(*DAT_00d721f8 + 8))(DAT_00d721f8);
    }
    DAT_00d721f8 = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    DAT_00d72200 = *(undefined4 *)(param_1 + 0x6d0);
    return;
  }
  if (DAT_00d721f8 != (int *)0x0) {
    (**(code **)(*DAT_00d721f8 + 8))(DAT_00d721f8);
  }
  DAT_00d721f8 = (int *)0x0;
  DAT_00d72200 = 0;
  return;
}



// --- FUN_00553100 @ 00553100 (156 bytes) ---

void __fastcall FUN_00553100(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *local_8;
  
  iVar2 = param_1[7];
  *param_1 = &PTR_FUN_00c72c60;
  local_8 = param_1;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 8) != 0) {
      piVar4 = (int *)(*(int *)(iVar2 + 8) + -8);
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
    }
    local_8 = *(undefined4 **)(iVar2 + 8);
    FUN_004b8700(&local_8);
    puVar3 = local_8;
    if (local_8 != (undefined4 *)0x0) {
      uVar1 = *(undefined2 *)((int)local_8 + -2);
      piVar4 = local_8 + -2;
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(puVar3,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  FUN_00554080(param_1[5]);
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_005531a0 @ 005531a0 (193 bytes) ---

void __thiscall FUN_005531a0(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (((param_2 != '\0') &&
      (uVar2 = (**(code **)(*DAT_00d721fc + 0x4c))(), iVar1 = DAT_00d72200, (uVar2 & 8) == 0)) &&
     ((uVar2 & 4) != 0)) {
    FUN_00553040(*(undefined4 *)(param_1 + 8),0,3);
    FUN_00553040(*(undefined4 *)(param_1 + 8),1,3);
    iVar3 = 0xc6;
    piVar4 = (int *)(iVar1 + 0x750);
    _param_2 = 8;
    do {
      if (piVar4[-0x8c] != 0) {
        (**(code **)(**(int **)(iVar1 + 0x2238) + 0xe4))(*(int **)(iVar1 + 0x2238),iVar3 + -0x46,0);
        piVar4[-0x8c] = 0;
      }
      if (*piVar4 != 0) {
        (**(code **)(**(int **)(iVar1 + 0x2238) + 0xe4))(*(int **)(iVar1 + 0x2238),iVar3,0);
        *piVar4 = 0;
      }
      piVar4 = piVar4 + 2;
      iVar3 = iVar3 + 1;
      _param_2 = _param_2 + -1;
    } while (_param_2 != 0);
  }
  return;
}



// --- FUN_00553270 @ 00553270 (173 bytes) ---

void __fastcall FUN_00553270(int param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (DAT_00d3b404 <= uVar1) {
    return;
  }
  if (*(char *)(param_1 + 0x62) == '\0') {
    FUN_005518d0(uVar1,0x18,0);
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x18);
  uVar4 = uVar2 & 0xf0000000;
  if (uVar4 == 0) {
LAB_00553303:
    param_1 = param_1 + 0x20;
LAB_00553306:
    (**(code **)(*DAT_00d721f8 + 0xb0))(DAT_00d721f8,uVar1 + 0x10,param_1);
  }
  else {
    if (uVar4 == 0x10000000) {
      if ((uVar2 & 0xfffffff) == 0) {
        param_1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14);
        goto LAB_00553306;
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14);
    }
    else {
      if (uVar4 != 0x20000000) {
        return;
      }
      if ((uVar2 & 0xfffffff) == 0) goto LAB_00553303;
      iVar5 = param_1 + 0x20;
    }
    cVar3 = FUN_00552730(uVar2 & 0xfffffff,iVar5);
    if (cVar3 != '\0') {
      (**(code **)(*DAT_00d721f8 + 0xb0))(DAT_00d721f8,*(int *)(param_1 + 8) + 0x10,&DAT_00d72208);
      return;
    }
  }
  return;
}



// --- FUN_00553320 @ 00553320 (272 bytes) ---

void __fastcall FUN_00553320(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined1 local_6;
  undefined1 local_5;
  
  iVar2 = DAT_00d72200;
  local_10 = DAT_00d721fc;
  if (*(uint *)(param_1 + 8) < DAT_00d3b404) {
    local_14 = 0;
    local_5 = 0;
    cVar3 = FUN_00553a70(0xb,&local_14,&local_5);
    local_c = local_14;
    if (cVar3 == '\0') {
      local_c = *(int *)(param_1 + 8);
    }
    iVar4 = *(int *)(param_1 + 8) * 0x108;
    if (*(int *)(iVar4 + 0x978 + iVar2) != local_c) {
      (**(code **)(**(int **)(iVar2 + 0x2238) + 0x10c))
                (*(int **)(iVar2 + 0x2238),*(int *)(param_1 + 8),0xb,local_c);
    }
    *(int *)(iVar4 + 0x978 + iVar2) = local_c;
  }
  iVar4 = 0;
  local_6 = 0;
  local_18 = local_18 & 0xffffff00;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar4 = (**(code **)(**(int **)(local_10 + 0x6dc) + 0xc))
                      (*(int *)(param_1 + 0xc),&local_5,&local_6,&local_18);
    *(undefined1 *)(local_10 + 0xa9) = *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2c);
  }
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar2 + 0x20a0 + iVar1 * 4) != iVar4) {
    *(int *)(iVar2 + 0x20a0 + iVar1 * 4) = iVar4;
    (**(code **)(**(int **)(iVar2 + 0x2238) + 0x104))(*(int **)(iVar2 + 0x2238),iVar1,iVar4);
  }
  if (iVar4 != 0) {
    FUN_005531a0(local_18);
    if (*(char *)(local_10 + 0x1c) != '\0') {
      FUN_00553270();
    }
  }
  return;
}



// --- FUN_00553430 @ 00553430 (113 bytes) ---

int * __thiscall FUN_00553430(int *param_1,byte param_2)

{
  int iVar1;
  
  if ((param_2 & 2) == 0) {
    FUN_00553100();
    if ((param_2 & 1) != 0) {
      FUN_004d9690(param_1,0x6c);
    }
  }
  else {
    param_1 = param_1 + -1;
    iVar1 = *param_1;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      FUN_00553100();
    }
    if ((param_2 & 1) != 0) {
      FUN_004d96c0(param_1,0x6c);
      return param_1;
    }
  }
  return param_1;
}



// --- FUN_005534b0 @ 005534b0 (34 bytes) ---

undefined4 __fastcall FUN_005534b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00553ec0(*(undefined4 *)(param_1 + 8));
  if (iVar1 != 0) {
    return 0;
  }
  FUN_00553320();
  return 1;
}



// --- FUN_005534e0 @ 005534e0 (172 bytes) ---

void __thiscall FUN_005534e0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int *local_8;
  
  local_8 = (int *)FUN_004d95b0(0xc);
  if (local_8 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8[1] = param_2;
    local_8[2] = 0;
    if (param_2 == 0) {
      *local_8 = 0;
    }
    else {
      iVar1 = FUN_00552f80(param_2);
      *local_8 = iVar1;
    }
  }
  uVar3 = 0;
  if (param_2 != 0) {
    local_c = 0;
    do {
      if (uVar3 < (uint)local_8[1]) {
        iVar1 = *local_8 + local_c;
      }
      else {
        iVar1 = 0;
      }
      iVar2 = param_1[1];
      if (param_1[2] == iVar2) {
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = iVar2 * 2;
        }
        FUN_00430840(iVar2);
      }
      local_c = local_c + 0x6c;
      *(int *)(*param_1 + param_1[2] * 4) = iVar1;
      param_1[2] = param_1[2] + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  local_8[2] = param_1[3];
  param_1[3] = (int)local_8;
  return;
}



// --- FUN_00553590 @ 00553590 (100 bytes) ---

uint __thiscall FUN_00553590(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = param_1[2];
  uVar2 = 0;
  if (uVar1 != 0) {
    piVar4 = (int *)*param_1;
    do {
      if (*piVar4 == *param_2) {
        if (uVar2 != 0xffffffff) {
          return uVar2;
        }
        break;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar2 < uVar1);
  }
  uVar2 = param_1[1];
  if (uVar1 == uVar2) {
    if (uVar2 == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = uVar2 * 2;
    }
    FUN_00430840(iVar3);
  }
  *(int *)(*param_1 + param_1[2] * 4) = *param_2;
  param_1[2] = param_1[2] + 1;
  return param_1[2] - 1;
}



// --- FUN_00553600 @ 00553600 (107 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00553600(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d72248);
  _DAT_00d72260 = GetCurrentThreadId();
  _DAT_00d72264 = _DAT_00d72264 + 1;
  DAT_00d72204 = (undefined4 *)FUN_004d95b0(0x18);
  if (DAT_00d72204 == (undefined4 *)0x0) {
    DAT_00d72204 = (undefined4 *)0x0;
  }
  else {
    *DAT_00d72204 = 0;
    DAT_00d72204[1] = 0;
    DAT_00d72204[2] = 0;
    DAT_00d72204[3] = 0;
    DAT_00d72204[4] = 8;
    DAT_00d72204[5] = 8;
  }
  _DAT_00d72264 = _DAT_00d72264 + -1;
  if (_DAT_00d72264 == 0) {
    _DAT_00d72260 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d72248);
  return;
}



// --- FUN_00553670 @ 00553670 (148 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00553670(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d72248);
  _DAT_00d72260 = GetCurrentThreadId();
  piVar3 = DAT_00d72204;
  _DAT_00d72264 = _DAT_00d72264 + 1;
  piVar1 = DAT_00d72204 + 2;
  if (*piVar1 == 0) {
    piVar2 = DAT_00d72204 + 4;
    FUN_005534e0(DAT_00d72204[4]);
    *piVar2 = *piVar2 * 2;
  }
  piVar3 = (int *)*piVar3;
  iVar4 = *piVar3;
  *piVar1 = *piVar1 + -1;
  *piVar3 = piVar3[*piVar1];
  *param_1 = iVar4;
  if (iVar4 != 0) {
    LOCK();
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    UNLOCK();
  }
  _DAT_00d72264 = _DAT_00d72264 + -1;
  if (_DAT_00d72264 == 0) {
    _DAT_00d72260 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d72248);
  *(undefined1 *)(*param_1 + 99) = 1;
  return param_1;
}



// --- FUN_00553710 @ 00553710 (198 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00553710(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_8;
  
  local_8 = param_1;
  if (*(char *)((int)param_1 + 99) == '\0') {
    (**(code **)*param_1)(1);
    return;
  }
  param_1[3] = 0;
  FUN_00553c00();
  FUN_00553c30();
  iVar1 = param_1[7];
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) != 0) {
      piVar2 = (int *)(*(int *)(iVar1 + 8) + -8);
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    local_8 = *(undefined4 **)(iVar1 + 8);
    FUN_004b8700(&local_8);
    FUN_00401710();
  }
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  param_1[6] = 0;
  *(undefined1 *)((int)param_1 + 0x62) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d72248);
  _DAT_00d72260 = GetCurrentThreadId();
  _DAT_00d72264 = _DAT_00d72264 + 1;
  local_8 = param_1;
  FUN_00553590(&local_8);
  _DAT_00d72264 = _DAT_00d72264 + -1;
  if (_DAT_00d72264 == 0) {
    _DAT_00d72260 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d72248);
  return;
}



// --- FUN_005537f0 @ 005537f0 (100 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005537f0(void)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d72248);
  _DAT_00d72260 = GetCurrentThreadId();
  iVar1 = DAT_00d72204;
  _DAT_00d72264 = _DAT_00d72264 + 1;
  if (DAT_00d72204 != 0) {
    FUN_0057bd50();
    FUN_004d9690(iVar1,0x18);
  }
  _DAT_00d72264 = _DAT_00d72264 + -1;
  DAT_00d72204 = 0;
  if (_DAT_00d72264 == 0) {
    _DAT_00d72260 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d72248);
  return;
}



// --- FUN_00553860 @ 00553860 (318 bytes) ---

undefined1 * __fastcall FUN_00553860(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x204) = 0;
  _memset(param_1 + 0xc,0,0x84);
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  param_1[0xb0] = 0;
  _memset(param_1 + 0xbc,0,0x84);
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  param_1[0x160] = 0;
  _memset(param_1 + 0x16c,0,0x38);
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined2 *)(param_1 + 0x1b0) = 0;
  _memset(param_1 + 0x1bc,0,0x38);
  *(undefined4 *)(param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined2 *)(param_1 + 0x200) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined2 *)(param_1 + 0x214) = 0;
  return param_1;
}



// --- FUN_005539a0 @ 005539a0 (201 bytes) ---

void __thiscall FUN_005539a0(int param_1,uint param_2,undefined4 param_3,char param_4)

{
  if (param_2 < 0x21) {
    if (param_4 != '\0') {
      if (*(char *)(param_2 + 0x90 + param_1) != '\0') {
        *(undefined4 *)(param_1 + 0xc + param_2 * 4) = param_3;
        return;
      }
      if (*(char *)(param_2 + 0x140 + param_1) != '\0') {
        *(undefined1 *)(param_2 + 0x140 + param_1) = 0;
        *(undefined1 *)(param_2 + 0x90 + param_1) = 1;
        *(undefined4 *)(param_1 + 0xc + param_2 * 4) = param_3;
        *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
      *(undefined1 *)(param_2 + 0x90 + param_1) = 1;
      *(undefined4 *)(param_1 + 0xc + param_2 * 4) = param_3;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      return;
    }
    if (*(char *)(param_2 + 0x140 + param_1) != '\0') {
      *(undefined4 *)(param_1 + 0xbc + param_2 * 4) = param_3;
      return;
    }
    if (*(char *)(param_2 + 0x90 + param_1) != '\0') {
      *(undefined1 *)(param_2 + 0x90 + param_1) = 0;
      *(undefined1 *)(param_2 + 0x140 + param_1) = 1;
      *(undefined4 *)(param_1 + 0xbc + param_2 * 4) = param_3;
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    *(undefined1 *)(param_2 + 0x140 + param_1) = 1;
    *(undefined4 *)(param_1 + 0xbc + param_2 * 4) = param_3;
    *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
  }
  return;
}



// --- FUN_00553a70 @ 00553a70 (82 bytes) ---

uint __thiscall FUN_00553a70(int param_1,uint param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  
  if (param_2 < 0x21) {
    if (*(char *)(param_2 + 0x140 + param_1) != '\0') {
      uVar1 = *(undefined4 *)(param_1 + 0xbc + param_2 * 4);
      *param_3 = uVar1;
      *param_4 = 0;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    if (*(char *)(param_2 + 0x90 + param_1) != '\0') {
      uVar1 = *(undefined4 *)(param_1 + 0xc + param_2 * 4);
      *param_3 = uVar1;
      *param_4 = 1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return param_2 & 0xffffff00;
}



// --- FUN_00553ad0 @ 00553ad0 (304 bytes) ---

void __thiscall FUN_00553ad0(int param_1,uint param_2,undefined4 param_3,char param_4,char param_5)

{
  char *pcVar1;
  
  if (param_2 < 0xe) {
    if (param_4 == '\0') {
      if (*(char *)(param_2 + 500 + param_1) != '\0') {
        *(undefined4 *)(param_1 + 0x1bc + param_2 * 4) = param_3;
        goto LAB_00553b64;
      }
      if (*(char *)(param_2 + 0x1a4 + param_1) != '\0') {
        *(undefined1 *)(param_2 + 0x1a4 + param_1) = 0;
        *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
        if (*(char *)(param_2 + 0x208 + param_1) != '\0') {
          *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + -1;
        }
        *(undefined1 *)(param_2 + 0x208 + param_1) = 0;
      }
      *(undefined1 *)(param_2 + 500 + param_1) = 1;
      *(undefined4 *)(param_1 + 0x1bc + param_2 * 4) = param_3;
      *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + 1;
    }
    else {
      if (*(char *)(param_2 + 0x1a4 + param_1) != '\0') {
        *(undefined4 *)(param_1 + 0x16c + param_2 * 4) = param_3;
LAB_00553b64:
        pcVar1 = (char *)(param_2 + 0x208 + param_1);
        if (param_5 == '\0') {
          if (*pcVar1 != '\0') {
            *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + -1;
          }
        }
        else if (*pcVar1 == '\0') {
          *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
          *pcVar1 = param_5;
          return;
        }
        *pcVar1 = param_5;
        return;
      }
      if (*(char *)(param_2 + 500 + param_1) != '\0') {
        *(undefined1 *)(param_2 + 500 + param_1) = 0;
        *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + -1;
        if (*(char *)(param_2 + 0x208 + param_1) != '\0') {
          *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + -1;
        }
        *(undefined1 *)(param_2 + 0x208 + param_1) = 0;
      }
      *(undefined1 *)(param_2 + 0x1a4 + param_1) = 1;
      *(undefined4 *)(param_1 + 0x16c + param_2 * 4) = param_3;
      *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + 1;
    }
    if (param_5 != '\0') {
      *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
    }
    *(char *)(param_2 + 0x208 + param_1) = param_5;
  }
  return;
}



// --- FUN_00553c00 @ 00553c00 (43 bytes) ---

void __fastcall FUN_00553c00(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)(param_1 + 0x140);
  iVar2 = 0x21;
  do {
    puVar1[-0xb0] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_00553c30 @ 00553c30 (52 bytes) ---

void __fastcall FUN_00553c30(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)(param_1 + 500);
  iVar2 = 0xe;
  do {
    puVar1[-0x50] = 0;
    *puVar1 = 0;
    puVar1[0x14] = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x204) = 0;
  return;
}



// --- FUN_00553c70 @ 00553c70 (35 bytes) ---

undefined4 __thiscall FUN_00553c70(undefined4 param_1,byte param_2)

{
  FUN_00553e80();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_00553ca0 @ 00553ca0 (151 bytes) ---

undefined4 __thiscall FUN_00553ca0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  piVar2 = (int *)(param_1 + 0xc);
  uVar5 = 0;
  iVar1 = DAT_00d72268;
  do {
    if (*(char *)(param_1 + 0x140 + uVar5) == '\0') {
      if (*(char *)(uVar5 + 0x90 + param_1) != '\0') {
        iVar4 = *piVar2;
        goto LAB_00553cde;
      }
    }
    else {
      iVar4 = piVar2[0x2c];
LAB_00553cde:
      iVar3 = param_2 * 0x21 + uVar5;
      if (*(int *)(iVar1 + 0x920 + iVar3 * 8) != iVar4) {
        (**(code **)(**(int **)(iVar1 + 0x2238) + 0x10c))
                  (*(int **)(iVar1 + 0x2238),param_2,uVar5,iVar4);
        *(int *)(iVar1 + 0x920 + iVar3 * 8) = iVar4;
        iVar1 = DAT_00d72268;
      }
    }
    uVar5 = uVar5 + 1;
    piVar2 = piVar2 + 1;
    if (0x20 < uVar5) {
      return 0;
    }
  } while( true );
}



// --- FUN_00553d40 @ 00553d40 (94 bytes) ---

uint * FUN_00553d40(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = -(uint)((int)((ulonglong)param_1 * 0x218 >> 0x20) != 0) |
          (uint)((ulonglong)param_1 * 0x218);
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  *puVar1 = param_1;
  for (iVar3 = param_1 - 1; -1 < iVar3; iVar3 = iVar3 + -1) {
    FUN_00553860();
  }
  return puVar1 + 1;
}



// --- FUN_00553da0 @ 00553da0 (224 bytes) ---

undefined4 __thiscall FUN_00553da0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  piVar4 = (int *)(param_1 + 0x16c);
  uVar5 = 0;
  iVar2 = DAT_00d72268;
  do {
    if (*(char *)(param_1 + 500 + uVar5) == '\0') {
      if (*(char *)(uVar5 + 0x1a4 + param_1) != '\0') {
        iVar6 = *piVar4;
        iVar1 = (&DAT_00d3bd50)[uVar5] + param_2 * 0xe;
        piVar3 = (int *)(iVar2 + 0x19a0 + iVar1 * 8);
        if (*(int *)(iVar2 + 0x19a0 + iVar1 * 8) != iVar6) {
          (**(code **)(**(int **)(iVar2 + 0x2238) + 0x114))
                    (*(int **)(iVar2 + 0x2238),param_2,(&DAT_00d3bd50)[uVar5],iVar6);
          goto LAB_00553e59;
        }
      }
    }
    else {
      iVar6 = piVar4[0x14];
      iVar1 = (&DAT_00d3bd50)[uVar5] + param_2 * 0xe;
      piVar3 = (int *)(iVar2 + 0x19a0 + iVar1 * 8);
      if (*(int *)(iVar2 + 0x19a0 + iVar1 * 8) != iVar6) {
        (**(code **)(**(int **)(iVar2 + 0x2238) + 0x114))
                  (*(int **)(iVar2 + 0x2238),param_2,(&DAT_00d3bd50)[uVar5],iVar6);
LAB_00553e59:
        *piVar3 = iVar6;
        iVar2 = DAT_00d72268;
      }
    }
    uVar5 = uVar5 + 1;
    piVar4 = piVar4 + 1;
    if (0xd < uVar5) {
      return 0;
    }
  } while( true );
}



// --- FUN_00553e80 @ 00553e80 (53 bytes) ---

void __fastcall FUN_00553e80(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    FUN_004d96c0(*param_1 + -4,0x218);
  }
  iVar1 = param_1[2];
  if (iVar1 != 0) {
    FUN_00553e80();
    FUN_004d9690(iVar1,0xc);
  }
  return;
}



// --- FUN_00553ec0 @ 00553ec0 (50 bytes) ---

int FUN_00553ec0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 < DAT_00d3b404) {
    iVar2 = FUN_00553ca0(param_1);
  }
  iVar1 = FUN_00553da0(param_1);
  if (iVar2 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}



// --- FUN_00553f00 @ 00553f00 (80 bytes) ---

void __fastcall FUN_00553f00(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  param_1[2] = 0;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_004d96c0(*piVar1 + -4,0x218);
    }
    if (piVar1[2] != 0) {
      FUN_00553c70(1);
    }
    FUN_004d9690(piVar1,0xc);
  }
  FUN_004d98b0(*param_1);
  return;
}



// --- FUN_00553f50 @ 00553f50 (175 bytes) ---

void __thiscall FUN_00553f50(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int *local_8;
  
  local_8 = (int *)FUN_004d95b0(0xc);
  if (local_8 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8[1] = param_2;
    local_8[2] = 0;
    if (param_2 == 0) {
      *local_8 = 0;
    }
    else {
      iVar1 = FUN_00553d40(param_2);
      *local_8 = iVar1;
    }
  }
  uVar3 = 0;
  if (param_2 != 0) {
    local_c = 0;
    do {
      if (uVar3 < (uint)local_8[1]) {
        iVar1 = *local_8 + local_c;
      }
      else {
        iVar1 = 0;
      }
      iVar2 = param_1[1];
      if (param_1[2] == iVar2) {
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = iVar2 * 2;
        }
        FUN_00430840(iVar2);
      }
      local_c = local_c + 0x218;
      *(int *)(*param_1 + param_1[2] * 4) = iVar1;
      param_1[2] = param_1[2] + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  local_8[2] = param_1[3];
  param_1[3] = (int)local_8;
  return;
}



// --- FUN_00554000 @ 00554000 (51 bytes) ---

void FUN_00554000(void)

{
  DAT_00d7226c = (undefined4 *)FUN_004d95b0(0x18);
  if (DAT_00d7226c != (undefined4 *)0x0) {
    *DAT_00d7226c = 0;
    DAT_00d7226c[1] = 0;
    DAT_00d7226c[2] = 0;
    DAT_00d7226c[3] = 0;
    DAT_00d7226c[4] = 8;
    DAT_00d7226c[5] = 8;
    return;
  }
  DAT_00d7226c = (undefined4 *)0x0;
  return;
}



