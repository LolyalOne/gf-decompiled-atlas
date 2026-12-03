// === GrandFantasia.exe FULL DECOMPILE batch_0189.c (funcs 7521..7560 / 52225) ===

// --- Catch_All@005e90a7 @ 005e90a7 (6 bytes) ---

undefined * Catch_All_005e90a7(void)

{
  return &DAT_005e90ad;
}



// --- FUN_005e90f0 @ 005e90f0 (89 bytes) ---

void FUN_005e90f0(void)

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



// --- FUN_005e9150 @ 005e9150 (155 bytes) ---

void __fastcall FUN_005e9150(int param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf75a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(param_1 + 8);
  while( true ) {
    do {
      local_8 = 0xffffffff;
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        FUN_005e9050(0);
        ExceptionList = local_10;
        return;
      }
    } while (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) == 0);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 4);
    local_8 = 0;
    if (iVar1 != 0) break;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
  }
  FUN_005e8ef0();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- Catch_All@005e91d3 @ 005e91d3 (13 bytes) ---

undefined * Catch_All_005e91d3(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005e91e0;
}



// --- FUN_005e9210 @ 005e9210 (155 bytes) ---

void __fastcall FUN_005e9210(int param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf75c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(param_1 + 8);
  while( true ) {
    do {
      local_8 = 0xffffffff;
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        FUN_005e9050(0);
        ExceptionList = local_10;
        return;
      }
    } while (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) == 0);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 4);
    local_8 = 0;
    if (iVar1 != 0) break;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
  }
  FUN_005e8f50();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- Catch_All@005e9293 @ 005e9293 (13 bytes) ---

undefined * Catch_All_005e9293(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005e92a0;
}



// --- FUN_005e92d0 @ 005e92d0 (94 bytes) ---

void __fastcall FUN_005e92d0(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf75eb;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = TinyMap<struct_SFileInfo*>::vftable;
  local_4 = 0;
  FUN_005e4ce0(uVar1);
  local_4 = 0xffffffff;
  FUN_005e8ae0();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e9330 @ 005e9330 (94 bytes) ---

void __fastcall FUN_005e9330(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf761b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = TinyMap<struct_SdirLayer*>::vftable;
  local_4 = 0;
  FUN_005e4ce0(uVar1);
  local_4 = 0xffffffff;
  FUN_005e8b60();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e9390 @ 005e9390 (27 bytes) ---

undefined4 __thiscall FUN_005e9390(undefined4 param_1,byte param_2)

{
  FUN_005e92d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e93b0 @ 005e93b0 (27 bytes) ---

undefined4 __thiscall FUN_005e93b0(undefined4 param_1,byte param_2)

{
  FUN_005e9330();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e93d0 @ 005e93d0 (156 bytes) ---

void __fastcall FUN_005e93d0(int param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf7640;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(param_1 + 8);
  while( true ) {
    do {
      local_8 = 0xffffffff;
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        FUN_005e9050(0);
        ExceptionList = local_10;
        return;
      }
    } while (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) == 0);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 4);
    local_8 = 0;
    if (iVar1 != 0) break;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
  }
  FUN_004fbb70();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- Catch_All@005e9454 @ 005e9454 (13 bytes) ---

undefined * Catch_All_005e9454(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005e9461;
}



// --- FUN_005e9490 @ 005e9490 (155 bytes) ---

void __fastcall FUN_005e9490(int param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf7660;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(param_1 + 8);
  while( true ) {
    do {
      local_8 = 0xffffffff;
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        FUN_005e9050(0);
        ExceptionList = local_10;
        return;
      }
    } while (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) == 0);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 4);
    local_8 = 0;
    if (iVar1 != 0) break;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
  }
  FUN_005e90f0();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- Catch_All@005e9513 @ 005e9513 (13 bytes) ---

undefined * Catch_All_005e9513(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005e9520;
}



// --- FUN_005e9550 @ 005e9550 (88 bytes) ---

void __fastcall FUN_005e9550(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}



// --- FUN_005e95b0 @ 005e95b0 (82 bytes) ---

void __fastcall FUN_005e95b0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}



