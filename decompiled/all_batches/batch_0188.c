// === GrandFantasia.exe FULL DECOMPILE batch_0188.c (funcs 7481..7520 / 52225) ===

// --- FUN_005e7b80 @ 005e7b80 (141 bytes) ---

undefined4 FUN_005e7b80(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_3 + 0x88);
  if ((iVar5 != 0) && (*(int *)(param_3 + 0x8c) != 0)) {
    iVar1 = *(int *)(iVar5 + 4 + param_1);
    puVar2 = (ushort *)(iVar5 + param_1);
    while (iVar1 != 0) {
      uVar3 = *(int *)(puVar2 + 2) - 8U >> 1;
      iVar5 = 0;
      puVar4 = puVar2 + 4;
      if (uVar3 != 0) {
        do {
          if (((*puVar4 & 0xf000) == 0x3000) &&
             ((*puVar4 & 0xfff) + *(int *)(param_3 + 0x1c) + *(int *)puVar2 == param_2)) {
            return 1;
          }
          iVar5 = iVar5 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar5 < (int)uVar3);
      }
      puVar2 = puVar4;
      iVar1 = *(int *)(puVar4 + 2);
    }
  }
  return 0;
}



// --- FUN_005e7c10 @ 005e7c10 (225 bytes) ---

int FUN_005e7c10(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  int local_8;
  
  if ((*(int *)(param_3 + 0x88) != 0) && (*(int *)(param_3 + 0x8c) != 0)) {
    puVar5 = (ushort *)(*(int *)(param_3 + 0x88) + param_1);
    iVar1 = *(int *)(puVar5 + 2);
    while (iVar1 != 0) {
      uVar6 = *(int *)(puVar5 + 2) - 8U >> 1;
      puVar4 = puVar5 + 4;
      local_8 = 0;
      if (uVar6 != 0) {
        do {
          if ((((*puVar4 & 0xf000) == 0x3000) &&
              (piVar2 = (int *)((*puVar4 & 0xfff) + *(int *)puVar5 + param_1),
              *piVar2 == *(int *)(param_3 + 0x1c) + param_2)) &&
             (*(short *)((int)piVar2 + -2) == 0x5c7)) {
            iVar1 = piVar2[1];
            iVar3 = FUN_005e7b80(param_1,iVar1,param_3);
            if (iVar3 != 0) {
              return iVar1 - *(int *)(param_3 + 0x1c);
            }
          }
          local_8 = local_8 + 1;
          puVar4 = puVar4 + 1;
        } while (local_8 < (int)uVar6);
      }
      puVar5 = puVar4;
      iVar1 = *(int *)(puVar4 + 2);
    }
  }
  return 0;
}



// --- FUN_005e7d00 @ 005e7d00 (569 bytes) ---

void FUN_005e7d00(void)

