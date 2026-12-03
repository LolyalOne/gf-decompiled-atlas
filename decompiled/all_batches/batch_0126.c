// === GrandFantasia.exe FULL DECOMPILE batch_0126.c (funcs 5001..5040 / 52225) ===

// --- FUN_004fe9a0 @ 004fe9a0 (73 bytes) ---

void FUN_004fe9a0(undefined4 param_1,char *param_2)

{
  char local_404 [1024];
  
  _vsprintf_s(local_404,0x400,param_2,&stack0x0000000c);
  FUN_00503370(&DAT_00c600c4,local_404,0x10100,DAT_00d715ac,0,0);
  return;
}



// --- FUN_004fe9f0 @ 004fe9f0 (72 bytes) ---

void FUN_004fe9f0(char *param_1)

{
  char local_404 [1024];
  
  _vsprintf_s(local_404,0x400,param_1,&stack0x00000008);
  FUN_00503370(&DAT_00c600c4,local_404,0,DAT_00d715b0,0,0);
  return;
}



// --- FUN_004fea40 @ 004fea40 (54 bytes) ---

void FUN_004fea40(undefined4 param_1,char *param_2)

{
  char local_20c [520];
  
  _vsprintf_s(local_20c,0x208,param_2,&stack0x0000000c);
  OutputDebugStringA(local_20c);
  return;
}



// --- FUN_004fea80 @ 004fea80 (80 bytes) ---

undefined * FUN_004fea80(char *param_1)

{
  if (param_1 == &DAT_00d717b8) {
    FUN_00503370("_pcCmp","util::sprintf recycle use it!!",0x11111111,"error.log","..\\Util.cpp",
                 0x18);
  }
  _vsprintf_s(&DAT_00d717b8,0x800,param_1,&stack0x00000008);
  return &DAT_00d717b8;
}



// --- FUN_004fead0 @ 004fead0 (451 bytes) ---

void FUN_004fead0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined1 local_1f8 [132];
  undefined4 local_174 [7];
  uint local_158;
  uint local_154;
  undefined4 local_150;
  undefined4 local_14c;
  uint local_a4;
  uint *local_c;
  uint *local_8;
  
  local_174[0] = Ordinal_151(local_1f8);
  Ordinal_150(local_174,0x3e,0x168);
  iVar4 = Ordinal_152(local_174,param_1);
  if (iVar4 == 0) {
    Ordinal_143(local_174);
    return;
  }
  local_158 = **(uint **)(param_2 + 0x54);
  cVar1 = *(char *)(param_2 + 9);
  local_154 = **(uint **)(param_2 + 0x58);
  if (cVar1 == '\x10') {
    local_150 = 2;
  }
  else if ((cVar1 == '\x18') || (cVar1 == ' ')) {
    local_150 = 3;
  }
  local_14c = 2;
  Ordinal_148(local_174);
  Ordinal_147(local_174,100,0);
  Ordinal_146(local_174,1);
  iVar4 = **(int **)(param_2 + 0x5c);
  iVar2 = *(int *)(param_2 + 0x50);
  local_8 = (uint *)FUN_004013f0(local_158 * 3 + 4);
  if (local_8 == (uint *)0x0) goto LAB_004fec67;
  local_c = local_8;
  if (cVar1 == '\x10') {
    iVar7 = 2;
LAB_004febee:
    if (local_a4 < local_154) {
      do {
        uVar5 = 0;
        puVar6 = local_8;
        if (local_158 != 0) {
          do {
            uVar3 = *(uint *)((local_a4 * local_158 + uVar5) * iVar7 + iVar4 + iVar2);
            *puVar6 = ((uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18) >> 8;
            uVar5 = uVar5 + 1;
            puVar6 = (uint *)((int)puVar6 + 3);
          } while (uVar5 < local_158);
        }
        Ordinal_145(local_174,&local_c,1);
      } while (local_a4 < local_154);
    }
  }
  else {
    if (cVar1 == '\x18') {
      iVar7 = 3;
      goto LAB_004febee;
    }
    if (cVar1 == ' ') {
      iVar7 = 4;
      goto LAB_004febee;
    }
  }
  FUN_00401430(local_8);
LAB_004fec67:
  Ordinal_144(local_174);
  Ordinal_153(local_174);
  Ordinal_143(local_174);
  return;
}



// --- FUN_004feca0 @ 004feca0 (167 bytes) ---

void FUN_004feca0(undefined4 *param_1,char param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  char local_404 [1024];
  
  if (param_2 == '\0') {
    _sprintf_s(local_404,0x400,"FILE: %s (%d)\n\n",*param_1,param_1[1]);
    pcVar2 = local_404;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _vsprintf_s(local_404 + ((int)pcVar2 - (int)(local_404 + 1)),
                0x3ff - ((int)pcVar2 - (int)(local_404 + 1)),param_3,&stack0x00000010);
    MessageBoxA(DAT_00d71348,local_404,"Error",0);
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&stack0x0000000b,local_404);
  }
  return;
}



// --- FUN_004fed50 @ 004fed50 (117 bytes) ---

