// === GrandFantasia.exe FULL DECOMPILE batch_0105.c (funcs 4161..4200 / 52225) ===

// --- FUN_004d9530 @ 004d9530 (114 bytes) ---

ushort __thiscall FUN_004d9530(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  fVar1 = *param_2;
  fVar2 = *param_1;
  uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
          (ushort)(fVar1 == fVar2) << 0xe;
  if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
    fVar1 = param_2[1];
    fVar2 = param_1[1];
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      fVar1 = param_2[2];
      fVar2 = param_1[2];
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        fVar1 = param_2[3];
        fVar2 = param_1[3];
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
          fVar1 = param_2[4];
          fVar2 = param_1[4];
          uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe;
          if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
            fVar1 = param_2[5];
            fVar2 = param_1[5];
            uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                    (ushort)(fVar1 == fVar2) << 0xe;
            if ((((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) &&
                (uVar3 = *(ushort *)(param_1 + 6), uVar3 == *(ushort *)(param_2 + 6))) &&
               (*(short *)((int)param_1 + 0x1a) == *(short *)((int)param_2 + 0x1a))) {
              return CONCAT11((char)(uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_004d95b0 @ 004d95b0 (104 bytes) ---

void FUN_004d95b0(int param_1)

{
  int iVar1;
  undefined **local_14 [3];
  int local_8;
  
  local_8 = param_1;
  if (param_1 == 0) {
    local_8 = 1;
  }
  param_1 = 4;
  iVar1 = (**(code **)(*(int *)*DAT_00d70724 + 4))(&local_8,&param_1,1,1,0,0xffffffff,0);
  if (iVar1 == 0) {
    FUN_004dcee5(&PTR_s_bad_allocation_00d399dc,1);
    local_14[0] = std::bad_alloc::vftable;
    __CxxThrowException_8(local_14,&DAT_00cdaf84);
  }
  return;
}



// --- FUN_004d9620 @ 004d9620 (104 bytes) ---

void FUN_004d9620(int param_1)

{
  int iVar1;
  undefined **local_14 [3];
  int local_8;
  
  local_8 = param_1;
  if (param_1 == 0) {
    local_8 = 1;
  }
  param_1 = 4;
  iVar1 = (**(code **)(*(int *)*DAT_00d70724 + 4))(&local_8,&param_1,2,0,0,0xffffffff,0);
  if (iVar1 == 0) {
    FUN_004dcee5(&PTR_s_bad_allocation_00d399dc,1);
    local_14[0] = std::bad_alloc::vftable;
    __CxxThrowException_8(local_14,&DAT_00cdaf84);
  }
  return;
}



// --- FUN_004d9690 @ 004d9690 (36 bytes) ---

void FUN_004d9690(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    (**(code **)(*(int *)*DAT_00d70724 + 8))(param_1,3,param_2);
  }
  return;
}



// --- FUN_004d96c0 @ 004d96c0 (32 bytes) ---

void FUN_004d96c0(int param_1)

{
  if (param_1 != 0) {
    (**(code **)(*(int *)*DAT_00d70724 + 8))(param_1,4,0xffffffff);
  }
  return;
}



// --- FUN_004d96e0 @ 004d96e0 (22 bytes) ---

void FUN_004d96e0(undefined4 param_1,undefined4 param_2)

{
  DAT_00d705f4 = param_1;
  DAT_00d705f8 = param_2;
  return;
}



// --- FUN_004d9700 @ 004d9700 (38 bytes) ---

void FUN_004d9700(undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)(&DAT_00d705a8 + DAT_00d705e8 * 4) = param_1;
  *(undefined4 *)(&DAT_00d70568 + DAT_00d705e8 * 4) = param_2;
  DAT_00d705e8 = DAT_00d705e8 + 1;
  return;
}



// --- FUN_004d9770 @ 004d9770 (152 bytes) ---

void FUN_004d9770(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_00401370(8);
    if (iVar1 == 0) {
      param_1 = 0;
      DAT_00d705f1 = 1;
    }
    else {
      param_1 = FUN_004db0d0();
      DAT_00d705f1 = 1;
    }
  }
  else {
    DAT_00d705f1 = 0;
  }
  DAT_00d705fc = param_1;
  FUN_004db130();
  if (DAT_00d705f4 != (code *)0x0) {
    (*DAT_00d705f4)();
  }
  DAT_00d705f0 = 1;
  uVar2 = DAT_00d705ec;
  if (DAT_00d705ec < DAT_00d705e8) {
    do {
      (**(code **)(&DAT_00d705a8 + uVar2 * 4))();
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00d705e8);
  }
  DAT_00d705ec = DAT_00d705e8;
  return;
}



// --- FUN_004d97d0 @ 004d97d0 (93 bytes) ---

void FUN_004d97d0(void)

{
  int iVar1;
  
  for (iVar1 = DAT_00d705e8 + -1; -1 < iVar1; iVar1 = iVar1 + -1) {
    (**(code **)(&DAT_00d70568 + iVar1 * 4))();
  }
  DAT_00d705ec = 0;
  if (DAT_00d705f8 != (code *)0x0) {
    (*DAT_00d705f8)();
  }
  FUN_004db150();
  iVar1 = DAT_00d705fc;
  if ((DAT_00d705f1 != '\0') && (DAT_00d705fc != 0)) {
    FUN_004db0b0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  DAT_00d705f0 = 0;
  return;
}



// --- FUN_004d9830 @ 004d9830 (62 bytes) ---

void FUN_004d9830(int param_1)

{
  int local_8;
  
  local_8 = param_1;
  if (param_1 == 0) {
    local_8 = 1;
  }
  param_1 = 4;
  (**(code **)(*(int *)*DAT_00d70724 + 4))(&local_8,&param_1,5,0,0,0xffffffff,0);
  return;
}



// --- FUN_004d9870 @ 004d9870 (59 bytes) ---

void FUN_004d9870(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = 1;
  }
  param_1 = param_2;
  param_2 = iVar1;
  (**(code **)(*(int *)*DAT_00d70724 + 4))(&param_2,&param_1,7,0,0,0xffffffff,0);
  return;
}



// --- FUN_004d98b0 @ 004d98b0 (32 bytes) ---

void FUN_004d98b0(int param_1)

{
  if (param_1 != 0) {
    (**(code **)(*(int *)*DAT_00d70724 + 8))(param_1,9,0xffffffff);
  }
  return;
}



// --- FUN_004d98d0 @ 004d98d0 (32 bytes) ---

void FUN_004d98d0(int param_1)

{
  if (param_1 != 0) {
    (**(code **)(*(int *)*DAT_00d70724 + 8))(param_1,10,0xffffffff);
  }
  return;
}



// --- FUN_004d98f0 @ 004d98f0 (71 bytes) ---

int __thiscall FUN_004d98f0(int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x303) = 0;
  FUN_004dfad9(param_2,param_1 + 0x100,3,param_1,0x100,param_1 + 0x203,0x100,param_1 + 0x103,0x100);
  return param_1;
}



// --- FUN_004d9940 @ 004d9940 (456 bytes) ---

undefined4 __thiscall FUN_004d9940(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  pcVar6 = (char *)0x1;
  if (param_1[0x100] != '\0') {
    pcVar6 = (char *)0x3;
  }
  if (*param_1 != '\0') {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar2 + ((int)pcVar6 - (int)(param_1 + 1));
    if ((param_1[(int)(pcVar2 + (-1 - (int)(param_1 + 1)))] != '\\') &&
       (param_1[(int)(pcVar2 + (-1 - (int)(param_1 + 1)))] != '/')) {
      pcVar6 = pcVar6 + 1;
    }
  }
  pcVar2 = param_1 + 0x303;
  if (param_1[0x303] != '\0') {
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar3 + ((int)pcVar6 - (int)(param_1 + 0x304));
    if ((param_1[(int)(pcVar3 + (0x302 - (int)(param_1 + 0x304)))] != '\\') &&
       (param_1[(int)(pcVar3 + (0x302 - (int)(param_1 + 0x304)))] != '/')) {
      pcVar6 = pcVar6 + 1;
    }
  }
  pcVar3 = param_1 + 0x203;
  if (param_1[0x203] != '\0') {
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar4 + ((int)pcVar6 - (int)(param_1 + 0x204));
  }
  pcVar4 = param_1 + 0x103;
  if (param_1[0x103] != '\0') {
    if (param_1[0x103] != '.') {
      pcVar6 = pcVar6 + 1;
    }
    pcVar5 = pcVar4;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar5 + ((int)pcVar6 - (int)(param_1 + 0x104));
  }
  if (param_3 < pcVar6) {
    return 0;
  }
  *param_2 = '\0';
  if (param_1[0x100] != '\0') {
    *param_2 = param_1[0x100];
    param_2[1] = ':';
    param_2[2] = '\0';
  }
  if (*param_1 != '\0') {
    _strcat_s(param_2,(rsize_t)param_3,param_1);
    pcVar6 = param_2;
    do {
      pcVar5 = pcVar6;
      pcVar6 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    if ((pcVar5[-1] != '\\') && (pcVar5[-1] != '/')) {
      FUN_00434ee0(param_2,param_3,&DAT_00c56a08);
    }
  }
  if (*pcVar2 != '\0') {
    _strcat_s(param_2,(rsize_t)param_3,pcVar2);
    pcVar6 = param_2;
    do {
      pcVar2 = pcVar6;
      pcVar6 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    if ((pcVar2[-1] != '\\') && (pcVar2[-1] != '/')) {
      FUN_00434ee0(param_2,param_3,&DAT_00c56a08);
    }
  }
  if (*pcVar3 != '\0') {
    _strcat_s(param_2,(rsize_t)param_3,pcVar3);
  }
  if (*pcVar4 != '\0') {
    if (*pcVar4 != '.') {
      _strcat_s(param_2,(rsize_t)param_3,".");
    }
    _strcat_s(param_2,(rsize_t)param_3,pcVar4);
  }
  return 1;
}



// --- FUN_004d9b10 @ 004d9b10 (9 bytes) ---

void FUN_004d9b10(void)

{
  FUN_004d9940();
  return;
}



// --- FUN_004d9b20 @ 004d9b20 (31 bytes) ---

void FUN_004d9b20(LARGE_INTEGER *param_1,LARGE_INTEGER *param_2)

{
  if (param_2 != (LARGE_INTEGER *)0x0) {
    QueryPerformanceFrequency(param_2);
  }
  QueryPerformanceCounter(param_1);
  return;
}



// --- FUN_004d9b40 @ 004d9b40 (126 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004d9b40(void)

{
  HMODULE hModule;
  code *pcVar1;
  uint local_c;
  int iStack_8;
  
  if (DAT_00d39a34 == '\0') goto LAB_004d9b8b;
  hModule = LoadLibraryA("ntdll.dll");
  if (hModule == (HMODULE)0x0) {
LAB_004d9b6e:
    pcVar1 = FUN_004d9b20;
  }
  else {
    pcVar1 = GetProcAddress(hModule,"NtQueryPerformanceCounter");
    if (pcVar1 == (FARPROC)0x0) goto LAB_004d9b6e;
  }
  PTR_FUN_00d39a30 = pcVar1;
  (*pcVar1)(&DAT_00d70600,&DAT_00d70608);
  DAT_00d39a34 = '\0';
LAB_004d9b8b:
  (*(code *)PTR_FUN_00d39a30)(&local_c,0);
  return (float10)CONCAT44((iStack_8 - _DAT_00d70604) - (uint)(local_c < _DAT_00d70600),
                           local_c - _DAT_00d70600) / (float10)_DAT_00d70608;
}



// --- FUN_004d9bc0 @ 004d9bc0 (9 bytes) ---

void FUN_004d9bc0(char *param_1,char *param_2)

{
  __stricmp(param_1,param_2);
  return;
}



// --- FUN_004d9bd0 @ 004d9bd0 (9 bytes) ---

void FUN_004d9bd0(char *param_1,char *param_2,size_t param_3)

{
  __strnicmp(param_1,param_2,param_3);
  return;
}



// --- FUN_004d9be0 @ 004d9be0 (69 bytes) ---

void * FUN_004d9be0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  size_t _Size;
  void *_Dst;
  
  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Size = (int)pcVar2 - (int)(param_1 + 1);
  _Dst = (void *)FUN_004d9830(_Size + 1);
  _memcpy(_Dst,param_1,_Size);
  *(undefined1 *)((int)_Dst + _Size) = 0;
  return _Dst;
}



// --- FUN_004d9c30 @ 004d9c30 (28 bytes) ---

undefined4 FUN_004d9c30(LPCSTR param_1,LPCSTR param_2)

{
  MessageBoxA((HWND)0x0,param_1,param_2,0x40000);
  return 0;
}



// --- FUN_004d9c50 @ 004d9c50 (27 bytes) ---

void FUN_004d9c50(void)

{
  FUN_004d9690(DAT_00d70610,8);
  DAT_00d70610 = 0;
  return;
}



// --- FUN_004d9c70 @ 004d9c70 (80 bytes) ---

void FUN_004d9c70(void)

{
  DWORD *pDVar1;
  _SYSTEM_INFO local_30;
  LARGE_INTEGER local_c;
  
  pDVar1 = (DWORD *)FUN_004d95b0(8);
  if (pDVar1 != (DWORD *)0x0) {
    GetSystemInfo(&local_30);
    *pDVar1 = local_30.dwNumberOfProcessors;
    QueryPerformanceFrequency(&local_c);
    pDVar1[1] = (DWORD)(float)(longlong)local_c;
    DAT_00d70610 = pDVar1;
    return;
  }
  DAT_00d70610 = (DWORD *)0x0;
  return;
}



// --- FUN_004d9cc0 @ 004d9cc0 (133 bytes) ---

undefined1 FUN_004d9cc0(char *param_1)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_5;
  
  local_5 = 0;
  if (param_1 == (char *)0x0) {
    return 0;
  }
  pcVar3 = param_1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  iVar4 = 0;
  uVar5 = 0;
  if (pcVar3 != param_1 + 1) {
    bVar1 = false;
    do {
      cVar2 = param_1[uVar5];
      if (cVar2 == '/') {
        local_5 = 1;
        cVar2 = '\\';
      }
      if (((cVar2 == '\\') && (bVar1)) && (1 < uVar5)) {
        local_5 = 1;
      }
      else {
        param_1[iVar4] = cVar2;
        iVar4 = iVar4 + 1;
        bVar1 = cVar2 == '\\';
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((int)pcVar3 - (int)(param_1 + 1)));
  }
  param_1[iVar4] = '\0';
  return local_5;
}



// --- FUN_004d9d50 @ 004d9d50 (83 bytes) ---

void FUN_004d9d50(char *param_1)

{
  char cVar1;
  char *_Dst;
  char *pcVar2;
  undefined4 local_8;
  
  local_8 = 0x5c2e5c;
  _Dst = _strstr(param_1,(char *)&local_8);
  while (_Dst != (char *)0x0) {
    pcVar2 = _Dst;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _strcpy_s(_Dst,(int)pcVar2 - (int)(_Dst + 1),_Dst + 2);
    _Dst = _strstr(param_1,(char *)&local_8);
  }
  return;
}



// --- FUN_004d9db0 @ 004d9db0 (229 bytes) ---

void FUN_004d9db0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 local_8;
  
  FUN_004d9cc0(param_1);
  FUN_004d9d50(param_1);
  cVar1 = FUN_004da0d0(param_1);
  if (cVar1 == '\0') {
    param_1 = (char *)FUN_004da060(param_1);
  }
  else {
    if (param_1 == (char *)0x0) {
      return;
    }
    while ((*param_1 == '.' || (*param_1 == '\\'))) {
      param_1 = param_1 + 1;
      if (param_1 == (char *)0x0) {
        return;
      }
    }
  }
  pcVar2 = param_1;
  if (param_1 != (char *)0x0) {
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    local_8 = 0x2e2e5c;
    pcVar3 = _strstr(param_1,(char *)&local_8);
    while (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
      pcVar4 = _strrchr(param_1,0x5c);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = param_1;
        if (pcVar3 == (char *)0xfffffffd) {
          pcVar3 = (char *)0x0;
        }
        else {
          pcVar3 = pcVar3 + 4;
        }
      }
      else {
        pcVar3 = pcVar3 + 3;
      }
      iVar5 = (int)pcVar2 - (int)pcVar3;
      if (0 < iVar5) {
        iVar6 = (int)pcVar3 - (int)pcVar4;
        do {
          *pcVar4 = pcVar4[iVar6];
          pcVar4 = pcVar4 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      pcVar3 = _strstr(param_1,(char *)&local_8);
    }
  }
  return;
}



// --- FUN_004d9ea0 @ 004d9ea0 (260 bytes) ---

int FUN_004d9ea0(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 local_108 [260];
  
  if (param_4 == (char *)0x0) {
    param_4 = "";
  }
  pcVar2 = param_4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_4 + 1);
  if (iVar3 == 0) {
    cVar1 = FUN_004da120(local_108,0x104);
    if (cVar1 == '\0') {
      if (param_2 != (char *)0x0) {
        *param_1 = '\0';
      }
      return 0;
    }
    iVar3 = FUN_004d9ea0(param_1,param_2,param_3,local_108);
    return iVar3;
  }
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  cVar1 = param_4[iVar3 + -1];
  if (param_2 < pcVar2 + iVar3 + ((uint)(cVar1 != '\\') - (int)(param_3 + 1)) + 1) {
    if (param_2 != (char *)0x0) {
      *param_1 = '\0';
    }
    return 0;
  }
  _strcpy_s(param_1,(rsize_t)param_2,param_4);
  if (cVar1 != '\\') {
    _strcat_s(param_1,(rsize_t)param_2,"\\");
  }
  _strcat_s(param_1,(rsize_t)param_2,param_3);
  FUN_004d9db0(param_1);
  pcVar2 = param_1 + 1;
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return (int)param_1 - (int)pcVar2;
}



// --- FUN_004d9fb0 @ 004d9fb0 (84 bytes) ---

uint FUN_004d9fb0(char *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  char local_210 [524];
  
  uVar1 = FUN_004d9ea0(local_210,0x20a,param_1,param_3);
  if (uVar1 < param_2) {
    _strcpy_s(param_1,param_2,local_210);
    return uVar1;
  }
  *param_1 = '\0';
  return 0;
}



// --- FUN_004da010 @ 004da010 (66 bytes) ---

undefined4 FUN_004da010(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_108 [260];
  
  cVar1 = FUN_004da120(local_108,0x104);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = FUN_004d9fb0(param_1,param_2,local_108);
  return uVar2;
}



// --- FUN_004da060 @ 004da060 (107 bytes) ---

char * FUN_004da060(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_004d9bd0(param_1,&DAT_00c56a40,2);
  if (iVar1 == 0) {
    pcVar2 = _strchr(param_1 + 2,0x5c);
    return pcVar2 + 1;
  }
  iVar1 = FUN_004d9bd0(param_1,&DAT_00c56a08,1);
  if (iVar1 != 0) {
    iVar1 = _toupper((int)*param_1);
    if (param_1[1] != ':') {
      return param_1;
    }
    if (0x19 < (byte)((char)iVar1 + 0xbfU)) {
      return param_1;
    }
    param_1 = param_1 + 2;
    if (*param_1 != '\\') {
      return param_1;
    }
  }
  return param_1 + 1;
}



// --- FUN_004da0d0 @ 004da0d0 (76 bytes) ---

undefined4 FUN_004da0d0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar2 - (int)(param_1 + 1)) < 2) {
    return 1;
  }
  cVar1 = *param_1;
  if ((cVar1 != '\\') && (cVar1 != '/')) {
    iVar3 = _toupper((int)cVar1);
    if (param_1[1] != ':') {
      return 1;
    }
    if (0x19 < (byte)((char)iVar3 + 0xbfU)) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_004da120 @ 004da120 (27 bytes) ---

bool FUN_004da120(char *param_1,int param_2)

{
  char *pcVar1;
  
  pcVar1 = __getcwd(param_1,param_2);
  return pcVar1 != (char *)0x0;
}



// --- FUN_004da140 @ 004da140 (21 bytes) ---

void FUN_004da140(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004db460(param_2,param_3);
  return;
}



// --- FUN_004da160 @ 004da160 (21 bytes) ---

void FUN_004da160(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004db530(param_2,param_3);
  return;
}



// --- FUN_004da180 @ 004da180 (58 bytes) ---

undefined4
FUN_004da180(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = FUN_004db460(param_2,param_3);
  FUN_004da4f0(param_2,param_3,param_4,param_5);
  return uVar1;
}



// --- FUN_004da1c0 @ 004da1c0 (10 bytes) ---

void FUN_004da1c0(void)

{
                    /* WARNING: Could not recover jumptable at 0x004da1c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00d39a3c)();
  return;
}



// --- FUN_004da1d0 @ 004da1d0 (42 bytes) ---

undefined4 FUN_004da1d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x2c);
  if (iVar1 != 0) {
    uVar2 = FUN_004db210(param_1,param_2,param_3);
    return uVar2;
  }
  return 0;
}



// --- FUN_004da200 @ 004da200 (27 bytes) ---

void FUN_004da200(undefined *param_1)

{
  PTR_FUN_00d39a3c = FUN_004da1d0;
  if (param_1 != (undefined *)0x0) {
    PTR_FUN_00d39a3c = param_1;
  }
  return;
}



// --- FUN_004da220 @ 004da220 (10 bytes) ---

void FUN_004da220(void)

{
                    /* WARNING: Could not recover jumptable at 0x004da224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00d39a40)();
  return;
}



