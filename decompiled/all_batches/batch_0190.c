// === GrandFantasia.exe FULL DECOMPILE batch_0190.c (funcs 7561..7600 / 52225) ===

// --- FUN_005eb0f0 @ 005eb0f0 (27 bytes) ---

undefined4 __thiscall FUN_005eb0f0(undefined4 param_1,byte param_2)

{
  FUN_005ea7f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005eb110 @ 005eb110 (662 bytes) ---

void __thiscall FUN_005eb110(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  intptr_t *piVar3;
  char cVar4;
  char *pcVar5;
  intptr_t iVar6;
  undefined1 *puVar7;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7a98;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pcVar5 = param_2;
  do {
    cVar4 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar4 != '\0');
  pcVar5 = pcVar5 + -(int)(param_2 + 1);
  if (pcVar5 != (char *)0x0) {
    FUN_004fbb70();
    FUN_004fb5c0();
    _memcpy((void *)0x0,param_2,(size_t)pcVar5);
    *pcVar5 = '\0';
  }
  local_8 = 0;
  FUN_004fc2b0();
  pcVar5 = *(char **)(param_1 + 0x84);
  piVar3 = *(intptr_t **)(*(int *)(param_1 + 0x2c) + -4 + *(int *)(param_1 + 0x30) * 4);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "";
  }
  iVar6 = __findfirst64i32(pcVar5,(_finddata64i32_t *)(param_1 + 0x90));
  *piVar3 = iVar6;
  if (iVar6 == -1) {
    FUN_0057f11f();
  }
  else {
    do {
      iVar8 = 2;
      bVar10 = true;
      pcVar5 = (char *)(param_1 + 0xb4);
      pcVar9 = ".";
      do {
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        bVar10 = *pcVar5 == *pcVar9;
        pcVar5 = pcVar5 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar10);
      if (!bVar10) {
        iVar8 = 3;
        bVar10 = true;
        pcVar5 = (char *)(param_1 + 0xb4);
        pcVar9 = "..";
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          bVar10 = *pcVar5 == *pcVar9;
          pcVar5 = pcVar5 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar10);
        if (!bVar10) {
          FUN_004fc2b0();
          cVar4 = FUN_005eb3c0();
          if (cVar4 == '\0') {
            if (*(int *)(param_1 + 0x7c) == 3) {
              FUN_005e8930();
              FUN_004ddf14();
            }
            else {
              puVar7 = (undefined1 *)piVar3[2];
              if (puVar7 == (undefined1 *)0x0) {
                puVar7 = &DAT_00c4f132;
              }
              FUN_004fbfe0(puVar7);
              cVar4 = FUN_005ea0f0();
              if (cVar4 == '\0') {
                FUN_005ea900();
              }
            }
          }
        }
      }
      iVar8 = __findnext64i32(*piVar3,(_finddata64i32_t *)(param_1 + 0x90));
    } while (iVar8 == 0);
    FUN_0057f11f();
    piVar2 = (int *)(*(int *)(param_1 + 0x2c) + -4 + *(int *)(param_1 + 0x30) * 4);
    if (*piVar2 != 0) {
      local_8 = CONCAT31(local_8._1_3_,1);
      if (*piVar2 != 0) {
        FUN_005e8ef0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + -4 + *(int *)(param_1 + 0x30) * 4) = 0;
    }
    iVar8 = *(int *)(param_1 + 0x30);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    iVar8 = iVar8 + -1;
    if (iVar8 < *(int *)(param_1 + 0x30)) {
      do {
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x2c) + iVar8 * 4);
        iVar8 = iVar8 + 1;
        *puVar1 = puVar1[1];
      } while (iVar8 < *(int *)(param_1 + 0x30));
    }
    if (*(int *)(param_1 + 0x7c) == 3) {
      FUN_00a2dc77();
    }
  }
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return;
}



// --- Catch_All@005eb33f @ 005eb33f (6 bytes) ---

undefined * Catch_All_005eb33f(void)

{
  return &DAT_005eb345;
}



// --- FUN_005eb3c0 @ 005eb3c0 (426 bytes) ---