int FUN_004fed50(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar1 = *(int *)(param_2 + 0x14);
  iVar3 = 0;
  local_8 = 0;
  if (iVar1 == 0) {
    FUN_00503370("_pcCmp","nTagLen>0",0x11111111,"error.log","..\\Util.cpp",0xd4);
  }
  while( true ) {
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      iVar2 = param_2 + 4;
    }
    else {
      iVar2 = *(int *)(param_2 + 4);
    }
    iVar3 = FUN_004ff830(iVar2,iVar3,*(undefined4 *)(param_2 + 0x14));
    if (iVar3 == -1) break;
    local_8 = local_8 + 1;
    iVar3 = iVar3 + iVar1;
  }
  return local_8;
}



// --- FUN_004fedd0 @ 004fedd0 (306 bytes) ---

void FUN_004fedd0(int param_1)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  char cVar6;
  int local_c;
  char *local_8;
  
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    iVar5 = param_1 + 4;
  }
  else {
    iVar5 = *(int *)(param_1 + 4);
  }
  FUN_004ff920(iVar5,param_1);
  do {
    uVar2 = *(uint *)(param_1 + 0x18);
    if (uVar2 < 0x10) {
      iVar5 = param_1 + 4;
    }
    else {
      iVar5 = *(int *)(param_1 + 4);
    }
    pcVar1 = (char *)(*(int *)(param_1 + 0x14) + iVar5);
    if (pcVar1 == (char *)0x0) {
LAB_004fee3e:
      FUN_004dd294();
    }
    else {
      pcVar3 = (char *)(param_1 + 4);
      if (0xf < uVar2) {
        pcVar3 = *(char **)pcVar3;
      }
      if (pcVar1 < pcVar3) goto LAB_004fee3e;
      puVar4 = (undefined4 *)(param_1 + 4);
      if (0xf < uVar2) {
        puVar4 = (undefined4 *)*puVar4;
      }
      if ((char *)(*(int *)(param_1 + 0x14) + (int)puVar4) < pcVar1) goto LAB_004fee3e;
    }
    if ((local_c != -2) && ((local_c == 0 || (local_c != param_1)))) {
      FUN_004dd294();
    }
    if (local_8 == pcVar1) {
      return;
    }
    if (local_c != -2) {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (*(uint *)(local_c + 0x18) < 0x10) {
        iVar5 = local_c + 4;
      }
      else {
        iVar5 = *(int *)(local_c + 4);
      }
      if ((char *)(*(int *)(local_c + 0x14) + iVar5) <= local_8) {
        FUN_004dd294();
      }
    }
    cVar6 = *local_8;
    if ((byte)(cVar6 + 0xbfU) < 0x1a) {
      cVar6 = cVar6 + ' ';
    }
    if (local_c != -2) {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (*(uint *)(local_c + 0x18) < 0x10) {
        iVar5 = local_c + 4;
      }
      else {
        iVar5 = *(int *)(local_c + 4);
      }
      if ((char *)(*(int *)(local_c + 0x14) + iVar5) <= local_8) {
        FUN_004dd294();
      }
    }
    *local_8 = cVar6;
    if (local_c != -2) {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (*(uint *)(local_c + 0x18) < 0x10) {
        iVar5 = local_c + 4;
      }
      else {
        iVar5 = *(int *)(local_c + 4);
      }
      if ((char *)(*(int *)(local_c + 0x14) + iVar5) <= local_8) {
        FUN_004dd294();
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



// --- FUN_004fef10 @ 004fef10 (118 bytes) ---

int FUN_004fef10(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_2 + 0x14);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_3 + 0x14);
    iVar4 = 0;
    while( true ) {
      if (*(uint *)(param_2 + 0x18) < 0x10) {
        iVar3 = param_2 + 4;
      }
      else {
        iVar3 = *(int *)(param_2 + 4);
      }
      iVar4 = FUN_004ff830(iVar3,iVar4,*(undefined4 *)(param_2 + 0x14));
      if (iVar4 == -1) break;
      FUN_004ffb00(iVar4,iVar1,param_3,0,0xffffffff);
      iVar4 = iVar4 + iVar2;
      local_8 = local_8 + 1;
    }
    return local_8;
  }
  return 0;
}



// --- FUN_004fef90 @ 004fef90 (408 bytes) ---

