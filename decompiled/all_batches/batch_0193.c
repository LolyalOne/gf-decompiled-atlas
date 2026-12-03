// === GrandFantasia.exe FULL DECOMPILE batch_0193.c (funcs 7681..7720 / 52225) ===

// --- FUN_005f0810 @ 005f0810 (74 bytes) ---

void FUN_005f0810(LPCSTR param_1,LPCSTR param_2,int param_3)

{
  HMODULE hModule;
  FARPROC pFVar1;
  undefined1 local_c;
  int local_b;
  
  hModule = GetModuleHandleA(param_1);
  if ((hModule != (HMODULE)0x0) && (hModule != (HMODULE)0xffffffff)) {
    pFVar1 = GetProcAddress(hModule,param_2);
    if (pFVar1 != (FARPROC)0x0) {
      local_b = (param_3 - (int)pFVar1) + -5;
      local_c = 0xe9;
      FUN_005f07c0(pFVar1,&local_c,5);
    }
  }
  return;
}



// --- FUN_005f0860 @ 005f0860 (124 bytes) ---

void FUN_005f0860(void)

{
  HANDLE hProcess;
  LPVOID lpBaseAddress;
  undefined *lpBuffer;
  SIZE_T nSize;
  SIZE_T *lpNumberOfBytesWritten;
  SIZE_T local_8;
  
  if (DAT_00d758c4 != (LPTOP_LEVEL_EXCEPTION_FILTER)0x0) {
    if (DAT_00d758d4 != (LPVOID)0x0) {
      lpNumberOfBytesWritten = &local_8;
      nSize = 5;
      lpBuffer = &DAT_00d758d8;
      lpBaseAddress = DAT_00d758d4;
      hProcess = GetCurrentProcess();
      WriteProcessMemory(hProcess,lpBaseAddress,lpBuffer,nSize,lpNumberOfBytesWritten);
      DAT_00d758d4 = (LPVOID)0x0;
    }
    SetUnhandledExceptionFilter(DAT_00d758c4);
    DAT_00d758c4 = (LPTOP_LEVEL_EXCEPTION_FILTER)0x0;
  }
  if (DAT_00d758c8 != 0) {
    Ordinal_203(DAT_00d758c8);
    DAT_00d758c8 = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00d758ac);
  return;
}



// --- FUN_005f08e0 @ 005f08e0 (83 bytes) ---

undefined4 FUN_005f08e0(void)

{
  DWORD DVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  
  if (DAT_00d758cc != (HMODULE)0x0) {
    DAT_00d758d0 = GetProcAddress(DAT_00d758cc,"MiniDumpWriteDump");
    if (DAT_00d758d0 != (FARPROC)0x0) {
      return 1;
    }
    DAT_00d715ac = "error.log";
    uVar2 = extraout_var;
    DVar1 = GetLastError();
    FUN_004fe9a0(&stack0xfffffffb,"LoadMiniDumpWriteDump err:%d",DVar1,uVar2);
  }
  return 0;
}



// --- FUN_005f0940 @ 005f0940 (785 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_005f0940(void)