{
  BOOL BVar1;
  uint uVar2;
  char *_Src;
  _OSVERSIONINFOA local_a0;
  char local_6;
  uint local_4;
  
  local_4 = DAT_00d39fcc ^ (uint)&local_a0;
  _memset(&local_a0,0,0x9c);
  local_a0.dwOSVersionInfoSize = 0x9c;
  BVar1 = GetVersionExA(&local_a0);
  if (BVar1 == 0) {
    local_a0.dwOSVersionInfoSize = 0x94;
    BVar1 = GetVersionExA(&local_a0);
    if (BVar1 == 0) {
      __security_check_cookie(local_4 ^ (uint)&local_a0);
      return;
    }
  }
  uVar2 = (uint)(ushort)local_a0.dwBuildNumber;
  if (local_a0.dwPlatformId == 1) {
    if (local_a0.dwMajorVersion != 4) goto LAB_005e7f20;
    if (local_a0.dwMinorVersion < 10) {
      if (uVar2 == 0x3b6) {
        _Src = "Win95";
      }
      else if (uVar2 - 0x3b7 < 0x82) {
        _Src = "Win95 Sp1";
      }
      else {
        if (uVar2 < 0x439) goto LAB_005e7de1;
        _Src = "Win95 Sr2";
      }
    }
    else {
LAB_005e7de1:
      if (local_a0.dwMinorVersion == 10) {
        if (uVar2 == 0x7ce) {
          _Src = "Win98";
        }
        else if (uVar2 - 1999 < 0xb8) {
          _Src = "Win98 sp1";
        }
        else {
          if (uVar2 < 0x887) goto LAB_005e7f20;
          _Src = "Win98 SE";
        }
      }
      else {
        if (local_a0.dwMinorVersion != 0x5a) goto LAB_005e7f20;
        _Src = "WinMe";
      }
    }
  }
  else {
    if (local_a0.dwPlatformId != 2) goto LAB_005e7f20;
    if (local_a0.dwMajorVersion == 3) {
      if (local_a0.dwMinorVersion != 0x33) goto LAB_005e7f20;
      _Src = "WinNT351";
    }
    else if (local_a0.dwMajorVersion == 4) {
      if (local_a0.dwMinorVersion != 0) goto LAB_005e7f20;
      _Src = "WinNT4";
    }
    else if (local_a0.dwMajorVersion == 5) {
      if (local_a0.dwMinorVersion == 0) {
        _Src = "Win2000";
      }
      else if (local_a0.dwMinorVersion == 1) {
        _Src = "WinXP";
      }
      else {
        if (local_a0.dwMinorVersion != 2) goto LAB_005e7f20;
        _Src = "Win2003";
      }
    }
    else {
      if (local_a0.dwMajorVersion != 6) goto LAB_005e7f20;
      if (local_a0.dwMinorVersion == 1) {
        if (local_6 == '\x01') {
          _Src = "Win7";
        }
        else {
          _Src = "Win2008R2";
        }
      }
      else {
        if (local_a0.dwMinorVersion != 0) goto LAB_005e7f20;
        if (local_6 == '\x01') {
          _Src = "Vista";
        }
        else {
          _Src = "Win2008";
        }
      }
    }
  }
  _strcpy_s(&DAT_00d752b8,0x20,_Src);
LAB_005e7f20:
  __security_check_cookie(local_4 ^ (uint)&local_a0);
  return;
}



// --- FUN_005e7f40 @ 005e7f40 (60 bytes) ---

undefined4 FUN_005e7f40(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  HANDLE pvVar2;
  char *lpProcName;
  undefined4 *puVar3;
  undefined4 local_4;
  
  lpProcName = "IsWow64Process";
  local_4 = 0;
  hModule = GetModuleHandleA("kernel32");
  pFVar1 = GetProcAddress(hModule,lpProcName);
  if (pFVar1 != (FARPROC)0x0) {
    puVar3 = &local_4;
    pvVar2 = GetCurrentProcess();
    (*pFVar1)(pvVar2,puVar3);
  }
  return local_4;
}



// --- FUN_005e7f80 @ 005e7f80 (241 bytes) ---

undefined4 FUN_005e7f80(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0x78 + param_1);
    iVar2 = *(int *)(iVar1 + 0x20 + param_1);
    iVar3 = *(int *)(iVar1 + 0x24 + param_1);
    uVar4 = *(uint *)(iVar1 + param_1 + 0x18);
    iVar1 = *(int *)(iVar1 + param_1 + 0x1c);
    uVar6 = 0;
    if (uVar4 != 0) {
      do {
        pcVar8 = (char *)(*(int *)(iVar1 + param_1 +
                                  (uint)*(ushort *)(iVar3 + param_1 + uVar6 * 2) * 4) + param_1);
        iVar7 = *(int *)(iVar2 + param_1 + uVar6 * 4) + param_1;
        iVar5 = FUN_005e7d00();
        if ((((iVar5 == 10) && (*pcVar8 == -0x48)) && (pcVar8[9] == -0x33)) && (pcVar8[10] == '.'))
        {
          if (*(uint *)(pcVar8 + 1) < param_3) {
            *(int *)(param_2 + *(uint *)(pcVar8 + 1) * 4) = iVar7;
          }
        }
        else {
          iVar5 = FUN_005e7d00();
          if (((((iVar5 == 0xb) && (*pcVar8 == -0x48)) &&
               ((pcVar8[5] == -0x46 && ((pcVar8[6] == '\0' && (pcVar8[7] == '\x03')))))) &&
              (pcVar8[8] == -2)) && ((pcVar8[9] == '\x7f' && (*(uint *)(pcVar8 + 1) < param_3)))) {
            *(int *)(param_2 + *(uint *)(pcVar8 + 1) * 4) = iVar7;
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar4);
    }
    return 1;
  }
  return 0;
}