undefined4 __thiscall FUN_005eb3c0(int param_1,LPCSTR param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  LPCSTR pCVar6;
  char *_Size;
  undefined1 *puVar7;
  undefined4 *puVar8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00bf7ad3;
  local_c = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xffffffd4;
  ExceptionList = &local_c;
  DVar3 = GetFileAttributesA(param_2);
  if (((DVar3 & 0x10) == 0) || (DVar3 == 0xffffffff)) {
    uVar4 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x7c);
    if (((iVar5 == 3) || (iVar5 == 0)) || (iVar5 == 2)) {
      iVar5 = FUN_00401370(0x28,uVar2);
      puVar8 = (undefined4 *)0x0;
      uStack_4 = 0;
      if (iVar5 != 0) {
        puVar8 = (undefined4 *)FUN_005e95b0();
      }
      uStack_4 = 0xffffffff;
      iVar5 = FUN_005e8fc0();
      *(undefined4 **)(*(int *)(param_1 + 0x2c) + iVar5 * 4) = puVar8;
      FUN_004fbfe0(param_2);
      puVar8[5] = *(int *)(param_1 + 0x30) + -1;
      *puVar8 = param_4;
      FUN_004fbfe0(param_3);
      FUN_005eac70(puVar8);
      pCVar6 = param_2;
      do {
        cVar1 = *pCVar6;
        pCVar6 = pCVar6 + 1;
      } while (cVar1 != '\0');
      _Size = pCVar6 + -(int)(param_2 + 1);
      if (_Size != (char *)0x0) {
        FUN_004fbb70();
        FUN_004fb5c0(_Size + 1,1);
        _memcpy((void *)0x0,param_2,(size_t)_Size);
        *_Size = '\0';
      }
      puVar7 = (undefined1 *)puVar8[2];
      uStack_4 = 1;
      if (puVar7 == (undefined1 *)0x0) {
        puVar7 = &DAT_00c4f132;
      }
      FUN_005eb110(puVar7);
      if (*(int *)(param_1 + 0x7c) == 3) {
        FUN_00a2dc77(&DAT_00c4f132);
      }
      uStack_4 = 0xffffffff;
      FUN_004fbb70();
      uVar4 = 1;
    }
    else {
      puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x2c) + -4 + *(int *)(param_1 + 0x30) * 4);
      puVar8[5] = *(int *)(param_1 + 0x30) + -1;
      *puVar8 = param_4;
      FUN_004fc420(param_3);
      FUN_005eac70(puVar8);
      uVar4 = 1;
    }
  }
  ExceptionList = local_c;
  return uVar4;
}



// --- FUN_005eb570 @ 005eb570 (741 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005eb570(void)

