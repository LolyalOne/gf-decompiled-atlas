// === GrandFantasia.exe FULL DECOMPILE batch_0009.c (funcs 321..360 / 52225) ===

// --- FUN_0040a780 @ 0040a780 (3 bytes) ---

undefined4 FUN_0040a780(void)

{
  return 0;
}



// --- FUN_0040a790 @ 0040a790 (37 bytes) ---

void FUN_0040a790(void)

{
  _SYSTEM_INFO local_28;
  
  if (DAT_00d6eed4 == 0) {
    GetSystemInfo(&local_28);
    DAT_00d6eed4 = local_28.dwNumberOfProcessors;
  }
  return;
}



// --- tls_callback_0 @ 0040a800 (67 bytes) ---

void tls_callback_0(undefined4 param_1,int param_2)

{
  LPVOID pvVar1;
  
  if ((param_2 == 3) && (DAT_00d6eed8 != (code *)0x0)) {
    pvVar1 = TlsGetValue(DAT_00d6eedc);
    TlsSetValue(DAT_00d6eedc,(LPVOID)0x0);
    if (pvVar1 != (LPVOID)0x0) {
      (*DAT_00d6eed8)(pvVar1);
    }
  }
  return;
}



// --- FUN_0040a850 @ 0040a850 (29 bytes) ---

void FUN_0040a850(int param_1)

{
  DWORD DVar1;
  
  DVar1 = TlsAlloc();
  if (param_1 != 0) {
    DAT_00d6eed8 = param_1;
    DAT_00d6eedc = DVar1;
  }
  return;
}



// --- FUN_0040a870 @ 0040a870 (77 bytes) ---

undefined4 FUN_0040a870(LONG *param_1,code *param_2)

{
  LONG LVar1;
  
  if (*param_1 == 1) {
    return 0;
  }
  while( true ) {
    LVar1 = InterlockedCompareExchange(param_1,2,0);
    if (LVar1 == 0) {
      (*param_2)();
      InterlockedExchange(param_1,1);
      return 0;
    }
    if (LVar1 == 1) break;
    SwitchToThread();
  }
  return 0;
}



// --- FUN_0040a8c0 @ 0040a8c0 (50 bytes) ---

void FUN_0040a8c0(void)

{
  DWORD *pDVar1;
  _SYSTEM_INFO local_28;
  
  if (DAT_00d6eee0 == 0) {
    GetSystemInfo(&local_28);
    pDVar1 = &local_28.dwAllocationGranularity;
    if (local_28.dwAllocationGranularity <= local_28.dwPageSize) {
      pDVar1 = &local_28.dwPageSize;
    }
    DAT_00d6eee0 = *pDVar1;
  }
  return;
}



// --- FUN_0040a900 @ 0040a900 (83 bytes) ---

void FUN_0040a900(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  uVar1 = param_2;
  iVar3 = 0;
  if (0 < (int)param_2) {
    local_8 = 0x50;
    uVar4 = param_2;
    do {
      puVar2 = &param_2;
      if (0x4f < (int)uVar4) {
        puVar2 = &local_8;
      }
      param_2 = uVar4;
      __write(2,(void *)(iVar3 + param_1),*puVar2);
      iVar3 = iVar3 + 0x50;
      uVar4 = uVar4 - 0x50;
    } while (iVar3 < (int)uVar1);
  }
  return;
}



// --- FUN_0040a980 @ 0040a980 (310 bytes) ---

void FUN_0040a980(byte *param_1,LPCSTR param_2)

