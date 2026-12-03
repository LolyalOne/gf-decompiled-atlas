// === GrandFantasia.exe FULL DECOMPILE batch_0164.c (funcs 6521..6560 / 52225) ===

// --- FUN_0057ef00 @ 0057ef00 (90 bytes) ---

undefined4 * __thiscall FUN_0057ef00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c75598;
  FUN_004d98b0(param_1[0xf]);
  if (param_1[0xe] != 0) {
    FUN_004d96c0(param_1[0xe] + -4,0x20);
  }
  FUN_004d96c0(param_1[0xc],0x10);
  FUN_0057c010();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x44);
  }
  return param_1;
}



// --- FUN_0057ef60 @ 0057ef60 (129 bytes) ---

void __thiscall FUN_0057ef60(int param_1,uint param_2,byte param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  iVar2 = DAT_00d3bf84;
  if (param_2 < *(uint *)(param_1 + 0x2c)) {
    uVar4 = 1 << ((byte)param_2 & 0x1f);
    pbVar3 = (byte *)(param_2 * 0x10 + *(int *)(param_1 + 0x30));
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    pbVar3[2] = *pbVar3;
    pbVar3[3] = pbVar3[1];
    *pbVar3 = param_3;
    *(undefined4 *)(pbVar3 + 0xc) = *(undefined4 *)(pbVar3 + 8);
    *(undefined4 *)(pbVar3 + 8) = uVar1;
    if (iVar2 <= (int)(uint)param_3) {
      pbVar3[1] = 1;
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | uVar4;
      if ((uVar4 & *(uint *)(param_1 + 0x24)) == 0) {
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | uVar4;
      }
      *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | uVar4;
      return;
    }
    pbVar3[1] = 0;
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & ~uVar4;
    if ((uVar4 & *(uint *)(param_1 + 0x24)) != 0) {
      *(uint *)(param_1 + 0x24) = ~uVar4 & *(uint *)(param_1 + 0x24);
    }
  }
  return;
}



// --- FUN_0057eff0 @ 0057eff0 (138 bytes) ---

void __thiscall FUN_0057eff0(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_8;
  
  if (param_2 < *(uint *)(param_1 + 0x2c)) {
    puVar2 = (undefined1 *)(param_2 * 0x10 + *(int *)(param_1 + 0x30));
    uVar6 = 1 << ((byte)param_2 & 0x1f);
    puVar2[2] = *puVar2;
    puVar2[3] = puVar2[1];
    *(undefined4 *)(puVar2 + 0xc) = *(undefined4 *)(puVar2 + 8);
    uVar4 = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 8) = 0;
    uVar5 = ~uVar6;
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & uVar5;
    if ((uVar6 & *(uint *)(param_1 + 0x24)) != 0) {
      *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & uVar5;
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      local_8 = 0;
      do {
        if (uVar4 != param_2) {
          iVar3 = *(int *)(param_1 + 0x30) + local_8;
          uVar1 = *(uint *)(iVar3 + 8);
          if ((uVar6 & uVar1) != 0) {
            *(uint *)(iVar3 + 8) = uVar1 & uVar5;
          }
        }
        local_8 = local_8 + 0x10;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x2c));
    }
  }
  return;
}



// --- `eh_vector_constructor_iterator' @ 0057f0ba (77 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall `eh vector constructor iterator'(void *,unsigned int,int,void (__thiscall*)(void
   *),void (__thiscall*)(void *))
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void _eh_vector_constructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4,
               _func_void_void_ptr *param_5)

{
  void *in_stack_ffffffcc;
  undefined4 local_20;
  
  for (local_20 = 0; local_20 < param_3; local_20 = local_20 + 1) {
    (*param_4)(in_stack_ffffffcc);
  }
  FUN_0057f107();
  return;
}



// --- FUN_0057f107 @ 0057f107 (24 bytes) ---

void FUN_0057f107(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x1c),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x18));
  }
  return;
}



// --- FUN_0057f11f @ 0057f11f (32 bytes) ---

undefined4 FUN_0057f11f(HANDLE param_1)

{
  BOOL BVar1;
  undefined4 *puVar2;
  
  BVar1 = FindClose(param_1);
  if (BVar1 == 0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0x16;
    return 0xffffffff;
  }
  return 0;
}



// --- ___time64_t_from_ft @ 0057f13f (102 bytes) ---

/* Library Function - Single Match
    ___time64_t_from_ft
   
   Library: Visual Studio 2005 Release */

