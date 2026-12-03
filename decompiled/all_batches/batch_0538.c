// === GrandFantasia.exe FULL DECOMPILE batch_0538.c (funcs 21481..21520 / 52225) ===

// --- FUN_009e2240 @ 009e2240 (30 bytes) ---

void __fastcall FUN_009e2240(int param_1)

{
  SystemParametersInfoA(0xf,*(UINT *)(param_1 + 0xac),(PVOID)0x0,0);
  FUN_009e1d90();
  return;
}



// --- FUN_009e2260 @ 009e2260 (371 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009e2260(int param_1)

{
  LSTATUS LVar1;
  float10 fVar2;
  BYTE local_15c;
  undefined1 local_15b [259];
  _MEMORYSTATUSEX local_58;
  DWORD local_18;
  HKEY local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined1 local_5;
  
  local_15c = '\0';
  _memset(local_15b,0,0x103);
  local_18 = 0x104;
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,"HARDWARE/DESCRIPTION/System/CentralProcessor/0",0,0x20019,
                        &local_14);
  if (LVar1 == 0) {
    RegQueryValueExA(local_14,"ProcessorNameString",(LPDWORD)0x0,(LPDWORD)0x0,&local_15c,&local_18);
    DAT_00d715ac = "main.log";
    FUN_004fe9a0(&local_5,"CPU : %s");
  }
  FUN_009e19e0();
  local_58.dwLength = 0x40;
  GlobalMemoryStatusEx(&local_58);
  uStack_c = 0;
  local_10 = 0;
  fVar2 = (float10)FUN_004de1a0((double)CONCAT44(local_58.ullTotalPhys._4_4_ >> 0x14,
                                                 local_58.ullTotalPhys._0_4_ >> 0x14 |
                                                 local_58.ullTotalPhys._4_4_ << 0xc) + -0.0);
  *(float *)(param_1 + 0x9c) = (float)fVar2;
  uStack_c = 0;
  local_10 = 0;
  *(float *)(param_1 + 0xa0) =
       (float)((-(float10)0 +
               (float10)CONCAT44(local_58.ullAvailPhys._4_4_ >> 10,
                                 local_58.ullAvailPhys._0_4_ >> 10 |
                                 local_58.ullAvailPhys._4_4_ << 0x16)) * (float10)_DAT_00c47a2c);
  DAT_00d715ac = "main.log";
  FUN_004fe9a0(&local_5,"Memory Total : %0.3f MB",(double)fVar2);
  DAT_00d715ac = "main.log";
  FUN_004fe9a0(&local_5,"Memory Available : %0.3f MB",(double)*(float *)(param_1 + 0xa0));
  return;
}



// --- FUN_009e23e0 @ 009e23e0 (225 bytes) ---

void * __fastcall FUN_009e23e0(void *param_1)

{
  BOOL BVar1;
  
  *(undefined4 *)((int)param_1 + 0x9c) = 0;
  *(undefined4 *)((int)param_1 + 0xa0) = 0;
  *(undefined4 *)((int)param_1 + 0xa4) = 0;
  *(undefined4 *)((int)param_1 + 0xa8) = 0;
  *(undefined4 *)((int)param_1 + 0xac) = 0;
  *(undefined4 *)((int)param_1 + 0xb0) = 0;
  *(undefined4 *)((int)param_1 + 0xf4) = 0;
  *(undefined2 *)((int)param_1 + 0xf8) = 0;
  _memset(param_1,0,0x9c);
  *(undefined2 *)((int)param_1 + 0x24) = 0x9c;
  FUN_009e2260();
  if ((*(int *)((int)param_1 + 0xb0) == 4) || (*(int *)((int)param_1 + 0xb0) - 8U < 4)) {
    BVar1 = IsProcessorFeaturePresent(7);
    *(bool *)((int)param_1 + 0xf5) = BVar1 != 0;
    BVar1 = IsProcessorFeaturePresent(8);
    *(bool *)((int)param_1 + 0xf6) = BVar1 != 0;
    BVar1 = IsProcessorFeaturePresent(3);
    *(bool *)((int)param_1 + 0xf7) = BVar1 != 0;
    BVar1 = IsProcessorFeaturePresent(6);
    *(bool *)((int)param_1 + 0xf8) = BVar1 != 0;
    BVar1 = IsProcessorFeaturePresent(10);
    *(bool *)((int)param_1 + 0xf9) = BVar1 != 0;
  }
  FUN_009e1cf0();
  SystemParametersInfoA(0xe,0,(undefined4 *)((int)param_1 + 0xac),0);
  SystemParametersInfoA(0xf,0,(PVOID)0x0,0);
  return param_1;
}



// --- FUN_009e24d0 @ 009e24d0 (635 bytes) ---

void __thiscall FUN_009e24d0(int param_1,FILE *param_2)