void __thiscall FUN_004fef90(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee130;
  local_10 = ExceptionList;
  if (param_3 != (char *)0x0) {
    pcVar3 = param_3;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    ExceptionList = &local_10;
    FUN_004096a0(param_3,(int)pcVar3 - (int)(param_3 + 1));
    for (uVar5 = 0;
        (((*(int *)(param_1 + 0x24) != 0 &&
          (uVar5 < (uint)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2))) &&
         (iVar2 = *(int *)(param_1 + 0x34), iVar2 != 0)) &&
        (uVar5 < (uint)(*(int *)(param_1 + 0x38) - iVar2 >> 2))); uVar5 = uVar5 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x38) - iVar2 >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      pcVar3 = *(char **)(*(int *)(param_1 + 0x34) + uVar5 * 4);
      local_30 = 0xf;
      local_34 = 0;
      local_44 = local_44 & 0xffffff00;
      pcVar4 = pcVar3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
      local_8 = 0;
      if ((*(int *)(param_1 + 0x24) == 0) ||
         ((uint)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      pcVar3 = *(char **)(*(int *)(param_1 + 0x24) + uVar5 * 4);
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      pcVar4 = pcVar3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_004fef10(param_2,local_2c,local_48);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      local_8 = 0xffffffff;
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_004ff130 @ 004ff130 (129 bytes) ---

void FUN_004ff130(int param_1,int param_2,ushort param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  
  if (0 < (short)param_3) {
    uVar5 = *(uint *)(param_1 + 0x14);
    if ((param_3 < uVar5) && (uVar1 = *(uint *)(param_2 + 0x14), uVar1 < param_3)) {
      iVar3 = FUN_005ec360();
      uVar2 = *(undefined4 *)(iVar3 + 8);
      sVar6 = (short)uVar5;
      while ((short)(param_3 - (short)uVar1) < sVar6) {
        uVar4 = FUN_00403d50((int)(short)uVar5);
        uVar5 = FUN_004fe6e0(uVar2,uVar4);
        sVar6 = (short)uVar5;
      }
      FUN_00409310((int)sVar6,0xffffffff);
      FUN_00404100(param_2,0,0xffffffff);
    }
  }
  return;
}



// --- FUN_004ff1c0 @ 004ff1c0 (440 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_004ff1c0(int param_1,undefined4 param_2)

{
  DWORD DVar1;
  BOOL BVar2;
  uint uVar3;
  undefined4 *******pppppppuVar4;
  undefined4 *******pppppppuVar5;
  uint uVar6;
  undefined1 local_2548 [8192];
  WCHAR local_548 [256];
  WCHAR local_348 [260];
  char local_140 [256];
  undefined1 local_40 [8];
  LPVOID local_38;
  DWORD local_34;
  undefined1 local_30 [4];
  undefined4 ******local_2c [4];
  int local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee142;
  local_10 = ExceptionList;
  uVar6 = 0;
  local_14 = 0;
  ExceptionList = &local_10;
  GetModuleFileNameW((HMODULE)0x0,local_348,0x103);
  DVar1 = GetFileVersionInfoSizeW(local_348,&local_34);
  if ((DVar1 != 0) && (BVar2 = GetFileVersionInfoW(local_348,0,0x1000,local_2548), BVar2 != 0)) {
    _sprintf_s(local_140,0x100,"\\StringFileInfo\\040404B0\\%s",param_2);
    uVar3 = 0;
    do {
      local_548[uVar3] = (short)local_140[uVar3];
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    BVar2 = VerQueryValueW(local_2548,local_548,&local_38,&local_34);
    if (BVar2 != 0) {
      local_18 = 0xf;
      local_1c = 0;
      local_2c[0] = (undefined4 ******)((uint)local_2c[0] & 0xffffff00);
      local_8 = 0;
      do {
        if (*(short *)(uVar6 + (int)local_38) == 0) break;
        local_14 = CONCAT31(local_14._1_3_,*(undefined1 *)(uVar6 + (int)local_38));
        pppppppuVar4 = (undefined4 *******)local_2c[0];
        if (local_18 < 0x10) {
          pppppppuVar4 = local_2c;
        }
        pppppppuVar4 = (undefined4 *******)((int)pppppppuVar4 + local_1c);
        if (pppppppuVar4 == (undefined4 *******)0x0) {
LAB_004ff2f8:
          FUN_004dd294();
        }
        else {
          pppppppuVar5 = (undefined4 *******)local_2c[0];
          if (local_18 < 0x10) {
            pppppppuVar5 = local_2c;
          }
          if (pppppppuVar4 < pppppppuVar5) goto LAB_004ff2f8;
          pppppppuVar5 = (undefined4 *******)local_2c[0];
          if (local_18 < 0x10) {
            pppppppuVar5 = local_2c;
          }
          if ((undefined4 *******)((int)pppppppuVar5 + local_1c) < pppppppuVar4) goto LAB_004ff2f8;
        }
        FUN_004fffb0(local_40,local_30,pppppppuVar4,local_14);
        uVar6 = uVar6 + 2;
      } while (uVar6 < 0x200);
      *(undefined4 *)(param_1 + 0x18) = 0xf;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      FUN_004095b0(local_30,0,0xffffffff);
      if (local_18 < 0x10) {
        ExceptionList = local_10;
        return param_1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_004ff3a0 @ 004ff3a0 (228 bytes) ---

int FUN_004ff3a0(int param_1,char *param_2,char param_3)

{
  char *_Str;
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00754a00(local_c,param_1,uVar2,param_1,uVar1);
  _Str = param_2;
  pcVar4 = _strchr(param_2,(int)param_3);
  while (pcVar4 != (char *)0x0) {
    uVar1 = *(uint *)(param_1 + 4);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 2))) {
      uVar2 = *(uint *)(param_1 + 8);
      if (uVar2 < uVar1) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_c,param_1,uVar2,&param_2);
    }
    else {
      puVar3 = *(undefined4 **)(param_1 + 8);
      *puVar3 = _Str;
      *(undefined4 **)(param_1 + 8) = puVar3 + 1;
    }
    _Str = pcVar4 + 1;
    *pcVar4 = '\0';
    param_2 = _Str;
    pcVar4 = _strchr(_Str,(int)param_3);
  }
  FUN_0084c690(&param_2);
  if (*(int *)(param_1 + 4) != 0) {
    return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  return 0;
}



// --- FUN_004ff490 @ 004ff490 (106 bytes) ---

char * __thiscall FUN_004ff490(char *param_1,char *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bee162;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x24] = '\0';
  param_1[0x25] = '\0';
  param_1[0x26] = '\0';
  param_1[0x27] = '\0';
  param_1[0x28] = '\0';
  param_1[0x29] = '\0';
  param_1[0x2a] = '\0';
  param_1[0x2b] = '\0';
  param_1[0x2c] = '\0';
  param_1[0x2d] = '\0';
  param_1[0x2e] = '\0';
  param_1[0x2f] = '\0';
  param_1[0x34] = '\0';
  param_1[0x35] = '\0';
  param_1[0x36] = '\0';
  param_1[0x37] = '\0';
  param_1[0x38] = '\0';
  param_1[0x39] = '\0';
  param_1[0x3a] = '\0';
  param_1[0x3b] = '\0';
  param_1[0x3c] = '\0';
  param_1[0x3d] = '\0';
  param_1[0x3e] = '\0';
  param_1[0x3f] = '\0';
  local_8 = 1;
  _strcpy_s(param_1,0x20,param_2);
  FUN_004ff3a0(param_1 + 0x20,param_1,0x2c);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_004ff500 @ 004ff500 (422 bytes) ---

void FUN_004ff500(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char local_460 [1024];
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined2 local_18;
  char local_16 [6];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee184;
  local_10 = ExceptionList;
  if (param_2 != (char *)0x0) {
    ExceptionList = &local_10;
    _vsprintf_s(local_460,0x400,param_2,&stack0x0000000c);
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_8 = 0;
    iVar2 = FUN_004ff3a0(local_28,local_460,0x2c);
    if (iVar2 == 0) {
LAB_004ff691:
      if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_24);
      }
    }
    else {
      local_16[0] = DAT_00c4f13e;
      local_18 = DAT_00c4f13c;
      local_16[1] = '\0';
      local_16[2] = '\0';
      local_16[3] = '\0';
      local_16[4] = '\0';
      local_16[5] = 0;
      uVar5 = 0;
      while (local_24 != 0) {
        if ((uint)(local_20 - local_24 >> 2) <= uVar5) goto LAB_004ff691;
        __itoa_s(uVar5 + 1,local_16,6,10);
        if ((local_24 == 0) || ((uint)(local_20 - local_24 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        pcVar4 = *(char **)(local_24 + uVar5 * 4);
        local_48 = 0xf;
        local_4c = 0;
        local_5c = local_5c & 0xffffff00;
        pcVar3 = pcVar4;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
        pcVar4 = (char *)&local_18;
        local_8._0_1_ = 1;
        local_2c = 0xf;
        local_30 = 0;
        local_40 = local_40 & 0xffffff00;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(&local_18,(int)pcVar4 - ((int)&local_18 + 1));
        local_8._0_1_ = 2;
        FUN_004fef10(param_1,local_44,local_60);
        if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_40);
        }
        local_2c = 0xf;
        local_30 = 0;
        local_40 = local_40 & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        uVar5 = uVar5 + 1;
        if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_5c);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_004ff6b0 @ 004ff6b0 (314 bytes) ---

void FUN_004ff6b0(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char local_448 [1024];
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee19e;
  local_10 = ExceptionList;
  local_448[0] = '\0';
  ExceptionList = &local_10;
  _memset(local_448 + 1,0,0x3ff);
  iVar3 = 0;
  if (*param_1 != '\0') {
    do {
      cVar1 = *param_1;
      if (cVar1 == param_2) {
        pcVar2 = local_448;
        local_448[iVar3] = '\0';
        iVar3 = 0;
        local_30 = 0xf;
        local_34 = 0;
        local_44 = local_44 & 0xffffff00;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(local_448,(int)pcVar2 - (int)(local_448 + 1));
        local_8 = 0;
        FUN_00500860(local_48);
        local_8 = 0xffffffff;
        if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_44);
        }
      }
      else {
        if (cVar1 == '\n') {
          ExceptionList = local_10;
          return;
        }
        local_448[iVar3] = cVar1;
        iVar3 = iVar3 + 1;
      }
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
    if (iVar3 != 0) {
      pcVar2 = local_448;
      local_448[iVar3] = '\0';
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(local_448,(int)pcVar2 - (int)(local_448 + 1));
      local_8 = 1;
      FUN_00500860(local_2c);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_004ff800 @ 004ff800 (42 bytes) ---

int __thiscall FUN_004ff800(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 != -2) && ((iVar1 == 0 || (iVar1 != *param_2)))) {
    FUN_004dd294();
  }
  return param_1[1] - param_2[1];
}



// --- FUN_004ff830 @ 004ff830 (191 bytes) ---

undefined4 * __thiscall FUN_004ff830(int param_1,char *param_2,undefined4 *param_3,uint param_4)

{
  void *_Buf;
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  size_t _MaxCount;
  
  uVar1 = (uint)param_3;
  if ((param_4 != 0) || (*(uint *)(param_1 + 0x14) < param_3)) {
    if ((param_3 < *(uint *)(param_1 + 0x14)) &&
       (uVar4 = *(uint *)(param_1 + 0x14) - (int)param_3, param_4 <= uVar4)) {
      _MaxCount = uVar4 + (1 - param_4);
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        iVar3 = param_1 + 4;
      }
      else {
        iVar3 = *(int *)(param_1 + 4);
      }
      param_3 = (undefined4 *)(param_1 + 4);
      _Buf = (void *)(iVar3 + uVar1);
      pvVar2 = _memchr(_Buf,(int)*param_2,_MaxCount);
      while (pvVar2 != (void *)0x0) {
        iVar3 = FUN_004fe2e0(pvVar2,param_2,param_4);
        if (iVar3 == 0) {
          if (0xf < *(uint *)(param_1 + 0x18)) {
            param_3 = (undefined4 *)*param_3;
          }
          return (undefined4 *)((int)pvVar2 - (int)param_3);
        }
        _MaxCount = (int)_Buf + ((_MaxCount - 1) - (int)pvVar2);
        _Buf = (void *)((int)pvVar2 + 1);
        pvVar2 = _memchr(_Buf,(int)*param_2,_MaxCount);
      }
    }
    param_3 = (undefined4 *)0xffffffff;
  }
  return param_3;
}



// --- FUN_004ff8f0 @ 004ff8f0 (46 bytes) ---

int FUN_004ff8f0(int param_1,int param_2,int param_3,int param_4)

{
  if (param_2 == 0) {
    return 0;
  }
  if ((param_1 != -2) && ((param_1 == 0 || (param_1 != param_3)))) {
    FUN_004dd294();
  }
  return param_2 - param_4;
}



// --- FUN_004ff920 @ 004ff920 (84 bytes) ---

int * __thiscall FUN_004ff920(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  if ((param_3 != 0) && (param_2 != (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)(param_3 + 4);
    puVar2 = puVar1;
    if (0xf < *(uint *)(param_3 + 0x18)) {
      puVar2 = (undefined4 *)*puVar1;
    }
    if (puVar2 <= param_2) {
      if (0xf < *(uint *)(param_3 + 0x18)) {
        puVar1 = (undefined4 *)*puVar1;
      }
      if (param_2 <= (undefined4 *)(*(int *)(param_3 + 0x14) + (int)puVar1)) goto LAB_004ff966;
    }
  }
  FUN_004dd294();
LAB_004ff966:
  *param_1 = param_3;
  param_1[1] = (int)param_2;
  return param_1;
}



// --- FUN_004ff980 @ 004ff980 (87 bytes) ---

void __thiscall FUN_004ff980(int param_1,int param_2,size_t param_3,char param_4)

{
  if (param_3 != 1) {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 4);
    }
    _memset((void *)(param_1 + param_2),(int)param_4,param_3);
    return;
  }
  if (0xf < *(uint *)(param_1 + 0x18)) {
    *(char *)(*(int *)(param_1 + 4) + param_2) = param_4;
    return;
  }
  *(char *)(param_1 + 4 + param_2) = param_4;
  return;
}



// --- FUN_004ff9e0 @ 004ff9e0 (92 bytes) ---

int * __thiscall FUN_004ff9e0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*param_1 != -2) {
    if (*param_1 == 0) {
      FUN_004dd294();
    }
    iVar1 = *param_1;
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar3 = iVar1 + 4;
    }
    else {
      iVar3 = *(int *)(iVar1 + 4);
    }
    if ((uint)(param_1[1] + param_2) <= (uint)(*(int *)(iVar1 + 0x14) + iVar3)) {
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        uVar2 = iVar1 + 4;
      }
      else {
        uVar2 = *(uint *)(iVar1 + 4);
      }
      if (uVar2 <= (uint)(param_1[1] + param_2)) goto LAB_004ffa31;
    }
    FUN_004dd294();
  }
LAB_004ffa31:
  param_1[1] = param_1[1] + param_2;
  return param_1;
}



// --- FUN_004ffa40 @ 004ffa40 (55 bytes) ---

undefined4 __thiscall FUN_004ffa40(int param_1,undefined4 param_2)

{
  if (0xf < *(uint *)(param_1 + 0x18)) {
    FUN_004ff920(*(undefined4 *)(param_1 + 4),param_1);
    return param_2;
  }
  FUN_004ff920(param_1 + 4,param_1);
  return param_2;
}



// --- FUN_004ffa80 @ 004ffa80 (42 bytes) ---

undefined4 __thiscall FUN_004ffa80(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    iVar1 = param_1 + 4;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
  }
  FUN_004ff920(*(int *)(param_1 + 0x14) + iVar1,param_1);
  return param_2;
}