{
  DWORD DVar1;
  int iVar2;
  uchar *puVar3;
  code *pcVar4;
  CHAR local_110c [4096];
  uchar local_10c [260];
  undefined4 uStack_8;
  
  uStack_8 = 0x5f094d;
  SetLastError(0);
  DVar1 = GetModuleFileNameA((HMODULE)0x0,local_110c,0x1000);
  if (DVar1 == 0) {
LAB_005f0b12:
    pcVar4 = LoadLibraryA_exref;
    if (DAT_00d758cc != (HMODULE)0x0) {
      return 1;
    }
  }
  else {
    _strcat_s(local_110c,0x1000,".local");
    DVar1 = GetFileAttributesA(local_110c);
    if (DVar1 != 0xffffffff) goto LAB_005f0b12;
    if (DAT_00d758cc != (HMODULE)0x0) {
      return 1;
    }
    DVar1 = GetEnvironmentVariableA("ProgramFiles",local_110c,0x1000);
    if (DVar1 == 0) {
LAB_005f0a5d:
      if (DAT_00d758cc != (HMODULE)0x0) {
        return 1;
      }
    }
    else {
      _strcat_s(local_110c,0x1000,"\\Debugging Tools for Windows (x86)\\dbghelp.dll");
      DVar1 = GetFileAttributesA(local_110c);
      if (DVar1 == 0xffffffff) goto LAB_005f0a5d;
      DAT_00d758cc = LoadLibraryA(local_110c);
      if (DAT_00d758cc == (HMODULE)0x0) {
        DAT_00d715ac = "error.log";
        DVar1 = GetLastError();
        FUN_004fe9a0((int)&uStack_8 + 3,"Load dbghelp.dll %s err:%d",local_110c,DVar1);
        if (DAT_00d758cc != (HMODULE)0x0) goto LAB_005f0a40;
      }
      else {
LAB_005f0a40:
        iVar2 = FUN_005f08e0();
        if (iVar2 != 0) goto LAB_005f0a5d;
        FreeLibrary(DAT_00d758cc);
        DAT_00d758cc = (HMODULE)0x0;
      }
    }
    DVar1 = GetEnvironmentVariableA("ProgramFiles",local_110c,0x1000);
    if (DVar1 == 0) goto LAB_005f0b12;
    _strcat_s(local_110c,0x1000,"\\Debugging Tools for Windows\\dbghelp.dll");
    DVar1 = GetFileAttributesA(local_110c);
    pcVar4 = LoadLibraryA_exref;
    if (DVar1 == 0xffffffff) goto LAB_005f0b12;
    DAT_00d758cc = LoadLibraryA(local_110c);
    if (DAT_00d758cc == (HMODULE)0x0) {
      DAT_00d715ac = "error.log";
      DVar1 = GetLastError();
      FUN_004fe9a0((int)&uStack_8 + 3,"Load dbghelp.dll %s err:%d",local_110c,DVar1);
      if (DAT_00d758cc != (HMODULE)0x0) goto LAB_005f0af4;
    }
    else {
LAB_005f0af4:
      iVar2 = FUN_005f08e0();
      if (iVar2 != 0) goto LAB_005f0b12;
      FreeLibrary(DAT_00d758cc);
      DAT_00d758cc = (HMODULE)0x0;
    }
  }
  DAT_00d758cc = (HMODULE)(*pcVar4)("dbghelp.dll");
  if (DAT_00d758cc == (HMODULE)0x0) {
    DAT_00d715ac = "error.log";
    DVar1 = GetLastError();
    FUN_004fe9a0((int)&uStack_8 + 3,"Load dbghelp.dll err:%d",DVar1);
    if (DAT_00d758cc == (HMODULE)0x0) goto LAB_005f0b87;
  }
  iVar2 = FUN_005f08e0();
  if (iVar2 == 0) {
    FreeLibrary(DAT_00d758cc);
    DAT_00d758cc = (HMODULE)0x0;
  }
  else if (DAT_00d758cc != (HMODULE)0x0) {
    return 1;
  }
LAB_005f0b87:
  DVar1 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_10c,0x104);
  if ((DVar1 != 0) && (puVar3 = __mbsrchr(local_10c,0x5c), puVar3 != (uchar *)0x0)) {
    _strcpy_s((char *)(puVar3 + 1),0x104,"dbghelp.dll");
    DAT_00d758cc = (HMODULE)(*pcVar4)(local_10c);
    if (DAT_00d758cc == (HMODULE)0x0) {
      DAT_00d715ac = "error.log";
      DVar1 = GetLastError();
      FUN_004fe9a0((int)&uStack_8 + 3,"Load dbghelp.dll %s err:%d",local_10c,DVar1);
      if (DAT_00d758cc == (HMODULE)0x0) {
        return 0;
      }
    }
    iVar2 = FUN_005f08e0();
    if (iVar2 == 0) {
      FreeLibrary(DAT_00d758cc);
      DAT_00d758cc = (HMODULE)0x0;
      return 0;
    }
  }
  if (DAT_00d758cc == (HMODULE)0x0) {
    return 0;
  }
  return 1;
}



// --- FUN_005f0c60 @ 005f0c60 (44 bytes) ---

undefined4 FUN_005f0c60(undefined4 param_1,undefined4 param_2)

