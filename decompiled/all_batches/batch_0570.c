// === GrandFantasia.exe FULL DECOMPILE batch_0570.c (funcs 22761..22800 / 52225) ===

// --- __time64 @ 00a2dacb (60 bytes) ---

/* Library Function - Single Match
    __time64
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

__time64_t __cdecl __time64(__time64_t *_Time)

{
  __time64_t _Var1;
  _FILETIME local_c;
  
  GetSystemTimeAsFileTime(&local_c);
  _Var1 = __aulldiv(local_c.dwLowDateTime + 0x2ac18000,
                    local_c.dwHighDateTime + 0xfe624e21 + (uint)(0xd53e7fff < local_c.dwLowDateTime)
                    ,10000000,0);
  if (_Time != (__time64_t *)0x0) {
    *_Time = _Var1;
  }
  return _Var1;
}



// --- _fputs @ 00a2db07 (311 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _fputs
   
   Library: Visual Studio 2005 Release */

int __cdecl _fputs(char *_Str,FILE *_File)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  size_t sVar5;
  size_t sVar6;
  
  if ((_Str == (char *)0x0) || (_File == (FILE *)0x0)) {
LAB_00a2db21:
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    if ((_File->_flag & 0x40) == 0) {
      iVar2 = __fileno(_File);
      if (iVar2 == -1) {
LAB_00a2db93:
        puVar4 = &DAT_00d3a828;
      }
      else {
        iVar2 = __fileno(_File);
        if (iVar2 == -2) goto LAB_00a2db93;
        iVar2 = __fileno(_File);
        uVar3 = __fileno(_File);
        puVar4 = (undefined *)((uVar3 & 0x1f) * 0x38 + (&DAT_00d7e4a0)[iVar2 >> 5]);
      }
      if ((puVar4[0x24] & 0x7f) != 0) goto LAB_00a2db21;
      iVar2 = __fileno(_File);
      if (iVar2 == -1) {
LAB_00a2dbd8:
        puVar4 = &DAT_00d3a828;
      }
      else {
        iVar2 = __fileno(_File);
        if (iVar2 == -2) goto LAB_00a2dbd8;
        iVar2 = __fileno(_File);
        uVar3 = __fileno(_File);
        puVar4 = (undefined *)((uVar3 & 0x1f) * 0x38 + (&DAT_00d7e4a0)[iVar2 >> 5]);
      }
      if ((puVar4[0x24] & 0x80) != 0) goto LAB_00a2db21;
    }
    sVar5 = _strlen(_Str);
    FUN_004dda62(_File);
    iVar2 = __stbuf(_File);
    sVar6 = FUN_004dd7aa(_Str,1,sVar5,_File);
    __ftbuf(iVar2,_File);
    FUN_00a2dc41();
    iVar2 = (sVar6 == sVar5) - 1;
  }
  return iVar2;
}



// --- FUN_00a2dc41 @ 00a2dc41 (8 bytes) ---

void FUN_00a2dc41(void)

{
  FUN_004ddacc();
  return;
}



// --- FUN_00a2dc49 @ 00a2dc49 (46 bytes) ---

undefined4 FUN_00a2dc49(LPCSTR param_1,LPCSTR param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = MoveFileA(param_1,param_2);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
  }
  else {
    DVar2 = 0;
  }
  if (DVar2 != 0) {
    FUN_004ddc0f(DVar2);
    return 0xffffffff;
  }
  return 0;
}



// --- FUN_00a2dc77 @ 00a2dc77 (42 bytes) ---

undefined4 FUN_00a2dc77(LPCSTR param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = RemoveDirectoryA(param_1);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
  }
  else {
    DVar2 = 0;
  }
  if (DVar2 != 0) {
    FUN_004ddc0f(DVar2);
    return 0xffffffff;
  }
  return 0;
}



// --- _fgets @ 00a2dca1 (380 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _fgets
   
   Library: Visual Studio 2005 Release */

char * __cdecl _fgets(char *_Buf,int _MaxCount,FILE *_File)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  char *local_24;
  char *local_20;
  
  local_20 = _Buf;
  local_24 = _Buf;
  if ((((_Buf == (char *)0x0) && (_MaxCount != 0)) || (_MaxCount < 0)) || (_File == (FILE *)0x0)) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0x16;
    FUN_004dd270(0,0,0,0,0);
  }
  else if (_MaxCount != 0) {
    FUN_004dda62(_File);
    if ((_File->_flag & 0x40) == 0) {
      iVar3 = __fileno(_File);
      if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
        puVar5 = &DAT_00d3a828;
      }
      else {
        iVar3 = __fileno(_File);
        uVar4 = __fileno(_File);
        puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_00d7e4a0)[iVar3 >> 5]);
      }
      if ((puVar5[0x24] & 0x7f) == 0) {
        iVar3 = __fileno(_File);
        if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
          puVar5 = &DAT_00d3a828;
        }
        else {
          iVar3 = __fileno(_File);
          uVar4 = __fileno(_File);
          puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_00d7e4a0)[iVar3 >> 5]);
        }
        if ((puVar5[0x24] & 0x80) == 0) goto LAB_00a2ddc2;
      }
      puVar2 = (undefined4 *)FUN_004ddbe9();
      *puVar2 = 0x16;
      FUN_004dd270(0,0,0,0,0);
      local_24 = (char *)0x0;
    }
LAB_00a2ddc2:
    if (local_24 != (char *)0x0) {
      do {
        _MaxCount = _MaxCount + -1;
        if (_MaxCount == 0) break;
        piVar1 = &_File->_cnt;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 < 0) {
          uVar4 = __filbuf(_File);
        }
        else {
          uVar4 = (uint)(byte)*_File->_ptr;
          _File->_ptr = _File->_ptr + 1;
        }
        if (uVar4 == 0xffffffff) {
          if (local_20 == _Buf) {
            local_24 = (char *)0x0;
            goto LAB_00a2de08;
          }
          break;
        }
        *local_20 = (char)uVar4;
        local_20 = local_20 + 1;
      } while ((char)uVar4 != '\n');
      *local_20 = '\0';
    }
LAB_00a2de08:
    FUN_00a2de20();
    return local_24;
  }
  return (char *)0x0;
}



// --- FUN_00a2de20 @ 00a2de20 (8 bytes) ---

void FUN_00a2de20(void)

{
  FUN_004ddacc();
  return;
}



// --- __wcsicmp_l @ 00a2de28 (271 bytes) ---

/* Library Function - Single Match
    __wcsicmp_l
   
   Library: Visual Studio 2005 Release */

int __cdecl __wcsicmp_l(wchar_t *_Str1,wchar_t *_Str2,_locale_t _Locale)

{
  wchar_t wVar1;
  wchar_t wVar2;
  wint_t wVar3;
  wint_t wVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_Str1 == (wchar_t *)0x0) {
    puVar5 = (undefined4 *)FUN_004ddbe9();
    *puVar5 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar6 = 0x7fffffff;
  }
  else if (_Str2 == (wchar_t *)0x0) {
    puVar5 = (undefined4 *)FUN_004ddbe9();
    *puVar5 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar6 = 0x7fffffff;
  }
  else {
    if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
      do {
        wVar1 = *_Str1;
        if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
          wVar1 = wVar1 + L' ';
        }
        uVar8 = (uint)(ushort)wVar1;
        wVar2 = *_Str2;
        if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
          wVar2 = wVar2 + L' ';
        }
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        uVar7 = (uint)(ushort)wVar2;
      } while ((wVar1 != L'\0') && (wVar1 == wVar2));
    }
    else {
      do {
        wVar3 = __towlower_l(*_Str1,&local_14);
        uVar8 = (uint)wVar3;
        _Str1 = _Str1 + 1;
        wVar4 = __towlower_l(*_Str2,&local_14);
        _Str2 = _Str2 + 1;
        uVar7 = (uint)wVar4;
        if (wVar3 == 0) break;
      } while (wVar3 == wVar4);
    }
    iVar6 = uVar8 - uVar7;
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return iVar6;
}