// --- FUN_004ffab0 @ 004ffab0 (44 bytes) ---

int * __thiscall FUN_004ffab0(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(param_1 + 4);
  *param_2 = 0;
  if (uVar1 < uVar2) {
    FUN_004dd294();
  }
  *param_2 = param_1;
  param_2[1] = uVar1;
  return param_2;
}



// --- FUN_004ffae0 @ 004ffae0 (18 bytes) ---

void __fastcall FUN_004ffae0(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_004ffb00 @ 004ffb00 (912 bytes) ---

void __thiscall
FUN_004ffb00(int param_1,int *param_2,uint param_3,int *param_4,int *param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  rsize_t _MaxCount;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  
  uVar1 = (uint)param_2;
  if ((*(uint *)(param_1 + 0x14) < param_2) || (*(uint *)((int)param_4 + 0x14) < param_5)) {
    FUN_004f9494();
  }
  uVar2 = *(int *)(param_1 + 0x14) - (int)param_2;
  if (uVar2 < param_3) {
    param_3 = uVar2;
  }
  uVar3 = *(int *)((int)param_4 + 0x14) - (int)param_5;
  uVar2 = (uint)param_6;
  if (uVar3 < param_6) {
    uVar2 = uVar3;
  }
  if (-uVar2 - 1 <= *(int *)(param_1 + 0x14) - param_3) {
    FUN_004f9455();
  }
  uVar3 = *(uint *)(param_1 + 0x14);
  _MaxCount = (uVar3 - (int)param_2) - param_3;
  uVar10 = (uVar3 - param_3) + uVar2;
  if (uVar3 < uVar10) {
    if (uVar10 == 0xffffffff) {
      FUN_004f9455();
    }
    if (*(uint *)(param_1 + 0x18) < uVar10) {
      FUN_00403ef0(uVar10,*(undefined4 *)(param_1 + 0x14));
    }
    else if (uVar10 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        puVar4 = (undefined1 *)(param_1 + 4);
      }
      else {
        puVar4 = *(undefined1 **)(param_1 + 4);
      }
      *puVar4 = 0;
    }
  }
  piVar11 = (int *)(param_1 + 4);
  if ((int *)param_1 == param_4) {
    param_4 = piVar11;
    if (param_3 < uVar2) {
      if (param_2 < param_5) {
        if (param_5 < param_3 + (int)param_2) {
          piVar7 = piVar11;
          if (0xf < *(uint *)(param_1 + 0x18)) {
            piVar7 = (int *)*piVar11;
            param_4 = (int *)*piVar11;
          }
          FUN_00408b80((int)param_4 + (int)param_2,*(uint *)(param_1 + 0x18) - (int)param_2,
                       (int)piVar7 + (int)param_5,param_3);
          piVar7 = piVar11;
          param_4 = piVar11;
          if (0xf < *(uint *)(param_1 + 0x18)) {
            piVar7 = (int *)*piVar11;
            param_4 = (int *)*piVar11;
          }
          FUN_00408b80((int)piVar7 + uVar2 + (int)param_2,
                       (*(uint *)(param_1 + 0x18) - (int)param_2) - uVar2,
                       (int)param_4 + param_3 + (int)param_2,_MaxCount);
          param_2 = piVar11;
          param_4 = piVar11;
          if (0xf < *(uint *)(param_1 + 0x18)) {
            param_2 = (int *)*piVar11;
            param_4 = (int *)*piVar11;
          }
          uVar3 = uVar2 - param_3;
          iVar6 = (int)param_4 + uVar2 + (int)param_5;
          iVar8 = (*(uint *)(param_1 + 0x18) - uVar1) - param_3;
          iVar9 = (int)param_2 + param_3 + uVar1;
        }
        else {
          piVar7 = piVar11;
          if (0xf < *(uint *)(param_1 + 0x18)) {
            piVar7 = (int *)*piVar11;
            param_4 = (int *)*piVar11;
          }
          FUN_00408b80((int)piVar7 + uVar2 + (int)param_2,
                       (*(uint *)(param_1 + 0x18) - (int)param_2) - uVar2,
                       (int)param_4 + param_3 + (int)param_2,_MaxCount);
          uVar1 = *(uint *)(param_1 + 0x18);
          uVar3 = uVar2;
          if (uVar1 < 0x10) {
            iVar6 = (int)piVar11 + uVar2 + ((int)param_5 - param_3);
            iVar8 = uVar1 - (int)param_2;
            iVar9 = (int)piVar11 + (int)param_2;
          }
          else {
            iVar6 = (*piVar11 - param_3) + (int)param_5 + uVar2;
            iVar8 = uVar1 - (int)param_2;
            iVar9 = *piVar11 + (int)param_2;
          }
        }
        FUN_00408b80(iVar9,iVar8,iVar6,uVar3);
      }
      else {
        piVar7 = piVar11;
        if (0xf < *(uint *)(param_1 + 0x18)) {
          piVar7 = (int *)*piVar11;
          param_4 = (int *)*piVar11;
        }
        _memmove_s((void *)((int)piVar7 + uVar2 + (int)param_2),
                   (*(uint *)(param_1 + 0x18) - (int)param_2) - uVar2,
                   (void *)((int)param_4 + param_3 + (int)param_2),_MaxCount);
        piVar5 = piVar11;
        piVar7 = piVar11;
        if (0xf < *(uint *)(param_1 + 0x18)) {
          piVar5 = (int *)*piVar11;
          piVar7 = (int *)*piVar11;
        }
        _memmove_s((void *)((int)piVar5 + (int)param_2),*(uint *)(param_1 + 0x18) - (int)param_2,
                   (void *)((int)piVar7 + (int)param_5),uVar2);
      }
    }
    else {
      piVar7 = piVar11;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        piVar7 = (int *)*piVar11;
        param_4 = (int *)*piVar11;
      }
      _memmove_s((void *)((int)param_4 + (int)param_2),*(uint *)(param_1 + 0x18) - (int)param_2,
                 (void *)((int)piVar7 + (int)param_5),uVar2);
      piVar7 = piVar11;
      param_5 = piVar11;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        piVar7 = (int *)*piVar11;
        param_5 = (int *)*piVar11;
      }
      _memmove_s((void *)((int)piVar7 + uVar2 + (int)param_2),
                 (*(uint *)(param_1 + 0x18) - (int)param_2) - uVar2,
                 (void *)((int)param_5 + param_3 + (int)param_2),_MaxCount);
    }
  }
  else {
    piVar7 = piVar11;
    param_6 = piVar11;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      piVar7 = (int *)*piVar11;
      param_6 = (int *)*piVar11;
    }
    _memmove_s((void *)((int)piVar7 + uVar2 + (int)param_2),
               (*(uint *)(param_1 + 0x18) - (int)param_2) - uVar2,
               (void *)((int)param_6 + param_3 + (int)param_2),_MaxCount);
    if (*(uint *)((int)param_4 + 0x18) < 0x10) {
      iVar8 = (int)param_4 + 4;
    }
    else {
      iVar8 = *(int *)((int)param_4 + 4);
    }
    piVar7 = piVar11;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      piVar7 = (int *)*piVar11;
    }
    _memcpy_s((void *)((int)piVar7 + (int)param_2),*(uint *)(param_1 + 0x18) - (int)param_2,
              (void *)(iVar8 + (int)param_5),uVar2);
  }
  *(uint *)(param_1 + 0x14) = uVar10;
  if (0xf < *(uint *)(param_1 + 0x18)) {
    piVar11 = (int *)*piVar11;
  }
  *(undefined1 *)((int)piVar11 + uVar10) = 0;
  return;
}



