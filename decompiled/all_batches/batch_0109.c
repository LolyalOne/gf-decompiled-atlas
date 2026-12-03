// === GrandFantasia.exe FULL DECOMPILE batch_0109.c (funcs 4321..4360 / 52225) ===

// --- FUN_004dd03c @ 004dd03c (33 bytes) ---

undefined4 * __thiscall FUN_004dd03c(undefined4 *param_1,byte param_2)

{
  *param_1 = std::bad_cast::vftable;
  FUN_004dcf55();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_004dd05e @ 004dd05e (33 bytes) ---

undefined4 * __thiscall FUN_004dd05e(undefined4 *param_1,byte param_2)

{
  *param_1 = std::bad_typeid::vftable;
  FUN_004dcf55();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- ~type_info @ 004dd080 (14 bytes) ---

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = vftable;
  _Type_info_dtor(this);
  return;
}



// --- FUN_004dd08e @ 004dd08e (27 bytes) ---

type_info * __thiscall FUN_004dd08e(type_info *param_1,byte param_2)

{
  type_info::~type_info(param_1);
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- operator== @ 004dd0aa (27 bytes) ---

/* Library Function - Single Match
    public: bool __thiscall type_info::operator==(class type_info const &)const 
   
   Library: Visual Studio 2005 Release */

bool __thiscall type_info::operator==(type_info *this,type_info *param_1)

{
  int iVar1;
  
  iVar1 = _strcmp((char *)(param_1 + 9),(char *)(this + 9));
  return (bool)('\x01' - (iVar1 != 0));
}



// --- _memcpy_s @ 004dd0c5 (123 bytes) ---

/* Library Function - Single Match
    _memcpy_s
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

errno_t __cdecl _memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t eVar1;
  undefined4 *puVar2;
  
  if (_MaxCount == 0) {
LAB_004dd0d3:
    eVar1 = 0;
  }
  else {
    if (_Dst == (void *)0x0) {
LAB_004dd0dc:
      puVar2 = (undefined4 *)FUN_004ddbe9();
      eVar1 = 0x16;
      *puVar2 = 0x16;
    }
    else {
      if ((_Src != (void *)0x0) && (_MaxCount <= _DstSize)) {
        _memcpy(_Dst,_Src,_MaxCount);
        goto LAB_004dd0d3;
      }
      _memset(_Dst,0,_DstSize);
      if (_Src == (void *)0x0) goto LAB_004dd0dc;
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      puVar2 = (undefined4 *)FUN_004ddbe9();
      eVar1 = 0x22;
      *puVar2 = 0x22;
    }
    FUN_004dd270(0,0,0,0,0);
  }
  return eVar1;
}



// --- __purecall @ 004dd140 (42 bytes) ---

/* Library Function - Single Match
    __purecall
   
   Library: Visual Studio 2005 Release */

void __purecall(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_004e2525(DAT_00d70dac);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  FUN_004e66a6(0x19);
  __set_abort_behavior(0,1);
                    /* WARNING: Subroutine does not return */
  _abort();
}



// --- FUN_004dd16a @ 004dd16a (10 bytes) ---

void FUN_004dd16a(undefined4 param_1)

{
  DAT_00d70744 = param_1;
  return;
}



// --- __invoke_watson @ 004dd174 (252 bytes) ---

/* Library Function - Single Match
    __invoke_watson
   
   Library: Visual Studio 2005 Release */

void __cdecl
__invoke_watson(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  undefined4 uVar1;
  BOOL BVar2;
  LONG LVar3;
  HANDLE hProcess;
  UINT uExitCode;
  EXCEPTION_RECORD local_32c;
  _EXCEPTION_POINTERS local_2dc;
  undefined4 local_2d4;
  
  uVar1 = DAT_00d39fcc;
  local_2d4 = 0x10001;
  _memset(&local_32c,0,0x50);
  local_2dc.ExceptionRecord = &local_32c;
  local_2dc.ContextRecord = (PCONTEXT)&local_2d4;
  local_32c.ExceptionCode = 0xc000000d;
  BVar2 = IsDebuggerPresent();
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar3 = UnhandledExceptionFilter(&local_2dc);
  if ((LVar3 == 0) && (BVar2 == 0)) {
    FUN_004e6adc(2);
  }
  uExitCode = 0xc000000d;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  __security_check_cookie(uVar1);
  return;
}



// --- FUN_004dd270 @ 004dd270 (36 bytes) ---

void FUN_004dd270(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_004e2525(DAT_00d70744);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004dd284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  FUN_004e6adc(2);
                    /* WARNING: Subroutine does not return */
  __invoke_watson(param_1,param_2,param_3,param_4,param_5);
}



// --- FUN_004dd294 @ 004dd294 (16 bytes) ---

void FUN_004dd294(void)

{
  FUN_004dd270(0,0,0,0,0);
  return;
}



// --- __CxxThrowException@8 @ 004dd2a4 (74 bytes) ---

/* Library Function - Single Match
    __CxxThrowException@8
   
   Library: Visual Studio 2005 Release */

void __CxxThrowException_8(undefined4 param_1,byte *param_2)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD local_24 [4];
  DWORD local_14;
  ULONG_PTR local_10;
  undefined4 local_c;
  byte *local_8;
  
  pDVar2 = &DAT_00c56ba8;
  pDVar3 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pDVar3 = *pDVar2;
    pDVar2 = pDVar2 + 1;
    pDVar3 = pDVar3 + 1;
  }
  local_c = param_1;
  local_8 = param_2;
  if ((param_2 != (byte *)0x0) && ((*param_2 & 8) != 0)) {
    local_10 = 0x1994000;
  }
  RaiseException(local_24[0],local_24[1],local_14,&local_10);
  return;
}