{
  char *pcVar1;
  _OSVERSIONINFOA local_1b0;
  char local_11c;
  undefined1 local_11b [259];
  char local_18 [4];
  char local_14 [4];
  char local_10 [4];
  char local_c [4];
  char local_8 [4];
  
  local_11c = '\0';
  _memset(local_11b,0,0x103);
  local_1b0.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_1b0);
  local_14[0] = s_Microsoft_Windows_00cb22ec[4];
  local_14[1] = s_Microsoft_Windows_00cb22ec[5];
  local_14[2] = s_Microsoft_Windows_00cb22ec[6];
  local_14[3] = s_Microsoft_Windows_00cb22ec[7];
  local_8[0] = s_Microsoft_Windows_00cb22ec[0x10];
  local_8[1] = s_Microsoft_Windows_00cb22ec[0x11];
  local_18[0] = s_Microsoft_Windows_00cb22ec[0];
  local_18[1] = s_Microsoft_Windows_00cb22ec[1];
  local_18[2] = s_Microsoft_Windows_00cb22ec[2];
  local_18[3] = s_Microsoft_Windows_00cb22ec[3];
  local_10[0] = s_Microsoft_Windows_00cb22ec[8];
  local_10[1] = s_Microsoft_Windows_00cb22ec[9];
  local_10[2] = s_Microsoft_Windows_00cb22ec[10];
  local_10[3] = s_Microsoft_Windows_00cb22ec[0xb];
  local_c[0] = s_Microsoft_Windows_00cb22ec[0xc];
  local_c[1] = s_Microsoft_Windows_00cb22ec[0xd];
  local_c[2] = s_Microsoft_Windows_00cb22ec[0xe];
  local_c[3] = s_Microsoft_Windows_00cb22ec[0xf];
  switch(*(undefined4 *)(param_1 + 0xb0)) {
  case 1:
    pcVar1 = "%s 95";
    goto LAB_009e255f;
  case 2:
    FUN_00413c30(&local_11c,0x104,"%s 95, OSR2",local_18);
    goto LAB_009e26ca;
  case 3:
    FUN_00413c30(&local_11c,0x104,"%s NT 3.51",local_18);
    goto LAB_009e26ca;
  case 4:
    pcVar1 = "%s NT 4.0";
    goto LAB_009e255f;
  case 5:
    FUN_00413c30(&local_11c,0x104,"%s 98",local_18);
    goto LAB_009e26ca;
  case 6:
    FUN_00413c30(&local_11c,0x104,"%s 98, Second Edition",local_18);
    goto LAB_009e26ca;
  case 7:
    pcVar1 = "%s ME";
LAB_009e255f:
    FUN_00413c30(&local_11c,0x104,pcVar1,local_18);
    goto LAB_009e26ca;
  case 8:
    pcVar1 = "%s 2000, %s";
    break;
  case 9:
    pcVar1 = "%s XP, %s";
    break;
  case 10:
    pcVar1 = "%s Server 2003 family, %s";
    break;
  case 0xb:
    pcVar1 = "%s Server 2008 or Vista, %s";
    break;
  case 0xc:
    pcVar1 = "%s Server 2008 or 7, %s";
    break;
  case 0xd:
    pcVar1 = "%s Server 2012 or 8, %s";
    break;
  default:
    FUN_00413c30(&local_11c,0x104,&DAT_00cb27bc);
    goto LAB_009e26ca;
  case 0xf:
    pcVar1 = "%s 10, %s";
  }
  FUN_00413c30(&local_11c,0x104,pcVar1,local_18,local_1b0.szCSDVersion);
LAB_009e26ca:
  if (*(int *)(param_1 + 0xb0) < 6) {
    _fprintf(param_2,"<tr><td>\n");
    _fprintf(param_2,&local_11c);
    _fprintf(param_2,"</td></tr>\n");
    _fprintf(param_2,"<tr><td>\n");
    _fprintf(param_2,&DAT_00cb2760);
    _fprintf(param_2,"</td></tr>\n");
    return;
  }
  _fprintf(param_2,"<tr><td>\n");
  _fprintf(param_2,&local_11c);
  _fprintf(param_2,"</td></tr>\n");
  return;
}



// --- FUN_009e2790 @ 009e2790 (338 bytes) ---

void FUN_009e2790(undefined4 *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  char ******ppppppcVar6;
  int iVar7;
  char *****local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c2c8;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (char *****)((uint)local_28[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_0080f5c0(0x4000,0);
  local_8 = 0;
  ppppppcVar6 = (char ******)local_28[0];
  if (local_14 < 0x10) {
    ppppppcVar6 = local_28;
  }
  FUN_004014b0(ppppppcVar6,local_18);
  puVar2 = param_2;
  puVar1 = param_1;
  *param_1 = 0;
  *param_2 = 0;
  ppppppcVar6 = (char ******)local_28[0];
  if (local_14 < 0x10) {
    ppppppcVar6 = local_28;
  }
  pcVar5 = _strstr((char *)ppppppcVar6,"system heap:\n");
  if (pcVar5 != (char *)0x0) {
    FID_conflict__sscanf
              (pcVar5 + 0xd,"allocated bytes  = %u\nused bytes       = %u\n",puVar1,puVar2);
  }
  piVar4 = param_4;
  piVar3 = param_3;
  *param_3 = 0;
  *param_4 = 0;
  ppppppcVar6 = (char ******)local_28[0];
  if (local_14 < 0x10) {
    ppppppcVar6 = local_28;
  }
  pcVar5 = _strstr((char *)ppppppcVar6,"dlmalloc:\n");
  if (pcVar5 != (char *)0x0) {
    for (pcVar5 = _strstr(pcVar5 + 10,"max"); pcVar5 != (char *)0x0;
        pcVar5 = _strstr(pcVar5 + 1,"max")) {
      param_1 = (undefined4 *)0x0;
      param_3 = (int *)0x0;
      param_2 = (undefined4 *)0x0;
      iVar7 = FID_conflict__sscanf
                        (pcVar5,
                         "max system bytes = %u\nsystem bytes     = %u\nin use bytes     = %u",
                         &param_1,&param_3,&param_2);
      if (iVar7 != 3) break;
      *piVar3 = *piVar3 + (int)param_1;
      *piVar4 = *piVar4 + (int)param_2;
    }
  }
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009e28f0 @ 009e28f0 (42 bytes) ---

int FUN_009e28f0(void)

{
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  
  FUN_009e2790(local_8,&local_10,local_8,&local_c);
  return local_10 + local_c;
}



// --- FUN_009e2920 @ 009e2920 (62 bytes) ---

void __thiscall FUN_009e2920(undefined4 *param_1,HGDIOBJ param_2,HGDIOBJ param_3)

{
  HDC hdc;
  HGDIOBJ pvVar1;
  
  hdc = CreateCompatibleDC((HDC)0x0);
  *param_1 = hdc;
  pvVar1 = SelectObject(hdc,param_2);
  param_1[1] = pvVar1;
  pvVar1 = SelectObject((HDC)*param_1,param_3);
  param_1[2] = pvVar1;
  SetBkMode((HDC)*param_1,1);
  return;
}



// --- FUN_009e2960 @ 009e2960 (51 bytes) ---

void __fastcall FUN_009e2960(undefined4 *param_1)

{
  SetBkMode((HDC)*param_1,2);
  SelectObject((HDC)*param_1,(HGDIOBJ)param_1[2]);
  SelectObject((HDC)*param_1,(HGDIOBJ)param_1[1]);
  DeleteDC((HDC)*param_1);
  return;
}



// --- FUN_009e29a0 @ 009e29a0 (41 bytes) ---

void __fastcall FUN_009e29a0(undefined4 *param_1)

{
  if (param_1[2] != 0) {
    FUN_00401430(param_1[2]);
    param_1[2] = 0;
  }
  if ((HGDIOBJ)*param_1 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)*param_1);
  }
  return;
}



// --- FUN_009e29d0 @ 009e29d0 (81 bytes) ---

void __thiscall FUN_009e29d0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  void *_Dst;
  
  if (param_2 == (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar1 = *param_2;
  }
  _Dst = *(void **)(param_1 + 4);
  uVar2 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    do {
      _memmove(_Dst,*(void **)(param_1 + 8),iVar1 * 4);
      uVar2 = uVar2 + 1;
      _Dst = (void *)((int)_Dst + *(int *)(param_1 + 0xc) * -4);
    } while (uVar2 < *(uint *)(param_1 + 0x10));
  }
  return;
}