// --- FUN_004ffe90 @ 004ffe90 (256 bytes) ---

int __thiscall FUN_004ffe90(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_2;
  if (*(uint *)(param_1 + 0x14) < param_2) {
    FUN_004f9494();
  }
  if (-*(int *)(param_1 + 0x14) - 1U <= param_3) {
    FUN_004f9455();
  }
  if (param_3 != 0) {
    uVar3 = *(int *)(param_1 + 0x14) + param_3;
    if (uVar3 == 0xffffffff) {
      FUN_004f9455();
    }
    if (*(uint *)(param_1 + 0x18) < uVar3) {
      FUN_00403ef0(uVar3,*(undefined4 *)(param_1 + 0x14));
    }
    else if (uVar3 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        *(undefined1 *)(param_1 + 4) = 0;
        return param_1;
      }
      **(undefined1 **)(param_1 + 4) = 0;
      return param_1;
    }
    if (uVar3 != 0) {
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        param_2 = param_1 + 4;
        iVar2 = param_1 + 4;
      }
      else {
        param_2 = *(int *)(param_1 + 4);
        iVar2 = *(int *)(param_1 + 4);
      }
      _memmove_s((void *)(iVar2 + uVar1 + param_3),(*(uint *)(param_1 + 0x18) - uVar1) - param_3,
                 (void *)(param_2 + uVar1),*(int *)(param_1 + 0x14) - uVar1);
      FUN_004ff980(uVar1,param_3,param_4);
      *(uint *)(param_1 + 0x14) = uVar3;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        *(undefined1 *)(*(int *)(param_1 + 4) + uVar3) = 0;
        return param_1;
      }
      *(undefined1 *)(param_1 + 4 + uVar3) = 0;
    }
  }
  return param_1;
}