// --- FUN_004dd2ee @ 004dd2ee (185 bytes) ---

undefined4 FUN_004dd2ee(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  puVar1 = (undefined4 *)FUN_004e2525(DAT_00d7e5ac);
  puVar2 = (undefined4 *)FUN_004e2525(DAT_00d7e5a8);
  if (puVar1 <= puVar2) {
    uVar4 = ((int)puVar2 - (int)puVar1) + 4;
    if (3 < uVar4) {
      uVar3 = FUN_004011b0(puVar1);
      if (uVar3 < uVar4) {
        uVar4 = 0x800;
        if (uVar3 < 0x800) {
          uVar4 = uVar3;
        }
        if ((uVar4 + uVar3 < uVar3) || (iVar5 = FUN_00401230(puVar1,uVar4 + uVar3), iVar5 == 0)) {
          if (uVar3 + 0x10 < uVar3) {
            return 0;
          }
          iVar5 = FUN_00401230(puVar1,uVar3 + 0x10);
          if (iVar5 == 0) {
            return 0;
          }
        }
        puVar2 = (undefined4 *)(iVar5 + ((int)puVar2 - (int)puVar1 >> 2) * 4);
        DAT_00d7e5ac = FUN_004e24ae(iVar5);
      }
      uVar6 = FUN_004e24ae(param_1);
      *puVar2 = uVar6;
      DAT_00d7e5a8 = FUN_004e24ae(puVar2 + 1);
      return param_1;
    }
  }
  return 0;
}



// --- __onexit @ 004dd3d6 (54 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2005 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  _onexit_t p_Var1;
  
  FUN_004e06d5();
  p_Var1 = (_onexit_t)FUN_004dd2ee(_Func);
  FUN_004dd40c();
  return p_Var1;
}



// --- FUN_004dd40c @ 004dd40c (6 bytes) ---

void FUN_004dd40c(void)

{
  FUN_004e06de();
  return;
}



// --- _atexit @ 004dd412 (18 bytes) ---

/* Library Function - Single Match
    _atexit
   
   Library: Visual Studio 2005 Release */

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