// --- FUN_005e9610 @ 005e9610 (765 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_005e9610(int param_1,LPCSTR param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  HANDLE pvVar4;
  LPCSTR pCVar5;
  size_t sVar6;
  char *pcVar7;
  LPCSTR pCVar8;
  char *pcVar9;
  char *_Str;
  char *pcStack_180;
  char *pcStack_17c;
  LPCSTR pCStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  LPSECURITY_ATTRIBUTES local_16c;
  int local_168;
  size_t sStack_164;
  char *pcStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  LPCSTR local_154;
  _WIN32_FIND_DATAA _Stack_150;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00bf76f6;
  local_c = ExceptionList;
  local_10 = DAT_00d39fcc ^ (uint)&pcStack_180;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xfffffe70;
  ExceptionList = &local_c;
  local_16c = (LPSECURITY_ATTRIBUTES)(param_1 + 0x1b8);
  local_154 = param_2;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  local_16c->nLength = 0xc;
  local_168 = param_1;
  CreateDirectoryA(param_2,local_16c);
  bVar2 = false;
  pvVar4 = FindFirstFileA(param_2,&_Stack_150);
  if ((pvVar4 != (HANDLE)0xffffffff) && (((byte)_Stack_150.dwFileAttributes & 0x10) != 0)) {
    bVar2 = true;
  }
  FindClose(pvVar4);
  if (!bVar2) {
    _Str = (char *)0x0;
    sStack_164 = 0;
    pcStack_160 = (char *)0x0;
    uStack_15c = 0;
    uStack_158 = 0;
    pCVar5 = param_2;
    do {
      cVar1 = *pCVar5;
      pCVar5 = pCVar5 + 1;
    } while (cVar1 != '\0');
    sVar6 = (int)pCVar5 - (int)(param_2 + 1);
    if (sVar6 != 0) {
      FUN_004fbb70(uVar3);
      sStack_164 = sVar6;
      FUN_004fb5c0(sVar6 + 1,1);
      _Str = pcStack_160;
      _memcpy(pcStack_160,param_2,sVar6);
      _Str[sVar6] = '\0';
    }
    pCVar5 = (LPCSTR)0x0;
    if (_Str == (char *)0x0) {
      _Str = "";
    }
    pcStack_17c = (char *)0x0;
    pCStack_178 = (LPCSTR)0x0;
    uStack_174 = 0;
    uStack_170 = 0;
    uStack_4 = 1;
    pcStack_180 = _strstr(_Str,"\\");
    while (pcStack_180 != (char *)0x0) {
      *pcStack_180 = '\0';
      pcVar7 = _Str;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      sVar6 = (int)pcVar7 - (int)(_Str + 1);
      if (sVar6 != 0) {
        pcVar7 = pcStack_17c + sVar6;
        FUN_004fb5c0(pcVar7 + 1,0);
        pCVar5 = pCStack_178;
        _memmove(pCStack_178 + (int)pcStack_17c,_Str,sVar6);
        pCVar5[(int)pcVar7] = '\0';
        param_1 = local_168;
        pcStack_17c = pcVar7;
      }
      pCVar8 = pCVar5;
      if (pCVar5 == (LPCSTR)0x0) {
        pCVar8 = "";
      }
      bVar2 = false;
      pvVar4 = FindFirstFileA(pCVar8,&_Stack_150);
      if ((pvVar4 != (HANDLE)0xffffffff) && (((byte)_Stack_150.dwFileAttributes & 0x10) != 0)) {
        bVar2 = true;
      }
      FindClose(pvVar4);
      if (!bVar2) {
        *(undefined4 *)(param_1 + 0x1c0) = 0;
        *(undefined4 *)(param_1 + 0x1bc) = 0;
        local_16c->nLength = 0xc;
        pCVar8 = pCVar5;
        if (pCVar5 == (LPCSTR)0x0) {
          pCVar8 = "";
        }
        CreateDirectoryA(pCVar8,local_16c);
      }
      _Str = pcStack_180 + 1;
      pcStack_180 = _strstr(_Str,"\\");
      pcVar7 = "\\";
      do {
        pcVar9 = pcVar7;
        pcVar7 = pcVar9 + 1;
      } while (*pcVar9 != '\0');
      pcVar9 = pcVar9 + -0xc56a08;
      param_2 = local_154;
      if (pcVar9 != (char *)0x0) {
        pcVar7 = pcStack_17c + (int)pcVar9;
        FUN_004fb5c0(pcVar7 + 1,0);
        pCVar5 = pCStack_178;
        _memmove(pCStack_178 + (int)pcStack_17c,&DAT_00c56a08,(size_t)pcVar9);
        pCVar5[(int)pcVar7] = '\0';
        param_1 = local_168;
        pcStack_17c = pcVar7;
        param_2 = local_154;
      }
    }
    bVar2 = false;
    pvVar4 = FindFirstFileA(param_2,&_Stack_150);
    if ((pvVar4 != (HANDLE)0xffffffff) && (((byte)_Stack_150.dwFileAttributes & 0x10) != 0)) {
      bVar2 = true;
    }
    FindClose(pvVar4);
    if (!bVar2) {
      *(undefined4 *)(param_1 + 0x1c0) = 0;
      *(undefined4 *)(param_1 + 0x1bc) = 0;
      local_16c->nLength = 0xc;
      CreateDirectoryA(param_2,local_16c);
    }
    uStack_4 = uStack_4 & 0xffffff00;
    FUN_004fbb70();
    uStack_4 = 0xffffffff;
    FUN_004fbb70();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&pcStack_180);
  return;
}



// --- FUN_005e9920 @ 005e9920 (588 bytes) ---

