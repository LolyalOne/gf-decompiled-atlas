// === GrandFantasia.exe FULL DECOMPILE batch_0111.c (funcs 4401..4440 / 52225) ===

// --- _isspace @ 004df6aa (41 bytes) ---

/* Library Function - Single Match
    _isspace
   
   Library: Visual Studio 2005 Release */

int __cdecl _isspace(int _C)

{
  int iVar1;
  
  if (DAT_00d708f8 == 0) {
    return (byte)PTR_DAT_00d3a5f0[_C * 2] & 8;
  }
  iVar1 = __isspace_l(_C,(_locale_t)0x0);
  return iVar1;
}



// --- __isalnum_l @ 004df6d3 (84 bytes) ---

/* Library Function - Single Match
    __isalnum_l
   
   Library: Visual Studio 2005 Release */

int __cdecl __isalnum_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if ((int)(local_14.locinfo)->locale_name[3] < 2) {
    uVar1 = *(ushort *)(local_14.locinfo[1].lc_category[0].locale + _C * 2) & 0x107;
  }
  else {
    uVar1 = __isctype_l(_C,0x107,&local_14);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



// --- _isalnum @ 004df727 (43 bytes) ---

/* Library Function - Single Match
    _isalnum
   
   Library: Visual Studio 2005 Release */

int __cdecl _isalnum(int _C)

{
  int iVar1;
  
  if (DAT_00d708f8 == 0) {
    return *(ushort *)(PTR_DAT_00d3a5f0 + _C * 2) & 0x107;
  }
  iVar1 = __isalnum_l(_C,(_locale_t)0x0);
  return iVar1;
}



// --- __isprint_l @ 004df752 (84 bytes) ---

/* Library Function - Single Match
    __isprint_l
   
   Library: Visual Studio 2005 Release */

int __cdecl __isprint_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if ((int)(local_14.locinfo)->locale_name[3] < 2) {
    uVar1 = *(ushort *)(local_14.locinfo[1].lc_category[0].locale + _C * 2) & 0x157;
  }
  else {
    uVar1 = __isctype_l(_C,0x157,&local_14);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



// --- _isprint @ 004df7a6 (43 bytes) ---

/* Library Function - Single Match
    _isprint
   
   Library: Visual Studio 2005 Release */

int __cdecl _isprint(int _C)

{
  int iVar1;
  
  if (DAT_00d708f8 == 0) {
    return *(ushort *)(PTR_DAT_00d3a5f0 + _C * 2) & 0x157;
  }
  iVar1 = __isprint_l(_C,(_locale_t)0x0);
  return iVar1;
}



// --- _strpbrk @ 004df7e0 (64 bytes) ---

/* Library Function - Single Match
    _strpbrk
   
   Library: Visual Studio 2005 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = (char *)((byte *)_Control + 1);
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)(uint)bVar1;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



// --- FUN_004df860 @ 004df860 (84 bytes) ---

void FUN_004df860(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  float10 in_ST1;
  
  if ((DAT_00d7e5b8 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    FUN_004ec3a0();
    return;
  }
  FUN_004df8bd((double)in_ST1,(double)in_ST0);
  return;
}



// --- FUN_004df8bd @ 004df8bd (453 bytes) ---

undefined4 FUN_004df8bd(int param_1,uint param_2,int param_3,uint param_4)

{
  uint in_EAX;
  uint uVar1;
  undefined4 uVar2;
  byte extraout_CL;
  char extraout_CL_00;
  uint extraout_ECX;
  int extraout_ECX_00;
  int iVar3;
  int extraout_ECX_01;
  bool bVar4;
  short in_FPUControlWord;
  float10 extraout_ST0;
  float10 fVar5;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 fVar6;
  unkbyte10 in_ST7;
  undefined1 local_78 [106];
  undefined1 auStack_e [10];
  short local_4;
  undefined2 uStack_2;
  
  _local_4 = CONCAT22((short)(in_EAX >> 0x10),in_FPUControlWord);
  uVar1 = in_EAX;
  if (in_FPUControlWord != 0x27f) {
    auStack_e._6_4_ = 0x4df8d1;
    in_EAX = FUN_004ebbe5();
    uVar1 = extraout_ECX;
  }
  bVar4 = (uVar1 & 0x7ff00000) == 0x7ff00000;
  if (bVar4) {
    if ((in_EAX & 0xfffff) == 0 && param_3 == 0) {
      auStack_e._6_4_ = 0x4df99a;
      fVar5 = (float10)__fload_withFB();
      iVar3 = extraout_ECX_01;
      fVar6 = extraout_ST1_01;
      goto LAB_004df99a;
    }
    auStack_e._6_4_ = 0x4df95d;
    fVar5 = (float10)__fload_withFB();
    if ((param_4 & 0x80000) == 0) {
      iVar3 = extraout_ECX_00 + 1;
      fVar6 = extraout_ST1_00;
      goto LAB_004df99a;
    }
LAB_004df967:
    uVar2 = 1;
  }
  else {
    auStack_e._6_4_ = 0x4df8ec;
    uVar1 = __fload_withFB();
    if (!bVar4) {
      if (((uVar1 & 0x7ff00000) != 0) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
        if ((param_2 & 0x80000000) != 0) {
          auStack_e._6_4_ = 0x4dfa64;
          FUN_004dfa82();
          if (extraout_CL_00 == '\0') {
            uVar2 = 1;
            goto LAB_004df935;
          }
        }
        auStack_e._6_4_ = 0x4df911;
        uVar2 = FUN_004ebbd0();
        if (DAT_00d7073c != 0) {
          return uVar2;
        }
        uVar2 = FUN_004ebcb9();
        return uVar2;
      }
      if ((param_4 & 0x7fffffff) == 0 && param_3 == 0) {
        uVar2 = FUN_004ebc6e();
        return uVar2;
      }
      auStack_e._6_4_ = 0x4dfa1c;
      uVar2 = FUN_004dfa82();
      if ((param_4 & 0x80000000) == 0) {
        if ((param_2._3_1_ >> 7 & extraout_CL) == 0) {
          return uVar2;
        }
        uVar2 = FUN_004ebc6e();
        return uVar2;
      }
      uVar2 = 2;
      goto LAB_004df935;
    }
    iVar3 = 0;
    fVar5 = extraout_ST0;
    fVar6 = extraout_ST1;
LAB_004df99a:
    if (((param_2 & 0x7ff00000) == 0x7ff00000) && ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
      if ((param_2 & 0x80000) != 0) goto LAB_004df967;
    }
    else if (iVar3 == 0) {
      auStack_e = (undefined1  [10])in_ST7;
      iVar3 = FUN_004ed16b((double)fVar5,(double)fVar6,local_78);
      if (iVar3 == 0) {
        return 0;
      }
      uVar2 = 1;
      goto LAB_004df935;
    }
    uVar2 = 7;
  }
LAB_004df935:
  if (DAT_00d7073c != 0) {
    return uVar2;
  }
  auStack_e._6_4_ = 0x4df952;
  uVar2 = FUN_004ebb70();
  return uVar2;
}



// --- FUN_004dfa82 @ 004dfa82 (40 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dfa82(void)

{
  float10 in_ST0;
  
  if (ROUND(in_ST0) == in_ST0) {
    return;
  }
  return;
}



// --- FUN_004dfaaa @ 004dfaaa (13 bytes) ---

void FUN_004dfaaa(ulong param_1)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  p_Var1->_holdrand = param_1;
  return;
}



// --- _rand @ 004dfab7 (34 bytes) ---

/* Library Function - Single Match
    _rand
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release */

int __cdecl _rand(void)

{
  _ptiddata p_Var1;
  uint uVar2;
  
  p_Var1 = __getptd();
  uVar2 = p_Var1->_holdrand * 0x343fd + 0x269ec3;
  p_Var1->_holdrand = uVar2;
  return uVar2 >> 0x10 & 0x7fff;
}



// --- FUN_004dfad9 @ 004dfad9 (509 bytes) ---

undefined4
FUN_004dfad9(char *param_1,char *param_2,uint param_3,char *param_4,uint param_5,char *param_6,
            uint param_7,char *param_8,uint param_9)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *local_8;
  
  bVar2 = false;
  if ((((param_1 == (char *)0x0) || (param_3 == 0)) || (param_5 == 0)) ||
     ((param_7 == 0 || (param_9 == 0)))) {
    bVar2 = true;
LAB_004dfc4e:
    if ((param_2 != (char *)0x0) && (param_3 != 0)) {
      *param_2 = '\0';
    }
    if ((param_4 != (char *)0x0) && (param_5 != 0)) {
      *param_4 = '\0';
    }
    if ((param_6 != (char *)0x0) && (param_7 != 0)) {
      *param_6 = '\0';
    }
    if ((param_8 != (char *)0x0) && (param_9 != 0)) {
      *param_8 = '\0';
    }
    puVar4 = (undefined4 *)FUN_004ddbe9();
    if ((param_1 == (char *)0x0) || (bVar2)) {
      uVar5 = 0x16;
      *puVar4 = 0x16;
      FUN_004dd270(0,0,0,0,0);
    }
    else {
      uVar5 = 0x22;
      *puVar4 = 0x22;
    }
  }
  else {
    iVar3 = 1;
    pcVar6 = param_1;
    do {
      if (*pcVar6 == '\0') break;
      iVar3 = iVar3 + -1;
      pcVar6 = pcVar6 + 1;
    } while (iVar3 != 0);
    if (*pcVar6 == ':') {
      if (param_2 != (char *)0x0) {
        if (param_3 < 3) goto LAB_004dfc4e;
        _strncpy_s(param_2,param_3,param_1,2);
      }
      param_1 = pcVar6 + 1;
    }
    else if (param_2 != (char *)0x0) {
      *param_2 = '\0';
    }
    pcVar6 = (char *)0x0;
    local_8 = (char *)0x0;
    pcVar7 = param_1;
    if (*param_1 == '\0') {
LAB_004dfbe1:
      pcVar6 = param_1;
      if (param_4 != (char *)0x0) {
        *param_4 = '\0';
      }
    }
    else {
      do {
        iVar3 = __ismbblead((int)*pcVar7);
        if (iVar3 == 0) {
          cVar1 = *pcVar7;
          if ((cVar1 == '/') || (cVar1 == '\\')) {
            pcVar6 = pcVar7 + 1;
          }
          else if (cVar1 == '.') {
            local_8 = pcVar7;
          }
        }
        else {
          pcVar7 = pcVar7 + 1;
        }
        pcVar7 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      if (pcVar6 == (char *)0x0) goto LAB_004dfbe1;
      if (param_4 != (char *)0x0) {
        if (param_5 <= (uint)((int)pcVar6 - (int)param_1)) goto LAB_004dfc4e;
        _strncpy_s(param_4,param_5,param_1,(int)pcVar6 - (int)param_1);
      }
    }
    param_1 = pcVar6;
    if ((local_8 == (char *)0x0) || (local_8 < param_1)) {
      if (param_6 != (char *)0x0) {
        if (param_7 <= (uint)((int)pcVar7 - (int)param_1)) goto LAB_004dfc4e;
        _strncpy_s(param_6,param_7,param_1,(int)pcVar7 - (int)param_1);
      }
      if (param_8 != (char *)0x0) {
        *param_8 = '\0';
      }
    }
    else {
      if (param_6 != (char *)0x0) {
        if (param_7 <= (uint)((int)local_8 - (int)param_1)) goto LAB_004dfc4e;
        _strncpy_s(param_6,param_7,param_1,(int)local_8 - (int)param_1);
      }
      if (param_8 != (char *)0x0) {
        if (param_9 <= (uint)((int)pcVar7 - (int)local_8)) goto LAB_004dfc4e;
        _strncpy_s(param_8,param_9,local_8,(int)pcVar7 - (int)local_8);
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}



// --- ___ascii_stricmp @ 004dfcd6 (53 bytes) ---

/* Library Function - Single Match
    ___ascii_stricmp
   
   Library: Visual Studio 2005 Release */

int __cdecl ___ascii_stricmp(char *_Str1,char *_Str2)

{
  uint uVar1;
  uint uVar2;
  
  do {
    uVar1 = (uint)(byte)*_Str1;
    _Str1 = (char *)((byte *)_Str1 + 1);
    if (uVar1 - 0x41 < 0x1a) {
      uVar1 = uVar1 + 0x20;
    }
    uVar2 = (uint)(byte)*_Str2;
    _Str2 = (char *)((byte *)_Str2 + 1);
    if (uVar2 - 0x41 < 0x1a) {
      uVar2 = uVar2 + 0x20;
    }
  } while ((uVar1 != 0) && (uVar1 == uVar2));
  return uVar1 - uVar2;
}



// --- __stricmp_l @ 004dfd0b (211 bytes) ---

/* Library Function - Single Match
    __stricmp_l
   
   Library: Visual Studio 2005 Release */

int __cdecl __stricmp_l(char *_Str1,char *_Str2,_locale_t _Locale)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_Str1 == (char *)0x0) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar2 = 0x7fffffff;
  }
  else if (_Str2 == (char *)0x0) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar2 = 0x7fffffff;
  }
  else {
    if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
      iVar2 = ___ascii_stricmp(_Str1,_Str2);
    }
    else {
      do {
        iVar2 = __tolower_l((uint)(byte)*_Str1,&local_14);
        _Str1 = _Str1 + 1;
        iVar3 = __tolower_l((uint)(byte)*_Str2,&local_14);
        _Str2 = (char *)((byte *)_Str2 + 1);
        if (iVar2 == 0) break;
      } while (iVar2 == iVar3);
      iVar2 = iVar2 - iVar3;
    }
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return iVar2;
}



// --- __stricmp @ 004dfdde (80 bytes) ---

/* Library Function - Single Match
    __stricmp
   
   Library: Visual Studio 2005 Release */

int __cdecl __stricmp(char *_Str1,char *_Str2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_00d708f8 == 0) {
    if ((_Str1 != (char *)0x0) && (_Str2 != (char *)0x0)) {
      iVar2 = ___ascii_stricmp(_Str1,_Str2);
      return iVar2;
    }
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    iVar2 = 0x7fffffff;
  }
  else {
    iVar2 = __stricmp_l(_Str1,_Str2,(_locale_t)0x0);
  }
  return iVar2;
}