// --- __wcsicmp @ 00a2df37 (145 bytes) ---

/* Library Function - Single Match
    __wcsicmp
   
   Library: Visual Studio 2005 Release */

int __cdecl __wcsicmp(wchar_t *_Str1,wchar_t *_Str2)

{
  wchar_t wVar1;
  wchar_t wVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (DAT_00d708f8 == 0) {
    if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
      puVar3 = (undefined4 *)FUN_004ddbe9();
      *puVar3 = 0x16;
      FUN_004dd270(0,0,0,0,0);
      iVar4 = 0x7fffffff;
    }
    else {
      do {
        wVar1 = *_Str1;
        if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
          wVar1 = wVar1 + L' ';
        }
        wVar2 = *_Str2;
        if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
          wVar2 = wVar2 + L' ';
        }
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
      } while ((wVar1 != L'\0') && (wVar1 == wVar2));
      iVar4 = (uint)(ushort)wVar1 - (uint)(ushort)wVar2;
    }
  }
  else {
    iVar4 = __wcsicmp_l(_Str1,_Str2,(_locale_t)0x0);
  }
  return iVar4;
}



// --- FUN_00a2dfc8 @ 00a2dfc8 (531 bytes) ---

undefined4
FUN_00a2dfc8(wchar_t *param_1,wchar_t *param_2,uint param_3,wchar_t *param_4,uint param_5,
            wchar_t *param_6,uint param_7,wchar_t *param_8,uint param_9)

