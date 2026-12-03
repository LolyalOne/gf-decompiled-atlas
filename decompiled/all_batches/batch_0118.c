// === GrandFantasia.exe FULL DECOMPILE batch_0118.c (funcs 4681..4720 / 52225) ===

// --- __ftbuf @ 004ee244 (47 bytes) ---

/* Library Function - Single Match
    __ftbuf
   
   Library: Visual Studio 2005 Release */

void __cdecl __ftbuf(int _Flag,FILE *_File)

{
  if ((_Flag != 0) && ((_File->_flag & 0x1000) != 0)) {
    __flush(_File);
    _File->_flag = _File->_flag & 0xffffeeff;
    _File->_bufsiz = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
  }
  return;
}



// --- vfprintf_helper @ 004ee273 (324 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _vfprintf_helper
   
   Library: Visual Studio 2005 Release */

int __cdecl
vfprintf_helper(code *param_1,FILE *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  int local_20;
  
  local_20 = 0;
  if ((param_2 == (FILE *)0x0) || (param_3 == 0)) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    return -1;
  }
  FUN_004dda62(param_2);
  if ((param_2->_flag & 0x40) == 0) {
    iVar2 = __fileno(param_2);
    if ((iVar2 == -1) || (iVar2 = __fileno(param_2), iVar2 == -2)) {
      puVar4 = &DAT_00d3a828;
    }
    else {
      iVar2 = __fileno(param_2);
      uVar3 = __fileno(param_2);
      puVar4 = (undefined *)((uVar3 & 0x1f) * 0x38 + (&DAT_00d7e4a0)[iVar2 >> 5]);
    }
    if ((puVar4[0x24] & 0x7f) == 0) {
      iVar2 = __fileno(param_2);
      if ((iVar2 == -1) || (iVar2 = __fileno(param_2), iVar2 == -2)) {
        puVar4 = &DAT_00d3a828;
      }
      else {
        iVar2 = __fileno(param_2);
        uVar3 = __fileno(param_2);
        puVar4 = (undefined *)((uVar3 & 0x1f) * 0x38 + (&DAT_00d7e4a0)[iVar2 >> 5]);
      }
      if ((puVar4[0x24] & 0x80) == 0) goto LAB_004ee37b;
    }
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    local_20 = -1;
  }
LAB_004ee37b:
  if (local_20 == 0) {
    iVar2 = __stbuf(param_2);
    local_20 = (*param_1)(param_2,param_3,param_4,param_5);
    __ftbuf(iVar2,param_2);
  }
  FUN_004ee3b7();
  return local_20;
}



// --- FUN_004ee3b7 @ 004ee3b7 (10 bytes) ---

void FUN_004ee3b7(void)

{
  int unaff_EBP;
  
  FUN_004ddacc(*(undefined4 *)(unaff_EBP + 0xc));
  return;
}



// --- FID_conflict:_vfprintf @ 004ee3c1 (28 bytes) ---

/* Library Function - Multiple Matches With Different Base Names
    __vfprintf_p
    _vfprintf
    _vfprintf_s
   
   Library: Visual Studio 2005 Release */

int __cdecl FID_conflict__vfprintf(FILE *_File,char *_Format,va_list _ArgList)

{
  int iVar1;
  
  iVar1 = vfprintf_helper(FUN_004e2bf6,_File,_Format,0,_ArgList);
  return iVar1;
}



// --- FUN_004ee3dd @ 004ee3dd (672 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004ee3dd(char *param_1,char *param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  uchar uVar3;
  undefined4 *puVar4;
  int iVar5;
  errno_t eVar6;
  char *pcVar7;
  uchar *_Str2;
  uchar *_Str1;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_00d71330;
  local_10 = 0;
  local_c = 0;
  local_14 = 0;
  for (pcVar7 = param_2; *pcVar7 == ' '; pcVar7 = pcVar7 + 1) {
  }
  cVar1 = *pcVar7;
  if (cVar1 == 'a') {
    param_2 = (char *)0x109;
LAB_004ee449:
    local_8 = DAT_00d71330 | 2;
  }
  else {
    if (cVar1 != 'r') {
      if (cVar1 != 'w') {
        puVar4 = (undefined4 *)FUN_004ddbe9();
        *puVar4 = 0x16;
        FUN_004dd270(0,0,0,0,0);
        return (undefined4 *)0x0;
      }
      param_2 = (char *)0x301;
      goto LAB_004ee449;
    }
    local_8 = DAT_00d71330 | 1;
    param_2 = (char *)0x0;
  }
  bVar2 = true;
  _Str2 = (uchar *)(pcVar7 + 1);
  uVar3 = *_Str2;
  if (uVar3 != '\0') {
    do {
      if (!bVar2) break;
      if ((char)uVar3 < 'T') {
        if (uVar3 == 'S') {
          if (local_c != 0) goto LAB_004ee581;
          param_2 = (char *)((uint)param_2 | 0x20);
          local_c = 1;
        }
        else if (uVar3 != ' ') {
          if (uVar3 == '+') {
            if (((uint)param_2 & 2) != 0) goto LAB_004ee581;
            param_2 = (char *)((uint)param_2 & 0xfffffffe | 2);
            local_8 = local_8 & 0xfffffffc | 0x80;
          }
          else if (uVar3 == ',') {
            local_14 = 1;
LAB_004ee581:
            bVar2 = false;
          }
          else if (uVar3 == 'D') {
            if (((uint)param_2 & 0x40) != 0) goto LAB_004ee581;
            param_2 = (char *)((uint)param_2 | 0x40);
          }
          else if (uVar3 == 'N') {
            param_2 = (char *)((uint)param_2 | 0x80);
          }
          else {
            if (uVar3 != 'R') goto LAB_004ee61c;
            if (local_c != 0) goto LAB_004ee581;
            param_2 = (char *)((uint)param_2 | 0x10);
            local_c = 1;
          }
        }
      }
      else if (uVar3 == 'T') {
        if (((uint)param_2 & 0x1000) != 0) goto LAB_004ee581;
        param_2 = (char *)((uint)param_2 | 0x1000);
      }
      else if (uVar3 == 'b') {
        if (((uint)param_2 & 0xc000) != 0) goto LAB_004ee581;
        param_2 = (char *)((uint)param_2 | 0x8000);
      }
      else if (uVar3 == 'c') {
        if (local_10 != 0) goto LAB_004ee581;
        local_8 = local_8 | 0x4000;
        local_10 = 1;
      }
      else if (uVar3 == 'n') {
        if (local_10 != 0) goto LAB_004ee581;
        local_8 = local_8 & 0xffffbfff;
        local_10 = 1;
      }
      else {
        if (uVar3 != 't') goto LAB_004ee61c;
        if (((uint)param_2 & 0xc000) != 0) goto LAB_004ee581;
        param_2 = (char *)((uint)param_2 | 0x4000);
      }
      _Str2 = _Str2 + 1;
      uVar3 = *_Str2;
    } while (uVar3 != '\0');
    if (local_14 != 0) {
      for (; *_Str2 == ' '; _Str2 = _Str2 + 1) {
      }
      iVar5 = __mbsnbcmp("ccs=",_Str2,4);
      if (iVar5 != 0) goto LAB_004ee61c;
      _Str1 = _Str2 + 4;
      iVar5 = __mbsicmp(_Str1,(uchar *)"UTF-8");
      if (iVar5 == 0) {
        _Str2 = _Str2 + 9;
        param_2 = (char *)((uint)param_2 | 0x40000);
      }
      else {
        iVar5 = __mbsicmp(_Str1,(uchar *)"UTF-16LE");
        if (iVar5 == 0) {
          _Str2 = _Str2 + 0xc;
          param_2 = (char *)((uint)param_2 | 0x20000);
        }
        else {
          iVar5 = __mbsicmp(_Str1,(uchar *)"UNICODE");
          if (iVar5 != 0) goto LAB_004ee61c;
          _Str2 = _Str2 + 0xb;
          param_2 = (char *)((uint)param_2 | 0x10000);
        }
      }
    }
  }
  for (; *_Str2 == ' '; _Str2 = _Str2 + 1) {
  }
  if (*_Str2 == '\0') {
    eVar6 = __sopen_s(&local_14,param_1,(int)param_2,param_3,0x180);
    if (eVar6 != 0) {
      return (undefined4 *)0x0;
    }
    _DAT_00d7074c = _DAT_00d7074c + 1;
    param_4[3] = local_8;
    param_4[1] = 0;
    *param_4 = 0;
    param_4[2] = 0;
    param_4[7] = 0;
    param_4[4] = local_14;
    return param_4;
  }