// --- FUN_005e8080 @ 005e8080 (57 bytes) ---

int __thiscall FUN_005e8080(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 8) == iVar1) {
    if (iVar1 == 0) {
      iVar1 = 0x10;
    }
    else {
      iVar1 = iVar1 * 2;
    }
    FUN_005e2820(iVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4) = param_2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(int *)(param_1 + 8) + -1;
}



// --- FUN_005e80c0 @ 005e80c0 (638 bytes) ---

void FUN_005e80c0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  char *_Filename;
  errno_t eVar3;
  SIZE_T SVar4;
  HANDLE pvVar5;
  LPVOID lpMem;
  int iVar6;
  LPVOID pvVar7;
  DWORD DVar8;
  SIZE_T dwBytes;
  FILE *pFStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  char *pcStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  int local_254;
  undefined1 auStack_250 [24];
  undefined1 auStack_238 [224];
  undefined1 auStack_158 [64];
  char local_118 [4];
  char local_114 [4];
  char local_110 [4];
  undefined1 local_10c [252];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00bf736b;
  local_c = ExceptionList;
  local_10 = DAT_00d39fcc ^ (uint)&pFStack_26c;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffd84;
  ExceptionList = &local_c;
  local_118 = (char  [4])s_h__ntkernel_00c89eb0._0_4_;
  local_114 = (char  [4])s_h__ntkernel_00c89eb0._4_4_;
  local_110 = (char  [4])s_h__ntkernel_00c89eb0._8_4_;
  _memset(local_10c,0,0xf9);
  GetSystemDirectoryA(local_118,0x104);
  uStack_264 = 0;
  pcStack_260 = (char *)0x0;
  uStack_25c = 0;
  uStack_258 = 0;
  uStack_4 = 0;
  FUN_004fc2b0(&uStack_264,"%s\\%s",local_118,param_1,uVar2);
  _Filename = pcStack_260;
  if (pcStack_260 == (char *)0x0) {
    _Filename = "";
  }
  eVar3 = _fopen_s(&pFStack_26c,_Filename,"rb");
  if (eVar3 == 0) {
    _fseek(pFStack_26c,0,2);
    SVar4 = _ftell(pFStack_26c);
    _fseek(pFStack_26c,0,0);
    if (SVar4 != 0) {
      DVar8 = 0;
      dwBytes = SVar4;
      pvVar5 = GetProcessHeap();
      lpMem = HeapAlloc(pvVar5,DVar8,dwBytes);
      iVar6 = FUN_004e0ea4(lpMem,SVar4,1,pFStack_26c);
      if (iVar6 == 1) {
        uStack_268 = 0;
        cVar1 = FUN_005e7570(lpMem,auStack_158,auStack_250,auStack_238,&uStack_268);
        if (cVar1 != '\0') {
          SVar4 = FUN_005e75f0(auStack_158,auStack_250,auStack_238,uStack_268);
          if (*(char *)(local_254 + 0x79) == '\0') {
            DVar8 = 0;
            pvVar5 = GetProcessHeap();
            pvVar7 = HeapAlloc(pvVar5,DVar8,SVar4);
          }
          else {
            pvVar7 = VirtualAlloc((LPVOID)0x0,SVar4,0x1000,0x40);
          }
          if (pvVar7 != (LPVOID)0x0) {
            FUN_005e7660(lpMem,auStack_158,auStack_250,auStack_238,uStack_268,pvVar7);
          }
        }
        DVar8 = 0;
        pvVar5 = GetProcessHeap();
        HeapFree(pvVar5,DVar8,lpMem);
        if (pFStack_26c != (FILE *)0x0) {
          _fclose(pFStack_26c);
          pFStack_26c = (FILE *)0x0;
        }
        uStack_4 = 0xffffffff;
        FUN_004fbb70();
        goto LAB_005e8314;
      }
      DVar8 = 0;
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,DVar8,lpMem);
      if (pFStack_26c != (FILE *)0x0) {
        _fclose(pFStack_26c);
        pFStack_26c = (FILE *)0x0;
      }
    }
  }
  uStack_4 = 0xffffffff;
  FUN_004fbb70();
LAB_005e8314:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&pFStack_26c);
  return;
}



// --- FUN_005e8340 @ 005e8340 (1050 bytes) ---

void __fastcall FUN_005e8340(int param_1)