undefined4 ___time64_t_from_ft(FILETIME *param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  _SYSTEMTIME local_1c;
  _FILETIME local_c;
  
  if ((param_1->dwLowDateTime != 0) || (param_1->dwHighDateTime != 0)) {
    BVar1 = FileTimeToLocalFileTime(param_1,&local_c);
    if (BVar1 != 0) {
      BVar1 = FileTimeToSystemTime(&local_c,&local_1c);
      if (BVar1 != 0) {
        uVar2 = FUN_004ed672(local_1c.wYear,local_1c.wMonth,local_1c.wDay,local_1c.wHour,
                             local_1c.wMinute,local_1c.wSecond,0xffffffff);
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}



// --- __findfirst64i32 @ 0057f1a5 (301 bytes) ---

/* Library Function - Single Match
    __findfirst64i32
   
   Library: Visual Studio 2005 Release */

intptr_t __cdecl __findfirst64i32(char *_Filename,_finddata64i32_t *_FindData)

{
  undefined4 *puVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  errno_t eVar4;
  intptr_t iVar5;
  __time64_t _Var6;
  undefined8 uVar7;
  _WIN32_FIND_DATAA local_148;
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  if ((_FindData == (_finddata64i32_t *)0x0) || (_Filename == (char *)0x0)) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    goto LAB_0057f2c7;
  }
  pvVar2 = FindFirstFileA(_Filename,&local_148);
  if (pvVar2 != (HANDLE)0xffffffff) {
    _FindData->attrib = -(uint)(local_148.dwFileAttributes != 0x80) & local_148.dwFileAttributes;
    _Var6 = ___time64_t_from_ft(&local_148.ftCreationTime);
    _FindData->time_create = _Var6;
    _Var6 = ___time64_t_from_ft(&local_148.ftLastAccessTime);
    _FindData->time_access = _Var6;
    uVar7 = ___time64_t_from_ft(&local_148.ftLastWriteTime);
    *(int *)&_FindData->time_write = (int)uVar7;
    _FindData->size = local_148.nFileSizeLow;
    *(int *)((int)&_FindData->time_write + 4) = (int)((ulonglong)uVar7 >> 0x20);
    eVar4 = _strcpy_s(_FindData->name,0x104,local_148.cFileName);
    if (eVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    goto LAB_0057f2c7;
  }
  DVar3 = GetLastError();
  if (DVar3 < 2) {
LAB_0057f21c:
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
  }
  else {
    if (3 < DVar3) {
      if (DVar3 == 8) {
        puVar1 = (undefined4 *)FUN_004ddbe9();
        *puVar1 = 0xc;
        goto LAB_0057f2c7;
      }
      if (DVar3 != 0x12) goto LAB_0057f21c;
    }
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 2;
  }
LAB_0057f2c7:
  iVar5 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar5;
}



// --- __findnext64i32 @ 0057f2d5 (300 bytes) ---

/* Library Function - Single Match
    __findnext64i32
   
   Library: Visual Studio 2005 Release */

int __cdecl __findnext64i32(intptr_t _FindHandle,_finddata64i32_t *_FindData)

{
  undefined4 *puVar1;
  BOOL BVar2;
  DWORD DVar3;
  errno_t eVar4;
  int iVar5;
  __time64_t _Var6;
  undefined8 uVar7;
  _WIN32_FIND_DATAA local_148;
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  if (_FindHandle == -1) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
  }
  else {
    if (_FindData != (_finddata64i32_t *)0x0) {
      BVar2 = FindNextFileA((HANDLE)_FindHandle,&local_148);
      if (BVar2 != 0) {
        _FindData->attrib = -(uint)(local_148.dwFileAttributes != 0x80) & local_148.dwFileAttributes
        ;
        _Var6 = ___time64_t_from_ft(&local_148.ftCreationTime);
        _FindData->time_create = _Var6;
        _Var6 = ___time64_t_from_ft(&local_148.ftLastAccessTime);
        _FindData->time_access = _Var6;
        uVar7 = ___time64_t_from_ft(&local_148.ftLastWriteTime);
        *(int *)&_FindData->time_write = (int)uVar7;
        _FindData->size = local_148.nFileSizeLow;
        *(int *)((int)&_FindData->time_write + 4) = (int)((ulonglong)uVar7 >> 0x20);
        eVar4 = _strcpy_s(_FindData->name,0x104,local_148.cFileName);
        if (eVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        goto LAB_0057f3f6;
      }
      DVar3 = GetLastError();
      if (DVar3 < 2) {
LAB_0057f352:
        puVar1 = (undefined4 *)FUN_004ddbe9();
        *puVar1 = 0x16;
      }
      else {
        if (3 < DVar3) {
          if (DVar3 == 8) {
            puVar1 = (undefined4 *)FUN_004ddbe9();
            *puVar1 = 0xc;
            goto LAB_0057f3f6;
          }
          if (DVar3 != 0x12) goto LAB_0057f352;
        }
        puVar1 = (undefined4 *)FUN_004ddbe9();
        *puVar1 = 2;
      }
      goto LAB_0057f3f6;
    }
    puVar1 = (undefined4 *)FUN_004ddbe9();
  }
  *puVar1 = 0x16;
  FUN_004dd270(0,0,0,0,0);
LAB_0057f3f6:
  iVar5 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar5;
}



// --- _feof @ 0057f404 (47 bytes) ---

/* Library Function - Single Match
    _feof
   
   Library: Visual Studio 2005 Release */

int __cdecl _feof(FILE *_File)

{
  undefined4 *puVar1;
  
  if (_File == (FILE *)0x0) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    return 0;
  }
  return _File->_flag & 0x10;
}



// --- _ferror @ 0057f433 (47 bytes) ---

/* Library Function - Single Match
    _ferror
   
   Library: Visual Studio 2005 Release */

int __cdecl _ferror(FILE *_File)

{
  undefined4 *puVar1;
  
  if (_File == (FILE *)0x0) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    return 0;
  }
  return _File->_flag & 0x20;
}



// --- FID_conflict:__waccess_s @ 0057f462 (135 bytes) ---

/* Library Function - Multiple Matches With Different Base Names
    __access_s
    __waccess_s
   
   Library: Visual Studio 2005 Release */

errno_t __cdecl FID_conflict___waccess_s(wchar_t *_Filename,int _AccessMode)

{
  undefined4 *puVar1;
  DWORD DVar2;
  errno_t *peVar3;
  
  if ((_Filename == (wchar_t *)0x0) || ((_AccessMode & 0xfffffff9U) != 0)) {
    puVar1 = (undefined4 *)FUN_004ddbfc();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    return 0x16;
  }
  DVar2 = GetFileAttributesA((LPCSTR)_Filename);
  if (DVar2 == 0xffffffff) {
    DVar2 = GetLastError();
    FUN_004ddc0f(DVar2);
  }
  else {
    if ((((DVar2 & 0x10) != 0) || ((DVar2 & 1) == 0)) || ((_AccessMode & 2U) == 0)) {
      return 0;
    }
    puVar1 = (undefined4 *)FUN_004ddbfc();
    *puVar1 = 5;
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0xd;
  }
  peVar3 = (errno_t *)FUN_004ddbe9();
  return *peVar3;
}



// --- FID_conflict:__access @ 0057f4e9 (20 bytes) ---

/* Library Function - Multiple Matches With Different Base Names
    __access
    __waccess
   
   Library: Visual Studio 2005 Release */

int __cdecl FID_conflict___access(wchar_t *_Filename,int _AccessMode)

{
  errno_t eVar1;
  
  eVar1 = FID_conflict___waccess_s(_Filename,_AccessMode);
  return -(uint)(eVar1 != 0);
}



// --- FUN_0057f500 @ 0057f500 (304 bytes) ---

int FUN_0057f500(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,uint param_7,undefined4 *param_8,int param_9,
                undefined4 *param_10)

{
  int iVar1;
  int iVar2;
  undefined1 local_374 [872];
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  FUN_0058155c();
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = 0;
  }
  if (param_10 != (undefined4 *)0x0) {
    *param_10 = 0;
  }
  if ((param_7 & 0xfffff9c0) == 0) {
    iVar1 = FUN_00582cb0(param_1,param_2,param_3,param_4);
    if (-1 < iVar1) {
      FUN_00584574();
      iVar1 = FUN_005955f2(local_374,0,param_5,0,param_6,param_7 | 0x100,&local_8,&local_c);
      if (iVar1 < 0) {
        FUN_00585ebe();
      }
      else {
        FUN_00585ebe();
        iVar2 = FUN_0058331e();
        if (iVar2 == 0) {
          if (param_8 != (undefined4 *)0x0) {
            *param_8 = local_8;
            local_8 = (int *)0x0;
          }
          if (param_10 != (undefined4 *)0x0) {
            *param_10 = local_c;
            local_c = (int *)0x0;
          }
        }
        else {
          param_8 = (undefined4 *)0x88760b59;
          iVar1 = (int)param_8;
        }
      }
    }
  }
  else {
    param_8 = (undefined4 *)0x8876086c;
    iVar1 = (int)param_8;
  }
  param_8 = (undefined4 *)iVar1;
  if (param_9 != 0) {
    FUN_005832b0(param_9);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
    local_c = (int *)0x0;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
    local_8 = (int *)0x0;
  }
  FUN_00581649();
  return (int)param_8;
}