{
  char cVar1;
  uint uVar2;
  errno_t eVar3;
  char *pcVar4;
  int iVar5;
  size_t *psVar6;
  char *pcVar7;
  size_t sVar8;
  char *_Src;
  FILE *local_128;
  char *local_124;
  char *local_120;
  undefined4 local_11c;
  undefined4 local_118;
  char local_114 [260];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf7afb;
  local_c = ExceptionList;
  local_10 = DAT_00d39fcc ^ (uint)&local_128;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffec8;
  ExceptionList = &local_c;
  local_128 = (FILE *)0x0;
  eVar3 = _fopen_s(&local_128,"UnpackFileInfo.txt","r");
  if (eVar3 == 0) {
    FUN_005e35b0(0);
    pcVar4 = _fgets(local_114,0x104,local_128);
    while (pcVar4 != (char *)0x0) {
      _Src = (char *)0x0;
      pcVar4 = local_114;
      local_124 = (char *)0x0;
      local_120 = (char *)0x0;
      local_11c = 0;
      local_118 = 0;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = pcVar4 + -(int)(local_114 + 1);
      if (pcVar4 != (char *)0x0) {
        FUN_004fbb70(uVar2);
        local_124 = pcVar4;
        FUN_004fb5c0(pcVar4 + 1,1);
        _Src = local_120;
        _memcpy(local_120,local_114,(size_t)pcVar4);
        _Src[(int)pcVar4] = '\0';
      }
      local_4 = 0;
      pcVar4 = _Src;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = pcVar4 + (-1 - (int)(_Src + 1));
      if (_Src[(int)pcVar4] == '\n') {
        _Src[(int)pcVar4] = '\0';
        local_124 = pcVar4;
      }
      pcVar4 = (char *)0x0;
      if (local_124 != (char *)0x0) {
        do {
          if (('@' < _Src[(int)pcVar4]) && (_Src[(int)pcVar4] < '[')) {
            _Src[(int)pcVar4] = _Src[(int)pcVar4] + ' ';
          }
          pcVar4 = pcVar4 + 1;
        } while (pcVar4 < local_124);
      }
      pcVar4 = _Src;
      if (_Src == (char *)0x0) {
        pcVar4 = "";
      }
      if (DAT_00d3d72c == DAT_00d3d730) {
        if (DAT_00d3d730 == 0) {
          iVar5 = 0x10;
        }
        else {
          iVar5 = DAT_00d3d730 * 2;
        }
        FUN_005e30a0(iVar5);
      }
      iVar5 = DAT_00d3d72c * 0x10;
      DAT_00d3d72c = DAT_00d3d72c + 1;
      psVar6 = (size_t *)(iVar5 + _DAT_00d3d728);
      pcVar7 = pcVar4;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      sVar8 = (int)pcVar7 - (int)(pcVar4 + 1);
      if (sVar8 != 0) {
        FUN_004fbb70();
        *psVar6 = sVar8;
        FUN_004fb5c0(sVar8 + 1,1);
        _memcpy((void *)psVar6[1],pcVar4,sVar8);
        *(undefined1 *)(psVar6[1] + sVar8) = 0;
      }
      if (_Src == (char *)0x0) {
        _Src = "";
      }
      if ((int)DAT_00d75308 < 1) {
LAB_005eb79a:
        iVar5 = FUN_005ea6f0(_Src);
      }
      else {
        DAT_00d752fc = 0x811c9dc5;
        cVar1 = *_Src;
        pcVar4 = _Src;
        while (cVar1 != '\0') {
          pcVar7 = pcVar4 + 1;
          pcVar4 = pcVar4 + 1;
          DAT_00d752fc = DAT_00d752fc * 0x1000193 ^ (int)cVar1;
          cVar1 = *pcVar7;
        }
        if ((*(int *)(DAT_00d75304 + (DAT_00d752fc % DAT_00d75308) * 4) == 0) ||
           (iVar5 = FUN_005e4d90(_Src,DAT_00d752fc), iVar5 == 0)) goto LAB_005eb79a;
      }
      pcVar4 = _Src;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      sVar8 = (int)pcVar4 - (int)(_Src + 1);
      if (sVar8 != 0) {
        FUN_004fbb70();
        *(size_t *)(iVar5 + 0x14) = sVar8;
        FUN_004fb5c0(sVar8 + 1,1);
        _memcpy(*(void **)(iVar5 + 0x18),_Src,sVar8);
        *(undefined1 *)(sVar8 + *(int *)(iVar5 + 0x18)) = 0;
      }
      local_4 = 0xffffffff;
      FUN_004fbb70();
      pcVar4 = _fgets(local_114,0x104,local_128);
    }
    if (local_128 != (FILE *)0x0) {
      _fclose(local_128);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_128);
  return;
}



// --- FUN_005eb860 @ 005eb860 (252 bytes) ---

void __thiscall FUN_005eb860(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf7b3b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_00d3d72c < 1) {
    FUN_005eb570(DAT_00d39fcc ^ (uint)&stack0xffffffe4);
  }
  *(undefined4 *)(param_1 + 0x7c) = param_3;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (-1 - (int)(param_2 + 1));
  if (((char *)0x1 < pcVar2) && ((param_2[(int)pcVar2] == '/' || (param_2[(int)pcVar2] == '\\')))) {
    param_2[(int)pcVar2] = '\0';
  }
  iVar3 = FUN_00401370(0x28);
  local_4 = 0;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005e95b0();
  }
  iVar4 = *(int *)(param_1 + 0x34);
  local_4 = 0xffffffff;
  if (*(int *)(param_1 + 0x30) == iVar4) {
    if (iVar4 == 0) {
      iVar4 = 0x10;
    }
    else {
      iVar4 = iVar4 * 2;
    }
    FUN_005e8c60(iVar4);
  }
  iVar4 = *(int *)(param_1 + 0x30);
  *(int *)(param_1 + 0x30) = iVar4 + 1;
  *(int *)(*(int *)(param_1 + 0x2c) + iVar4 * 4) = iVar3;
  FUN_004fbfe0(param_2);
  *(int *)(iVar3 + 0x14) = iVar4;
  FUN_005eac70(iVar3);
  FUN_005eb110(param_2);
  ExceptionList = local_c;
  return;
}