{
  bool bVar1;
  wchar_t wVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  wchar_t *local_8;
  
  bVar1 = false;
  if ((((param_1 == (wchar_t *)0x0) || (param_3 == 0)) || (param_5 == 0)) ||
     ((param_7 == 0 || (param_9 == 0)))) {
    bVar1 = true;
LAB_00a2e14c:
    if ((param_2 != (wchar_t *)0x0) && (param_3 != 0)) {
      *param_2 = L'\0';
    }
    if ((param_4 != (wchar_t *)0x0) && (param_5 != 0)) {
      *param_4 = L'\0';
    }
    if ((param_6 != (wchar_t *)0x0) && (param_7 != 0)) {
      *param_6 = L'\0';
    }
    if ((param_8 != (wchar_t *)0x0) && (param_9 != 0)) {
      *param_8 = L'\0';
    }
    if (param_1 == (wchar_t *)0x0) {
      puVar5 = (undefined4 *)FUN_004ddbe9();
    }
    else {
      puVar5 = (undefined4 *)FUN_004ddbe9();
      if (!bVar1) {
        *puVar5 = 0x22;
        return 0x22;
      }
    }
    uVar6 = 0x16;
    *puVar5 = 0x16;
    FUN_004dd270(0,0,0,0,0);
  }
  else {
    iVar3 = 1;
    pwVar8 = param_1;
    do {
      if (*pwVar8 == L'\0') break;
      iVar3 = iVar3 + -1;
      pwVar8 = pwVar8 + 1;
    } while (iVar3 != 0);
    if (*pwVar8 == L':') {
      if (param_2 != (wchar_t *)0x0) {
        if (param_3 < 3) goto LAB_00a2e14c;
        _wcsncpy_s(param_2,param_3,param_1,2);
      }
      param_1 = pwVar8 + 1;
    }
    else if (param_2 != (wchar_t *)0x0) {
      *param_2 = L'\0';
    }
    wVar2 = *param_1;
    pwVar8 = (wchar_t *)0x0;
    local_8 = (wchar_t *)0x0;
    pwVar7 = param_1;
    if (wVar2 == L'\0') {
LAB_00a2e0da:
      pwVar8 = param_1;
      if (param_4 != (wchar_t *)0x0) {
        *param_4 = L'\0';
      }
    }
    else {
      do {
        if ((wVar2 == L'/') || (wVar2 == L'\\')) {
          pwVar8 = pwVar7 + 1;
        }
        else if (wVar2 == L'.') {
          local_8 = pwVar7;
        }
        pwVar7 = pwVar7 + 1;
        wVar2 = *pwVar7;
      } while (wVar2 != L'\0');
      if (pwVar8 == (wchar_t *)0x0) goto LAB_00a2e0da;
      if (param_4 != (wchar_t *)0x0) {
        uVar4 = (int)pwVar8 - (int)param_1 >> 1;
        if (param_5 <= uVar4) goto LAB_00a2e14c;
        _wcsncpy_s(param_4,param_5,param_1,uVar4);
      }
    }
    param_1 = pwVar8;
    if ((local_8 == (wchar_t *)0x0) || (local_8 < param_1)) {
      if (param_6 != (wchar_t *)0x0) {
        uVar4 = (int)pwVar7 - (int)param_1 >> 1;
        if (param_7 <= uVar4) goto LAB_00a2e14c;
        _wcsncpy_s(param_6,param_7,param_1,uVar4);
      }
      if (param_8 != (wchar_t *)0x0) {
        *param_8 = L'\0';
      }
    }
    else {
      if (param_6 != (wchar_t *)0x0) {
        uVar4 = (int)local_8 - (int)param_1 >> 1;
        if (param_7 <= uVar4) goto LAB_00a2e14c;
        _wcsncpy_s(param_6,param_7,param_1,uVar4);
      }
      if (param_8 != (wchar_t *)0x0) {
        uVar4 = (int)pwVar7 - (int)local_8 >> 1;
        if (param_9 <= uVar4) goto LAB_00a2e14c;
        _wcsncpy_s(param_8,param_9,local_8,uVar4);
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}



// --- FID_conflict:_wprintf @ 00a2e1db (156 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    _printf
    _wprintf
   
   Library: Visual Studio 2005 Release */

int __cdecl FID_conflict__wprintf(char *_Format,...)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (_Format == (char *)0x0) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    iVar3 = FUN_004dd98b();
    FUN_004dda9e(1,iVar3 + 0x20);
    iVar3 = FUN_004dd98b();
    iVar3 = __stbuf((FILE *)(iVar3 + 0x20));
    iVar4 = FUN_004dd98b(_Format,0,&stack0x00000008);
    iVar2 = FUN_00a2faff(iVar4 + 0x20);
    iVar4 = FUN_004dd98b();
    __ftbuf(iVar3,(FILE *)(iVar4 + 0x20));
    FUN_00a2e277();
  }
  return iVar2;
}



// --- FUN_00a2e277 @ 00a2e277 (19 bytes) ---

void FUN_00a2e277(void)

{
  int iVar1;
  
  iVar1 = FUN_004dd98b();
  FUN_004ddb02(1,iVar1 + 0x20);
  return;
}



// --- FUN_00a2e28a @ 00a2e28a (94 bytes) ---

short * FUN_00a2e28a(short *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  
  if (*param_2 != 0) {
    sVar1 = *param_1;
    if (sVar1 != 0) {
      iVar3 = (int)param_1 - (int)param_2;
      psVar2 = param_2;
joined_r0x00a2e2b0:
      do {
        if (sVar1 != 0) {
          if (*psVar2 == 0) {
            return param_1;
          }
          if (*(short *)(iVar3 + (int)psVar2) == *psVar2) {
            sVar1 = *(short *)(iVar3 + (int)(psVar2 + 1));
            psVar2 = psVar2 + 1;
            goto joined_r0x00a2e2b0;
          }
        }
        if (*psVar2 == 0) {
          return param_1;
        }
        param_1 = param_1 + 1;
        sVar1 = *param_1;
        iVar3 = iVar3 + 2;
        psVar2 = param_2;
      } while (sVar1 != 0);
    }
    param_1 = (short *)0x0;
  }
  return param_1;
}



// --- FUN_00a2e2e8 @ 00a2e2e8 (700 bytes) ---

errno_t FUN_00a2e2e8(tm *param_1,uint *param_2)

{
  undefined4 *puVar1;
  errno_t eVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_1 == (tm *)0x0) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    return 0x16;
  }
  _memset(param_1,0xff,0x24);
  if (param_2 == (uint *)0x0) {
LAB_00a2e362:
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    return 0x16;
  }
  uVar6 = param_2[1];
  if (((int)uVar6 < 1) && ((int)uVar6 < 0)) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    return 0x16;
  }
  if ((6 < (int)uVar6) && ((7 < (int)uVar6 || (0x93406fff < *param_2)))) goto LAB_00a2e362;
  ___tzset();
  eVar2 = __get_daylight(&local_c);
  if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  eVar2 = __get_dstbias((long *)&local_10);
  if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  eVar2 = __get_timezone((long *)&local_8);
  if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  uVar6 = param_2[1];
  uVar5 = *param_2;
  if ((-1 < (int)uVar6) && ((0 < (int)uVar6 || (0x3f480 < uVar5)))) {
    local_18 = uVar5 - local_8;
    local_14 = (uVar6 - ((int)local_8 >> 0x1f)) - (uint)(uVar5 < local_8);
    eVar2 = __gmtime64_s(param_1,(__time64_t *)&local_18);
    if (eVar2 != 0) {
      return eVar2;
    }
    if (local_c == 0) {
      return 0;
    }
    iVar3 = __isindst(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    bVar7 = local_18 < local_10;
    local_18 = local_18 - local_10;
    local_14 = (local_14 - ((int)local_10 >> 0x1f)) - (uint)bVar7;
    eVar2 = __gmtime64_s(param_1,(__time64_t *)&local_18);
    if (eVar2 == 0) {
      param_1->tm_isdst = 1;
      return 0;
    }
    return eVar2;
  }
  eVar2 = __gmtime64_s(param_1,(__time64_t *)param_2);
  if (eVar2 != 0) {
    return eVar2;
  }
  if ((local_c == 0) || (iVar3 = __isindst(param_1), iVar3 == 0)) {
    uVar6 = param_1->tm_sec;
    uVar5 = uVar6 - local_8;
    local_14 = (((int)uVar6 >> 0x1f) - ((int)local_8 >> 0x1f)) - (uint)(uVar6 < local_8);
  }
  else {
    uVar4 = local_8 + local_10;
    uVar6 = param_1->tm_sec;
    uVar5 = uVar6 - uVar4;
    local_14 = (((int)uVar6 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar6 < uVar4);
    param_1->tm_isdst = 1;
  }
  iVar3 = __allrem(uVar5,local_14,0x3c,0);
  param_1->tm_sec = iVar3;
  if (iVar3 < 0) {
    bVar7 = 0x3b < uVar5;
    uVar5 = uVar5 - 0x3c;
    local_14 = local_14 + -1 + (uint)bVar7;
    param_1->tm_sec = iVar3 + 0x3c;
  }
  lVar8 = __alldiv(uVar5,local_14,0x3c,0);
  lVar8 = lVar8 + param_1->tm_min;
  uVar6 = (uint)lVar8;
  local_14 = (int)((ulonglong)lVar8 >> 0x20);
  iVar3 = __allrem(lVar8,0x3c,0);
  param_1->tm_min = iVar3;
  if (iVar3 < 0) {
    bVar7 = 0x3b < uVar6;
    uVar6 = uVar6 - 0x3c;
    local_14 = local_14 + -1 + (uint)bVar7;
    param_1->tm_min = iVar3 + 0x3c;
  }
  lVar8 = __alldiv(uVar6,local_14,0x3c,0);
  lVar8 = lVar8 + param_1->tm_hour;
  uVar6 = (uint)lVar8;
  local_14 = (int)((ulonglong)lVar8 >> 0x20);
  iVar3 = __allrem(lVar8,0x18,0);
  param_1->tm_hour = iVar3;
  if (iVar3 < 0) {
    bVar7 = 0x17 < uVar6;
    uVar6 = uVar6 - 0x18;
    local_14 = local_14 + -1 + (uint)bVar7;
    param_1->tm_hour = iVar3 + 0x18;
  }
  lVar8 = __alldiv(uVar6,local_14,0x18,0);
  iVar3 = (int)lVar8;
  if (-1 < lVar8) {
    if ((0xffffffff < lVar8) || (iVar3 != 0)) {
      param_1->tm_mday = param_1->tm_mday + iVar3;
      param_1->tm_wday = (param_1->tm_wday + iVar3) % 7;
      goto LAB_00a2e564;
    }
    if (0xffffffff < lVar8) {
      return 0;
    }
    if (-1 < lVar8) {
      return 0;
    }
  }
  param_1->tm_mday = param_1->tm_mday + iVar3;
  param_1->tm_wday = (param_1->tm_wday + 7 + iVar3) % 7;
  if (param_1->tm_mday < 1) {
    param_1->tm_yday = param_1->tm_yday + iVar3 + 0x16d;
    param_1->tm_year = param_1->tm_year + -1;
    param_1->tm_mday = param_1->tm_mday + 0x1f;
    param_1->tm_mon = 0xb;
    return 0;
  }
LAB_00a2e564:
  param_1->tm_yday = param_1->tm_yday + iVar3;
  return 0;
}



// --- __allrem @ 00a2e5b0 (178 bytes) ---

/* Library Function - Single Match
    __allrem
   
   Library: Visual Studio */

undefined8 __allrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  
  bVar13 = (int)param_2 < 0;
  if (bVar13) {
    bVar12 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar12 - param_2;
  }
  uVar11 = (uint)bVar13;
  if ((int)param_4 < 0) {
    bVar13 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar13 - param_4;
  }
  uVar3 = param_1;
  uVar4 = param_3;
  uVar8 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar6 = 0;
    if ((int)(uVar11 - 1) < 0) goto LAB_00a2e65d;
  }
  else {
    do {
      uVar10 = uVar9 >> 1;
      uVar4 = uVar4 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f;
      uVar7 = uVar8 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar8 & 1) != 0) << 0x1f;
      uVar8 = uVar7;
      uVar9 = uVar10;
    } while (uVar10 != 0);
    uVar1 = CONCAT44(uVar7,uVar3) / (ulonglong)uVar4;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar9 = uVar8 + uVar3;
    if (((CARRY4(uVar8,uVar3)) || (param_2 < uVar9)) || ((param_2 <= uVar9 && (param_1 < uVar4)))) {
      bVar13 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar9 = (uVar9 - param_4) - (uint)bVar13;
    }
    iVar5 = uVar4 - param_1;
    iVar6 = (uVar9 - param_2) - (uint)(uVar4 < param_1);
    if (-1 < (int)(uVar11 - 1)) goto LAB_00a2e65d;
  }
  bVar13 = iVar5 != 0;
  iVar5 = -iVar5;
  iVar6 = -(uint)bVar13 - iVar6;
LAB_00a2e65d:
  return CONCAT44(iVar6,iVar5);
}



// --- FUN_00a2e662 @ 00a2e662 (22 bytes) ---

int __fastcall FUN_00a2e662(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1 - *(int *)(*(int *)(*param_1 + -4) + 4);
  iVar1 = *(int *)(*(int *)(*param_1 + -4) + 8);
  if (iVar1 != 0) {
    iVar2 = iVar2 - *(int *)((int)param_1 - iVar1);
  }
  return iVar2;
}



// --- FindSITargetTypeInstance @ 00a2e678 (117 bytes) ---

/* Library Function - Single Match
    struct _s_RTTIBaseClassDescriptor const * __cdecl FindSITargetTypeInstance(struct
   _s_RTTICompleteObjectLocator const *,struct TypeDescriptor *,struct TypeDescriptor *)
   
   Library: Visual Studio 2005 Release */

