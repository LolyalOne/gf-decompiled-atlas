// === GrandFantasia.exe FULL DECOMPILE batch_0116.c (funcs 4601..4640 / 52225) ===

// --- __fileno @ 004e8c3e (45 bytes) ---

/* Library Function - Single Match
    __fileno
   
   Library: Visual Studio 2005 Release */

int __cdecl __fileno(FILE *_File)

{
  undefined4 *puVar1;
  
  if (_File == (FILE *)0x0) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
    return -1;
  }
  return _File->_file;
}



// --- __flush @ 004e8c6b (98 bytes) ---

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 2005 Release */

int __cdecl __flush(FILE *_File)

{
  int _FileHandle;
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *_Buf;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _Buf = _File->_base;
    uVar3 = (int)_File->_ptr - (int)_Buf;
    if (0 < (int)uVar3) {
      uVar1 = uVar3;
      _FileHandle = __fileno(_File);
      uVar1 = __write(_FileHandle,_Buf,uVar1);
      if (uVar1 == uVar3) {
        if ((char)_File->_flag < '\0') {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return iVar2;
}



// --- __fflush_nolock @ 004e8ccd (66 bytes) ---

/* Library Function - Single Match
    __fflush_nolock
   
   Library: Visual Studio 2005 Release */

int __cdecl __fflush_nolock(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = __flush(_File);
  if (iVar1 != 0) {
    return -1;
  }
  if ((_File->_flag & 0x4000) != 0) {
    iVar1 = __fileno(_File);
    iVar1 = __commit(iVar1);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



// --- flsall @ 004e8d0f (187 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 2005 Release */

int __cdecl flsall(int param_1)

{
  int *piVar1;
  FILE *_File;
  int iVar2;
  int iVar3;
  int local_28;
  int local_20;
  
  local_20 = 0;
  local_28 = 0;
  __lock(1);
  for (iVar3 = 0; iVar3 < DAT_00d7f5e0; iVar3 = iVar3 + 1) {
    piVar1 = (int *)(DAT_00d7e5c4 + iVar3 * 4);
    if ((*piVar1 != 0) && (iVar2 = *piVar1, (*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_004dda9e(iVar3,iVar2);
      _File = *(FILE **)(DAT_00d7e5c4 + iVar3 * 4);
      if ((_File->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_nolock(_File);
          if (iVar2 != -1) {
            local_20 = local_20 + 1;
          }
        }
        else if ((param_1 == 0) && ((_File->_flag & 2U) != 0)) {
          iVar2 = __fflush_nolock(_File);
          if (iVar2 == -1) {
            local_28 = -1;
          }
        }
      }
      FUN_004e8db1();
    }
  }
  FUN_004e8de0();
  if (param_1 != 1) {
    local_20 = local_28;
  }
  return local_20;
}



// --- FUN_004e8db1 @ 004e8db1 (17 bytes) ---

void FUN_004e8db1(void)

{
  FUN_004ddb02();
  return;
}



// --- FUN_004e8de0 @ 004e8de0 (9 bytes) ---

void FUN_004e8de0(void)

{
  FUN_004e581e(1);
  return;
}



// --- FUN_004e8de9 @ 004e8de9 (73 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int FUN_004e8de9(FILE *param_1)

{
  int iVar1;
  
  if (param_1 == (FILE *)0x0) {
    iVar1 = flsall(0);
  }
  else {
    FUN_004dda62(param_1);
    iVar1 = __fflush_nolock(param_1);
    FUN_004e8e32();
  }
  return iVar1;
}



// --- FUN_004e8e32 @ 004e8e32 (10 bytes) ---

void FUN_004e8e32(void)

{
  int unaff_EBP;
  
  FUN_004ddacc(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// --- __ioinit @ 004e8e45 (562 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 2005 Release */

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  HANDLE pvVar4;
  int iVar5;
  UINT *pUVar6;
  int iVar7;
  int *piVar8;
  UINT UVar9;
  UINT UVar10;
  _STARTUPINFOA local_68;
  uint local_24;
  byte *local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x4e8e51;
  local_8 = 0;
  GetStartupInfoA(&local_68);
  local_8 = 0xfffffffe;
  puVar2 = (undefined4 *)FUN_00401210(0x20,0x38);
  if (puVar2 == (undefined4 *)0x0) {
LAB_004e907c:
    iVar7 = -1;
  }
  else {
    DAT_00d7e49c = 0x20;
    DAT_00d7e4a0 = puVar2;
    for (; puVar2 < DAT_00d7e4a0 + 0x1c0; puVar2 = puVar2 + 0xe) {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2[2] = 0;
      *(undefined1 *)(puVar2 + 9) = 0;
      *(undefined1 *)((int)puVar2 + 0x25) = 10;
      *(undefined1 *)((int)puVar2 + 0x26) = 10;
    }
    if ((local_68.cbReserved2 != 0) && ((UINT *)local_68.lpReserved2 != (UINT *)0x0)) {
      UVar9 = *(UINT *)local_68.lpReserved2;
      pUVar6 = (UINT *)((int)local_68.lpReserved2 + 4);
      local_20 = (byte *)((int)pUVar6 + UVar9);
      if (0x7ff < (int)UVar9) {
        UVar9 = 0x800;
      }
      iVar7 = 1;
      while ((UVar10 = UVar9, (int)DAT_00d7e49c < (int)UVar9 &&
             (puVar2 = (undefined4 *)FUN_00401210(0x20,0x38), UVar10 = DAT_00d7e49c,
             puVar2 != (undefined4 *)0x0))) {
        (&DAT_00d7e4a0)[iVar7] = puVar2;
        DAT_00d7e49c = DAT_00d7e49c + 0x20;
        puVar1 = puVar2;
        for (; puVar2 < puVar1 + 0x1c0; puVar2 = puVar2 + 0xe) {
          *(undefined1 *)(puVar2 + 1) = 0;
          *puVar2 = 0xffffffff;
          *(undefined1 *)((int)puVar2 + 5) = 10;
          puVar2[2] = 0;
          *(byte *)(puVar2 + 9) = *(byte *)(puVar2 + 9) & 0x80;
          *(undefined1 *)((int)puVar2 + 0x25) = 10;
          *(undefined1 *)((int)puVar2 + 0x26) = 10;
          puVar1 = (&DAT_00d7e4a0)[iVar7];
        }
        iVar7 = iVar7 + 1;
      }
      local_24 = 0;
      if (0 < (int)UVar10) {
        do {
          pvVar4 = *(HANDLE *)local_20;
          if ((((pvVar4 != (HANDLE)0xffffffff) && (pvVar4 != (HANDLE)0xfffffffe)) &&
              ((*pUVar6 & 1) != 0)) &&
             (((*pUVar6 & 8) != 0 || (DVar3 = GetFileType(pvVar4), DVar3 != 0)))) {
            puVar2 = (undefined4 *)
                     ((local_24 & 0x1f) * 0x38 + (int)(&DAT_00d7e4a0)[(int)local_24 >> 5]);
            *puVar2 = *(undefined4 *)local_20;
            *(byte *)(puVar2 + 1) = (byte)*pUVar6;
            iVar7 = ___crtInitCritSecAndSpinCount(puVar2 + 3,4000);
            if (iVar7 == 0) goto LAB_004e907c;
            puVar2[2] = puVar2[2] + 1;
          }
          local_24 = local_24 + 1;
          pUVar6 = (UINT *)((int)pUVar6 + 1);
          local_20 = local_20 + 4;
        } while ((int)local_24 < (int)UVar10);
      }
    }
    iVar7 = 0;
    do {
      piVar8 = DAT_00d7e4a0 + iVar7 * 0xe;
      if ((*piVar8 == -1) || (*piVar8 == -2)) {
        *(undefined1 *)(piVar8 + 1) = 0x81;
        if (iVar7 == 0) {
          DVar3 = 0xfffffff6;
        }
        else {
          DVar3 = 0xfffffff5 - (iVar7 != 1);
        }
        pvVar4 = GetStdHandle(DVar3);
        if (((pvVar4 == (HANDLE)0xffffffff) || (pvVar4 == (HANDLE)0x0)) ||
           (DVar3 = GetFileType(pvVar4), DVar3 == 0)) {
          *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x40;
          *piVar8 = -2;
        }
        else {
          *piVar8 = (int)pvVar4;
          if ((DVar3 & 0xff) == 2) {
            *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x40;
          }
          else if ((DVar3 & 0xff) == 3) {
            *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 8;
          }
          iVar5 = ___crtInitCritSecAndSpinCount(piVar8 + 3,4000);
          if (iVar5 == 0) goto LAB_004e907c;
          piVar8[2] = piVar8[2] + 1;
        }
      }
      else {
        *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x80;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 3);
    SetHandleCount(DAT_00d7e49c);
    iVar7 = 0;
  }
  return iVar7;
}



// --- FUN_004e916f @ 004e916f (350 bytes) ---

int FUN_004e916f(int param_1,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = FUN_004e26ca();
  if (iVar5 != 0) {
    piVar1 = *(int **)(iVar5 + 0x5c);
    piVar6 = piVar1;
    do {
      if (*piVar6 == param_1) break;
      piVar6 = piVar6 + 3;
    } while (piVar6 < piVar1 + DAT_00d3a8e4 * 3);
    if ((piVar1 + DAT_00d3a8e4 * 3 <= piVar6) || (*piVar6 != param_1)) {
      piVar6 = (int *)0x0;
    }
    if ((piVar6 == (int *)0x0) || (pcVar2 = (code *)piVar6[2], pcVar2 == (code *)0x0)) {
      iVar5 = 0;
    }
    else if (pcVar2 == (code *)0x5) {
      piVar6[2] = 0;
      iVar5 = 1;
    }
    else {
      if (pcVar2 != (code *)&DAT_00000001) {
        uVar3 = *(undefined4 *)(iVar5 + 0x60);
        *(undefined4 *)(iVar5 + 0x60) = param_2;
        if (piVar6[1] == 8) {
          if (DAT_00d3a8d8 < DAT_00d3a8dc + DAT_00d3a8d8) {
            iVar7 = DAT_00d3a8d8 * 0xc;
            iVar8 = DAT_00d3a8d8;
            do {
              *(undefined4 *)(iVar7 + 8 + *(int *)(iVar5 + 0x5c)) = 0;
              iVar8 = iVar8 + 1;
              iVar7 = iVar7 + 0xc;
            } while (iVar8 < DAT_00d3a8dc + DAT_00d3a8d8);
          }
          iVar8 = *piVar6;
          uVar4 = *(undefined4 *)(iVar5 + 100);
          if (iVar8 == -0x3fffff72) {
            *(undefined4 *)(iVar5 + 100) = 0x83;
          }
          else if (iVar8 == -0x3fffff70) {
            *(undefined4 *)(iVar5 + 100) = 0x81;
          }
          else if (iVar8 == -0x3fffff6f) {
            *(undefined4 *)(iVar5 + 100) = 0x84;
          }
          else if (iVar8 == -0x3fffff6d) {
            *(undefined4 *)(iVar5 + 100) = 0x85;
          }
          else if (iVar8 == -0x3fffff73) {
            *(undefined4 *)(iVar5 + 100) = 0x82;
          }
          else if (iVar8 == -0x3fffff71) {
            *(undefined4 *)(iVar5 + 100) = 0x86;
          }
          else if (iVar8 == -0x3fffff6e) {
            *(undefined4 *)(iVar5 + 100) = 0x8a;
          }
          (*pcVar2)(8,*(undefined4 *)(iVar5 + 100));
          *(undefined4 *)(iVar5 + 100) = uVar4;
        }
        else {
          piVar6[2] = 0;
          (*pcVar2)(piVar6[1]);
        }
        *(undefined4 *)(iVar5 + 0x60) = uVar3;
      }
      iVar5 = -1;
    }
  }
  return iVar5;
}



// --- __wincmdln @ 004e92cd (93 bytes) ---

/* Library Function - Single Match
    __wincmdln
   
   Library: Visual Studio 2005 Release */

byte * __wincmdln(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  
  bVar2 = false;
  if (DAT_00d7e5b0 == 0) {
    ___initmbctable();
  }
  pbVar4 = DAT_00d7e5c0;
  if (DAT_00d7e5c0 == (byte *)0x0) {
    pbVar4 = &DAT_00c4f132;
  }
  do {
    bVar1 = *pbVar4;
    if (bVar1 < 0x21) {
      if (bVar1 == 0) {
        return pbVar4;
      }
      if (!bVar2) {
        for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
        }
        return pbVar4;
      }
    }
    if (bVar1 == 0x22) {
      bVar2 = !bVar2;
    }
    iVar3 = __ismbblead((uint)bVar1);
    if (iVar3 != 0) {
      pbVar4 = pbVar4 + 1;
    }
    pbVar4 = pbVar4 + 1;
  } while( true );
}



// --- __setenvp @ 004e932a (216 bytes) ---

/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 2005 Release */

int __cdecl __setenvp(void)

{
  undefined4 *puVar1;
  size_t sVar2;
  char *_Dst;
  errno_t eVar3;
  rsize_t _SizeInBytes;
  char *pcVar4;
  int iVar5;
  
  if (DAT_00d7e5b0 == 0) {
    ___initmbctable();
  }
  iVar5 = 0;
  pcVar4 = DAT_00d70750;
  if (DAT_00d70750 != (char *)0x0) {
    for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + sVar2 + 1) {
      if (*pcVar4 != '=') {
        iVar5 = iVar5 + 1;
      }
      sVar2 = _strlen(pcVar4);
    }
    puVar1 = (undefined4 *)FUN_00401210(iVar5 + 1,4);
    pcVar4 = DAT_00d70750;
    DAT_00d70780 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      do {
        if (*pcVar4 == '\0') {
          FUN_00401190(DAT_00d70750);
          DAT_00d70750 = (char *)0x0;
          *puVar1 = 0;
          DAT_00d7e5a4 = 1;
          return 0;
        }
        sVar2 = _strlen(pcVar4);
        _SizeInBytes = sVar2 + 1;
        if (*pcVar4 != '=') {
          _Dst = (char *)FUN_00401210(_SizeInBytes,1);
          *puVar1 = _Dst;
          if (_Dst == (char *)0x0) {
            FUN_00401190(DAT_00d70780);
            DAT_00d70780 = (undefined4 *)0x0;
            return -1;
          }
          eVar3 = _strcpy_s(_Dst,_SizeInBytes,pcVar4);
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          puVar1 = puVar1 + 1;
        }
        pcVar4 = pcVar4 + _SizeInBytes;
      } while( true );
    }
  }
  return -1;
}



// --- parse_cmdline @ 004e9405 (408 bytes) ---

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 2005 Release */

void __cdecl parse_cmdline(undefined4 *param_1,byte *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *in_EDX;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *unaff_EDI;
  
  *unaff_EDI = 0;
  *param_3 = 1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  }
  bVar2 = false;
  pbVar5 = param_2;
  do {
    if (*in_EDX == 0x22) {
      bVar2 = !bVar2;
      bVar6 = 0x22;
      pbVar7 = in_EDX + 1;
    }
    else {
      *unaff_EDI = *unaff_EDI + 1;
      if (pbVar5 != (byte *)0x0) {
        *pbVar5 = *in_EDX;
        param_2 = pbVar5 + 1;
      }
      bVar6 = *in_EDX;
      pbVar7 = in_EDX + 1;
      iVar3 = __ismbblead((uint)bVar6);
      if (iVar3 != 0) {
        *unaff_EDI = *unaff_EDI + 1;
        if (param_2 != (byte *)0x0) {
          *param_2 = *pbVar7;
          param_2 = param_2 + 1;
        }
        pbVar7 = in_EDX + 2;
      }
      pbVar5 = param_2;
      if (bVar6 == 0) {
        pbVar7 = pbVar7 + -1;
        goto LAB_004e9497;
      }
    }
    in_EDX = pbVar7;
  } while ((bVar2) || ((bVar6 != 0x20 && (bVar6 != 9))));
  if (pbVar5 != (byte *)0x0) {
    pbVar5[-1] = 0;
  }
LAB_004e9497:
  bVar2 = false;
  while (*pbVar7 != 0) {
    for (; (*pbVar7 == 0x20 || (*pbVar7 == 9)); pbVar7 = pbVar7 + 1) {
    }
    if (*pbVar7 == 0) break;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = pbVar5;
      param_1 = param_1 + 1;
    }
    *param_3 = *param_3 + 1;
    while( true ) {
      bVar1 = true;
      uVar4 = 0;
      for (; *pbVar7 == 0x5c; pbVar7 = pbVar7 + 1) {
        uVar4 = uVar4 + 1;
      }
      if (*pbVar7 == 0x22) {
        pbVar8 = pbVar7;
        if (((uVar4 & 1) == 0) && ((!bVar2 || (pbVar8 = pbVar7 + 1, *pbVar8 != 0x22)))) {
          bVar1 = false;
          bVar2 = !bVar2;
          pbVar8 = pbVar7;
        }
        uVar4 = uVar4 >> 1;
        pbVar7 = pbVar8;
      }
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        if (pbVar5 != (byte *)0x0) {
          *pbVar5 = 0x5c;
          pbVar5 = pbVar5 + 1;
        }
        *unaff_EDI = *unaff_EDI + 1;
        param_2 = pbVar5;
      }
      bVar6 = *pbVar7;
      if ((bVar6 == 0) || ((!bVar2 && ((bVar6 == 0x20 || (bVar6 == 9)))))) break;
      if (bVar1) {
        if (pbVar5 == (byte *)0x0) {
          iVar3 = __ismbblead((int)(char)bVar6);
          if (iVar3 != 0) {
            pbVar7 = pbVar7 + 1;
            *unaff_EDI = *unaff_EDI + 1;
          }
        }
        else {
          iVar3 = __ismbblead((int)(char)bVar6);
          if (iVar3 != 0) {
            *param_2 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *unaff_EDI = *unaff_EDI + 1;
            param_2 = param_2 + 1;
          }
          *param_2 = *pbVar7;
          param_2 = param_2 + 1;
        }
        *unaff_EDI = *unaff_EDI + 1;
        pbVar5 = param_2;
      }
      pbVar7 = pbVar7 + 1;
    }
    if (pbVar5 != (byte *)0x0) {
      *pbVar5 = 0;
      pbVar5 = pbVar5 + 1;
      param_2 = pbVar5;
    }
    *unaff_EDI = *unaff_EDI + 1;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  *param_3 = *param_3 + 1;
  return;
}



// --- __setargv @ 004e959d (185 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 2005 Release */

int __cdecl __setargv(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint local_10;
  uint local_c;
  char *local_8;
  
  if (DAT_00d7e5b0 == 0) {
    ___initmbctable();
  }
  DAT_00d70eb4 = 0;
  GetModuleFileNameA((HMODULE)0x0,&DAT_00d70db0,0x104);
  _DAT_00d70790 = &DAT_00d70db0;
  if ((DAT_00d7e5c0 == (char *)0x0) || (local_8 = DAT_00d7e5c0, *DAT_00d7e5c0 == '\0')) {
    local_8 = &DAT_00d70db0;
  }
  parse_cmdline(0,0,&local_c);
  if ((local_c < 0x3fffffff) && (local_10 != 0xffffffff)) {
    iVar3 = local_c * 4;
    uVar1 = iVar3 + local_10;
    if ((local_10 <= uVar1) && (iVar2 = FUN_004011d0(uVar1), iVar2 != 0)) {
      parse_cmdline(iVar2,iVar3 + iVar2,&local_c);
      _DAT_00d70774 = local_c - 1;
      _DAT_00d70778 = iVar2;
      return 0;
    }
  }
  return -1;
}



// --- ___crtGetEnvironmentStringsA @ 004e9656 (309 bytes) ---

/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 2005 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  DWORD DVar3;
  WCHAR *pWVar4;
  int iVar6;
  int cbMultiByte;
  LPSTR lpMultiByteStr;
  LPCH _Src;
  char *pcVar7;
  void *_Dst;
  LPWCH lpWideCharStr;
  LPSTR local_8;
  WCHAR *pWVar5;
  char *pcVar8;
  
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_00d70eb8 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_00d70eb8 = 1;
      goto LAB_004e96a8;
    }
    DVar3 = GetLastError();
    if (DVar3 == 0x78) {
      DAT_00d70eb8 = 2;
    }
  }
  if (DAT_00d70eb8 != 1) {
    if ((DAT_00d70eb8 != 2) && (DAT_00d70eb8 != 0)) {
      return (LPVOID)0x0;
    }
    _Src = GetEnvironmentStrings();
    if (_Src == (LPCH)0x0) {
      return (LPVOID)0x0;
    }
    cVar1 = *_Src;
    pcVar7 = _Src;
    while (cVar1 != '\0') {
      do {
        pcVar8 = pcVar7;
        pcVar7 = pcVar8 + 1;
      } while (*pcVar7 != '\0');
      pcVar7 = pcVar8 + 2;
      cVar1 = *pcVar7;
    }
    _Dst = (void *)FUN_004011d0(pcVar7 + (1 - (int)_Src));
    if (_Dst == (void *)0x0) {
      FreeEnvironmentStringsA(_Src);
      return (LPVOID)0x0;
    }
    _memcpy(_Dst,_Src,(size_t)(pcVar7 + (1 - (int)_Src)));
    FreeEnvironmentStringsA(_Src);
    return _Dst;
  }
LAB_004e96a8:
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar4 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar5 = pWVar4;
      pWVar4 = pWVar5 + 1;
    } while (*pWVar4 != L'\0');
    pWVar4 = pWVar5 + 2;
    WVar2 = *pWVar4;
  }
  iVar6 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,lpWideCharStr,iVar6,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  local_8 = (LPSTR)0x0;
  if (((cbMultiByte != 0) &&
      (lpMultiByteStr = (LPSTR)FUN_004011d0(cbMultiByte), lpMultiByteStr != (LPSTR)0x0)) &&
     (iVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar6,lpMultiByteStr,cbMultiByte,(LPCSTR)0x0,
                                  (LPBOOL)0x0), local_8 = lpMultiByteStr, iVar6 == 0)) {
    FUN_00401190(lpMultiByteStr);
    local_8 = (LPSTR)0x0;
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return local_8;
}