void FUN_005e9920(char *param_1,void *param_2,char *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 *_Dst;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  void *_Dst_00;
  undefined1 *puStack_2c;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  pcVar4 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf7740;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pcVar3 = param_1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  pcVar3 = pcVar3 + -(int)(param_1 + 1);
  if (pcVar3 != (char *)0x0) {
    FUN_004fbb70(DAT_00d39fcc ^ (uint)&stack0xffffffc4);
    FUN_004fb5c0(pcVar3 + 1,1);
    _memcpy((void *)0x0,pcVar4,(size_t)pcVar3);
    *pcVar3 = '\0';
  }
  _Dst_00 = param_2;
  local_4 = 0;
  _memset(param_2,0,0x203);
  param_1 = (char *)0x0;
  pcVar4 = _strtok_s("",param_3,&param_1);
  puStack_2c = (undefined1 *)0x0;
  local_4 = CONCAT31(local_4._1_3_,1);
  puVar1 = (undefined1 *)0x0;
  _Dst = puStack_2c;
  while (pcVar4 != (char *)0x0) {
    pcVar3 = _strstr(pcVar4,":");
    if (pcVar3 == (char *)0x0) {
      pcVar3 = pcVar4;
      puStack_2c = _Dst;
      if (*param_1 == '\0') {
        do {
          cVar2 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
        _memcpy((void *)((int)_Dst_00 + 0x103),pcVar4,(size_t)(pcVar3 + (1 - (int)(pcVar4 + 1))));
      }
      else {
        do {
          cVar2 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
        sVar5 = (int)pcVar3 - (int)(pcVar4 + 1);
        if (sVar5 != 0) {
          puStack_2c = puVar1 + sVar5;
          FUN_004fb5c0(puStack_2c + 1,0);
          _memmove(_Dst,pcVar4,sVar5);
          *puStack_2c = 0;
        }
        pcVar4 = param_3;
        do {
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        sVar5 = (int)pcVar4 - (int)(param_3 + 1);
        _Dst_00 = param_2;
        if (sVar5 != 0) {
          puVar1 = puStack_2c + sVar5;
          FUN_004fb5c0(puVar1 + 1,0);
          _memmove(puStack_2c,param_3,sVar5);
          *puVar1 = 0;
          _Dst_00 = param_2;
          puStack_2c = puVar1;
        }
      }
      pcVar4 = _strtok_s((char *)0x0,param_3,&param_1);
      puVar1 = puStack_2c;
      _Dst = puStack_2c;
    }
    else {
      _memcpy((void *)((int)_Dst_00 + 0x100),pcVar4,(size_t)(pcVar3 + (1 - (int)pcVar4)));
      pcVar4 = _strtok_s((char *)0x0,param_3,&param_1);
    }
  }
  _memcpy(_Dst_00,&DAT_00c4f132,(size_t)puVar1);
  local_4 = local_4 & 0xffffff00;
  FUN_004fbb70();
  local_4 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e9b80 @ 005e9b80 (417 bytes) ---

undefined1 * __thiscall FUN_005e9b80(int param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  char *local_20;
  size_t local_1c;
  char *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf7768;
  local_c = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xffffffd0;
  ExceptionList = &local_c;
  pcVar6 = (char *)0x0;
  local_1c = 0;
  local_18 = (char *)0x0;
  local_14 = 0;
  local_10 = 0;
  pcVar4 = param_2;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  sVar5 = (int)pcVar4 - (int)(param_2 + 1);
  if (sVar5 != 0) {
    FUN_004fbb70(uVar3);
    local_1c = sVar5;
    FUN_004fb5c0(sVar5 + 1,1);
    pcVar6 = local_18;
    _memcpy(local_18,param_2,sVar5);
    pcVar6[sVar5] = '\0';
  }
  local_4 = 0;
  local_20 = (char *)0x0;
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "";
  }
  pcVar6 = _strtok_s(pcVar6,"\\",&local_20);
  piVar1 = (int *)(param_1 + 0x80);
  param_2 = (char *)0x0;
  FUN_004fbb70(uVar3);
  while (pcVar6 != (char *)0x0) {
    if (0 < (int)param_2) {
      pcVar4 = pcVar6;
      do {
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      sVar5 = (int)pcVar4 - (int)(pcVar6 + 1);
      if (sVar5 != 0) {
        iVar8 = *piVar1 + sVar5;
        FUN_004fb5c0(iVar8 + 1,0);
        _memmove((void *)(*(int *)(param_1 + 0x84) + *piVar1),pcVar6,sVar5);
        *piVar1 = iVar8;
        *(undefined1 *)(iVar8 + *(int *)(param_1 + 0x84)) = 0;
      }
      iVar8 = *piVar1 + 1;
      FUN_004fb5c0(*piVar1 + 2,0);
      _memmove((void *)(*(int *)(param_1 + 0x84) + *piVar1),&DAT_00c56a08,1);
      *piVar1 = iVar8;
      *(undefined1 *)(iVar8 + *(int *)(param_1 + 0x84)) = 0;
    }
    param_2 = (char *)((int)param_2 + 1);
    pcVar6 = _strtok_s((char *)0x0,"\\",&local_20);
  }
  puVar7 = *(undefined1 **)(param_1 + 0x84);
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = &DAT_00c4f132;
  }
  local_4 = 0xffffffff;
  FUN_004fbb70(uVar3);
  ExceptionList = local_c;
  return puVar7;
}



// --- FUN_005e9d30 @ 005e9d30 (150 bytes) ---

undefined4 * __thiscall FUN_005e9d30(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf779b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  *param_1 = TinyMap<struct_SFileInfo*>::vftable;
  param_1[2] = List<class_TinyMap<struct_SFileInfo*>::defTable*>::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_005e8c60(0);
  local_4 = 0;
  FUN_005e4ce0(uVar1);
  FUN_005e9050(param_2);
  if (0 < (int)param_1[4]) {
    _memset((void *)param_1[3],0,param_1[4] * 4);
  }
  ExceptionList = local_c;
  return param_1;
}



// --- FUN_005e9dd0 @ 005e9dd0 (150 bytes) ---

undefined4 * __thiscall FUN_005e9dd0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf77cb;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  *param_1 = TinyMap<struct_SdirLayer*>::vftable;
  param_1[2] = List<class_TinyMap<struct_SdirLayer*>::defTable*>::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_005e8c60(0);
  local_4 = 0;
  FUN_005e4ce0(uVar1);
  FUN_005e9050(param_2);
  if (0 < (int)param_1[4]) {
    _memset((void *)param_1[3],0,param_1[4] * 4);
  }
  ExceptionList = local_c;
  return param_1;
}



// --- FUN_005e9e70 @ 005e9e70 (94 bytes) ---

void __fastcall FUN_005e9e70(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf77fb;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = TinyMap<struct_SFileInfo*>::defTable::vftable;
  local_4 = 0;
  FUN_005e93d0(uVar1);
  local_4 = 0xffffffff;
  FUN_005e8be0();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e9ed0 @ 005e9ed0 (94 bytes) ---

void __fastcall FUN_005e9ed0(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf782b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = TinyMap<struct_SdirLayer*>::defTable::vftable;
  local_4 = 0;
  FUN_005e93d0(uVar1);
  local_4 = 0xffffffff;
  FUN_005e8d10();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e9f30 @ 005e9f30 (27 bytes) ---

undefined4 __thiscall FUN_005e9f30(undefined4 param_1,byte param_2)

{
  FUN_005e9e70();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e9f50 @ 005e9f50 (27 bytes) ---

undefined4 __thiscall FUN_005e9f50(undefined4 param_1,byte param_2)

{
  FUN_005e9ed0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e9f70 @ 005e9f70 (94 bytes) ---

void __fastcall FUN_005e9f70(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf785b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = TinyMap<class_Tinystr>::defTable::vftable;
  local_4 = 0;
  FUN_005e9490(uVar1);
  local_4 = 0xffffffff;
  FUN_005e8d90();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e9fd0 @ 005e9fd0 (27 bytes) ---

undefined4 __thiscall FUN_005e9fd0(undefined4 param_1,byte param_2)

{
  FUN_005e9f70();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e9ff0 @ 005e9ff0 (108 bytes) ---

undefined4 * __fastcall FUN_005e9ff0(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf757b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  local_4 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_004fc2b0(param_1 + 5,&DAT_00c89f80,0,uVar1);
  ExceptionList = local_c;
  return param_1;
}



// --- FUN_005ea060 @ 005ea060 (130 bytes) ---

void __fastcall FUN_005ea060(int param_1)

{
  undefined4 uVar1;
  
  FUN_005e9210();
  FUN_005e9150();
  FUN_005e9150();
  uVar1 = *(undefined4 *)(param_1 + 0x58);
  FUN_005e4ce0();
  FUN_005e9050(uVar1);
  if (0 < *(int *)(param_1 + 0x58)) {
    _memset(*(void **)(param_1 + 0x54),0,*(int *)(param_1 + 0x58) * 4);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x70);
  FUN_005e4ce0();
  FUN_005e9050(uVar1);
  if (0 < *(int *)(param_1 + 0x70)) {
    _memset(*(void **)(param_1 + 0x6c),0,*(int *)(param_1 + 0x70) * 4);
  }
  return;
}



// --- FUN_005ea0f0 @ 005ea0f0 (435 bytes) ---

/* WARNING: Removing unreachable block (ram,0x005ea21a) */
/* WARNING: Removing unreachable block (ram,0x005ea21e) */
/* WARNING: Removing unreachable block (ram,0x005ea222) */
/* WARNING: Removing unreachable block (ram,0x005ea228) */
/* WARNING: Removing unreachable block (ram,0x005ea22c) */
/* WARNING: Removing unreachable block (ram,0x005ea242) */
/* WARNING: Removing unreachable block (ram,0x005ea234) */
/* WARNING: Removing unreachable block (ram,0x005ea23e) */
/* WARNING: Removing unreachable block (ram,0x005ea247) */
/* WARNING: Removing unreachable block (ram,0x005ea24b) */

uint __thiscall FUN_005ea0f0(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00bf7890;
  local_c = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xffffffd4;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 0x7c) == 2) {
    pcVar3 = param_3;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = pcVar3 + (-1 - (int)(param_3 + 1));
    if (param_3[(int)pcVar3] == '\n') {
      param_3[(int)pcVar3] = '\0';
      param_2 = pcVar3;
    }
    pcVar3 = (char *)0x0;
    if (param_2 != (char *)0x0) {
      do {
        if (('@' < param_3[(int)pcVar3]) && (param_3[(int)pcVar3] < '[')) {
          param_3[(int)pcVar3] = param_3[(int)pcVar3] + ' ';
        }
        pcVar3 = pcVar3 + 1;
      } while (pcVar3 < param_2);
    }
    local_4._0_1_ = 1;
    local_4._1_3_ = 0;
    if (param_3 == (char *)0x0) {
      param_3 = "";
    }
    iVar4 = FUN_005e9000(param_3);
    if ((iVar4 != 0) && (iVar4 = FUN_005e4d90(param_3,DAT_00d752fc), iVar4 != 0)) {
      pcVar3 = *(char **)(iVar4 + 0x18);
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "";
      }
      pcVar5 = pcVar3;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar5 = pcVar5 + -(int)(pcVar3 + 1);
      if (pcVar5 != (char *)0x0) {
        FUN_004fbb70(uVar2);
        FUN_004fb5c0(pcVar5 + 1,1);
        _memcpy((void *)0x0,pcVar3,(size_t)pcVar5);
        *pcVar5 = '\0';
      }
    }
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_004fbb70(uVar2);
  }
  local_4 = 0xffffffff;
  uVar2 = FUN_004fbb70(uVar2);
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}



// --- FUN_005ea2b0 @ 005ea2b0 (234 bytes) ---

int __thiscall FUN_005ea2b0(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf794b;
  local_c = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  if ((int)*(uint *)(param_1 + 0x10) < 1) {
    iVar3 = 0;
  }
  else {
    uVar4 = 0x811c9dc5;
    cVar1 = *param_2;
    pcVar6 = param_2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      uVar4 = uVar4 * 0x1000193 ^ (int)cVar1;
      cVar1 = *pcVar6;
    }
    *(uint *)(param_1 + 4) = uVar4;
    uVar4 = uVar4 % *(uint *)(param_1 + 0x10);
    if (*(int *)(*(int *)(param_1 + 0xc) + uVar4 * 4) == 0) {
      puVar5 = (undefined4 *)FUN_00401370(0x18,uVar2);
      local_4 = 0;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *puVar5 = TinyMap<struct_SFileInfo*>::defTable::vftable;
        puVar5[2] = List<struct_TinyMap<struct_SFileInfo*>::defNode*>::vftable;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        FUN_005e8c60(0);
      }
      *(undefined4 **)(*(int *)(param_1 + 0xc) + uVar4 * 4) = puVar5;
    }
    local_4 = 0xffffffff;
    iVar3 = FUN_005e4d90(param_2,*(undefined4 *)(param_1 + 4));
    if (iVar3 == 0) {
      iVar3 = FUN_005e6170(param_2,*(undefined4 *)(param_1 + 4));
    }
  }
  ExceptionList = local_c;
  return iVar3;
}



// --- FUN_005ea3b0 @ 005ea3b0 (234 bytes) ---

int __thiscall FUN_005ea3b0(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf794b;
  local_c = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  if ((int)*(uint *)(param_1 + 0x10) < 1) {
    iVar3 = 0;
  }
  else {
    uVar4 = 0x811c9dc5;
    cVar1 = *param_2;
    pcVar6 = param_2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      uVar4 = uVar4 * 0x1000193 ^ (int)cVar1;
      cVar1 = *pcVar6;
    }
    *(uint *)(param_1 + 4) = uVar4;
    uVar4 = uVar4 % *(uint *)(param_1 + 0x10);
    if (*(int *)(*(int *)(param_1 + 0xc) + uVar4 * 4) == 0) {
      puVar5 = (undefined4 *)FUN_00401370(0x18,uVar2);
      local_4 = 0;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *puVar5 = TinyMap<struct_SdirLayer*>::defTable::vftable;
        puVar5[2] = List<struct_TinyMap<struct_SdirLayer*>::defNode*>::vftable;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        FUN_005e8c60(0);
      }
      *(undefined4 **)(*(int *)(param_1 + 0xc) + uVar4 * 4) = puVar5;
    }
    local_4 = 0xffffffff;
    iVar3 = FUN_005e4d90(param_2,*(undefined4 *)(param_1 + 4));
    if (iVar3 == 0) {
      iVar3 = FUN_005e6170(param_2,*(undefined4 *)(param_1 + 4));
    }
  }
  ExceptionList = local_c;
  return iVar3;
}



// --- FUN_005ea4b0 @ 005ea4b0 (215 bytes) ---

int * __thiscall FUN_005ea4b0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf78bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_00401370(0x24,DAT_00d39fcc ^ (uint)&stack0xffffffe4);
  local_4 = 0;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005e9ff0();
  }
  iVar1 = param_3;
  local_4 = 0xffffffff;
  *piVar2 = param_3;
  FUN_004fbfe0(param_2);
  FUN_005e4bb0(iVar1,&param_3);
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x10) == iVar1) {
    if (iVar1 == 0) {
      iVar1 = 0x10;
    }
    else {
      iVar1 = iVar1 * 2;
    }
    FUN_005e8c60(iVar1);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  for (iVar1 = *(int *)(param_1 + 0x10) + -2; param_3 <= iVar1; iVar1 = iVar1 + -1) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 4 + 4) =
         *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 4);
  }
  *(int **)(*(int *)(param_1 + 0xc) + param_3 * 4) = piVar2;
  ExceptionList = local_c;
  return piVar2;
}



