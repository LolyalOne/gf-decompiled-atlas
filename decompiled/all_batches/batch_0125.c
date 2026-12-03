// === GrandFantasia.exe FULL DECOMPILE batch_0125.c (funcs 4961..5000 / 52225) ===

// --- FUN_004fd7d0 @ 004fd7d0 (85 bytes) ---

undefined4 __thiscall FUN_004fd7d0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x9249249 < param_2) {
    uVar1 = FUN_00a14310();
  }
  iVar2 = FUN_004fb540(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = iVar2 + param_2 * 0x1c;
  return 1;
}



// --- FUN_004fd830 @ 004fd830 (198 bytes) ---

void __thiscall
FUN_004fd830(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00b3a590(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_00b36cd0();
    FUN_004fd2e0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_004fd900 @ 004fd900 (267 bytes) ---

undefined4 __thiscall FUN_004fd900(int param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  HANDLE hObject;
  int iVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  undefined4 local_238;
  undefined1 local_234 [544];
  CHAR local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  char local_8;
  
  pcVar1 = param_3 + 1;
  do {
    cVar2 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar2 != '\0');
  if (param_3 == pcVar1) {
    return 0;
  }
  hObject = (HANDLE)FUN_004fc810(8,param_2);
  _memset(local_234,0,0x220);
  local_238 = 0x224;
  iVar3 = FUN_004fc8b0(hObject,&local_238);
  while (iVar3 != 0) {
    if (*(char *)(param_1 + 1) != '\0') {
      return 1;
    }
    cVar2 = FUN_004fd5d0(&local_238);
    if (cVar2 != '\0') {
      CloseHandle(hObject);
      return 1;
    }
    local_14 = 'M';
    local_13 = 0x6f;
    local_12 = 100;
    local_11 = 0x75;
    local_10 = 0x6c;
    local_f = 0x65;
    local_e = 0x33;
    local_d = 0x32;
    local_c = 0x4e;
    local_b = 0x65;
    local_a = 0x78;
    local_9 = 0x74;
    local_8 = cVar2;
    hModule = (HMODULE)FUN_004fc5e0(2);
    if ((hModule == (HMODULE)0x0) ||
       (pFVar4 = GetProcAddress(hModule,&local_14), pFVar4 == (FARPROC)0x0)) break;
    iVar3 = (*pFVar4)(hObject,&local_238);
  }
  CloseHandle(hObject);
  return 0;
}



// --- FUN_004fda10 @ 004fda10 (28 bytes) ---

void __thiscall FUN_004fda10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004fd590(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_004fda30 @ 004fda30 (187 bytes) ---

undefined1 FUN_004fda30(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  char *_Src;
  char *pcVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee078;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _Src = (char *)FUN_004fc920(param_1);
  pcVar3 = _Src;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = pcVar3 + -(int)(_Src + 1);
  if (pcVar3 != (char *)0x0) {
    FUN_004fbb70();
    FUN_004fb5c0(pcVar3 + 1,1);
    _memcpy((void *)0x0,_Src,(size_t)pcVar3);
    *pcVar3 = '\0';
  }
  local_8 = 0;
  uVar2 = FUN_004fd900(param_1,&DAT_00c4f132);
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return uVar2;
}



// --- FUN_004fdaf0 @ 004fdaf0 (209 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 __fastcall FUN_004fdaf0(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1008 [1024];
  uint local_8;
  
  local_8 = 0x4fdafd;
  FUN_004fca70();
  iVar2 = FUN_004fc700(local_1008,0x1000,&local_8);
  if (iVar2 == 0) {
    return 0;
  }
  uVar4 = local_8 >> 2;
  if (uVar4 == *(uint *)(param_1 + 0x380)) {
    return 0;
  }
  uVar3 = 0;
  *(uint *)(param_1 + 0x380) = uVar4;
  *(undefined1 *)(param_1 + 0x40c) = 1;
  if (uVar4 != 0) {
    do {
      cVar1 = FUN_004fda30(local_1008[uVar3]);
      if (cVar1 != '\0') {
        return 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  uVar3 = 0;
  *(undefined1 *)(param_1 + 0x40c) = 0;
  if (uVar4 != 0) {
    do {
      cVar1 = FUN_004fda30(local_1008[uVar3]);
      if (cVar1 != '\0') {
        return 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  cVar1 = FUN_004f9640();
  if ((cVar1 != '\0') && (*(char *)(param_1 + 2) == '\0')) {
    *(undefined1 *)(param_1 + 1) = 1;
    return 1;
  }
  return 0;
}



// --- FUN_004fdbd0 @ 004fdbd0 (65 bytes) ---

void __fastcall FUN_004fdbd0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_004fdaf0();
  if (cVar1 != '\0') {
    cVar1 = FUN_004fccf0(param_1 + 0x130);
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 1) = 0;
      if (*(int *)(param_1 + 0x410) != 0) {
        FUN_00401430(*(int *)(param_1 + 0x410));
        *(undefined4 *)(param_1 + 0x410) = 0;
      }
    }
  }
  return;
}



// --- FUN_004fdc20 @ 004fdc20 (64 bytes) ---

void __fastcall FUN_004fdc20(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_004fd590(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_004fdc70 @ 004fdc70 (1 bytes) ---

void FUN_004fdc70(void)

{
  return;
}



// --- FUN_004fdc80 @ 004fdc80 (48 bytes) ---

int __fastcall FUN_004fdc80(int param_1)

{
  long lVar1;
  
  if (*(char *)(param_1 + 0x28) == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    return *(int *)(param_1 + 0x18);
  }
  lVar1 = _ftell(*(FILE **)(param_1 + 0x20));
  return (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) + lVar1;
}



// --- FUN_004fdcb0 @ 004fdcb0 (63 bytes) ---

bool __fastcall FUN_004fdcb0(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    if (*(char *)(param_1 + 0x2c) != '\0') {
      return *(uint *)(param_1 + 0x14) <= *(uint *)(param_1 + 0x18);
    }
    iVar1 = _feof(*(FILE **)(param_1 + 0x20));
    if ((iVar1 == 0) || (*(uint *)(param_1 + 0x18) < *(uint *)(param_1 + 0x14))) {
      return false;
    }
  }
  return true;
}



// --- FUN_004fdcf0 @ 004fdcf0 (244 bytes) ---

void __thiscall FUN_004fdcf0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    FUN_004db3e0(param_2,param_3);
    return;
  }
  if (((param_3 != DAT_00c56b1c) && (param_3 != DAT_00c56b20)) && (param_3 != DAT_00c56b24)) {
    FUN_004fe8f0(0,"_nWhence == ms_iSeekSet || _nWhence == ms_iSeekCur || _nWhence == ms_iSeekEnd",
                 "error.log","..\\File.cpp",0x83);
  }
  if (*(int *)(param_1 + 0x24) == 2) {
    FUN_004fe8f0(0,"m_eMode != APPEND_ONLY","error.log","..\\File.cpp",0x84);
  }
  if (param_3 == DAT_00c56b20) {
    iVar1 = *(int *)(param_1 + 0x18) + param_2;
    if ((iVar1 < 0) || (*(int *)(param_1 + 0x14) <= iVar1)) {
      iVar1 = *(int *)(param_1 + 0x14);
    }
    *(int *)(param_1 + 0x18) = iVar1;
    return;
  }
  if (param_3 == DAT_00c56b1c) {
    uVar2 = *(uint *)(param_1 + 0x14);
    if (((int)param_2 < (int)uVar2) && (-1 < (int)param_2)) {
      uVar2 = param_2;
    }
    *(uint *)(param_1 + 0x18) = uVar2;
    return;
  }
  if (param_3 == DAT_00c56b24) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (((int)((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f)) <= iVar1) &&
       ((int)param_2 < 0)) {
      *(uint *)(param_1 + 0x18) = iVar1 + param_2;
      return;
    }
    *(int *)(param_1 + 0x18) = iVar1;
    *(int *)(param_1 + 0x18) = iVar1;
  }
  return;
}



// --- FUN_004fddf0 @ 004fddf0 (24 bytes) ---

undefined4 __fastcall FUN_004fddf0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    uVar1 = FUN_004db300();
    return uVar1;
  }
  if (*(char *)(param_1 + 0x28) != '\0') {
    return *(undefined4 *)(param_1 + 0x14);
  }
  return 0;
}



// --- FUN_004fde20 @ 004fde20 (107 bytes) ---

void FUN_004fde20(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  FUN_004fe290(0x2e);
  FUN_004fe290(0x2f);
  FUN_004fe290(0x5c);
  pcVar2 = (char *)param_1[1];
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = pcVar3 + (-1 - (int)(pcVar2 + 1));
  if (pcVar2[(int)pcVar3] == '/') {
    pcVar2[(int)pcVar3] = '\0';
    *param_1 = pcVar3;
  }
  pcVar2 = (char *)param_1[1];
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = pcVar3 + (-1 - (int)(pcVar2 + 1));
  if (pcVar2[(int)pcVar3] == '\\') {
    pcVar2[(int)pcVar3] = '\0';
    *param_1 = pcVar3;
  }
  return;
}



// --- FUN_004fde90 @ 004fde90 (250 bytes) ---

bool FUN_004fde90(char *param_1)

{
  char cVar1;
  char *pcVar2;
  size_t _Size;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  size_t local_20;
  wchar_t *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee0d8;
  local_10 = ExceptionList;
  local_20 = 0;
  local_1c = (wchar_t *)0x0;
  local_18 = 0;
  local_14 = 0;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Size = (int)pcVar2 - (int)(param_1 + 1);
  ExceptionList = &local_10;
  if (_Size != 0) {
    ExceptionList = &local_10;
    FUN_004fbb70();
    local_20 = _Size;
    FUN_004fb5c0(_Size + 1,1);
    pwVar5 = local_1c;
    _memcpy(local_1c,param_1,_Size);
    *(undefined1 *)(_Size + (int)pwVar5) = 0;
  }
  local_8 = 0;
  FUN_004fde20(&local_20);
  pwVar5 = local_1c;
  pwVar3 = local_1c;
  if (local_1c == (wchar_t *)0x0) {
    pwVar3 = L"";
  }
  FUN_005e6920(pwVar3);
  iVar4 = FUN_005e5840(pwVar3);
  if (iVar4 != 0) {
    local_8 = 0xffffffff;
    FUN_004fbb70();
    ExceptionList = local_10;
    return true;
  }
  if (pwVar5 == (wchar_t *)0x0) {
    pwVar5 = L"";
  }
  iVar4 = FID_conflict___access(pwVar5,0);
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return iVar4 != -1;
}



// --- FUN_004fdf90 @ 004fdf90 (346 bytes) ---

undefined1 __thiscall FUN_004fdf90(int param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  size_t _Size;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  size_t local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee0ea;
  local_10 = ExceptionList;
  local_20 = 0;
  local_1c = (undefined1 *)0x0;
  local_18 = 0;
  local_14 = 0;
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _Size = (int)pcVar3 - (int)(param_2 + 1);
  ExceptionList = &local_10;
  if (_Size != 0) {
    ExceptionList = &local_10;
    FUN_004fbb70();
    local_20 = _Size;
    FUN_004fb5c0(_Size + 1,1);
    puVar4 = local_1c;
    _memcpy(local_1c,param_2,_Size);
    puVar4[_Size] = 0;
  }
  local_8 = 0;
  FUN_004fde20(&local_20);
  puVar4 = local_1c;
  if (local_1c == (undefined1 *)0x0) {
    puVar4 = &DAT_00c4f132;
  }
  FUN_005e6920(puVar4);
  piVar5 = (int *)FUN_005e5840(puVar4);
  if ((piVar5 == (int *)0x0) || (*piVar5 == -1)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    *(int *)(param_1 + 0x10) = piVar5[0xe];
    *(int *)(param_1 + 0x14) = piVar5[0xe];
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined1 *)(param_1 + 0x2c) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar6 = FUN_004d9830(*(int *)(param_1 + 0x10));
      *(int *)(param_1 + 0x1c) = iVar6;
      if (iVar6 == 0) {
        FUN_004fe8f0(0,"m_pBuffer != NULL","error.log","..\\File.cpp",0xfd);
        *(undefined1 *)(param_1 + 0x2c) = 0;
        local_8 = 0xffffffff;
        FUN_004fbb70();
        ExceptionList = local_10;
        return 0;
      }
      FUN_005e6920(piVar5,iVar6);
      FUN_005e6570(piVar5,iVar6);
    }
    *(undefined1 *)(param_1 + 0x2c) = 1;
    *(undefined1 *)(param_1 + 0x28) = 1;
  }
  uVar2 = *(undefined1 *)(param_1 + 0x2c);
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return uVar2;
}