// --- __strnicmp_l @ 004dfe2e (240 bytes) ---

/* Library Function - Single Match
    __strnicmp_l
   
   Library: Visual Studio 2005 Release */

int __cdecl __strnicmp_l(char *_Str1,char *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  if (_MaxCount == 0) {
    iVar2 = 0;
  }
  else {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
    if ((_Str1 == (char *)0x0) || (_Str2 == (char *)0x0)) {
      puVar1 = (undefined4 *)FUN_004ddbe9();
      *puVar1 = 0x16;
      FUN_004dd270(0,0,0,0,0);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      iVar2 = 0x7fffffff;
    }
    else if (_MaxCount < 0x80000000) {
      if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
        iVar2 = ___ascii_strnicmp(_Str1,_Str2,_MaxCount);
      }
      else {
        do {
          iVar2 = __tolower_l((uint)(byte)*_Str1,&local_14);
          _Str1 = _Str1 + 1;
          iVar3 = __tolower_l((uint)(byte)*_Str2,&local_14);
          _Str2 = (char *)((byte *)_Str2 + 1);
          _MaxCount = _MaxCount - 1;
          if ((_MaxCount == 0) || (iVar2 == 0)) break;
        } while (iVar2 == iVar3);
        iVar2 = iVar2 - iVar3;
      }
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
    }
    else {
      puVar1 = (undefined4 *)FUN_004ddbe9();
      *puVar1 = 0x16;
      FUN_004dd270(0,0,0,0,0);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      iVar2 = 0x7fffffff;
    }
  }
  return iVar2;
}