// --- FUN_0057f630 @ 0057f630 (85 bytes) ---

void FUN_0057f630(void)

{
  LONG LVar1;
  
  while( true ) {
    LVar1 = InterlockedCompareExchange((LONG *)&DAT_00d732a4,1,0);
    if (LVar1 != 1) break;
    Sleep(1);
  }
  if (DAT_00d732a0 == 0) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00d73288);
  }
  DAT_00d732a0 = DAT_00d732a0 + 1;
  InterlockedExchange((LONG *)&DAT_00d732a4,0);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d73288);
  return;
}



// --- FUN_0057f685 @ 0057f685 (81 bytes) ---

void FUN_0057f685(void)

{
  LONG LVar1;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d73288);
  while( true ) {
    LVar1 = InterlockedCompareExchange((LONG *)&DAT_00d732a4,1,0);
    if (LVar1 != 1) break;
    Sleep(1);
  }
  DAT_00d732a0 = DAT_00d732a0 + -1;
  if (DAT_00d732a0 == 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00d73288);
  }
  InterlockedExchange((LONG *)&DAT_00d732a4,0);
  return;
}



// --- FUN_0057f6d6 @ 0057f6d6 (36 bytes) ---

void __thiscall
FUN_0057f6d6(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return;
}



// --- FUN_0057f6fa @ 0057f6fa (30 bytes) ---