// --- FUN_005ea590 @ 005ea590 (239 bytes) ---

undefined4 * __fastcall FUN_005ea590(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf7922;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = FileMgr::vftable;
  param_1[2] = List<struct_SdirLayer*>::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_005e8c60(0);
  local_4 = 0;
  param_1[6] = List<struct_SFileInfo*>::vftable;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_005e8c60(0);
  local_4._0_1_ = 1;
  param_1[10] = List<struct_SdirLayer*>::vftable;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_005e8c60(0);
  local_4._0_1_ = 2;
  param_1[0xe] = List<class_Tinystr>::vftable;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_005e30a0(0);
  local_4._0_1_ = 3;
  FUN_005e9d30(0x11);
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_005e9dd0(0x11);
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  ExceptionList = local_c;
  return param_1;
}



// --- FUN_005ea680 @ 005ea680 (110 bytes) ---

void FUN_005ea680(char *param_1,char param_2)

{
  if (*param_1 == param_2) {
    FUN_004fbfe0("(NO DATA)");
    FUN_005e3510();
    if (param_1[1] == param_2) {
      FUN_004fbfe0("(NO DATA)");
      FUN_005e3510();
    }
  }
  return;
}



// --- FUN_005ea6f0 @ 005ea6f0 (234 bytes) ---