{
  char cVar1;
  int iVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  HANDLE pvVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  BOOL BVar8;
  int *piVar9;
  undefined1 *puVar10;
  uint uVar11;
  void *lp;
  int *piVar12;
  int *piVar13;
  char *lpProcName;
  undefined1 auStack_170 [4];
  uint uStack_16c;
  uint uStack_168;
  int local_164;
  int iStack_160;
  int iStack_15c;
  void *pvStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  uint uStack_148;
  undefined1 *puStack_144;
  undefined1 auStack_130 [28];
  int iStack_114;
  undefined1 auStack_50 [64];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00bf73b9;
  local_c = ExceptionList;
  local_10 = DAT_00d39fcc ^ (uint)auStack_170;
  ExceptionList = &local_c;
  iVar2 = FUN_005e7d00(DAT_00d39fcc ^ (uint)&stack0xfffffe80);
  if (8 < iVar2) {
    lpProcName = "IsWow64Process";
    local_164 = 0;
    hModule = GetModuleHandleA("kernel32");
    pFVar3 = GetProcAddress(hModule,lpProcName);
    if (pFVar3 != (FARPROC)0x0) {
      piVar13 = &local_164;
      pvVar4 = GetCurrentProcess();
      (*pFVar3)(pvVar4,piVar13);
    }
    if ((local_164 == 0) && (iVar2 = FUN_005e77a0(), iVar2 != 0)) {
      FUN_005e7950();
      iVar2 = FUN_005e7860();
      if (iVar2 == -1) {
        FUN_005e7950();
      }
      iVar2 = FUN_005e7860();
      if ((((iVar2 != -1) && (iVar5 = FUN_005e80c0("ntoskrnl.exe"), local_164 = iVar5, iVar5 != 0))
          && (iVar6 = FUN_005e7710(iVar5,"KeServiceDescriptorTable"), iVar6 != 0)) &&
         (cVar1 = FUN_005e7570(iVar5,auStack_50,&uStack_148,auStack_130,&iStack_154), cVar1 != '\0')
         ) {
        iVar5 = FUN_005e7ab0();
        iStack_150 = (iVar5 + -0x80000000) - iStack_114;
        uVar11 = iVar5 + -0x80000000 + iVar6;
        iStack_15c = 0x2000;
        iStack_160 = 0;
        uStack_16c = uVar11;
        iVar5 = FUN_005e78e0(iVar2,&uStack_16c,&iStack_15c,&iStack_160);
        if (iVar5 != 0) {
          iVar5 = uVar11 - uStack_16c;
          uStack_168 = 0;
          if ((uint)(iStack_15c - iVar5) < 4) goto LAB_005e8730;
          pvStack_158 = *(void **)(iVar5 + iStack_160);
          if (0xb < (uint)(iStack_15c - iVar5)) {
            uStack_168 = *(uint *)(iVar5 + 8 + iStack_160);
          }
          (*DAT_00d752dc)(0xffffffff,iStack_160);
          uVar11 = (int)pvStack_158 + 0x80000000;
          iStack_160 = 0;
          iStack_15c = 0x2000;
          uStack_16c = uVar11;
          iVar2 = FUN_005e78e0(iVar2,&uStack_16c,&iStack_15c,&iStack_160);
          if (iVar2 != 0) {
            iVar2 = uVar11 - uStack_16c;
            if (uStack_168 <= (uint)(iStack_15c - iVar2) >> 2) {
              pvStack_158 = (void *)FUN_00401090(uStack_168 * 4);
              if (pvStack_158 == (void *)0x0) goto LAB_005e8730;
              _memset(pvStack_158,0,uStack_168 * 4);
              iStack_154 = FUN_005e80c0("ntdll.dll");
              if (iStack_154 == 0) goto LAB_005e8730;
              FUN_005e7f80(iStack_154,pvStack_158,uStack_168);
              piVar13 = (int *)(iVar2 + iStack_160);
              lp = (void *)(((uVar11 - iStack_114) - iStack_150) + local_164);
              iVar2 = FUN_005e7c10(local_164,iVar6,auStack_130);
              pvVar7 = (void *)(iVar2 + local_164);
              if ((pvVar7 != (void *)0x0) && (lp != pvVar7)) {
                lp = pvVar7;
              }
              FUN_005e2b10();
              BVar8 = IsBadReadPtr(lp,4);
              if ((BVar8 == 0) &&
                 (BVar8 = IsBadReadPtr((void *)(uStack_168 * 4 + -4 + (int)lp),4), BVar8 == 0)) {
                uStack_16c = 0;
                if (uStack_168 != 0) {
                  iVar2 = (int)lp - (int)piVar13;
                  iVar5 = (int)pvStack_158 - (int)piVar13;
                  uStack_16c = 0;
                  iStack_14c = iVar2;
                  do {
                    if ((*piVar13 - iStack_150) + -0x80000000 != *(int *)(iVar2 + (int)piVar13)) {
                      FUN_004fc230(*(undefined4 *)(iVar5 + (int)piVar13));
                      uVar11 = 0;
                      uStack_4 = 0;
                      if (uStack_148 != 0) {
                        do {
                          if (('@' < (char)puStack_144[uVar11]) && ((char)puStack_144[uVar11] < '[')
                             ) {
                            puStack_144[uVar11] = puStack_144[uVar11] + ' ';
                          }
                          uVar11 = uVar11 + 1;
                        } while (uVar11 < uStack_148);
                      }
                      puVar10 = puStack_144;
                      if (puStack_144 == (undefined1 *)0x0) {
                        puVar10 = &DAT_00c4f132;
                      }
                      iVar2 = FUN_004fc0c0(puVar10);
                      if (iVar2 != 0) {
                        piVar9 = (int *)FUN_00401370(0x18);
                        piVar12 = (int *)0x0;
                        if (piVar9 != (int *)0x0) {
                          piVar9[2] = 0;
                          piVar9[3] = 0;
                          piVar9[4] = 0;
                          piVar9[5] = 0;
                          piVar12 = piVar9;
                        }
                        *piVar12 = *piVar13;
                        piVar12[1] = uStack_16c;
                        uStack_4 = uStack_4 & 0xffffff00;
                        FUN_004fc420(*(undefined4 *)(iVar5 + (int)piVar13));
                        FUN_005e8080(piVar12);
                      }
                      uStack_4 = 0xffffffff;
                      FUN_004fbb70();
                      iVar2 = iStack_14c;
                    }
                    uStack_16c = uStack_16c + 1;
                    piVar13 = piVar13 + 1;
                  } while (uStack_16c < uStack_168);
                }
                if (0 < *(int *)(param_1 + 0x70)) {
                  *(undefined1 *)(param_1 + 0x78) = 1;
                }
                FUN_005e2b10();
              }
              FUN_005e74e0(iStack_154);
              FUN_00401190(pvStack_158);
            }
            (*DAT_00d752dc)(0xffffffff,iStack_160);
          }
        }
        FUN_005e74e0(local_164);
      }
    }
  }
LAB_005e8730:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_170);
  return;
}



