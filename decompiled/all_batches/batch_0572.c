// === GrandFantasia.exe FULL DECOMPILE batch_0572.c (funcs 22841..22880 / 52225) ===

// --- _Setgloballocale @ 00a31ccf (37 bytes) ---

/* Library Function - Single Match
    private: static void __cdecl std::locale::_Setgloballocale(void *)
   
   Library: Visual Studio 2005 Release */

void __cdecl std::locale::_Setgloballocale(void *param_1)

{
  if (DAT_00d7b6f4 == '\0') {
    DAT_00d7b6f4 = '\x01';
    _Atexit(tidy_global);
  }
  DAT_00d7b6d0 = param_1;
  return;
}



// --- _Locimp_dtor @ 00a31cf4 (96 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    private: static void __cdecl std::locale::_Locimp::_Locimp_dtor(class std::locale::_Locimp *)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __cdecl std::locale::_Locimp::_Locimp_dtor(_Locimp *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  _Lockit local_14 [12];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0xa31d00;
  _Lockit::_Lockit(local_14,0);
  local_8 = 0;
  iVar2 = *(int *)(param_1 + 0xc);
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    if (*(int *)(*(int *)(param_1 + 8) + iVar2 * 4) != 0) {
      puVar1 = (undefined4 *)FUN_0086c770();
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
    }
  }
  FUN_00401190(*(undefined4 *)(param_1 + 8));
  local_8 = 0xffffffff;
  FUN_00a31c5c();
  return;
}



// --- FUN_00a31d54 @ 00a31d54 (56 bytes) ---

void FUN_00a31d54(void)

{
  undefined4 *puVar1;
  _Lockit local_8 [4];
  
  std::_Lockit::_Lockit(local_8,0);
  puVar1 = DAT_00d7b6cc;
  if (DAT_00d7b6cc != (undefined4 *)0x0) {
    DAT_00d7b6cc = (undefined4 *)*DAT_00d7b6cc;
    FUN_00a31c6e();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  FUN_00a31c5c();
  return;
}



// --- facet_Register @ 00a31d97 (57 bytes) ---

/* Library Function - Single Match
    private: static void __cdecl std::locale::facet::facet_Register(class std::locale::facet *)
   
   Library: Visual Studio 2005 Release */

void __cdecl std::locale::facet::facet_Register(facet *param_1)

{
  int *piVar1;
  
  if (DAT_00d7b6cc == (int *)0x0) {
    _Atexit(FUN_00a31d54);
  }
  piVar1 = (int *)FUN_00401370(8);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = (int)DAT_00d7b6cc;
    piVar1[1] = (int)param_1;
  }
  DAT_00d7b6cc = piVar1;
  return;
}



// --- _Locinfo_dtor @ 00a31dd0 (35 bytes) ---

/* Library Function - Single Match
    public: static void __cdecl std::_Locinfo::_Locinfo_dtor(class std::_Locinfo *)
   
   Library: Visual Studio 2005 Release */

void __cdecl std::_Locinfo::_Locinfo_dtor(_Locinfo *param_1)

{
  _Locinfo *_Locale;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    if (*(uint *)(param_1 + 0x54) < 0x10) {
      _Locale = param_1 + 0x40;
    }
    else {
      _Locale = *(_Locinfo **)(param_1 + 0x40);
    }
    _setlocale(0,(char *)_Locale);
  }
  return;
}



// --- _Locimp @ 00a31df3 (73 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    private: __thiscall std::locale::_Locimp::_Locimp(bool)
   
   Library: Visual Studio 2005 Release */

_Locimp * __thiscall std::locale::_Locimp::_Locimp(_Locimp *this,bool param_1)

{
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = vftable;
  this[0x14] = (_Locimp)param_1;
  FUN_00409840(&DAT_00c5f6b8);
  return this;
}



// --- ~_Locimp @ 00a31e3c (61 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    protected: virtual __thiscall std::locale::_Locimp::~_Locimp(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall std::locale::_Locimp::~_Locimp(_Locimp *this)

{
  *(undefined ***)this = vftable;
  _Locimp_dtor(this);
  FUN_00403ea0(1,0);
  *(undefined ***)this = facet::vftable;
  return;
}



// --- FUN_00a31e79 @ 00a31e79 (27 bytes) ---

_Locimp * __thiscall FUN_00a31e79(_Locimp *param_1,byte param_2)