LAB_004ee61c:
  puVar4 = (undefined4 *)FUN_004ddbe9();
  *puVar4 = 0x16;
  FUN_004dd270(0,0,0,0,0);
  return (undefined4 *)0x0;
}



// --- FUN_004ee67d @ 004ee67d (292 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 * FUN_004ee67d(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar6 = (undefined4 *)0x0;
  __lock(1);
  iVar5 = 0;
  do {
    puVar7 = puVar6;
    if (DAT_00d7f5e0 <= iVar5) {
LAB_004ee773:
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[3] = puVar7[3] & 0x8000;
        puVar7[1] = 0;
        puVar7[2] = 0;
        *puVar7 = 0;
        puVar7[7] = 0;
        puVar7[4] = 0xffffffff;
      }
      FUN_004ee7a4();
      return puVar7;
    }
    piVar1 = (int *)(DAT_00d7e5c4 + iVar5 * 4);
    if (*piVar1 == 0) {
      iVar5 = iVar5 * 4;
      uVar4 = FUN_004011d0(0x38);
      *(undefined4 *)(iVar5 + DAT_00d7e5c4) = uVar4;
      if (*(int *)(DAT_00d7e5c4 + iVar5) != 0) {
        iVar3 = ___crtInitCritSecAndSpinCount(*(int *)(DAT_00d7e5c4 + iVar5) + 0x20,4000);
        if (iVar3 == 0) {
          FUN_00401190(*(undefined4 *)(iVar5 + DAT_00d7e5c4));
          *(undefined4 *)(iVar5 + DAT_00d7e5c4) = 0;
        }
        else {
          EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(iVar5 + DAT_00d7e5c4) + 0x20));
          puVar7 = *(undefined4 **)(iVar5 + DAT_00d7e5c4);
        }
      }
      goto LAB_004ee773;
    }
    uVar2 = *(uint *)(*piVar1 + 0xc);
    if (((uVar2 & 0x83) == 0) && (-1 < (short)uVar2)) {
      if ((iVar5 - 3U < 0x11) && (iVar3 = __mtinitlocknum(iVar5 + 0x10), iVar3 == 0))
      goto LAB_004ee773;
      FUN_004dda9e(iVar5,*(undefined4 *)(DAT_00d7e5c4 + iVar5 * 4));
      puVar7 = *(undefined4 **)(DAT_00d7e5c4 + iVar5 * 4);
      if ((*(byte *)(puVar7 + 3) & 0x83) == 0) goto LAB_004ee773;
      FUN_004ddb02(iVar5,puVar7);
    }
    iVar5 = iVar5 + 1;
  } while( true );
}



// --- FUN_004ee7a4 @ 004ee7a4 (9 bytes) ---

void FUN_004ee7a4(void)

{
  FUN_004e581e(1);
  return;
}



// --- __local_unwind4 @ 004ee7b0 (144 bytes) ---

/* Library Function - Single Match
    __local_unwind4
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __local_unwind4(uint *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvStack_28;
  undefined1 *puStack_24;
  uint local_20;
  uint uStack_1c;
  int iStack_18;
  uint *puStack_14;
  
  puStack_14 = param_1;
  iStack_18 = param_2;
  uStack_1c = param_3;
  puStack_24 = &LAB_004ee840;
  pvStack_28 = ExceptionList;
  local_20 = DAT_00d39fcc ^ (uint)&pvStack_28;
  ExceptionList = &pvStack_28;
  while( true ) {
    uVar2 = *(uint *)(param_2 + 0xc);
    if ((uVar2 == 0xfffffffe) || ((param_3 != 0xfffffffe && (uVar2 <= param_3)))) break;
    puVar1 = (undefined4 *)((*(uint *)(param_2 + 8) ^ *param_1) + 0x10 + uVar2 * 0xc);
    *(undefined4 *)(param_2 + 0xc) = *puVar1;
    if (puVar1[1] == 0) {
      __NLG_Notify(0x101);
      FUN_004e3a14();
    }
  }
  ExceptionList = pvStack_28;
  return;
}



// --- FUN_004ee886 @ 004ee886 (28 bytes) ---

void FUN_004ee886(int param_1)

{
  __local_unwind4(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x18),
                  *(undefined4 *)(param_1 + 0x1c));
  return;
}



// --- _EH4_CallFilterFunc @ 004ee8a2 (23 bytes) ---

/* Library Function - Single Match
    @_EH4_CallFilterFunc@8
   
   Library: Visual Studio 2005 Release
   __fastcall _EH4_CallFilterFunc,8 */