// --- FUN_005eb960 @ 005eb960 (127 bytes) ---

undefined4 * __fastcall FUN_005eb960(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf6b8b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar2 = FUN_00401370(8,uVar1);
  local_4 = 0;
  if (iVar2 != 0) {
    uVar3 = FUN_005e7310();
    *param_1 = uVar3;
    ExceptionList = local_c;
    return param_1;
  }
  *param_1 = 0;
  ExceptionList = local_c;
  return param_1;
}



// --- FUN_005eb9e0 @ 005eb9e0 (120 bytes) ---

void __fastcall FUN_005eb9e0(int *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf7b60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    local_8 = 0;
    (*(code *)**(undefined4 **)*param_1)(1);
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    local_8 = 2;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@005eba4b @ 005eba4b (13 bytes) ---

undefined * Catch_All_005eba4b(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005eba58;
}



// --- Catch_All@005eba5d @ 005eba5d (6 bytes) ---

undefined * Catch_All_005eba5d(void)

{
  return &DAT_005eba63;
}



// --- FUN_005eba80 @ 005eba80 (122 bytes) ---

void FUN_005eba80(byte *param_1,uint *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  
  *param_2 = 0x12345678;
  param_2[1] = 0x23456789;
  param_2[2] = 0x34567890;
  if (param_1 != (byte *)0x0) {
    bVar1 = *param_1;
    while (bVar1 != 0) {
      uVar2 = *(uint *)(param_3 + (((uint)bVar1 ^ *param_2) & 0xff) * 4) ^ *param_2 >> 8;
      *param_2 = uVar2;
      uVar2 = ((uVar2 & 0xff) + param_2[1]) * 0x8088405 + 1;
      param_2[1] = uVar2;
      param_1 = param_1 + 1;
      param_2[2] = param_2[2] >> 8 ^ *(uint *)(param_3 + ((uVar2 >> 0x18 ^ param_2[2]) & 0xff) * 4);
      bVar1 = *param_1;
    }
  }
  return;
}



// --- FUN_005ebb00 @ 005ebb00 (136 bytes) ---

void FUN_005ebb00(uint *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_4) {
    do {
      uVar1 = param_1[2] & 0xfffd | 2;
      *(byte *)(iVar2 + param_3) = *(byte *)(iVar2 + param_3) ^ (byte)((uVar1 ^ 1) * uVar1 >> 8);
      uVar1 = *(uint *)(param_2 + (((uint)*(byte *)(iVar2 + param_3) ^ *param_1) & 0xff) * 4) ^
              *param_1 >> 8;
      *param_1 = uVar1;
      iVar2 = iVar2 + 1;
      uVar1 = ((uVar1 & 0xff) + param_1[1]) * 0x8088405 + 1;
      param_1[1] = uVar1;
      param_1[2] = param_1[2] >> 8 ^ *(uint *)(param_2 + ((uVar1 >> 0x18 ^ param_1[2]) & 0xff) * 4);
    } while (iVar2 < param_4);
  }
  return;
}



// --- FUN_005ebb90 @ 005ebb90 (61 bytes) ---

void __thiscall FUN_005ebb90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_c [12];
  
  uVar1 = *(undefined4 *)(*param_1 + 4);
  FUN_005eba80(param_4,local_c,uVar1);
  FUN_005ebb00(local_c,uVar1,param_2,param_3);
  return;
}



// --- FUN_005ebbd0 @ 005ebbd0 (150 bytes) ---