{
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&param_2 + 3,"SetWindowsHookA : %d %p",param_1,param_2);
  return 0;
}



// --- FUN_005f0c90 @ 005f0c90 (44 bytes) ---

undefined4 FUN_005f0c90(undefined4 param_1,undefined4 param_2)

{
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&param_2 + 3,"SetWindowsHookW : %d %p",param_1,param_2);
  return 0;
}



// --- FUN_005f0cc0 @ 005f0cc0 (52 bytes) ---

undefined4 FUN_005f0cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&param_4 + 3,"SetWindowsHookExA : %d %p %p %d",param_1,param_2,param_3,param_4);
  return 0;
}



// --- FUN_005f0d00 @ 005f0d00 (52 bytes) ---

undefined4 FUN_005f0d00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&param_4 + 3,"SetWindowsHookExW : %d %p %p %d",param_1,param_2,param_3,param_4);
  return 0;
}



// --- FUN_005f0d40 @ 005f0d40 (127 bytes) ---

void FUN_005f0d40(void)

{
  HANDLE hFindFile;
  BOOL BVar1;
  _WIN32_FIND_DATAA local_148;
  undefined1 local_5;
  
  hFindFile = FindFirstFileA("*.dmp",&local_148);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      BVar1 = DeleteFileA(local_148.cFileName);
      if (BVar1 == 0) {
        DAT_00d715ac = "error.log";
        FUN_004fe9a0(&local_5,"DeleteCrashReportDump Fail %s",local_148.cFileName);
      }
      BVar1 = FindNextFileA(hFindFile,&local_148);
    } while (BVar1 == 1);
    FindClose(hFindFile);
  }
  return;
}



// --- FUN_005f0dc0 @ 005f0dc0 (237 bytes) ---

HANDLE FUN_005f0dc0(void)

{
  char cVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  char *pcVar4;
  int iVar5;
  char local_10c [263];
  undefined1 local_5;
  
  local_10c[0] = '\0';
  _memset(local_10c + 1,0,0x103);
  _sprintf_s(local_10c,0x104,"game.dmp");
  iVar5 = 0;
  while( true ) {
    pvVar2 = CreateFileA(local_10c,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
    if ((pvVar2 != (HANDLE)0x0) && (pvVar2 != (HANDLE)0xffffffff)) break;
    DAT_00d715ac = "error.log";
    DVar3 = GetLastError();
    FUN_004fe9a0(&local_5,"CreateDumpFile %s LastError:%d",local_10c,DVar3);
    _sprintf_s(local_10c,0x104,"game%02d.dmp",iVar5);
    iVar5 = iVar5 + 1;
    if (10 < iVar5) {
      return (HANDLE)0x0;
    }
  }
  pcVar4 = local_10c;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(local_10c,(int)pcVar4 - (int)(local_10c + 1));
  return pvVar2;
}



// --- FUN_005f0eb0 @ 005f0eb0 (396 bytes) ---

bool FUN_005f0eb0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  HANDLE hObject;
  HANDLE pvVar3;
  uint uVar4;
  HANDLE pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code **ppcVar8;
  undefined1 local_38 [16];
  DWORD local_28;
  int local_24;
  undefined4 local_20;
  code *local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined1 *local_c;
  undefined1 local_5;
  
  SetLastError(0);
  local_10 = 0;
  iVar1 = FUN_005f0470(&local_10);
  if (iVar1 == 0) {
    DAT_00d715ac = "error.log";
    DVar2 = GetLastError();
    FUN_004fe9a0(&local_5,"GetImpersonationToken LastError:%d",DVar2);
  }
  else {
    iVar1 = FUN_005f0940();
    if (iVar1 != 0) {
      hObject = (HANDLE)FUN_005f0dc0();
      if (hObject != (HANDLE)0x0) {
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        local_28 = GetCurrentThreadId();
        local_24 = param_1;
        local_20 = 0;
        local_1c = FUN_005f0690;
        local_18 = 0;
        local_14 = FUN_005f04d0("SeDebugPrivilege",local_10,local_38);
        ppcVar8 = &local_1c;
        uVar7 = 0;
        uVar4 = -(uint)(param_1 != 0) & (uint)&local_28;
        uVar6 = 0x174;
        pvVar5 = hObject;
        DVar2 = GetCurrentProcessId();
        pvVar3 = GetCurrentProcess();
        iVar1 = (*DAT_00d758d0)(pvVar3,DVar2,pvVar5,uVar6,uVar4,uVar7,ppcVar8);
        if (iVar1 == 0) {
          local_c = &DAT_00c4f132;
          DVar2 = GetLastError();
          FormatMessageA(0x1300,(LPCVOID)0x0,DVar2,0,(LPSTR)&local_c,0,(va_list *)0x0);
          DAT_00d715ac = "error.log";
          if (local_c == (undefined1 *)0x0) {
            FUN_004fe9a0(&local_5,"MiniDumpWirteDump LastError:%d",DVar2);
          }
          else {
            FUN_004fe9a0(&local_5,"MiniDumpWirteDump Fail:(%d)%s",DVar2,local_c);
            LocalFree(local_c);
          }
        }
        if (local_14 != 0) {
          FUN_005f0540(local_10,local_38);
        }
        CloseHandle(hObject);
        FreeLibrary(DAT_00d758cc);
        return iVar1 == 1;
      }
      FreeLibrary(DAT_00d758cc);
      DAT_00d758cc = (HMODULE)0x0;
      return false;
    }
  }
  return false;
}