_s_RTTIBaseClassDescriptor * __cdecl
FindSITargetTypeInstance
          (_s_RTTICompleteObjectLocator *param_1,TypeDescriptor *param_2,TypeDescriptor *param_3)

{
  uint uVar1;
  int iVar2;
  _s_RTTIBaseClassDescriptor *p_Var3;
  int *piVar4;
  _s_RTTICompleteObjectLocator *p_Var5;
  int in_EAX;
  int iVar6;
  uint uVar7;
  
  uVar1 = *(uint *)(*(int *)(in_EAX + 0x10) + 8);
  uVar7 = 0;
  iVar2 = *(int *)(*(int *)(in_EAX + 0x10) + 0xc);
  if (uVar1 != 0) {
    do {
      p_Var3 = *(_s_RTTIBaseClassDescriptor **)(iVar2 + uVar7 * 4);
      if ((*(TypeDescriptor **)p_Var3 == param_2) ||
         (iVar6 = _strcmp((char *)(*(TypeDescriptor **)p_Var3 + 1),(char *)(param_2 + 1)),
         iVar6 == 0)) {
        do {
          uVar7 = uVar7 + 1;
          if (uVar1 <= uVar7) {
            return (_s_RTTIBaseClassDescriptor *)0x0;
          }
          piVar4 = *(int **)(iVar2 + uVar7 * 4);
          if ((*(byte *)(piVar4 + 5) & 4) != 0) {
            return (_s_RTTIBaseClassDescriptor *)0x0;
          }
          p_Var5 = (_s_RTTICompleteObjectLocator *)*piVar4;
          if (p_Var5 == param_1) {
            return p_Var3;
          }
          iVar6 = _strcmp((char *)(p_Var5 + 8),(char *)(param_1 + 8));
        } while (iVar6 != 0);
        return p_Var3;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  return (_s_RTTIBaseClassDescriptor *)0x0;
}



// --- PMDtoOffset @ 00a2e6ed (31 bytes) ---

/* Library Function - Single Match
    int __cdecl PMDtoOffset(void *,struct PMD const &)
   
   Library: Visual Studio 2005 Release */

int __cdecl PMDtoOffset(void *param_1,PMD *param_2)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  
  iVar1 = in_EAX[1];
  iVar2 = 0;
  if (-1 < iVar1) {
    iVar2 = iVar1 + *(int *)(*(int *)(iVar1 + (int)param_1) + in_EAX[2]);
  }
  return *in_EAX + iVar2;
}



// --- FindMITargetTypeInstance @ 00a2e70c (258 bytes) ---

/* Library Function - Single Match
    struct _s_RTTIBaseClassDescriptor const * __cdecl FindMITargetTypeInstance(void *,struct
   _s_RTTICompleteObjectLocator const *,struct TypeDescriptor *,int,struct TypeDescriptor *)
   
   Library: Visual Studio 2005 Release */

_s_RTTIBaseClassDescriptor * __cdecl
FindMITargetTypeInstance
          (void *param_1,_s_RTTICompleteObjectLocator *param_2,TypeDescriptor *param_3,int param_4,
          TypeDescriptor *param_5)

{
  _s_RTTIBaseClassDescriptor _Var1;
  uint uVar2;
  int iVar3;
  _s_RTTIBaseClassDescriptor *p_Var4;
  int in_EAX;
  int iVar5;
  TypeDescriptor *pTVar6;
  PMD *unaff_EDI;
  _s_RTTIBaseClassDescriptor *local_18;
  _s_RTTIBaseClassDescriptor *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0xffffffff;
  uVar2 = *(uint *)(*(int *)(in_EAX + 0x10) + 8);
  iVar3 = *(int *)(*(int *)(in_EAX + 0x10) + 0xc);
  local_14 = (_s_RTTIBaseClassDescriptor *)0x0;
  local_18 = (_s_RTTIBaseClassDescriptor *)0x0;
  local_10 = 0;
  local_8 = 0;
  if (uVar2 != 0) {
    do {
      p_Var4 = *(_s_RTTIBaseClassDescriptor **)(iVar3 + local_8 * 4);
      if ((local_10 < local_8 - local_c) &&
         ((*(int *)p_Var4 == param_4 ||
          (iVar5 = _strcmp((char *)(*(int *)p_Var4 + 8),(char *)(param_4 + 8)), iVar5 == 0)))) {
        local_14 = p_Var4;
        if (local_18 != (_s_RTTIBaseClassDescriptor *)0x0) {
          if (((byte)p_Var4[0x14] & 3) != 0) {
            return (_s_RTTIBaseClassDescriptor *)0x0;
          }
          _Var1 = local_18[0x14];
          goto joined_r0x00a2e7c3;
        }
        local_c = local_8;
        local_10 = *(uint *)(p_Var4 + 4);
      }
      if ((((*(_s_RTTICompleteObjectLocator **)p_Var4 == param_2) ||
           (iVar5 = _strcmp((char *)(*(_s_RTTICompleteObjectLocator **)p_Var4 + 8),
                            (char *)(param_2 + 8)), iVar5 == 0)) &&
          (pTVar6 = (TypeDescriptor *)PMDtoOffset(param_1,unaff_EDI), pTVar6 == param_3)) &&
         (local_18 = p_Var4, local_14 != (_s_RTTIBaseClassDescriptor *)0x0)) {
        if (local_10 < local_8 - local_c) {
          if (((byte)local_14[0x14] & 3) != 0) {
            return (_s_RTTIBaseClassDescriptor *)0x0;
          }
        }
        else {
          if (((byte)local_14[0x14] & 0x40) != 0) {
            return (_s_RTTIBaseClassDescriptor *)
                   ((uint)local_14 &
                   ~-(uint)((*(byte *)(*(int *)(*(int *)(*(int *)(local_14 + 0x18) + 0xc) +
                                               (local_8 - local_c) * 4) + 0x14) & 1) != 0));
          }
          if (local_c != 0) {
            return local_14;
          }
        }
        _Var1 = p_Var4[0x14];
joined_r0x00a2e7c3:
        if (((byte)_Var1 & 1) != 0) {
          return (_s_RTTIBaseClassDescriptor *)0x0;
        }
        return local_14;
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar2);
  }
  return (_s_RTTIBaseClassDescriptor *)0x0;
}



// --- FindVITargetTypeInstance @ 00a2e80e (340 bytes) ---

/* Library Function - Single Match
    struct _s_RTTIBaseClassDescriptor const * __cdecl FindVITargetTypeInstance(void *,struct
   _s_RTTICompleteObjectLocator const *,struct TypeDescriptor *,int,struct TypeDescriptor *)
   
   Library: Visual Studio 2005 Release */

_s_RTTIBaseClassDescriptor * __cdecl
FindVITargetTypeInstance
          (void *param_1,_s_RTTICompleteObjectLocator *param_2,TypeDescriptor *param_3,int param_4,
          TypeDescriptor *param_5)

{
  int iVar1;
  uint uVar2;
  _s_RTTIBaseClassDescriptor *p_Var3;
  uint uVar4;
  bool bVar5;
  byte bVar6;
  int in_EAX;
  int iVar7;
  int iVar8;
  TypeDescriptor *pTVar9;
  PMD *unaff_EDI;
  _s_RTTIBaseClassDescriptor *p_Var10;
  bool bVar11;
  _s_RTTIBaseClassDescriptor *local_24;
  _s_RTTIBaseClassDescriptor *local_20;
  int local_1c;
  _s_RTTIBaseClassDescriptor *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  iVar1 = *(int *)(*(int *)(in_EAX + 0x10) + 0xc);
  local_10 = 0xffffffff;
  local_1c = -1;
  uVar2 = *(uint *)(*(int *)(in_EAX + 0x10) + 8);
  p_Var10 = (_s_RTTIBaseClassDescriptor *)0x0;
  local_18 = (_s_RTTIBaseClassDescriptor *)0x0;
  local_20 = (_s_RTTIBaseClassDescriptor *)0x0;
  local_24 = (_s_RTTIBaseClassDescriptor *)0x0;
  local_14 = 0;
  bVar5 = true;
  local_c = 0;
  if (uVar2 != 0) {
    do {
      p_Var3 = *(_s_RTTIBaseClassDescriptor **)(iVar1 + local_c * 4);
      if ((local_14 < local_c - local_10) &&
         ((*(int *)p_Var3 == param_4 ||
          (iVar7 = _strcmp((char *)(*(int *)p_Var3 + 8),(char *)(param_4 + 8)), iVar7 == 0)))) {
        if (((byte)p_Var3[0x14] & 3) == 0) {
          local_24 = p_Var3;
        }
        local_10 = local_c;
        local_14 = *(uint *)(p_Var3 + 4);
        p_Var10 = p_Var3;
      }
      iVar7 = local_1c;
      if (((*(_s_RTTICompleteObjectLocator **)p_Var3 == param_2) ||
          (iVar8 = _strcmp((char *)(*(_s_RTTICompleteObjectLocator **)p_Var3 + 8),
                           (char *)(param_2 + 8)), iVar8 == 0)) &&
         (pTVar9 = (TypeDescriptor *)PMDtoOffset(param_1,unaff_EDI), pTVar9 == param_3)) {
        if (local_14 < local_c - local_10) {
          if (((byte)p_Var3[0x14] & 5) == 0) {
            local_20 = p_Var3;
          }
        }
        else if (bVar5) {
          if (((byte)p_Var10[0x14] & 0x40) == 0) {
            if ((local_10 == 0) && (((byte)p_Var3[0x14] & 1) != 0)) {
              bVar5 = false;
            }
            bVar6 = 1;
          }
          else {
            uVar4 = *(uint *)(*(int *)(*(int *)(*(int *)(p_Var10 + 0x18) + 0xc) +
                                      (local_c - local_10) * 4) + 0x14);
            if ((uVar4 & 1) != 0) {
              bVar5 = false;
            }
            bVar6 = ~(byte)(uVar4 >> 2) & 1;
          }
          if (((bVar5) && (bVar6 != 0)) &&
             ((iVar7 = PMDtoOffset(param_1,unaff_EDI),
              bVar11 = local_18 != (_s_RTTIBaseClassDescriptor *)0x0, local_18 = p_Var10, bVar11 &&
              (local_1c != iVar7)))) {
            return (_s_RTTIBaseClassDescriptor *)0x0;
          }
        }
      }
      local_1c = iVar7;
      local_c = local_c + 1;
    } while (local_c < uVar2);
    if ((bVar5) && (local_18 != (_s_RTTIBaseClassDescriptor *)0x0)) {
      return local_18;
    }
    if ((local_20 != (_s_RTTIBaseClassDescriptor *)0x0) &&
       (local_24 != (_s_RTTIBaseClassDescriptor *)0x0)) {
      return local_24;
    }
  }
  return (_s_RTTIBaseClassDescriptor *)0x0;
}



// --- ___RTDynamicCast @ 00a2e962 (186 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___RTDynamicCast
   
   Library: Visual Studio 2005 Release */

uint ___RTDynamicCast(int *param_1,int param_2,_s_RTTICompleteObjectLocator *param_3,
                     TypeDescriptor *param_4,int param_5)

{
  uint uVar1;
  void *pvVar2;
  _s_RTTIBaseClassDescriptor *p_Var3;
  int iVar4;
  TypeDescriptor *pTVar5;
  PMD *in_stack_ffffffc4;
  bad_cast local_2c [12];
  undefined4 local_20;
  undefined4 *local_18;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0xa2e96e;
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    local_8 = 0;
    pvVar2 = (void *)FUN_00a2e662();
    pTVar5 = (TypeDescriptor *)((int)param_1 + (-(int)pvVar2 - param_2));
    uVar1 = *(uint *)(*(int *)(*(int *)(*param_1 + -4) + 0x10) + 4);
    if ((uVar1 & 1) == 0) {
      p_Var3 = FindSITargetTypeInstance(param_3,param_4,(TypeDescriptor *)in_stack_ffffffc4);
    }
    else if ((uVar1 & 2) == 0) {
      p_Var3 = FindMITargetTypeInstance
                         (pvVar2,param_3,pTVar5,(int)param_4,(TypeDescriptor *)in_stack_ffffffc4);
    }
    else {
      p_Var3 = FindVITargetTypeInstance
                         (pvVar2,param_3,pTVar5,(int)param_4,(TypeDescriptor *)in_stack_ffffffc4);
    }
    if (p_Var3 == (_s_RTTIBaseClassDescriptor *)0x0) {
      uVar1 = 0;
      local_20 = 0;
      if (param_5 != 0) {
        std::bad_cast::bad_cast(local_2c,"Bad dynamic_cast!");
        __CxxThrowException_8(local_2c,&DAT_00d05db8);
        return (uint)(*(int *)*local_18 == -0x3ffffffb);
      }
    }
    else {
      iVar4 = PMDtoOffset(pvVar2,in_stack_ffffffc4);
      uVar1 = iVar4 + (int)pvVar2;
    }
  }
  return uVar1;
}



// --- _strlwr_s_l_stat @ 00a2ea37 (385 bytes) ---

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    int __cdecl _strlwr_s_l_stat(char *,unsigned int,struct localeinfo_struct *)
   
   Library: Visual Studio 2005 Release */

int __cdecl _strlwr_s_l_stat(char *param_1,uint param_2,localeinfo_struct *param_3)

{
  char cVar1;
  LPCWSTR _LocaleName;
  uint uVar2;
  undefined4 *puVar3;
  size_t sVar4;
  uint _CchDest;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  char *local_c;
  
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  if (param_1 == (char *)0x0) {
LAB_00a2ea53:
    puVar3 = (undefined4 *)FUN_004ddbe9();
    uVar7 = 0x16;
  }
  else {
    sVar4 = _strnlen(param_1,param_2);
    if (param_2 <= sVar4) {
      *param_1 = '\0';
      goto LAB_00a2ea53;
    }
    _LocaleName = param_3->locinfo->lc_category[0].wlocale;
    if (_LocaleName == (LPCWSTR)0x0) {
      cVar1 = *param_1;
      while (cVar1 != '\0') {
        cVar1 = *param_1;
        if (('@' < cVar1) && (cVar1 < '[')) {
          *param_1 = cVar1 + ' ';
        }
        param_1 = param_1 + 1;
        cVar1 = *param_1;
      }
      goto LAB_00a2eba6;
    }
    _CchDest = ___crtLCMapStringA(param_3,_LocaleName,0x100,param_1,-1,(LPSTR)0x0,0,
                                  param_3->locinfo->lc_codepage,1);
    if (_CchDest == 0) {
      puVar3 = (undefined4 *)FUN_004ddbe9();
      *puVar3 = 0x2a;
LAB_00a2eadd:
      FUN_004ddbe9();
      goto LAB_00a2eba6;
    }
    if (_CchDest <= param_2) {
      if (((int)_CchDest < 1) || (0xffffffe0 / _CchDest == 0)) {
        local_c = (char *)0x0;
      }
      else if (_CchDest + 8 < 0x401) {
        pcVar5 = &stack0xffffffe4;
        local_c = &stack0xffffffe4;
        if (&stack0x00000000 != &DAT_0000001c) {
LAB_00a2eb3a:
          local_c = pcVar5 + 8;
        }
      }
      else {
        pcVar5 = (char *)FUN_00401090(_CchDest + 8);
        local_c = pcVar5;
        if (pcVar5 != (char *)0x0) {
          pcVar5[0] = -0x23;
          pcVar5[1] = -0x23;
          pcVar5[2] = '\0';
          pcVar5[3] = '\0';
          goto LAB_00a2eb3a;
        }
      }
      if (local_c != (char *)0x0) {
        iVar6 = ___crtLCMapStringA(param_3,param_3->locinfo->lc_category[0].wlocale,0x100,param_1,-1
                                   ,local_c,_CchDest,param_3->locinfo->lc_codepage,1);
        if (iVar6 == 0) {
          puVar3 = (undefined4 *)FUN_004ddbe9();
          *puVar3 = 0x2a;
        }
        else {
          _strcpy_s(param_1,param_2,local_c);
        }
        __freea(local_c);
        goto LAB_00a2eba6;
      }
      puVar3 = (undefined4 *)FUN_004ddbe9();
      *puVar3 = 0xc;
      goto LAB_00a2eadd;
    }
    *param_1 = '\0';
    puVar3 = (undefined4 *)FUN_004ddbe9();
    uVar7 = 0x22;
  }
  *puVar3 = uVar7;
  FUN_004dd270(0,0,0,0,0);
LAB_00a2eba6:
  iVar6 = __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return iVar6;
}



// --- __strlwr_s_l @ 00a2ebb8 (50 bytes) ---

/* Library Function - Single Match
    __strlwr_s_l
   
   Library: Visual Studio 2005 Release */

errno_t __cdecl __strlwr_s_l(char *_Str,size_t _Size,_locale_t _Locale)

{
  int iVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  iVar1 = _strlwr_s_l_stat(_Str,_Size,&local_14);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// --- __strlwr_s @ 00a2ebea (19 bytes) ---

/* Library Function - Single Match
    __strlwr_s
   
   Library: Visual Studio 2005 Release */

errno_t __cdecl __strlwr_s(char *_Str,size_t _Size)

{
  errno_t eVar1;
  
  eVar1 = __strlwr_s_l(_Str,_Size,(_locale_t)0x0);
  return eVar1;
}



// --- __putenv_helper @ 00a2ebfd (527 bytes) ---

/* Library Function - Single Match
    __putenv_helper
   
   Library: Visual Studio 2005 Release */

undefined4 __putenv_helper(uchar *param_1,char *param_2)

{
  rsize_t _SizeInBytes;
  LPWSTR pWVar1;
  undefined4 *puVar2;
  uchar *puVar3;
  size_t sVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  LPWSTR local_c;
  LPWSTR local_8;
  
  local_c = (LPWSTR)0x0;
  if (DAT_00d7e5a4 == 0) {
    return 0xffffffff;
  }
  if (param_1 == (uchar *)0x0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    return 0xffffffff;
  }
  if (param_2 == (char *)0x0) {
    puVar3 = __mbschr(param_1,0x3d);
    if ((puVar3 != (uchar *)0x0) &&
       ((0x7ffe < (int)puVar3 - (int)param_1 ||
        (sVar4 = _strnlen((char *)(puVar3 + 1),0x7fff), 0x7ffe < sVar4)))) {
LAB_00a2ecc0:
      puVar2 = (undefined4 *)FUN_004ddbe9();
      *puVar2 = 0x16;
      FUN_004dd270(0,0,0,0,0);
      return 0xffffffff;
    }
    sVar4 = _strlen((char *)param_1);
    local_c = (LPWSTR)FUN_00401210(sVar4 + 1,1);
    if (local_c == (LPWSTR)0x0) {
      return 0xffffffff;
    }
    _strcpy_s((char *)local_c,sVar4 + 1,(char *)param_1);
  }
  else {
    sVar4 = _strnlen((char *)param_1,0x7fff);
    sVar5 = _strnlen(param_2,0x7fff);
    if ((0x7ffe < sVar4) || (0x7ffe < sVar5)) goto LAB_00a2ecc0;
    _SizeInBytes = sVar5 + 2 + sVar4;
    local_c = (LPWSTR)FUN_00401210(_SizeInBytes,1);
    if (local_c == (LPWSTR)0x0) {
      return 0xffffffff;
    }
    _strcpy_s((char *)local_c,_SizeInBytes,(char *)param_1);
    *(char *)(sVar4 + (int)local_c) = '=';
    _strcpy_s((char *)(sVar4 + 1 + (int)local_c),_SizeInBytes - (sVar4 + 1),param_2);
  }
  iVar6 = FUN_004f388e(&local_c,1);
  pWVar1 = local_c;
  if (iVar6 != 0) goto joined_r0x00a2ed33;
  if (DAT_00d70788 == 0) {
    return 0;
  }
  local_8 = (LPWSTR)0x0;
  iVar6 = MultiByteToWideChar(0,0,(LPCSTR)param_1,-1,(LPWSTR)0x0,0);
  if (iVar6 == 0) goto LAB_00a2edd5;
  if (param_2 != (char *)0x0) {
    iVar7 = MultiByteToWideChar(0,0,param_2,-1,(LPWSTR)0x0,0);
    if (iVar7 == 0) goto LAB_00a2edd5;
    iVar6 = iVar6 + 1 + iVar7;
  }
  local_8 = (LPWSTR)FUN_00401210(iVar6,2);
  if (local_8 == (LPWSTR)0x0) {
    return 0xffffffff;
  }
  iVar7 = MultiByteToWideChar(0,0,(LPCSTR)param_1,-1,local_8,iVar6);
  if (iVar7 == 0) {
LAB_00a2edcc:
    FUN_00401190(local_8);
LAB_00a2edd5:
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0x2a;
    return 0xffffffff;
  }
  if (param_2 != (char *)0x0) {
    iVar7 = FUN_004f8ddd(local_8);
    local_8[iVar7] = L'=';
    iVar6 = MultiByteToWideChar(0,0,param_2,-1,local_8 + iVar7 + 1,iVar6 - (iVar7 + 1));
    if (iVar6 == 0) goto LAB_00a2edcc;
  }
  iVar6 = FUN_00a30505(&local_8,0);
  pWVar1 = local_8;
  if (iVar6 == 0) {
    return 0;
  }
joined_r0x00a2ed33:
  if (pWVar1 == (LPWSTR)0x0) {
    return 0xffffffff;
  }
  FUN_00401190(pWVar1);
  return 0xffffffff;
}



// --- __putenv_s @ 00a2ee0c (112 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __putenv_s
   
   Library: Visual Studio 2005 Release */

errno_t __cdecl __putenv_s(char *_Name,char *_Value)

{
  undefined4 *puVar1;
  int iVar2;
  errno_t *peVar3;
  errno_t eVar4;
  
  eVar4 = 0;
  if (_Value == (char *)0x0) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    eVar4 = 0x16;
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
  }
  else {
    __lock(7);
    iVar2 = __putenv_helper(_Name,_Value);
    if (iVar2 != 0) {
      peVar3 = (errno_t *)FUN_004ddbe9();
      eVar4 = *peVar3;
    }
    FUN_00a2ee7c();
  }
  return eVar4;
}



// --- FUN_00a2ee7c @ 00a2ee7c (9 bytes) ---

void FUN_00a2ee7c(void)

{
  FUN_004e581e(7);
  return;
}



// --- _clock @ 00a2ee85 (67 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _clock
   
   Library: Visual Studio 2003 Release */

clock_t __cdecl _clock(void)

{
  clock_t cVar1;
  longlong lVar2;
  _FILETIME local_c;
  
  GetSystemTimeAsFileTime(&local_c);
  lVar2 = __allmul(local_c.dwHighDateTime,0,0,1);
  cVar1 = __aulldiv((lVar2 - CONCAT44(_DAT_00d7b64c,_DAT_00d7b648)) +
                    (ulonglong)local_c.dwLowDateTime,10000,0);
  return cVar1;
}



// --- ___inittime @ 00a2eec8 (55 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___inittime
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4 ___inittime(void)

{
  longlong lVar1;
  _FILETIME local_c;
  
  GetSystemTimeAsFileTime(&local_c);
  lVar1 = __allmul(local_c.dwHighDateTime,0,0,1);
  _DAT_00d7b648 = lVar1 + (ulonglong)local_c.dwLowDateTime;
  return 0;
}



// --- __aulldiv @ 00a2ef00 (104 bytes) ---

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio 2005 Release */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar3 = param_1;
  uVar8 = param_4;
  uVar6 = param_2;
  uVar9 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar8 >> 1;
      uVar9 = uVar9 >> 1 | (uint)((uVar8 & 1) != 0) << 0x1f;
      uVar7 = uVar6 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar6 & 1) != 0) << 0x1f;
      uVar8 = uVar5;
      uVar6 = uVar7;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar7,uVar3) / (ulonglong)uVar9;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar8 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar8)) ||
       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