// --- FUN_009e2a30 @ 009e2a30 (212 bytes) ---

void __thiscall FUN_009e2a30(int param_1,uint *param_2,uint param_3,uint param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  void *_Src;
  
  if (*(uint *)(param_1 + 0xc) < param_3) {
    FUN_004fe8f0(0,"_nDestWidth <=m_nWidth","error.log","..\\FontCreate.cpp",0x4d);
  }
  if (*(uint *)(param_1 + 0x10) < param_4) {
    FUN_004fe8f0(0,"_nDestHeight<=m_nHeight","error.log","..\\FontCreate.cpp",0x4e);
  }
  _Src = *(void **)(param_1 + 4);
  if (param_5 == '\0') {
    if (param_4 != 0) {
      _param_5 = param_4;
      do {
        _memmove(param_2,_Src,param_3 * 4);
        param_2 = param_2 + param_3;
        _param_5 = _param_5 - 1;
        _Src = (void *)((int)_Src + *(int *)(param_1 + 0xc) * -4);
      } while (_param_5 != 0);
    }
  }
  else if (param_4 != 0) {
    do {
      uVar2 = 0;
      if (param_3 != 0) {
        do {
          uVar1 = *(uint *)((int)_Src + uVar2 * 4);
          if (uVar1 != DAT_00d44668) {
            uVar1 = uVar1 | 0xff000000;
          }
          *param_2 = uVar1;
          uVar2 = uVar2 + 1;
          param_2 = param_2 + 1;
        } while (uVar2 < param_3);
      }
      param_4 = param_4 - 1;
      _Src = (void *)((int)_Src + *(int *)(param_1 + 0xc) * -4);
    } while (param_4 != 0);
    return;
  }
  return;
}



// --- FUN_009e2b10 @ 009e2b10 (156 bytes) ---

void __thiscall FUN_009e2b10(int param_1,uint *param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (*(uint *)(param_1 + 0xc) < param_3) {
    FUN_004fe8f0(0,"_nDestWidth <=m_nWidth","error.log","..\\FontCreate.cpp",0x6d);
  }
  if (*(uint *)(param_1 + 0x10) < param_4) {
    FUN_004fe8f0(0,"_nDestHeight<=m_nHeight","error.log","..\\FontCreate.cpp",0x6e);
  }
  iVar3 = *(int *)(param_1 + 4);
  if (param_4 != 0) {
    do {
      uVar2 = 0;
      if (param_3 != 0) {
        do {
          uVar1 = *(uint *)(iVar3 + uVar2 * 4);
          if (uVar1 == param_5) {
            uVar1 = 0;
          }
          else {
            uVar1 = uVar1 | 0xff000000;
          }
          *param_2 = uVar1;
          uVar2 = uVar2 + 1;
          param_2 = param_2 + 1;
        } while (uVar2 < param_3);
      }
      param_4 = param_4 - 1;
      iVar3 = iVar3 + *(int *)(param_1 + 0xc) * -4;
    } while (param_4 != 0);
  }
  return;
}



// --- FUN_009e2bb0 @ 009e2bb0 (211 bytes) ---