// --- FUN_005f1040 @ 005f1040 (235 bytes) ---

undefined4 FUN_005f1040(undefined4 param_1)

{
  HANDLE hProcess;
  LPVOID lpBaseAddress;
  undefined *lpBuffer;
  SIZE_T nSize;
  SIZE_T *lpNumberOfBytesWritten;
  SIZE_T local_c;
  undefined1 local_5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d758ac);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_5,"System Crash!!");
  if (DAT_00d758d4 != (LPVOID)0x0) {
    lpNumberOfBytesWritten = &local_c;
    nSize = 5;
    lpBuffer = &DAT_00d758d8;
    lpBaseAddress = DAT_00d758d4;
    hProcess = GetCurrentProcess();
    WriteProcessMemory(hProcess,lpBaseAddress,lpBuffer,nSize,lpNumberOfBytesWritten);
    DAT_00d758d4 = (LPVOID)0x0;
  }
  if (DAT_00d758c4 != (LPTOP_LEVEL_EXCEPTION_FILTER)0x0) {
    SetUnhandledExceptionFilter(DAT_00d758c4);
    DAT_00d758c4 = (LPTOP_LEVEL_EXCEPTION_FILTER)0x0;
  }
  FUN_005f0eb0(param_1);
  if (DAT_00d758c8 != 0) {
    Ordinal_201(DAT_00d758c8,param_1);
  }
  DeleteFileA("GameDataFileList.txt");
  DeleteFileA("GameDataFileList_old.txt");
  DeleteFileA("game.bin");
  FUN_00a2dc49("game.exe","game.bin");
  DeleteFileA("_Launcher.exe");
  FUN_004fe460(&DAT_00c8aec4);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d758ac);
  return 1;
}



// --- FUN_005f1130 @ 005f1130 (71 bytes) ---

void FUN_005f1130(void)

{
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00ce51d0;
  puStack_10 = &LAB_004dc66c;
  pvStack_14 = ExceptionList;
  local_8 = 1;
  ExceptionList = &pvStack_14;
  RaiseException(1,0,0,(ULONG_PTR *)0x0);
  local_8 = 0;
  FUN_005f1177();
  FUN_005f1187();
  return;
}



// --- FUN_005f1177 @ 005f1177 (1 bytes) ---

void FUN_005f1177(void)

{
  return;
}



// --- FUN_005f1187 @ 005f1187 (24 bytes) ---

void FUN_005f1187(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return;
}



// --- FUN_005f11a0 @ 005f11a0 (84 bytes) ---

void FUN_005f11a0(void)

{
  undefined4 extraout_var;
  
  MessageBoxExA((HWND)0x0,"Terminate","C++ Runtime Error",0,0);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&stack0xfffffffb,&DAT_00c4f13c,"C++ Runtime Error : Terminate",extraout_var);
  FUN_005f1130();
                    /* WARNING: Subroutine does not return */
  __invoke_watson(L"",L"",L"",0,0);
}