// --- __aullrem @ 00a2ef70 (117 bytes) ---

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio 2005 Release */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar3 = param_1;
  uVar4 = param_4;
  uVar9 = param_2;
  uVar10 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar4 >> 1;
      uVar10 = uVar10 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f;
      uVar8 = uVar9 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f;
      uVar4 = uVar5;
      uVar9 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar3) / (ulonglong)uVar10;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



// --- __gmtime64_s @ 00a2efe5 (572 bytes) ---

/* Library Function - Single Match
    __gmtime64_s
   
   Library: Visual Studio 2005 Release */

errno_t __cdecl __gmtime64_s(tm *_Tm,__time64_t *_Time)

{
  tm *ptVar1;
  bool bVar2;
  tm *ptVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  
  ptVar3 = _Tm;
  bVar2 = false;
  if ((_Tm == (tm *)0x0) || (_memset(_Tm,0xff,0x24), _Time == (__time64_t *)0x0)) {
LAB_00a2eff9:
    puVar4 = (undefined4 *)FUN_004ddbe9();
    *puVar4 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    return 0x16;
  }
  iVar5 = *(int *)((int)_Time + 4);
  lVar10 = *_Time;
  if ((iVar5 < 1) && (iVar5 < 0)) {
    puVar4 = (undefined4 *)FUN_004ddbe9();
    *puVar4 = 0x16;
    return 0x16;
  }
  if ((6 < iVar5) && ((7 < iVar5 || (0x93406fff < (uint)*_Time)))) goto LAB_00a2eff9;
  iVar5 = __alldiv((uint)*_Time,iVar5,0x1e13380,0);
  _Tm = (tm *)(iVar5 + 0x46);
  ptVar1 = (tm *)(iVar5 + 0x45);
  lVar9 = __allmul(iVar5,iVar5 >> 0x1f,0xfffffe93,0xffffffff);
  lVar9 = __allmul(lVar9 - (((iVar5 + 0x171) / 400 - (int)ptVar1 / 100) + -0x11 +
                           ((int)((int)&ptVar1->tm_sec + ((int)ptVar1 >> 0x1f & 3U)) >> 2)),0x15180,
                   0);
  lVar9 = lVar9 + lVar10;
  iVar7 = (int)lVar9;
  if ((lVar9 < 0x100000000) && (lVar9 < 0)) {
    lVar9 = lVar9 + 0x1e13380;
    uVar6 = (uint)ptVar1 & 0x80000003;
    bVar8 = uVar6 == 0;
    if ((int)uVar6 < 0) {
      bVar8 = (uVar6 - 1 | 0xfffffffc) == 0xffffffff;
    }
    _Tm = ptVar1;
    if (((!bVar8) || ((int)ptVar1 % 100 == 0)) && ((iVar5 + 0x7b1) % 400 != 0)) goto LAB_00a2f162;
    lVar9 = CONCAT44((int)((ulonglong)lVar9 >> 0x20) + (uint)(0xfffeae7f < (uint)lVar9),
                     iVar7 + 0x1e28500);
  }
  else {
    uVar6 = (uint)_Tm & 0x80000003;
    bVar8 = uVar6 == 0;
    if ((int)uVar6 < 0) {
      bVar8 = (uVar6 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (((!bVar8) || ((int)_Tm % 100 == 0)) && ((iVar5 + 0x7b2) % 400 != 0)) goto LAB_00a2f162;
  }
  bVar2 = true;
LAB_00a2f162:
  ptVar3->tm_year = (int)_Tm;
  iVar5 = __alldiv(lVar9,0x15180,0);
  ptVar3->tm_yday = iVar5;
  lVar10 = __allmul(iVar5,iVar5 >> 0x1f,0xfffeae80,0xffffffff);
  puVar4 = (undefined4 *)&DAT_00d3b1d8;
  if (!bVar2) {
    puVar4 = &DAT_00d3b20c;
  }
  iVar7 = 1;
  iVar5 = puVar4[1];
  while (iVar5 < ptVar3->tm_yday) {
    iVar7 = iVar7 + 1;
    iVar5 = puVar4[iVar7];
  }
  ptVar3->tm_mon = iVar7 + -1;
  ptVar3->tm_mday = ptVar3->tm_yday - puVar4[iVar7 + -1];
  iVar5 = __alldiv((int)*_Time,*(undefined4 *)((int)_Time + 4),0x15180,0);
  ptVar3->tm_wday = (iVar5 + 4) % 7;
  iVar5 = __alldiv(lVar10 + lVar9,0xe10,0);
  ptVar3->tm_hour = iVar5;
  lVar11 = __allmul(iVar5,iVar5 >> 0x1f,0xfffff1f0,0xffffffff);
  lVar11 = lVar10 + lVar9 + lVar11;
  iVar5 = __alldiv(lVar11,0x3c,0);
  ptVar3->tm_min = iVar5;
  ptVar3->tm_isdst = 0;
  ptVar3->tm_sec = (int)lVar11 + iVar5 * -0x3c;
  return 0;
}



// --- __gmtime64 @ 00a2f221 (36 bytes) ---

/* Library Function - Single Match
    __gmtime64
   
   Library: Visual Studio 2005 Release */

tm * __cdecl __gmtime64(__time64_t *_Time)

{
  tm *_Tm;
  errno_t eVar1;
  
  _Tm = ___getgmtimebuf();
  if (_Tm == (tm *)0x0) {
    return (tm *)0x0;
  }
  eVar1 = __gmtime64_s(_Tm,_Time);
  return (tm *)(~-(uint)(eVar1 != 0) & (uint)_Tm);
}



// --- __allshl @ 00a2f250 (31 bytes) ---

/* Library Function - Single Match
    __allshl
   
   Library: Visual Studio */

longlong __fastcall __allshl(byte param_1,int param_2)

{
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 << (param_1 & 0x1f) | in_EAX >> 0x20 - (param_1 & 0x1f),
                    in_EAX << (param_1 & 0x1f));
  }
  return (ulonglong)(in_EAX << (param_1 & 0x1f)) << 0x20;
}