// --- FUN_005e8760 @ 005e8760 (285 bytes) ---

int __fastcall FUN_005e8760(int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf7403;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005e2df0(0x11);
  local_4 = 0;
  *(undefined ***)(param_1 + 0x68) = List<struct_IllegalPluginAddrInfo*>::vftable;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  FUN_005e2820(0);
  local_4 = CONCAT31(local_4._1_3_,1);
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  FUN_005e3410("zwopenprocess");
  FUN_005e3410("zwquerysysteminformation");
  FUN_005e3410("zwqueryinformationprocess");
  *(undefined4 *)(param_1 + 0x18) = 0x54;
  *(undefined4 *)(param_1 + 0x1c) = 0x6a;
  *(undefined4 *)(param_1 + 0x20) = 0x7a;
  *(undefined4 *)(param_1 + 0x24) = 0x80;
  *(undefined4 *)(param_1 + 0x28) = 0xbf;
  *(undefined4 *)(param_1 + 0x2c) = 0x7c;
  *(undefined4 *)(param_1 + 0x30) = 0x97;
  *(undefined4 *)(param_1 + 0x34) = 0xad;
  *(undefined4 *)(param_1 + 0x38) = 0xb5;
  *(undefined4 *)(param_1 + 0x3c) = 0xf5;
  *(undefined4 *)(param_1 + 0x40) = 0x6d;
  *(undefined4 *)(param_1 + 0x44) = 0x86;
  *(undefined4 *)(param_1 + 0x48) = 0x9a;
  *(undefined4 *)(param_1 + 0x4c) = 0xa1;
  *(undefined4 *)(param_1 + 0x50) = 0xe1;
  *(undefined4 *)(param_1 + 0x54) = 0x24;
  *(undefined4 *)(param_1 + 0x58) = 0x2e;
  *(undefined4 *)(param_1 + 0x5c) = 0x35;
  *(undefined4 *)(param_1 + 0x60) = 0x37;
  *(undefined4 *)(param_1 + 100) = 0x4c;
  ExceptionList = local_c;
  return param_1;
}