void __thiscall FUN_009e2bb0(int param_1,uint *param_2,int *param_3,uint *param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint local_8;
  
  puVar1 = param_4;
  if (*param_3 < (int)*param_4) {
    FUN_004fe8f0(0,"_kDestSize.cx <= _kSrcSize.cx","error.log","..\\FontCreate.cpp",0x84);
  }
  if (param_3[1] < (int)param_4[1]) {
    FUN_004fe8f0(0,"_kDestSize.cy <= _kSrcSize.cy","error.log","..\\FontCreate.cpp",0x85);
  }
  local_8 = 0;
  if (param_4[1] != 0) {
    uVar3 = *param_4;
    param_4 = (uint *)*(int *)(param_1 + 4);
    do {
      uVar4 = 0;
      if (uVar3 != 0) {
        puVar2 = param_2;
        do {
          uVar3 = *(uint *)(((int)param_4 - (int)param_2) + (int)puVar2);
          if (uVar3 == param_5) {
            uVar3 = 0;
          }
          else {
            uVar3 = uVar3 | 0xff000000;
          }
          *puVar2 = uVar3;
          uVar3 = *puVar1;
          uVar4 = uVar4 + 1;
          puVar2 = puVar2 + 1;
        } while (uVar4 < uVar3);
      }
      param_2 = param_2 + *param_3;
      param_4 = (uint *)((int)param_4 + *(int *)(param_1 + 0xc) * -4);
      local_8 = local_8 + 1;
    } while (local_8 < puVar1[1]);
  }
  return;
}



// --- FUN_009e2c90 @ 009e2c90 (154 bytes) ---

void __thiscall FUN_009e2c90(int param_1,uint *param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (*(uint *)(param_1 + 0xc) < param_3) {
    FUN_004fe8f0(0,"_nDestWidth <=m_nWidth","error.log","..\\FontCreate.cpp",0x9b);
  }
  if (*(uint *)(param_1 + 0x10) < param_4) {
    FUN_004fe8f0(0,"_nDestHeight<=m_nHeight","error.log","..\\FontCreate.cpp",0x9c);
  }
  iVar3 = *(int *)(param_1 + 4);
  if (param_4 != 0) {
    do {
      uVar2 = 0;
      if (param_3 != 0) {
        do {
          uVar1 = *(uint *)(iVar3 + uVar2 * 4);
          if (uVar1 != param_5) {
            *param_2 = uVar1 | 0xff000000;
          }
          uVar2 = uVar2 + 1;
          param_2 = param_2 + 1;
        } while (uVar2 < param_3);
      }
      param_4 = param_4 - 1;
      iVar3 = iVar3 + *(int *)(param_1 + 0xc) * -4;
    } while (param_4 != 0);
  }
  return;
}



// --- FUN_009e2d30 @ 009e2d30 (178 bytes) ---

bool __thiscall FUN_009e2d30(int *param_1,int param_2,int param_3,WORD param_4)

{
  void **ppvBits;
  HBITMAP pHVar1;
  BITMAPINFO local_34;
  HDC local_8;
  
  local_8 = CreateCompatibleDC((HDC)0x0);
  _memset(&local_34,0,0x2c);
  ppvBits = (void **)(param_1 + 1);
  local_34.bmiHeader.biHeight = param_3;
  local_34.bmiHeader.biSize = 0x28;
  local_34.bmiHeader.biWidth = param_2;
  local_34.bmiHeader.biPlanes = 1;
  local_34.bmiHeader.biBitCount = param_4;
  local_34.bmiHeader.biCompression = 0;
  pHVar1 = CreateDIBSection(local_8,&local_34,0,ppvBits,(HANDLE)0x0,0);
  *param_1 = (int)pHVar1;
  DeleteDC(local_8);
  if (*ppvBits == (void *)0x0) {
    FUN_004fe8f0(0,"m_pkRGBA","error.log","..\\FontCreate.cpp",0xbf);
  }
  *ppvBits = (void *)((int)*ppvBits + (param_2 * param_3 - param_1[3]) * 4);
  return *param_1 != 0;
}



// --- FUN_009e2df0 @ 009e2df0 (172 bytes) ---

void __thiscall FUN_009e2df0(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  if ((HGDIOBJ)*param_1 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)*param_1);
  }
  param_1[4] = param_3;
  param_1[3] = param_2;
  cVar1 = FUN_009e2d30(param_2,param_3,0x20);
  if (cVar1 == '\0') {
    if (*param_1 == 0) {
      FUN_004fe8f0(0,"m_hBmp","error.log","..\\FontCreate.cpp",0xd2);
      return;
    }
  }
  else {
    if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_1[2]);
    }
    iVar2 = FUN_004013f0(-(uint)((int)((ulonglong)(uint)param_1[3] * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)(uint)param_1[3] * 4));
    param_1[2] = iVar2;
    if ((iVar2 != 0) && (uVar3 = 0, param_1[3] != 0)) {
      do {
        *(undefined4 *)(param_1[2] + uVar3 * 4) = DAT_00d44668;
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)param_1[3]);
    }
  }
  return;
}



// --- FUN_009e2eb0 @ 009e2eb0 (391 bytes) ---

void __thiscall
FUN_009e2eb0(int param_1,HDC param_2,LPCSTR param_3,int param_4,LPRECT param_5,uint param_6,
            uint param_7)