void FUN_005ebbd0(uint *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < param_4) {
    do {
      bVar1 = *(byte *)(param_3 + iVar5);
      uVar2 = param_1[2];
      uVar3 = *(uint *)(param_2 + (((uint)bVar1 ^ *param_1) & 0xff) * 4) ^ *param_1 >> 8;
      *param_1 = uVar3;
      uVar3 = ((uVar3 & 0xff) + param_1[1]) * 0x8088405 + 1;
      param_1[1] = uVar3;
      uVar4 = uVar2 & 0xfffd | 2;
      param_1[2] = uVar2 >> 8 ^ *(uint *)(param_2 + ((uVar3 >> 0x18 ^ uVar2) & 0xff) * 4);
      *(byte *)(param_3 + iVar5) = (byte)((uVar4 ^ 1) * uVar4 >> 8) ^ bVar1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_4);
  }
  return;
}



// --- FUN_005ebc70 @ 005ebc70 (61 bytes) ---

void __thiscall FUN_005ebc70(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_c [12];
  
  uVar1 = *(undefined4 *)(*param_1 + 4);
  FUN_005eba80(param_4,local_c,uVar1);
  FUN_005ebbd0(local_c,uVar1,param_2,param_3);
  return;
}



// --- FUN_005ebcb0 @ 005ebcb0 (236 bytes) ---

undefined4 __thiscall
FUN_005ebcb0(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7b80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((param_4 == 2) || (param_4 == 3)) {
    if ((*(size_t *)(param_1 + 8) != param_3) &&
       ((*(size_t *)(param_1 + 8) != 0 && (*(int *)(param_1 + 4) != 0)))) {
      local_8 = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(param_1 + 4));
    }
    if (*(int *)(param_1 + 4) == 0) {
      uVar1 = FUN_00401370(param_3);
      *(undefined4 *)(param_1 + 4) = uVar1;
    }
    _memcpy(*(void **)(param_1 + 4),param_2,param_3);
    *(size_t *)(param_1 + 8) = param_3;
  }
  switch(param_4) {
  case 0:
    FUN_005ebc70(param_2,param_3,param_5);
    break;
  case 1:
    goto LAB_005ebda4;
  case 2:
    FUN_005ebc70(*(undefined4 *)(param_1 + 4),param_3,param_5);
    break;
  case 3:
    param_2 = *(void **)(param_1 + 4);
LAB_005ebda4:
    FUN_005ebb90(param_2,param_3,param_5);
  }
  ExceptionList = local_10;
  return *(undefined4 *)(param_1 + 4);
}



// --- Catch_All@005ebd1b @ 005ebd1b (13 bytes) ---

undefined * Catch_All_005ebd1b(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005ebd28;
}



// --- FUN_005ebde0 @ 005ebde0 (29 bytes) ---

void FUN_005ebde0(void)

{
  if (DAT_00d75310 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d75310)(1);
    DAT_00d75310 = (undefined4 *)0x0;
  }
  return;
}



// --- FUN_005ebe00 @ 005ebe00 (68 bytes) ---

void FUN_005ebe00(void)

{
  if (DAT_00d75310 == (undefined4 *)0x0) {
    DAT_00d75310 = (undefined4 *)FUN_00401370(0x24);
    if (DAT_00d75310 != (undefined4 *)0x0) {
      *DAT_00d75310 = &PTR_FUN_00c89fb4;
      DAT_00d75310[1] = 0;
      DAT_00d75310[8] = 0xf;
      DAT_00d75310[7] = 0;
      *(undefined1 *)(DAT_00d75310 + 3) = 0;
      return;
    }
    DAT_00d75310 = (undefined4 *)0x0;
  }
  return;
}



// --- FUN_005ebe50 @ 005ebe50 (89 bytes) ---

void FUN_005ebe50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x58);
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Select",6);
  if (iVar1 == 0) {
    uVar2 = FUN_009e1030(0);
    *(undefined4 *)(iVar3 + 4) = uVar2;
  }
  iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Partner",7);
  if (iVar3 == 0) {
    FUN_004095b0(param_1 + 0x1c,0,0xffffffff);
  }
  return;
}



// --- FUN_005ebeb0 @ 005ebeb0 (88 bytes) ---