{
  byte bVar1;
  char cVar2;
  HANDLE hFindFile;
  byte *pbVar3;
  CHAR *pCVar4;
  uint uVar5;
  int iVar6;
  BOOL BVar7;
  byte *pbVar8;
  int iVar9;
  _WIN32_FIND_DATAA local_148;
  HANDLE local_8;
  
  local_8 = FindFirstFileA(param_2,&local_148);
  if (local_8 != (HANDLE)0xffffffff) {
    pbVar3 = param_1;
    do {
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (bVar1 != 0);
    do {
      pCVar4 = local_148.cFileName;
      do {
        cVar2 = *pCVar4;
        pCVar4 = pCVar4 + 1;
      } while (cVar2 != '\0');
      if ((uint)((int)pbVar3 - (int)(param_1 + 1)) <=
          (uint)((int)pCVar4 - (int)(local_148.cFileName + 1))) {
        pCVar4 = local_148.cFileName;
        pbVar8 = param_1;
        for (uVar5 = (int)pbVar3 - (int)(param_1 + 1); 3 < uVar5; uVar5 = uVar5 - 4) {
          if (*(int *)pCVar4 != *(int *)pbVar8) goto LAB_0040aa0b;
          pbVar8 = pbVar8 + 4;
          pCVar4 = pCVar4 + 4;
        }
        if (uVar5 == 0) {
LAB_0040aa68:
          iVar6 = 0;
        }
        else {
LAB_0040aa0b:
          iVar9 = (uint)(byte)*pCVar4 - (uint)*pbVar8;
          if (iVar9 == 0) {
            if (uVar5 == 1) goto LAB_0040aa68;
            iVar9 = (uint)(byte)pCVar4[1] - (uint)pbVar8[1];
            if (iVar9 == 0) {
              if (uVar5 == 2) goto LAB_0040aa68;
              iVar9 = (uint)(byte)pCVar4[2] - (uint)pbVar8[2];
              if (iVar9 == 0) {
                if ((uVar5 == 3) || (iVar9 = (uint)(byte)pCVar4[3] - (uint)pbVar8[3], iVar9 == 0))
                goto LAB_0040aa68;
              }
            }
          }
          iVar6 = 1;
          if (iVar9 < 1) {
            iVar6 = -1;
          }
        }
        if (iVar6 == 0) {
          FUN_0040aac0(0,"Removing old heap profile %s\n",local_148.cFileName);
          thunk_FUN_004ddf14(local_148.cFileName);
        }
      }
      hFindFile = local_8;
      BVar7 = FindNextFileA(local_8,&local_148);
    } while (BVar7 != 0);
    FindClose(hFindFile);
  }
  return;
}



// --- FUN_0040aac0 @ 0040aac0 (33 bytes) ---

void FUN_0040aac0(int param_1,undefined4 param_2)

{
  if (param_1 <= DAT_00d5a2d0) {
    FUN_00403360(param_1,param_2,&stack0x0000000c);
  }
  return;
}



// --- FUN_0040aaf0 @ 0040aaf0 (60 bytes) ---

void FUN_0040aaf0(int param_1,SIZE_T *param_2,uint param_3)

{
  uint uVar1;
  SIZE_T dwSize;
  
  uVar1 = FUN_0040a8c0();
  if (param_3 < uVar1) {
    param_3 = uVar1;
  }
  dwSize = ((param_1 + -1 + param_3) / param_3) * param_3;
  if (param_2 != (SIZE_T *)0x0) {
    *param_2 = dwSize;
  }
  VirtualAlloc((LPVOID)0x0,dwSize,0x3000,4);
  return;
}



// --- FUN_0040ab30 @ 0040ab30 (8 bytes) ---

undefined4 FUN_0040ab30(undefined4 param_1)

{
  return param_1;
}



// --- FUN_0040ab60 @ 0040ab60 (220 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0040ab60(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00beddd8;
  local_10 = ExceptionList;
  LOCK();
  iVar1 = DAT_00d6eef4;
  if (DAT_00d6eef4 == 0) {
    DAT_00d6eef4 = 1;
    iVar1 = 0;
  }
  UNLOCK();
  ExceptionList = &local_10;
  if (iVar1 != 0) {
    ExceptionList = &local_10;
    FUN_004018e0();
  }
  local_8 = 0;
  if (DAT_00d6eef0 == '\0') {
    _DAT_00d6eee4 = VirtualSysAllocator::vftable;
    DAT_00d6eee8 = (int *)FUN_0040ab30(&DAT_00d6eee4);
    DAT_00d6eef0 = '\x01';
  }
  iVar2 = (**(code **)(*DAT_00d6eee8 + 4))(param_1,param_2,param_3);
  iVar1 = DAT_00d6eef4;
  if (iVar2 != 0) {
    if (param_2 == (int *)0x0) {
      DAT_00d6eeec = DAT_00d6eeec + param_1;
    }
    else {
      DAT_00d6eeec = DAT_00d6eeec + *param_2;
    }
  }
  local_8 = 0xffffffff;
  LOCK();
  DAT_00d6eef4 = 0;
  UNLOCK();
  if (iVar1 != 1) {
    FUN_00401890(iVar1,iVar1 >> 0x1f);
  }
  ExceptionList = local_10;
  return iVar2;
}