// --- __RTC_Initialize @ 004e978b (36 bytes) ---

/* WARNING: Removing unreachable block (ram,0x004e979d) */
/* WARNING: Removing unreachable block (ram,0x004e97a3) */
/* WARNING: Removing unreachable block (ram,0x004e97a5) */
/* Library Function - Single Match
    __RTC_Initialize
   
   Library: Visual Studio 2005 Release */

void __RTC_Initialize(void)

{
  return;
}



// --- ___heap_select @ 004e97d3 (85 bytes) ---

/* Library Function - Single Match
    ___heap_select
   
   Library: Visual Studio 2005 Release */

undefined4 ___heap_select(void)

{
  int iVar1;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  iVar1 = __get_osplatform(&local_8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  iVar1 = __get_winmajor(&local_c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if ((local_8 == 2) && (4 < local_c)) {
    return 1;
  }
  return 3;
}



// --- __heap_init @ 004e982e (90 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 2005 Release */

int __cdecl __heap_init(void)

{
  int iVar1;
  int in_stack_00000004;
  
  DAT_00d70ebc = HeapCreate((uint)(in_stack_00000004 == 0),0x1000,0);
  if (DAT_00d70ebc == (HANDLE)0x0) {
    return 0;
  }
  _DAT_00d7e498 = ___heap_select();
  if ((_DAT_00d7e498 == 3) && (iVar1 = ___sbh_heap_init(0x3f8), iVar1 == 0)) {
    HeapDestroy(DAT_00d70ebc);
    DAT_00d70ebc = (HANDLE)0x0;
    return 0;
  }
  return 1;
}



// --- ___security_init_cookie @ 004e9888 (148 bytes) ---

/* Library Function - Single Match
    ___security_init_cookie
   
   Library: Visual Studio 2005 Release */

void __cdecl ___security_init_cookie(void)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  uint uVar4;
  LARGE_INTEGER local_14;
  _FILETIME local_c;
  
  local_c.dwLowDateTime = 0;
  local_c.dwHighDateTime = 0;
  if ((DAT_00d39fcc == 0xbb40e64e) || ((DAT_00d39fcc & 0xffff0000) == 0)) {
    GetSystemTimeAsFileTime(&local_c);
    uVar4 = local_c.dwHighDateTime ^ local_c.dwLowDateTime;
    DVar1 = GetCurrentProcessId();
    DVar2 = GetCurrentThreadId();
    DVar3 = GetTickCount();
    QueryPerformanceCounter(&local_14);
    DAT_00d39fcc = uVar4 ^ DVar1 ^ DVar2 ^ DVar3 ^ local_14.s.HighPart ^ local_14.s.LowPart;
    if (DAT_00d39fcc == 0xbb40e64e) {
      DAT_00d39fcc = 0xbb40e64f;
    }
    else if ((DAT_00d39fcc & 0xffff0000) == 0) {
      DAT_00d39fcc = DAT_00d39fcc | DAT_00d39fcc << 0x10;
    }
    DAT_00d39fd0 = ~DAT_00d39fcc;
  }
  else {
    DAT_00d39fd0 = ~DAT_00d39fcc;
  }
  return;
}



// --- ___libm_error_support @ 004e991c (634 bytes) ---

/* Library Function - Single Match
    ___libm_error_support
   
   Library: Visual Studio 2005 Release */

void ___libm_error_support(double *param_1,undefined8 *param_2,double *param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_2c;
  char *local_28;
  double local_24;
  undefined8 local_1c;
  double local_14;
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  local_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  uStack_8 = 0;
  uStack_7 = 0;
  uStack_6 = 0;
  uStack_5 = 0;
  if (DAT_00d70ec0 == 0) {
    pcVar1 = FUN_005c1440;
  }
  else {
    pcVar1 = (code *)FUN_004e2525(DAT_00d7e494);
  }
  if (param_4 < 0xa7) {
    if (param_4 == 0xa6) {
      local_2c = 3;
      local_28 = "exp10";
LAB_004e99cb:
      local_24 = *param_1;
      local_1c = *param_2;
      local_14 = *param_3;
      iVar2 = (*pcVar1)(&local_2c);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)FUN_004ddbe9();
        *puVar3 = 0x22;
      }
    }
    else if (param_4 < 0x1a) {
      if (param_4 != 0x19) {
        local_2c = 2;
        if (param_4 == 2) {
          local_2c = 2;
          local_28 = "log";
        }
        else {
          if (param_4 == 3) {
            local_28 = "log";
            goto LAB_004e9a39;
          }
          if (param_4 == 8) {
            local_28 = "log10";
          }
          else {
            if (param_4 == 9) {
              local_28 = "log10";
              goto LAB_004e9a39;
            }
            if (param_4 != 0xe) {
              if (param_4 != 0xf) {
                if (param_4 != 0x18) {
                  return;
                }
                local_2c = 3;
                goto LAB_004e99c4;
              }
              local_28 = "exp";
              goto LAB_004e9a00;
            }
            local_2c = 3;
            local_28 = "exp";
          }
        }
        goto LAB_004e99cb;
      }
      local_28 = "pow";
LAB_004e9a00:
      local_24 = *param_1;
      local_1c = *param_2;
      local_2c = 4;
      local_14 = *param_3;
      (*pcVar1)(&local_2c);
    }
    else {
      if (param_4 != 0x1a) {
        if (param_4 != 0x1b) {
          if (param_4 == 0x1c) goto switchD_004e9af6_caseD_3ee;
          if (param_4 != 0x1d) {
            if (param_4 != 0x3a) {
              if (param_4 != 0x3d) {
                return;
              }
              goto switchD_004e9af6_caseD_3f1;
            }
            goto switchD_004e9af6_caseD_3f0;
          }
          local_28 = "pow";
          goto LAB_004e9aaf;
        }
        local_2c = 2;
LAB_004e99c4:
        local_28 = "pow";
        goto LAB_004e99cb;
      }
      local_14 = 1.0;
    }
    goto LAB_004e9b8f;
  }
  switch(param_4) {
  case 1000:
    local_28 = "log";
    break;
  case 0x3e9:
    local_28 = "log10";
    break;
  case 0x3ea:
    local_28 = "exp";
    break;
  case 0x3eb:
    local_28 = "atan";
    break;
  case 0x3ec:
    local_28 = "ceil";
    break;
  case 0x3ed:
    local_28 = "floor";
    break;
  case 0x3ee:
switchD_004e9af6_caseD_3ee:
    local_28 = "pow";
    goto LAB_004e9a39;
  case 0x3ef:
    local_28 = "modf";
    break;
  case 0x3f0:
switchD_004e9af6_caseD_3f0:
    local_28 = "acos";
    goto LAB_004e9a39;
  case 0x3f1:
switchD_004e9af6_caseD_3f1:
    local_28 = "asin";
    goto LAB_004e9a39;
  case 0x3f2:
    local_28 = "sin";
    goto LAB_004e9b5b;
  case 0x3f3:
    local_28 = "cos";
    goto LAB_004e9b5b;
  case 0x3f4:
    local_28 = "tan";
LAB_004e9b5b:
    local_14 = *param_1 *
               (double)CONCAT17(uStack_5,CONCAT16(uStack_6,CONCAT15(uStack_7,CONCAT14(uStack_8,
                                                  CONCAT13(uStack_9,CONCAT12(uStack_a,CONCAT11(
                                                  uStack_b,local_c)))))));
    *param_3 = local_14;
    local_24 = *param_1;
    local_1c = *param_2;
    goto LAB_004e9b6c;
  default:
    goto switchD_004e9af6_default;
  }