void __fastcall _EH4_CallFilterFunc(code *param_1)

{
  (*param_1)();
  return;
}



// --- _EH4_TransferToHandler @ 004ee8b9 (25 bytes) ---

/* Library Function - Single Match
    @_EH4_TransferToHandler@8
   
   Library: Visual Studio 2005 Release
   __fastcall _EH4_TransferToHandler,8 */

void __fastcall _EH4_TransferToHandler(code *UNRECOVERED_JUMPTABLE)

{
  __NLG_Notify(1);
                    /* WARNING: Could not recover jumptable at 0x004ee8d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// --- _EH4_GlobalUnwind @ 004ee8d2 (26 bytes) ---

/* Library Function - Single Match
    @_EH4_GlobalUnwind@4
   
   Library: Visual Studio 2005 Release
   __fastcall _EH4_GlobalUnwind,4 */

void __fastcall _EH4_GlobalUnwind(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x4ee8e7,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



// --- _EH4_LocalUnwind @ 004ee8ec (23 bytes) ---

/* Library Function - Single Match
    @_EH4_LocalUnwind@16
   
   Library: Visual Studio 2005 Release
   __fastcall _EH4_LocalUnwind,16 */

void __fastcall
_EH4_LocalUnwind(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __local_unwind4(param_4,param_1,param_2);
  return;
}



// --- __filbuf @ 004ee903 (288 bytes) ---

/* Library Function - Single Match
    __filbuf
   
   Library: Visual Studio 2005 Release */

int __cdecl __filbuf(FILE *_File)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  char *pcVar7;
  
  if (_File == (FILE *)0x0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0x16;
    FUN_004dd270(0,0,0,0,0);
  }
  else {
    uVar5 = _File->_flag;
    if (((uVar5 & 0x83) != 0) && ((uVar5 & 0x40) == 0)) {
      if ((uVar5 & 2) == 0) {
        _File->_flag = uVar5 | 1;
        if ((uVar5 & 0x10c) == 0) {
          __getbuf(_File);
        }
        else {
          _File->_ptr = _File->_base;
        }
        iVar4 = _File->_bufsiz;
        pcVar7 = _File->_base;
        iVar3 = __fileno(_File);
        iVar4 = FUN_004eefe4(iVar3,pcVar7,iVar4);
        _File->_cnt = iVar4;
        if ((iVar4 != 0) && (iVar4 != -1)) {
          if ((_File->_flag & 0x82) == 0) {
            iVar4 = __fileno(_File);
            if ((iVar4 == -1) || (iVar4 = __fileno(_File), iVar4 == -2)) {
              puVar6 = &DAT_00d3a828;
            }
            else {
              iVar4 = __fileno(_File);
              uVar5 = __fileno(_File);
              puVar6 = (undefined *)((uVar5 & 0x1f) * 0x38 + (&DAT_00d7e4a0)[iVar4 >> 5]);
            }
            if ((puVar6[4] & 0x82) == 0x82) {
              _File->_flag = _File->_flag | 0x2000;
            }
          }
          if (((_File->_bufsiz == 0x200) && ((_File->_flag & 8U) != 0)) &&
             ((_File->_flag & 0x400U) == 0)) {
            _File->_bufsiz = 0x1000;
          }
          _File->_cnt = _File->_cnt + -1;
          bVar1 = *_File->_ptr;
          _File->_ptr = _File->_ptr + 1;
          return (uint)bVar1;
        }
        _File->_flag = _File->_flag | (-(uint)(iVar4 != 0) & 0x10) + 0x10;
        _File->_cnt = 0;
      }
      else {
        _File->_flag = uVar5 | 0x20;
      }
    }
  }
  return -1;
}



// --- FUN_004eea23 @ 004eea23 (1473 bytes) ---

int FUN_004eea23(uint param_1,LPWSTR param_2,LPWSTR param_3)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  WCHAR WVar4;
  uint uVar5;
  WCHAR *pWVar6;
  undefined4 *puVar7;
  uint uVar8;
  LPWSTR pWVar9;
  BOOL BVar10;
  DWORD DVar11;
  LPWSTR pWVar12;
  int iVar13;
  int iVar14;
  int unaff_EDI;
  bool bVar15;
  longlong lVar16;
  uint local_1c;
  int local_18;
  LPWSTR local_14;
  LPWSTR local_10;
  undefined2 local_c;
  char local_6;
  char local_5;
  
  uVar5 = (uint)param_3;
  local_18 = -2;
  if (param_1 == 0xfffffffe) {
    puVar7 = (undefined4 *)FUN_004ddbfc();
    *puVar7 = 0;
    puVar7 = (undefined4 *)FUN_004ddbe9();
    *puVar7 = 9;
    return -1;
  }
  if (((int)param_1 < 0) || (DAT_00d7e49c <= param_1)) {
    puVar7 = (undefined4 *)FUN_004ddbfc();
    *puVar7 = 0;
    puVar7 = (undefined4 *)FUN_004ddbe9();
    *puVar7 = 9;
    FUN_004dd270(0,0,0,0,0);
    return -1;
  }
  iVar14 = (param_1 & 0x1f) * 0x38;
  piVar1 = &DAT_00d7e4a0 + ((int)param_1 >> 5);
  bVar3 = *(byte *)(*piVar1 + iVar14 + 4);
  if ((bVar3 & 1) == 0) {
    puVar7 = (undefined4 *)FUN_004ddbfc();
    *puVar7 = 0;
    puVar7 = (undefined4 *)FUN_004ddbe9();
    *puVar7 = 9;
    goto LAB_004eeb2b;
  }
  if (param_3 < 0x80000000) {
    local_14 = (LPWSTR)0x0;
    if ((param_3 == (LPWSTR)0x0) || ((bVar3 & 2) != 0)) {
      return 0;
    }
    if (param_2 != (LPWSTR)0x0) {
      local_6 = (char)(*(char *)(*piVar1 + iVar14 + 0x24) * '\x02') >> 1;
      if (local_6 == '\x01') {
        if ((~(uint)param_3 & 1) == 0) goto LAB_004eeb19;
        uVar8 = (uint)param_3 >> 1;
        param_3 = (LPWSTR)0x4;
        if (3 < uVar8) {
          param_3 = (LPWSTR)uVar8;
        }
        local_10 = (LPWSTR)FUN_004011d0(param_3);
        if (local_10 == (LPWSTR)0x0) {
          puVar7 = (undefined4 *)FUN_004ddbe9();
          *puVar7 = 0xc;
          puVar7 = (undefined4 *)FUN_004ddbfc();
          *puVar7 = 8;
          return -1;
        }
        lVar16 = __lseeki64_nolock(param_1,0x100000000,unaff_EDI);
        iVar13 = *piVar1;
        *(int *)(iVar14 + 0x28 + iVar13) = (int)lVar16;
        *(int *)(iVar14 + 0x2c + iVar13) = (int)((ulonglong)lVar16 >> 0x20);
      }
      else {
        if (local_6 == '\x02') {
          if ((~(uint)param_3 & 1) == 0) goto LAB_004eeb19;
          param_3 = (LPWSTR)((uint)param_3 & 0xfffffffe);
        }
        local_10 = param_2;
      }
      pWVar9 = local_10;
      uVar8 = (uint)param_3;
      if ((((*(byte *)(*piVar1 + iVar14 + 4) & 0x48) != 0) &&
          (bVar3 = *(byte *)(*piVar1 + iVar14 + 5), bVar3 != 10)) && (param_3 != (LPWSTR)0x0)) {
        *(byte *)local_10 = bVar3;
        pWVar9 = (LPWSTR)((int)local_10 + 1);
        uVar8 = (int)param_3 - 1;
        local_14 = (LPWSTR)0x1;
        *(undefined1 *)(iVar14 + 5 + *piVar1) = 10;
        if (((local_6 != '\0') && (bVar3 = *(byte *)(iVar14 + 0x25 + *piVar1), bVar3 != 10)) &&
           (uVar8 != 0)) {
          *(byte *)pWVar9 = bVar3;
          pWVar9 = local_10 + 1;
          uVar8 = (int)param_3 - 2;
          local_14 = (LPWSTR)0x2;
          *(undefined1 *)(iVar14 + 0x25 + *piVar1) = 10;
          if (((local_6 == '\x01') && (bVar3 = *(byte *)(iVar14 + 0x26 + *piVar1), bVar3 != 10)) &&
             (uVar8 != 0)) {
            *(byte *)pWVar9 = bVar3;
            pWVar9 = (LPWSTR)((int)local_10 + 3);
            local_14 = (LPWSTR)0x3;
            *(undefined1 *)(iVar14 + 0x26 + *piVar1) = 10;
            uVar8 = (int)param_3 - 3;
          }
        }
      }
      param_3 = (LPWSTR)uVar8;
      BVar10 = ReadFile(*(HANDLE *)(iVar14 + *piVar1),pWVar9,(DWORD)param_3,&local_1c,
                        (LPOVERLAPPED)0x0);
      if (((BVar10 == 0) || ((int)local_1c < 0)) || (param_3 < local_1c)) {
        DVar11 = GetLastError();
        if (DVar11 != 5) {
          if (DVar11 == 0x6d) {
            local_18 = 0;
            goto LAB_004eee38;
          }
          goto LAB_004eee2d;
        }
        puVar7 = (undefined4 *)FUN_004ddbe9();
        *puVar7 = 9;
        puVar7 = (undefined4 *)FUN_004ddbfc();
        *puVar7 = 5;
      }
      else {
        local_14 = (LPWSTR)((int)local_14 + local_1c);
        pbVar2 = (byte *)(iVar14 + 4 + *piVar1);
        if ((*pbVar2 & 0x80) == 0) goto LAB_004eee38;
        if (local_6 == '\x02') {
          if ((local_1c == 0) || (*local_10 != L'\n')) {
            *pbVar2 = *pbVar2 & 0xfb;
          }
          else {
            *pbVar2 = *pbVar2 | 4;
          }
          local_14 = (LPWSTR)((int)local_14 + (int)local_10);
          param_3 = local_10;
          pWVar9 = local_10;
          if (local_10 < local_14) {
            do {
              WVar4 = *param_3;
              if (WVar4 == L'\x1a') {
                pbVar2 = (byte *)(iVar14 + 4 + *piVar1);
                if ((*pbVar2 & 0x40) == 0) {
                  *pbVar2 = *pbVar2 | 2;
                }
                else {
                  *pWVar9 = *param_3;
                  pWVar9 = pWVar9 + 1;
                }
                break;
              }
              if (WVar4 == L'\r') {
                if (param_3 < local_14 + -1) {
                  if (param_3[1] == L'\n') {
                    pWVar6 = param_3 + 2;
                    goto LAB_004eeedb;
                  }
LAB_004eef70:
                  param_3 = param_3 + 1;
                  *pWVar9 = L'\r';
                }
                else {
                  pWVar6 = param_3 + 1;
                  BVar10 = ReadFile(*(HANDLE *)(iVar14 + *piVar1),&local_c,2,&local_1c,
                                    (LPOVERLAPPED)0x0);
                  if (((BVar10 == 0) && (DVar11 = GetLastError(), DVar11 != 0)) || (local_1c == 0))
                  goto LAB_004eef70;
                  if ((*(byte *)(iVar14 + 4 + *piVar1) & 0x48) == 0) {
                    if ((pWVar9 == local_10) && (local_c == 10)) goto LAB_004eeedb;
                    __lseeki64_nolock(param_1,0x1ffffffff,unaff_EDI);
                    if (local_c == 10) goto LAB_004eef77;
                    goto LAB_004eef70;
                  }
                  if (local_c == 10) {
LAB_004eeedb:
                    param_3 = pWVar6;
                    *pWVar9 = L'\n';
                  }
                  else {
                    *pWVar9 = L'\r';
                    *(undefined1 *)(iVar14 + 5 + *piVar1) = (undefined1)local_c;
                    *(undefined1 *)(iVar14 + 0x25 + *piVar1) = local_c._1_1_;
                    *(undefined1 *)(iVar14 + 0x26 + *piVar1) = 10;
                    param_3 = pWVar6;
                  }
                }
                pWVar9 = pWVar9 + 1;
                pWVar6 = param_3;
              }
              else {
                *pWVar9 = WVar4;
                pWVar9 = pWVar9 + 1;
                pWVar6 = param_3 + 1;
              }
LAB_004eef77:
              param_3 = pWVar6;
            } while (param_3 < local_14);
          }
          local_14 = (LPWSTR)((int)pWVar9 - (int)local_10);
          goto LAB_004eee38;
        }
        if ((local_1c == 0) || ((byte)*local_10 != 10)) {
          *pbVar2 = *pbVar2 & 0xfb;
        }
        else {
          *pbVar2 = *pbVar2 | 4;
        }
        local_14 = (LPWSTR)((int)local_14 + (int)local_10);
        param_3 = local_10;
        pWVar9 = local_10;
        if (local_10 < local_14) {
          do {
            bVar3 = (byte)*param_3;
            if (bVar3 == 0x1a) {
              pbVar2 = (byte *)(iVar14 + 4 + *piVar1);
              if ((*pbVar2 & 0x40) == 0) {
                *pbVar2 = *pbVar2 | 2;
              }
              else {
                *(byte *)pWVar9 = (byte)*param_3;
                pWVar9 = (LPWSTR)((int)pWVar9 + 1);
              }
              break;
            }
            if (bVar3 == 0xd) {
              if (param_3 < (LPWSTR)((int)local_14 + -1)) {
                if (*(byte *)((int)param_3 + 1) == 10) {
                  pWVar12 = param_3 + 1;
                  goto LAB_004eecb8;
                }
LAB_004eed2f:
                param_3 = (LPWSTR)((int)param_3 + 1);
                *(byte *)pWVar9 = 0xd;
              }
              else {
                pWVar12 = (LPWSTR)((int)param_3 + 1);
                BVar10 = ReadFile(*(HANDLE *)(iVar14 + *piVar1),&local_5,1,&local_1c,
                                  (LPOVERLAPPED)0x0);
                if (((BVar10 == 0) && (DVar11 = GetLastError(), DVar11 != 0)) || (local_1c == 0))
                goto LAB_004eed2f;
                if ((*(byte *)(iVar14 + 4 + *piVar1) & 0x48) == 0) {
                  if ((pWVar9 == local_10) && (local_5 == '\n')) goto LAB_004eecb8;
                  __lseeki64_nolock(param_1,0x1ffffffff,unaff_EDI);
                  if (local_5 == '\n') goto LAB_004eed33;
                  goto LAB_004eed2f;
                }
                if (local_5 == '\n') {
LAB_004eecb8:
                  param_3 = pWVar12;
                  *(byte *)pWVar9 = 10;
                }
                else {
                  *(byte *)pWVar9 = 0xd;
                  *(char *)(iVar14 + 5 + *piVar1) = local_5;
                  param_3 = pWVar12;
                }
              }
              pWVar9 = (LPWSTR)((int)pWVar9 + 1);
              pWVar12 = param_3;
            }
            else {
              *(byte *)pWVar9 = bVar3;
              pWVar9 = (LPWSTR)((int)pWVar9 + 1);
              pWVar12 = (LPWSTR)((int)param_3 + 1);
            }
LAB_004eed33:
            param_3 = pWVar12;
          } while (param_3 < local_14);
        }
        local_14 = (LPWSTR)((int)pWVar9 - (int)local_10);
        if ((local_6 != '\x01') || (local_14 == (LPWSTR)0x0)) goto LAB_004eee38;
        bVar3 = *(byte *)((int)pWVar9 + -1);
        if ((char)bVar3 < '\0') {
          iVar13 = 1;
          pWVar9 = (LPWSTR)((int)pWVar9 + -1);
          while ((((&DAT_00d3aaf0)[bVar3] == '\0' && (iVar13 < 5)) && (local_10 <= pWVar9))) {
            pWVar9 = (LPWSTR)((int)pWVar9 + -1);
            bVar3 = *(byte *)pWVar9;
            iVar13 = iVar13 + 1;
          }
          if ((char)(&DAT_00d3aaf0)[(byte)*pWVar9] == 0) {
            puVar7 = (undefined4 *)FUN_004ddbe9();
            *puVar7 = 0x2a;
            goto LAB_004eee34;
          }
          if ((char)(&DAT_00d3aaf0)[(byte)*pWVar9] + 1 == iVar13) {
            pWVar9 = (LPWSTR)((int)pWVar9 + iVar13);
          }
          else if ((*(byte *)(*piVar1 + iVar14 + 4) & 0x48) == 0) {
            __lseeki64_nolock(param_1,CONCAT44(1,-iVar13 >> 0x1f),unaff_EDI);
          }
          else {
            pWVar12 = (LPWSTR)((int)pWVar9 + 1);
            *(byte *)(*piVar1 + iVar14 + 5) = (byte)*pWVar9;
            if (1 < iVar13) {
              *(byte *)(iVar14 + 0x25 + *piVar1) = *(byte *)pWVar12;
              pWVar12 = pWVar9 + 1;
            }
            if (iVar13 == 3) {
              *(byte *)(iVar14 + 0x26 + *piVar1) = (byte)*pWVar12;
              pWVar12 = (LPWSTR)((int)pWVar12 + 1);
            }
            pWVar9 = (LPWSTR)((int)pWVar12 - iVar13);
          }
        }
        iVar13 = (int)pWVar9 - (int)local_10;
        local_14 = (LPWSTR)MultiByteToWideChar(0xfde9,0,(LPCSTR)local_10,iVar13,param_2,uVar5 >> 1);
        if (local_14 != (LPWSTR)0x0) {
          bVar15 = local_14 != (LPWSTR)iVar13;
          local_14 = (LPWSTR)((int)local_14 * 2);
          *(uint *)(iVar14 + 0x30 + *piVar1) = (uint)bVar15;
          goto LAB_004eee38;
        }
        DVar11 = GetLastError();
LAB_004eee2d:
        FUN_004ddc0f(DVar11);
      }
LAB_004eee34:
      local_18 = -1;
LAB_004eee38:
      if (local_10 != param_2) {
        FUN_00401190(local_10);
      }
      if (local_18 == -2) {
        return (int)local_14;
      }
      return local_18;
    }
  }
LAB_004eeb19:
  puVar7 = (undefined4 *)FUN_004ddbfc();
  *puVar7 = 0;
  puVar7 = (undefined4 *)FUN_004ddbe9();
  *puVar7 = 0x16;
LAB_004eeb2b:
  FUN_004dd270(0,0,0,0,0);
  return -1;
}