void __thiscall FUN_0057f6fa(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// --- FUN_0057f718 @ 0057f718 (32 bytes) ---

undefined4 __thiscall FUN_0057f718(undefined4 param_1,byte param_2)

{
  FUN_00580b80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0057f739 @ 0057f739 (53 bytes) ---

int __fastcall FUN_0057f739(int param_1)

{
  FUN_00583322();
  FUN_00539e00();
  FUN_00539e30();
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return param_1;
}



// --- FUN_0057f76e @ 0057f76e (88 bytes) ---

void __fastcall FUN_0057f76e(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0057f718(1);
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 != 0) {
    FUN_0057f76e();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  if ((*(int *)(param_1 + 0x58) != 0) && (*(int *)(param_1 + 100) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x58) + 4))(*(int **)(param_1 + 0x58),*(int *)(param_1 + 100))
    ;
  }
  FUN_00539e40();
  FUN_00539e10();
  FUN_005ab4a5();
  return;
}



// --- FUN_0057f7c7 @ 0057f7c7 (32 bytes) ---

undefined4 __thiscall FUN_0057f7c7(undefined4 param_1,byte param_2)

{
  FUN_0057f76e();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0057f7e8 @ 0057f7e8 (564 bytes) ---

void __thiscall
FUN_0057f7e8(int param_1,LPCWSTR param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,undefined4 param_8,uint param_9)

{
  char *pcVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  undefined4 *puVar4;
  DWORD nBufferLength;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  LPSTR local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  uint local_114;
  WCHAR *local_110;
  WCHAR local_10c [130];
  undefined4 local_8;
  
  local_118 = param_4;
  local_120 = param_5;
  local_8 = DAT_00d39fcc;
  local_11c = param_6;
  local_110 = param_2;
  local_114 = param_9;
  *(int *)(param_1 + 0x58) = param_7;
  if (param_3 != 0) {
    WideCharToMultiByte(0xfde9,0,param_2,-1,(LPSTR)local_10c,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
    local_110 = local_10c;
  }
  if (param_7 == 0) {
    nBufferLength = GetFullPathNameA((LPCSTR)local_110,0,(LPSTR)0x0,(LPSTR *)0x0);
    local_114 = nBufferLength + 1;
    iVar5 = FUN_00539db0(local_114,1);
    *(int *)(param_1 + 0x60) = iVar5;
    if (iVar5 == 0) goto LAB_0057fa0d;
    iVar5 = FUN_00539db0(local_114,1);
    *(int *)(param_1 + 0x5c) = iVar5;
    if (iVar5 == 0) goto LAB_0057fa0d;
    GetFullPathNameA((LPCSTR)local_110,nBufferLength,*(LPSTR *)(param_1 + 0x60),&local_124);
    *(undefined1 *)(nBufferLength + *(int *)(param_1 + 0x60)) = 0;
    puVar4 = *(undefined4 **)(param_1 + 0x60);
    puVar7 = *(undefined4 **)(param_1 + 0x5c);
    for (uVar6 = local_114 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar6 = local_114 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    if (local_124 != (LPSTR)0x0) {
      *local_124 = '\0';
    }
    iVar5 = FUN_00539e20(*(undefined4 *)(param_1 + 0x5c),0);
    if (iVar5 < 0) {
      FUN_0058385b(local_11c,local_120,0x5e3,"failed to open source file: \'%s\'",local_110);
      goto LAB_0057fa0d;
    }
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x48);
  }
  else {
    pWVar3 = local_110;
    do {
      WVar2 = *pWVar3;
      pWVar3 = (WCHAR *)((int)pWVar3 + 1);
    } while ((char)WVar2 != '\0');
    pcVar1 = (char *)((int)pWVar3 + (1 - ((int)local_110 + 1)));
    puVar4 = (undefined4 *)FUN_00539db0(pcVar1,1);
    *(undefined4 **)(param_1 + 0x5c) = puVar4;
    if (puVar4 == (undefined4 *)0x0) goto LAB_0057fa0d;
    pWVar3 = local_110;
    for (uVar6 = (uint)pcVar1 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar4 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      puVar4 = puVar4 + 1;
    }
    for (uVar6 = (uint)pcVar1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(char *)puVar4 = (char)*pWVar3;
      pWVar3 = (WCHAR *)((int)pWVar3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    local_114 = (**(code **)**(undefined4 **)(param_1 + 0x58))
                          (*(undefined4 **)(param_1 + 0x58),param_8,*(undefined4 *)(param_1 + 0x5c),
                           local_114,param_1 + 100,param_1 + 0x68);
    if ((int)local_114 < 0) {
      FUN_0058385b(local_11c,local_120,0x5e3,"failed to open source file: \'%s\'",local_110);
      goto LAB_0057fa0d;
    }
  }
  FUN_0058333c(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),
               *(undefined4 *)(param_1 + 0x5c),1,local_118,local_11c);
LAB_0057fa0d:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_0057fa1c @ 0057fa1c (59 bytes) ---

int __thiscall
FUN_0057fa1c(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  if ((param_3 == 0) || (param_2 != 0)) {
    *(int *)(param_1 + 100) = param_2;
    *(int *)(param_1 + 0x68) = param_3;
    iVar1 = FUN_0058333c(param_2,param_3,0,1,param_4,param_5);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x7789f794;
  }
  return iVar1;
}



// --- FUN_0057fa57 @ 0057fa57 (27 bytes) ---

void __thiscall FUN_0057fa57(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = 0;
  *param_1 = param_2;
  param_1[2] = 1;
  return;
}



// --- FUN_0057fa72 @ 0057fa72 (25 bytes) ---

void __fastcall FUN_0057fa72(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    FUN_0057fa72();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  return;
}



// --- FUN_0057fa8c @ 0057fa8c (32 bytes) ---

undefined4 __thiscall FUN_0057fa8c(undefined4 param_1,byte param_2)

{
  FUN_0057fa72();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0057faad @ 0057faad (25 bytes) ---

void __fastcall FUN_0057faad(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    FUN_0057faad();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  return;
}



// --- FUN_0057fac7 @ 0057fac7 (32 bytes) ---

undefined4 __thiscall FUN_0057fac7(undefined4 param_1,byte param_2)

{
  FUN_0057faad();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0057fae8 @ 0057fae8 (68 bytes) ---

undefined4 __thiscall FUN_0057fae8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_00401370(0xc);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    uVar3 = FUN_0057fa57(param_2);
    param_2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar1 = (int)uVar3;
  }
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x68);
    *(int *)(param_1 + 0x68) = iVar1;
    *(undefined4 *)(param_1 + 0x298) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}



// --- FUN_0057fb2c @ 0057fb2c (47 bytes) ---

undefined4 __thiscall FUN_0057fb2c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x26c) + 0x18);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x26c) + 0x1c);
  }
  return 0;
}