{
  uint uVar1;
  
  uVar1 = param_7 >> 0x10 & 0xff;
  SetTextColor(param_2,(((param_7 & 0xff) * 2) / 3 << 8 | (((param_7 & 0xff00) >> 8) * 2) / 3) << 8
                       | (uVar1 * 2) / 3);
  param_5->top = param_5->top + -1;
  param_5->left = param_5->left + 1;
  DrawTextA(param_2,param_3,param_4,param_5,*(UINT *)(param_1 + 0x14));
  param_5->top = param_5->top + 2;
  DrawTextA(param_2,param_3,param_4,param_5,*(UINT *)(param_1 + 0x14));
  param_5->left = param_5->left + -2;
  DrawTextA(param_2,param_3,param_4,param_5,*(UINT *)(param_1 + 0x14));
  param_5->top = param_5->top + -2;
  DrawTextA(param_2,param_3,param_4,param_5,*(UINT *)(param_1 + 0x14));
  SetTextColor(param_2,uVar1 | (param_7 & 0xff) << 0x10 | param_7 & 0xff00);
  param_5->top = param_5->top + 1;
  DrawTextA(param_2,param_3,param_4,param_5,*(UINT *)(param_1 + 0x14));
  param_5->left = param_5->left + 2;
  DrawTextA(param_2,param_3,param_4,param_5,*(UINT *)(param_1 + 0x14));
  param_5->left = param_5->left + -1;
  param_5->top = param_5->top + -1;
  DrawTextA(param_2,param_3,param_4,param_5,*(UINT *)(param_1 + 0x14));
  param_5->top = param_5->top + 2;
  DrawTextA(param_2,param_3,param_4,param_5,*(UINT *)(param_1 + 0x14));
  SetTextColor(param_2,param_6 >> 0x10 & 0xff | (param_6 & 0xff) << 0x10 | param_6 & 0xff00);
  param_5->top = param_5->top + -1;
  DrawTextA(param_2,param_3,param_4,param_5,*(UINT *)(param_1 + 0x14));
  return;
}



// --- FUN_009e3040 @ 009e3040 (190 bytes) ---

void __thiscall
FUN_009e3040(int param_1,HDC param_2,LPCSTR param_3,LPRECT param_4,uint param_5,uint param_6)

{
  char cVar1;
  LPCSTR pCVar2;
  int cchText;
  
  pCVar2 = param_3;
  do {
    cVar1 = *pCVar2;
    pCVar2 = pCVar2 + 1;
  } while (cVar1 != '\0');
  cchText = (int)pCVar2 - (int)(param_3 + 1);
  SetTextColor(param_2,(uint)CONCAT11((char)param_6,(char)(param_6 >> 8)) << 8 |
                       param_6 >> 0x10 & 0xff);
  param_4->left = param_4->left + 1;
  DrawTextA(param_2,param_3,cchText,param_4,*(UINT *)(param_1 + 0x14));
  param_4->top = param_4->top + 1;
  DrawTextA(param_2,param_3,cchText,param_4,*(UINT *)(param_1 + 0x14));
  param_4->left = param_4->left + -1;
  DrawTextA(param_2,param_3,cchText,param_4,*(UINT *)(param_1 + 0x14));
  SetTextColor(param_2,(uint)CONCAT11((char)param_5,(char)(param_5 >> 8)) << 8 |
                       param_5 >> 0x10 & 0xff);
  param_4->top = param_4->top + -1;
  DrawTextA(param_2,param_3,cchText,param_4,*(UINT *)(param_1 + 0x14));
  return;
}



// --- FUN_009e3100 @ 009e3100 (308 bytes) ---

uint FUN_009e3100(HDC param_1,int *param_2,uint param_3,int *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  char *lpString;
  int iVar5;
  tagSIZE local_20;
  undefined4 local_18;
  uint local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  lpString = (char *)param_4;
  if (*(char *)param_4 == '\0') {
    return 0;
  }
  local_14 = param_3 >> 3;
  iVar5 = 0;
  param_3 = 0;
  param_4 = param_2;
  *param_2 = (int)lpString;
  local_c = 0;
  local_8 = 0;
  iVar4 = 0;
  iVar2 = FUN_005ec360();
  local_18 = *(undefined4 *)(iVar2 + 8);
  if (*lpString != '\0') {
    local_10 = param_2;
    do {
      iVar2 = FUN_004fe6a0(local_18,lpString);
      GetTextExtentPoint32A(param_1,lpString,iVar2,&local_20);
      iVar5 = iVar5 + local_20.cx;
      iVar4 = iVar4 + iVar2;
      if (param_5 < iVar5) {
        param_3 = param_3 + 1;
        local_10 = local_10 + 2;
        if ((int)local_14 <= (int)param_3) {
          sVar3 = (short)iVar4 - (short)iVar2;
          break;
        }
        if (local_8 == 0) {
          iVar5 = 0;
          iVar4 = 0;
          param_4[1] = 0;
        }
        else {
          iVar5 = iVar5 - local_c;
          param_4[1] = local_8;
          iVar4 = iVar4 - local_8;
        }
        local_c = 0;
        local_8 = 0;
        *local_10 = (int)(lpString + (iVar2 - (short)iVar4));
        param_4 = local_10;
      }
      sVar3 = (short)iVar4;
      FUN_005ec360();
      cVar1 = FUN_005ec040(0x47d0);
      if (cVar1 == '\0') {
        cVar1 = *lpString;
        if (((cVar1 < 'a') || ('z' < cVar1)) && ((cVar1 < 'A' || ('Z' < cVar1)))) goto LAB_009e31f7;
      }
      else if (*lpString == ' ') {
LAB_009e31f7:
        local_8 = (int)sVar3;
        local_c = iVar5;
      }
      lpString = lpString + iVar2;
    } while (*lpString != '\0');
    if (sVar3 != 0) {
      param_4[1] = (int)sVar3;
    }
  }
  if ((int)param_3 < (int)local_14) {
    local_14 = param_3 + 1;
  }
  return local_14;
}



// --- FUN_009e3240 @ 009e3240 (163 bytes) ---