LAB_004e9aaf:
  *param_3 = *param_1;
LAB_004e9a39:
  local_24 = *param_1;
  local_1c = *param_2;
  local_14 = *param_3;
LAB_004e9b6c:
  local_2c = 1;
  iVar2 = (*pcVar1)(&local_2c);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_004ddbe9();
    *puVar3 = 0x21;
  }
LAB_004e9b8f:
  *param_3 = local_14;
switchD_004e9af6_default:
  return;
}



// --- __floor_default @ 004e9c9d (209 bytes) ---

/* Library Function - Single Match
    __floor_default
   
   Library: Visual Studio 2005 Release */

float10 __floor_default(double param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  uVar2 = __ctrlfp(DAT_00d3a8f0,0xffff);
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = __sptype();
    if (0 < iVar3) {
      if (iVar3 < 3) {
        __ctrlfp(uVar2,0xffff);
        return (float10)param_1;
      }
      if (iVar3 == 3) {
        fVar4 = (float10)__handle_qnan1();
        return fVar4;
      }
    }
    dVar1 = param_1 + DAT_00c45c20;
    uVar5 = 8;
  }
  else {
    fVar4 = (float10)__frnd(SUB84(param_1,0),(int)((ulonglong)param_1 >> 0x20));
    dVar1 = (double)fVar4;
    if (((NAN(param_1) || NAN(dVar1)) != (param_1 == dVar1)) || ((uVar2 & 0x20) != 0)) {
      __ctrlfp(uVar2,0xffff);
      return (float10)dVar1;
    }
    uVar5 = 0x10;
  }
  fVar4 = (float10)__except1(uVar5,0xb,param_1,dVar1,uVar2);
  return fVar4;
}