{
  std::locale::_Locimp::~_Locimp(param_1);
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- _Init @ 00a31e95 (154 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    private: static class std::locale::_Locimp * __cdecl std::locale::_Init(void)
   
   Library: Visual Studio 2005 Release */

_Locimp * __cdecl std::locale::_Init(void)

{
  _Locimp *p_Var1;
  _Lockit local_14 [12];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0xa31ea1;
  p_Var1 = DAT_00d7b6d0;
  if (DAT_00d7b6d0 == (_Locimp *)0x0) {
    _Lockit::_Lockit(local_14,0);
    local_8 = 0;
    p_Var1 = DAT_00d7b6d0;
    if (DAT_00d7b6d0 == (_Locimp *)0x0) {
      p_Var1 = (_Locimp *)FUN_00401370(0x34);
      local_8._0_1_ = 1;
      if (p_Var1 == (_Locimp *)0x0) {
        p_Var1 = (_Locimp *)0x0;
      }
      else {
        p_Var1 = (_Locimp *)_Locimp::_Locimp(p_Var1,false);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      _Setgloballocale(p_Var1);
      *(undefined4 *)(p_Var1 + 0x10) = 0x3f;
      FUN_005000d0(&DAT_00c56ea4);
      DAT_00d7b6d4 = p_Var1;
      FUN_0086c740();
      _DAT_00d7b6ec = DAT_00d7b6d4;
    }
    local_8 = 0xffffffff;
    FUN_00a31c5c();
  }
  return p_Var1;
}



// --- _Locinfo_ctor @ 00a31f2f (74 bytes) ---

/* Library Function - Single Match
    public: static void __cdecl std::_Locinfo::_Locinfo_ctor(class std::_Locinfo *,char const *)
   
   Library: Visual Studio 2005 Release */

void __cdecl std::_Locinfo::_Locinfo_ctor(_Locinfo *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = _setlocale(0,(char *)0x0);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  FUN_005000d0(pcVar1);
  if (param_2 != (char *)0x0) {
    pcVar1 = _setlocale(0,param_2);
    if (pcVar1 != (char *)0x0) goto LAB_00a31f6e;
  }
  pcVar1 = "*";
LAB_00a31f6e:
  FUN_005000d0(pcVar1);
  return;
}



// --- _Callfns @ 00a31f79 (34 bytes) ---

/* Library Function - Single Match
    private: void __thiscall std::ios_base::_Callfns(enum std::ios_base::event)
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __thiscall std::ios_base::_Callfns(ios_base *this,event param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 0x20); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    (*(code *)puVar1[2])(param_1,this,puVar1[1]);
  }
  return;
}



// --- FUN_00a31f9b @ 00a31f9b (56 bytes) ---

void FUN_00a31f9b(ios_base *param_1)

{
  std::ios_base::_Callfns(param_1,0);
  if (*(int *)(param_1 + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x1c));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}



// --- FUN_00a31fe1 @ 00a31fe1 (61 bytes) ---

void FUN_00a31fe1(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 4) == 0) ||
     ((&DAT_00d7b72c)[*(int *)(param_1 + 4)] = (&DAT_00d7b72c)[*(int *)(param_1 + 4)] + -1,
     (char)(&DAT_00d7b72c)[*(int *)(param_1 + 4)] < '\x01')) {
    FUN_00a31f9b(param_1);
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 != 0) {
      FUN_0086c7c0();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
  }
  return;
}



// --- FUN_00a3201f @ 00a3201f (24 bytes) ---

undefined4 * __fastcall FUN_00a3201f(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00401370(0x18);
  *param_1 = uVar1;
  FUN_00a321c8(uVar1);
  return param_1;
}



// --- FUN_00a32037 @ 00a32037 (17 bytes) ---

void __fastcall FUN_00a32037(undefined4 *param_1)

{
  FUN_00a321d3(*param_1);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*param_1);
}



// --- FUN_00a3204c @ 00a3204c (9 bytes) ---

void __fastcall FUN_00a3204c(undefined4 *param_1)

{
  FUN_00a321de(*param_1);
  return;
}



// --- FUN_00a32055 @ 00a32055 (9 bytes) ---

void __fastcall FUN_00a32055(undefined4 *param_1)

{
  FUN_00a321e9(*param_1);
  return;
}



// --- __Toupper @ 00a3205e (276 bytes) ---

/* Library Function - Single Match
    __Toupper
   
   Library: Visual Studio 2005 Release */

int __cdecl __Toupper(int param_1,_Ctypevec *param_2)

{
  _Ctypevec *p_Var1;
  ushort uVar2;
  int iVar3;
  short *_Code_page;
  ushort *puVar4;
  LPCWSTR local_10;
  undefined1 local_c;
  byte local_8;
  undefined1 local_7;
  
  p_Var1 = param_2;
  if (param_2 == (_Ctypevec *)0x0) {
    iVar3 = ____lc_handle_func();
    local_10 = *(LPCWSTR *)(iVar3 + 8);
    _Code_page = (short *)____lc_codepage_func();
  }
  else {
    local_10 = (LPCWSTR)param_2->_Page;
    _Code_page = param_2->_Table;
  }
  if (local_10 == (LPCWSTR)0x0) {
    if (0x19 < param_1 - 0x61U) {
      return param_1;
    }
    return param_1 + -0x20;
  }
  if ((uint)param_1 < 0x100) {
    if (p_Var1 != (_Ctypevec *)0x0) {
      if ((*(byte *)(p_Var1->_Delfl + param_1 * 2) & 2) == 0) {
        return param_1;
      }
      goto LAB_00a320d3;
    }
    iVar3 = _islower(param_1);
    if (iVar3 == 0) {
      return param_1;
    }
  }
  else {
LAB_00a320d3:
    if (p_Var1 != (_Ctypevec *)0x0) {
      uVar2 = *(ushort *)(p_Var1->_Delfl + (param_1 >> 8 & 0xffU) * 2) >> 0xf;
      goto LAB_00a3210e;
    }
  }
  puVar4 = ___pctype_func();
  uVar2 = puVar4[param_1 >> 8 & 0xff] & 0x8000;
LAB_00a3210e:
  p_Var1 = param_2;
  if (uVar2 == 0) {
    param_2._0_2_ = (ushort)(byte)param_1;
    iVar3 = 1;
  }
  else {
    local_c = (undefined1)((uint)param_1 >> 8);
    param_2._0_2_ = CONCAT11((byte)param_1,local_c);
    param_2._3_1_ = SUB41(p_Var1,3);
    param_2._0_3_ = (uint3)(ushort)param_2;
    iVar3 = 2;
  }
  iVar3 = ___crtLCMapStringA((_locale_t)0x0,local_10,0x200,(LPCSTR)&param_2,iVar3,(LPSTR)&local_8,3,
                             (int)_Code_page,1);
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      param_1 = (int)local_8;
    }
    else {
      param_1 = (int)CONCAT11(local_8,local_7);
    }
  }
  return param_1;
}



// --- FUN_00a32177 @ 00a32177 (62 bytes) ---

void FUN_00a32177(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  LONG *Target;
  
  Target = (LONG *)&DAT_00d7b738;
  do {
    puVar2 = (undefined4 *)InterlockedExchange(Target,0);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      FUN_004e48bc(puVar2[2]);
      FUN_00401190(puVar2);
      puVar2 = puVar1;
    }
    Target = Target + 1;
  } while ((int)Target < 0xd7b830);
  return;
}