// --- FUN_004dd424 @ 004dd424 (283 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004dd424(byte *param_1,undefined4 *param_2,localeinfo_struct *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  _locale_t _Locale;
  FLT p_Var3;
  byte *_Str;
  _flt local_34;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  double local_c;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,param_3);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  _Str = param_1;
  if (param_1 == (byte *)0x0) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
    return (float10)0;
  }
  while( true ) {
    if ((int)(local_1c.locinfo)->locale_name[3] < 2) {
      uVar2 = (byte)local_1c.locinfo[1].lc_category[0].locale[(uint)*_Str * 2] & 8;
    }
    else {
      uVar2 = __isctype_l((uint)*_Str,8,&local_1c);
    }
    if (uVar2 == 0) break;
    _Str = _Str + 1;
  }
  _Locale = (_locale_t)_strlen((char *)_Str);
  p_Var3 = __fltin2(&local_34,(char *)_Str,_Locale);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = _Str + p_Var3->nbytes;
  }
  uVar2 = p_Var3->flags;
  if ((uVar2 & 0x240) == 0) {
    if ((uVar2 & 0x81) == 0) {
      if (((uVar2 & 0x100) == 0) || (local_c = 0.0, NAN(p_Var3->dval) == (p_Var3->dval == 0.0))) {
        local_c = p_Var3->dval;
        goto LAB_004dd52a;
      }
    }
    else {
      local_c = _DAT_00d3a820;
      if (*_Str == 0x2d) {
        local_c = -_DAT_00d3a820;
      }
    }
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x22;
  }
  else {
    local_c = 0.0;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
  }
LAB_004dd52a:
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return (float10)local_c;
}



// --- FUN_004dd53f @ 004dd53f (19 bytes) ---

void FUN_004dd53f(undefined4 param_1,undefined4 param_2)

{
  FUN_004dd424(param_1,param_2,0);
  return;
}



// --- __allmul @ 004dd560 (52 bytes) ---

/* Library Function - Single Match
    __allmul
   
   Library: Visual Studio 2005 Release */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



// --- _memchr @ 004dd5a0 (173 bytes) ---

/* Library Function - Single Match
    _memchr
   
   Library: Visual Studio 2005 Release */

void * __cdecl _memchr(void *_Buf,int _Val,size_t _MaxCount)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;
  
  if (_MaxCount != 0) {
    uVar5 = _Val & 0xff;
    uVar2 = (uint)_Buf & 3;
    while (uVar2 != 0) {
                    /* WARNING: Load size is inaccurate */
      uVar2 = *_Buf;
      _Buf = (void *)((int)_Buf + 1);
      if ((char)uVar2 == (char)_Val) goto LAB_004dd636;
      _MaxCount = _MaxCount - 1;
      if (_MaxCount == 0) {
        return (void *)0x0;
      }
      uVar2 = (uint)_Buf & 3;
    }
    uVar2 = _MaxCount - 4;
    if (3 < _MaxCount) {
      uVar5 = uVar5 * 0x1010101;
      puVar3 = (uint *)_Buf;
      do {
        _Buf = puVar3 + 1;
        if (((*puVar3 ^ uVar5 ^ 0xffffffff ^ (*puVar3 ^ uVar5) + 0x7efefeff) & 0x81010100) != 0) {
          uVar1 = *puVar3;
          cVar4 = (char)uVar5;
          if ((char)uVar1 == cVar4) {
            return puVar3;
          }
          if ((char)(uVar1 >> 8) == cVar4) {
            return (char *)((int)puVar3 + 1);
          }
          if ((char)(uVar1 >> 0x10) == cVar4) {
            return (char *)((int)puVar3 + 2);
          }
          if ((char)(uVar1 >> 0x18) == cVar4) goto LAB_004dd636;
        }
        bVar6 = 3 < uVar2;
        uVar2 = uVar2 - 4;
        puVar3 = (uint *)_Buf;
      } while (bVar6);
    }
    for (_MaxCount = uVar2 + 4; (void *)_MaxCount != (void *)0x0; _MaxCount = _MaxCount + -1) {
                    /* WARNING: Load size is inaccurate */
      uVar2 = *_Buf;
      _Buf = (void *)((int)_Buf + 1);
      if ((char)uVar2 == (char)uVar5) {
LAB_004dd636:
        return (char *)((int)_Buf + -1);
      }
    }
  }
  return (void *)_MaxCount;
}