// --- __cintrindisp2 @ 004e9d70 (62 bytes) ---

/* Library Function - Single Match
    __cintrindisp2
   
   Library: Visual Studio */

void __cintrindisp2(void)

{
  __trandisp2();
  FUN_004e9e3a();
  return;
}



// --- __cintrindisp1 @ 004e9dae (61 bytes) ---

/* Library Function - Single Match
    __cintrindisp1
   
   Library: Visual Studio */

void __cintrindisp1(void)

{
  __trandisp1();
  FUN_004e9e3a();
  return;
}



// --- __ctrandisp2 @ 004e9deb (72 bytes) ---

/* Library Function - Single Match
    __ctrandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __ctrandisp2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __fload(param_1,param_2);
  __fload(param_3,param_4);
  __trandisp2();
  FUN_004e9e33();
  return;
}



// --- FUN_004e9e33 @ 004e9e33 (7 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e9e33(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  *(byte *)(unaff_EBP + -0x2c8) = *(byte *)(unaff_EBP + -0x2c8) & 0xfe;
  if (DAT_00d7073c != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if (cVar1 == -1) {
      uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    }
    else {
      if (cVar1 != -2) {
        if (cVar1 == '\0') {
          return;
        }
        *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
        goto LAB_004e9f1f;
      }
      uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
      if (uVar2 == 0) {
        *(undefined4 *)(unaff_EBP + -0x8e) = 4;
        in_ST0 = (float10)fscale(in_ST0,(float10)_DAT_00c57598);
        if (ABS(in_ST0) < (float10)_DAT_00c57588) {
          in_ST0 = in_ST0 * (float10)_DAT_00c575a8;
        }
        goto LAB_004e9f1f;
      }
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)_DAT_00c57590);
      if ((float10)_DAT_00c57580 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)_DAT_00c575a0;
      }
      goto LAB_004e9f1f;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_004e9f1f:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),unaff_EBP + -0x8e,unaff_EBP + -0xa4);
  return;
}



// --- FUN_004e9e3a @ 004e9e3a (327 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e9e3a(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  if (DAT_00d7073c != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if (cVar1 == -1) {
      uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    }
    else {
      if (cVar1 != -2) {
        if (cVar1 == '\0') {
          return;
        }
        *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
        goto LAB_004e9f1f;
      }
      uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
      if (uVar2 == 0) {
        *(undefined4 *)(unaff_EBP + -0x8e) = 4;
        in_ST0 = (float10)fscale(in_ST0,(float10)_DAT_00c57598);
        if (ABS(in_ST0) < (float10)_DAT_00c57588) {
          in_ST0 = in_ST0 * (float10)_DAT_00c575a8;
        }
        goto LAB_004e9f1f;
      }
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)_DAT_00c57590);
      if ((float10)_DAT_00c57580 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)_DAT_00c575a0;
      }
      goto LAB_004e9f1f;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_004e9f1f:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),unaff_EBP + -0x8e,unaff_EBP + -0xa4);
  return;
}



// --- __ctrandisp1 @ 004e9f81 (51 bytes) ---

/* Library Function - Single Match
    __ctrandisp1
   
   Library: Visual Studio */