// --- __strnicmp @ 004dff1e (92 bytes) ---

/* Library Function - Single Match
    __strnicmp
   
   Library: Visual Studio 2005 Release */

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_00d708f8 == 0) {
    if (((_Str1 != (char *)0x0) && (_Str2 != (char *)0x0)) && (_MaxCount < 0x80000000)) {
      iVar2 = ___ascii_strnicmp(_Str1,_Str2,_MaxCount);
      return iVar2;
    }
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    iVar2 = 0x7fffffff;
  }
  else {
    iVar2 = __strnicmp_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  }
  return iVar2;
}



// --- _IsRootUNCName @ 004dff7a (120 bytes) ---

/* Library Function - Single Match
    _IsRootUNCName
   
   Library: Visual Studio 2005 Release */

undefined4 _IsRootUNCName(void)

{
  size_t sVar1;
  char *pcVar2;
  char cVar3;
  char *unaff_ESI;
  
  sVar1 = _strlen(unaff_ESI);
  if ((((4 < sVar1) && ((*unaff_ESI == '\\' || (*unaff_ESI == '/')))) &&
      ((unaff_ESI[1] == '\\' || (unaff_ESI[1] == '/')))) &&
     ((unaff_ESI[2] != '\\' && (unaff_ESI[2] != '/')))) {
    pcVar2 = unaff_ESI + 3;
    cVar3 = *pcVar2;
    if (cVar3 != '\0') {
      do {
        if ((cVar3 == '\\') || (cVar3 == '/')) break;
        pcVar2 = pcVar2 + 1;
        cVar3 = *pcVar2;
      } while (cVar3 != '\0');
      if ((*pcVar2 != '\0') && (pcVar2 = pcVar2 + 1, *pcVar2 != '\0')) {
        cVar3 = *pcVar2;
        if (cVar3 != '\0') {
          do {
            if ((cVar3 == '\\') || (cVar3 == '/')) break;
            pcVar2 = pcVar2 + 1;
            cVar3 = *pcVar2;
          } while (cVar3 != '\0');
          if ((*pcVar2 != '\0') && (pcVar2[1] != '\0')) {
            return 0;
          }
        }
        return 1;
      }
    }
  }
  return 0;
}