// --- FID_conflict:_fputc @ 00a2f26f (308 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    _fputc
    _putc
   
   Library: Visual Studio 2005 Release */

int __cdecl FID_conflict__fputc(int _Ch,FILE *_File)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  uint local_20;
  
  local_20 = 0;
  if (_File == (FILE *)0x0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    return -1;
  }
  FUN_004dda62(_File);
  if ((_File->_flag & 0x40) == 0) {
    iVar3 = __fileno(_File);
    if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
      puVar5 = &DAT_00d3a828;
    }
    else {
      iVar3 = __fileno(_File);
      uVar4 = __fileno(_File);
      puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_00d7e4a0)[iVar3 >> 5]);
    }
    if ((puVar5[0x24] & 0x7f) == 0) {
      iVar3 = __fileno(_File);
      if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
        puVar5 = &DAT_00d3a828;
      }
      else {
        iVar3 = __fileno(_File);
        uVar4 = __fileno(_File);
        puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_00d7e4a0)[iVar3 >> 5]);
      }
      if ((puVar5[0x24] & 0x80) == 0) goto LAB_00a2f368;
    }
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    local_20 = 0xffffffff;
  }
LAB_00a2f368:
  if (local_20 == 0) {
    piVar1 = &_File->_cnt;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      local_20 = __flsbuf(_Ch,_File);
    }
    else {
      *_File->_ptr = (char)_Ch;
      local_20 = _Ch & 0xff;
      _File->_ptr = _File->_ptr + 1;
    }
  }
  FUN_00a2f3a6();
  return local_20;
}



