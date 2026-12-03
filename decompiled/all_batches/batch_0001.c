// === GrandFantasia.exe FULL DECOMPILE batch_0001.c (funcs 1..40 / 52225) ===

// --- FUN_00401000 @ 00401000 (33 bytes) ---

void __fastcall FUN_00401000(DWORD *param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  DVar1 = GetCurrentThreadId();
  do {
    LOCK();
    DVar2 = *param_1;
    if (DVar2 == 0) {
      *param_1 = DVar1;
      DVar2 = 0;
    }
    UNLOCK();
  } while (DVar2 != 0);
  return;
}



// --- FUN_00401030 @ 00401030 (13 bytes) ---

int __fastcall FUN_00401030(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1;
}



// --- FUN_00401040 @ 00401040 (20 bytes) ---

void __fastcall FUN_00401040(int *param_1)

{
  int iVar1;
  
  LOCK();
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  UNLOCK();
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00401051. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 4))();
    return;
  }
  return;
}



// --- FUN_00401060 @ 00401060 (39 bytes) ---

void FUN_00401060(undefined4 param_1,undefined4 param_2,int param_3,code *param_4)

{
  for (param_3 = param_3 + -1; -1 < param_3; param_3 = param_3 + -1) {
    (*param_4)();
  }
  return;
}



// --- FUN_00401090 @ 00401090 (17 bytes) ---

void FUN_00401090(undefined4 param_1)

{
  FUN_00407f40(param_1);
  return;
}



// --- FUN_004010b0 @ 004010b0 (85 bytes) ---

void * FUN_004010b0(uint param_1,uint param_2)

{
  uint _Size;
  void *_Dst;
  
  _Size = param_1 * param_2;
  if ((param_2 == 0) || (_Size / param_2 == param_1)) {
    _Dst = (void *)FUN_00401090(_Size);
    if (_Dst != (void *)0x0) {
      _memset(_Dst,0,_Size);
    }
  }
  else {
    _Dst = (void *)0x0;
  }
  return _Dst;
}



// --- FUN_00401110 @ 00401110 (21 bytes) ---

void FUN_00401110(undefined4 param_1,undefined4 param_2)

{
  FUN_00407fc0(param_1,param_2);
  return;
}



// --- FUN_00401130 @ 00401130 (81 bytes) ---