void __ctrandisp1(undefined4 param_1,undefined4 param_2)

{
  __fload(param_1,param_2);
  __trandisp1();
  FUN_004e9e33();
  return;
}



// --- __fload @ 004e9fb4 (60 bytes) ---

/* Library Function - Single Match
    __fload
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

float10 __fload(uint param_1,int param_2)

{
  float10 fVar1;
  
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    fVar1 = (float10)CONCAT28(param_2._2_2_ | 0x7fff,
                              CONCAT44(param_2 << 0xb | param_1 >> 0x15,param_1));
  }
  else {
    fVar1 = (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  }
  return fVar1;
}



// --- __trandisp1 @ 004e9ff0 (103 bytes) ---

/* Library Function - Single Match
    __trandisp1
   
   Library: Visual Studio */

void __fastcall __trandisp1(undefined4 param_1,int param_2)

{
  float10 fVar1;
  byte bVar2;
  undefined2 uVar3;
  int unaff_EBP;
  float10 in_ST0;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar3 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar3 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar3;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  bVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x004ea055. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)(&DAT_00d3a91c)[(byte)((bVar2 & 7) << 1 | (char)bVar2 < '\0')] + 0x10
              ))();
  return;
}



// --- __trandisp2 @ 004ea057 (140 bytes) ---