// --- FUN_00a321c8 @ 00a321c8 (11 bytes) ---

void FUN_00a321c8(LPCRITICAL_SECTION param_1)

{
  InitializeCriticalSection(param_1);
  return;
}



// --- FUN_00a321d3 @ 00a321d3 (11 bytes) ---

void FUN_00a321d3(LPCRITICAL_SECTION param_1)

{
  DeleteCriticalSection(param_1);
  return;
}



// --- FUN_00a321de @ 00a321de (11 bytes) ---

void FUN_00a321de(LPCRITICAL_SECTION param_1)

{
  EnterCriticalSection(param_1);
  return;
}



// --- FUN_00a321e9 @ 00a321e9 (11 bytes) ---

void FUN_00a321e9(LPCRITICAL_SECTION param_1)

{
  LeaveCriticalSection(param_1);
  return;
}



// --- _Atexit @ 00a321f4 (32 bytes) ---

/* Library Function - Single Match
    void __cdecl _Atexit(void (__cdecl*)(void))
   
   Library: Visual Studio 2005 Release */

void __cdecl _Atexit(_func_void *param_1)

{
  if (DAT_00d57014 == 0) {
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  DAT_00d57014 = DAT_00d57014 + -1;
  *(_func_void **)(DAT_00d57014 * 4 + 0xd7b850) = param_1;
  return;
}



// --- FUN_00a3222e @ 00a3222e (35 bytes) ---

void FUN_00a3222e(void)

{
  int iVar1;
  
  while (DAT_00d57014 < 10) {
    iVar1 = DAT_00d57014 * 4;
    DAT_00d57014 = DAT_00d57014 + 1;
    if (*(int *)(iVar1 + 0xd7b850) != 0) {
      (**(code **)(DAT_00d57014 * 4 + 0xd7b84c))();
    }
  }
  return;
}



// --- FUN_00a32280 @ 00a32280 (44 bytes) ---

void __fastcall FUN_00a32280(int param_1)

{
  FUN_00a32790(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
  *(int *)(*(int *)(param_1 + 8) + 4) = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 8);
  *(int *)(*(int *)(param_1 + 8) + 8) = *(int *)(param_1 + 8);
  return;
}



// --- FUN_00a322b0 @ 00a322b0 (110 bytes) ---

void __fastcall FUN_00a322b0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1f318;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb60f0;
  local_8 = 0;
  local_14 = param_1;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6],uVar1);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_00a32ad0(local_1c,param_1 + 1,*(undefined4 *)param_1[2],param_1 + 1,(undefined4 *)param_1[2]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[2],uVar1);
}