// --- FUN_005f1200 @ 005f1200 (84 bytes) ---

void FUN_005f1200(void)

{
  undefined4 extraout_var;
  
  MessageBoxExA((HWND)0x0,"Unexpected","C++ Runtime Error",0,0);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&stack0xfffffffb,&DAT_00c4f13c,"C++ Runtime Error : Unexpected",extraout_var);
  FUN_005f1130();
                    /* WARNING: Subroutine does not return */
  __invoke_watson(L"",L"",L"",0,0);
}



// --- FUN_005f1260 @ 005f1260 (84 bytes) ---

void FUN_005f1260(void)

{
  undefined4 extraout_var;
  
  MessageBoxExA((HWND)0x0,"PureCallHandler","C++ Runtime Error",0,0);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&stack0xfffffffb,&DAT_00c4f13c,"C++ Runtime Error : PureCallHandler",extraout_var);
  FUN_005f1130();
                    /* WARNING: Subroutine does not return */
  __invoke_watson(L"",L"",L"",0,0);
}



// --- FUN_005f12c0 @ 005f12c0 (81 bytes) ---

void FUN_005f12c0(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3)

{
  undefined4 extraout_var;
  
  MessageBoxExA((HWND)0x0,"InvalidParameterHandler","C++ Runtime Error",0,0);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&stack0xfffffffb,&DAT_00c4f13c,"C++ Runtime Error : InvalidParameterHandler",
               extraout_var);
  FUN_005f1130();
                    /* WARNING: Subroutine does not return */
  __invoke_watson(param_1,param_2,param_3,0,0);
}



// --- FUN_005f1320 @ 005f1320 (132 bytes) ---

void FUN_005f1320(HWND param_1,char *param_2,char *param_3,UINT param_4)

{
  char *_Str;
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
  _Str = param_2;
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&param_2 + 3,&DAT_00c4f13c,param_2);
  iVar2 = 0x25;
  bVar4 = true;
  pcVar1 = param_3;
  pcVar3 = "Microsoft Visual C++ Runtime Library";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar4 = *pcVar1 == *pcVar3;
    pcVar1 = pcVar1 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (!bVar4) {
    pcVar1 = _strstr(_Str,"GameGuard");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = _strstr(_Str,"exception");
      if (pcVar1 == (char *)0x0) {
        MessageBoxExA(param_1,_Str,param_3,param_4,0);
        return;
      }
    }
  }
  FUN_005f1130();
                    /* WARNING: Subroutine does not return */
  ExitProcess(0);
}



// --- FUN_005f13b0 @ 005f13b0 (138 bytes) ---

void FUN_005f13b0(HWND param_1,LPCWSTR param_2,LPCWSTR param_3,UINT param_4)