// --- FID_conflict:__wfullpath_helper @ 004dfff2 (94 bytes) ---

/* Library Function - Multiple Matches With Different Base Names
    __fullpath_helper
    __wfullpath_helper
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

char * FID_conflict___wfullpath_helper
                 (char *param_1,char *param_2,size_t param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  piVar2 = (int *)FUN_004ddbe9();
  iVar1 = *piVar2;
  puVar3 = (undefined4 *)FUN_004ddbe9();
  *puVar3 = 0;
  pcVar4 = __fullpath(param_1,param_2,param_3);
  piVar2 = (int *)FUN_004ddbe9();
  if (pcVar4 == (char *)0x0) {
    if (*piVar2 == 0x22) {
      piVar2 = (int *)FUN_004ddbe9();
      *piVar2 = iVar1;
      pcVar4 = __fullpath((char *)0x0,param_2,0);
      *param_4 = pcVar4;
    }
    else {
      pcVar4 = (char *)0x0;
    }
  }
  else {
    *piVar2 = iVar1;
  }
  return pcVar4;
}



// --- FUN_004e0050 @ 004e0050 (818 bytes) ---

void FUN_004e0050(uchar *param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uchar *puVar3;
  uint uVar4;
  int iVar5;
  char *_Str;
  size_t sVar6;
  int iVar7;
  UINT UVar8;
  BOOL BVar9;
  DWORD DVar10;
  undefined8 uVar11;
  _FILETIME local_268;
  _SYSTEMTIME local_260;
  HANDLE local_250;
  _WIN32_FIND_DATAA local_24c;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)(local_24c.cFileName + 0x34);
  local_268.dwHighDateTime = (DWORD)param_1;
  if ((param_1 == (uchar *)0x0) || (param_2 == (int *)0x0)) {
    puVar2 = (undefined4 *)FUN_004ddbfc();
    *puVar2 = 0;
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    goto LAB_004e036a;
  }
  puVar3 = __mbspbrk(param_1,"?*");
  if (puVar3 != (uchar *)0x0) goto LAB_004e00bc;
  if (param_1[1] == ':') {
    if ((*param_1 != '\0') && (param_1[2] == '\0')) goto LAB_004e00bc;
    uVar4 = FID_conflict___mbctolower((int)(char)*param_1);
    iVar5 = uVar4 - 0x60;
  }
  else {
    iVar5 = __getdrive();
  }
  local_250 = FindFirstFileA((LPCSTR)param_1,&local_24c);
  if (local_250 == (HANDLE)0xffffffff) {
    local_250 = (HANDLE)0x0;
    puVar3 = __mbspbrk(param_1,"./\\");
    if (puVar3 != (uchar *)0x0) {
      _Str = (char *)FID_conflict___wfullpath_helper(local_10c,param_1,0x104,&local_250);
      if ((_Str != (char *)0x0) &&
         (((sVar6 = _strlen(_Str), sVar6 == 3 || (iVar7 = _IsRootUNCName(), iVar7 != 0)) &&
          (UVar8 = GetDriveTypeA(_Str), 1 < UVar8)))) {
        if (local_250 != (HANDLE)0x0) {
          FUN_00401190(local_250);
        }
        local_24c.dwFileAttributes = 0x10;
        local_24c.nFileSizeHigh = 0;
        local_24c.nFileSizeLow = 0;
        local_24c.cFileName[0] = '\0';
        uVar11 = FUN_004ed672(0x7bc,1,1,0,0,0,0xffffffff);
        *(undefined8 *)(param_2 + 8) = uVar11;
        *(undefined8 *)(param_2 + 6) = uVar11;
        *(undefined8 *)(param_2 + 10) = uVar11;
        param_1 = (uchar *)local_268.dwHighDateTime;
        goto LAB_004e031d;
      }
      if (local_250 != (HANDLE)0x0) {
        FUN_00401190(local_250);
      }
    }
LAB_004e00bc:
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 2;
    puVar2 = (undefined4 *)FUN_004ddbfc();
    *puVar2 = 2;
  }
  else {
    if ((local_24c.ftLastWriteTime.dwLowDateTime != 0) ||
       (local_24c.ftLastWriteTime.dwHighDateTime != 0)) {
      BVar9 = FileTimeToLocalFileTime(&local_24c.ftLastWriteTime,&local_268);
      if ((BVar9 != 0) && (BVar9 = FileTimeToSystemTime(&local_268,&local_260), BVar9 != 0)) {
        uVar11 = FUN_004ed672(local_260.wYear,local_260.wMonth,local_260.wDay,local_260.wHour,
                              local_260.wMinute,local_260.wSecond,0xffffffff);
        *(undefined8 *)(param_2 + 8) = uVar11;
        goto LAB_004e0238;
      }
LAB_004e0351:
      DVar10 = GetLastError();
      FUN_004ddc0f(DVar10);
      FindClose(local_250);
      goto LAB_004e036a;
    }
    param_2[8] = 0;
    param_2[9] = 0;
LAB_004e0238:
    if ((local_24c.ftLastAccessTime.dwLowDateTime == 0) &&
       (local_24c.ftLastAccessTime.dwHighDateTime == 0)) {
      param_2[6] = param_2[8];
      param_2[7] = param_2[9];
    }
    else {
      BVar9 = FileTimeToLocalFileTime(&local_24c.ftLastAccessTime,&local_268);
      if ((BVar9 == 0) || (BVar9 = FileTimeToSystemTime(&local_268,&local_260), BVar9 == 0))
      goto LAB_004e0351;
      uVar11 = FUN_004ed672(local_260.wYear,local_260.wMonth,local_260.wDay,local_260.wHour,
                            local_260.wMinute,local_260.wSecond,0xffffffff);
      *(undefined8 *)(param_2 + 6) = uVar11;
    }
    if ((local_24c.ftCreationTime.dwLowDateTime == 0) &&
       (local_24c.ftCreationTime.dwHighDateTime == 0)) {
      param_2[10] = param_2[8];
      param_2[0xb] = param_2[9];
    }
    else {
      BVar9 = FileTimeToLocalFileTime(&local_24c.ftCreationTime,&local_268);
      if ((BVar9 == 0) || (BVar9 = FileTimeToSystemTime(&local_268,&local_260), BVar9 == 0))
      goto LAB_004e0351;
      uVar11 = FUN_004ed672(local_260.wYear,local_260.wMonth,local_260.wDay,local_260.wHour,
                            local_260.wMinute,local_260.wSecond,0xffffffff);
      *(undefined8 *)(param_2 + 10) = uVar11;
    }
    FindClose(local_250);
LAB_004e031d:
    uVar1 = ___dtoxmode(local_24c.dwFileAttributes,param_1);
    *(undefined2 *)((int)param_2 + 6) = uVar1;
    param_2[5] = local_24c.nFileSizeLow;
    *param_2 = iVar5 + -1;
    param_2[4] = iVar5 + -1;
    *(undefined2 *)(param_2 + 2) = 1;
    *(undefined2 *)(param_2 + 1) = 0;
    *(undefined2 *)(param_2 + 3) = 0;
    *(undefined2 *)((int)param_2 + 10) = 0;
  }
LAB_004e036a:
  __security_check_cookie(local_8 ^ (uint)(local_24c.cFileName + 0x34));
  return;
}



// --- __toupper_l @ 004e0382 (280 bytes) ---

/* Library Function - Single Match
    __toupper_l
   
   Library: Visual Studio 2005 Release */