// --- FUN_0057fb5b @ 0057fb5b (64 bytes) ---

undefined4 __thiscall FUN_0057fb5b(int param_1,uint *param_2,int *param_3)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)(param_1 + 0x268);
  do {
    puVar2 = puVar1;
    puVar1 = (uint *)puVar2[0x1b];
  } while ((uint *)puVar2[0x1b] != (uint *)0x0);
  if (param_2 != (uint *)0x0) {
    *param_2 = *puVar2;
  }
  if (param_3 != (int *)0x0) {
    if (puVar2[1] < *puVar2) {
      *param_3 = 0;
    }
    else {
      *param_3 = puVar2[1] - *puVar2;
    }
  }
  return 0;
}



// --- FUN_0057fb9b @ 0057fb9b (57 bytes) ---

undefined4 __thiscall FUN_0057fb9b(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 0x26c) + 0x1c) = param_2;
  if (*(int *)(param_1 + 0x278) != 0xc) {
    piVar1 = (int *)(*(int *)(param_1 + 0x26c) + 0x1c);
    *piVar1 = *piVar1 + -1;
  }
  if (param_3 != 0) {
    *(int *)(*(int *)(param_1 + 0x26c) + 0x18) = param_3;
  }
  return 0;
}



// --- FUN_0057fbd4 @ 0057fbd4 (259 bytes) ---