int __thiscall FUN_005ea6f0(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf794b;
  local_c = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  if ((int)*(uint *)(param_1 + 0x10) < 1) {
    iVar3 = 0;
  }
  else {
    uVar4 = 0x811c9dc5;
    cVar1 = *param_2;
    pcVar6 = param_2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      uVar4 = uVar4 * 0x1000193 ^ (int)cVar1;
      cVar1 = *pcVar6;
    }
    *(uint *)(param_1 + 4) = uVar4;
    uVar4 = uVar4 % *(uint *)(param_1 + 0x10);
    if (*(int *)(*(int *)(param_1 + 0xc) + uVar4 * 4) == 0) {
      puVar5 = (undefined4 *)FUN_00401370(0x18,uVar2);
      local_4 = 0;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *puVar5 = TinyMap<class_Tinystr>::defTable::vftable;
        puVar5[2] = List<struct_TinyMap<class_Tinystr>::defNode*>::vftable;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        FUN_005e8c60(0);
      }
      *(undefined4 **)(*(int *)(param_1 + 0xc) + uVar4 * 4) = puVar5;
    }
    local_4 = 0xffffffff;
    iVar3 = FUN_005e4d90(param_2,*(undefined4 *)(param_1 + 4));
    if (iVar3 == 0) {
      iVar3 = FUN_005ea4b0(param_2,*(undefined4 *)(param_1 + 4));
    }
  }
  ExceptionList = local_c;
  return iVar3;
}