// --- FUN_004fff90 @ 004fff90 (20 bytes) ---

void FUN_004fff90(undefined4 param_1)

{
  FUN_00404100(param_1,0,0xffffffff);
  return;
}



// --- FUN_004fffb0 @ 004fffb0 (144 bytes) ---

void __thiscall FUN_004fffb0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int local_c;
  int local_8;
  
  piVar2 = (int *)(param_1 + 4);
  piVar1 = piVar2;
  if (0xf < *(uint *)(param_1 + 0x18)) {
    piVar1 = (int *)*piVar2;
  }
  FUN_004ff920(piVar1,param_1);
  if (param_4 != 0) {
    if ((param_3 != -2) && ((param_3 == 0 || (param_3 != local_c)))) {
      FUN_004dd294();
    }
    param_4 = param_4 - local_8;
  }
  FUN_004ffe90(param_4,1,param_5);
  if (0xf < *(uint *)(param_1 + 0x18)) {
    piVar2 = (int *)*piVar2;
  }
  FUN_004ff920(piVar2,param_1);
  FUN_004ff9e0(param_4);
  *param_2 = local_c;
  param_2[1] = local_8;
  return;
}



// --- FUN_00500040 @ 00500040 (20 bytes) ---

void FUN_00500040(undefined4 param_1)