// --- FUN_0040ac60 @ 0040ac60 (105 bytes) ---

undefined4 FUN_0040ac60(LPCVOID param_1,SIZE_T param_2)

{
  LPCVOID pvVar1;
  SIZE_T dwSize;
  BOOL BVar2;
  SIZE_T *pSVar3;
  _MEMORY_BASIC_INFORMATION local_28;
  uint local_c;
  uint local_8;
  
  BVar2 = VirtualFree(param_1,param_2,0x4000);
  if ((BVar2 == 0) && (pvVar1 = (LPCVOID)((int)param_1 + param_2), param_1 < pvVar1)) {
    do {
      VirtualQuery(param_1,&local_28,0x1c);
      local_8 = (int)pvVar1 - (int)param_1;
      local_c = local_28.RegionSize;
      pSVar3 = &local_8;
      if (local_28.RegionSize <= (uint)((int)pvVar1 - (int)param_1)) {
        pSVar3 = &local_c;
      }
      dwSize = *pSVar3;
      VirtualFree(param_1,dwSize,0x4000);
      param_1 = (LPCVOID)((int)param_1 + dwSize);
    } while (param_1 < pvVar1);
  }
  return 1;
}



// --- FUN_0040acd0 @ 0040acd0 (114 bytes) ---

void FUN_0040acd0(LPVOID param_1,SIZE_T param_2)

{
  LPCVOID pvVar1;
  SIZE_T SVar2;
  LPVOID pvVar3;
  LPVOID *ppvVar4;
  LPVOID lpAddress;
  _MEMORY_BASIC_INFORMATION local_24;
  LPVOID local_8;
  
  SVar2 = param_2;
  lpAddress = param_1;
  pvVar3 = VirtualAlloc(param_1,param_2,0x1000,4);
  if ((pvVar3 != lpAddress) && (pvVar1 = (LPCVOID)((int)lpAddress + SVar2), lpAddress < pvVar1)) {
    do {
      VirtualQuery(lpAddress,&local_24,0x1c);
      param_1 = (LPVOID)((int)pvVar1 - (int)lpAddress);
      local_8 = (LPVOID)local_24.RegionSize;
      ppvVar4 = &param_1;
      if (local_24.RegionSize <= param_1) {
        ppvVar4 = &local_8;
      }
      pvVar3 = *ppvVar4;
      VirtualAlloc(lpAddress,(SIZE_T)pvVar3,0x1000,4);
      lpAddress = (LPVOID)((int)lpAddress + (int)pvVar3);
    } while (lpAddress < pvVar1);
  }
  return;
}



// --- FUN_0040ad50 @ 0040ad50 (30 bytes) ---

undefined4 __thiscall FUN_0040ad50(undefined4 param_1,byte param_2)