// --- vscan_fn @ 004dd64d (104 bytes) ---

/* Library Function - Single Match
    _vscan_fn
   
   Library: Visual Studio 2005 Release */

undefined4 __cdecl vscan_fn(code *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *unaff_ESI;
  
  _strlen(unaff_ESI);
  if ((unaff_ESI == (char *)0x0) || (param_2 == 0)) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (*param_1)(&stack0xffffffdc,param_2,param_3,param_4);
  }
  return uVar2;
}



// --- FID_conflict:_sscanf @ 004dd6b5 (31 bytes) ---

/* Library Function - Multiple Matches With Different Base Names
    _sscanf
    _sscanf_s
   
   Library: Visual Studio 2005 Release */

int __cdecl FID_conflict__sscanf(char *_Src,char *_Format,...)

{
  int iVar1;
  
  iVar1 = vscan_fn(&DAT_004e6be9,_Format,0,&stack0x0000000c);
  return iVar1;
}



// --- FID_conflict:_sscanf @ 004dd6d4 (31 bytes) ---

/* Library Function - Multiple Matches With Different Base Names
    _sscanf
    _sscanf_s
   
   Library: Visual Studio 2005 Release */

int __cdecl FID_conflict__sscanf(char *_Src,char *_Format,...)

{
  int iVar1;
  
  iVar1 = vscan_fn(&DAT_004e7871,_Format,0,&stack0x0000000c);
  return iVar1;
}



// --- __alldiv @ 004dd700 (170 bytes) ---

/* Library Function - Single Match
    __alldiv
   
   Library: Visual Studio 2005 Release */

undefined8 __alldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar3 = param_1;
  uVar5 = param_3;
  uVar6 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar5 = uVar5 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f;
      uVar7 = uVar6 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar6 & 1) != 0) << 0x1f;
      uVar6 = uVar7;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar7,uVar3) / (ulonglong)uVar5;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar5)) ||
       ((param_2 <= uVar5 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT44(uVar3,iVar4);
}



// --- FUN_004dd7aa @ 004dd7aa (351 bytes) ---

uint FUN_004dd7aa(char *param_1,uint param_2,uint param_3,FILE *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint _Size;
  uint uVar5;
  uint uVar6;
  char *_Buf;
  uint local_c;
  char *local_8;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    if ((param_4 != (FILE *)0x0) &&
       ((param_1 != (char *)0x0 && (param_3 <= (uint)(0xffffffff / (ulonglong)param_2))))) {
      uVar6 = param_2 * param_3;
      uVar5 = uVar6;
      if ((param_4->_flag & 0x10c) == 0) {
        local_c = 0x1000;
      }
      else {
        local_c = param_4->_bufsiz;
      }
      do {
        while( true ) {
          if (uVar5 == 0) {
            return param_3;
          }
          uVar4 = param_4->_flag & 0x108;
          if (uVar4 == 0) break;
          uVar3 = param_4->_cnt;
          if (uVar3 == 0) break;
          if ((int)uVar3 < 0) {
            param_4->_flag = param_4->_flag | 0x20;
            goto LAB_004dd8f4;
          }
          _Size = uVar5;
          if (uVar3 <= uVar5) {
            _Size = uVar3;
          }
          _memcpy(param_4->_ptr,param_1,_Size);
          param_4->_cnt = param_4->_cnt - _Size;
          param_4->_ptr = param_4->_ptr + _Size;
          uVar5 = uVar5 - _Size;
LAB_004dd8b0:
          local_8 = param_1 + _Size;
          param_1 = local_8;
        }
        if (local_c <= uVar5) {
          if ((uVar4 != 0) && (iVar2 = __flush(param_4), iVar2 != 0)) goto LAB_004dd8f4;
          uVar4 = uVar5;
          if (local_c != 0) {
            uVar4 = uVar5 - uVar5 % local_c;
          }
          _Buf = param_1;
          uVar3 = uVar4;
          iVar2 = __fileno(param_4);
          uVar3 = __write(iVar2,_Buf,uVar3);
          if (uVar3 != 0xffffffff) {
            _Size = uVar4;
            if (uVar3 <= uVar4) {
              _Size = uVar3;
            }
            uVar5 = uVar5 - _Size;
            if (uVar4 <= uVar3) goto LAB_004dd8b0;
          }
          param_4->_flag = param_4->_flag | 0x20;
LAB_004dd8f4:
          return (uVar6 - uVar5) / param_2;
        }
        iVar2 = __flsbuf((int)*param_1,param_4);
        if (iVar2 == -1) goto LAB_004dd8f4;
        param_1 = param_1 + 1;
        local_c = param_4->_bufsiz;
        uVar5 = uVar5 - 1;
        if ((int)local_c < 1) {
          local_c = 1;
        }
      } while( true );
    }
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
  }
  return 0;
}