int * __thiscall FUN_009e3240(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  param_1[4] = param_3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = param_2;
  param_1[5] = 0x800;
  cVar1 = FUN_009e2d30(param_2,param_3,0x20);
  if (cVar1 == '\0') {
    if (*param_1 == 0) {
      FUN_004fe8f0(0,"m_hBmp","error.log","..\\FontCreate.cpp",0x23);
      return param_1;
    }
  }
  else {
    iVar2 = FUN_004013f0(-(uint)((int)((ulonglong)(uint)param_1[3] * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)(uint)param_1[3] * 4));
    param_1[2] = iVar2;
    if ((iVar2 != 0) && (uVar3 = 0, param_1[3] != 0)) {
      do {
        *(undefined4 *)(param_1[2] + uVar3 * 4) = DAT_00d44668;
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)param_1[3]);
    }
  }
  return param_1;
}



// --- FUN_009e32f0 @ 009e32f0 (20 bytes) ---

void __thiscall FUN_009e32f0(int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x95) = 1;
  *(undefined4 *)(param_1 + 0x78) = param_2;
  return;
}



// --- FUN_009e3310 @ 009e3310 (20 bytes) ---

void __thiscall FUN_009e3310(int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x95) = 1;
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  return;
}



// --- FUN_009e3330 @ 009e3330 (223 bytes) ---

void __fastcall FUN_009e3330(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 local_b8 [36];
  undefined1 local_94 [36];
  undefined4 local_70 [9];
  undefined4 local_4c [9];
  undefined4 local_28 [9];
  
  uVar1 = *(undefined4 *)(param_1 + 0x88);
  puVar2 = &DAT_00d6f9fc;
  puVar4 = local_28;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00462570(uVar1,0x3f800000,0,0);
  puVar2 = &DAT_00d6f9fc;
  puVar4 = local_70;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00462570(*(undefined4 *)(param_1 + 0x8c),0,0x3f800000,0);
  puVar2 = &DAT_00d6f9fc;
  puVar4 = local_4c;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00462570(*(undefined4 *)(param_1 + 0x90),0,0,0x3f800000);
  puVar2 = local_4c;
  puVar5 = local_94;
  FUN_004627f0(local_b8,local_70);
  puVar2 = (undefined4 *)FUN_004627f0(puVar5,puVar2);
  puVar4 = (undefined4 *)(param_1 + 0x30);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}



// --- FUN_009e3480 @ 009e3480 (21 bytes) ---

void __thiscall FUN_009e3480(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x88) = param_2;
  FUN_009e3330();
  return;
}



// --- FUN_009e34a0 @ 009e34a0 (48 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009e34a0(int param_1,float param_2)

{
  param_2 = param_2 + *(float *)(param_1 + 0x88);
  *(float *)(param_1 + 0x88) = param_2;
  if (_DAT_00cb29d8 <= param_2) {
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  FUN_009e3330();
  return;
}



// --- FUN_009e34d0 @ 009e34d0 (21 bytes) ---

void __thiscall FUN_009e34d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  FUN_009e3330();
  return;
}



// --- FUN_009e34f0 @ 009e34f0 (48 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009e34f0(int param_1,float param_2)

{
  param_2 = param_2 + *(float *)(param_1 + 0x8c);
  *(float *)(param_1 + 0x8c) = param_2;
  if (_DAT_00cb29d8 <= param_2) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  FUN_009e3330();
  return;
}



// --- FUN_009e3520 @ 009e3520 (21 bytes) ---

void __thiscall FUN_009e3520(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x90) = param_2;
  FUN_009e3330();
  return;
}



// --- FUN_009e3540 @ 009e3540 (48 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009e3540(int param_1,float param_2)

{
  param_2 = param_2 + *(float *)(param_1 + 0x90);
  *(float *)(param_1 + 0x90) = param_2;
  if (_DAT_00cb29d8 <= param_2) {
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  FUN_009e3330();
  return;
}



// --- FUN_009e3570 @ 009e3570 (219 bytes) ---

void __fastcall FUN_009e3570(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xd4);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xd8);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xdc);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xcc);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xd0);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  piVar1 = *(int **)(param_1 + 200);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 200) = 0;
  }
  return;
}



// --- FUN_009e3650 @ 009e3650 (301 bytes) ---

void * __thiscall FUN_009e3650(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  void *pvVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float local_4c [6];
  float local_34;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c2e8;
  local_10 = ExceptionList;
  pvVar6 = ExceptionList;
  if (*(int *)(param_1 + 0xd4) != 0) {
    uVar2 = param_2[2];
    uVar3 = param_2[1];
    uVar4 = *param_2;
    pfVar8 = (float *)&DAT_00d38458;
    pfVar9 = local_4c;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar9 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
    ExceptionList = &local_10;
    FUN_00463170(uVar4,uVar3,uVar2);
    pfVar8 = local_4c;
    pfVar9 = (float *)(*(int *)(param_1 + 0xd4) + 0x30);
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar9 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
    FUN_0045b550(0,1);
    local_28 = -local_4c[0];
    local_24 = -local_4c[3];
    local_20 = -local_34;
    local_1c = local_28;
    local_18 = local_24;
    local_14 = local_20;
    param_2 = (undefined4 *)FUN_00455150("LightDir");
    local_8 = 0;
    FUN_004b87f0(&param_2,0xc,&local_28);
    pvVar6 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != (undefined4 *)0x0) {
      uVar5 = *(undefined2 *)((int)param_2 + -2);
      piVar1 = (int *)((int)param_2 + -8);
      LOCK();
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 2) {
        FUN_00401000();
        FUN_00455030(pvVar6,uVar5);
        pvVar6 = DAT_00d5a270;
        LOCK();
        DAT_00d5a270 = (void *)0x0;
        UNLOCK();
      }
    }
  }
  ExceptionList = local_10;
  return pvVar6;
}



// --- FUN_009e3780 @ 009e3780 (401 bytes) ---