{
  FUN_00403430();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0040ad80 @ 0040ad80 (57 bytes) ---

undefined4 FUN_0040ad80(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00411c30(param_1,param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  if ((NAN(*(float *)(param_2 + 4)) || NAN(*(float *)(param_1 + 4))) !=
      (*(float *)(param_2 + 4) == *(float *)(param_1 + 4))) {
    return 1;
  }
  return 0;
}



// --- FUN_0040adc0 @ 0040adc0 (48 bytes) ---

int FUN_0040adc0(undefined4 param_1,int param_2,int param_3,code *param_4)

{
  param_2 = param_2 * param_3;
  for (param_3 = param_3 + -1; -1 < param_3; param_3 = param_3 + -1) {
    param_2 = (*param_4)();
  }
  return param_2;
}



// --- FUN_0040ae00 @ 0040ae00 (391 bytes) ---

float10 FUN_0040ae00(float param_1,float *param_2,int param_3,float param_4,int *param_5,
                    byte param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  float *local_10;
  float *local_c;
  float *local_8;
  
  if (param_4 == 1.4013e-45) {
    return (float10)param_2[1];
  }
  uVar6 = (uint)param_6;
  fVar1 = (float)((int)param_4 - 1);
  iVar8 = *param_5;
  fVar2 = *(float *)(uVar6 * iVar8 + (int)param_2);
  if (param_1 < fVar2 != (NAN(param_1) || NAN(fVar2))) {
    iVar8 = 0;
    fVar2 = *param_2;
  }
  fVar5 = (float)(iVar8 + 1);
  if (3 < ((int)fVar1 - (int)fVar5) + 1) {
    local_8 = (float *)(uVar6 * (int)fVar5 + (int)param_2);
    local_10 = (float *)((iVar8 + 4) * uVar6 + (int)param_2);
    local_c = (float *)((iVar8 + 3) * uVar6 + (int)param_2);
    pfVar7 = (float *)((iVar8 + 2) * uVar6 + (int)param_2);
    do {
      fVar3 = *local_8;
      fVar4 = fVar2;
      fVar2 = fVar3;
      if (param_1 <= fVar3) goto LAB_0040af2a;
      fVar2 = *pfVar7;
      if (param_1 <= fVar2) {
        fVar5 = (float)((int)fVar5 + 1);
        iVar8 = iVar8 + 1;
        fVar4 = fVar3;
        goto LAB_0040af2a;
      }
      fVar3 = *local_c;
      if (param_1 <= fVar3) {
        fVar5 = (float)((int)fVar5 + 2);
        iVar8 = iVar8 + 2;
        fVar4 = fVar2;
        fVar2 = fVar3;
        goto LAB_0040af2a;
      }
      fVar2 = *local_10;
      if (param_1 <= fVar2) {
        fVar5 = (float)((int)fVar5 + 3);
        iVar8 = iVar8 + 3;
        fVar4 = fVar3;
        goto LAB_0040af2a;
      }
      local_8 = local_8 + uVar6;
      local_c = local_c + uVar6;
      local_10 = local_10 + uVar6;
      fVar5 = (float)((int)fVar5 + 4);
      iVar8 = iVar8 + 4;
      pfVar7 = pfVar7 + uVar6;
    } while ((uint)fVar5 <= (int)param_4 - 4U);
  }
  if ((uint)fVar5 <= (uint)fVar1) {
    pfVar7 = (float *)(uVar6 * (int)fVar5 + (int)param_2);
    do {
      fVar3 = *pfVar7;
      fVar4 = fVar2;
      fVar2 = fVar3;
      if (param_1 <= fVar3) goto LAB_0040af2a;
      fVar5 = (float)((int)fVar5 + 1);
      iVar8 = iVar8 + 1;
      pfVar7 = (float *)((int)pfVar7 + uVar6);
    } while ((uint)fVar5 <= (uint)fVar1);
  }
LAB_0040af31:
  *param_5 = iVar8;
  return (float10)*(float *)(uVar6 * (int)fVar1 + 4 + (int)param_2);
LAB_0040af2a:
  if ((uint)fVar5 <= (uint)fVar1) {
    param_4 = fVar1;
    (**(code **)(&DAT_00d6f488 + param_3 * 4))
              ((param_1 - fVar4) / (fVar2 - fVar4),(float *)(uVar6 * iVar8 + (int)param_2),
               (float *)(uVar6 * (int)fVar5 + (int)param_2),&param_4);
    *param_5 = iVar8;
    return (float10)param_4;
  }
  goto LAB_0040af31;
}



// --- FUN_0040af90 @ 0040af90 (114 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0040af90(float param_1,float *param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar1 = param_4;
  if (param_4 == 0) {
    return (float10)_DAT_00d6eef8;
  }
  if (param_1 < *param_2 != (NAN(param_1) || NAN(*param_2))) {
    return (float10)param_2[1];
  }
  iVar2 = (param_4 + -1) * (param_5 & 0xff);
  if (*(float *)(iVar2 + (int)param_2) < param_1) {
    return (float10)*(float *)((int)param_2 + iVar2 + 4);
  }
  param_4 = 0;
  fVar3 = (float10)FUN_0040ae00(param_1,param_2,param_3,iVar1,&param_4,param_5);
  return fVar3;
}



// --- FUN_0040b010 @ 0040b010 (131 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040b010(void)

{
  if (DAT_00d6eefc != '\0') {
    return 0;
  }
  _DAT_00d6f518 = 0;
  _DAT_00d6f3f8 = 0;
  _DAT_00d6f368 = 0;
  _DAT_00d6f008 = 0;
  DAT_00d6eefc = 1;
  _DAT_00d6f5a8 = FUN_0064e3f0;
  _DAT_00d6f248 = FUN_006b45b0;
  _DAT_00d6f1b8 = FUN_006b45b0;
  _DAT_00d6f128 = FUN_0064e3f0;
  _DAT_00d6f098 = FUN_006b45b0;
  DAT_00d6ef50 = 8;
  _DAT_00d6f488 = FUN_006b45b0;
  _DAT_00d6f2d8 = FUN_0040ad80;
  _DAT_00d6ef78 = FUN_006b45b0;
  return 1;
}



// --- FUN_0040b0a0 @ 0040b0a0 (59 bytes) ---

void __thiscall FUN_0040b0a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00412120(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0040b0e0 @ 0040b0e0 (59 bytes) ---

void FUN_0040b0e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00412150(param_1,param_2);
  iVar1 = *(int *)(param_1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,iVar2 + 4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_0040b120 @ 0040b120 (70 bytes) ---

undefined4 FUN_0040b120(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0040ad80(param_1,param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  if (((NAN(*(float *)(param_2 + 8)) || NAN(*(float *)(param_1 + 8))) !=
       (*(float *)(param_2 + 8) == *(float *)(param_1 + 8))) &&
     ((NAN(*(float *)(param_2 + 0xc)) || NAN(*(float *)(param_1 + 0xc))) !=
      (*(float *)(param_2 + 0xc) == *(float *)(param_1 + 0xc)))) {
    return 1;
  }
  return 0;
}



// --- FUN_0040b170 @ 0040b170 (33 bytes) ---

void FUN_0040b170(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return;
}



// --- FUN_0040b1a0 @ 0040b1a0 (26 bytes) ---

void FUN_0040b1a0(void *param_1,void *param_2,rsize_t param_3)

{
  _memcpy_s(param_1,param_3,param_2,param_3);
  return;
}



// --- FUN_0040b1c0 @ 0040b1c0 (65 bytes) ---

void FUN_0040b1c0(undefined4 param_1,int param_2,int param_3,float *param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_004121a0(param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0xc),
                                *(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8));
  *param_4 = (float)fVar1;
  return;
}



// --- FUN_0040b210 @ 0040b210 (416 bytes) ---

undefined4 FUN_0040b210(uint param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  longlong lVar2;
  void *pvVar3;
  char cVar4;
  uint *puVar5;
  rsize_t _DstSize;
  uint uVar6;
  uint *puVar7;
  float10 fVar8;
  uint local_20;
  uint local_1c;
  void *local_18;
  uint local_14;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  local_18 = (void *)*param_2;
  cVar4 = FUN_00411cd0(param_1,local_18,*param_3,&local_8,0x10);
  if (cVar4 == '\0') {
    return 0;
  }
  uVar1 = *param_3;
  lVar2 = (ulonglong)(uVar1 + 1) * 0x10;
  uVar6 = -(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2;
  puVar5 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
  pvVar3 = local_18;
  if (puVar5 == (uint *)0x0) {
    local_c = (uint *)0x0;
  }
  else {
    local_c = puVar5 + 1;
    *puVar5 = uVar1 + 1;
  }
  puVar5 = local_c;
  _memcpy_s(local_c,(*param_3 + 1) * 0x10,local_18,local_8 << 4);
  if (local_8 < *param_3) {
    _DstSize = (*param_3 - local_8) * 0x10;
    _memcpy_s(puVar5 + local_8 * 4 + 4,_DstSize,(void *)(local_8 * 0x10 + (int)pvVar3),_DstSize);
  }
  fVar8 = (float10)FUN_0040af90(param_1,pvVar3,2,*param_3,0x10);
  puVar7 = puVar5 + local_8 * 4;
  *puVar7 = param_1;
  puVar7[1] = (uint)(float)fVar8;
  puVar7[2] = 0;
  puVar7[3] = 0;
  if ((local_8 != 0) && (local_8 != *param_3)) {
    local_10 = puVar5[local_8 * 4 + -1];
    local_14 = puVar5[local_8 * 4 + 6];
    FUN_004121f0(puVar5[local_8 * 4 + -3],puVar5[local_8 * 4 + -4],&local_10,puVar5[local_8 * 4 + 5]
                 ,puVar5[local_8 * 4 + 4],&local_14,param_1,(float)fVar8,&local_1c,&local_20);
    puVar5[local_8 * 4 + -1] = local_10;
    puVar7[2] = local_1c;
    puVar7[3] = local_20;
    puVar5[local_8 * 4 + 6] = local_14;
    puVar5 = local_c;
  }
  *param_3 = *param_3 + 1;
  if (local_18 != (void *)0x0) {
    FUN_004d96c0((int)local_18 + -4,0x10);
  }
  *param_2 = puVar5;
  return 1;
}



// --- FUN_0040b3b0 @ 0040b3b0 (186 bytes) ---

uint * FUN_0040b3b0(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_c;
  uint local_8;
  
  uVar2 = (uint)param_2;
  uVar5 = -(uint)((int)(ZEXT48(param_2) * 0x10 >> 0x20) != 0) | (uint)(ZEXT48(param_2) * 0x10);
  puVar3 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
  if (puVar3 == (uint *)0x0) {
    param_2 = (uint *)0x0;
  }
  else {
    *puVar3 = (uint)param_2;
    param_2 = puVar3 + 1;
  }
  if (uVar2 != 0) {
    puVar3 = param_2 + 3;
    local_8 = uVar2;
    do {
      FUN_0040b0a0(param_1);
      iVar1 = *(int *)(param_1 + 0x188);
      local_c = 4;
      iVar4 = (**(code **)(iVar1 + 8))(iVar1,puVar3 + -1,4,&local_c,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
      iVar1 = *(int *)(param_1 + 0x188);
      local_c = 4;
      iVar4 = (**(code **)(iVar1 + 8))(iVar1,puVar3,4,&local_c,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
      puVar3 = puVar3 + 4;
      local_8 = local_8 - 1;
    } while (local_8 != 0);
  }
  return param_2;
}



// --- FUN_0040b470 @ 0040b470 (124 bytes) ---

void FUN_0040b470(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 != 0) {
    iVar3 = param_2 + 0xc;
    do {
      FUN_0040b0e0(param_1,iVar3 + -0xc);
      iVar1 = *(int *)(param_1 + 0x18c);
      param_2 = 4;
      iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,iVar3 + -4,4,&param_2,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      iVar1 = *(int *)(param_1 + 0x18c);
      param_2 = 4;
      iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,iVar3,4,&param_2,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      iVar3 = iVar3 + 0x10;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// --- FUN_0040b4f0 @ 0040b4f0 (136 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040b4f0(void)

{
  if (DAT_00d6eefd != '\0') {
    return 0;
  }
  _DAT_00d6f520 = 0;
  _DAT_00d6f400 = 0;
  _DAT_00d6f370 = 0;
  DAT_00d6eefd = 1;
  _DAT_00d6f5b0 = FUN_0040b3b0;
  _DAT_00d6f250 = FUN_0040b470;
  _DAT_00d6f1c0 = FUN_0040b170;
  _DAT_00d6f130 = FUN_00410f50;
  _DAT_00d6f0a0 = FUN_0040e8f0;
  DAT_00d6ef52 = 0x10;
  _DAT_00d6f490 = FUN_0040b1c0;
  _DAT_00d6f2e0 = FUN_0040b120;
  _DAT_00d6ef80 = FUN_006b45b0;
  _DAT_00d6f010 = FUN_0040b210;
  return 1;
}



// --- FUN_0040b580 @ 0040b580 (31 bytes) ---

void FUN_0040b580(undefined4 param_1)

{
  FUN_00412120(param_1);
  FUN_004559e0(param_1);
  return;
}



// --- FUN_0040b5a0 @ 0040b5a0 (34 bytes) ---

void FUN_0040b5a0(undefined4 param_1,undefined4 param_2)

{
  FUN_00412150(param_1,param_2);
  FUN_00455a60(param_1);
  return;
}



// --- FUN_0040b5d0 @ 0040b5d0 (58 bytes) ---

undefined4 __thiscall FUN_0040b5d0(float *param_1,float *param_2)

{
  if ((((NAN(*param_2) || NAN(*param_1)) != (*param_2 == *param_1)) &&
      ((NAN(param_2[1]) || NAN(param_1[1])) != (param_2[1] == param_1[1]))) &&
     ((NAN(param_2[2]) || NAN(param_1[2])) != (param_2[2] == param_1[2]))) {
    return 1;
  }
  return 0;
}



// --- FUN_0040b610 @ 0040b610 (37 bytes) ---

void __thiscall FUN_0040b610(float *param_1,float *param_2,float *param_3)

{
  *param_2 = *param_1 - *param_3;
  param_2[1] = param_1[1] - param_3[1];
  param_2[2] = param_1[2] - param_3[2];
  return;
}



// --- FUN_0040b640 @ 0040b640 (36 bytes) ---

void FUN_0040b640(float *param_1,float param_2,float *param_3)

{
  *param_1 = *param_3 * param_2;
  param_1[1] = param_3[1] * param_2;
  param_1[2] = param_2 * param_3[2];
  return;
}



// --- FUN_0040b670 @ 0040b670 (77 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0040b670(float *param_1)

{
  float fVar1;
  
  fVar1 = SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  if (_DAT_00c46890 < fVar1 != (NAN(_DAT_00c46890) || NAN(fVar1))) {
    fVar1 = 1.0 / fVar1;
    *param_1 = *param_1 * fVar1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
    return;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  return;
}



// --- FUN_0040b6c0 @ 0040b6c0 (59 bytes) ---

void __thiscall FUN_0040b6c0(float *param_1,float *param_2,float *param_3)

{
  *param_2 = param_1[1] * param_3[2] - param_3[1] * param_1[2];
  param_2[1] = param_1[2] * *param_3 - *param_1 * param_3[2];
  param_2[2] = param_3[1] * *param_1 - param_1[1] * *param_3;
  return;
}



// --- FUN_0040b700 @ 0040b700 (34 bytes) ---

void FUN_0040b700(void)

{
  undefined4 *in_stack_00000010;
  
  *in_stack_00000010 = DAT_00d6f920;
  in_stack_00000010[1] = DAT_00d6f924;
  in_stack_00000010[2] = DAT_00d6f928;
  return;
}



// --- FUN_0040b730 @ 0040b730 (471 bytes) ---

void FUN_0040b730(float *param_1,float param_2,float *param_3,int param_4,int param_5,int *param_6,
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
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  float *local_10;
  float *local_c;
  uint local_8;
  
  if (param_5 == 1) {
    *param_1 = param_3[1];
    fVar2 = param_3[3];
    param_1[1] = param_3[2];
    param_1[2] = fVar2;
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
      if (param_2 <= fVar1) goto LAB_0040b88b;
      *param_6 = *param_6 + 1;
      fVar2 = *pfVar7;
      if (param_2 <= fVar2) {
        uVar4 = uVar4 + 1;
        fVar3 = fVar1;
        goto LAB_0040b88b;
      }
      iVar8 = *param_6;
      local_14 = iVar8 + 1;
      *param_6 = local_14;
      fVar1 = *pfVar5;
      if (param_2 <= fVar1) {
        uVar4 = uVar4 + 2;
        fVar3 = fVar2;
        fVar2 = fVar1;
        goto LAB_0040b88b;
      }
      local_14 = iVar8 + 2;
      *param_6 = local_14;
      fVar2 = *local_10;
      if (param_2 <= fVar2) {
        uVar4 = uVar4 + 3;
        fVar3 = fVar1;
        goto LAB_0040b88b;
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
      if (param_2 <= fVar1) goto LAB_0040b88b;
      *param_6 = *param_6 + 1;
      uVar4 = uVar4 + 1;
      pfVar5 = (float *)((int)pfVar5 + uVar6);
    } while (uVar4 <= local_8);
  }
LAB_0040b892:
  iVar8 = uVar6 * local_8;
  fVar2 = *(float *)(iVar8 + 8 + (int)param_3);
  *param_1 = *(float *)(iVar8 + 4 + (int)param_3);
  fVar1 = *(float *)((int)param_3 + iVar8 + 0xc);
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  return;
LAB_0040b88b:
  if (uVar4 <= local_8) {
    (*(code *)(&DAT_00d6f4a0)[param_4])
              ((param_2 - fVar3) / (fVar2 - fVar3),(float *)(*param_6 * uVar6 + (int)param_3),
               (float *)(uVar6 * uVar4 + (int)param_3),&local_20);
    *param_1 = local_20;
    param_1[1] = local_1c;
    param_1[2] = local_18;
    return;
  }
  goto LAB_0040b892;
}



// --- FUN_0040b910 @ 0040b910 (182 bytes) ---

float * FUN_0040b910(float *param_1,float param_2,float *param_3,undefined4 param_4,int param_5,
                    uint param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_5;
  if (param_5 == 0) {
    *param_1 = DAT_00d6ef04;
    param_1[1] = DAT_00d6ef08;
    param_1[2] = DAT_00d6ef0c;
    return param_1;
  }
  if (param_2 < *param_3 != (NAN(param_2) || NAN(*param_3))) {
    *param_1 = param_3[1];
    param_1[1] = param_3[2];
    param_1[2] = param_3[3];
    return param_1;
  }
  iVar2 = (param_5 + -1) * (param_6 & 0xff);
  if (*(float *)(iVar2 + (int)param_3) < param_2) {
    *param_1 = *(float *)((int)param_3 + iVar2 + 4);
    param_1[1] = *(float *)((int)param_3 + iVar2 + 8);
    param_1[2] = *(float *)((int)param_3 + iVar2 + 0xc);
    return param_1;
  }
  param_5 = 0;
  FUN_0040b730(param_1,param_2,param_3,param_4,iVar1,&param_5,param_6);
  return param_1;
}