void __thiscall FUN_005ebeb0(undefined4 param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7ba8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009e11e0(FUN_005ebe50,param_1);
  local_8 = 0;
  FUN_009e1270(param_2,0,0);
  FUN_005ebfd0();
  ExceptionList = local_10;
  return;
}



// --- FUN_005ebf10 @ 005ebf10 (46 bytes) ---

void __thiscall FUN_005ebf10(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),param_2,(int)pcVar2 - (int)(param_2 + 1));
  return;
}



// --- FUN_005ebf40 @ 005ebf40 (53 bytes) ---

bool FUN_005ebf40(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),param_2,(int)pcVar2 - (int)(param_2 + 1));
  return iVar3 == 0;
}



// --- FUN_005ebf80 @ 005ebf80 (61 bytes) ---

undefined4 * __thiscall FUN_005ebf80(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c89fb4;
  if (0xf < (uint)param_1[8]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[3]);
  }
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005ebfd0 @ 005ebfd0 (93 bytes) ---

void __fastcall FUN_005ebfd0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x50)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x3c));
  }
  *(undefined4 *)(param_1 + 0x50) = 0xf;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  if (0xf < *(uint *)(param_1 + 0x34)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_005ec040 @ 005ec040 (22 bytes) ---

bool FUN_005ec040(uint param_1)

{
  return (*(uint *)(DAT_00d75314 + 4) & param_1) != 0;
}



// --- FUN_005ec070 @ 005ec070 (711 bytes) ---

undefined4 FUN_005ec070(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00c8a00c,2);
  if (iVar2 == 0) {
    *param_2 = 0x3b6;
    *param_3 = 0x88;
    return 2;
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00c8a008,2);
  if (iVar2 == 0) {
    *param_2 = 0x3a4;
    *param_3 = 0x80;
    return 4;
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00c8a004,2);
  if (iVar2 == 0) {
    *param_2 = 0x3a8;
    *param_3 = 0x86;
    return 8;
  }
  cVar1 = FUN_005ebf40(param_1,&DAT_00c8a000);
  if (cVar1 != '\0') {
    *param_2 = 0x4e4;
    *param_3 = 1;
    return 0x10;
  }
  cVar1 = FUN_005ebf40(param_1,&DAT_00c89ffc);
  if (cVar1 != '\0') {
    *param_2 = 0x3b5;
    *param_3 = 1;
    return 0x20;
  }
  cVar1 = FUN_005ebf40(param_1,&DAT_00c89ff8);
  if (cVar1 != '\0') {
    *param_2 = 0x4e4;
    *param_3 = 1;
    return 0x40;
  }
  cVar1 = FUN_005ebf40(param_1,&DAT_00c89ff4);
  if (cVar1 != '\0') {
    *param_2 = 0x4e4;
    *param_3 = 1;
    return 0x80;
  }
  cVar1 = FUN_005ebf40(param_1,&DAT_00c89ff0);
  if (cVar1 != '\0') {
    *param_2 = 0x4e4;
    *param_3 = 1;
    return 0x100;
  }
  cVar1 = FUN_005ebf40(param_1,&DAT_00c89fec);
  if (cVar1 != '\0') {
    *param_2 = 0x4e4;
    *param_3 = 1;
    return 0x200;
  }
  cVar1 = FUN_005ebf40(param_1,&DAT_00c89fe8);
  if (cVar1 != '\0') {
    *param_2 = 0x4e3;
    *param_3 = 0xcc;
    return 0x400;
  }
  cVar1 = FUN_005ebf40(param_1,&DAT_00c89fe4);
  if (cVar1 != '\0') {
    *param_2 = 0x36a;
    *param_3 = 0xde;
    return 0x800;
  }
  cVar1 = FUN_005ebf40(param_1,&DAT_00c89fe0);
  if (cVar1 != '\0') {
    *param_2 = 0x3a8;
    *param_3 = 0x86;
    return 0x1000;
  }
  cVar1 = FUN_005ebf40(param_1,&DAT_00c89fdc);
  if (cVar1 != '\0') {
    *param_2 = 0x4e4;
    *param_3 = 1;
    return 0x2000;
  }
  cVar1 = FUN_005ebf40(param_1,&DAT_00c89fd8);
  if (cVar1 != '\0') {
    *param_2 = 0x4e4;
    *param_3 = 1;
    return 0x4000;
  }
  cVar1 = FUN_005ebf40(param_1,&DAT_00c89fd0);
  if (cVar1 != '\0') {
    *param_2 = 0x3b6;
    *param_3 = 0x88;
    return 0x80000001;
  }
  *param_2 = 0x3b6;
  *param_3 = 0x88;
  return 1;
}