/* Library Function - Single Match
    __trandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __fastcall __trandisp2(undefined4 param_1,int param_2)

{
  float10 fVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar4 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar4 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar4;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST1) << 8 | (ushort)(in_ST1 < fVar1) << 9 | (ushort)(in_ST1 != fVar1) << 10 |
       (ushort)(in_ST1 == fVar1) << 0xe;
  bVar3 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
  cVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x004ea0e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)((&DAT_00d3a91c)[(byte)(cVar2 << 1 | cVar2 < '\0') & 0xf] |
                               (&DAT_00d3a91c)[(byte)((bVar3 & 7) << 1 | (char)bVar3 < '\0')] << 2)
              + 0x10))();
  return;
}



// --- FUN_004ea9c6 @ 004ea9c6 (518 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004ea9c6(undefined4 param_1,uint param_2,ushort param_3)

{
  undefined4 in_EAX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 in_stack_0000001c;
  undefined2 uStack00000020;
  undefined2 uStack00000022;
  ushort in_stack_00000024;
  
  if ((((((CONCAT22(param_3,param_2._2_2_) ^ 0x700) & 0x700) == 0) &&
       ((&DAT_00d3a94c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
      ) && ((((in_stack_00000024 & 0x7fff) != 0 && ((in_stack_00000024 & 0x7fff) != 0x7fff)) &&
            (((_uStack00000020 & 0x7fffffff) == 0 && ((param_2 & 0x7fffffff) == 0)))))) {
    if ((ushort)((param_3 & 0x7fff) + 0x3f) < (in_stack_00000024 & 0x7fff)) {
      iVar1 = ((in_stack_00000024 & 0x7fff) - (param_3 & 0x7fff) & 0x3f | 0x20) + 1;
      fVar3 = ABS((float10)CONCAT28(in_stack_00000024 & 0x7fff | param_3 & 0x8000,
                                    CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))));
      fVar2 = ABS((float10)CONCAT28(in_stack_00000024,
                                    CONCAT26(uStack00000022,
                                             CONCAT24(uStack00000020,in_stack_0000001c))));
      do {
        if (fVar3 <= fVar2) {
          fVar2 = fVar2 - fVar3;
        }
        fVar3 = fVar3 * (float10)_DAT_00d3a97c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      while (-1 < (int)((in_stack_00000024 & 0x7fff) - ((param_3 & 0x7fff) + 10))) {
        fVar2 = (float10)CONCAT28(in_stack_00000024,
                                  CONCAT26(uStack00000022,CONCAT24(uStack00000020,in_stack_0000001c)
                                          ));
        fVar3 = (float10)CONCAT28((in_stack_00000024 & 0x7fff) -
                                  ((in_stack_00000024 & 0x7fff) - param_3 & 7 | 4) |
                                  param_3 & 0x8000,
                                  CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)));
        fVar2 = fVar2 - (fVar2 / fVar3) * fVar3;
        in_stack_0000001c = SUB104(fVar2,0);
        uStack00000020 = (undefined2)((unkuint10)fVar2 >> 0x20);
        uStack00000022 = (undefined2)((unkuint10)fVar2 >> 0x30);
        in_stack_00000024 = (ushort)((unkuint10)fVar2 >> 0x40);
      }
    }
  }
  return in_EAX;
}



// --- FUN_004eabcc @ 004eabcc (178 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004eabcc(void)

{
  float10 in_ST0;
  float10 fVar1;
  float10 in_ST1;
  
  if (((unkuint10)in_ST1 & 0) != 0) {
    fVar1 = (float10)FUN_004ea9c6();
    return fVar1;
  }
  if (SUB104(in_ST1,0) != 0 || (int)((unkuint10)in_ST1 >> 0x20) != 0) {
    fVar1 = (float10)FUN_004ea9c6(in_ST1 * (float10)_DAT_00d3a964);
    return fVar1;
  }
  return in_ST0 - (in_ST0 / in_ST1) * in_ST1;
}



// --- FUN_004eaf4b @ 004eaf4b (1680 bytes) ---

void FUN_004eaf4b(undefined2 *param_1,int *param_2,char *param_3,int param_4,int param_5,int param_6
                 ,int param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  ushort uVar9;
  char cVar10;
  ushort uVar11;
  undefined4 *puVar12;
  uint uVar13;
  ushort *puVar14;
  int iVar15;
  ushort uVar16;
  int iVar17;
  uint uVar18;
  ushort uVar19;
  char *pcVar20;
  undefined4 uVar21;
  undefined *puVar22;
  short *psVar23;
  uint uVar24;
  undefined4 uVar25;
  ushort uVar26;
  char *pcVar27;
  int local_6c;
  int local_68;
  ushort *local_64;
  ushort *local_60;
  int local_5c;
  char *local_58;
  int local_54;
  uint local_50;
  ushort local_4c;
  undefined4 uStack_4a;
  undefined2 uStack_46;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  ushort uStack_38;
  ushort local_36;
  byte local_30;
  undefined1 uStack_2f;
  undefined4 uStack_2e;
  undefined4 uStack_2a;
  ushort uStack_26;
  char local_24 [23];
  char local_d;
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  iVar17 = 0;
  pcVar27 = local_24;
  uVar9 = 0;
  local_6c = 1;
  local_50 = 0;
  bVar6 = false;
  bVar8 = false;
  bVar7 = false;
  local_68 = 0;
  local_54 = 0;
  if (param_8 != (int *)0x0) {
    local_58 = param_3;
    for (; (((cVar10 = *param_3, cVar10 == ' ' || (cVar10 == '\t')) || (cVar10 == '\n')) ||
           (cVar10 == '\r')); param_3 = param_3 + 1) {
    }
LAB_004eafd0:
    cVar10 = *param_3;
    pcVar20 = param_3 + 1;
    switch(iVar17) {
    case 0:
      if ((byte)(cVar10 - 0x31U) < 9) {
LAB_004eafed:
        iVar17 = 3;
        goto LAB_004eafef;
      }
      if (cVar10 == *(char *)**(undefined4 **)(*param_8 + 0xbc)) {
LAB_004eb004:
        iVar17 = 5;
        param_3 = pcVar20;
      }
      else if (cVar10 == '+') {
        uVar9 = 0;
        iVar17 = 2;
        param_3 = pcVar20;
      }
      else {
        if (cVar10 != '-') {
          if (cVar10 == '0') goto LAB_004eb01e;
          goto LAB_004eb1a9;
        }
        iVar17 = 2;
        uVar9 = 0x8000;
        param_3 = pcVar20;
      }
      goto LAB_004eafd0;
    case 1:
      bVar6 = true;
      if ((byte)(cVar10 - 0x31U) < 9) goto LAB_004eafed;
      if (cVar10 == *(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_004eb055;
      if ((cVar10 == '+') || (cVar10 == '-')) goto LAB_004eb085;
      if (cVar10 == '0') goto LAB_004eb01e;
      goto LAB_004eb065;
    case 2:
      if ((byte)(cVar10 - 0x31U) < 9) goto LAB_004eafed;
      if (cVar10 == *(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_004eb004;
      param_3 = local_58;
      if (cVar10 != '0') goto LAB_004eb1d4;
LAB_004eb01e:
      iVar17 = 1;
      param_3 = pcVar20;
      goto LAB_004eafd0;
    case 3:
      while (('/' < cVar10 && (cVar10 < ':'))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar27 = cVar10 + -0x30;
          pcVar27 = pcVar27 + 1;
        }
        else {
          local_54 = local_54 + 1;
        }
        cVar10 = *pcVar20;
        pcVar20 = pcVar20 + 1;
      }
      if (cVar10 != *(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_004eb0f8;
LAB_004eb055:
      bVar6 = true;
      iVar17 = 4;
      param_3 = pcVar20;
      goto LAB_004eafd0;
    case 4:
      bVar8 = true;
      if (local_50 == 0) {
        while (cVar10 == '0') {
          local_54 = local_54 + -1;
          cVar10 = *pcVar20;
          pcVar20 = pcVar20 + 1;
        }
      }
      while (('/' < cVar10 && (cVar10 < ':'))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar27 = cVar10 + -0x30;
          pcVar27 = pcVar27 + 1;
          local_54 = local_54 + -1;
        }
        cVar10 = *pcVar20;
        pcVar20 = pcVar20 + 1;
      }
LAB_004eb0f8:
      if ((cVar10 == '+') || (cVar10 == '-')) {
LAB_004eb085:
        bVar6 = true;
        iVar17 = 0xb;
        param_3 = pcVar20 + -1;
      }
      else {
LAB_004eb065:
        bVar6 = true;
        if ((cVar10 < 'D') || (('E' < cVar10 && ((cVar10 < 'd' || ('e' < cVar10))))))
        goto LAB_004eb1a9;
        iVar17 = 6;
        param_3 = pcVar20;
      }
      goto LAB_004eafd0;
    case 5:
      bVar8 = true;
      param_3 = local_58;
      if ((byte)(cVar10 - 0x30U) < 10) {
        iVar17 = 4;
        goto LAB_004eafef;
      }
      goto LAB_004eb1d4;
    case 6:
      local_58 = param_3 + -1;
      if (8 < (byte)(cVar10 - 0x31U)) {
        if (cVar10 == '+') goto LAB_004eb190;
        if (cVar10 == '-') goto LAB_004eb184;
LAB_004eb177:
        param_3 = local_58;
        if (cVar10 != '0') goto LAB_004eb1d4;
        iVar17 = 8;
        param_3 = pcVar20;
        goto LAB_004eafd0;
      }
      break;
    case 7:
      if (8 < (byte)(cVar10 - 0x31U)) goto LAB_004eb177;
      break;
    case 8:
      bVar7 = true;
      while (cVar10 == '0') {
        cVar10 = *pcVar20;
        pcVar20 = pcVar20 + 1;
      }
      if (8 < (byte)(cVar10 - 0x31U)) goto LAB_004eb1a9;
      break;
    case 9:
      bVar7 = true;
      local_68 = 0;
      goto LAB_004eb236;
    default:
      goto switchD_004eafdc_caseD_a;
    case 0xb:
      if (param_7 != 0) {
        local_58 = param_3;
        if (cVar10 == '+') {
LAB_004eb190:
          iVar17 = 7;
          param_3 = pcVar20;
        }
        else {
          if (cVar10 != '-') goto LAB_004eb1d4;
LAB_004eb184:
          local_6c = -1;
          iVar17 = 7;
          param_3 = pcVar20;
        }
        goto LAB_004eafd0;
      }
      iVar17 = 10;
      pcVar20 = param_3;
switchD_004eafdc_caseD_a:
      param_3 = pcVar20;
      if (iVar17 != 10) goto LAB_004eafd0;
      goto LAB_004eb1d4;
    }
    iVar17 = 9;
LAB_004eafef:
    param_3 = pcVar20 + -1;
    goto LAB_004eafd0;
  }
  puVar12 = (undefined4 *)FUN_004ddbe9();
  *puVar12 = 0x16;
  FUN_004dd270(0,0,0,0,0);
  iVar15 = CONCAT22(local_40._2_2_,(undefined2)local_40);
  goto LAB_004eb5cc;
LAB_004eb236:
  if ((cVar10 < '0') || ('9' < cVar10)) goto LAB_004eb251;
  local_68 = local_68 * 10 + -0x30 + (int)cVar10;
  if (local_68 < 0x1451) {
    cVar10 = *pcVar20;
    pcVar20 = pcVar20 + 1;
    goto LAB_004eb236;
  }
  local_68 = 0x1451;
LAB_004eb251:
  while (('/' < cVar10 && (cVar10 < ':'))) {
    cVar10 = *pcVar20;
    pcVar20 = pcVar20 + 1;
  }
LAB_004eb1a9:
  param_3 = pcVar20 + -1;
LAB_004eb1d4:
  *param_2 = (int)param_3;
  if (bVar6) {
    if (0x18 < local_50) {
      if ('\x04' < local_d) {
        local_d = local_d + '\x01';
      }
      pcVar27 = pcVar27 + -1;
      local_54 = local_54 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) goto LAB_004eb5ae;
    while (pcVar27 = pcVar27 + -1, *pcVar27 == '\0') {
      local_50 = local_50 - 1;
      local_54 = local_54 + 1;
    }
    ___mtold12(local_24,local_50,&local_40);
    iVar5 = CONCAT22(local_3c._2_2_,(undefined2)local_3c);
    iVar15 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
    iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e);
    iVar17 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a);
    if (local_6c < 0) {
      local_68 = -local_68;
    }
    local_58 = (char *)(local_68 + local_54);
    if (!bVar7) {
      local_58 = (char *)((int)local_58 + param_5);
    }
    if (!bVar8) {
      local_58 = (char *)((int)local_58 - param_6);
    }
    if ((int)local_58 < 0x1451) {
      if ((int)local_58 < -0x1450) goto LAB_004eb5ae;
      puVar22 = &DAT_00d3ae08;
      if (local_58 != (char *)0x0) {
        if ((int)local_58 < 0) {
          local_58 = (char *)-(int)local_58;
          puVar22 = &DAT_00d3af68;
        }
        if (param_4 == 0) {
          local_40._0_2_ = 0;
        }
        iVar17 = uStack_4a;
        iVar1 = uStack_2e;
        iVar2 = uStack_2a;
        iVar15 = CONCAT22(local_40._2_2_,(undefined2)local_40);
        iVar5 = local_3c;
joined_r0x004eb2dc:
        if (local_58 != (char *)0x0) {
          uVar24 = (int)local_58 >> 3;
          puVar22 = puVar22 + 0x54;
          uVar13 = (uint)local_58 & 7;
          local_58 = (char *)uVar24;
          if (uVar13 != 0) {
            puVar14 = (ushort *)(puVar22 + uVar13 * 0xc);
            if (0x7fff < *puVar14) {
              local_4c = (ushort)*(undefined4 *)puVar14;
              uStack_4a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar14 >> 0x10);
              uStack_4a._2_2_ = (undefined2)*(undefined4 *)(puVar14 + 2);
              uStack_46 = (undefined2)((uint)*(undefined4 *)(puVar14 + 2) >> 0x10);
              local_44 = *(undefined4 *)(puVar14 + 4);
              iVar17 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a) + -1;
              uStack_4a._0_2_ = (undefined2)iVar17;
              uStack_4a._2_2_ = (undefined2)((uint)iVar17 >> 0x10);
              puVar14 = &local_4c;
            }
            local_54 = 0;
            local_30 = 0;
            uStack_2f = 0;
            uStack_2e._0_2_ = 0;
            uStack_2e._2_2_ = 0;
            iVar3 = 0;
            uStack_2a._0_2_ = 0;
            uStack_2a._2_2_ = 0;
            iVar4 = 0;
            uStack_26 = 0;
            uVar16 = local_36 & 0x7fff;
            uVar19 = puVar14[5] & 0x7fff;
            uVar11 = (puVar14[5] ^ local_36) & 0x8000;
            uVar26 = uVar19 + uVar16;
            iVar1 = 0;
            iVar2 = 0;
            if (((uVar16 < 0x7fff) && (iVar1 = 0, iVar2 = 0, uVar19 < 0x7fff)) &&
               (iVar1 = iVar3, iVar2 = iVar4, uVar26 < 0xbffe)) {
              if (0x3fbf < uVar26) {
                if (((uVar16 == 0) &&
                    (uVar26 = uVar26 + 1, (CONCAT22(local_36,uStack_38) & 0x7fffffff) == 0)) &&
                   ((iVar5 == 0 && (iVar15 == 0)))) {
                  local_36 = 0;
                }
                else if (((uVar19 == 0) &&
                         (uVar26 = uVar26 + 1, (*(uint *)(puVar14 + 4) & 0x7fffffff) == 0)) &&
                        ((*(int *)(puVar14 + 2) == 0 && (*(int *)puVar14 == 0)))) {
                  uStack_38 = 0;
                  local_36 = 0;
                  local_3c._0_2_ = 0;
                  local_3c._2_2_ = 0;
                  local_40._0_2_ = 0;
                  local_40._2_2_ = 0;
                  iVar15 = 0;
                  iVar5 = 0;
                }
                else {
                  local_6c = 0;
                  psVar23 = (short *)((int)&uStack_2e + 2);
                  local_5c = 5;
                  do {
                    local_68 = local_5c;
                    if (0 < local_5c) {
                      local_60 = (ushort *)((int)&local_40 + local_6c * 2);
                      local_64 = puVar14 + 4;
                      do {
                        bVar6 = false;
                        uVar24 = *(uint *)(psVar23 + -2) + (uint)*local_64 * (uint)*local_60;
                        if ((uVar24 < *(uint *)(psVar23 + -2)) ||
                           (uVar24 < (uint)*local_64 * (uint)*local_60)) {
                          bVar6 = true;
                        }
                        *(uint *)(psVar23 + -2) = uVar24;
                        if (bVar6) {
                          *psVar23 = *psVar23 + 1;
                        }
                        local_60 = local_60 + 1;
                        local_64 = local_64 + -1;
                        local_68 = local_68 + -1;
                      } while (0 < local_68);
                    }
                    psVar23 = psVar23 + 1;
                    local_6c = local_6c + 1;
                    local_5c = local_5c + -1;
                  } while (0 < local_5c);
                  uVar26 = uVar26 + 0xc002;
                  if ((short)uVar26 < 1) {
LAB_004eb492:
                    uVar26 = uVar26 - 1;
                    if ((short)uVar26 < 0) {
                      uVar24 = (uint)(ushort)-uVar26;
                      uVar26 = 0;
                      do {
                        if ((local_30 & 1) != 0) {
                          local_54 = local_54 + 1;
                        }
                        iVar1 = CONCAT22(uStack_26,uStack_2a._2_2_);
                        uVar13 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                        iVar2 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                        uStack_2a._2_2_ = (ushort)(CONCAT22(uStack_26,uStack_2a._2_2_) >> 1);
                        uStack_26 = uStack_26 >> 1;
                        uStack_2a._0_2_ =
                             (ushort)uStack_2a >> 1 | (ushort)((uint)(iVar1 << 0x1f) >> 0x10);
                        uVar18 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) >> 1;
                        uStack_2e._0_2_ =
                             (ushort)uStack_2e >> 1 | (ushort)((uint)(iVar2 << 0x1f) >> 0x10);
                        uVar24 = uVar24 - 1;
                        uStack_2e._2_2_ = (ushort)(uVar13 >> 1);
                        local_30 = (byte)uVar18;
                        uStack_2f = (undefined1)(uVar18 >> 8);
                      } while (uVar24 != 0);
                      if (local_54 != 0) {
                        local_30 = local_30 | 1;
                      }
                    }
                  }
                  else {
                    do {
                      uVar16 = (ushort)uStack_2e;
                      if ((uStack_26 & 0x8000) != 0) break;
                      iVar2 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) << 1;
                      local_30 = (byte)iVar2;
                      uStack_2f = (undefined1)((uint)iVar2 >> 8);
                      uStack_2e._0_2_ = (ushort)((uint)iVar2 >> 0x10);
                      iVar2 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_) * 2;
                      uStack_2e._2_2_ = (ushort)iVar2 | uVar16 >> 0xf;
                      iVar1 = CONCAT22(uStack_26,uStack_2a._2_2_) * 2;
                      uStack_2a._2_2_ = (ushort)iVar1 | (ushort)uStack_2a >> 0xf;
                      uVar26 = uVar26 - 1;
                      uStack_2a._0_2_ = (ushort)((uint)iVar2 >> 0x10);
                      uStack_26 = (ushort)((uint)iVar1 >> 0x10);
                    } while (0 < (short)uVar26);
                    if ((short)uVar26 < 1) goto LAB_004eb492;
                  }
                  if ((0x8000 < CONCAT11(uStack_2f,local_30)) ||
                     (iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a),
                     iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e),
                     (CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) & 0x1ffff) == 0x18000
                     )) {
                    if (CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) == -1) {
                      uStack_2e._0_2_ = 0;
                      uStack_2e._2_2_ = 0;
                      iVar1 = 0;
                      if (CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) == -1) {
                        uStack_2a._0_2_ = 0;
                        uStack_2a._2_2_ = 0;
                        if (uStack_26 == 0xffff) {
                          uStack_26 = 0x8000;
                          uVar26 = uVar26 + 1;
                          iVar2 = 0;
                          iVar1 = 0;
                        }
                        else {
                          uStack_26 = uStack_26 + 1;
                          iVar2 = 0;
                          iVar1 = 0;
                        }
                      }
                      else {
                        iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) + 1;
                        uStack_2a._0_2_ = (ushort)iVar2;
                        uStack_2a._2_2_ = (ushort)((uint)iVar2 >> 0x10);
                      }
                    }
                    else {
                      iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) + 1;
                      uStack_2e._0_2_ = (ushort)iVar1;
                      uStack_2e._2_2_ = (ushort)((uint)iVar1 >> 0x10);
                      iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
                    }
                  }
                  if (0x7ffe < uVar26) goto LAB_004eb551;
                  local_40 = iVar1;
                  local_3c = iVar2;
                  uStack_38 = uStack_26;
                  local_36 = uVar26 | uVar11;
                  iVar15 = iVar1;
                  iVar5 = iVar2;
                }
                goto joined_r0x004eb2dc;
              }
              iVar15 = 0;
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
            }
            else {
LAB_004eb551:
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              iVar15 = (-(uint)(uVar11 != 0) & 0x80000000) + 0x7fff8000;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
            }
            uStack_38 = (ushort)iVar15;
            local_36 = (ushort)((uint)iVar15 >> 0x10);
            iVar15 = 0;
            iVar5 = 0;
          }
          goto joined_r0x004eb2dc;
        }
      }
      local_3c._2_2_ = (undefined2)((uint)iVar5 >> 0x10);
      local_3c._0_2_ = (undefined2)iVar5;
      local_40._2_2_ = (undefined2)((uint)iVar15 >> 0x10);
      local_40._0_2_ = (undefined2)iVar15;
      uVar25 = CONCAT22((undefined2)local_3c,local_40._2_2_);
      uVar21 = CONCAT22(uStack_38,local_3c._2_2_);
      uVar26 = local_36;
      uStack_4a = iVar17;
      uStack_2e = iVar1;
      uStack_2a = iVar2;
      local_3c = iVar5;
    }
    else {
      uVar25 = 0;
      uVar26 = 0x7fff;
      uVar21 = 0x80000000;
      local_40._0_2_ = 0;
    }
  }
  else {
LAB_004eb5ae:
    iVar15 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    local_40._0_2_ = 0;
    uVar26 = 0;
    uVar21 = 0;
    uVar25 = 0;
  }
  *param_1 = (undefined2)local_40;
  param_1[5] = uVar26 | uVar9;
  *(undefined4 *)(param_1 + 1) = uVar25;
  *(undefined4 *)(param_1 + 3) = uVar21;
LAB_004eb5cc:
  local_40 = iVar15;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_004eb610 @ 004eb610 (24 bytes) ---

void FUN_004eb610(void)

{
  float10 in_ST0;
  
  FUN_004eb62e((double)in_ST0);
  return;
}



// --- FUN_004eb62e @ 004eb62e (1334 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004eb62e(undefined8 param_1)

{
  undefined1 auVar1 [12];
  double dVar2;
  undefined1 auVar3 [12];
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  int in_XMM0_Da;
  uint in_XMM0_Db;
  uint in_XMM0_Dd;
  double dVar9;
  double dVar10;
  ulonglong in_XMM2_Qa;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  ulonglong in_XMM7_Qa;
  double dVar18;
  undefined1 auVar19 [16];
  double local_c;
  
  dVar2 = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
  uVar4 = in_XMM0_Db >> 0xc & 0x7ffff;
  if (uVar4 - 0x3fb00 < 0x3bb) {
    auVar11._0_8_ = DAT_00c58d88 & (ulonglong)dVar2;
    auVar11._8_8_ = in_XMM2_Qa & in_XMM7_Qa;
    iVar5 = (in_XMM0_Db >> 0xc & 0xfffc) - 0xfb00;
    iVar6 = iVar5 * 4;
    dVar14 = SUB168(auVar11 | ZEXT816(0x200000000000),0);
    dVar13 = SQRT(DAT_00c58d90 - dVar2 * dVar2) * dVar14;
    dVar9 = dVar2 * *(double *)(&DAT_00c584c0 + iVar5 * 2) - dVar13;
    uVar4 = SUB164(auVar11 | ZEXT816(0x200000000000),4) & 0x80000000;
    dVar10 = dVar9 * dVar9;
    auVar3._4_8_ = 0;
    auVar3._0_4_ = uVar4;
    auVar12._0_12_ = auVar3 << 0x20;
    auVar12._12_4_ = uVar4;
    return (float10)((((DAT_00c58d38 * dVar10 + DAT_00c58d30) * dVar9 * dVar10 * dVar10 +
                      (DAT_00c58d28 * dVar9 * dVar10 -
                      ((double)(*(ulonglong *)(&DAT_00c575c0 + iVar6) ^ (ulonglong)uVar4 << 0x20) -
                      DAT_00c58cc0))) -
                     ((dVar2 + dVar14) * ((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) - dVar14)) /
                     (dVar2 * *(double *)(&DAT_00c584c0 + iVar5 * 2) + dVar13)) -
                    ((double)(*(ulonglong *)(&DAT_00c575c8 + iVar6) ^ auVar12._8_8_) - DAT_00c58cc8)
                    );
  }
  if (uVar4 - 0x3febb < 0x41) {
    dVar18 = (double)((ulonglong)(in_XMM0_Db >> 6) << 0x26);
    auVar1._4_4_ = in_XMM0_Db;
    auVar1._0_4_ = in_XMM0_Da;
    auVar1._8_4_ = in_XMM0_Dd >> 0xc;
    dVar14 = DAT_00c58d90 - dVar18 * dVar18;
    dVar9 = ((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) + dVar18) * (dVar2 - dVar18);
    dVar13 = SQRT(dVar14 - dVar9);
    iVar5 = -(uint)(SUB121(auVar1 >> 0x3f,0) & 1);
    dVar10 = (double)(DAT_00c58d88 & (ulonglong)dVar13 |
                     ~DAT_00c58d80 & CONCAT44(in_XMM0_Db,in_XMM0_Da) | 0x200000000000);
    auVar15._0_8_ = CONCAT44(iVar5,iVar5);
    auVar15._8_4_ = iVar5;
    auVar15._12_4_ = iVar5;
    iVar6 = (ushort)((ulonglong)((longlong)dVar13 << 2) >> 0x30) - 0xfec0;
    dVar13 = dVar13 * *(double *)(&DAT_00c584c0 + iVar6 * 8);
    dVar18 = (dVar18 * dVar10 - dVar13) + (dVar2 - dVar18) * dVar10;
    dVar2 = ((dVar14 - dVar10 * dVar10) - dVar9) / (dVar13 + dVar13 + dVar18);
    iVar6 = iVar6 * 0x10;
    dVar10 = (double)(auVar15._8_8_ & _UNK_00c58cd8) + *(double *)(&DAT_00c575c8 + iVar6);
    dVar14 = dVar18 * dVar18;
    dVar9 = dVar2 + dVar10;
    return (float10)(double)((ulonglong)
                             ((DAT_00c58d38 * dVar14 + DAT_00c58d30) * dVar18 * dVar14 * dVar14 +
                              DAT_00c58d28 * dVar18 * dVar14 +
                              (double)(auVar15._0_8_ & _DAT_00c58cd0) +
                              *(double *)(&DAT_00c575c0 + iVar6) + dVar2 + (dVar10 - dVar9) + dVar9)
                            ^ (ulonglong)((ushort)iVar5 & 0x8000) << 0x30);
  }
  if (uVar4 - 0x3c300 < 0x3800) {
    dVar9 = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) * (double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
    dVar10 = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) * (double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
    dVar14 = dVar2 * dVar9;
    return (float10)((DAT_00c58cc8 - dVar2) +
                    (((DAT_00c58cc0 -
                      dVar14 * dVar14 * dVar14 *
                      (_DAT_00c58d40 * dVar9 + _DAT_00c58d50 + _DAT_00c58d60 * dVar9 * dVar9)) -
                     (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) * dVar10 *
                     (_UNK_00c58d48 * dVar10 + _UNK_00c58d58 + _UNK_00c58d68 * dVar10 * dVar10)) -
                    (dVar2 - (DAT_00c58cc8 - (DAT_00c58cc8 - dVar2)))));
  }
  if (uVar4 - 0x3fefc < 4) {
    dVar2 = DAT_00c58d98 - (double)((ulonglong)dVar2 & DAT_00c58d80) * DAT_00c58d98;
    uVar7 = (undefined4)((ulonglong)dVar2 >> 0x20);
    auVar19._8_4_ = SUB84(dVar2,0);
    auVar19._0_8_ = dVar2;
    auVar19._12_4_ = uVar7;
    dVar9 = SQRT(dVar2);
    dVar14 = auVar19._8_8_;
    auVar17._8_4_ = SUB84(dVar2,0);
    auVar17._0_8_ = dVar2;
    auVar17._12_4_ = uVar7;
    uVar8 = -(ulonglong)((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) < 0.0);
    dVar10 = (double)(DAT_00c58d00 & (ulonglong)dVar9);
    auVar16._8_4_ = SUB84(dVar9,0);
    auVar16._0_8_ = dVar9;
    auVar16._12_4_ = (int)((ulonglong)dVar9 >> 0x20);
    return (float10)(double)((ulonglong)
                             ((double)(uVar8 & _UNK_00c58cd8) +
                             (_DAT_00c58d50 + _DAT_00c58d40 * dVar2 + _DAT_00c58d60 * dVar2 * dVar2)
                             * dVar2 * dVar2 * dVar2 * dVar2 * (dVar9 + dVar9) +
                             (double)(uVar8 & _DAT_00c58cd0) +
                             (_UNK_00c58d58 + _UNK_00c58d48 * dVar14 +
                             _UNK_00c58d68 * dVar14 * dVar14) * auVar17._8_8_ *
                             (auVar16._8_8_ + auVar16._8_8_) +
                             ((dVar2 - dVar10 * dVar10) -
                             (dVar9 - dVar10) * ((dVar9 + dVar9) - (dVar9 - dVar10))) / dVar9 +
                             dVar9 + dVar9) ^
                            (ulonglong)((ushort)(in_XMM0_Db >> 0x10) & 0x8000) << 0x30);
  }
  if (uVar4 < 0x3ff00) {
    return (float10)(DAT_00c58cc8 + DAT_00c58cc0);
  }
  if ((in_XMM0_Db & 0x7fffffff) != 0x3ff00000 || in_XMM0_Da != 0) {
    if ((int)((((uint)((ulonglong)param_1 >> 0x20) & 0x7fffffff) + 0x80100000) -
             (uint)((int)param_1 == 0)) < 0) {
      local_c = -NAN;
      uVar7 = 0x3a;
    }
    else {
      local_c = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) + 0.0;
      uVar7 = 0x3f0;
    }
    ___libm_error_support(&param_1,&param_1,&local_c,uVar7);
    return (float10)local_c;
  }
  uVar8 = CONCAT44((int)in_XMM0_Db >> 0x1f,(int)in_XMM0_Db >> 0x1f);
  return (float10)((double)(DAT_00c58ce8 & uVar8) + (double)(DAT_00c58ce0 & uVar8));
}



// --- FUN_004ebb70 @ 004ebb70 (23 bytes) ---

float10 __fastcall
FUN_004ebb70(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float10 in_ST0;
  undefined1 local_24 [8];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  double dStack_c;
  
  local_14 = param_7;
  local_10 = param_8;
  dStack_c = (double)in_ST0;
  uStack_1c = param_5;
  uStack_18 = param_6;
  __87except(param_2,local_24,&param_3);
  return (float10)dStack_c;
}



// --- __startOneArgErrorHandling @ 004ebb87 (60 bytes) ---

/* Library Function - Single Match
    __startOneArgErrorHandling
   
   Library: Visual Studio 2005 Release */

float10 __fastcall
__startOneArgErrorHandling
          (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  float10 in_ST0;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  double local_c;
  
  local_c = (double)in_ST0;
  local_1c = param_5;
  local_18 = param_6;
  __87except(param_2,local_24,&param_3);
  return (float10)local_c;
}



// --- FUN_004ebbd0 @ 004ebbd0 (21 bytes) ---

unkbyte10 FUN_004ebbd0(void)

{
  float10 in_ST0;
  float10 fVar1;
  unkbyte10 Var2;
  
  fVar1 = (float10)f2xm1(-(ROUND(in_ST0) - in_ST0));
  Var2 = fscale((float10)1 + fVar1,ROUND(in_ST0));
  return Var2;
}



// --- FUN_004ebbe5 @ 004ebbe5 (23 bytes) ---

void FUN_004ebbe5(void)

{
  return;
}



// --- FUN_004ebbfc @ 004ebbfc (25 bytes) ---

undefined4 FUN_004ebbfc(void)

{
  uint in_EAX;
  
  if ((in_EAX & 0x80000) != 0) {
    return 7;
  }
  return 1;
}