// --- FUN_005e8880 @ 005e8880 (103 bytes) ---

void FUN_005e8880(LPCSTR param_1)

{
  HANDLE hFindFile;
  _WIN32_FIND_DATAA local_144;
  uint local_4;
  
  local_4 = DAT_00d39fcc ^ (uint)&local_144;
  hFindFile = FindFirstFileA(param_1,&local_144);
  FindClose(hFindFile);
  __security_check_cookie(local_4 ^ (uint)&local_144);
  return;
}



// --- FUN_005e88f0 @ 005e88f0 (56 bytes) ---

void FUN_005e88f0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (-1 - (int)(param_1 + 1));
  if (((char *)0x1 < pcVar2) && ((param_1[(int)pcVar2] == '/' || (param_1[(int)pcVar2] == '\\')))) {
    param_1[(int)pcVar2] = '\0';
  }
  return;
}



// --- FUN_005e8930 @ 005e8930 (171 bytes) ---

void FUN_005e8930(LPCSTR param_1)

{
  HANDLE hFindFile;
  BOOL BVar1;
  _WIN32_FIND_DATAA local_144;
  uint local_4;
  
  local_4 = DAT_00d39fcc ^ (uint)&local_144;
  hFindFile = FindFirstFileA(param_1,&local_144);
  if (hFindFile == (HANDLE)0xffffffff) {
    GetLastError();
    FindClose((HANDLE)0xffffffff);
    __security_check_cookie(local_4 ^ (uint)&local_144);
    return;
  }
  local_144.dwFileAttributes = 0x80;
  FindClose(hFindFile);
  BVar1 = SetFileAttributesA(param_1,0x20);
  if (BVar1 == 0) {
    GetLastError();
    __security_check_cookie(local_4 ^ (uint)&local_144);
    return;
  }
  __security_check_cookie(local_4 ^ (uint)&local_144);
  return;
}



// --- FUN_005e89e0 @ 005e89e0 (92 bytes) ---