// --- FUN_004fe0f0 @ 004fe0f0 (267 bytes) ---

undefined4 * __thiscall FUN_004fe0f0(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  char *_Mode;
  errno_t eVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee0fc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004db1f0();
  local_8 = 0;
  *param_1 = &PTR_FUN_00c5fa6c;
  *(undefined1 *)(param_1 + 0xb) = 0;
  if (((param_3 != 0) && (param_3 != 1)) && (param_3 != 2)) {
    FUN_004fe8f0(0,"CxFile Open File Mode error!!!","error.log","..\\File.cpp",0x1c);
  }
  FUN_004da320(0);
  param_1[9] = param_3;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if ((param_3 == 0) && (cVar1 = FUN_004fdf90(param_2), cVar1 != '\0')) {
    ExceptionList = local_10;
    return param_1;
  }
  if (param_1[9] == 0) {
    _Mode = "rb";
  }
  else {
    _Mode = "wb";
    if (param_1[9] != 1) {
      _Mode = "ab";
    }
  }
  eVar2 = _fopen_s((FILE **)(param_1 + 8),param_2,_Mode);
  *(bool *)(param_1 + 10) = eVar2 == 0;
  param_1[4] = param_4;
  if ((eVar2 == 0) && (param_4 != 0)) {
    iVar3 = FUN_004d9830(param_4);
    param_1[7] = iVar3;
    if (iVar3 == 0) {
      FUN_004fe8f0(0,"CFILE Alloc m_pBuffer error","error.log","..\\File.cpp",0x34);
    }
  }
  else {
    param_1[7] = 0;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_004fe200 @ 004fe200 (98 bytes) ---

undefined4 __thiscall
FUN_004fe200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee115;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004d95b0(0x30,param_1);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_004fe0f0(param_2,param_3,param_4);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_004fe270 @ 004fe270 (24 bytes) ---

void FUN_004fe270(void)

{
  FUN_004da200(FUN_004fe200);
  FUN_004da260(FUN_004fde90);
  return;
}



// --- FUN_004fe290 @ 004fe290 (61 bytes) ---

char * __thiscall FUN_004fe290(uint *param_1,char param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)param_1[1];
  if (*pcVar3 == param_2) {
    *param_1 = *param_1 - 1;
    uVar2 = 0;
    if (*param_1 != 0) {
      do {
        puVar1 = (undefined1 *)(uVar2 + param_1[1]);
        uVar2 = uVar2 + 1;
        *puVar1 = puVar1[1];
      } while (uVar2 < *param_1);
    }
    *(undefined1 *)(*param_1 + param_1[1]) = 0;
    pcVar3 = (char *)param_1[1];
  }
  return pcVar3;
}



// --- FUN_004fe2e0 @ 004fe2e0 (144 bytes) ---

undefined4 FUN_004fe2e0(byte *param_1,byte *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (3 < param_3) {
    do {
      if (*(int *)param_1 != *(int *)param_2) goto LAB_004fe30b;
      param_3 = param_3 - 4;
      param_2 = param_2 + 4;
      param_1 = param_1 + 4;
    } while (3 < param_3);
  }
  if (param_3 == 0) {
LAB_004fe36a:
    uVar1 = 0;
  }
  else {
LAB_004fe30b:
    iVar2 = (uint)*param_1 - (uint)*param_2;
    if (iVar2 == 0) {
      if (param_3 == 1) goto LAB_004fe36a;
      iVar2 = (uint)param_1[1] - (uint)param_2[1];
      if (iVar2 == 0) {
        if (param_3 == 2) goto LAB_004fe36a;
        iVar2 = (uint)param_1[2] - (uint)param_2[2];
        if (iVar2 == 0) {
          if ((param_3 == 3) || (iVar2 = (uint)param_1[3] - (uint)param_2[3], iVar2 == 0))
          goto LAB_004fe36a;
        }
      }
    }
    uVar1 = 1;
    if (iVar2 < 1) {
      return 0xffffffff;
    }
  }
  return uVar1;
}



// --- FUN_004fe370 @ 004fe370 (36 bytes) ---

undefined * FUN_004fe370(char *param_1)

{
  _vsprintf_s(&DAT_00d715b8,0x200,param_1,&stack0x00000008);
  return &DAT_00d715b8;
}



// --- FUN_004fe3a0 @ 004fe3a0 (45 bytes) ---

char * FUN_004fe3a0(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = _strchr(param_1,0x5c);
  while (pcVar1 != (char *)0x0) {
    param_1 = pcVar1 + 1;
    pcVar1 = _strchr(param_1,0x5c);
  }
  return param_1;
}



// --- FUN_004fe3e0 @ 004fe3e0 (54 bytes) ---

void FUN_004fe3e0(undefined4 param_1,char *param_2)

{
  char local_104 [256];
  
  _vsprintf_s(local_104,0x100,param_2,&stack0x0000000c);
  OutputDebugStringA(local_104);
  return;
}



// --- FUN_004fe420 @ 004fe420 (60 bytes) ---

undefined4 FUN_004fe420(char *param_1)

{
  FILE *local_8;
  
  local_8 = (FILE *)0x0;
  _fopen_s(&local_8,param_1,"rb");
  if (local_8 != (FILE *)0x0) {
    _fclose(local_8);
    return 1;
  }
  return 0;
}



// --- FUN_004fe460 @ 004fe460 (78 bytes) ---

void FUN_004fe460(LPCSTR param_1)

{
  _SHFILEOPSTRUCTA local_24;
  
  local_24.hwnd = (HWND)0x0;
  local_24.wFunc = 3;
  local_24.pFrom = param_1;
  local_24.pTo = (LPCSTR)0x0;
  local_24.fFlags = 0x14;
  local_24.fAnyOperationsAborted._0_2_ = 0;
  local_24.fAnyOperationsAborted._2_2_ = 0;
  local_24.lpszProgressTitle._0_2_ = 0;
  local_24.lpszProgressTitle._2_2_ = 0;
  local_24.hNameMappings._0_2_ = 0;
  local_24.hNameMappings._2_2_ = 0;
  SHFileOperationA(&local_24);
  return;
}



// --- FUN_004fe4b0 @ 004fe4b0 (20 bytes) ---

bool FUN_004fe4b0(char param_1)

{
  return (byte)(param_1 + 0x18U) < 5;
}



// --- FUN_004fe4d0 @ 004fe4d0 (41 bytes) ---

undefined4 FUN_004fe4d0(byte param_1)

{
  if (((param_1 != 0xd1) && (((param_1 < 0xd4 || (0xd7 < param_1)) && (param_1 != 0xe7)))) &&
     ((param_1 != 0xed && (param_1 != 0xee)))) {
    return 0;
  }
  return 1;
}



// --- FUN_004fe500 @ 004fe500 (20 bytes) ---

bool FUN_004fe500(char param_1)

{
  return (byte)(param_1 + 0x5fU) < 0x2e;
}



// --- FUN_004fe520 @ 004fe520 (49 bytes) ---

undefined4 FUN_004fe520(byte param_1)

{
  if (((((param_1 != 0xcf) && (param_1 != 0xd0)) && (param_1 != 0xd2)) &&
      ((param_1 != 0xd3 && ((param_1 < 0xdf || (0xe6 < param_1)))))) &&
     ((param_1 < 0xef || (0xfb < param_1)))) {
    return 0;
  }
  return 1;
}



// --- FUN_004fe560 @ 004fe560 (45 bytes) ---

undefined4 FUN_004fe560(byte param_1)

{
  if ((((param_1 != 0xcf) && (param_1 != 0xd0)) && (param_1 != 0xd2)) &&
     (((param_1 < 0xdf || (0xe6 < param_1)) && ((param_1 < 0xef || (0xfb < param_1)))))) {
    return 0;
  }
  return 1;
}



// --- FUN_004fe590 @ 004fe590 (20 bytes) ---

bool FUN_004fe590(char param_1)

{
  return (byte)(param_1 + 0x28U) < 3;
}



// --- FUN_004fe5b0 @ 004fe5b0 (14 bytes) ---

bool FUN_004fe5b0(byte param_1)

{
  return 0xa0 < param_1;
}



// --- FUN_004fe5c0 @ 004fe5c0 (95 bytes) ---

int FUN_004fe5c0(byte *param_1)

{
  byte bVar1;
  char extraout_AL;
  undefined4 in_EAX;
  undefined3 uVar2;
  undefined3 extraout_var;
  int iVar3;
  int extraout_ECX;
  int iVar4;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  iVar4 = 1;
  if ((0xa0 < *param_1) && ((byte)(*param_1 + 0x5f) < 0x2e)) {
    iVar3 = 1;
    while( true ) {
      bVar1 = param_1[iVar3];
      if (bVar1 == 0) break;
      if (((bVar1 < 0xa1) || ((byte)(bVar1 + 0x5f) < 0x2e)) ||
         (FUN_004fe520(CONCAT31(uVar2,bVar1)), iVar3 = extraout_ECX, extraout_AL != '\0')) {
        if (param_1[iVar3] != 0xd3) {
          return iVar4;
        }
        return iVar4 + 1;
      }
      iVar3 = extraout_ECX + 1;
      iVar4 = iVar4 + 1;
      uVar2 = extraout_var;
      if (3 < iVar3) {
        return iVar4;
      }
    }
  }
  return iVar4;
}



// --- FUN_004fe630 @ 004fe630 (111 bytes) ---

uint FUN_004fe630(UINT param_1,uint *param_2,int *param_3)

{
  int iVar1;
  BOOL BVar2;
  
  if (param_1 == 0x36a) {
    iVar1 = FUN_004fe5c0(param_2);
    *param_3 = iVar1;
    if (iVar1 == 2) {
LAB_004fe68a:
      return (uint)(ushort)*param_2;
    }
    if (iVar1 == 3) {
      param_1 = *param_2 & 0xffffff;
      return param_1;
    }
    if (iVar1 == 4) {
      return *param_2;
    }
  }
  else {
    BVar2 = IsDBCSLeadByteEx(param_1,(byte)*param_2);
    if (BVar2 != 0) {
      *param_3 = 2;
      goto LAB_004fe68a;
    }
    *param_3 = 1;
  }
  return (uint)(byte)*param_2;
}



// --- FUN_004fe6a0 @ 004fe6a0 (52 bytes) ---

int FUN_004fe6a0(UINT param_1,BYTE *param_2)

{
  int iVar1;
  BOOL BVar2;
  
  if (param_1 == 0x36a) {
    iVar1 = FUN_004fe5c0(param_2);
    return iVar1;
  }
  BVar2 = IsDBCSLeadByteEx(param_1,*param_2);
  return (BVar2 != 0) + 1;
}



// --- FUN_004fe6e0 @ 004fe6e0 (175 bytes) ---

int FUN_004fe6e0(UINT param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  
  if (param_3 == 0) {
    return param_3;
  }
  if (param_1 == 0x36a) {
    iVar5 = param_3 + -1;
    iVar4 = iVar5;
    while( true ) {
      if (iVar4 < 0) {
        return iVar5;
      }
      bVar1 = *(byte *)(iVar4 + param_2);
      if ((((((bVar1 < 0xa1) || ((byte)(bVar1 + 0x5f) < 0x2e)) || (bVar1 == 0xcf)) ||
           ((bVar1 == 0xd0 || (bVar1 == 0xd2)))) ||
          ((bVar1 == 0xd3 || ((0xde < bVar1 && (bVar1 < 0xe7)))))) ||
         ((0xee < bVar1 && (bVar1 < 0xfc)))) break;
      iVar4 = iVar4 + -1;
    }
    iVar2 = FUN_004fe5c0(iVar4 + param_2);
    if (iVar2 != param_3 - iVar4) {
      return iVar5;
    }
    return iVar4;
  }
  iVar5 = param_3 + -1;
  do {
    iVar5 = iVar5 + -1;
    if (iVar5 < 0) break;
    BVar3 = IsDBCSLeadByteEx(param_1,*(BYTE *)(iVar5 + param_2));
  } while (BVar3 != 0);
  return (param_3 - (param_3 - iVar5 & 1U)) + -1;
}



// --- FUN_004fe790 @ 004fe790 (349 bytes) ---

undefined4 FUN_004fe790(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined3 uVar4;
  byte bVar5;
  undefined4 extraout_EDX;
  undefined4 uVar6;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  bVar5 = (byte)param_3;
  if (bVar5 < 0xa1) {
    return 1;
  }
  if (param_2 == 0) {
    if ((0xce < bVar5) && (cVar2 = FUN_004fe560(param_3), cVar2 == '\0')) {
      return 0;
    }
    return 1;
  }
  iVar3 = param_2 + -1;
  if (-1 < iVar3) {
    while (bVar1 = *(byte *)(iVar3 + param_1), 0x2d < (byte)(bVar1 + 0x5f)) {
      if (((((bVar1 == 0xcf) || (bVar1 == 0xd0)) || (bVar1 == 0xd2)) ||
          ((bVar1 == 0xd3 || ((0xde < bVar1 && (bVar1 < 0xe7)))))) ||
         (((0xee < bVar1 && (bVar1 < 0xfc)) || (iVar3 = iVar3 + -1, iVar3 < 0)))) goto LAB_004fe804;
    }
    param_2 = param_2 - iVar3;
    if (param_2 == 1) {
      return 1;
    }
    uVar4 = (undefined3)((uint)iVar3 >> 8);
    if (param_2 == 2) {
      cVar2 = *(char *)(iVar3 + 1 + param_1);
      if (((byte)(cVar2 + 0x28U) < 3) || ((byte)(cVar2 + 0x18U) < 5)) {
        if ((byte)(bVar5 + 0x18) < 5) {
          return 1;
        }
        goto LAB_004fe89f;
      }
      cVar2 = FUN_004fe4d0(CONCAT31(uVar4,cVar2));
      param_3 = extraout_EDX_01;
      if (cVar2 != '\0') {
        cVar2 = (char)extraout_EDX_01;
        uVar6 = extraout_EDX_01;
LAB_004fe86b:
        if ((byte)(cVar2 + 0x18U) < 5) {
          return 1;
        }
        if (0xce < (byte)uVar6) {
          cVar2 = FUN_004fe560(uVar6);
          if (cVar2 == '\0') {
            return 0;
          }
          return 1;
        }
        return 1;
      }
    }
    else if (param_2 == 3) {
      cVar2 = *(char *)(iVar3 + 2 + param_1);
      if ((byte)(cVar2 + 0x18U) < 5) {
LAB_004fe89f:
        cVar2 = FUN_004fe4d0(param_3);
        if (cVar2 != '\0') {
          return 1;
        }
        if ((byte)extraout_EDX_00 < 0xcf) {
          return 1;
        }
        cVar2 = FUN_004fe560(extraout_EDX_00);
        if (cVar2 != '\0') {
          return 1;
        }
        return 0;
      }
      cVar2 = FUN_004fe4d0(CONCAT31(uVar4,cVar2));
      param_3 = extraout_EDX;
      if (cVar2 != '\0') {
        cVar2 = (char)extraout_EDX;
        uVar6 = extraout_EDX;
        goto LAB_004fe86b;
      }
    }
  }
LAB_004fe804:
  bVar5 = (byte)param_3;
  if (((((0xce < bVar5) && (bVar5 != 0xcf)) && (bVar5 != 0xd0)) && (bVar5 != 0xd2)) &&
     (((bVar5 < 0xdf || (0xe6 < bVar5)) && ((bVar5 < 0xef || (0xfb < bVar5)))))) {
    return 0;
  }
  return 1;
}



// --- FUN_004fe8f0 @ 004fe8f0 (63 bytes) ---

bool FUN_004fe8f0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  if (((param_2 != 0) && (param_3 != 0)) && (param_1 == 0)) {
    FUN_00503370("_pcCmp",param_2,0x11111111,param_3,param_4,param_5);
  }
  return param_1 == 0;
}



// --- FUN_004fe930 @ 004fe930 (104 bytes) ---

bool FUN_004fe930(int param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  char local_108 [260];
  
  if (((param_5 != (char *)0x0) && (param_2 != 0)) &&
     (_vsprintf_s(local_108,0x104,param_5,&stack0x00000018), param_1 == 0)) {
    FUN_00503370("_pcCmp",local_108,0x11111111,param_2,param_3,param_4);
  }
  return param_1 == 0;
}