{
  wchar_t wVar1;
  LPCWSTR pWVar2;
  int iVar3;
  wchar_t *pwVar4;
  bool bVar5;
  
  pwVar4 = L"Microsoft Visual C++ Runtime Library";
  pWVar2 = param_3;
  do {
    wVar1 = *pWVar2;
    bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
    if (wVar1 != *pwVar4) {
LAB_005f13e6:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_005f13eb;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pWVar2[1];
    bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
    if (wVar1 != pwVar4[1]) goto LAB_005f13e6;
    pWVar2 = pWVar2 + 2;
    pwVar4 = pwVar4 + 2;
  } while (wVar1 != L'\0');
  iVar3 = 0;
LAB_005f13eb:
  if (iVar3 != 0) {
    iVar3 = FUN_00a2e28a(param_2,L"GameGuard");
    if (iVar3 == 0) {
      iVar3 = FUN_00a2e28a(param_2,L"exception");
      if (iVar3 == 0) {
        MessageBoxExW(param_1,param_2,param_3,param_4,0);
        return;
      }
    }
  }
  FUN_005f1130();
                    /* WARNING: Subroutine does not return */
  ExitProcess(0);
}



// --- FUN_005f1440 @ 005f1440 (148 bytes) ---

undefined4 FUN_005f1440(void)

{
  HMODULE pHVar1;
  FARPROC pFVar2;
  undefined1 local_c;
  int local_b;
  
  pHVar1 = GetModuleHandleA("user32.dll");
  if ((pHVar1 != (HMODULE)0x0) && (pHVar1 != (HMODULE)0xffffffff)) {
    pFVar2 = GetProcAddress(pHVar1,"MessageBoxA");
    if (pFVar2 != (FARPROC)0x0) {
      local_b = (int)&UNK_005f131b - (int)pFVar2;
      local_c = 0xe9;
      FUN_005f07c0(pFVar2,&local_c,5);
    }
  }
  pHVar1 = GetModuleHandleA("user32.dll");
  if ((pHVar1 != (HMODULE)0x0) && (pHVar1 != (HMODULE)0xffffffff)) {
    pFVar2 = GetProcAddress(pHVar1,"MessageBoxW");
    if (pFVar2 != (FARPROC)0x0) {
      local_b = (int)&UNK_005f13ab - (int)pFVar2;
      local_c = 0xe9;
      FUN_005f07c0(pFVar2,&local_c,5);
    }
  }
  return 1;
}



// --- FUN_005f14e0 @ 005f14e0 (535 bytes) ---

void FUN_005f14e0(void)

{
  char cVar1;
  short *psVar2;
  char *pcVar3;
  short *psVar4;
  undefined4 ***pppuVar5;
  char *pcVar6;
  undefined4 **local_2c [4];
  undefined4 local_1c;
  uint local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7e28;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  psVar2 = (short *)FUN_0060e3b0();
  if (DAT_00d758c8 != 0) {
    if (*(uint *)(psVar2 + 0xe) < 0x10) {
      psVar4 = psVar2 + 4;
    }
    else {
      psVar4 = *(short **)(psVar2 + 4);
    }
    Ordinal_204(DAT_00d758c8,psVar4);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c455b4,1);
  local_8 = 0;
  if (*(uint *)(psVar2 + 0xe) < 0x10) {
    psVar4 = psVar2 + 4;
  }
  else {
    psVar4 = *(short **)(psVar2 + 4);
  }
  pcVar3 = (char *)FUN_004fea80("Account:\t%s\n",psVar4);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  if (*(uint *)(psVar2 + 0x38) < 0x10) {
    psVar4 = psVar2 + 0x2e;
  }
  else {
    psVar4 = *(short **)(psVar2 + 0x2e);
  }
  pcVar3 = (char *)FUN_004fea80("PlayerName: %s\n",psVar4);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  pcVar3 = (char *)FUN_004fea80("ServerID:   %d %d\n",(int)psVar2[0x94],(int)*psVar2);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  FUN_00404210("&time=",6);
  pppuVar5 = (undefined4 ***)local_2c[0];
  if (local_18 < 0x10) {
    pppuVar5 = local_2c;
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_11,&DAT_00c8b0ec,pppuVar5);
  FUN_004096a0(&DAT_00c455b4,1);
  if (*(uint *)(psVar2 + 0x46) < 0x10) {
    psVar4 = psVar2 + 0x3c;
  }
  else {
    psVar4 = *(short **)(psVar2 + 0x3c);
  }
  pcVar3 = (char *)FUN_004fea80("Client Version: %s\n",psVar4);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  if (*(uint *)(psVar2 + 0x54) < 0x10) {
    psVar2 = psVar2 + 0x4a;
  }
  else {
    psVar2 = *(short **)(psVar2 + 0x4a);
  }
  pcVar3 = (char *)FUN_004fea80("Server Version: %s\n",psVar2);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  pppuVar5 = (undefined4 ***)local_2c[0];
  if (local_18 < 0x10) {
    pppuVar5 = local_2c;
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_11,&DAT_00c601c0,pppuVar5);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005f1700 @ 005f1700 (287 bytes) ---

undefined4 __thiscall FUN_005f1700(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_00d7b87c != 0) {
    FUN_00a33510(param_1);
    FUN_00a33540();
  }
  FUN_005ec8c0();
  FUN_009e1d90();
  iVar1 = FUN_005ec8c0();
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&stack0xfffffffb,"Available Memory : %0.3fMB",(double)*(float *)(iVar1 + 0xa0));
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&stack0xfffffffb,"System Crash!!");
  FUN_009e2030();
  FUN_005f14e0();
  if (DAT_00d3d748 != 0) {
    puVar2 = DAT_00d3d738;
    if (DAT_00d3d74c < 0x10) {
      puVar2 = &DAT_00d3d738;
    }
    Ordinal_200(param_2,puVar2);
  }
  Ordinal_200(param_2,"client.ini");
  Ordinal_200(param_2,"connect.ini",0);
  Ordinal_200(param_2,"error.log",0);
  Ordinal_200(param_2,"main.log",0);
  Ordinal_200(param_2,"ui.log",0);
  Ordinal_200(param_2,"UpgradeErrorReport.txt",0);
  Ordinal_200(param_2,"pack.log");
  Ordinal_200(param_2,"catlog.log",0);
  DeleteFileA("GameDataFileList.txt");
  DeleteFileA("GameDataFileList_old.txt");
  return 1;
}