// --- FUN_004eefe4 @ 004eefe4 (243 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 FUN_004eefe4(uint param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_20;
  
  if (param_1 == 0xfffffffe) {
    puVar1 = (undefined4 *)FUN_004ddbfc();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 9;
    return 0xffffffff;
  }
  if ((-1 < (int)param_1) && (param_1 < DAT_00d7e49c)) {
    iVar2 = (param_1 & 0x1f) * 0x38;
    if ((*(byte *)((&DAT_00d7e4a0)[(int)param_1 >> 5] + 4 + iVar2) & 1) != 0) {
      if (param_3 < 0x80000000) {
        ___lock_fhandle(param_1);
        if ((*(byte *)((&DAT_00d7e4a0)[(int)param_1 >> 5] + 4 + iVar2) & 1) == 0) {
          puVar1 = (undefined4 *)FUN_004ddbe9();
          *puVar1 = 9;
          puVar1 = (undefined4 *)FUN_004ddbfc();
          *puVar1 = 0;
          local_20 = 0xffffffff;
        }
        else {
          local_20 = FUN_004eea23(param_1,param_2,param_3);
        }
        FUN_004ef0d7();
        return local_20;
      }
      puVar1 = (undefined4 *)FUN_004ddbfc();
      *puVar1 = 0;
      puVar1 = (undefined4 *)FUN_004ddbe9();
      *puVar1 = 0x16;
      goto LAB_004ef033;
    }
  }
  puVar1 = (undefined4 *)FUN_004ddbfc();
  *puVar1 = 0;
  puVar1 = (undefined4 *)FUN_004ddbe9();
  *puVar1 = 9;