int __cdecl __toupper_l(int _C,_locale_t _Locale)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  CHAR CVar5;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  byte local_c;
  undefined1 local_b;
  CHAR local_8;
  CHAR local_7;
  undefined1 local_6;
  
  iVar1 = _C;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,_Locale);
  if ((uint)_C < 0x100) {
    if ((int)(local_1c.locinfo)->locale_name[3] < 2) {
      uVar2 = (byte)local_1c.locinfo[1].lc_category[0].locale[_C * 2] & 2;
    }
    else {
      uVar2 = __isctype_l(_C,2,&local_1c);
    }
    if (uVar2 == 0) {
LAB_004e03df:
      if (local_10 == '\0') {
        return iVar1;
      }
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
      return iVar1;
    }
    uVar2 = (uint)*(byte *)((int)local_1c.locinfo[1].lc_category[0].refcount + _C);
  }
  else {
    CVar5 = (CHAR)_C;
    if (((int)(local_1c.locinfo)->locale_name[3] < 2) ||
       (iVar3 = __isleadbyte_l(_C >> 8 & 0xff,&local_1c), iVar3 == 0)) {
      puVar4 = (undefined4 *)FUN_004ddbe9();
      *puVar4 = 0x2a;
      local_7 = '\0';
      iVar3 = 1;
      local_8 = CVar5;
    }
    else {
      _C._0_1_ = (CHAR)((uint)_C >> 8);
      local_8 = (CHAR)_C;
      local_6 = 0;
      iVar3 = 2;
      local_7 = CVar5;
    }
    iVar3 = ___crtLCMapStringA(&local_1c,(local_1c.locinfo)->lc_category[0].wlocale,0x200,&local_8,
                               iVar3,(LPSTR)&local_c,3,(local_1c.locinfo)->lc_codepage,1);
    if (iVar3 == 0) goto LAB_004e03df;
    if (iVar3 == 1) {
      uVar2 = (uint)local_c;
    }
    else {
      uVar2 = (uint)CONCAT11(local_c,local_b);
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return uVar2;
}



// --- _toupper @ 004e049a (39 bytes) ---

/* Library Function - Single Match
    _toupper
   
   Library: Visual Studio 2005 Release */

int __cdecl _toupper(int _C)

{
  if (DAT_00d708f8 == 0) {
    if (_C - 0x61U < 0x1a) {
      return _C + -0x20;
    }
  }
  else {
    _C = __toupper_l(_C,(_locale_t)0x0);
  }
  return _C;
}



// --- __validdrive @ 004e04c1 (55 bytes) ---

/* Library Function - Single Match
    __validdrive
   
   Library: Visual Studio 2005 Release */

int __cdecl __validdrive(uint param_1)

{
  char cVar1;
  UINT UVar2;
  
  if (param_1 != 0) {
    cVar1 = (char)param_1;
    param_1 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,cVar1 + '@'));
    UVar2 = GetDriveTypeA((LPCSTR)&param_1);
    if ((UVar2 == 0) || (UVar2 == 1)) {
      return 0;
    }
  }
  return 1;
}