void __fastcall FUN_0057fbd4(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint local_10c;
  char local_108 [256];
  undefined4 local_8;
  
  pcVar5 = (char *)**(undefined4 **)(param_1 + 0x26c);
  local_8 = DAT_00d39fcc;
  FUN_005833a6();
  if (*(int *)(param_1 + 0x50) != 0) {
    for (; (pcVar5 < (char *)**(uint **)(param_1 + 0x26c) && ((*pcVar5 == ' ' || (*pcVar5 == '\t')))
           ); pcVar5 = pcVar5 + 1) {
    }
    local_10c = 0;
    pcVar4 = pcVar5 + 2;
    pcVar3 = pcVar5 + 1;
    do {
      pcVar2 = (char *)**(undefined4 **)(param_1 + 0x26c);
      if (pcVar2 <= pcVar5) break;
      cVar1 = *pcVar5;
      if (cVar1 == '\\') {
        if ((pcVar3 < pcVar2) && (*pcVar3 == '\n')) {
          pcVar5 = pcVar5 + 2;
          pcVar3 = pcVar3 + 2;
          pcVar4 = pcVar4 + 2;
        }
        else {
          if ((pcVar2 <= pcVar4) || ((*pcVar3 != '\r' || (*pcVar4 != '\n')))) goto LAB_0057fc69;
          pcVar5 = pcVar5 + 3;
          pcVar3 = pcVar3 + 3;
          pcVar4 = pcVar4 + 3;
        }
      }
      else {
LAB_0057fc69:
        if (cVar1 != '\r') {
          local_108[local_10c] = cVar1;
          local_10c = local_10c + 1;
        }
        pcVar5 = pcVar5 + 1;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      }
    } while (local_10c < 0xff);
    local_108[local_10c] = '\0';
    FUN_0058385b(param_1 + 0x18,param_1 + 0x278,0,"error: %s",local_108);
    *(undefined4 *)(param_1 + 0x48) = 1;
    *(undefined4 *)(param_1 + 0x44) = 1;
  }
  __security_check_cookie(local_8);
  return;
}



// --- FUN_0057fcd7 @ 0057fcd7 (96 bytes) ---

undefined4 __thiscall FUN_0057fcd7(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00401370(0x10);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0057f6fa(param_2,*(undefined4 *)(param_1 + 0x50));
  }
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0x268) + 0x38);
    *(int *)(*(int *)(param_1 + 0x268) + 0x38) = iVar1;
    if ((*(int *)(param_1 + 0x50) == 0) || (param_2 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}



// --- FUN_0057fd37 @ 0057fd37 (125 bytes) ---

undefined4 __thiscall FUN_0057fd37(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x268) + 0x38);
  if (piVar1 == (int *)0x0) {
    pcVar3 = "unexpected #elif";
    uVar2 = 0x5e4;
  }
  else {
    if (piVar1[2] == 0) {
      if (((param_2 == 0) || (*piVar1 != 0)) || (piVar1[1] == 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      *(undefined4 *)(param_1 + 0x54) = uVar2;
      if (param_2 != 0) {
        *piVar1 = 1;
      }
      return 0;
    }
    pcVar3 = "unexpected #elif following #else";
    uVar2 = 0x5e9;
  }
  FUN_0058385b(param_1 + 0x18,param_1 + 0x278,uVar2,pcVar3);
  *(undefined4 *)(param_1 + 0x44) = 1;
  return 0x80004005;
}



// --- FUN_0057fdb4 @ 0057fdb4 (106 bytes) ---

undefined4 __fastcall FUN_0057fdb4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x268) + 0x38);
  if (piVar1 == (int *)0x0) {
    pcVar3 = "unexpected #else";
    uVar2 = 0x5e5;
  }
  else {
    if (piVar1[2] == 0) {
      uVar2 = 0;
      if ((*piVar1 == 0) && (piVar1[1] != 0)) {
        uVar2 = 1;
      }
      *(undefined4 *)(param_1 + 0x54) = uVar2;
      *piVar1 = 1;
      piVar1[2] = 1;
      return 0;
    }
    pcVar3 = "unexpected #else following #else";
    uVar2 = 0x5ea;
  }
  FUN_0058385b(param_1 + 0x18,param_1 + 0x278,uVar2,pcVar3);
  *(undefined4 *)(param_1 + 0x44) = 1;
  return 0x80004005;
}



// --- FUN_0057fe1e @ 0057fe1e (88 bytes) ---

undefined4 __fastcall FUN_0057fe1e(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x268) + 0x38);
  if (iVar1 == 0) {
    FUN_0058385b(param_1 + 0x18,param_1 + 0x278,0x5e6,"unexpected #endif");
    *(undefined4 *)(param_1 + 0x44) = 1;
    return 0x80004005;
  }
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(*(int *)(param_1 + 0x268) + 0x38) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  FUN_0057f718(1);
  return 0;
}



// --- FUN_0057fe76 @ 0057fe76 (319 bytes) ---