LAB_004ef033:
  FUN_004dd270(0,0,0,0,0);
  return 0xffffffff;
}



// --- FUN_004ef0d7 @ 004ef0d7 (10 bytes) ---

void FUN_004ef0d7(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



// --- __lseek_nolock @ 004ef0e1 (114 bytes) ---

/* Library Function - Single Match
    __lseek_nolock
   
   Library: Visual Studio 2005 Release */

long __cdecl __lseek_nolock(int _FileHandle,long _Offset,int _Origin)

{
  byte *pbVar1;
  HANDLE hFile;
  undefined4 *puVar2;
  DWORD DVar3;
  DWORD DVar4;
  
  hFile = (HANDLE)__get_osfhandle(_FileHandle);
  if (hFile == (HANDLE)0xffffffff) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 9;
    return -1;
  }
  DVar3 = SetFilePointer(hFile,_Offset,(PLONG)0x0,_Origin);
  if (DVar3 == 0xffffffff) {
    DVar4 = GetLastError();
  }
  else {
    DVar4 = 0;
  }
  if (DVar4 == 0) {
    pbVar1 = (byte *)((&DAT_00d7e4a0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x38);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  else {
    FUN_004ddc0f(DVar4);
    DVar3 = 0xffffffff;
  }
  return DVar3;
}



// --- __lseek @ 004ef153 (210 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 2005 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  undefined4 *puVar1;
  int iVar2;
  long local_20;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_004ddbfc();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_00d7e49c)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x38;
      if ((*(byte *)((&DAT_00d7e4a0)[_FileHandle >> 5] + 4 + iVar2) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)((&DAT_00d7e4a0)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
          puVar1 = (undefined4 *)FUN_004ddbe9();
          *puVar1 = 9;
          puVar1 = (undefined4 *)FUN_004ddbfc();
          *puVar1 = 0;
          local_20 = -1;
        }
        else {
          local_20 = __lseek_nolock(_FileHandle,_Offset,_Origin);
        }
        FUN_004ef225();
        return local_20;
      }
    }
    puVar1 = (undefined4 *)FUN_004ddbfc();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 9;
    FUN_004dd270(0,0,0,0,0);
  }
  return -1;
}