// --- FUN_005f1820 @ 005f1820 (305 bytes) ---

void FUN_005f1820(void)

{
  char cVar1;
  undefined4 ***pppuVar2;
  undefined4 ***pppuVar3;
  char *pcVar4;
  undefined4 **local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7e42;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00d758ac);
  FUN_005f0d40();
  local_30 = 0xf;
  local_34 = 0;
  local_44[0] = (undefined4 **)((uint)local_44[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c8b250,0x10);
  local_8 = 0;
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c8b1f8,0x55);
  local_8 = CONCAT31(local_8._1_3_,1);
  pcVar4 = "/home/elf";
  FUN_005ec360();
  cVar1 = FUN_005ec040(1);
  if (cVar1 != '\0') {
    pcVar4 = "/home/elf/tw";
  }
  pppuVar3 = (undefined4 ***)local_28[0];
  if (local_14 < 0x10) {
    pppuVar3 = local_28;
  }
  pppuVar2 = (undefined4 ***)local_44[0];
  if (local_30 < 0x10) {
    pppuVar2 = local_44;
  }
  DAT_00d758c8 = Ordinal_202(FUN_005f1700,"ftp1.hbonline.com.tw",&DAT_00c8b1cc,"xm3t/6elf",pcVar4,
                             pppuVar2,pppuVar3);
  if (DAT_00d758c8 != 0) {
    Ordinal_205(DAT_00d758c8,"DisableUnhandle;DisableGenerateFile");
  }
  DAT_00d758c4 = SetUnhandledExceptionFilter(FUN_005f1040);
  FUN_005f0720();
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  local_18 = 0;
  local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  local_14 = 0xf;
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005f1960 @ 005f1960 (89 bytes) ---

undefined4 * __fastcall FUN_005f1960(undefined4 *param_1)

{
  param_1[1] = 0;
  DAT_00d758e0 = param_1;
  *param_1 = 0;
  DAT_00d7b8fc = FUN_00401370(1);
  DAT_00d7b900 = FUN_00401370(1);
  DAT_00d7b904 = FUN_00401370(1);
  DAT_00d7b908 = FUN_00401370(1);
  DAT_00d7b90c = FUN_00401370(1);
  return param_1;
}



// --- FUN_005f19d0 @ 005f19d0 (123 bytes) ---

void FUN_005f19d0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00a333e0();
  switch(uVar1) {
  case 1:
    FUN_009f3190(2);
    return;
  case 2:
    FUN_009f3190(3);
    return;
  case 3:
    FUN_009f3190(4);
    return;
  case 4:
    FUN_009f3190(5);
    return;
  case 5:
    FUN_009f3190(6);
    return;
  case 6:
    FUN_009f3190(7);
    return;
  case 7:
    FUN_009f3190(8);
    return;
  default:
    FUN_009f3170();
    return;
  }
}



// --- FUN_005f1a70 @ 005f1a70 (58 bytes) ---

void FUN_005f1a70(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00a333e0();
  switch(uVar1) {
  case 1:
  case 4:
  case 5:
    FUN_009f3190(2);
    return;
  case 2:
  case 3:
  case 6:
  case 7:
    FUN_009f3190(7);
    return;
  default:
    FUN_009f3170();
    return;
  }
}



// --- FUN_005f1ad0 @ 005f1ad0 (7 bytes) ---

void FUN_005f1ad0(void)