void __thiscall FUN_009e3780(int param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c2fa;
  local_10 = ExceptionList;
  if ((((*(char *)(param_1 + 0x95) != '\0') ||
       ((NAN(*(float *)(param_1 + 0x24)) || NAN(param_2)) == (*(float *)(param_1 + 0x24) == param_2)
       )) || ((NAN(*(float *)(param_1 + 0x28)) || NAN(param_3)) ==
              (*(float *)(param_1 + 0x28) == param_3))) ||
     ((NAN(*(float *)(param_1 + 0x2c)) || NAN(param_4)) == (*(float *)(param_1 + 0x2c) == param_4)))
  {
    ExceptionList = &local_10;
    *(float *)(param_1 + 0x24) = param_2;
    *(float *)(param_1 + 0x28) = param_3;
    *(float *)(param_1 + 0x2c) = param_4;
    iVar2 = **(int **)(param_1 + 0x10);
    piVar4 = (int *)0x0;
    local_8 = 0;
    while( true ) {
      iVar3 = *(int *)(param_1 + 0x10);
      if (param_1 == -0xc) {
        FUN_004dd294();
      }
      if (iVar2 == iVar3) break;
      if (param_1 == -0xc) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(param_1 + 0x10)) {
        FUN_004dd294();
      }
      if (piVar4 != *(int **)(iVar2 + 0x28)) {
        if (piVar4 != (int *)0x0) {
          LOCK();
          iVar3 = piVar4[1] + -1;
          piVar4[1] = iVar3;
          UNLOCK();
          if (iVar3 == 0) {
            (**(code **)(*piVar4 + 4))();
          }
        }
        piVar4 = *(int **)(iVar2 + 0x28);
        if (piVar4 != (int *)0x0) {
          LOCK();
          piVar4[1] = piVar4[1] + 1;
          UNLOCK();
        }
      }
      fVar1 = *(float *)(param_1 + 0x78);
      piVar4[0x2f] = piVar4[0x2f] + 1;
      piVar4[0x3a] = (int)(param_2 * fVar1);
      piVar4[0x3b] = (int)(param_3 * fVar1);
      piVar4[0x3c] = (int)(fVar1 * param_4);
      FUN_0045b550(0,1);
      FUN_009e5710();
    }
    local_8 = 0xffffffff;
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar2 = piVar4[1] + -1;
      piVar4[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009e3920 @ 009e3920 (401 bytes) ---

void __thiscall FUN_009e3920(int param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c30c;
  local_10 = ExceptionList;
  if ((((*(char *)(param_1 + 0x95) != '\0') ||
       ((NAN(*(float *)(param_1 + 0x24)) || NAN(param_2)) == (*(float *)(param_1 + 0x24) == param_2)
       )) || ((NAN(*(float *)(param_1 + 0x28)) || NAN(param_3)) ==
              (*(float *)(param_1 + 0x28) == param_3))) ||
     ((NAN(*(float *)(param_1 + 0x2c)) || NAN(param_4)) == (*(float *)(param_1 + 0x2c) == param_4)))
  {
    ExceptionList = &local_10;
    *(float *)(param_1 + 0x24) = param_2;
    *(float *)(param_1 + 0x28) = param_3;
    *(float *)(param_1 + 0x2c) = param_4;
    iVar2 = **(int **)(param_1 + 0x10);
    piVar4 = (int *)0x0;
    local_8 = 0;
    while( true ) {
      iVar3 = *(int *)(param_1 + 0x10);
      if (param_1 == -0xc) {
        FUN_004dd294();
      }
      if (iVar2 == iVar3) break;
      if (param_1 == -0xc) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(param_1 + 0x10)) {
        FUN_004dd294();
      }
      if (piVar4 != *(int **)(iVar2 + 0x28)) {
        if (piVar4 != (int *)0x0) {
          LOCK();
          iVar3 = piVar4[1] + -1;
          piVar4[1] = iVar3;
          UNLOCK();
          if (iVar3 == 0) {
            (**(code **)(*piVar4 + 4))();
          }
        }
        piVar4 = *(int **)(iVar2 + 0x28);
        if (piVar4 != (int *)0x0) {
          LOCK();
          piVar4[1] = piVar4[1] + 1;
          UNLOCK();
        }
      }
      fVar1 = *(float *)(param_1 + 0x7c);
      piVar4[0x2f] = piVar4[0x2f] + 1;
      piVar4[0x3d] = (int)(param_2 * fVar1);
      piVar4[0x3e] = (int)(param_3 * fVar1);
      piVar4[0x3f] = (int)(fVar1 * param_4);
      FUN_0045b550(0,1);
      FUN_009e5710();
    }
    local_8 = 0xffffffff;
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar2 = piVar4[1] + -1;
      piVar4[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009e3ac0 @ 009e3ac0 (346 bytes) ---

void __fastcall FUN_009e3ac0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c31e;
  local_10 = ExceptionList;
  iVar5 = **(int **)(param_1 + 0x10);
  piVar7 = (int *)0x0;
  local_8 = 0;
  ExceptionList = &local_10;
  while( true ) {
    iVar6 = *(int *)(param_1 + 0x10);
    if (param_1 == -0xc) {
      FUN_004dd294();
    }
    if (iVar5 == iVar6) break;
    if (param_1 == -0xc) {
      FUN_004dd294();
    }
    if (iVar5 == *(int *)(param_1 + 0x10)) {
      FUN_004dd294();
    }
    if (piVar7 != *(int **)(iVar5 + 0x28)) {
      if (piVar7 != (int *)0x0) {
        LOCK();
        iVar6 = piVar7[1] + -1;
        piVar7[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*piVar7 + 4))();
        }
      }
      piVar7 = *(int **)(iVar5 + 0x28);
      if (piVar7 != (int *)0x0) {
        LOCK();
        piVar7[1] = piVar7[1] + 1;
        UNLOCK();
      }
    }
    fVar1 = *(float *)(param_1 + 0x5c);
    fVar2 = *(float *)(param_1 + 0x60);
    fVar3 = *(float *)(param_1 + 100);
    fVar4 = *(float *)(param_1 + 0x78);
    piVar7[0x2f] = piVar7[0x2f] + 1;
    piVar7[0x3a] = (int)(fVar4 * fVar1);
    piVar7[0x3b] = (int)(fVar2 * fVar4);
    piVar7[0x3c] = (int)(fVar4 * fVar3);
    FUN_0045b550(0,1);
    FUN_009e5710();
  }
  local_8 = 0xffffffff;
  if (piVar7 != (int *)0x0) {
    LOCK();
    iVar5 = piVar7[1] + -1;
    piVar7[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar7 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009e3c20 @ 009e3c20 (346 bytes) ---

void __fastcall FUN_009e3c20(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c330;
  local_10 = ExceptionList;
  iVar5 = **(int **)(param_1 + 0x10);
  piVar7 = (int *)0x0;
  local_8 = 0;
  ExceptionList = &local_10;
  while( true ) {
    iVar6 = *(int *)(param_1 + 0x10);
    if (param_1 == -0xc) {
      FUN_004dd294();
    }
    if (iVar5 == iVar6) break;
    if (param_1 == -0xc) {
      FUN_004dd294();
    }
    if (iVar5 == *(int *)(param_1 + 0x10)) {
      FUN_004dd294();
    }
    if (piVar7 != *(int **)(iVar5 + 0x28)) {
      if (piVar7 != (int *)0x0) {
        LOCK();
        iVar6 = piVar7[1] + -1;
        piVar7[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*piVar7 + 4))();
        }
      }
      piVar7 = *(int **)(iVar5 + 0x28);
      if (piVar7 != (int *)0x0) {
        LOCK();
        piVar7[1] = piVar7[1] + 1;
        UNLOCK();
      }
    }
    fVar1 = *(float *)(param_1 + 0x68);
    fVar2 = *(float *)(param_1 + 0x6c);
    fVar3 = *(float *)(param_1 + 0x70);
    fVar4 = *(float *)(param_1 + 0x7c);
    piVar7[0x2f] = piVar7[0x2f] + 1;
    piVar7[0x3d] = (int)(fVar4 * fVar1);
    piVar7[0x3e] = (int)(fVar2 * fVar4);
    piVar7[0x3f] = (int)(fVar4 * fVar3);
    FUN_0045b550(0,1);
    FUN_009e5710();
  }
  local_8 = 0xffffffff;
  if (piVar7 != (int *)0x0) {
    LOCK();
    iVar5 = piVar7[1] + -1;
    piVar7[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar7 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009e3d80 @ 009e3d80 (270 bytes) ---

void __fastcall FUN_009e3d80(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c342;
  local_10 = ExceptionList;
  iVar1 = **(int **)(param_1 + 0x10);
  piVar3 = (int *)0x0;
  local_8 = 0;
  ExceptionList = &local_10;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (param_1 == -0xc) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0xc) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x10)) {
      FUN_004dd294();
    }
    if (piVar3 != *(int **)(iVar1 + 0x28)) {
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar2 = piVar3[1] + -1;
        piVar3[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      piVar3 = *(int **)(iVar1 + 0x28);
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    piVar4 = (int *)(param_1 + 0x30);
    piVar5 = piVar3 + 0xc;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    FUN_0045b550(0,1);
    FUN_009e5710();
  }
  local_8 = 0xffffffff;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar1 = piVar3[1] + -1;
    piVar3[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009e3e90 @ 009e3e90 (33 bytes) ---

void __fastcall FUN_009e3e90(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)&stack0x00000004;
  puVar3 = (undefined4 *)(param_1 + 0x30);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_009e3d80();
  return;
}



// --- FUN_009e3ec0 @ 009e3ec0 (126 bytes) ---

void __fastcall FUN_009e3ec0(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_00a0b320(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 4);
  if ((local_c == 0) || (local_c != param_1)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x80);
    return;
  }
  if (local_c == 0) {
    FUN_004dd294();
  }
  if (local_8 == *(int *)(local_c + 4)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(local_8 + 0x10);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar1 + 4);
  return;
}



// --- FUN_009e3f40 @ 009e3f40 (50 bytes) ---

void __thiscall FUN_009e3f40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x88) = param_2;
  *(undefined4 *)(param_1 + 0x8c) = param_3;
  *(undefined4 *)(param_1 + 0x90) = param_4;
  FUN_009e3330();
  FUN_009e3d80();
  return;
}



// --- FUN_009e3f80 @ 009e3f80 (144 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009e3f80(int param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  
  param_2 = param_2 + *(float *)(param_1 + 0x88);
  *(float *)(param_1 + 0x88) = param_2;
  fVar1 = _DAT_00cb29d8;
  if (_DAT_00cb29d8 < param_2 != (_DAT_00cb29d8 == param_2)) {
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  param_3 = *(float *)(param_1 + 0x8c) + param_3;
  *(float *)(param_1 + 0x8c) = param_3;
  if (fVar1 <= param_3) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  param_4 = *(float *)(param_1 + 0x90) + param_4;
  *(float *)(param_1 + 0x90) = param_4;
  if (fVar1 <= param_4) {
    *(undefined4 *)(param_1 + 0x90) = 0;
    FUN_009e3330();
    FUN_009e3d80();
    return;
  }
  FUN_009e3330();
  FUN_009e3d80();
  return;
}