// --- FUN_005ea7f0 @ 005ea7f0 (258 bytes) ---

void __fastcall FUN_005ea7f0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00bf79c0;
  local_c = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  *param_1 = FileMgr::vftable;
  local_4 = 6;
  FUN_005ea060(uVar2);
  FUN_005e35b0(0);
  iVar1 = DAT_00d75308;
  FUN_005e4ce0();
  FUN_005e9050(iVar1);
  if (0 < DAT_00d75308) {
    _memset(DAT_00d75304,0,DAT_00d75308 * 4);
  }
  FUN_005e35b0(0);
  local_4._0_1_ = 5;
  FUN_004fbb70();
  local_4._0_1_ = 4;
  FUN_005e9330();
  local_4._0_1_ = 3;
  FUN_005e92d0();
  local_4._0_1_ = 2;
  FUN_005e2760();
  local_4._0_1_ = 1;
  FUN_005e89e0();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_005e8a60();
  local_4 = 0xffffffff;
  FUN_005e89e0();
  ExceptionList = local_c;
  return;
}



// --- FUN_005ea900 @ 005ea900 (869 bytes) ---

void __thiscall FUN_005ea900(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  size_t *psVar5;
  char *pcVar6;
  size_t sVar7;
  int iVar8;
  undefined1 *puVar9;
  size_t *psVar10;
  size_t *psVar11;
  size_t local_434;
  undefined1 *local_430;
  undefined4 local_42c;
  undefined4 local_428;
  int local_424;
  char *local_420;
  int local_41c;
  char local_418 [256];
  char local_318 [260];
  char acStack_214 [516];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf79f9;
  local_c = ExceptionList;
  local_10 = DAT_00d39fcc ^ (uint)&local_434;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffbbc;
  ExceptionList = &local_c;
  local_420 = param_3;
  FUN_005e9920(param_2,local_418,&DAT_00c56a08);
  local_434 = 0;
  local_430 = (undefined1 *)0x0;
  local_42c = 0;
  local_428 = 0;
  local_4 = 0;
  if (param_3 == (char *)0x0) {
    pcVar6 = local_318 + 3;
    uVar3 = FUN_005e9b80(local_418);
    FUN_004fc2b0(&local_434,&DAT_00c46f74,uVar3,pcVar6);
  }
  else {
    pcVar6 = param_3;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar7 = (int)pcVar6 - (int)(param_3 + 1);
    if (sVar7 != 0) {
      FUN_004fbb70(uVar2);
      local_434 = sVar7;
      FUN_004fb5c0(sVar7 + 1,1);
      puVar9 = local_430;
      _memcpy(local_430,param_3,sVar7);
      puVar9[sVar7] = 0;
    }
  }
  psVar5 = (size_t *)0x0;
  FUN_005e4e30();
  puVar9 = local_430;
  if (local_430 == (undefined1 *)0x0) {
    puVar9 = &DAT_00c4f132;
  }
  local_424 = param_1 + 0x48;
  iVar4 = FUN_005e9000(puVar9);
  if (iVar4 == 0) {
LAB_005eaa29:
    local_41c = FUN_00401370(0x158);
    local_4._0_1_ = 1;
    if (local_41c == 0) {
      psVar5 = (size_t *)0x0;
    }
    else {
      psVar5 = (size_t *)FUN_005e9550();
    }
    iVar4 = *(int *)(param_1 + 0x24);
    local_4 = (uint)local_4._1_3_ << 8;
    if (*(int *)(param_1 + 0x20) == iVar4) {
      if (iVar4 == 0) {
        iVar4 = 0x10;
      }
      else {
        iVar4 = iVar4 * 2;
      }
      FUN_005e8c60(iVar4);
    }
    iVar4 = *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x20) = iVar4 + 1;
    *(size_t **)(*(int *)(param_1 + 0x1c) + iVar4 * 4) = psVar5;
  }
  else {
    iVar4 = FUN_005e4d90(puVar9,*(undefined4 *)(param_1 + 0x4c));
    if (iVar4 == 0) goto LAB_005eaa29;
  }
  pcVar6 = local_318;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  sVar7 = (int)pcVar6 - (int)(local_318 + 1);
  if (sVar7 != 0) {
    FUN_004fbb70();
    psVar5[4] = sVar7;
    FUN_004fb5c0(sVar7 + 1,1);
    _memcpy((void *)psVar5[5],local_318,sVar7);
    *(undefined1 *)(sVar7 + psVar5[5]) = 0;
  }
  pcVar6 = local_318 + 3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  sVar7 = (int)pcVar6 - (int)(local_318 + 4);
  if (sVar7 != 0) {
    FUN_004fbb70();
    psVar5[8] = sVar7;
    FUN_004fb5c0(sVar7 + 1,1);
    _memcpy((void *)psVar5[9],local_318 + 3,sVar7);
    *(undefined1 *)(sVar7 + psVar5[9]) = 0;
  }
  pcVar6 = local_420;
  psVar10 = (size_t *)(param_1 + 0x90);
  psVar11 = psVar5 + 0xc;
  for (iVar4 = 0x4a; iVar4 != 0; iVar4 = iVar4 + -1) {
    *psVar11 = *psVar10;
    psVar10 = psVar10 + 1;
    psVar11 = psVar11 + 1;
  }
  if (local_420 == (char *)0x0) {
    pcVar6 = local_418;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar7 = (int)pcVar6 - (int)(local_418 + 1);
    if (sVar7 != 0) {
      FUN_004fbb70();
      *psVar5 = sVar7;
      FUN_004fb5c0(sVar7 + 1,1);
      pcVar6 = local_418;
LAB_005eabdd:
      _memcpy((void *)psVar5[1],pcVar6,sVar7);
      *(undefined1 *)(sVar7 + psVar5[1]) = 0;
    }
  }
  else {
    _memset(acStack_214,0,0x203);
    FUN_005e9920(pcVar6,acStack_214,&DAT_00c56a08);
    pcVar6 = acStack_214;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar7 = (int)pcVar6 - (int)(acStack_214 + 1);
    if (sVar7 != 0) {
      FUN_004fbb70();
      *psVar5 = sVar7;
      FUN_004fb5c0(sVar7 + 1,1);
      pcVar6 = acStack_214;
      goto LAB_005eabdd;
    }
  }
  iVar4 = local_424;
  puVar9 = local_430;
  if (local_430 == (undefined1 *)0x0) {
    puVar9 = &DAT_00c4f132;
  }
  iVar8 = FUN_005e9000(puVar9);
  if (iVar8 != 0) {
    iVar4 = FUN_005e4d90(puVar9,*(undefined4 *)(iVar4 + 4));
    if (iVar4 != 0) goto LAB_005eac27;
  }
  iVar4 = FUN_005ea2b0(puVar9);