int __fastcall FUN_0057fe76(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  char *local_8;
  
  iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
  if (iVar2 < 0) goto LAB_0057ffaa;
  iVar2 = *(int *)(param_1 + 0x278);
  if (iVar2 == 1) {
    iVar3 = 2;
    bVar6 = true;
    pcVar4 = (char *)(param_1 + 0x280);
    pcVar5 = "(";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (!bVar6) goto LAB_0057ff92;
    piVar1 = (int *)(param_1 + 0x278);
    iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),piVar1);
    if (iVar2 < 0) goto LAB_0057ffaa;
    if (*piVar1 == 9) {
      local_8 = *(char **)(param_1 + 0x280);
      iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),piVar1);
      if (iVar2 < 0) goto LAB_0057ffaa;
    }
    else {
      local_8 = (char *)0x0;
    }
    iVar2 = *piVar1;
    if (iVar2 != 1) goto LAB_0057ff92;
    iVar3 = 2;
    bVar6 = true;
    pcVar4 = (char *)(param_1 + 0x280);
    pcVar5 = ")";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (!bVar6) goto LAB_0057ff92;
    iVar2 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
    if (iVar2 < 0) goto LAB_0057ffaa;
    iVar2 = *(int *)(param_1 + 0x278);
    if ((iVar2 != 0xc) && (iVar2 != 0xd)) goto LAB_0057ff92;
    if (local_8 == (char *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    else {
      iVar3 = 10;
      bVar6 = true;
      pcVar4 = local_8;
      pcVar5 = "row_major";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        *(undefined4 *)(param_1 + 0x38) = 0x400;
      }
      else {
        iVar3 = 0xd;
        bVar6 = true;
        pcVar4 = "column_major";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *local_8 == *pcVar4;
          local_8 = local_8 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar6);
        if (!bVar6) goto LAB_0057ff92;
        *(undefined4 *)(param_1 + 0x38) = 0x800;
      }
    }
  }
  else {
LAB_0057ff92:
    if ((iVar2 != 0xc) && (iVar2 != 0xd)) {
      FUN_005833a6();
    }
  }
  iVar2 = 0;
LAB_0057ffaa:
  *(undefined4 *)(param_1 + 0x40) = 1;
  return iVar2;
}



// --- FUN_0057ffb5 @ 0057ffb5 (883 bytes) ---

