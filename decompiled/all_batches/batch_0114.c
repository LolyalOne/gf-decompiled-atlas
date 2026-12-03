// === GrandFantasia.exe FULL DECOMPILE batch_0114.c (funcs 4521..4560 / 52225) ===

// --- FUN_004e3a14 @ 004e3a14 (3 bytes) ---

void FUN_004e3a14(void)

{
  code *in_EAX;
  
  (*in_EAX)();
  return;
}



// --- _ValidateScopeTableHandlers @ 004e3a20 (177 bytes) ---

/* Library Function - Single Match
    _ValidateScopeTableHandlers
   
   Library: Visual Studio 2005 Release */

undefined4 __thiscall _ValidateScopeTableHandlers(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  PIMAGE_SECTION_HEADER p_Var3;
  uint uVar4;
  uint uVar5;
  PBYTE unaff_EDI;
  
  p_Var3 = (PIMAGE_SECTION_HEADER)0x0;
  uVar4 = 0xffffffff;
  if (param_1 != -1) {
    do {
      piVar1 = (int *)(param_2 + param_1 * 0xc);
      uVar5 = *(int *)(param_2 + 8 + param_1 * 0xc) - (int)unaff_EDI & 0xfffff000;
      if (((uVar5 != uVar4) &&
          ((((uVar4 = uVar5, p_Var3 == (PIMAGE_SECTION_HEADER)0x0 ||
             (uVar5 < p_Var3->VirtualAddress)) ||
            ((p_Var3->Misc).PhysicalAddress + p_Var3->VirtualAddress <= uVar5)) &&
           ((p_Var3 = __FindPESection(unaff_EDI,uVar5), p_Var3 == (PIMAGE_SECTION_HEADER)0x0 ||
            ((p_Var3->Characteristics & 0x20000000) == 0)))))) ||
         (((iVar2 = piVar1[1], iVar2 != 0 &&
           ((uVar5 = iVar2 - (int)unaff_EDI & 0xfffff000, uVar5 != uVar4 &&
            ((uVar4 = uVar5, uVar5 < p_Var3->VirtualAddress ||
             ((p_Var3->Misc).PhysicalAddress + p_Var3->VirtualAddress <= uVar5)))))) &&
          ((p_Var3 = __FindPESection(unaff_EDI,uVar5), p_Var3 == (PIMAGE_SECTION_HEADER)0x0 ||
           ((p_Var3->Characteristics & 0x20000000) == 0)))))) {
        return 0;
      }
      param_1 = *piVar1;
    } while (param_1 != -1);
  }
  return 1;
}



// --- __ValidateEH3RN @ 004e3ae0 (892 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ValidateEH3RN
   
   Library: Visual Studio 2005 Release */

undefined4 __ValidateEH3RN(uint *param_1)

{
  uint uVar1;
  PBYTE pBVar2;
  PVOID pImageBase;
  uint uVar3;
  BOOL BVar4;
  int iVar5;
  PIMAGE_SECTION_HEADER p_Var6;
  SIZE_T SVar7;
  uint *puVar8;
  int iVar9;
  PBYTE pBVar10;
  bool bVar11;
  uint uStack_54;
  _MEMORY_BASIC_INFORMATION local_44;
  uint local_28;
  uint local_24;
  uint *local_20;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_00d39fcc ^ 0xcdb6e8;
  uStack_54 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_54;
  local_20 = (uint *)param_1[2];
  if (((uint)local_20 & 3) != 0) {
    return 0;
  }
  if ((*(uint **)((int)Self + 8) <= local_20) && (local_20 < *(uint **)((int)Self + 4))) {
    return 0;
  }
  local_28 = param_1[3];
  if (local_28 == 0xffffffff) {
    return 1;
  }
  bVar11 = false;
  uVar3 = 0;
  puVar8 = local_20;
  do {
    if ((*puVar8 != 0xffffffff) && (uVar3 <= *puVar8)) {
      return 0;
    }
    if (puVar8[1] != 0) {
      bVar11 = true;
    }
    uVar3 = uVar3 + 1;
    puVar8 = puVar8 + 3;
  } while (uVar3 <= local_28);
  if (bVar11) {
    if ((uint *)param_1[-2] < *(uint **)((int)Self + 8)) {
      return 0;
    }
    if (param_1 <= (uint *)param_1[-2]) {
      return 0;
    }
  }
  local_24 = (uint)local_20 & 0xfffff000;
  for (iVar9 = 0; ExceptionList = &local_14, puVar8 = &uStack_54, iVar9 < DAT_00d707b8;
      iVar9 = iVar9 + 1) {
    uVar3 = (&DAT_00d707c0)[iVar9 * 2];
    pBVar10 = (PBYTE)(&DAT_00d707c4)[iVar9 * 2];
    if (uVar3 == local_24) {
      local_8 = 0;
      BVar4 = __ValidateImageBase(pBVar10);
      puVar8 = (uint *)local_1c;
      if (((BVar4 != 0) &&
          (iVar5 = _ValidateScopeTableHandlers(local_20), puVar8 = (uint *)local_1c, iVar5 != 0)) &&
         (p_Var6 = __FindPESection(pBVar10,param_1[1] - (int)pBVar10), puVar8 = (uint *)local_1c,
         p_Var6 != (PIMAGE_SECTION_HEADER)0x0)) {
        if (iVar9 < 1) {
          ExceptionList = local_14;
          return 1;
        }
        LOCK();
        UNLOCK();
        if (DAT_00d70840 != 0) {
          DAT_00d70840 = 1;
          ExceptionList = local_14;
          return 1;
        }
        if ((&DAT_00d707c0)[iVar9 * 2] == local_24) goto LAB_004e3c83;
        iVar9 = DAT_00d707b8 + -1;
        if (iVar9 < 0) goto LAB_004e3c72;
        goto LAB_004e3c50;
      }
      break;
    }
  }
  local_1c = (undefined1 *)puVar8;
  local_8 = 0xfffffffe;
  SVar7 = VirtualQuery(local_20,&local_44,0x1c);
  if (SVar7 == 0) {
    ExceptionList = local_14;
    return 1;
  }
  if (local_44.Type != 0x1000000) {
    if (local_44.Type != 0x20000) {
      ExceptionList = local_14;
      return 0xffffffff;
    }
    if (DAT_00d707bc == 0) {
      _DAT_00d70848 = 0x94;
      BVar4 = GetVersionExA((LPOSVERSIONINFOA)&DAT_00d70848);
      if (BVar4 == 0) {
        if (DAT_00d707bc == 0) goto LAB_004e3d70;
      }
      else {
        DAT_00d707bc = 1;
      }
    }
    if (DAT_00d70858 != 1) {
      ExceptionList = local_14;
      return 0xffffffff;
    }
  }
LAB_004e3d70:
  pImageBase = local_44.AllocationBase;
  BVar4 = __ValidateImageBase((PBYTE)local_44.AllocationBase);
  if (BVar4 == 0) {
    ExceptionList = local_14;
    return 0xffffffff;
  }
  if ((((((byte)local_44.Protect & 0xcc) != 0) &&
       ((p_Var6 = __FindPESection((PBYTE)pImageBase,(int)local_20 - (int)pImageBase),
        p_Var6 == (PIMAGE_SECTION_HEADER)0x0 || ((p_Var6->Characteristics & 0x80000000) != 0)))) ||
      (iVar9 = _ValidateScopeTableHandlers(local_20), iVar9 == 0)) ||
     (p_Var6 = __FindPESection((PBYTE)pImageBase,param_1[1] - (int)pImageBase),
     p_Var6 == (PIMAGE_SECTION_HEADER)0x0)) {
    ExceptionList = local_14;
    return 0;
  }
  LOCK();
  UNLOCK();
  if (DAT_00d70840 != 0) {
    DAT_00d70840 = 1;
    ExceptionList = local_14;
    return 1;
  }
  iVar9 = DAT_00d707b8;
  if (0 < DAT_00d707b8) {
    puVar8 = (uint *)(&DAT_00d707b8 + DAT_00d707b8 * 2);
    do {
      if (*puVar8 == local_24) break;
      iVar9 = iVar9 + -1;
      puVar8 = puVar8 + -2;
    } while (0 < iVar9);
  }
  if (iVar9 == 0) {
    iVar9 = DAT_00d707b8;
    if (0xf < DAT_00d707b8) {
      iVar9 = 0xf;
    }
    if (-1 < iVar9) {
      puVar8 = &DAT_00d707c0;
      iVar9 = iVar9 + 1;
      do {
        uVar3 = *puVar8;
        pBVar10 = (PBYTE)puVar8[1];
        *puVar8 = local_24;
        puVar8[1] = (uint)local_44.AllocationBase;
        puVar8 = puVar8 + 2;
        iVar9 = iVar9 + -1;
        local_24 = uVar3;
        local_44.AllocationBase = pBVar10;
      } while (iVar9 != 0);
    }
    if (DAT_00d707b8 < 0x10) {
      DAT_00d707b8 = DAT_00d707b8 + 1;
    }
  }
  else {
    (&DAT_00d707bc)[iVar9 * 2] = (int)local_44.AllocationBase;
  }
LAB_004e3e62:
  LOCK();
  UNLOCK();
  DAT_00d70840 = 0;
  ExceptionList = local_14;
  return 1;
  while (iVar9 = iVar9 + -1, -1 < iVar9) {
LAB_004e3c50:
    if ((&DAT_00d707c0)[iVar9 * 2] == local_24) {
      uVar3 = (&DAT_00d707c0)[iVar9 * 2];
      pBVar10 = (PBYTE)(&DAT_00d707c4)[iVar9 * 2];
      break;
    }
  }
  bVar11 = iVar9 < 0;
  if (bVar11) {
LAB_004e3c72:
    if (DAT_00d707b8 < 0x10) {
      DAT_00d707b8 = DAT_00d707b8 + 1;
    }
    iVar9 = DAT_00d707b8 + -1;
LAB_004e3c83:
    bVar11 = iVar9 < 0;
  }
  if ((iVar9 != 0 && !bVar11) && (iVar5 = 0, -1 < iVar9)) {
    do {
      uVar1 = (&DAT_00d707c0)[iVar5 * 2];
      pBVar2 = (PBYTE)(&DAT_00d707c4)[iVar5 * 2];
      (&DAT_00d707c0)[iVar5 * 2] = uVar3;
      (&DAT_00d707c4)[iVar5 * 2] = pBVar10;
      iVar5 = iVar5 + 1;
      uVar3 = uVar1;
      pBVar10 = pBVar2;
    } while (iVar5 <= iVar9);
  }
  goto LAB_004e3e62;
}