void __fastcall FUN_005e89e0(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf7420;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<struct_SdirLayer*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e8a2f @ 005e8a2f (6 bytes) ---

undefined * Catch_All_005e8a2f(void)

{
  return &DAT_005e8a35;
}



// --- FUN_005e8a60 @ 005e8a60 (92 bytes) ---

void __fastcall FUN_005e8a60(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf7440;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<struct_SFileInfo*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e8aaf @ 005e8aaf (6 bytes) ---

undefined * Catch_All_005e8aaf(void)

{
  return &DAT_005e8ab5;
}



// --- FUN_005e8ae0 @ 005e8ae0 (92 bytes) ---

void __fastcall FUN_005e8ae0(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf7460;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<class_TinyMap<struct_SFileInfo*>::defTable*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e8b2f @ 005e8b2f (6 bytes) ---

undefined * Catch_All_005e8b2f(void)

{
  return &DAT_005e8b35;
}



// --- FUN_005e8b60 @ 005e8b60 (92 bytes) ---

void __fastcall FUN_005e8b60(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf7480;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<class_TinyMap<struct_SdirLayer*>::defTable*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e8baf @ 005e8baf (6 bytes) ---

undefined * Catch_All_005e8baf(void)

{
  return &DAT_005e8bb5;
}



// --- FUN_005e8be0 @ 005e8be0 (92 bytes) ---

void __fastcall FUN_005e8be0(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf74a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<struct_TinyMap<struct_SFileInfo*>::defNode*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e8c2f @ 005e8c2f (6 bytes) ---

undefined * Catch_All_005e8c2f(void)

{
  return &DAT_005e8c35;
}



// --- FUN_005e8c60 @ 005e8c60 (154 bytes) ---

void __thiscall FUN_005e8c60(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf74c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *(int *)(param_1 + 4);
  *(uint *)(param_1 + 0xc) = param_2;
  if (0 < (int)param_2) {
    uVar2 = FUN_00401370(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 4));
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  uVar4 = *(uint *)(param_1 + 8);
  if ((int)param_2 < (int)*(uint *)(param_1 + 8)) {
    uVar4 = param_2;
  }
  iVar3 = 0;
  if (0 < (int)uVar4) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar3 * 4) = *(undefined4 *)(iVar1 + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar4);
  }
  if (iVar1 != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@005e8cfd @ 005e8cfd (6 bytes) ---

undefined4 Catch_All_005e8cfd(void)

{
  return 0x5e8ce9;
}



// --- FUN_005e8d10 @ 005e8d10 (92 bytes) ---

void __fastcall FUN_005e8d10(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf74e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<struct_TinyMap<struct_SdirLayer*>::defNode*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e8d5f @ 005e8d5f (6 bytes) ---

undefined * Catch_All_005e8d5f(void)

{
  return &DAT_005e8d65;
}



// --- FUN_005e8d90 @ 005e8d90 (92 bytes) ---

void __fastcall FUN_005e8d90(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf7500;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<struct_TinyMap<class_Tinystr>::defNode*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e8ddf @ 005e8ddf (6 bytes) ---

undefined * Catch_All_005e8ddf(void)

{
  return &DAT_005e8de5;
}



// --- FUN_005e8e10 @ 005e8e10 (27 bytes) ---

undefined4 __thiscall FUN_005e8e10(undefined4 param_1,byte param_2)

{
  FUN_005e89e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e8e30 @ 005e8e30 (27 bytes) ---

undefined4 __thiscall FUN_005e8e30(undefined4 param_1,byte param_2)

{
  FUN_005e8a60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e8e50 @ 005e8e50 (27 bytes) ---

undefined4 __thiscall FUN_005e8e50(undefined4 param_1,byte param_2)

{
  FUN_005e8ae0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e8e70 @ 005e8e70 (27 bytes) ---

undefined4 __thiscall FUN_005e8e70(undefined4 param_1,byte param_2)

{
  FUN_005e8b60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e8e90 @ 005e8e90 (27 bytes) ---

undefined4 __thiscall FUN_005e8e90(undefined4 param_1,byte param_2)

{
  FUN_005e8be0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e8eb0 @ 005e8eb0 (27 bytes) ---

undefined4 __thiscall FUN_005e8eb0(undefined4 param_1,byte param_2)

{
  FUN_005e8d10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e8ed0 @ 005e8ed0 (27 bytes) ---

undefined4 __thiscall FUN_005e8ed0(undefined4 param_1,byte param_2)

{
  FUN_005e8d90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e8ef0 @ 005e8ef0 (89 bytes) ---

void FUN_005e8ef0(void)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf757b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_004fbb70(DAT_00d39fcc ^ (uint)&stack0xffffffec);
  local_4 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e8f50 @ 005e8f50 (101 bytes) ---

void FUN_005e8f50(void)

{
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00bf7533;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  FUN_004fbb70(DAT_00d39fcc ^ (uint)&stack0xffffffec);
  local_4 = local_4 & 0xffffff00;
  FUN_004fbb70();
  local_4 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e8fc0 @ 005e8fc0 (56 bytes) ---

void __fastcall FUN_005e8fc0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 8) == iVar1) {
    if (iVar1 != 0) {
      FUN_005e8c60(iVar1 * 2);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      return;
    }
    FUN_005e8c60(0x10);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



// --- FUN_005e9000 @ 005e9000 (70 bytes) ---

undefined4 __thiscall FUN_005e9000(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  
  if ((int)*(uint *)(param_1 + 0x10) < 1) {
    return 0;
  }
  uVar2 = 0x811c9dc5;
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    param_2 = param_2 + 1;
    uVar2 = uVar2 * 0x1000193 ^ (int)cVar1;
    cVar1 = *param_2;
  }
  *(uint *)(param_1 + 4) = uVar2;
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + (uVar2 % *(uint *)(param_1 + 0x10)) * 4);
}



// --- FUN_005e9050 @ 005e9050 (115 bytes) ---

void __thiscall FUN_005e9050(int param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7550;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      local_8 = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else if (*(int *)(param_1 + 0xc) < param_2) {
    FUN_005e8c60(param_2);
  }
  *(int *)(param_1 + 8) = param_2;
  ExceptionList = local_10;
  return;
}