// --- __getdcwd_nolock @ 004e04f8 (309 bytes) ---

/* Library Function - Single Match
    __getdcwd_nolock
   
   Library: Visual Studio 2005 Release */

LPSTR __getdcwd_nolock(uint param_1,LPSTR param_2,DWORD param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  DWORD DVar4;
  LPSTR lpBuffer;
  LPSTR local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    uVar3 = __getdrive();
  }
  else {
    iVar1 = __validdrive(param_1);
    uVar3 = param_1;
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_004ddbfc();
      *puVar2 = 0xf;
      puVar2 = (undefined4 *)FUN_004ddbe9();
      *puVar2 = 0xd;
      FUN_004dd270(0,0,0,0,0);
      return (LPSTR)0x0;
    }
  }
  if (param_2 == (LPSTR)0x0) {
    param_1 = 0;
  }
  else {
    if ((int)param_3 < 1) {
      puVar2 = (undefined4 *)FUN_004ddbe9();
      *puVar2 = 0x16;
      FUN_004dd270(0,0,0,0,0);
      return (LPSTR)0x0;
    }
    param_1 = param_3;
    *param_2 = '\0';
  }
  if (uVar3 == 0) {
    local_8 = CONCAT22(local_8._2_2_,0x2e);
  }
  else {
    local_8 = (uint)CONCAT12(0x2e,CONCAT11(0x3a,(char)uVar3 + '@'));
  }
  DVar4 = GetFullPathNameA((LPCSTR)&local_8,param_1,param_2,&local_c);
  if (DVar4 != 0) {
    if (param_2 != (LPSTR)0x0) {
      if ((int)param_1 <= (int)DVar4) {
        puVar2 = (undefined4 *)FUN_004ddbe9();
        *puVar2 = 0x22;
        *param_2 = '\0';
        return (LPSTR)0x0;
      }
      return param_2;
    }
    if ((int)param_3 < (int)DVar4) {
      param_3 = DVar4;
    }
    lpBuffer = (LPSTR)FUN_004010b0(param_3,1);
    if (lpBuffer == (LPSTR)0x0) {
      puVar2 = (undefined4 *)FUN_004ddbe9();
      *puVar2 = 0xc;
      puVar2 = (undefined4 *)FUN_004ddbfc();
      *puVar2 = 8;
      return (LPSTR)0x0;
    }
    DVar4 = GetFullPathNameA((LPCSTR)&local_8,param_3,lpBuffer,&local_c);
    if ((DVar4 != 0) && ((int)DVar4 < (int)param_3)) {
      return lpBuffer;
    }
  }
  DVar4 = GetLastError();
  FUN_004ddc0f(DVar4);
  return (LPSTR)0x0;
}