undefined4 __thiscall FUN_00401130(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = FUN_004010b0(param_3,param_4,param_1);
  }
  else if ((param_4 == 0) || ((param_3 * param_4) / param_4 == param_3)) {
    uVar1 = FUN_00401110(param_2,param_3 * param_4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_00401190 @ 00401190 (17 bytes) ---

void FUN_00401190(undefined4 param_1)

{
  FUN_00407ce0(param_1);
  return;
}



// --- FUN_004011b0 @ 004011b0 (17 bytes) ---

void FUN_004011b0(undefined4 param_1)

{
  FUN_00406fd0(param_1);
  return;
}



// --- FUN_004011d0 @ 004011d0 (17 bytes) ---

void FUN_004011d0(undefined4 param_1)

{
  FUN_00407f40(param_1);
  return;
}



// --- FUN_004011f0 @ 004011f0 (21 bytes) ---

void FUN_004011f0(undefined4 param_1,undefined4 param_2)

{
  FUN_00407f80(param_1,param_2);
  return;
}



// --- FUN_00401210 @ 00401210 (21 bytes) ---

void FUN_00401210(undefined4 param_1,undefined4 param_2)

{
  FUN_00407f80(param_1,param_2);
  return;
}



// --- FUN_00401230 @ 00401230 (44 bytes) ---

undefined4 __thiscall FUN_00401230(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    param_2 = FUN_00407fc0(param_2,param_3,param_1);
  }
  return param_2;
}



// --- FUN_00401260 @ 00401260 (25 bytes) ---

void FUN_00401260(undefined4 param_1,int param_2,int param_3)

{
  FUN_00407fc0(param_1,param_2 * param_3);
  return;
}



// --- FUN_00401280 @ 00401280 (17 bytes) ---

void FUN_00401280(undefined4 param_1)

{
  FUN_00407f40(param_1);
  return;
}



// --- FUN_004012a0 @ 004012a0 (21 bytes) ---

void FUN_004012a0(undefined4 param_1,undefined4 param_2)

{
  FUN_00407fc0(param_1,param_2);
  return;
}



// --- FUN_004012c0 @ 004012c0 (17 bytes) ---

void FUN_004012c0(undefined4 param_1)

{
  FUN_00407ce0(param_1);
  return;
}



// --- FUN_004012e0 @ 004012e0 (17 bytes) ---

void FUN_004012e0(undefined4 param_1)

{
  FUN_00406fd0(param_1);
  return;
}



// --- FUN_00401300 @ 00401300 (109 bytes) ---

void * FUN_00401300(char *param_1)

{
  char cVar1;
  void *_Dst;
  char *local_10;
  
  if (param_1 == (char *)0x0) {
    _Dst = (void *)0x0;
  }
  else {
    local_10 = param_1;
    do {
      cVar1 = *local_10;
      local_10 = local_10 + 1;
    } while (cVar1 != '\0');
    _Dst = (void *)FUN_00401090(local_10 + (1 - (int)(param_1 + 1)));
    _memcpy(_Dst,param_1,(size_t)(local_10 + (1 - (int)(param_1 + 1))));
  }
  return _Dst;
}



// --- FUN_00401370 @ 00401370 (17 bytes) ---

void FUN_00401370(undefined4 param_1)

{
  FUN_00407f40(param_1);
  return;
}



// --- FUN_00401390 @ 00401390 (17 bytes) ---

void FUN_00401390(undefined4 param_1)

{
  FUN_00407f40(param_1);
  return;
}



// --- FUN_004013b0 @ 004013b0 (17 bytes) ---

void FUN_004013b0(undefined4 param_1)

{
  FUN_00407ce0(param_1);
  return;
}



// --- FUN_004013d0 @ 004013d0 (17 bytes) ---

void FUN_004013d0(undefined4 param_1)

{
  FUN_00407ce0(param_1);
  return;
}



// --- FUN_004013f0 @ 004013f0 (17 bytes) ---

void FUN_004013f0(undefined4 param_1)

{
  FUN_00401370(param_1);
  return;
}



// --- FUN_00401410 @ 00401410 (17 bytes) ---

void FUN_00401410(undefined4 param_1)

{
  FUN_00401370(param_1);
  return;
}



// --- FUN_00401430 @ 00401430 (12 bytes) ---

void FUN_00401430(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_00401450 @ 00401450 (12 bytes) ---

void FUN_00401450(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_00401470 @ 00401470 (17 bytes) ---

void FUN_00401470(undefined4 param_1)

{
  FUN_00401370(param_1);
  return;
}



// --- FUN_00401490 @ 00401490 (29 bytes) ---

void FUN_00401490(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00401470(param_1,param_2,param_3,param_4);
  return;
}



// --- FUN_004014b0 @ 004014b0 (331 bytes) ---

void FUN_004014b0(void)

{
  BOOL BVar1;
  _PROCESS_HEAP_ENTRY local_54;
  HANDLE local_38;
  uint local_34;
  int local_30;
  int local_2c;
  PHANDLE local_28;
  DWORD local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00cdae70;
  puStack_10 = &LAB_004dc66c;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff98;
  ExceptionList = &local_14;
  local_20 = GetProcessHeaps(0,(PHANDLE)0x0);
  if ((local_20 != 0) &&
     (local_28 = (PHANDLE)FUN_00401370(-(uint)((int)((ulonglong)local_20 * 4 >> 0x20) != 0) |
                                       (uint)((ulonglong)local_20 * 4)), local_28 != (PHANDLE)0x0))
  {
    local_20 = GetProcessHeaps(local_20,local_28);
    local_30 = 0;
    local_2c = 0;
    for (local_34 = 0; local_34 < local_20; local_34 = local_34 + 1) {
      local_38 = local_28[local_34];
      BVar1 = HeapLock(local_38);
      if (BVar1 == 1) {
        local_8 = 0;
        local_54.lpData = (PVOID)0x0;
        local_54.cbData = 0;
        local_54.cbOverhead = '\0';
        local_54.iRegionIndex = '\0';
        local_54.wFlags = 0;
        local_54.u.Block.hMem = (HANDLE)0x0;
        local_54.u.Block.dwReserved[0] = 0;
        local_54.u.Block.dwReserved[1] = 0;
        local_54.u.Block.dwReserved[2] = 0;
        while (BVar1 = HeapWalk(local_38,&local_54), BVar1 == 1) {
          local_30 = local_30 + local_54.cbData;
          if ((local_54._8_4_ & 0x40000) != 0) {
            local_2c = local_2c + local_54.cbData;
          }
        }
        local_8 = 0xffffffff;
        HeapUnlock(local_38);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_14;
  return;
}



// --- FUN_004016a0 @ 004016a0 (29 bytes) ---

void __fastcall FUN_004016a0(int *param_1)

{
  if (*param_1 != 0) {
    FUN_00401040();
  }
  return;
}



// --- FUN_004016c0 @ 004016c0 (70 bytes) ---

int * __thiscall FUN_004016c0(int *param_1,int param_2)

{
  if (*param_1 != param_2) {
    if (*param_1 != 0) {
      FUN_00401040();
    }
    *param_1 = param_2;
    if (*param_1 != 0) {
      FUN_00401030();
    }
  }
  return param_1;
}



// --- FUN_00401710 @ 00401710 (62 bytes) ---

void __fastcall FUN_00401710(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = *param_1;
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00401750 @ 00401750 (145 bytes) ---

void __fastcall FUN_00401750(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bedbd6;
  local_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &local_10;
  FUN_004016c0(0);
  iVar4 = *(int *)(param_1 + 0x10);
  local_8 = local_8 & 0xffffff00;
  if (iVar4 != 0) {
    piVar1 = (int *)(iVar4 + -8);
    uVar3 = *(undefined2 *)(iVar4 + -2);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  FUN_004016a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_004017f0 @ 004017f0 (61 bytes) ---

HANDLE FUN_004017f0(LPCSTR param_1)

{
  HANDLE hFile;
  DWORD DVar1;
  
  hFile = CreateFileA(param_1,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0,(HANDLE)0x0);
  if ((hFile != (HANDLE)0xffffffff) && (DVar1 = GetLastError(), DVar1 == 0xb7)) {
    SetEndOfFile(hFile);
  }
  return hFile;
}



// --- FUN_00401830 @ 00401830 (52 bytes) ---

void FUN_00401830(HANDLE param_1,LPCVOID param_2,DWORD param_3)

{
  BOOL BVar1;
  DWORD nNumberOfBytesToWrite;
  
  nNumberOfBytesToWrite = param_3;
  if (param_3 != 0) {
    do {
      BVar1 = WriteFile(param_1,param_2,nNumberOfBytesToWrite,&param_3,(LPOVERLAPPED)0x0);
      if (BVar1 == 0) {
        return;
      }
      param_2 = (LPCVOID)((int)param_2 + param_3);
      nNumberOfBytesToWrite = nNumberOfBytesToWrite - param_3;
    } while (nNumberOfBytesToWrite != 0);
  }
  return;
}



// --- FUN_00401870 @ 00401870 (15 bytes) ---

void FUN_00401870(HANDLE param_1)

{
  CloseHandle(param_1);
  return;
}



// --- FUN_00401890 @ 00401890 (14 bytes) ---

void __fastcall FUN_00401890(undefined4 param_1)

{
  FUN_004019a0(param_1,0);
  return;
}



// --- FUN_004018a0 @ 004018a0 (61 bytes) ---

int __thiscall FUN_004018a0(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00d5a2d4;
  do {
    if (*param_1 == 0) break;
    iVar1 = iVar1 + -1;
  } while (0 < iVar1);
  iVar2 = FUN_00401980(param_2,param_3);
  LOCK();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = iVar2;
    iVar1 = 0;
  }
  UNLOCK();
  *param_4 = iVar2;
  return iVar1;
}