{
  FUN_004095b0(param_1,0,0xffffffff);
  return;
}



// --- FUN_00500060 @ 00500060 (99 bytes) ---

void __thiscall FUN_00500060(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 4) = uVar2;
  *(undefined4 *)(param_2 + 8) = uVar3;
  *(undefined4 *)(param_2 + 0xc) = uVar4;
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



// --- FUN_005000d0 @ 005000d0 (40 bytes) ---

void FUN_005000d0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}



// --- FUN_00500100 @ 00500100 (43 bytes) ---

void FUN_00500100(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_004095b0(param_3,0,0xffffffff);
      param_1 = param_1 + 0x1c;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00500130 @ 00500130 (107 bytes) ---

void FUN_00500130(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bee1c1;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0xf;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      FUN_004095b0(param_3,0,0xffffffff);
    }
    param_1 = param_1 + 0x1c;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@0050019b @ 0050019b (54 bytes) ---

void Catch_All_0050019b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x1c) {
    FUN_0087ec90(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_005001e0 @ 005001e0 (212 bytes) ---

int FUN_005001e0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bee1e9;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffac;
  local_18 = param_3;
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; local_8 = 1, param_1 != param_2; param_1 = param_1 + 0x1c) {
    local_8 = 2;
    local_1c = param_3;
    if (param_3 != 0) {
      *(undefined4 *)(param_3 + 0x14) = 0;
      *(undefined4 *)(param_3 + 0x18) = 0xf;
      *(undefined1 *)(param_3 + 4) = 0;
      FUN_004095b0(local_48,0,0xffffffff);
    }
    local_20 = *(undefined4 *)(param_3 + 0x10);
    uVar1 = *(undefined4 *)(param_3 + 4);
    uVar2 = *(undefined4 *)(param_3 + 8);
    uVar3 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(undefined4 *)(param_1 + 0x10) = local_20;
    uVar1 = *(undefined4 *)(param_3 + 0x14);
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 0x18);
    *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    param_3 = param_3 + 0x1c;
  }
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@005002b4 @ 005002b4 (71 bytes) ---