// --- __getcwd @ 004e062d (64 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __getcwd
   
   Library: Visual Studio 2005 Release */

char * __cdecl __getcwd(char *_DstBuf,int _SizeInBytes)

{
  char *pcVar1;
  
  __lock(7);
  pcVar1 = (char *)__getdcwd_nolock(0,_DstBuf,_SizeInBytes);
  FUN_004e066d();
  return pcVar1;
}



// --- FUN_004e066d @ 004e066d (9 bytes) ---

void FUN_004e066d(void)

{
  FUN_004e581e(7);
  return;
}



// --- __amsg_exit @ 004e0676 (36 bytes) ---

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2005 Release */

void __cdecl __amsg_exit(int param_1)

{
  code *pcVar1;
  
  __FF_MSGBANNER();
  FUN_004e66a6(param_1);
  pcVar1 = (code *)FUN_004e2525(PTR___exit_00d39f9c);
  (*pcVar1)(0xff);
  return;
}



// --- FUN_004e069a @ 004e069a (38 bytes) ---

void FUN_004e069a(undefined4 param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("mscoree.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"CorExitProcess");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(param_1);
    }
  }
  return;
}



// --- ___crtExitProcess @ 004e06c0 (20 bytes) ---

/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2005 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  FUN_004e069a(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



// --- FUN_004e06d5 @ 004e06d5 (9 bytes) ---

void FUN_004e06d5(void)

{
  __lock(8);
  return;
}



// --- FUN_004e06de @ 004e06de (9 bytes) ---

void FUN_004e06de(void)

{
  FUN_004e581e(8);
  return;
}



// --- FUN_004e06e7 @ 004e06e7 (24 bytes) ---

void FUN_004e06e7(undefined4 *param_1)

{
  undefined4 *in_EAX;
  
  for (; in_EAX < param_1; in_EAX = in_EAX + 1) {
    if ((code *)*in_EAX != (code *)0x0) {
      (*(code *)*in_EAX)();
    }
  }
  return;
}



// --- __initterm_e @ 004e06ff (32 bytes) ---

/* Library Function - Single Match
    __initterm_e
   
   Library: Visual Studio 2005 Release */

void __initterm_e(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  while ((param_1 < param_2 && (iVar1 == 0))) {
    if ((code *)*param_1 != (code *)0x0) {
      iVar1 = (*(code *)*param_1)();
    }
    param_1 = param_1 + 1;
  }
  return;
}



// --- __get_osplatform @ 004e071f (55 bytes) ---

/* Library Function - Single Match
    __get_osplatform
   
   Library: Visual Studio 2005 Release */

undefined4 __get_osplatform(int *param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 != (int *)0x0) && (DAT_00d70760 != 0)) {
    *param_1 = DAT_00d70760;
    return 0;
  }
  puVar1 = (undefined4 *)FUN_004ddbe9();
  *puVar1 = 0x16;
  FUN_004dd270(0,0,0,0,0);
  return 0x16;
}