// --- FUN_004ef225 @ 004ef225 (10 bytes) ---

void FUN_004ef225(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



// --- __close_nolock @ 004ef22f (148 bytes) ---

/* Library Function - Single Match
    __close_nolock
   
   Library: Visual Studio 2005 Release */

int __cdecl __close_nolock(int _FileHandle)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  iVar1 = __get_osfhandle(_FileHandle);
  if (iVar1 != -1) {
    if (((_FileHandle == 1) && ((*(byte *)(DAT_00d7e4a0 + 0x74) & 1) != 0)) ||
       ((_FileHandle == 2 && ((*(byte *)(DAT_00d7e4a0 + 0x3c) & 1) != 0)))) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_004ef28e;
    }
    hObject = (HANDLE)__get_osfhandle(_FileHandle);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_004ef290;
    }
  }
LAB_004ef28e:
  DVar4 = 0;
LAB_004ef290:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)((&DAT_00d7e4a0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x38) = 0;
  if (DVar4 == 0) {
    iVar5 = 0;
  }
  else {
    FUN_004ddc0f(DVar4);
    iVar5 = -1;
  }
  return iVar5;
}



// --- __close @ 004ef2c3 (195 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 2005 Release */

int __cdecl __close(int _FileHandle)

{
  undefined4 *puVar1;
  int iVar2;
  int local_20;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_004ddbfc();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_00d7e49c)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x38;
      if ((*(byte *)((&DAT_00d7e4a0)[_FileHandle >> 5] + 4 + iVar2) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)((&DAT_00d7e4a0)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
          puVar1 = (undefined4 *)FUN_004ddbe9();
          *puVar1 = 9;
          local_20 = -1;
        }
        else {
          local_20 = __close_nolock(_FileHandle);
        }
        FUN_004ef386();
        return local_20;
      }
    }
    puVar1 = (undefined4 *)FUN_004ddbfc();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 9;
    FUN_004dd270(0,0,0,0,0);
  }
  return -1;
}