LAB_005eac27:
  *(size_t **)(iVar4 + 0x14) = psVar5;
  local_4 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_434);
  return;
}



// --- FUN_005eac70 @ 005eac70 (513 bytes) ---

void __thiscall FUN_005eac70(int param_1,undefined4 *param_2)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf7a3b;
  local_c = ExceptionList;
  uVar4 = DAT_00d39fcc ^ (uint)&stack0xffffffdc;
  ExceptionList = &local_c;
  if ((*(int *)(param_1 + 0x7c) == 1) || (*(int *)(param_1 + 0x7c) == 2)) {
    puVar5 = (undefined1 *)param_2[2];
    piVar1 = (int *)(param_1 + 0x80);
    if (puVar5 == (undefined1 *)0x0) {
      puVar5 = &DAT_00c4f132;
    }
    FUN_004fbfe0(puVar5);
    if (param_2[6] != 0) {
      iVar7 = *piVar1 + 1;
      FUN_004fb5c0(*piVar1 + 2,0);
      _memmove((void *)(*piVar1 + *(int *)(param_1 + 0x84)),&DAT_00c56a08,1);
      *piVar1 = iVar7;
      *(undefined1 *)(iVar7 + *(int *)(param_1 + 0x84)) = 0;
      puVar5 = (undefined1 *)param_2[7];
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = &DAT_00c4f132;
      }
      FUN_005e4b50(puVar5);
    }
  }
  else {
    puVar5 = (undefined1 *)param_2[2];
    if (puVar5 == (undefined1 *)0x0) {
      puVar5 = &DAT_00c4f132;
    }
    FUN_004fbfe0(puVar5);
  }
  uVar6 = 0;
  if (*(uint *)(param_1 + 0x80) != 0) {
    do {
      cVar3 = *(char *)(uVar6 + *(int *)(param_1 + 0x84));
      if (('@' < cVar3) && (cVar3 < '[')) {
        pcVar2 = (char *)(uVar6 + *(int *)(param_1 + 0x84));
        *pcVar2 = *pcVar2 + ' ';
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0x80));
  }
  puVar5 = *(undefined1 **)(param_1 + 0x84);
  puVar8 = (undefined4 *)0x0;
  if (puVar5 == (undefined1 *)0x0) {
    puVar5 = &DAT_00c4f132;
  }
  iVar7 = FUN_005e9000(puVar5);
  if ((iVar7 == 0) || (iVar7 = FUN_005e4d90(puVar5,*(undefined4 *)(param_1 + 100)), iVar7 == 0)) {
    iVar7 = FUN_00401370(0x28,uVar4);
    local_4 = 0;
    if (iVar7 == 0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)FUN_005e95b0();
    }
    local_4 = 0xffffffff;
  }
  iVar7 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x10) == iVar7) {
    if (iVar7 == 0) {
      iVar7 = 0x10;
    }
    else {
      iVar7 = iVar7 * 2;
    }
    FUN_005e8c60(iVar7);
  }
  iVar7 = *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x10) = iVar7 + 1;
  *(undefined4 **)(*(int *)(param_1 + 0xc) + iVar7 * 4) = puVar8;
  puVar5 = *(undefined1 **)(param_1 + 0x84);
  if (puVar5 == (undefined1 *)0x0) {
    puVar5 = &DAT_00c4f132;
  }
  iVar7 = FUN_005e9000(puVar5);
  if ((iVar7 == 0) || (iVar7 = FUN_005e4d90(puVar5,*(undefined4 *)(param_1 + 100)), iVar7 == 0)) {
    iVar7 = FUN_005ea3b0(puVar5);
  }
  *(undefined4 **)(iVar7 + 0x14) = puVar8;
  *puVar8 = *param_2;
  puVar8[5] = param_2[5];
  puVar5 = (undefined1 *)param_2[7];
  if (puVar5 == (undefined1 *)0x0) {
    puVar5 = &DAT_00c4f132;
  }
  FUN_004fbfe0(puVar5);
  puVar5 = (undefined1 *)param_2[2];
  if (puVar5 == (undefined1 *)0x0) {
    puVar5 = &DAT_00c4f132;
  }
  FUN_004fbfe0(puVar5);
  ExceptionList = local_c;
  return;
}