// --- FUN_005ec340 @ 005ec340 (24 bytes) ---

undefined4 * __fastcall FUN_005ec340(undefined4 *param_1)

{
  FUN_005ec750();
  *param_1 = &PTR_FUN_00c89fc8;
  DAT_00d75314 = param_1;
  return param_1;
}



// --- FUN_005ec360 @ 005ec360 (103 bytes) ---

void FUN_005ec360(void)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7bfb;
  local_10 = ExceptionList;
  if (DAT_00d75314 == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)FUN_00401370(0x128);
    local_8 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      DAT_00d75314 = (undefined4 *)0x0;
    }
    else {
      FUN_005ec750();
      *puVar1 = &PTR_FUN_00c89fc8;
      DAT_00d75314 = puVar1;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005ec3d0 @ 005ec3d0 (25 bytes) ---

void FUN_005ec3d0(void)

{
  int iVar1;
  
  iVar1 = DAT_00d75314;
  if (DAT_00d75314 != 0) {
    FUN_005ec620();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  return;
}



// --- FUN_005ec400 @ 005ec400 (442 bytes) ---

void FUN_005ec400(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x58);
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Locate",6);
  if (iVar2 == 0) {
    uVar3 = FUN_005ec070(param_1 + 0x1c,iVar4 + 8,iVar4 + 0xc);
    *(undefined4 *)(iVar4 + 4) = uVar3;
    return;
  }
  iVar4 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"DJ_Home",7);
  if (iVar4 == 0) {
    FUN_004095b0(param_1 + 0x1c,0,0xffffffff);
    return;
  }
  iVar4 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"DJ_Payment",10);
  if (iVar4 == 0) {
    FUN_004095b0(param_1 + 0x1c,0,0xffffffff);
    return;
  }
  cVar1 = FUN_005ebf40(param_1,&DAT_00c8a07c);
  if (cVar1 != '\0') {
    FUN_004095b0(param_1 + 0x1c,0,0xffffffff);
    return;
  }
  cVar1 = FUN_005ebf40(param_1,"DJ_ClassChange1");
  if (cVar1 != '\0') {
    FUN_00500040(param_1 + 0x1c);
    return;
  }
  cVar1 = FUN_005ebf40(param_1,"DJ_ClassChange2");
  if (cVar1 != '\0') {
    FUN_00500040(param_1 + 0x1c);
    return;
  }
  cVar1 = FUN_005ebf40(param_1,"DJ_ClassChange3");
  if (cVar1 != '\0') {
    FUN_00500040(param_1 + 0x1c);
    return;
  }
  cVar1 = FUN_005ebf40(param_1,"DJ_ClassChange4");
  if (cVar1 != '\0') {
    FUN_00500040(param_1 + 0x1c);
    return;
  }
  cVar1 = FUN_005ebf40(param_1,"DJ_Login");
  if (cVar1 != '\0') {
    FUN_00500040(param_1 + 0x1c);
    return;
  }
  cVar1 = FUN_005ebf40(param_1,"DJ_WebItemMall");
  if (cVar1 != '\0') {
    FUN_00500040(param_1 + 0x1c);
    return;
  }
  cVar1 = FUN_005ebf40(param_1,"DJ_WebItemMall2");
  if (cVar1 != '\0') {
    FUN_00500040(param_1 + 0x1c);
  }
  return;
}



// --- FUN_005ec5c0 @ 005ec5c0 (88 bytes) ---

void __thiscall FUN_005ec5c0(undefined4 param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7c0d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009e11e0(FUN_005ec400,param_1);
  local_8 = 0;
  FUN_009e1270(param_2,0,0);
  FUN_005ebfd0();
  ExceptionList = local_10;
  return;
}