int Catch_All_005002b4(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x1c) {
    FUN_0087ec90(iVar2);
  }
  __CxxThrowException_8(0,0);
  if (0xf < *(uint *)(unaff_EBP + -0x2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x40));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00500300 @ 00500300 (116 bytes) ---

void FUN_00500300(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 != param_2) {
    do {
      uVar1 = *(undefined4 *)(param_3 + -0xc);
      uVar2 = *(undefined4 *)(param_3 + -0x18);
      uVar3 = *(undefined4 *)(param_3 + -0x14);
      uVar4 = *(undefined4 *)(param_3 + -0x10);
      iVar5 = param_2 + -0x1c;
      *(undefined4 *)(param_3 + -0x18) = *(undefined4 *)(param_2 + -0x18);
      *(undefined4 *)(param_3 + -0x14) = *(undefined4 *)(param_2 + -0x14);
      *(undefined4 *)(param_3 + -0x10) = *(undefined4 *)(param_2 + -0x10);
      *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
      *(undefined4 *)(param_2 + -0x18) = uVar2;
      *(undefined4 *)(param_2 + -0x14) = uVar3;
      *(undefined4 *)(param_2 + -0x10) = uVar4;
      *(undefined4 *)(param_2 + -0xc) = uVar1;
      uVar1 = *(undefined4 *)(param_3 + -8);
      *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
      *(undefined4 *)(param_2 + -8) = uVar1;
      uVar1 = *(undefined4 *)(param_3 + -4);
      *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
      *(undefined4 *)(param_2 + -4) = uVar1;
      param_3 = param_3 + -0x1c;
      param_2 = iVar5;
    } while (iVar5 != param_1);
  }
  return;
}



// --- FUN_00500380 @ 00500380 (88 bytes) ---

int FUN_00500380(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  FUN_00500300(param_1,param_2,param_3,param_3,param_5,0);
  return param_3 + ((param_2 - param_1) / 0x1c) * -0x1c;
}