// --- FUN_00a32350 @ 00a32350 (170 bytes) ---

void __fastcall FUN_00a32350(int param_1)

{
  undefined4 *puVar1;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f33b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a32790(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
  *(int *)(*(int *)(param_1 + 8) + 4) = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 8);
  *(int *)(*(int *)(param_1 + 8) + 8) = *(int *)(param_1 + 8);
  local_14 = 0;
  do {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_8 = 0;
    puVar1 = (undefined4 *)FUN_00a33110(&local_14);
    *puVar1 = 0;
    FUN_00778960(local_28);
    local_14 = local_14 + 1;
    puVar1[5] = 0;
  } while ((short)local_14 < 4);
  ExceptionList = local_10;
  return;
}



// --- FUN_00a32400 @ 00a32400 (38 bytes) ---

int __thiscall FUN_00a32400(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((ushort)((short)param_2 - 1U) < 3) {
    iVar1 = FUN_00a33110(&param_2);
    return iVar1;
  }
  return param_1 + 0x10;
}



// --- FUN_00a32430 @ 00a32430 (50 bytes) ---

void FUN_00a32430(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00a33110(&param_1);
  puVar1 = param_2;
  *puVar2 = *param_2;
  FUN_00778960(param_2 + 1);
  puVar2[5] = puVar1[5];
  return;
}



// --- FUN_00a32470 @ 00a32470 (49 bytes) ---

undefined4 __thiscall FUN_00a32470(int param_1,ushort param_2)

{
  undefined4 *puVar1;
  
  if ((0 < (short)param_2) && ((short)param_2 < 4)) {
    _param_2 = (uint)param_2;
    puVar1 = (undefined4 *)FUN_00a33110(&param_2);
    return *puVar1;
  }
  return *(undefined4 *)(param_1 + 0x10);
}



// --- FUN_00a324b0 @ 00a324b0 (137 bytes) ---

undefined4 * __fastcall FUN_00a324b0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1f374;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cb60f0;
  iVar2 = FUN_00845520(uVar1);
  param_1[2] = iVar2;
  *(undefined1 *)(iVar2 + 0x29) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00a32350();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a32540 @ 00a32540 (7 bytes) ---

void __fastcall FUN_00a32540(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cb60ec;
  return;
}



// --- FUN_00a32550 @ 00a32550 (31 bytes) ---

undefined4 * __thiscall FUN_00a32550(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb60ec;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a32580 @ 00a32580 (29 bytes) ---

void FUN_00a32580(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x29);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x29);
  }
  return;
}



// --- FUN_00a325a0 @ 00a325a0 (137 bytes) ---

void __fastcall FUN_00a325a0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x29) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0x29) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x29);
      iVar4 = *(int *)(iVar3 + 8);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x29);
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x29);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0x29);
    }
    if (*(char *)(param_1[1] + 0x29) != '\0') {
      FUN_004dd294();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0x29) != '\0') {
      FUN_004dd294();
      return;
    }
  }
  return;
}



// --- FUN_00a32630 @ 00a32630 (99 bytes) ---

void __fastcall FUN_00a32630(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0x29) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x29) != '\0') {
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x29);
      while ((cVar1 == '\0' && (param_1[1] == *(int *)(iVar2 + 8)))) {
        param_1[1] = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
        cVar1 = *(char *)(iVar2 + 0x29);
      }
      param_1[1] = iVar2;
      return;
    }
    cVar1 = *(char *)(*piVar3 + 0x29);
    piVar4 = (int *)*piVar3;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar4 + 0x29);
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    param_1[1] = (int)piVar3;
    return;
  }
  FUN_004dd294();
  return;
}



// --- FUN_00a326a0 @ 00a326a0 (83 bytes) ---

void __thiscall FUN_00a326a0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x29) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_2 + 4);
  if (param_2 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_00a32700 @ 00a32700 (87 bytes) ---

void __thiscall FUN_00a32700(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x29) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_2[1];
  if (param_2 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00a32760 @ 00a32760 (39 bytes) ---

void __fastcall FUN_00a32760(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