// --- __get_winmajor @ 004e0756 (60 bytes) ---

/* Library Function - Single Match
    __get_winmajor
   
   Library: Visual Studio 2005 Release */

undefined4 __get_winmajor(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (DAT_00d70760 != 0)) {
    *param_1 = DAT_00d7076c;
    return 0;
  }
  puVar1 = (undefined4 *)FUN_004ddbe9();
  *puVar1 = 0x16;
  FUN_004dd270(0,0,0,0,0);
  return 0x16;
}



// --- __cinit @ 004e0792 (146 bytes) ---

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 2005 Release */

int __cdecl __cinit(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((PTR___fpmath_00c56b50 != (undefined *)0x0) &&
     (BVar1 = __IsNonwritableInCurrentImage((PBYTE)&PTR___fpmath_00c56b50), BVar1 != 0)) {
    (*(code *)PTR___fpmath_00c56b50)(param_1);
  }
  __initp_misc_cfltcvt_tab();
  iVar2 = __initterm_e(&DAT_00c45148,&DAT_00c4516c);
  if (iVar2 == 0) {
    _atexit((_func_4879 *)&LAB_004e97af);
    puVar3 = &DAT_00c44594;
    do {
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 < &DAT_00c45144);
    if ((DAT_00d7e5b4 != (code *)0x0) &&
       (BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_00d7e5b4), BVar1 != 0)) {
      (*DAT_00d7e5b4)(0,2,0);
    }
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_004e0824 @ 004e0824 (211 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x004e08f7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0824(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  
  __lock(8);
  if (DAT_00d707a0 != 1) {
    _DAT_00d7079c = 1;
    DAT_00d70798 = (undefined1)param_3;
    if (param_2 == 0) {
      piVar2 = (int *)FUN_004e2525(DAT_00d7e5ac);
      piVar3 = (int *)FUN_004e2525(DAT_00d7e5a8);
      if (piVar2 != (int *)0x0) {
        while (piVar3 = piVar3 + -1, piVar2 <= piVar3) {
          if (*piVar3 != 0) {
            iVar1 = *piVar3;
            iVar4 = __encoded_null();
            if (iVar1 != iVar4) {
              pcVar5 = (code *)FUN_004e2525(iVar1);
              (*pcVar5)();
            }
          }
        }
      }
      FUN_004e06e7(&DAT_00c45188);
    }
    FUN_004e06e7(&DAT_00c45194);
  }
  FUN_004e08f1();
  if (param_3 != 0) {
    return;
  }
  DAT_00d707a0 = 1;
  FUN_004e581e(8);
  ___crtExitProcess(param_1);
  return;
}



// --- FUN_004e08f1 @ 004e08f1 (15 bytes) ---

void FUN_004e08f1(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0x10) != 0) {
    FUN_004e581e(8);
  }
  return;
}



// --- _exit @ 004e0906 (17 bytes) ---

/* Library Function - Single Match
    _exit
   
   Library: Visual Studio 2005 Release */

void __cdecl _exit(int _Code)

{
  FUN_004e0824(_Code,0,0);
  return;
}



// --- __exit @ 004e0917 (17 bytes) ---

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2005 Release */

void __exit(undefined4 param_1)

{
  FUN_004e0824(param_1,1,0);
  return;
}