{
  FUN_00a33fa0();
  return;
}



// --- FUN_005f1ae0 @ 005f1ae0 (29 bytes) ---

void FUN_005f1ae0(int param_1)

{
  FUN_00a33b40(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(param_1 + 0xc));
  return;
}



// --- FUN_005f1b00 @ 005f1b00 (36 bytes) ---

void __fastcall FUN_005f1b00(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_00a33d20();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  DAT_00d758e0 = 0;
  return;
}



// --- FUN_005f1b30 @ 005f1b30 (322 bytes) ---

uint __thiscall FUN_005f1b30(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined **local_1c;
  undefined **local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7e6b;
  local_10 = ExceptionList;
  if ((param_2 != 0) && (param_3 != 0)) {
    ExceptionList = &local_10;
    local_14 = FUN_00401370(0x70);
    local_8 = 0;
    if (local_14 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00a33c80();
    }
    local_8 = 0xffffffff;
    *param_1 = iVar1;
    if (iVar1 == 0) {
      uVar2 = FUN_004fe8f0(0,"ERROR : Malloc m_pkGameClient","error.log","..\\Network.cpp",0x33);
      uVar2 = uVar2 & 0xff;
      if (uVar2 != 0) goto LAB_005f1c5f;
    }
    local_18 = (undefined **)0x0;
    local_1c = &PTR_FUN_00c8b32c;
    local_8 = 1;
    FUN_005f1d10(&local_1c);
    local_14 = 0;
    local_18 = &PTR_FUN_00c8b358;
    local_8 = 2;
    FUN_005f1d70(&local_18);
    local_8 = 0xffffffff;
    FUN_00a332b0(param_2);
    FUN_00a332c0(param_3);
    iVar1 = FUN_00a332d0();
    if (iVar1 != 3) {
      uVar2 = FUN_005f19d0();
      ExceptionList = local_10;
      return uVar2 & 0xffffff00;
    }
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = &local_10;
  uVar2 = FUN_009f3190(3);
LAB_005f1c5f:
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



// --- FUN_005f1c80 @ 005f1c80 (31 bytes) ---

undefined4 * __thiscall FUN_005f1c80(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c8b290;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005f1cc0 @ 005f1cc0 (7 bytes) ---

void __fastcall FUN_005f1cc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c8b264;
  return;
}



// --- FUN_005f1cd0 @ 005f1cd0 (31 bytes) ---

undefined4 * __thiscall FUN_005f1cd0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c8b264;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005f1d00 @ 005f1d00 (7 bytes) ---

void __fastcall FUN_005f1d00(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c8b290;
  return;
}



// --- FUN_005f1d10 @ 005f1d10 (95 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005f1d10(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 4))(1);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  puVar1 = (undefined4 *)FUN_00401370(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00c8b264;
    puVar1[1] = *(undefined4 *)(param_2 + 4);
    *puVar1 = &PTR_FUN_00c8b32c;
    *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_2 + 8);
    *(undefined4 **)(param_1 + 4) = puVar1;
    puVar1[1] = param_1;
    return;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  _DAT_00000004 = param_1;
  return;
}



// --- FUN_005f1d70 @ 005f1d70 (78 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f1d70(int param_1)

{
  undefined4 *puVar1;
  
  if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 8))(1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00c8b290;
    *puVar1 = &PTR_FUN_00c8b358;
    *(undefined4 **)(param_1 + 8) = puVar1;
    puVar1[1] = param_1;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  _DAT_00000004 = param_1;
  return;
}



// --- FUN_005f1dc0 @ 005f1dc0 (18 bytes) ---

int __fastcall FUN_005f1dc0(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    return (int)*(short *)(*(int *)(param_1 + 8) + 0x200);
  }
  return 0;
}



// --- FUN_005f1de0 @ 005f1de0 (105 bytes) ---

void __fastcall FUN_005f1de0(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  if (DAT_00d79324 == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x70,param_1);
    local_8 = 0;
    if (iVar1 != 0) {
      DAT_00d79324 = FUN_00a12c00(iVar1);
      ExceptionList = local_10;
      return;
    }
    DAT_00d79324 = 0;
  }
  ExceptionList = local_10;
  return;
}