// --- FUN_00a2f3a6 @ 00a2f3a6 (8 bytes) ---

void FUN_00a2f3a6(void)

{
  FUN_004ddacc();
  return;
}



// --- __ftime64_s @ 00a2f3ae (335 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ftime64_s
   
   Library: Visual Studio 2005 Release */

void __ftime64_s(undefined8 *param_1)

{
  longlong lVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  errno_t eVar4;
  DWORD DVar5;
  DWORD DVar6;
  DWORD DVar7;
  longlong lVar8;
  undefined8 uVar9;
  _FILETIME local_c0;
  long local_b8;
  _TIME_ZONE_INFORMATION local_b4;
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)(local_b4.StandardName + 0x1c);
  local_b8 = 0;
  if (param_1 == (undefined8 *)0x0) {
    puVar3 = (undefined4 *)FUN_004ddbe9();
    *puVar3 = 0x16;
    FUN_004dd270(0,0,0,0,0);
  }
  else {
    ___tzset();
    eVar4 = __get_timezone(&local_b8);
    if (eVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    *(short *)((int)param_1 + 10) = (short)(local_b8 / 0x3c);
    GetSystemTimeAsFileTime(&local_c0);
    DVar7 = local_c0.dwHighDateTime;
    DVar6 = local_c0.dwLowDateTime;
    lVar8 = __aulldiv(local_c0.dwLowDateTime,local_c0.dwHighDateTime,600000000,0);
    lVar1 = CONCAT44(DAT_00d7b654,DAT_00d7b650);
    if (lVar8 != lVar1) {
      DVar5 = GetTimeZoneInformation(&local_b4);
      DVar6 = local_c0.dwLowDateTime;
      DVar7 = local_c0.dwHighDateTime;
      lVar1 = lVar8;
      if (DVar5 == 0xffffffff) {
        _DAT_00d56f50 = 0xffffffff;
      }
      else if (((DVar5 == 2) && (local_b4.DaylightDate.wMonth != 0)) && (local_b4.DaylightBias != 0)
              ) {
        _DAT_00d56f50 = 1;
      }
      else {
        _DAT_00d56f50 = 0;
      }
    }
    DAT_00d7b654 = (undefined4)((ulonglong)lVar1 >> 0x20);
    DAT_00d7b650 = (undefined4)lVar1;
    *(undefined2 *)((int)param_1 + 0xc) = DAT_00d56f50;
    uVar9 = __aulldiv(DVar6,DVar7,10000,0);
    uVar2 = __aullrem(uVar9,1000,0);
    *(undefined2 *)(param_1 + 1) = uVar2;
    uVar9 = __aulldiv(DVar6 + 0x2ac18000,DVar7 + 0xfe624e21 + (uint)(0xd53e7fff < DVar6),10000000,0)
    ;
    *param_1 = uVar9;
  }
  __security_check_cookie(local_8 ^ (uint)(local_b4.StandardName + 0x1c));
  return;
}