// --- FUN_004ef386 @ 004ef386 (10 bytes) ---

void FUN_004ef386(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



// --- __freebuf @ 004ef390 (44 bytes) ---

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 2005 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_00401190(_File->_base);
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



// --- __EH_prolog3 @ 004ef3bc (51 bytes) ---

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __EH_prolog3
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __EH_prolog3(int param_1)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  param_1 = -param_1;
  *(undefined4 *)((int)auStack_1c + param_1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + param_1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + param_1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + param_1 + 4) = DAT_00d39fcc ^ (uint)&stack0x00000004;
  *(undefined4 *)((int)auStack_1c + param_1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// --- __EH_prolog3_catch @ 004ef3ef (54 bytes) ---

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __EH_prolog3_catch
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __EH_prolog3_catch(int param_1)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  param_1 = -param_1;
  *(undefined4 *)((int)auStack_1c + param_1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + param_1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + param_1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + param_1 + 4) = DAT_00d39fcc ^ (uint)&stack0x00000004;
  *(undefined4 *)((int)auStack_1c + param_1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// --- __EH_prolog3_GS @ 004ef425 (54 bytes) ---

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __EH_prolog3_GS
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __EH_prolog3_GS(int param_1)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  param_1 = -param_1;
  *(undefined4 *)((int)auStack_1c + param_1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + param_1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + param_1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + param_1 + 4) = DAT_00d39fcc ^ (uint)&stack0x00000004;
  *(undefined4 *)((int)auStack_1c + param_1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// --- __EH_epilog3 @ 004ef45b (20 bytes) ---

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __EH_epilog3
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __EH_epilog3(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-3];
  *unaff_EBP = unaff_retaddr;
  return;
}



// --- FUN_004ef46f @ 004ef46f (15 bytes) ---

/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_004ef46f(void)

{
  uint unaff_EBP;
  
  __security_check_cookie(*(uint *)(unaff_EBP - 0x10) ^ unaff_EBP);
  return;
}



// --- _ValidateRead @ 004ef47e (13 bytes) ---

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 2005 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  return (uint)(param_1 != (void *)0x0);
}



// --- ___report_gsfailure @ 004ef48b (260 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___report_gsfailure
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl ___report_gsfailure(void)

{
  undefined4 in_EAX;
  HANDLE hProcess;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 unaff_retaddr;
  UINT uExitCode;
  undefined4 local_32c;
  undefined4 local_328;
  
  _DAT_00d70ff8 =
       (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffffc,0x328) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)&local_32c < 0) * 0x80 |
       (uint)(&stack0x00000000 == (undefined1 *)0x32c) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT((uint)&local_32c & 0xff) & 1U) == 0) * 4 |
       (uint)(&stack0xfffffffc < (undefined1 *)0x328) | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  _DAT_00d70ffc = &stack0x00000004;
  _DAT_00d70f38 = 0x10001;
  _DAT_00d70ee0 = 0xc0000409;
  _DAT_00d70ee4 = 1;
  local_32c = DAT_00d39fcc;
  local_328 = DAT_00d39fd0;
  _DAT_00d70eec = unaff_retaddr;
  _DAT_00d70fc4 = in_GS;
  _DAT_00d70fc8 = in_FS;
  _DAT_00d70fcc = in_ES;
  _DAT_00d70fd0 = in_DS;
  _DAT_00d70fd4 = unaff_EDI;
  _DAT_00d70fd8 = unaff_ESI;
  _DAT_00d70fdc = unaff_EBX;
  _DAT_00d70fe0 = in_EDX;
  _DAT_00d70fe4 = in_ECX;
  _DAT_00d70fe8 = in_EAX;
  _DAT_00d70fec = unaff_EBP;
  DAT_00d70ff0 = unaff_retaddr;
  _DAT_00d70ff4 = in_CS;
  _DAT_00d71000 = in_SS;
  DAT_00d70f30 = IsDebuggerPresent();
  FUN_004e6adc(1);
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&PTR_DAT_00c5dfc4);
  if (DAT_00d70f30 == 0) {
    FUN_004e6adc(1);
  }
  uExitCode = 0xc0000409;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}



// --- __lseeki64_nolock @ 004ef58f (131 bytes) ---

/* Library Function - Single Match
    __lseeki64_nolock
   
   Library: Visual Studio 2005 Release */

longlong __cdecl __lseeki64_nolock(int _FileHandle,longlong _Offset,int _Origin)

{
  byte *pbVar1;
  HANDLE hFile;
  undefined4 *puVar2;
  DWORD DVar3;
  DWORD DVar4;
  LONG in_stack_00000008;
  LONG local_8;
  
  local_8 = (LONG)_Offset;
  hFile = (HANDLE)__get_osfhandle(_FileHandle);
  if (hFile == (HANDLE)0xffffffff) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 9;
LAB_004ef5be:
    DVar3 = 0xffffffff;
    local_8 = -1;
  }
  else {
    DVar3 = SetFilePointer(hFile,in_stack_00000008,&local_8,_Offset._4_4_);
    if (DVar3 == 0xffffffff) {
      DVar4 = GetLastError();
      if (DVar4 != 0) {
        FUN_004ddc0f(DVar4);
        goto LAB_004ef5be;
      }
    }
    pbVar1 = (byte *)((&DAT_00d7e4a0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x38);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return CONCAT44(local_8,DVar3);
}



// --- __lseeki64 @ 004ef612 (271 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __lseeki64
   
   Library: Visual Studio 2005 Release */

longlong __cdecl __lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  undefined4 *puVar1;
  int iVar2;
  int in_stack_ffffffc8;
  undefined8 local_28;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_004ddbfc();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_00d7e49c)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x38;
      if ((*(byte *)((&DAT_00d7e4a0)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
        puVar1 = (undefined4 *)FUN_004ddbfc();
        *puVar1 = 0;
        puVar1 = (undefined4 *)FUN_004ddbe9();
        *puVar1 = 9;
        FUN_004dd270(0,0,0,0,0);
        local_28._4_4_ = 0xffffffff;
        local_28._0_4_ = 0xffffffff;
      }
      else {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)((&DAT_00d7e4a0)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
          puVar1 = (undefined4 *)FUN_004ddbe9();
          *puVar1 = 9;
          puVar1 = (undefined4 *)FUN_004ddbfc();
          *puVar1 = 0;
          local_28 = -1;
        }
        else {
          local_28 = __lseeki64_nolock(_FileHandle,_Offset,in_stack_ffffffc8);
        }
        FUN_004ef721();
      }
      goto LAB_004ef71b;
    }
    puVar1 = (undefined4 *)FUN_004ddbfc();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 9;
    FUN_004dd270(0,0,0,0,0);
  }
  local_28._0_4_ = 0xffffffff;
  local_28._4_4_ = 0xffffffff;