// --- FUN_004e3e82 @ 004e3e82 (47 bytes) ---

undefined4 FUN_004e3e82(void)

{
  int in_EAX;
  
  if (in_EAX == 0x3a4) {
    return 0x411;
  }
  if (in_EAX == 0x3a8) {
    return 0x804;
  }
  if (in_EAX == 0x3b5) {
    return 0x412;
  }
  if (in_EAX != 0x3b6) {
    return 0;
  }
  return 0x404;
}



// --- setSBCS @ 004e3eb1 (85 bytes) ---

/* Library Function - Single Match
    void __cdecl setSBCS(struct threadmbcinfostruct *)
   
   Library: Visual Studio 2005 Release */

void __cdecl setSBCS(threadmbcinfostruct *param_1)

{
  int in_EAX;
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0x101;
  puVar1 = (undefined1 *)(in_EAX + 0x1c);
  _memset(puVar1,0,0x101);
  *(undefined4 *)(in_EAX + 4) = 0;
  *(undefined4 *)(in_EAX + 8) = 0;
  *(undefined4 *)(in_EAX + 0xc) = 0;
  *(undefined4 *)(in_EAX + 0x10) = 0;
  *(undefined4 *)(in_EAX + 0x14) = 0;
  *(undefined4 *)(in_EAX + 0x18) = 0;
  do {
    *puVar1 = puVar1[(int)&DAT_00d39ff8 - in_EAX];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined1 *)(in_EAX + 0x11d);
  iVar2 = 0x100;
  do {
    *puVar1 = puVar1[(int)&DAT_00d39ff8 - in_EAX];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// --- setSBUpLow @ 004e3f06 (394 bytes) ---

/* Library Function - Single Match
    void __cdecl setSBUpLow(struct threadmbcinfostruct *)
   
   Library: Visual Studio 2005 Release */

void __cdecl setSBUpLow(threadmbcinfostruct *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  BOOL BVar3;
  uint uVar4;
  CHAR CVar5;
  char cVar6;
  BYTE *pBVar7;
  int unaff_ESI;
  _cpinfo local_51c;
  WORD local_508 [52];
  undefined1 local_4a0 [408];
  CHAR local_308 [256];
  CHAR local_208 [256];
  CHAR local_108 [256];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)local_4a0;
  BVar3 = GetCPInfo(*(UINT *)(unaff_ESI + 4),&local_51c);
  if (BVar3 == 0) {
    uVar4 = 0;
    do {
      pcVar2 = (char *)(unaff_ESI + 0x11d + uVar4);
      if (pcVar2 + (-0x61 - (unaff_ESI + 0x11d)) + 0x20 < (char *)0x1a) {
        pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
        *pbVar1 = *pbVar1 | 0x10;
        cVar6 = (char)uVar4 + ' ';
LAB_004e406d:
        *pcVar2 = cVar6;
      }
      else {
        if (pcVar2 + (-0x61 - (unaff_ESI + 0x11d)) < (char *)0x1a) {
          pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
          *pbVar1 = *pbVar1 | 0x20;
          cVar6 = (char)uVar4 + -0x20;
          goto LAB_004e406d;
        }
        *pcVar2 = '\0';
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
  }
  else {
    uVar4 = 0;
    do {
      local_108[uVar4] = (CHAR)uVar4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
    local_108[0] = ' ';
    if (local_51c.LeadByte[0] != 0) {
      pBVar7 = local_51c.LeadByte + 1;
      do {
        uVar4 = (uint)local_51c.LeadByte[0];
        if (uVar4 <= *pBVar7) {
          _memset(local_108 + uVar4,0x20,(*pBVar7 - uVar4) + 1);
        }
        local_51c.LeadByte[0] = pBVar7[1];
        pBVar7 = pBVar7 + 2;
      } while (local_51c.LeadByte[0] != 0);
    }
    ___crtGetStringTypeA
              ((_locale_t)0x0,1,local_108,0x100,local_508,*(int *)(unaff_ESI + 4),
               *(BOOL *)(unaff_ESI + 0xc));
    ___crtLCMapStringA((_locale_t)0x0,*(LPCWSTR *)(unaff_ESI + 0xc),0x100,local_108,0x100,local_208,
                       0x100,*(int *)(unaff_ESI + 4),0);
    ___crtLCMapStringA((_locale_t)0x0,*(LPCWSTR *)(unaff_ESI + 0xc),0x200,local_108,0x100,local_308,
                       0x100,*(int *)(unaff_ESI + 4),0);
    uVar4 = 0;
    do {
      if ((local_508[uVar4] & 1) == 0) {
        if ((local_508[uVar4] & 2) != 0) {
          pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
          *pbVar1 = *pbVar1 | 0x20;
          CVar5 = local_308[uVar4];
          goto LAB_004e4014;
        }
        *(undefined1 *)(unaff_ESI + 0x11d + uVar4) = 0;
      }
      else {
        pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
        *pbVar1 = *pbVar1 | 0x10;
        CVar5 = local_208[uVar4];
LAB_004e4014:
        *(CHAR *)(unaff_ESI + 0x11d + uVar4) = CVar5;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
  }
  __security_check_cookie(local_8 ^ (uint)local_4a0);
  return;
}



// --- ___updatetmbcinfo @ 004e4090 (152 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___updatetmbcinfo
   
   Library: Visual Studio 2005 Release */

pthreadmbcinfo __cdecl ___updatetmbcinfo(void)

{
  _ptiddata p_Var1;
  LONG LVar2;
  pthreadmbcinfo lpAddend;
  
  p_Var1 = __getptd();
  if (((p_Var1->_ownlocale & DAT_00d3a51c) == 0) || (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    __lock(0xd);
    lpAddend = p_Var1->ptmbcinfo;
    if (lpAddend != (pthreadmbcinfo)PTR_DAT_00d3a420) {
      if (lpAddend != (pthreadmbcinfo)0x0) {
        LVar2 = InterlockedDecrement(&lpAddend->refcount);
        if ((LVar2 == 0) && (lpAddend != (pthreadmbcinfo)&DAT_00d39ff8)) {
          FUN_00401190(lpAddend);
        }
      }
      p_Var1->ptmbcinfo = (pthreadmbcinfo)PTR_DAT_00d3a420;
      lpAddend = (pthreadmbcinfo)PTR_DAT_00d3a420;
      InterlockedIncrement((LONG *)PTR_DAT_00d3a420);
    }
    FUN_004e412b();
  }
  else {
    lpAddend = p_Var1->ptmbcinfo;
  }
  if (lpAddend == (pthreadmbcinfo)0x0) {
    __amsg_exit(0x20);
  }
  return lpAddend;
}



// --- FUN_004e412b @ 004e412b (9 bytes) ---

void FUN_004e412b(void)

{
  FUN_004e581e(0xd);
  return;
}



// --- getSystemCP @ 004e4134 (122 bytes) ---

/* Library Function - Single Match
    int __cdecl getSystemCP(int)
   
   Library: Visual Studio 2005 Release */

int __cdecl getSystemCP(int param_1)

{
  UINT UVar1;
  int unaff_ESI;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,(localeinfo_struct *)0x0);
  DAT_00d708dc = 0;
  if (unaff_ESI == -2) {
    DAT_00d708dc = 1;
    UVar1 = GetOEMCP();
  }
  else if (unaff_ESI == -3) {
    DAT_00d708dc = 1;
    UVar1 = GetACP();
  }
  else {
    if (unaff_ESI != -4) {
      if (local_8 == '\0') {
        DAT_00d708dc = 0;
        return unaff_ESI;
      }
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      return unaff_ESI;
    }
    UVar1 = *(UINT *)(local_14[0] + 4);
    DAT_00d708dc = 1;
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return UVar1;
}



// --- FUN_004e41ae @ 004e41ae (473 bytes) ---

void FUN_004e41ae(undefined4 param_1,int param_2)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  BOOL BVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  byte *pbVar9;
  int extraout_ECX;
  undefined2 *puVar10;
  int iVar11;
  BYTE *pBVar12;
  threadmbcinfostruct *unaff_EDI;
  undefined8 uVar13;
  uint local_24;
  byte *local_20;
  _cpinfo local_1c;
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  uVar4 = getSystemCP((int)unaff_EDI);
  if (uVar4 != 0) {
    local_20 = (byte *)0x0;
    uVar5 = 0;
LAB_004e41ea:
    if (*(uint *)((int)&DAT_00d3a428 + uVar5) != uVar4) goto code_r0x004e41f6;
    _memset((void *)(param_2 + 0x1c),0,0x101);
    local_24 = 0;
    pbVar9 = &DAT_00d3a438 + (int)local_20 * 0x30;
    local_20 = pbVar9;
    do {
      for (; (*pbVar9 != 0 && (bVar3 = pbVar9[1], bVar3 != 0)); pbVar9 = pbVar9 + 2) {
        for (uVar5 = (uint)*pbVar9; uVar5 <= bVar3; uVar5 = uVar5 + 1) {
          pbVar2 = (byte *)(param_2 + 0x1d + uVar5);
          *pbVar2 = *pbVar2 | (&DAT_00d3a424)[local_24];
          bVar3 = pbVar9[1];
        }
      }
      local_24 = local_24 + 1;
      pbVar9 = local_20 + 8;
      local_20 = pbVar9;
    } while (local_24 < 4);
    *(uint *)(param_2 + 4) = uVar4;
    *(undefined4 *)(param_2 + 8) = 1;
    uVar7 = FUN_004e3e82();
    *(undefined4 *)(param_2 + 0xc) = uVar7;
    puVar8 = (undefined2 *)(param_2 + 0x10);
    puVar10 = (undefined2 *)(&DAT_00d3a42c + extraout_ECX);
    iVar11 = 6;
    do {
      *puVar8 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar8 = puVar8 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    goto LAB_004e431b;
  }
LAB_004e41d7:
  setSBCS(unaff_EDI);
LAB_004e4378:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
code_r0x004e41f6:
  local_20 = (byte *)((int)local_20 + 1);
  uVar5 = uVar5 + 0x30;
  if (0xef < uVar5) goto code_r0x004e4203;
  goto LAB_004e41ea;
code_r0x004e4203:
  if (((uVar4 == 65000) || (uVar4 == 0xfde9)) ||
     (BVar6 = IsValidCodePage(uVar4 & 0xffff), BVar6 == 0)) goto LAB_004e4378;
  BVar6 = GetCPInfo(uVar4,&local_1c);
  if (BVar6 != 0) {
    _memset((void *)(param_2 + 0x1c),0,0x101);
    *(uint *)(param_2 + 4) = uVar4;
    *(undefined4 *)(param_2 + 0xc) = 0;
    if (local_1c.MaxCharSize < 2) {
      *(undefined4 *)(param_2 + 8) = 0;
    }
    else {
      if (local_1c.LeadByte[0] != '\0') {
        pBVar12 = local_1c.LeadByte + 1;
        do {
          bVar3 = *pBVar12;
          if (bVar3 == 0) break;
          for (uVar4 = (uint)pBVar12[-1]; uVar4 <= bVar3; uVar4 = uVar4 + 1) {
            pbVar9 = (byte *)(param_2 + 0x1d + uVar4);
            *pbVar9 = *pbVar9 | 4;
          }
          pBVar1 = pBVar12 + 1;
          pBVar12 = pBVar12 + 2;
        } while (*pBVar1 != 0);
      }
      pbVar9 = (byte *)(param_2 + 0x1e);
      iVar11 = 0xfe;
      do {
        *pbVar9 = *pbVar9 | 8;
        pbVar9 = pbVar9 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      uVar13 = FUN_004e3e82();
      *(int *)(param_2 + 0xc) = (int)uVar13;
      *(int *)(param_2 + 8) = (int)((ulonglong)uVar13 >> 0x20);
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
LAB_004e431b:
    setSBUpLow(unaff_EDI);
    goto LAB_004e4378;
  }
  if (DAT_00d708dc == 0) goto LAB_004e4378;
  goto LAB_004e41d7;
}



// --- __setmbcp @ 004e4387 (399 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 2005 Release */

int __cdecl __setmbcp(int _CodePage)

{
  _ptiddata p_Var1;
  int iVar2;
  pthreadmbcinfo ptVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int iVar6;
  pthreadmbcinfo ptVar7;
  pthreadmbcinfo ptVar8;
  int in_stack_ffffffc8;
  int local_24;
  
  local_24 = -1;
  p_Var1 = __getptd();
  ___updatetmbcinfo();
  ptVar3 = p_Var1->ptmbcinfo;
  iVar2 = getSystemCP(in_stack_ffffffc8);
  if (iVar2 == ptVar3->mbcodepage) {
    local_24 = 0;
  }
  else {
    ptVar3 = (pthreadmbcinfo)FUN_004011d0(0x220);
    if (ptVar3 != (pthreadmbcinfo)0x0) {
      ptVar7 = p_Var1->ptmbcinfo;
      ptVar8 = ptVar3;
      for (iVar6 = 0x88; iVar6 != 0; iVar6 = iVar6 + -1) {
        ptVar8->refcount = ptVar7->refcount;
        ptVar7 = (pthreadmbcinfo)&ptVar7->mbcodepage;
        ptVar8 = (pthreadmbcinfo)&ptVar8->mbcodepage;
      }
      ptVar3->refcount = 0;
      local_24 = FUN_004e41ae(iVar2,ptVar3);
      if (local_24 == 0) {
        LVar4 = InterlockedDecrement(&p_Var1->ptmbcinfo->refcount);
        if ((LVar4 == 0) && (p_Var1->ptmbcinfo != (pthreadmbcinfo)&DAT_00d39ff8)) {
          FUN_00401190(p_Var1->ptmbcinfo);
        }
        p_Var1->ptmbcinfo = ptVar3;
        InterlockedIncrement((LONG *)ptVar3);
        if (((p_Var1->_ownlocale & 2) == 0) && (((byte)DAT_00d3a51c & 1) == 0)) {
          __lock(0xd);
          _DAT_00d708ec = ptVar3->mbcodepage;
          _DAT_00d708f0 = ptVar3->ismbcodepage;
          _DAT_00d708f4 = *(undefined4 *)ptVar3->mbulinfo;
          for (iVar2 = 0; iVar2 < 5; iVar2 = iVar2 + 1) {
            (&DAT_00d708e0)[iVar2] = ptVar3->mbulinfo[iVar2 + 2];
          }
          for (iVar2 = 0; iVar2 < 0x101; iVar2 = iVar2 + 1) {
            (&DAT_00d3a218)[iVar2] = ptVar3->mbctype[iVar2 + 4];
          }
          for (iVar2 = 0; iVar2 < 0x100; iVar2 = iVar2 + 1) {
            (&DAT_00d3a320)[iVar2] = ptVar3->mbcasemap[iVar2 + 4];
          }
          LVar4 = InterlockedDecrement((LONG *)PTR_DAT_00d3a420);
          if ((LVar4 == 0) && (PTR_DAT_00d3a420 != &DAT_00d39ff8)) {
            FUN_00401190(PTR_DAT_00d3a420);
          }
          PTR_DAT_00d3a420 = (undefined *)ptVar3;
          InterlockedIncrement((LONG *)ptVar3);
          FUN_004e44e8();
        }
      }
      else if (local_24 == -1) {
        if (ptVar3 != (pthreadmbcinfo)&DAT_00d39ff8) {
          FUN_00401190(ptVar3);
        }
        puVar5 = (undefined4 *)FUN_004ddbe9();
        *puVar5 = 0x16;
      }
    }
  }
  return local_24;
}



// --- FUN_004e44e8 @ 004e44e8 (9 bytes) ---

void FUN_004e44e8(void)

{
  FUN_004e581e(0xd);
  return;
}



// --- ___initmbctable @ 004e4521 (30 bytes) ---

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2005 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_00d7e5b0 == 0) {
    __setmbcp(-3);
    DAT_00d7e5b0 = 1;
  }
  return 0;
}



// --- ___freetlocinfo @ 004e453f (320 bytes) ---

/* Library Function - Single Match
    ___freetlocinfo
   
   Library: Visual Studio 2005 Release */

void ___freetlocinfo(int param_1)

{
  undefined **ppuVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((((*(undefined ***)(param_1 + 0xbc) != (undefined **)0x0) &&
       (*(undefined ***)(param_1 + 0xbc) != &PTR_DAT_00d3acb8)) &&
      (*(int **)(param_1 + 0xb0) != (int *)0x0)) && (**(int **)(param_1 + 0xb0) == 0)) {
    piVar4 = *(int **)(param_1 + 0xb8);
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
      FUN_00401190(piVar4);
      ___free_lconv_mon(*(undefined4 *)(param_1 + 0xbc));
    }
    piVar4 = *(int **)(param_1 + 0xb4);
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
      FUN_00401190(piVar4);
      ___free_lconv_num(*(undefined4 *)(param_1 + 0xbc));
    }
    FUN_00401190(*(undefined4 *)(param_1 + 0xb0));
    FUN_00401190(*(undefined4 *)(param_1 + 0xbc));
  }
  if ((*(int **)(param_1 + 0xc0) != (int *)0x0) && (**(int **)(param_1 + 0xc0) == 0)) {
    FUN_00401190(*(int *)(param_1 + 0xc4) + -0xfe);
    FUN_00401190(*(int *)(param_1 + 0xcc) + -0x80);
    FUN_00401190(*(int *)(param_1 + 0xd0) + -0x80);
    FUN_00401190(*(undefined4 *)(param_1 + 0xc0));
  }
  ppuVar1 = *(undefined ***)(param_1 + 0xd4);
  if ((ppuVar1 != &PTR_DAT_00d3abf8) && (ppuVar1[0x2d] == (undefined *)0x0)) {
    ___free_lc_time(ppuVar1);
    FUN_00401190(*(int *)(param_1 + 0xd4));
  }
  piVar4 = (int *)(param_1 + 0x50);
  iVar3 = 6;
  do {
    if ((((undefined *)piVar4[-2] != &DAT_00d3a520) &&
        (piVar2 = (int *)*piVar4, piVar2 != (int *)0x0)) && (*piVar2 == 0)) {
      FUN_00401190(piVar2);
    }
    if (((piVar4[-1] != 0) && (piVar2 = (int *)piVar4[1], piVar2 != (int *)0x0)) && (*piVar2 == 0))
    {
      FUN_00401190(piVar2);
    }
    piVar4 = piVar4 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00401190(param_1);
  return;
}



// --- ___addlocaleref @ 004e467f (134 bytes) ---

/* Library Function - Single Match
    ___addlocaleref
   
   Library: Visual Studio 2005 Release */

void ___addlocaleref(LONG *param_1)

{
  LONG *pLVar1;
  int iVar2;
  
  InterlockedIncrement(param_1);
  if ((LONG *)param_1[0x2c] != (LONG *)0x0) {
    InterlockedIncrement((LONG *)param_1[0x2c]);
  }
  if ((LONG *)param_1[0x2e] != (LONG *)0x0) {
    InterlockedIncrement((LONG *)param_1[0x2e]);
  }
  if ((LONG *)param_1[0x2d] != (LONG *)0x0) {
    InterlockedIncrement((LONG *)param_1[0x2d]);
  }
  if ((LONG *)param_1[0x30] != (LONG *)0x0) {
    InterlockedIncrement((LONG *)param_1[0x30]);
  }
  pLVar1 = param_1 + 0x14;
  iVar2 = 6;
  do {
    if (((undefined *)pLVar1[-2] != &DAT_00d3a520) && ((LONG *)*pLVar1 != (LONG *)0x0)) {
      InterlockedIncrement((LONG *)*pLVar1);
    }
    if ((pLVar1[-1] != 0) && ((LONG *)pLVar1[1] != (LONG *)0x0)) {
      InterlockedIncrement((LONG *)pLVar1[1]);
    }
    pLVar1 = pLVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  InterlockedIncrement((LONG *)(param_1[0x35] + 0xb4));
  return;
}



// --- ___removelocaleref @ 004e4705 (140 bytes) ---

/* Library Function - Single Match
    ___removelocaleref
   
   Library: Visual Studio 2005 Release */

LONG * ___removelocaleref(LONG *param_1)

{
  LONG *pLVar1;
  int iVar2;
  
  if (param_1 != (LONG *)0x0) {
    InterlockedDecrement(param_1);
    if ((LONG *)param_1[0x2c] != (LONG *)0x0) {
      InterlockedDecrement((LONG *)param_1[0x2c]);
    }
    if ((LONG *)param_1[0x2e] != (LONG *)0x0) {
      InterlockedDecrement((LONG *)param_1[0x2e]);
    }
    if ((LONG *)param_1[0x2d] != (LONG *)0x0) {
      InterlockedDecrement((LONG *)param_1[0x2d]);
    }
    if ((LONG *)param_1[0x30] != (LONG *)0x0) {
      InterlockedDecrement((LONG *)param_1[0x30]);
    }
    pLVar1 = param_1 + 0x14;
    iVar2 = 6;
    do {
      if (((undefined *)pLVar1[-2] != &DAT_00d3a520) && ((LONG *)*pLVar1 != (LONG *)0x0)) {
        InterlockedDecrement((LONG *)*pLVar1);
      }
      if ((pLVar1[-1] != 0) && ((LONG *)pLVar1[1] != (LONG *)0x0)) {
        InterlockedDecrement((LONG *)pLVar1[1]);
      }
      pLVar1 = pLVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    InterlockedDecrement((LONG *)(param_1[0x35] + 0xb4));
  }
  return param_1;
}



// --- __copytlocinfo_nolock @ 004e4791 (36 bytes) ---

/* Library Function - Single Match
    __copytlocinfo_nolock
   
   Library: Visual Studio 2005 Release */

void __fastcall __copytlocinfo_nolock(undefined4 *param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  
  if (((param_1 != (undefined4 *)0x0) && (in_EAX != (undefined4 *)0x0)) && (in_EAX != param_1)) {
    puVar2 = in_EAX;
    for (iVar1 = 0x36; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    *in_EAX = 0;
    ___addlocaleref();
  }
  return;
}



// --- __updatetlocinfoEx_nolock @ 004e47b5 (62 bytes) ---

/* Library Function - Single Match
    __updatetlocinfoEx_nolock
   
   Library: Visual Studio 2005 Release */

int * __updatetlocinfoEx_nolock(void)

{
  int *piVar1;
  undefined4 *in_EAX;
  int *unaff_EDI;
  
  if ((unaff_EDI != (int *)0x0) && (in_EAX != (undefined4 *)0x0)) {
    piVar1 = (int *)*in_EAX;
    if (piVar1 != unaff_EDI) {
      *in_EAX = unaff_EDI;
      ___addlocaleref();
      if (piVar1 != (int *)0x0) {
        ___removelocaleref(piVar1);
        if ((*piVar1 == 0) && (piVar1 != (int *)&DAT_00d3a528)) {
          ___freetlocinfo(piVar1);
        }
      }
    }
    return unaff_EDI;
  }
  return (int *)0x0;
}



// --- ___updatetlocinfo @ 004e47f3 (106 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___updatetlocinfo
   
   Library: Visual Studio 2005 Release */

pthreadlocinfo __cdecl ___updatetlocinfo(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (((p_Var1->_ownlocale & DAT_00d3a51c) == 0) || (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    __lock(0xc);
    __updatetlocinfoEx_nolock();
    FUN_004e485d();
  }
  else {
    p_Var1 = __getptd();
    p_Var1 = (_ptiddata)p_Var1->ptlocinfo;
  }
  if (p_Var1 == (_ptiddata)0x0) {
    __amsg_exit(0x20);
  }
  return (pthreadlocinfo)p_Var1;
}



// --- FUN_004e485d @ 004e485d (12 bytes) ---

void FUN_004e485d(void)

{
  FUN_004e581e(0xc);
  return;
}



// --- sync_legacy_variables_lk @ 004e4869 (83 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _sync_legacy_variables_lk
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __cdecl sync_legacy_variables_lk(void)

{
  _DAT_00d70914 = *(undefined4 *)(PTR_DAT_00d3a600 + 4);
  _DAT_00d70918 = *(undefined4 *)(PTR_DAT_00d3a600 + 8);
  _DAT_00d3a604 = *(undefined4 *)(PTR_DAT_00d3a600 + 0xa8);
  PTR_PTR_DAT_00d3acb0 = *(undefined **)(PTR_DAT_00d3a600 + 0xd4);
  PTR_PTR_DAT_00d3ace8 = *(undefined **)(PTR_DAT_00d3a600 + 0xbc);
  PTR_DAT_00d3abf0 = *(undefined **)(PTR_DAT_00d3a600 + 200);
  _DAT_00d3acec = *(undefined4 *)(PTR_DAT_00d3a600 + 0xac);
  return;
}



// --- FUN_004e48bc @ 004e48bc (138 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

void FUN_004e48bc(int *param_1)

{
  int *piVar1;
  LONG LVar2;
  
  if (param_1 != (int *)0x0) {
    if ((LONG *)param_1[1] != (LONG *)0x0) {
      LVar2 = InterlockedDecrement((LONG *)param_1[1]);
      if ((LVar2 == 0) && ((undefined *)param_1[1] != &DAT_00d39ff8)) {
        FUN_00401190((undefined *)param_1[1]);
      }
    }
    if (*param_1 != 0) {
      __lock(0xc);
      ___removelocaleref(*param_1);
      piVar1 = (int *)*param_1;
      if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (piVar1 != (int *)&DAT_00d3a528)) {
        ___freetlocinfo(piVar1);
      }
      FUN_004e4949();
    }
    *param_1 = -0x45520ff3;
    param_1[1] = -0x45520ff3;
    FUN_00401190(param_1);
  }
  return;
}



// --- FUN_004e4949 @ 004e4949 (9 bytes) ---

void FUN_004e4949(void)

{
  FUN_004e581e(0xc);
  return;
}



// --- __strcats @ 004e4952 (59 bytes) ---

/* Library Function - Single Match
    __strcats
   
   Library: Visual Studio 2005 Release */

void __strcats(char *param_1,rsize_t param_2,int param_3)

{
  errno_t eVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (0 < param_3) {
    puVar2 = &param_3;
    iVar3 = param_3;
    do {
      puVar2 = puVar2 + 1;
      eVar1 = _strcat_s(param_1,param_2,(char *)*puVar2);
      if (eVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



// --- ___lc_strtolc @ 004e4990 (291 bytes) ---

/* Library Function - Single Match
    ___lc_strtolc
   
   Library: Visual Studio 2005 Release */

undefined4 ___lc_strtolc(char *param_1,char *param_2)

{
  char cVar1;
  errno_t eVar2;
  uint _MaxCount;
  char *_Dst;
  char *_Str;
  rsize_t _SizeInBytes;
  
  _Str = param_2;
  _memset(param_1,0,0x90);
  if (*param_2 != '\0') {
    if ((*param_2 != '.') || (param_2[1] == '\0')) {
      param_2 = (char *)0x0;
      _MaxCount = _strcspn(_Str,"_.,");
      while( true ) {
        if (_MaxCount == 0) {
          return 0xffffffff;
        }
        cVar1 = _Str[_MaxCount];
        if (param_2 == (char *)0x0) {
          if (0x3f < _MaxCount) {
            return 0xffffffff;
          }
          if (cVar1 == '.') {
            return 0xffffffff;
          }
          _SizeInBytes = 0x40;
          _Dst = param_1;
        }
        else if (param_2 == (char *)0x1) {
          if (0x3f < _MaxCount) {
            return 0xffffffff;
          }
          if (cVar1 == '_') {
            return 0xffffffff;
          }
          _SizeInBytes = 0x40;
          _Dst = param_1 + 0x40;
        }
        else {
          if (param_2 != (char *)0x2) {
            return 0xffffffff;
          }
          if (0xf < _MaxCount) {
            return 0xffffffff;
          }
          if ((cVar1 != '\0') && (cVar1 != ',')) {
            return 0xffffffff;
          }
          _SizeInBytes = 0x10;
          _Dst = param_1 + 0x80;
        }
        eVar2 = _strncpy_s(_Dst,_SizeInBytes,_Str,_MaxCount);
        if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        if (cVar1 == ',') break;
        if (cVar1 == '\0') {
          return 0;
        }
        param_2 = (char *)((int)param_2 + 1);
        _Str = _Str + _MaxCount + 1;
        _MaxCount = _strcspn(_Str,"_.,");
      }
      return 0;
    }
    eVar2 = _strncpy_s(param_1 + 0x80,0x10,param_2 + 1,0xf);
    if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    param_1[0x8f] = '\0';
  }
  return 0;
}



// --- ___lc_lctostr @ 004e4ab9 (104 bytes) ---

/* Library Function - Single Match
    ___lc_lctostr
   
   Library: Visual Studio 2005 Release */

void ___lc_lctostr(char *param_1,rsize_t param_2,char *param_3)

{
  errno_t eVar1;
  
  eVar1 = _strcpy_s(param_1,param_2,param_3);
  if (eVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (param_3[0x40] != '\0') {
    __strcats(param_1,param_2,2,&DAT_00c4e43c,param_3 + 0x40);
  }
  if (param_3[0x80] != '\0') {
    __strcats(param_1,param_2,2,&DAT_00c4a328,param_3 + 0x80);
  }
  return;
}



// --- __setlocale_get_all @ 004e4b24 (366 bytes) ---

/* Library Function - Single Match
    __setlocale_get_all
   
   Library: Visual Studio 2005 Release */

char * __setlocale_get_all(void)

{
  bool bVar1;
  char *pcVar2;
  errno_t eVar3;
  int iVar4;
  LONG LVar5;
  char *_Dst;
  undefined4 *puVar6;
  int unaff_ESI;
  undefined **local_10;
  int local_c;
  
  bVar1 = true;
  pcVar2 = (char *)FUN_004011d0(0x355);
  _Dst = pcVar2;
  if (pcVar2 != (char *)0x0) {
    _Dst = pcVar2 + 4;
    *_Dst = '\0';
    pcVar2[0] = '\x01';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    iVar4 = unaff_ESI + 0x10;
    local_c = 1;
    puVar6 = (undefined4 *)(unaff_ESI + 0x58);
    __strcats(_Dst,0x351,3,PTR_s_LC_COLLATE_00c56ddc,&DAT_00c56ea0,*puVar6);
    local_10 = &PTR_s_LC_COLLATE_00c56ddc;
    do {
      eVar3 = _strcat_s(_Dst,0x351,";");
      if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      iVar4 = _strcmp((char *)*puVar6,*(char **)(iVar4 + 0x58));
      if (iVar4 != 0) {
        bVar1 = false;
      }
      local_c = local_c + 1;
      local_10 = local_10 + 3;
      iVar4 = local_c * 0x10 + unaff_ESI;
      puVar6 = (undefined4 *)(iVar4 + 0x48);
      __strcats(_Dst,0x351,3,*local_10,&DAT_00c56ea0,*puVar6);
    } while ((int)local_10 < 0xc56e0c);
    if (bVar1) {
      FUN_00401190(pcVar2);
      if (*(LONG **)(unaff_ESI + 0x50) != (LONG *)0x0) {
        LVar5 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x50));
        if (LVar5 == 0) {
          FUN_00401190(*(undefined4 *)(unaff_ESI + 0x50));
        }
      }
      if (*(LONG **)(unaff_ESI + 0x54) != (LONG *)0x0) {
        LVar5 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x54));
        if (LVar5 == 0) {
          FUN_00401190(*(undefined4 *)(unaff_ESI + 0x54));
        }
      }
      _Dst = *(char **)(unaff_ESI + 0x68);
      *(undefined4 *)(unaff_ESI + 0x50) = 0;
      *(undefined4 *)(unaff_ESI + 0x48) = 0;
    }
    else {
      if (*(LONG **)(unaff_ESI + 0x50) != (LONG *)0x0) {
        LVar5 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x50));
        if (LVar5 == 0) {
          FUN_00401190(*(undefined4 *)(unaff_ESI + 0x50));
        }
      }
      if (*(LONG **)(unaff_ESI + 0x54) != (LONG *)0x0) {
        LVar5 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x54));
        if (LVar5 == 0) {
          FUN_00401190(*(undefined4 *)(unaff_ESI + 0x54));
        }
      }
      *(char **)(unaff_ESI + 0x50) = pcVar2;
      *(char **)(unaff_ESI + 0x48) = _Dst;
    }
    *(undefined4 *)(unaff_ESI + 0x4c) = 0;
    *(undefined4 *)(unaff_ESI + 0x54) = 0;
  }
  return _Dst;
}



// --- __expandlocale @ 004e4c95 (457 bytes) ---

/* Library Function - Single Match
    __expandlocale
   
   Library: Visual Studio 2005 Release */

void __expandlocale(char *param_1,char *param_2,rsize_t param_3,undefined2 *param_4,
                   undefined4 *param_5)

{
  wchar_t *_Src;
  wchar_t *_Str1;
  wchar_t *_LpCodePage;
  _ptiddata p_Var1;
  char *_Str1_00;
  errno_t eVar2;
  size_t sVar3;
  int iVar4;
  BOOL BVar5;
  undefined1 local_98 [52];
  undefined1 local_64 [92];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)local_64;
  p_Var1 = __getptd();
  _Src = (p_Var1->_setloc_data)._cachein + 6;
  _Str1 = (p_Var1->_setloc_data)._cachein + 8;
  _LpCodePage = (p_Var1->_setloc_data)._cachein + 2;
  _Str1_00 = (char *)((int)(p_Var1->_setloc_data)._cachein + 0x93);
  if (((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) && (param_3 != 0)) {
    if ((*param_1 == 'C') && (param_1[1] == '\0')) {
      eVar2 = _strcpy_s(param_2,param_3,"C");
      if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      if (param_4 != (undefined2 *)0x0) {
        *param_4 = 0;
        param_4[1] = 0;
        param_4[2] = 0;
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = 0;
      }
    }
    else {
      sVar3 = _strlen(param_1);
      if ((0x82 < sVar3) ||
         ((iVar4 = _strcmp(_Str1_00,param_1), iVar4 != 0 &&
          (iVar4 = _strcmp((char *)_Str1,param_1), iVar4 != 0)))) {
        iVar4 = ___lc_strtolc(local_98,param_1);
        if ((iVar4 != 0) ||
           (BVar5 = ___get_qualified_locale
                              ((LPLC_STRINGS)local_98,(UINT *)_LpCodePage,(LPLC_STRINGS)local_98),
           BVar5 == 0)) goto LAB_004e4e57;
        *(uint *)_Src = (uint)(ushort)(p_Var1->_setloc_data)._cachein[4];
        ___lc_lctostr(_Str1_00,0x83,local_98);
        if ((*param_1 == '\0') || (0x82 < sVar3)) {
          sVar3 = 0;
          param_1 = "";
        }
        eVar2 = _strncpy_s((char *)_Str1,0x83,param_1,sVar3 + 1);
        if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      if (param_4 != (undefined2 *)0x0) {
        _memcpy(param_4,_LpCodePage,6);
      }
      if (param_5 != (undefined4 *)0x0) {
        _memcpy(param_5,_Src,4);
      }
      eVar2 = _strcpy_s(param_2,param_3,_Str1_00);
      if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
LAB_004e4e57:
  __security_check_cookie(local_8 ^ (uint)local_64);
  return;
}



// --- __setlocale_set_cat @ 004e4e69 (755 bytes) ---

/* Library Function - Single Match
    __setlocale_set_cat
   
   Library: Visual Studio 2005 Release */

void __thiscall __setlocale_set_cat(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  _ptiddata p_Var3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  errno_t eVar7;
  wchar_t *pwVar8;
  BOOL BVar9;
  uint uVar10;
  LONG LVar11;
  int unaff_ESI;
  wchar_t *pwVar12;
  undefined1 local_1c8 [8];
  int local_1c0;
  undefined4 local_1b8;
  ushort local_1b4 [4];
  uint local_1ac;
  undefined *local_1a8;
  void *local_1a0;
  undefined4 local_19c;
  uint *local_198;
  undefined4 *local_194;
  int local_190;
  WORD local_18c [128];
  char local_8c [20];
  undefined1 local_78 [112];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)local_78;
  p_Var3 = __getptd();
  pwVar12 = (p_Var3->_setloc_data)._cacheout + 9;
  iVar4 = __expandlocale(param_1,local_8c,0x83,local_1b4,&local_19c,param_2);
  if (iVar4 != 0) {
    iVar4 = param_2 * 0x10 + unaff_ESI;
    iVar5 = _strcmp(local_8c,*(char **)(iVar4 + 0x48));
    if (iVar5 != 0) {
      sVar6 = _strlen(local_8c);
      local_190 = sVar6 + 5;
      local_194 = (undefined4 *)FUN_004011d0(local_190);
      if (local_194 != (undefined4 *)0x0) {
        local_1a8 = *(undefined **)(iVar4 + 0x48);
        local_198 = (uint *)(unaff_ESI + 0xc + param_2 * 4);
        local_1ac = *local_198;
        local_1a0 = (void *)((param_2 + 6) * 6 + unaff_ESI);
        _memcpy(local_1c8,local_1a0,6);
        local_1b8 = *(undefined4 *)(unaff_ESI + 4);
        eVar7 = _strcpy_s((char *)(local_194 + 1),local_190 - 4,local_8c);
        if (eVar7 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        *(undefined4 **)(iVar4 + 0x48) = local_194 + 1;
        *local_198 = (uint)local_1b4[0];
        _memcpy(local_1a0,local_1b4,6);
        if (param_2 == 2) {
          local_190 = 0;
          *(undefined4 *)(unaff_ESI + 4) = local_19c;
          pwVar8 = pwVar12;
          iVar5 = *(int *)((p_Var3->_setloc_data)._cacheout + 0x19);
          local_1a0 = *(void **)((p_Var3->_setloc_data)._cacheout + 0x1b);
          do {
            if (*(int *)(unaff_ESI + 4) == *(int *)pwVar8) {
              if (local_190 != 0) {
                pwVar8 = pwVar12 + local_190 * 4;
                *(int *)pwVar12 = *(int *)pwVar8;
                *(int *)((p_Var3->_setloc_data)._cacheout + 0xb) = *(int *)(pwVar8 + 2);
                *(int *)pwVar8 = iVar5;
                *(void **)(pwVar8 + 2) = local_1a0;
              }
              break;
            }
            local_1c0 = *(int *)pwVar8;
            local_190 = local_190 + 1;
            *(int *)pwVar8 = iVar5;
            pvVar2 = *(void **)(pwVar8 + 2);
            *(void **)(pwVar8 + 2) = local_1a0;
            pwVar8 = pwVar8 + 4;
            iVar5 = local_1c0;
            local_1a0 = pvVar2;
          } while (local_190 < 5);
          if (local_190 == 5) {
            BVar9 = ___crtGetStringTypeA
                              ((_locale_t)0x0,1,
                               "\x01\x02\x03\x04\x05\x06\a\b\t\n\v\f\r\x0e\x0f\x10\x11\x12\x13\x14\x15\x16\x17\x18\x19\x1a\x1b\x1c\x1d\x1e\x1f !\"#$%&\'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`abcdefghijklmnopqrstuvwxyz{|}~\x7f"
                               ,0x7f,local_18c,*(int *)(unaff_ESI + 4),*(BOOL *)(unaff_ESI + 0x14));
            if (BVar9 == 0) {
              (p_Var3->_setloc_data)._cacheout[0xb] = L'\0';
              (p_Var3->_setloc_data)._cacheout[0xc] = L'\0';
            }
            else {
              uVar10 = 0;
              do {
                local_18c[uVar10] = local_18c[uVar10] & 0x1ff;
                uVar10 = uVar10 + 1;
              } while (uVar10 < 0x7f);
              iVar5 = _memcmp(local_18c,PTR_DAT_00d3a518,0xfe);
              *(uint *)((p_Var3->_setloc_data)._cacheout + 0xb) = (uint)(iVar5 == 0);
            }
            *(int *)pwVar12 = *(int *)(unaff_ESI + 4);
          }
          *(undefined4 *)(unaff_ESI + 0xa8) =
               *(undefined4 *)((p_Var3->_setloc_data)._cacheout + 0xb);
        }
        if (param_2 == 1) {
          *(undefined4 *)(unaff_ESI + 8) = local_19c;
        }
        iVar5 = (**(code **)(&DAT_00c56dd8 + param_2 * 0xc))();
        if (iVar5 == 0) {
          if (local_1a8 != &DAT_00d3a520) {
            puVar1 = (undefined4 *)((param_2 + 5) * 0x10 + unaff_ESI);
            LVar11 = InterlockedDecrement((LONG *)*puVar1);
            if (LVar11 == 0) {
              FUN_00401190(*puVar1);
              FUN_00401190(*(undefined4 *)(iVar4 + 0x54));
              *(undefined4 *)(iVar4 + 0x4c) = 0;
            }
          }
          *local_194 = 1;
          *(undefined4 **)((param_2 + 5) * 0x10 + unaff_ESI) = local_194;
        }
        else {
          *(undefined **)(iVar4 + 0x48) = local_1a8;
          FUN_00401190(local_194);
          *local_198 = local_1ac;
          *(undefined4 *)(unaff_ESI + 4) = local_1b8;
        }
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}



// --- __setlocale_nolock @ 004e515f (459 bytes) ---

/* Library Function - Single Match
    __setlocale_nolock
   
   Library: Visual Studio 2005 Release */

void __fastcall __setlocale_nolock(char *param_1,int param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  errno_t eVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  undefined4 *puVar9;
  int local_98;
  int local_90;
  char local_8c [20];
  undefined1 local_78 [112];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)local_78;
  iVar7 = 0;
  if (param_3 != 0) {
    if (param_1 != (char *)0x0) {
      __setlocale_set_cat(param_3);
    }
    goto LAB_004e531b;
  }
  bVar1 = true;
  local_90 = 0;
  if (param_1 != (char *)0x0) {
    if (((*param_1 == 'L') && (param_1[1] == 'C')) && (param_1[2] == '_')) {
      do {
        pcVar2 = _strpbrk(param_1,"=;");
        if (((pcVar2 == (char *)0x0) || (sVar3 = (int)pcVar2 - (int)param_1, sVar3 == 0)) ||
           (*pcVar2 == ';')) goto LAB_004e531b;
        local_98 = 1;
        ppuVar8 = &PTR_s_LC_COLLATE_00c56ddc;
        do {
          iVar7 = _strncmp(*ppuVar8,param_1,sVar3);
          if ((iVar7 == 0) && (sVar4 = _strlen(*ppuVar8), sVar3 == sVar4)) break;
          local_98 = local_98 + 1;
          ppuVar8 = ppuVar8 + 3;
        } while ((int)ppuVar8 < 0xc56e0d);
        pcVar2 = pcVar2 + 1;
        sVar3 = _strcspn(pcVar2,";");
        if ((sVar3 == 0) && (*pcVar2 != ';')) goto LAB_004e531b;
        if (local_98 < 6) {
          eVar5 = _strncpy_s(local_8c,0x83,pcVar2,sVar3);
          if (eVar5 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          local_8c[sVar3] = '\0';
          iVar7 = __setlocale_set_cat(local_98);
          if (iVar7 != 0) {
            local_90 = local_90 + 1;
          }
        }
      } while ((pcVar2[sVar3] != '\0') && (param_1 = pcVar2 + sVar3 + 1, *param_1 != '\0'));
    }
    else {
      iVar6 = __expandlocale(param_1,local_8c,0x83,0,0,0);
      if (iVar6 == 0) goto LAB_004e531b;
      puVar9 = (undefined4 *)(param_2 + 0x48);
      do {
        if (iVar7 != 0) {
          iVar6 = _strcmp(local_8c,(char *)*puVar9);
          if ((iVar6 == 0) || (iVar6 = __setlocale_set_cat(iVar7), iVar6 != 0)) {
            local_90 = local_90 + 1;
          }
          else {
            bVar1 = false;
          }
        }
        iVar7 = iVar7 + 1;
        puVar9 = puVar9 + 4;
      } while (iVar7 < 6);
      if (bVar1) goto LAB_004e5316;
    }
    if (local_90 == 0) goto LAB_004e531b;
  }
LAB_004e5316:
  __setlocale_get_all();
LAB_004e531b:
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}



// --- _setlocale @ 004e532d (329 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _setlocale
   
   Library: Visual Studio 2005 Release */

char * __cdecl _setlocale(int _Category,char *_Locale)

{
  undefined4 *puVar1;
  _ptiddata p_Var2;
  int iVar3;
  int iVar4;
  char *local_24;
  
  local_24 = (char *)0x0;
  if ((uint)_Category < 6) {
    p_Var2 = __getptd();
    ___updatetlocinfo();
    p_Var2->_ownlocale = p_Var2->_ownlocale | 0x10;
    iVar3 = FUN_00401210(0xd8,1);
    if (iVar3 != 0) {
      __lock(0xc);
      __copytlocinfo_nolock();
      FUN_004e545b();
      local_24 = (char *)__setlocale_nolock(_Category);
      if (local_24 == (char *)0x0) {
        ___removelocaleref(iVar3);
        ___freetlocinfo(iVar3);
      }
      else {
        if (_Locale != (char *)0x0) {
          iVar4 = _strcmp(_Locale,&DAT_00d3a520);
          if (iVar4 != 0) {
            DAT_00d708f8 = 1;
          }
        }
        __lock(0xc);
        __updatetlocinfoEx_nolock();
        ___removelocaleref(iVar3);
        if (((p_Var2->_ownlocale & 2) == 0) && (((byte)DAT_00d3a51c & 1) == 0)) {
          __updatetlocinfoEx_nolock();
          _memcpy(&DAT_00d708fc,PTR_DAT_00d3a600 + 0xc,0x18);
          sync_legacy_variables_lk();
        }
        FUN_004e5467();
      }
    }
    FUN_004e5498();
  }
  else {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    local_24 = (char *)0x0;
  }
  return local_24;
}



// --- FUN_004e545b @ 004e545b (9 bytes) ---

void FUN_004e545b(void)

{
  FUN_004e581e(0xc);
  return;
}



// --- FUN_004e5467 @ 004e5467 (9 bytes) ---

void FUN_004e5467(void)

{
  FUN_004e581e(0xc);
  return;
}



// --- FUN_004e5498 @ 004e5498 (5 bytes) ---

void FUN_004e5498(void)

{
  int unaff_ESI;
  
  *(uint *)(unaff_ESI + 0x70) = *(uint *)(unaff_ESI + 0x70) & 0xffffffef;
  return;
}



// --- __isctype_l @ 004e549d (182 bytes) ---

/* Library Function - Single Match
    __isctype_l
   
   Library: Visual Studio 2005 Release */

int __cdecl __isctype_l(int _C,int _Type,_locale_t _Locale)

{
  int iVar1;
  BOOL BVar2;
  CHAR CVar3;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  CHAR local_c;
  CHAR local_b;
  undefined1 local_a;
  ushort local_8 [2];
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,_Locale);
  if (_C + 1U < 0x101) {
    local_8[0] = *(ushort *)(local_1c.locinfo[1].lc_category[0].locale + _C * 2);
  }
  else {
    iVar1 = __isleadbyte_l(_C >> 8 & 0xff,&local_1c);
    CVar3 = (CHAR)_C;
    if (iVar1 == 0) {
      local_b = '\0';
      iVar1 = 1;
      local_c = CVar3;
    }
    else {
      _C._0_1_ = (CHAR)((uint)_C >> 8);
      local_c = (CHAR)_C;
      local_a = 0;
      iVar1 = 2;
      local_b = CVar3;
    }
    BVar2 = ___crtGetStringTypeA
                      (&local_1c,1,&local_c,iVar1,local_8,(local_1c.locinfo)->lc_codepage,
                       (BOOL)(local_1c.locinfo)->lc_category[0].wlocale);
    if (BVar2 == 0) {
      if (local_10 != '\0') {
        *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
      }
      return 0;
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return (uint)local_8[0] & _Type;
}



// --- __mbsnbicoll_l @ 004e5553 (236 bytes) ---

/* Library Function - Single Match
    __mbsnbicoll_l
   
   Library: Visual Studio 2005 Release */

int __cdecl __mbsnbicoll_l(uchar *_Str1,uchar *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  undefined4 *puVar1;
  int iVar2;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_MaxCount == 0) {
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  if ((_Str1 == (uchar *)0x0) || (_Str2 == (uchar *)0x0)) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    return 0x7fffffff;
  }
  if (_MaxCount < 0x80000000) {
    if ((local_14.mbcinfo)->ismbcodepage == 0) {
      iVar2 = __strnicoll_l((char *)_Str1,(char *)_Str2,_MaxCount,_Locale);
    }
    else {
      iVar2 = ___crtCompareStringA
                        (&local_14,*(LPCWSTR *)(local_14.mbcinfo)->mbulinfo,0x1001,(LPCSTR)_Str1,
                         _MaxCount,(LPCSTR)_Str2,_MaxCount,(local_14.mbcinfo)->mbcodepage);
      if (iVar2 == 0) goto LAB_004e561c;
      iVar2 = iVar2 + -2;
    }
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
LAB_004e561c:
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar2 = 0x7fffffff;
  }
  return iVar2;
}



// --- __mbsnbicoll @ 004e563f (23 bytes) ---

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2005 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  iVar1 = __mbsnbicoll_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  return iVar1;
}



// --- _strlen @ 004e5660 (139 bytes) ---

/* Library Function - Single Match
    _strlen
   
   Library: Visual Studio */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  uVar1 = (uint)_Str & 3;
  puVar2 = (uint *)_Str;
  while (uVar1 != 0) {
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
    if ((char)uVar1 == '\0') goto LAB_004e56c3;
    uVar1 = (uint)puVar2 & 3;
  }
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
LAB_004e56c3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
}



// --- ___wtomb_environ @ 004e56eb (149 bytes) ---

/* Library Function - Single Match
    ___wtomb_environ
   
   Library: Visual Studio 2005 Release */

int __cdecl ___wtomb_environ(void)

{
  LPCWSTR lpWideCharStr;
  int iVar1;
  undefined4 *puVar2;
  LPSTR local_8;
  
  local_8 = (LPSTR)0x0;
  lpWideCharStr = (LPCWSTR)*DAT_00d70788;
  puVar2 = DAT_00d70788;
  while( true ) {
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
    iVar1 = WideCharToMultiByte(0,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if ((iVar1 == 0) || (local_8 = (LPSTR)FUN_00401210(iVar1,1), local_8 == (LPSTR)0x0)) break;
    iVar1 = WideCharToMultiByte(0,0,(LPCWSTR)*puVar2,-1,local_8,iVar1,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) {
      FUN_00401190(local_8);
      return -1;
    }
    iVar1 = FUN_004f388e(&local_8,0);
    if ((iVar1 < 0) && (local_8 != (LPSTR)0x0)) {
      FUN_00401190(local_8);
      local_8 = (LPSTR)0x0;
    }
    puVar2 = puVar2 + 1;
    lpWideCharStr = (LPCWSTR)*puVar2;
  }
  return -1;
}



// --- __mtinitlocks @ 004e5780 (73 bytes) ---

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 2005 Release */

int __cdecl __mtinitlocks(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = 0;
  puVar3 = &DAT_00d70920;
  do {
    if ((&DAT_00d3a614)[iVar2 * 2] == 1) {
      (&DAT_00d3a610)[iVar2 * 2] = puVar3;
      puVar3 = puVar3 + 0x18;
      iVar1 = ___crtInitCritSecAndSpinCount((&DAT_00d3a610)[iVar2 * 2],4000);
      if (iVar1 == 0) {
        (&DAT_00d3a610)[iVar2 * 2] = 0;
        return 0;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x24);
  return 1;
}