void __fastcall FUN_0057ffb5(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  uint local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  iVar1 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0x278) == 1) {
      iVar1 = 2;
      bVar7 = true;
      pcVar5 = (char *)(param_1 + 0x280);
      pcVar4 = "(";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar7 = *pcVar5 == *pcVar4;
        pcVar5 = pcVar5 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar7);
      if (bVar7) {
        iVar1 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),param_1 + 0x278);
        if (iVar1 < 0) goto LAB_00580301;
        local_8 = 0;
        do {
          do {
            do {
              iVar1 = *(int *)(param_1 + 0x278);
              if (iVar1 == 1) {
                iVar3 = 2;
                bVar7 = true;
                pcVar5 = (char *)(param_1 + 0x280);
                pcVar4 = ")";
                do {
                  if (iVar3 == 0) break;
                  iVar3 = iVar3 + -1;
                  bVar7 = *pcVar5 == *pcVar4;
                  pcVar5 = pcVar5 + 1;
                  pcVar4 = pcVar4 + 1;
                } while (bVar7);
                if (bVar7) {
                  iVar1 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
                  if (iVar1 < 0) goto LAB_00580301;
                  iVar1 = *(int *)(param_1 + 0x278);
                  if ((iVar1 == 0xc) || (iVar1 == 0xd)) {
                    local_18 = 0;
                    if (local_8 != 0) goto LAB_0058036d;
                    goto LAB_00580301;
                  }
                  goto LAB_005802e4;
                }
              }
              if (iVar1 == 9) {
                pcVar5 = *(char **)(param_1 + 0x280);
                iVar1 = 5;
                bVar7 = true;
                pcVar4 = pcVar5;
                pcVar6 = "once";
                do {
                  if (iVar1 == 0) break;
                  iVar1 = iVar1 + -1;
                  bVar7 = *pcVar4 == *pcVar6;
                  pcVar4 = pcVar4 + 1;
                  pcVar6 = pcVar6 + 1;
                } while (bVar7);
                if (bVar7) {
                  local_14 = 0x10;
                }
                else {
                  iVar1 = 6;
                  bVar7 = true;
                  pcVar4 = pcVar5;
                  pcVar6 = "error";
                  do {
                    if (iVar1 == 0) break;
                    iVar1 = iVar1 + -1;
                    bVar7 = *pcVar4 == *pcVar6;
                    pcVar4 = pcVar4 + 1;
                    pcVar6 = pcVar6 + 1;
                  } while (bVar7);
                  if (bVar7) {
                    local_14 = 0xf;
                  }
                  else {
                    iVar1 = 8;
                    bVar7 = true;
                    pcVar4 = pcVar5;
                    pcVar6 = "disable";
                    do {
                      if (iVar1 == 0) break;
                      iVar1 = iVar1 + -1;
                      bVar7 = *pcVar4 == *pcVar6;
                      pcVar4 = pcVar4 + 1;
                      pcVar6 = pcVar6 + 1;
                    } while (bVar7);
                    if (bVar7) {
                      local_14 = 0;
                    }
                    else {
                      iVar1 = 8;
                      bVar7 = true;
                      pcVar4 = "default";
                      do {
                        if (iVar1 == 0) break;
                        iVar1 = iVar1 + -1;
                        bVar7 = *pcVar5 == *pcVar4;
                        pcVar5 = pcVar5 + 1;
                        pcVar4 = pcVar4 + 1;
                      } while (bVar7);
                      if (!bVar7) goto LAB_005802e4;
                      local_14 = 0xff;
                    }
                  }
                }
              }
              else if ((((iVar1 != 2) && (iVar1 != 3)) && (iVar1 != 4)) ||
                      ((local_14 = *(uint *)(param_1 + 0x280), local_14 == 0 || (4 < local_14))))
              goto LAB_005802e4;
              iVar1 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
              if (iVar1 < 0) goto LAB_00580301;
              if (*(int *)(param_1 + 0x278) != 1) goto LAB_005802e4;
              iVar1 = 2;
              bVar7 = true;
              pcVar5 = (char *)(param_1 + 0x280);
              pcVar4 = ":";
              do {
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                bVar7 = *pcVar5 == *pcVar4;
                pcVar5 = pcVar5 + 1;
                pcVar4 = pcVar4 + 1;
              } while (bVar7);
              if (!bVar7) goto LAB_005802e4;
              iVar1 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),param_1 + 0x278);
              if (iVar1 < 0) goto LAB_00580301;
              do {
                do {
                  iVar1 = *(int *)(param_1 + 0x278);
                  if (((iVar1 != 2) && (iVar1 != 3)) && (iVar1 != 4)) goto LAB_005802e4;
                  if (local_8 == (~local_8 + 1 & local_8)) {
                    if (local_8 == 0) {
                      iVar1 = 1;
                    }
                    else {
                      iVar1 = local_8 * 2;
                    }
                    puVar2 = (undefined4 *)FUN_00401370(iVar1 << 2);
                    if (puVar2 != (undefined4 *)0x0) {
                      for (local_8 = local_8 & 0x3fffffff; local_8 != 0; local_8 = local_8 - 1) {
                        *puVar2 = *local_c;
                        local_c = local_c + 1;
                        puVar2 = puVar2 + 1;
                      }
                      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                        *(undefined1 *)puVar2 = *(undefined1 *)local_c;
                        local_c = (undefined4 *)((int)local_c + 1);
                        puVar2 = (undefined4 *)((int)puVar2 + 1);
                      }
                    /* WARNING: Subroutine does not return */
                      FUN_004013b0(0);
                    }
                    goto LAB_00580301;
                  }
                  *(undefined4 *)(local_8 * 4) = *(undefined4 *)(param_1 + 0x280);
                  *(uint *)(local_8 * 4) = local_14;
                  local_8 = local_8 + 1;
                  iVar1 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
                  if (iVar1 < 0) goto LAB_00580301;
                } while (*(int *)(param_1 + 0x278) != 1);
                iVar1 = 2;
                bVar7 = true;
                pcVar5 = (char *)(param_1 + 0x280);
                pcVar4 = ";";
                do {
                  if (iVar1 == 0) break;
                  iVar1 = iVar1 + -1;
                  bVar7 = *pcVar5 == *pcVar4;
                  pcVar5 = pcVar5 + 1;
                  pcVar4 = pcVar4 + 1;
                } while (bVar7);
                if (bVar7) break;
                iVar1 = 2;
                bVar7 = true;
                pcVar5 = (char *)(param_1 + 0x280);
                pcVar4 = ")";
                do {
                  if (iVar1 == 0) break;
                  iVar1 = iVar1 + -1;
                  bVar7 = *pcVar5 == *pcVar4;
                  pcVar5 = pcVar5 + 1;
                  pcVar4 = pcVar4 + 1;
                } while (bVar7);
              } while (!bVar7);
              iVar1 = 2;
              bVar7 = true;
              pcVar5 = (char *)(param_1 + 0x280);
              pcVar4 = ";";
              do {
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                bVar7 = *pcVar5 == *pcVar4;
                pcVar5 = pcVar5 + 1;
                pcVar4 = pcVar4 + 1;
              } while (bVar7);
            } while (!bVar7);
            iVar1 = FUN_005843b1(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
            if (iVar1 < 0) goto LAB_00580301;
          } while (*(int *)(param_1 + 0x278) != 1);
          iVar1 = 2;
          bVar7 = true;
          pcVar5 = (char *)(param_1 + 0x280);
          pcVar4 = ")";
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar7 = *pcVar5 == *pcVar4;
            pcVar5 = pcVar5 + 1;
            pcVar4 = pcVar4 + 1;
          } while (bVar7);
        } while (!bVar7);
      }
    }
LAB_005802e4:
    if ((*(int *)(param_1 + 0x278) != 0xc) && (*(int *)(param_1 + 0x278) != 0xd)) {
      FUN_005833a6();
    }
  }
  goto LAB_00580301;
  while( true ) {
    local_18 = local_18 + 1;
    local_10 = local_10 + 1;
    if (local_8 <= local_18) break;
LAB_0058036d:
    iVar1 = FUN_005837f1(*local_10,*local_10);
    if (iVar1 < 0) break;
  }
LAB_00580301:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(0);
}