// --- FUN_005eae80 @ 005eae80 (615 bytes) ---

void FUN_005eae80(char *param_1,char *param_2)

{
  char cVar1;
  char **ppcVar2;
  char *pcVar3;
  size_t _Size;
  char *pcVar4;
  char *pcVar5;
  char *pcStack_50;
  void *pvVar6;
  char *pcStack_28;
  char *local_24;
  undefined1 *puStack_20;
  size_t local_1c;
  char *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf7a68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pcVar5 = (char *)0x0;
  local_1c = 0;
  local_18 = (char *)0x0;
  local_14 = 0;
  local_10 = 0;
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _Size = (int)pcVar3 - (int)(param_1 + 1);
  if (_Size != 0) {
    FUN_004fbb70();
    local_1c = _Size;
    FUN_004fb5c0();
    pcVar5 = local_18;
    pcStack_50 = (char *)0x5eaeff;
    _memcpy(local_18,param_1,_Size);
    pcVar5[_Size] = '\0';
  }
  local_4 = 0;
  FUN_005ea680();
  pcStack_28 = (char *)0x0;
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "";
  }
  pcStack_50 = (char *)0x5eaf42;
  local_24 = _strtok_s(pcVar5,param_2,&pcStack_28);
  pcVar5 = pcStack_28;
  while (pcStack_28 = pcVar5, local_24 != (char *)0x0) {
    cVar1 = *param_2;
    if (*pcVar5 == cVar1) {
      puStack_20 = (undefined1 *)&pcStack_50;
      pcStack_50 = (char *)0x0;
      pvVar6 = (void *)0x0;
      pcVar3 = "(NO DATA)";
      do {
        pcVar4 = pcVar3;
        pcVar3 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar3 = pcVar4 + -0xc89f8c;
      ppcVar2 = &pcStack_50;
      if (pcVar3 != (char *)0x0) {
        FUN_004fbb70();
        pcStack_50 = pcVar3;
        FUN_004fb5c0(pcVar4 + -0xc89f8b,1);
        _memcpy(pvVar6,"(NO DATA)",(size_t)pcVar3);
        pcVar3[(int)pvVar6] = '\0';
        ppcVar2 = (char **)puStack_20;
      }
      puStack_20 = (undefined1 *)ppcVar2;
      FUN_005e3510();
      if (pcVar5[1] == cVar1) {
        pcStack_50 = (char *)0x0;
        pvVar6 = (void *)0x0;
        pcVar5 = "(NO DATA)";
        do {
          pcVar3 = pcVar5;
          pcVar5 = pcVar3 + 1;
        } while (*pcVar3 != '\0');
        pcVar5 = pcVar3 + -0xc89f8c;
        if (pcVar5 != (char *)0x0) {
          FUN_004fbb70();
          pcStack_50 = pcVar5;
          FUN_004fb5c0(pcVar3 + -0xc89f8b,1);
          _memcpy(pvVar6,"(NO DATA)",(size_t)pcVar5);
          pcVar5[(int)pvVar6] = '\0';
        }
        FUN_005e3510();
      }
    }
    pcStack_50 = (char *)0x0;
    pvVar6 = (void *)0x0;
    pcVar5 = local_24;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar5 = pcVar5 + -(int)(local_24 + 1);
    if (pcVar5 != (char *)0x0) {
      FUN_004fbb70();
      pcStack_50 = pcVar5;
      FUN_004fb5c0(pcVar5 + 1,1);
      _memcpy(pvVar6,local_24,(size_t)pcVar5);
      pcVar5[(int)pvVar6] = '\0';
    }
    FUN_005e3510();
    pcStack_50 = (char *)0x5eb0b7;
    local_24 = _strtok_s((char *)0x0,param_2,&pcStack_28);
    pcVar5 = pcStack_28;
  }
  local_4 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_c;
  return;
}