// --- FUN_00a2f505 @ 00a2f505 (31 bytes) ---

void * FUN_00a2f505(void *param_1)

{
  void *pvVar1;
  _ptiddata p_Var2;
  
  p_Var2 = __getptd();
  pvVar1 = p_Var2->_translator;
  p_Var2 = __getptd();
  p_Var2->_translator = param_1;
  return pvVar1;
}



// --- FUN_00a2f630 @ 00a2f630 (24 bytes) ---

void FUN_00a2f630(void)

{
  float10 in_ST0;
  
  FUN_00a2f64e((double)in_ST0);
  return;
}



// --- FUN_00a2f64e @ 00a2f64e (639 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00a2f64e(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  double in_XMM0_Qa;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined2 uStack_c;
  undefined6 uStack_a;
  undefined2 uStack_4;
  
  uVar1 = (ushort)((ulonglong)in_XMM0_Qa >> 0x30) & 0x7fff;
  if ((0x408f - uVar1 | uVar1 - 0x3c90) < 0x80000000) {
    dVar5 = _DAT_00cb5c40 * in_XMM0_Qa + _DAT_00cb5c20;
    dVar6 = (_UNK_00cb5c48 * in_XMM0_Qa + _UNK_00cb5c28) - _UNK_00cb5c28;
    uVar1 = SUB84(dVar5,0);
    iVar2 = (uVar1 & 0x3f) * 0x10;
    dVar4 = (in_XMM0_Qa - _DAT_00cb5c50 * (dVar5 - _DAT_00cb5c20)) -
            _DAT_00cb5c60 * (dVar5 - _DAT_00cb5c20);
    dVar6 = (in_XMM0_Qa - _UNK_00cb5c58 * dVar6) - _UNK_00cb5c68 * dVar6;
    dVar5 = (double)(*(ulonglong *)(&UNK_00cb5c98 + iVar2) |
                    ((ulonglong)dVar5 & _DAT_00cb5c00) + _DAT_00cb5c10 << 0x2e);
    dVar4 = dVar6 * dVar6 * (_UNK_00cb5c88 + _UNK_00cb5c78 * dVar6) +
            dVar4 + *(double *)(&DAT_00cb5c90 + iVar2) +
            dVar4 * dVar4 * dVar4 * dVar4 * (_DAT_00cb5c80 + _DAT_00cb5c70 * dVar4);
    if (((int)uVar1 >> 6) + 0x37eU < 0x77d) {
      return (float10)(dVar4 * dVar5 + dVar5);
    }
    dVar6 = (double)(~_DAT_00cb5bf0 & (ulonglong)dVar5 |
                    (ulonglong)(((int)uVar1 >> 7) + 0x3ff) << 0x34);
    uStack_4 = (undefined2)((ulonglong)dVar6 >> 0x30);
    in_XMM0_Qa = (double)((ulonglong)((((int)uVar1 >> 6) - ((int)uVar1 >> 7)) + 0x3ff) << 0x34) *
                 (dVar6 + dVar4 * dVar6);
    if (((ushort)((ulonglong)in_XMM0_Qa >> 0x30) & 0x7ff0) < 0x7ff0) {
      if (((ulonglong)in_XMM0_Qa & 0x7ff0000000000000) != 0) goto LAB_00a2f842;
      uVar3 = 0xf;
    }
    else {
      uVar3 = 0xe;
    }
  }
  else {
    uVar1 = param_2 & 0x7fffffff;
    if (uVar1 < 0x40900000) {
      return (float10)((double)CONCAT44(param_2,param_1) + _DAT_00cb6090);
    }
    if (uVar1 < 0x7ff00000) {
      if (param_2 < 0x80000000) {
        in_XMM0_Qa = DAT_00cb60c0 * DAT_00cb60c0;
        uVar3 = 0xe;
      }
      else {
        in_XMM0_Qa = DAT_00cb60c8 * DAT_00cb60c8;
        uVar3 = 0xf;
      }
    }
    else {
      if ((uVar1 < 0x7ff00001) && (param_1 == 0)) {
        if (param_2 != 0x7ff00000) {
          return (float10)_DAT_00cb60b8;
        }
        return (float10)_DAT_00cb60b0;
      }
      uVar3 = 0x3ea;
    }
  }
  uStack_c = SUB82(in_XMM0_Qa,0);
  uStack_a = (undefined6)((ulonglong)in_XMM0_Qa >> 0x10);
  ___libm_error_support(&param_1,&param_1,(short)&uStack_c,uVar3);
  in_XMM0_Qa = (double)CONCAT62(uStack_a,uStack_c);
LAB_00a2f842:
  return (float10)in_XMM0_Qa;
}