LAB_004ef71b:
  return CONCAT44(local_28._4_4_,(undefined4)local_28);
}



// --- FUN_004ef721 @ 004ef721 (10 bytes) ---

void FUN_004ef721(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



// --- __getbuf @ 004ef72b (68 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 2005 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_00d7074c = _DAT_00d7074c + 1;
  pcVar1 = (char *)FUN_004011d0(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return;
}



// --- __isatty @ 004ef76f (94 bytes) ---

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2005 Release */

int __cdecl __isatty(int _FileHandle)

{
  undefined4 *puVar1;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 9;
    return 0;
  }
  if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_00d7e49c)) {
    return *(byte *)((&DAT_00d7e4a0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x38) & 0x40;
  }
  puVar1 = (undefined4 *)FUN_004ddbe9();
  *puVar1 = 9;
  FUN_004dd270(0,0,0,0,0);
  return 0;
}



// --- FUN_004ef7cd @ 004ef7cd (22 bytes) ---

bool FUN_004ef7cd(void)

{
  return DAT_00d71204 == (DAT_00d39fcc | 1);
}



// --- __wctomb_s_l @ 004ef7e3 (351 bytes) ---

/* Library Function - Single Match
    __wctomb_s_l
   
   Library: Visual Studio 2005 Release */

errno_t __cdecl
__wctomb_s_l(int *_SizeConverted,char *_MbCh,size_t _SizeInBytes,wchar_t _WCh,_locale_t _Locale)

{
  char *lpMultiByteStr;
  size_t _Size;
  errno_t eVar1;
  undefined4 *puVar2;
  errno_t *peVar3;
  int iVar4;
  DWORD DVar5;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _Size = _SizeInBytes;
  lpMultiByteStr = _MbCh;
  if ((_MbCh == (char *)0x0) && (_SizeInBytes != 0)) {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = 0;
    }
LAB_004ef805:
    eVar1 = 0;
  }
  else {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = -1;
    }
    if (0x7fffffff < _SizeInBytes) {
      puVar2 = (undefined4 *)FUN_004ddbe9();
      *puVar2 = 0x16;
      FUN_004dd270(0,0,0,0,0);
      return 0x16;
    }
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
    if (*(int *)(local_14[0] + 0x14) == 0) {
      if ((ushort)_WCh < 0x100) {
        if (lpMultiByteStr != (char *)0x0) {
          if (_Size == 0) goto LAB_004ef895;
          *lpMultiByteStr = (char)_WCh;
        }
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = 1;
        }
LAB_004ef8cc:
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        goto LAB_004ef805;
      }
      if ((lpMultiByteStr != (char *)0x0) && (_Size != 0)) {
        _memset(lpMultiByteStr,0,_Size);
      }
    }
    else {
      _MbCh = (char *)0x0;
      iVar4 = WideCharToMultiByte(*(UINT *)(local_14[0] + 4),0,&_WCh,1,lpMultiByteStr,_Size,
                                  (LPCSTR)0x0,(LPBOOL)&_MbCh);
      if (iVar4 == 0) {
        DVar5 = GetLastError();
        if (DVar5 == 0x7a) {
          if ((lpMultiByteStr != (char *)0x0) && (_Size != 0)) {
            _memset(lpMultiByteStr,0,_Size);
          }
LAB_004ef895:
          puVar2 = (undefined4 *)FUN_004ddbe9();
          *puVar2 = 0x22;
          FUN_004dd270(0,0,0,0,0);
          if (local_8 == '\0') {
            return 0x22;
          }
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
          return 0x22;
        }
      }
      else if (_MbCh == (char *)0x0) {
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = iVar4;
        }
        goto LAB_004ef8cc;
      }
    }
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0x2a;
    peVar3 = (errno_t *)FUN_004ddbe9();
    eVar1 = *peVar3;
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return eVar1;
}



// --- _wctomb_s @ 004ef942 (27 bytes) ---

/* Library Function - Single Match
    _wctomb_s
   
   Library: Visual Studio 2005 Release */

errno_t __cdecl _wctomb_s(int *_SizeConverted,char *_MbCh,rsize_t _SizeInBytes,wchar_t _WCh)

{
  errno_t eVar1;
  
  eVar1 = __wctomb_s_l(_SizeConverted,_MbCh,_SizeInBytes,_WCh,(_locale_t)0x0);
  return eVar1;
}



// --- write_char @ 004ef95d (51 bytes) ---

/* Library Function - Single Match
    _write_char
   
   Library: Visual Studio 2005 Release */

void __cdecl write_char(void)

{
  int *piVar1;
  byte in_AL;
  uint uVar2;
  FILE *in_ECX;
  int *unaff_ESI;
  
  if (((in_ECX->_flag & 0x40) == 0) || (in_ECX->_base != (char *)0x0)) {
    piVar1 = &in_ECX->_cnt;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      uVar2 = __flsbuf((int)(char)in_AL,in_ECX);
    }
    else {
      *in_ECX->_ptr = in_AL;
      in_ECX->_ptr = in_ECX->_ptr + 1;
      uVar2 = (uint)in_AL;
    }
    if (uVar2 == 0xffffffff) {
      *unaff_ESI = -1;
      return;
    }
  }
  *unaff_ESI = *unaff_ESI + 1;
  return;
}