// --- FUN_005ec620 @ 005ec620 (271 bytes) ---

void __fastcall FUN_005ec620(int param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf7be1;
  local_10 = ExceptionList;
  local_8 = 2;
  if (0xf < *(uint *)(param_1 + 0x124)) {
    ExceptionList = &local_10;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x110));
  }
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x124) = 0xf;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined1 *)(param_1 + 0x110) = 0;
  if (0xf < *(uint *)(param_1 + 0x108)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xf4));
  }
  *(undefined4 *)(param_1 + 0x108) = 0xf;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  if (0xf < *(uint *)(param_1 + 0xec)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xd8));
  }
  *(undefined4 *)(param_1 + 0xec) = 0xf;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined1 *)(param_1 + 0xd8) = 0;
  _eh_vector_destructor_iterator_((void *)(param_1 + 100),0x1c,4,FUN_006703d0);
  if (0xf < *(uint *)(param_1 + 0x60)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x4c));
  }
  *(undefined4 *)(param_1 + 0x60) = 0xf;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if (0xf < *(uint *)(param_1 + 0x44)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x44) = 0xf;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  if (0xf < *(uint *)(param_1 + 0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x28) = 0xf;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_005ec750 @ 005ec750 (176 bytes) ---

undefined4 * __fastcall FUN_005ec750(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf7be1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR___purecall_00cb7770;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[0x11] = 0xf;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0x18] = 0xf;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  local_8 = 2;
  _eh_vector_constructor_iterator_(param_1 + 0x19,0x1c,4,FUN_004ffae0,FUN_006703d0);
  param_1[0x3b] = 0xf;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x42] = 0xf;
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x49] = 0xf;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_005ec800 @ 005ec800 (36 bytes) ---

undefined4 * __thiscall FUN_005ec800(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c89fc8;
  FUN_005ec620();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005ec830 @ 005ec830 (133 bytes) ---

int __fastcall FUN_005ec830(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  if (DAT_00d758a8 == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x82c,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      DAT_00d758a8 = 0;
    }
    else {
      DAT_00d758a8 = FUN_005f0180(iVar1);
    }
    local_8 = 0xffffffff;
    if (DAT_00d758a8 == 0) {
      FUN_004fe8f0(0,"ms_pkInstance","error.log",
                   "d:\\workspace\\dj_ud\\elfonline\\elfclient\\game\\Version.h",10);
    }
  }
  ExceptionList = local_10;
  return DAT_00d758a8;
}



// --- FUN_005ec8c0 @ 005ec8c0 (133 bytes) ---

int __fastcall FUN_005ec8c0(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  if (DAT_00d77acc == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0xfc,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      DAT_00d77acc = 0;
    }
    else {
      DAT_00d77acc = FUN_009e23e0(iVar1);
    }
    local_8 = 0xffffffff;
    if (DAT_00d77acc == 0) {
      FUN_004fe8f0(0,"m_pInstance","error.log",
                   "d:\\workspace\\dj_ud\\elfonline\\elfclient\\game\\../XLib/SmartHardware/Hardware.h"
                   ,0x1e);
    }
  }
  ExceptionList = local_10;
  return DAT_00d77acc;
}



// --- FUN_005ec950 @ 005ec950 (6 bytes) ---

undefined4 FUN_005ec950(void)

{
  return DAT_00d71340;
}



// --- FUN_005ec960 @ 005ec960 (78 bytes) ---

void __fastcall FUN_005ec960(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf7c28;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8a148;
  local_8 = 0;
  FUN_005f0860();
  local_8 = 0xffffffff;
  FUN_004fa8c0();
  ExceptionList = local_10;
  return;
}



// --- FUN_005ec9b0 @ 005ec9b0 (47 bytes) ---

void __fastcall FUN_005ec9b0(int param_1)

{
  *(undefined1 *)(param_1 + 0x11e) = 0;
  PostQuitMessage(0x12);
  if (*(int **)(param_1 + 0x110) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x110) + 0x28))();
    *(undefined4 *)(param_1 + 0x110) = 0;
  }
  return;
}