// --- _fwrite @ 004dd909 (120 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _fwrite
   
   Library: Visual Studio 2008 Release */

size_t __cdecl _fwrite(void *_Str,size_t _Size,size_t _Count,FILE *_File)

{
  undefined4 *puVar1;
  size_t sVar2;
  
  if ((_Size != 0) && (_Count != 0)) {
    if (_File != (FILE *)0x0) {
      FUN_004dda62(_File);
      sVar2 = FUN_004dd7aa(_Str,_Size,_Count,_File);
      FUN_004dd981();
      return sVar2;
    }
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
  }
  return 0;
}



// --- FUN_004dd981 @ 004dd981 (10 bytes) ---

void FUN_004dd981(void)

{
  int unaff_EBP;
  
  FUN_004ddacc(*(undefined4 *)(unaff_EBP + 0x14));
  return;
}



// --- FUN_004dd98b @ 004dd98b (6 bytes) ---

undefined ** FUN_004dd98b(void)

{
  return &PTR_DAT_00d39b20;
}



// --- FUN_004dda62 @ 004dda62 (60 bytes) ---

void FUN_004dda62(uint param_1)

{
  if ((0xd39b1f < param_1) && (param_1 < 0xd39d81)) {
    __lock(((int)(param_1 - 0xd39b20) >> 5) + 0x10);
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x8000;
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



// --- FUN_004dda9e @ 004dda9e (46 bytes) ---

void FUN_004dda9e(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x10);
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x8000;
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



// --- FUN_004ddacc @ 004ddacc (54 bytes) ---

void FUN_004ddacc(uint param_1)

{
  if ((0xd39b1f < param_1) && (param_1 < 0xd39d81)) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffff7fff;
    FUN_004e581e(((int)(param_1 - 0xd39b20) >> 5) + 0x10);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



// --- FUN_004ddb02 @ 004ddb02 (42 bytes) ---

void FUN_004ddb02(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) & 0xffff7fff;
    FUN_004e581e(param_1 + 0x10);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



// --- _memmove_s @ 004ddb2c (91 bytes) ---

/* Library Function - Single Match
    _memmove_s
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

errno_t __cdecl _memmove_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  undefined4 *puVar1;
  errno_t eVar2;
  
  if (_MaxCount == 0) {
LAB_004ddb81:
    eVar2 = 0;
  }
  else {
    if ((_Dst == (void *)0x0) || (_Src == (void *)0x0)) {
      puVar1 = (undefined4 *)FUN_004ddbe9();
      eVar2 = 0x16;
      *puVar1 = 0x16;
    }
    else {
      if (_MaxCount <= _DstSize) {
        _memmove(_Dst,_Src,_MaxCount);
        goto LAB_004ddb81;
      }
      puVar1 = (undefined4 *)FUN_004ddbe9();
      eVar2 = 0x22;
      *puVar1 = 0x22;
    }
    FUN_004dd270(0,0,0,0,0);
  }
  return eVar2;
}



// --- _atol @ 004ddb87 (17 bytes) ---

/* Library Function - Single Match
    _atol
   
   Library: Visual Studio 2005 Release */

long __cdecl _atol(char *_Str)

{
  long lVar1;
  
  lVar1 = _strtol(_Str,(char **)0x0,10);
  return lVar1;
}



// --- FUN_004ddb9d @ 004ddb9d (17 bytes) ---

longlong FUN_004ddb9d(char *param_1)

{
  longlong lVar1;
  
  lVar1 = __strtoi64(param_1,(char **)0x0,10);
  return lVar1;
}



// --- FUN_004ddbae @ 004ddbae (59 bytes) ---

int FUN_004ddbae(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_00d39da0)[uVar1 * 2]) {
      return (&DAT_00d39da4)[uVar1 * 2];
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if (param_1 - 0x13U < 0x12) {
    return 0xd;
  }
  return (-(uint)(0xe < param_1 - 0xbcU) & 0xe) + 8;
}



// --- FUN_004ddbe9 @ 004ddbe9 (19 bytes) ---

undefined * FUN_004ddbe9(void)

{
  int iVar1;
  
  iVar1 = FUN_004e26ca();
  if (iVar1 == 0) {
    return &DAT_00d39f08;
  }
  return (undefined *)(iVar1 + 8);
}



// --- FUN_004ddbfc @ 004ddbfc (19 bytes) ---

undefined * FUN_004ddbfc(void)

{
  int iVar1;
  
  iVar1 = FUN_004e26ca();
  if (iVar1 == 0) {
    return &DAT_00d39f0c;
  }
  return (undefined *)(iVar1 + 0xc);
}



// --- FUN_004ddc0f @ 004ddc0f (30 bytes) ---

void FUN_004ddc0f(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_004ddbfc();
  *puVar1 = param_1;
  uVar2 = FUN_004ddbae(param_1);
  puVar1 = (undefined4 *)FUN_004ddbe9();
  *puVar1 = uVar2;
  return;
}



// --- strtoxq @ 004ddc2d (660 bytes) ---

/* WARNING: Removing unreachable block (ram,0x004ddda6) */
/* WARNING: Removing unreachable block (ram,0x004dde3c) */
/* Library Function - Single Match
    unsigned __int64 __cdecl strtoxq(struct localeinfo_struct *,char const *,char const * *,int,int)
   
   Library: Visual Studio 2005 Release */

__uint64 __cdecl
strtoxq(localeinfo_struct *param_1,char *param_2,char **param_3,int param_4,int param_5)

{
  ushort uVar1;
  char *pcVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint extraout_ECX;
  pthreadlocinfo ptVar7;
  byte *pbVar8;
  byte *pbVar9;
  longlong lVar10;
  localeinfo_struct local_3c;
  int local_34;
  char local_30;
  int local_28;
  uint local_24;
  int local_20;
  ulonglong local_1c;
  undefined8 local_14;
  byte *local_c;
  byte local_5;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_3c,param_1);
  if (param_3 != (char **)0x0) {
    *param_3 = param_2;
  }
  if ((param_2 == (char *)0x0) || ((param_4 != 0 && ((param_4 < 2 || (0x24 < param_4)))))) {
    puVar4 = (undefined4 *)FUN_004ddbe9();
    *puVar4 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    if (local_30 != '\0') {
      *(uint *)(local_34 + 0x70) = *(uint *)(local_34 + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  local_14._0_4_ = 0;
  local_14._4_4_ = 0;
  ptVar7 = local_3c.locinfo;
  pbVar9 = (byte *)param_2;
  do {
    pbVar8 = pbVar9;
    local_5 = *pbVar8;
    pbVar9 = pbVar8 + 1;
    if ((int)ptVar7->locale_name[3] < 2) {
      uVar5 = (byte)ptVar7[1].lc_category[0].locale[(uint)local_5 * 2] & 8;
    }
    else {
      uVar5 = __isctype_l((uint)local_5,8,&local_3c);
      ptVar7 = local_3c.locinfo;
    }
  } while (uVar5 != 0);
  if (local_5 == 0x2d) {
    param_5 = param_5 | 2;
LAB_004ddceb:
    local_5 = *pbVar9;
    pbVar9 = pbVar8 + 2;
  }
  else if (local_5 == 0x2b) goto LAB_004ddceb;
  local_c = pbVar9;
  if (param_4 == 0) {
    if (local_5 != 0x30) {
      param_4 = 10;
      goto LAB_004ddd40;
    }
    if ((*pbVar9 != 0x78) && (*pbVar9 != 0x58)) {
      param_4 = 8;
      goto LAB_004ddd40;
    }
    param_4 = 0x10;
  }
  if (((param_4 == 0x10) && (local_5 == 0x30)) && ((*pbVar9 == 0x78 || (*pbVar9 == 0x58)))) {
    local_5 = pbVar9[1];
    local_c = pbVar9 + 2;
  }
LAB_004ddd40:
  local_28 = param_4 >> 0x1f;
  local_1c = __aulldvrm(0xffffffff,0xffffffff,param_4,local_28);
  local_20 = 0;
  pcVar2 = ptVar7[1].lc_category[0].locale;
  local_24 = extraout_ECX;
  do {
    uVar1 = *(ushort *)(pcVar2 + (uint)local_5 * 2);
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 0x103) == 0) {
LAB_004dddd3:
        local_c = local_c + -1;
        if ((param_5 & 8U) == 0) {
          if (param_3 != (char **)0x0) {
            local_c = (byte *)param_2;
          }
          uVar3 = 0;
        }
        else if (((param_5 & 4U) != 0) ||
                ((uVar3 = local_14, (param_5 & 1U) == 0 &&
                 ((((param_5 & 2U) != 0 && (0x8000000000000000 < local_14)) ||
                  (((param_5 & 2U) == 0 &&
                   ((0x7ffffffeffffffff < local_14 && (0x7fffffffffffffff < local_14)))))))))) {
          puVar4 = (undefined4 *)FUN_004ddbe9();
          *puVar4 = 0x22;
          if ((param_5 & 1U) == 0) {
            if ((param_5 & 2U) == 0) {
              uVar3 = 0x7fffffffffffffff;
            }
            else {
              uVar3 = 0x8000000000000000;
            }
          }
          else {
            uVar3 = 0xffffffffffffffff;
          }
        }
        local_14._4_4_ = (int)(uVar3 >> 0x20);
        local_14._0_4_ = (int)uVar3;
        if (param_3 != (char **)0x0) {
          *param_3 = (char *)local_c;
        }
        if ((param_5 & 2U) != 0) {
          uVar3 = CONCAT44(-(local_14._4_4_ + (uint)((int)local_14 != 0)),-(int)local_14);
        }
        if (local_30 != '\0') {
          *(uint *)(local_34 + 0x70) = *(uint *)(local_34 + 0x70) & 0xfffffffd;
        }
        return uVar3;
      }
      iVar6 = (int)(char)local_5;
      if ((byte)(local_5 + 0x9f) < 0x1a) {
        iVar6 = iVar6 + -0x20;
      }
      uVar5 = iVar6 - 0x37;
    }
    else {
      uVar5 = (int)(char)local_5 - 0x30;
    }
    if ((uint)param_4 <= uVar5) goto LAB_004dddd3;
    if ((local_14 < local_1c) ||
       ((local_1c == local_14 && ((local_20 != 0 || (uVar5 <= local_24)))))) {
      lVar10 = __allmul(param_4,local_28,local_14);
      local_14 = lVar10 + (ulonglong)uVar5;
      param_5 = param_5 | 8;
    }
    else {
      param_5 = param_5 | 0xc;
      if (param_3 == (char **)0x0) goto LAB_004dddd3;
    }
    local_5 = *local_c;
    local_c = local_c + 1;
  } while( true );
}



