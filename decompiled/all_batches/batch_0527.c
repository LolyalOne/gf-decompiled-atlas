// === GrandFantasia.exe FULL DECOMPILE batch_0527.c (funcs 21041..21080 / 52225) ===

// --- FUN_009d08d0 @ 009d08d0 (32 bytes) ---

undefined4 * __thiscall FUN_009d08d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_009c0d00(param_2);
  *param_1 = CPicture::vftable;
  *(undefined1 *)(param_1 + 0xf) = 0;
  return param_1;
}



// --- FUN_009d0900 @ 009d0900 (166 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_009d0900(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  code *pcVar3;
  bool bVar4;
  
  cVar2 = FUN_009c05e0(param_2,param_3);
  if (cVar2 != '\0') {
    return true;
  }
  cVar2 = (**(code **)(*param_1 + 4))(param_2);
  bVar4 = cVar2 != '\0';
  if (((char)param_3 != '\0') && (cVar2 != '\0')) {
    piVar1 = *(int **)(param_1[3] + 0x24);
    if ((_DAT_00d77b64 & 1) == 0) {
      if ((_DAT_00d77b64 & 0x40) == 0) {
        if ((_DAT_00d77b64 & 8) == 0) {
          if ((_DAT_00d77b64 & 2) == 0) {
            if ((_DAT_00d77b64 & 0x100) == 0) {
              if ((_DAT_00d77b64 & 0x20) == 0) goto LAB_009d098e;
              pcVar3 = *(code **)(*piVar1 + 0x44);
            }
            else {
              pcVar3 = *(code **)(*piVar1 + 0x48);
            }
          }
          else {
            pcVar3 = *(code **)(*piVar1 + 0x40);
          }
        }
        else {
          pcVar3 = *(code **)(*piVar1 + 0x34);
        }
      }
      else {
        pcVar3 = *(code **)(*piVar1 + 0x38);
      }
    }
    else {
      pcVar3 = *(code **)(*piVar1 + 0x30);
    }
    (*pcVar3)(param_1);
    bVar4 = true;
  }
LAB_009d098e:
  if (*(char *)((int)param_1 + 0x21) != '\0') {
    (**(code **)(*param_1 + 0x2c))();
  }
  return bVar4;
}



// --- FUN_009d09b0 @ 009d09b0 (91 bytes) ---

undefined4 __thiscall FUN_009d09b0(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_009c0a30(param_2);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(param_1 + 8);
    if (((((*(byte *)(iVar1 + 8) & 1) == 0) || (*param_2 < *(int *)(iVar1 + 0xc))) ||
        (*(int *)(iVar1 + 0x14) < *param_2)) ||
       (((param_2[1] < *(int *)(iVar1 + 0x10) || (*(int *)(iVar1 + 0x18) < param_2[1])) ||
        (*(char *)(param_1 + 0x20) == '\0')))) {
      return 0;
    }
    if (*(char *)(*(int *)(param_1 + 0x24) + 0xc) == '\0') {
      *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 0x28) = param_1;
    }
  }
  return 1;
}



// --- FUN_009d0a10 @ 009d0a10 (9 bytes) ---

void FUN_009d0a10(void)

{
  FUN_009c3f30();
  return;
}



// --- FUN_009d0a20 @ 009d0a20 (36 bytes) ---

undefined4 * __thiscall FUN_009d0a20(undefined4 *param_1,byte param_2)

{
  *param_1 = CPicture::vftable;
  FUN_009c0b40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d0a50 @ 009d0a50 (109 bytes) ---

undefined4 * __thiscall FUN_009d0a50(undefined4 *param_1,HWND param_2)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  *param_1 = CIME::vftable;
  param_1[1] = 0;
  if (param_2 == (HWND)0x0) {
LAB_009d0a87:
    uVar2 = 0;
  }
  else {
    BVar1 = IsWindow(param_2);
    if (BVar1 != 0) goto LAB_009d0aa3;
    BVar1 = IsWindow(param_2);
    if (BVar1 == 0) goto LAB_009d0a87;
    uVar2 = 1;
  }
  FUN_004fe8f0(uVar2,"hWnd != 0 && IsWindow(hWnd)","UI.log","..\\Ime.cpp",0x16);
LAB_009d0aa3:
  DAT_00d77a9c = param_2;
  DAT_00d77aa0 = ImmGetContext(param_2);
  return param_1;
}



// --- FUN_009d0af0 @ 009d0af0 (138 bytes) ---

void FUN_009d0af0(void)

{
  char cVar1;
  undefined1 local_1c [12];
  int local_10;
  tagPOINT local_c;
  
  FUN_005ec360();
  cVar1 = FUN_005ec040(0x80000004);
  if ((cVar1 != '\0') && (DAT_00d77aa0 != (HIMC)0x0)) {
    local_1c._0_4_ = 0;
    local_1c._4_4_ = 0;
    local_1c._8_4_ = 0;
    local_10 = 0;
    GetClientRect(DAT_00d77a9c,(LPRECT)local_1c);
    ClientToScreen(DAT_00d77a9c,(LPPOINT)local_1c);
    ClientToScreen(DAT_00d77a9c,(LPPOINT)(local_1c + 8));
    local_c.x = local_1c._0_4_ + 0x32;
    local_c.y = local_10 + -0x32;
    ImmSetStatusWindowPos(DAT_00d77aa0,&local_c);
  }
  return;
}



// --- FUN_009d0b80 @ 009d0b80 (204 bytes) ---

void FUN_009d0b80(void)

{
  LONG LVar1;
  char cVar2;
  int iVar3;
  tagCOMPOSITIONFORM local_30;
  tagRECT local_14;
  
  FUN_005ec360();
  cVar2 = FUN_005ec040(0x80000025);
  if ((cVar2 != '\0') && (DAT_00d77aa0 != (HIMC)0x0)) {
    local_14.left = 0;
    local_14.top = 0;
    local_14.right = 0;
    local_14.bottom = 0;
    GetClientRect(DAT_00d77a9c,&local_14);
    ClientToScreen(DAT_00d77a9c,(LPPOINT)&local_14);
    LVar1 = *(LONG *)(*(int *)(DAT_00d77aa8 + 8) + 0xc);
    iVar3 = *(int *)(*(int *)(DAT_00d77aa8 + 8) + 0x10);
    local_30.dwStyle = 0;
    local_30.ptCurrentPos.x = 0;
    local_30.ptCurrentPos.y = 0;
    local_30.rcArea.left = 0;
    local_30.rcArea.top = 0;
    local_30.rcArea.right = 0;
    local_30.rcArea.bottom = 0;
    FUN_005ec360();
    cVar2 = FUN_005ec040(0x80000020);
    if (cVar2 == '\0') {
      local_30.dwStyle = 0x20;
    }
    else {
      local_30.dwStyle = 2;
      iVar3 = iVar3 + -4;
    }
    local_30.ptCurrentPos.x = LVar1;
    local_30.ptCurrentPos.y = iVar3;
    ImmSetCompositionWindow(DAT_00d77aa0,&local_30);
  }
  return;
}



// --- FUN_009d0c60 @ 009d0c60 (88 bytes) ---

void FUN_009d0c60(char param_1)

{
  if (param_1 == '\0') {
    if (DAT_00d77aa0 != (HIMC)0x0) {
      ImmAssociateContext(DAT_00d77a9c,(HIMC)0x0);
      ImmSetOpenStatus(DAT_00d77aa0,0);
    }
  }
  else if (DAT_00d77aa0 != (HIMC)0x0) {
    ImmAssociateContext(DAT_00d77a9c,DAT_00d77aa0);
    ImmSetOpenStatus(DAT_00d77aa0,1);
    FUN_009d0af0();
    return;
  }
  return;
}



// --- FUN_009d0cc0 @ 009d0cc0 (492 bytes) ---

undefined4 __thiscall
FUN_009d0cc0(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  short sVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  undefined4 uVar5;
  BOOL BVar6;
  HANDLE hMem;
  LPVOID pvVar7;
  int iVar8;
  char cVar9;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    return 0;
  }
  cVar3 = (char)param_4;
  if (param_3 < 0x10f) {
    if (param_3 == 0x10e) {
      DAT_00d77aa4 = 0;
      DAT_00d77aa5 = 1;
      return 0;
    }
    switch(param_3) {
    case 0x100:
      if ((cVar3 != 'v') && (cVar3 != 'V')) {
        uVar5 = FUN_009cab50(param_4,param_5);
        return uVar5;
      }
      uVar4 = GetKeyState(0x11);
      if ((((uVar4 & 0x1000) != 0) && (*(char *)(iVar2 + 0xd9) == '\0')) &&
         (BVar6 = OpenClipboard(DAT_00d77a9c), BVar6 != 0)) {
        hMem = GetClipboardData(1);
        if (hMem != (HANDLE)0x0) {
          pvVar7 = GlobalLock(hMem);
          sVar1 = *(short *)(iVar2 + 100);
          FUN_009ca1c0(pvVar7);
          FUN_009c58c0((int)sVar1);
          iVar8 = ___RTDynamicCast(*(undefined4 *)(iVar2 + 0xc),0,&CWnd::RTTI_Type_Descriptor,
                                   &CContainerWnd::RTTI_Type_Descriptor,0);
          (**(code **)(**(int **)(iVar8 + 0x24) + 0x68))(iVar2,param_4,param_5);
          GlobalUnlock(hMem);
        }
        CloseClipboard();
        return 0;
      }
      break;
    case 0x101:
      uVar5 = FUN_009c4ce0(param_4,param_5);
      return uVar5;
    case 0x102:
      uVar5 = FUN_009ca800(param_4,param_5);
      return uVar5;
    case 0x10d:
      goto switchD_009d0cf9_caseD_10d;
    }
  }
  else {
    if (param_3 != 0x10f) {
      if (param_3 == 0x282) {
        if (param_4 != 2) {
          return 0;
        }
        FUN_009d0af0();
        return 0;
      }
      if (param_3 != 0x286) {
        return 0;
      }
      cVar9 = (char)((uint)param_4 >> 8);
      if (cVar9 != '\0') {
        param_4._0_2_ = CONCAT11(cVar3,cVar9);
      }
      sVar1 = *(short *)(iVar2 + 100);
      FUN_009ca1c0(&param_4);
      FUN_009c58c0((int)sVar1);
      iVar8 = ___RTDynamicCast(*(undefined4 *)(iVar2 + 0xc),0,&CWnd::RTTI_Type_Descriptor,
                               &CContainerWnd::RTTI_Type_Descriptor,0);
      (**(code **)(**(int **)(iVar8 + 0x24) + 0x68))(iVar2,param_4,param_5);
      FUN_009d0b80();
      return 1;
    }
switchD_009d0cf9_caseD_10d:
    FUN_009d0b80();
    DAT_00d77aa4 = 1;
  }
  return 0;
}



// --- FUN_009d0ed0 @ 009d0ed0 (62 bytes) ---

undefined4 * __thiscall FUN_009d0ed0(undefined4 *param_1,byte param_2)

{
  *param_1 = CIME::vftable;
  if (DAT_00d77aa0 != (HIMC)0x0) {
    ImmReleaseContext(DAT_00d77a9c,DAT_00d77aa0);
    DAT_00d77aa0 = (HIMC)0x0;
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d0f20 @ 009d0f20 (87 bytes) ---

void __thiscall FUN_009d0f20(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_2 != 0) && (piVar1 = *(int **)(param_2 + 0x28), piVar1 != (int *)0x0)) {
    if (*(int *)(param_2 + 0x34) == 2) {
      (**(code **)(*piVar1 + 0x5c))
                (CONCAT31((int3)((uint)piVar1[1] >> 8),*(char *)(piVar1[1] + 0x20) == '\0'));
    }
    if (((*(int *)(param_2 + 0x30) == 1) && (*(char *)(param_1 + 0x2c) == '\0')) &&
       (*(int *)(param_2 + 0x2c) != 0)) {
      (**(code **)(**(int **)(param_2 + 0x28) + 0x68))(*(int *)(param_2 + 0x2c),0,param_2);
    }
  }
  return;
}



// --- FUN_009d0f80 @ 009d0f80 (5 bytes) ---

undefined1 FUN_009d0f80(void)

{
  return 1;
}



// --- FUN_009d0fb0 @ 009d0fb0 (5 bytes) ---

undefined1 FUN_009d0fb0(void)

{
  return 1;
}



// --- FUN_009d0fc0 @ 009d0fc0 (119 bytes) ---

uint __thiscall FUN_009d0fc0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  if ((((param_3 != 0) && (param_3 != 1)) && (param_3 != 4)) && (param_3 != 0x40)) {
    return param_3 & 0xffffff00;
  }
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x20);
    if ((iVar1 == 0) || (param_3 = *(int *)(param_1 + 0x24) - iVar1 >> 2, param_3 <= uVar2)) {
      return param_3 & 0xffffff00;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x24) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    param_3 = *(uint *)(param_1 + 0x20);
    if (param_2 == *(int *)(param_3 + uVar2 * 4)) break;
    uVar2 = uVar2 + 1;
  }
  return CONCAT31((int3)(param_3 >> 8),1);
}



// --- FUN_009d1040 @ 009d1040 (234 bytes) ---

undefined1 __thiscall FUN_009d1040(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 0x14);
  do {
    iVar2 = *(int *)(param_1 + 0x14);
    if (param_1 == -0x10) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return 0xff;
    }
    if (param_1 == -0x10) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x14)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (param_4 == 2) {
      param_4 = 1;
    }
    else if (param_4 == 8) {
      param_4 = 4;
    }
    else if (param_4 == 0x80) {
      param_4 = 0x40;
    }
    if ((*(int *)(iVar2 + 0x14) == param_3) && (*(int *)(iVar2 + 0x18) == param_4)) {
      if (iVar1 == *(int *)(param_1 + 0x14)) {
        FUN_004dd294();
      }
      if (*(int *)(iVar1 + 0xc) != param_2) {
        if (param_5 != '\0') {
          *(undefined4 *)(iVar2 + 0x10) = 2;
          *(undefined4 *)(iVar2 + 0x14) = 0;
          *(undefined4 *)(iVar2 + 0x18) = 0;
        }
        if (iVar1 == *(int *)(param_1 + 0x14)) {
          FUN_004dd294();
        }
        return *(undefined1 *)(iVar1 + 0xc);
      }
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_009d1130 @ 009d1130 (252 bytes) ---

undefined4 __thiscall
FUN_009d1130(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  FUN_006fb9a0(&local_10,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_10 == 0) || (local_10 != param_1 + 0x10)) {
    FUN_004dd294();
  }
  if (local_c != iVar1) {
    if (local_10 == 0) {
      FUN_004dd294();
    }
    if (local_c == *(int *)(local_10 + 4)) {
      FUN_004dd294();
    }
    iVar2 = param_3;
    iVar1 = *(int *)(local_c + 0x10);
    if ((param_4 != 0x10) && (param_4 != 0x100)) {
      if (param_4 == 2) {
        iVar4 = 1;
      }
      else if (param_4 == 8) {
        iVar4 = 4;
      }
      else {
        iVar4 = param_4;
        if (param_4 == 0x80) {
          iVar4 = 0x40;
        }
      }
      if ((*(int *)(iVar1 + 0x14) != param_3) || (*(int *)(iVar1 + 0x18) != iVar4)) {
        if (param_3 != 0) {
          cVar3 = FUN_009d1040(param_2,param_3,iVar4,1);
          *param_5 = (int)cVar3;
          *(int *)(iVar1 + 0x14) = iVar2;
          *(int *)(iVar1 + 0x18) = iVar4;
          *(undefined4 *)(iVar1 + 0x10) = 1;
          return 1;
        }
        *param_5 = -1;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(int *)(iVar1 + 0x18) = iVar4;
        *(undefined4 *)(iVar1 + 0x10) = 1;
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_009d1230 @ 009d1230 (147 bytes) ---

void __thiscall FUN_009d1230(int param_1,char param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int local_c;
  int local_8;
  
  _param_2 = (int)param_2;
  FUN_006fb9a0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_c == 0) || (local_c != param_1 + 0x10)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    *param_3 = *(undefined4 *)(*(int *)(local_8 + 0x10) + 0x14);
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    *param_4 = *(undefined4 *)(*(int *)(local_8 + 0x10) + 0x18);
    return;
  }
  *param_3 = 0;
  *param_4 = 0;
  return;
}



// --- FUN_009d12d0 @ 009d12d0 (266 bytes) ---

uint __thiscall FUN_009d12d0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  void *_Dst;
  rsize_t _DstSize;
  uint uVar2;
  int iVar3;
  int extraout_EDX;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  uVar5 = 0;
  uVar2 = FUN_009d2a70();
  if (uVar2 != 0) {
    do {
      piVar6 = *(int **)(param_1 + 4);
      if ((piVar6 == (int *)0x0) ||
         ((uint)((int)*(int **)(param_1 + 8) - (int)piVar6 >> 2) <= uVar5)) {
        FUN_006f2580();
        iVar4 = extraout_EDX;
LAB_009d135c:
        uVar2 = *(uint *)(param_1 + 4);
        if (*(uint *)(param_1 + 8) < uVar2) {
          FUN_004dd294();
          iVar4 = 0;
        }
        _Dst = (void *)(uVar2 + uVar5 * 4);
        if ((*(void **)(param_1 + 8) < _Dst) || (_Dst < *(void **)(param_1 + 4))) {
          FUN_004dd294();
          iVar4 = 0;
        }
        iVar3 = *(int *)(param_1 + 8) - ((int)_Dst + 4) >> 2;
        if (iVar4 < iVar3) {
          _DstSize = iVar3 * 4;
          _memmove_s(_Dst,_DstSize,(void *)((int)_Dst + 4),_DstSize);
          iVar4 = 0;
        }
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
        *piVar6 = iVar4;
        piVar6[1] = iVar4;
        piVar6[10] = iVar4;
        piVar6[0xb] = iVar4;
        piVar6[0xc] = iVar4;
        piVar6[0xd] = iVar4;
        piVar6[2] = iVar4;
        piVar6[3] = iVar4;
        piVar6[4] = iVar4;
        piVar6[5] = iVar4;
        piVar6[6] = iVar4;
        piVar6[7] = iVar4;
        piVar6[8] = iVar4;
        *(undefined1 *)(piVar6 + 9) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(piVar6);
      }
      if (*(int **)(param_1 + 8) < piVar6) {
        FUN_004dd294();
      }
      puVar1 = (uint *)(piVar6 + uVar5);
      if ((*(uint **)(param_1 + 8) < puVar1) || (puVar1 < *(uint **)(param_1 + 4))) {
        FUN_004dd294();
      }
      if (*(uint **)(param_1 + 8) <= puVar1) {
        FUN_004dd294();
      }
      iVar4 = 0;
      piVar6 = (int *)*puVar1;
      if ((*piVar6 == param_2) && (piVar6[1] == param_3)) goto LAB_009d135c;
      uVar5 = uVar5 + 1;
      uVar2 = FUN_009d2a70();
    } while (uVar5 < uVar2);
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_009d13f0 @ 009d13f0 (160 bytes) ---

undefined4 __thiscall FUN_009d13f0(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_4 != 0) {
    uVar4 = 0;
    iVar2 = FUN_009d2a70();
    if (iVar2 != 0) {
      do {
        uVar3 = *(uint *)(param_1 + 4);
        if ((uVar3 == 0) || ((uint)((int)(*(uint *)(param_1 + 8) - uVar3) >> 2) <= uVar4)) {
          FUN_006f2580();
LAB_009d147f:
          *(int *)(uVar3 + 0x2c) = param_4;
          return 1;
        }
        if (*(uint *)(param_1 + 8) < uVar3) {
          FUN_004dd294();
        }
        puVar1 = (uint *)(uVar3 + uVar4 * 4);
        if ((*(uint **)(param_1 + 8) < puVar1) || (puVar1 < *(uint **)(param_1 + 4))) {
          FUN_004dd294();
        }
        if (*(uint **)(param_1 + 8) <= puVar1) {
          FUN_004dd294();
        }
        uVar3 = *puVar1;
        if ((*(int *)(uVar3 + 8) == param_2) && (*(int *)(uVar3 + 0xc) == param_3))
        goto LAB_009d147f;
        uVar4 = uVar4 + 1;
        uVar3 = FUN_009d2a70();
      } while (uVar4 < uVar3);
    }
  }
  return 0;
}



// --- FUN_009d1490 @ 009d1490 (380 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009d1490(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint local_c;
  
  uVar4 = _DAT_00d77b64 & 0x1ff;
  local_c = 0;
  iVar7 = FUN_009d2a70();
  if (iVar7 != 0) {
    do {
      uVar8 = *(uint *)(param_1 + 4);
      if ((uVar8 == 0) || ((uint)((int)(*(uint *)(param_1 + 8) - uVar8) >> 2) <= local_c)) {
        FUN_006f2580();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (*(uint *)(param_1 + 8) < uVar8) {
        FUN_004dd294();
      }
      piVar1 = (int *)(uVar8 + local_c * 4);
      if ((*(int **)(param_1 + 8) < piVar1) || (piVar1 < *(int **)(param_1 + 4))) {
        FUN_004dd294();
      }
      if (*(int **)(param_1 + 8) <= piVar1) {
        FUN_004dd294();
      }
      piVar1 = (int *)*piVar1;
      if (((char)piVar1[9] == '\0') && (iVar7 = *piVar1, iVar7 != 0)) {
        iVar2 = (iVar7 >> 3) + param_2;
        bVar5 = (byte)iVar7 & 7;
        if (((*(byte *)(iVar2 + 0x21) >> bVar5 & 1) != 0) &&
           ((*(byte *)(iVar2 + 0x41) >> bVar5 & 1) == 0)) {
          uVar8 = *(uint *)(param_2 + 0x10);
          if ((uVar8 & 0x100) != 0) {
            uVar8 = uVar8 & 0xfffffeff;
          }
          if ((char)param_3 != '\0') {
            FUN_005ec360();
            cVar6 = FUN_005ec040(4);
            if ((((((cVar6 != '\0') || (*piVar1 < 0x3b)) || (0x56 < *piVar1)) &&
                 ((*piVar1 != 0x39 && (*piVar1 != 0xf)))) &&
                ((iVar7 = piVar1[1], iVar7 != 4 && ((iVar7 != 8 && (iVar7 != 1)))))) && (iVar7 != 2)
               ) goto LAB_009d15e9;
          }
          if ((uVar8 == 0) || (uVar4 == 0)) {
            if (uVar8 == 8) {
              uVar8 = 4;
            }
            else if (uVar8 == 2) {
              uVar8 = 1;
            }
            else if (uVar8 == 0x80) {
              uVar8 = 0x40;
            }
            if (uVar8 == piVar1[1]) {
              FUN_009d0f20(piVar1,param_3);
            }
          }
        }
      }
LAB_009d15e9:
      local_c = local_c + 1;
      uVar8 = FUN_009d2a70();
    } while (local_c < uVar8);
  }
  return;
}



// --- FUN_009d1610 @ 009d1610 (189 bytes) ---

uint __thiscall FUN_009d1610(int param_1,int *param_2,int *param_3,undefined4 param_4,char param_5)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1b700;
  local_10 = ExceptionList;
  local_8 = 1;
  pvVar2 = ExceptionList;
  if (param_5 == '\0') {
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0xa4) != 0) {
      ExceptionList = &local_10;
      iVar3 = FUN_009bb520();
      pvVar2 = (void *)FUN_009d1490(param_2,iVar3 != 0);
    }
  }
  else {
    ExceptionList = &local_10;
    if (*(char *)((int)param_3 + 0x81) != '\0') {
      ExceptionList = &local_10;
      pvVar2 = (void *)FUN_009d2b70(0);
    }
  }
  local_8 = local_8 & 0xffffff00;
  if (param_2 != (int *)0x0) {
    piVar1 = param_2 + 1;
    LOCK();
    iVar3 = *piVar1;
    pvVar2 = (void *)*piVar1;
    *piVar1 = iVar3 + -1;
    UNLOCK();
    if (iVar3 + -1 == 0) {
      pvVar2 = (void *)(**(code **)(*param_2 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar3 = param_3[1] + -1;
    param_3[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      pvVar2 = (void *)(**(code **)(*param_3 + 4))();
    }
  }
  ExceptionList = local_10;
  return (uint)pvVar2 & 0xffffff00;
}



// --- FUN_009d16d0 @ 009d16d0 (636 bytes) ---

void __fastcall FUN_009d16d0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  rsize_t _DstSize;
  void *_Src;
  void *_Dst;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_1c [4];
  uint local_18;
  void *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1b728;
  pvStack_10 = ExceptionList;
  local_8 = 2;
  uVar5 = 0;
  ExceptionList = &pvStack_10;
  iVar3 = FUN_009d2a70();
  if (iVar3 != 0) {
    do {
      uVar4 = *(uint *)(param_1 + 4);
      if ((uVar4 == 0) || ((uint)((int)(*(uint *)(param_1 + 8) - uVar4) >> 2) <= uVar5))
      goto LAB_009d1995;
      if (*(uint *)(param_1 + 8) < uVar4) {
        FUN_004dd294();
      }
      piVar1 = (int *)(uVar4 + uVar5 * 4);
      local_18 = uVar4;
      if ((*(int **)(param_1 + 8) < piVar1) || (piVar1 < *(int **)(param_1 + 4))) {
        FUN_004dd294();
      }
      if (*(int **)(param_1 + 8) <= piVar1) {
        FUN_004dd294();
      }
      if (*piVar1 != 0) {
        uVar4 = *(uint *)(param_1 + 4);
        if ((uVar4 == 0) || ((uint)((int)(*(uint *)(param_1 + 8) - uVar4) >> 2) <= uVar5)) {
LAB_009d1995:
          FUN_006f2580();
          return;
        }
        if (*(uint *)(param_1 + 8) < uVar4) {
          FUN_004dd294();
        }
        puVar2 = (undefined4 *)(uVar4 + uVar5 * 4);
        local_18 = uVar4;
        if ((*(undefined4 **)(param_1 + 8) < puVar2) || (puVar2 < *(undefined4 **)(param_1 + 4))) {
          FUN_004dd294();
        }
        if (*(undefined4 **)(param_1 + 8) <= puVar2) {
          FUN_004dd294();
        }
        puVar2 = (undefined4 *)*puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[10] = 0;
          puVar2[0xb] = 0;
          puVar2[0xc] = 0;
          puVar2[0xd] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          puVar2[7] = 0;
          puVar2[8] = 0;
          *(undefined1 *)(puVar2 + 9) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(puVar2);
        }
        uVar4 = *(uint *)(param_1 + 4);
        if ((uVar4 == 0) || ((uint)((int)(*(uint *)(param_1 + 8) - uVar4) >> 2) <= uVar5))
        goto LAB_009d1995;
        if (*(uint *)(param_1 + 8) < uVar4) {
          FUN_004dd294();
        }
        puVar2 = (undefined4 *)(uVar4 + uVar5 * 4);
        local_18 = uVar4;
        if ((*(undefined4 **)(param_1 + 8) < puVar2) || (puVar2 < *(undefined4 **)(param_1 + 4))) {
          FUN_004dd294();
        }
        if (*(undefined4 **)(param_1 + 8) <= puVar2) {
          FUN_004dd294();
        }
        *puVar2 = 0;
      }
      uVar5 = uVar5 + 1;
      uVar4 = FUN_009d2a70();
    } while (uVar5 < uVar4);
  }
  _Src = *(void **)(param_1 + 8);
  if (_Src < *(void **)(param_1 + 4)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 4);
  if (*(void **)(param_1 + 8) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar3 = *(int *)(param_1 + 8) - (int)_Src >> 2;
    _DstSize = iVar3 * 4;
    local_14 = (void *)(_DstSize + (int)_Dst);
    if (0 < iVar3) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = local_14;
  }
  local_14 = *(void **)(*(int *)(param_1 + 0x14) + 4);
  if (*(char *)((int)local_14 + 0x15) != '\0') {
    *(int *)(*(int *)(param_1 + 0x14) + 4) = *(int *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)*(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(int *)(*(int *)(param_1 + 0x14) + 8) = *(int *)(param_1 + 0x14);
    local_18 = *(uint *)(param_1 + 0x24);
    if (local_18 < *(uint *)(param_1 + 0x20)) {
      FUN_004dd294();
    }
    local_14 = *(void **)(param_1 + 0x20);
    if (*(uint *)(param_1 + 0x24) < local_14) {
      FUN_004dd294();
    }
    FUN_008e1b00(local_1c,param_1 + 0x1c,local_14,param_1 + 0x1c,local_18);
    if (*(int *)(param_1 + 0x20) == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      local_8 = local_8 & 0xffffff00;
      FUN_00b2a000(local_1c,param_1 + 0x10,**(undefined4 **)(param_1 + 0x14),param_1 + 0x10,
                   *(undefined4 **)(param_1 + 0x14));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x20));
  }
  FUN_00b3a590(*(undefined4 *)((int)local_14 + 8));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_14);
}



// --- FUN_009d19a0 @ 009d19a0 (262 bytes) ---

undefined4
FUN_009d19a0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int *param_9)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  if ((param_5 == 0) || (param_6 == 0)) {
    return 4;
  }
  if (0x8f < param_1 - 1U) {
    return 3;
  }
  piVar3 = (int *)0x0;
  uVar4 = 0;
  iVar1 = FUN_009d2a70();
  if (iVar1 != 0) {
    do {
      piVar3 = (int *)FUN_009cd680(uVar4);
      piVar3 = (int *)*piVar3;
      if ((*piVar3 == param_1) && (piVar3[1] == param_2)) break;
      piVar3 = (int *)0x0;
      uVar4 = uVar4 + 1;
      uVar2 = FUN_009d2a70();
    } while (uVar4 < uVar2);
  }
  if ((char)param_9 == '\0') {
    if (piVar3 != (int *)0x0) {
      return 2;
    }
    iVar1 = FUN_00401370(0x38);
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009d2a90();
    }
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    param_9 = piVar3;
    FUN_0084c690(&param_9);
  }
  else if (piVar3 == (int *)0x0) {
    return 5;
  }
  *piVar3 = param_1;
  piVar3[1] = param_2;
  piVar3[2] = param_3;
  piVar3[3] = param_4;
  piVar3[10] = param_5;
  piVar3[0xb] = param_6;
  piVar3[0xc] = param_7;
  piVar3[0xd] = param_8;
  return 0;
}



// --- FUN_009d1ab0 @ 009d1ab0 (294 bytes) ---

void __thiscall
FUN_009d1ab0(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_4 == 2) {
    param_4 = 1;
  }
  else if (param_4 == 8) {
    param_4 = 4;
  }
  else if (param_4 == 0x80) {
    param_4 = 0x40;
  }
  iVar3 = param_4;
  if (param_3 == 0xd) {
    FUN_005ec360();
    cVar2 = FUN_005ec040(4);
    if (cVar2 != '\0') {
      param_3 = 0x61;
    }
  }
  local_8 = param_1 + 0x10;
  FUN_006fb9a0(&local_10,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_10 == 0) || (local_10 != param_1 + 0x10)) {
    FUN_004dd294();
  }
  if ((local_c == iVar1) &&
     (iVar3 = FUN_009d19a0(param_3,iVar3,param_3,iVar3,param_5,param_6,param_7,param_8,0),
     iVar3 == 0)) {
    iVar3 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
    }
    iVar3 = iVar3 + -1;
    if (-1 < iVar3) {
      while( true ) {
        piVar4 = (int *)FUN_009cd680(iVar3);
        piVar4 = (int *)*piVar4;
        if ((*piVar4 == param_3) && (piVar4[1] == param_4)) break;
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
          return;
        }
      }
      piVar5 = (int *)FUN_00760c80(&param_2);
      *piVar5 = (int)piVar4;
      piVar4[4] = 0;
      piVar4[5] = *piVar4;
      piVar4[6] = piVar4[1];
      *(undefined1 *)(piVar4 + 9) = param_9;
    }
  }
  return;
}



// --- FUN_009d1be0 @ 009d1be0 (1176 bytes) ---

void __fastcall FUN_009d1be0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [4];
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_1 + 0x24);
  if (uVar1 < *(uint *)(param_1 + 0x20)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x24) < uVar2) {
    FUN_004dd294();
  }
  FUN_008e1b00(local_c,param_1 + 0x1c,uVar2,param_1 + 0x1c,uVar1);
  local_8 = 0x29;
  FUN_00935d60(&local_8);
  local_8 = 2;
  FUN_00935d60(&local_8);
  local_8 = 3;
  FUN_00935d60(&local_8);
  local_8 = 4;
  FUN_00935d60(&local_8);
  local_8 = 5;
  FUN_00935d60(&local_8);
  local_8 = 6;
  FUN_00935d60(&local_8);
  local_8 = 7;
  FUN_00935d60(&local_8);
  local_8 = 8;
  FUN_00935d60(&local_8);
  local_8 = 9;
  FUN_00935d60(&local_8);
  local_8 = 10;
  FUN_00935d60(&local_8);
  local_8 = 0xb;
  FUN_00935d60(&local_8);
  local_8 = 0xc;
  FUN_00935d60(&local_8);
  local_8 = 0xd;
  FUN_00935d60(&local_8);
  local_8 = 0xf;
  FUN_00935d60(&local_8);
  local_8 = 0x10;
  FUN_00935d60(&local_8);
  local_8 = 0x11;
  FUN_00935d60(&local_8);
  local_8 = 0x12;
  FUN_00935d60(&local_8);
  local_8 = 0x13;
  FUN_00935d60(&local_8);
  local_8 = 0x14;
  FUN_00935d60(&local_8);
  local_8 = 0x15;
  FUN_00935d60(&local_8);
  local_8 = 0x16;
  FUN_00935d60(&local_8);
  local_8 = 0x17;
  FUN_00935d60(&local_8);
  local_8 = 0x18;
  FUN_00935d60(&local_8);
  local_8 = 0x19;
  FUN_00935d60(&local_8);
  local_8 = 0x1a;
  FUN_00935d60(&local_8);
  local_8 = 0x1b;
  FUN_00935d60(&local_8);
  local_8 = 0x2b;
  FUN_00935d60(&local_8);
  local_8 = 0x1e;
  FUN_00935d60(&local_8);
  local_8 = 0x1f;
  FUN_00935d60(&local_8);
  local_8 = 0x20;
  FUN_00935d60(&local_8);
  local_8 = 0x21;
  FUN_00935d60(&local_8);
  local_8 = 0x22;
  FUN_00935d60(&local_8);
  local_8 = 0x23;
  FUN_00935d60(&local_8);
  local_8 = 0x24;
  FUN_00935d60(&local_8);
  local_8 = 0x25;
  FUN_00935d60(&local_8);
  local_8 = 0x26;
  FUN_00935d60(&local_8);
  local_8 = 0x27;
  FUN_00935d60(&local_8);
  local_8 = 0x28;
  FUN_00935d60(&local_8);
  local_8 = 0x2c;
  FUN_00935d60(&local_8);
  local_8 = 0x2d;
  FUN_00935d60(&local_8);
  local_8 = 0x2e;
  FUN_00935d60(&local_8);
  local_8 = 0x2f;
  FUN_00935d60(&local_8);
  local_8 = 0x30;
  FUN_00935d60(&local_8);
  local_8 = 0x31;
  FUN_00935d60(&local_8);
  local_8 = 0x32;
  FUN_00935d60(&local_8);
  local_8 = 0x33;
  FUN_00935d60(&local_8);
  local_8 = 0x34;
  FUN_00935d60(&local_8);
  local_8 = 0x35;
  FUN_00935d60(&local_8);
  local_8 = 0x3b;
  FUN_00935d60(&local_8);
  local_8 = 0x3c;
  FUN_00935d60(&local_8);
  local_8 = 0x3d;
  FUN_00935d60(&local_8);
  local_8 = 0x3e;
  FUN_00935d60(&local_8);
  local_8 = 0x3f;
  FUN_00935d60(&local_8);
  local_8 = 0x40;
  FUN_00935d60(&local_8);
  local_8 = 0x41;
  FUN_00935d60(&local_8);
  local_8 = 0x42;
  FUN_00935d60(&local_8);
  local_8 = 0x43;
  FUN_00935d60(&local_8);
  local_8 = 0x44;
  FUN_00935d60(&local_8);
  local_8 = 0x55;
  FUN_00935d60(&local_8);
  local_8 = 0x56;
  FUN_00935d60(&local_8);
  local_8 = 0x39;
  FUN_00935d60(&local_8);
  local_8 = 0x61;
  FUN_00935d60(&local_8);
  return;
}



// --- FUN_009d2080 @ 009d2080 (132 bytes) ---

void __thiscall FUN_009d2080(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [8];
  
  uVar3 = *(uint *)(param_2 + 8);
  if (uVar3 < *(uint *)(param_2 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(uint *)(param_2 + 4);
  if (*(uint *)(param_2 + 8) < uVar1) {
    FUN_004dd294();
  }
  FUN_008e1b00(local_c,param_2,uVar1,param_2,uVar3);
  for (uVar3 = 0;
      (iVar2 = *(int *)(param_1 + 0x20), iVar2 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0x24) - iVar2 >> 2))); uVar3 = uVar3 + 1) {
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x24) - iVar2 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    FUN_00935d60(*(int *)(param_1 + 0x20) + uVar3 * 4);
  }
  return;
}



// --- FUN_009d2110 @ 009d2110 (126 bytes) ---

int __fastcall FUN_009d2110(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1b750;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_8 = 0;
  iVar1 = FUN_00b28680();
  *(int *)(param_1 + 0x14) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x14) + 4) = *(int *)(param_1 + 0x14);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(int *)(*(int *)(param_1 + 0x14) + 8) = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined1 *)(param_1 + 0x2c) = 0;
  FUN_009d1be0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009d2190 @ 009d2190 (768 bytes) ---

void FUN_009d2190(void)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  undefined1 local_48 [4];
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  int local_34;
  int local_30;
  int local_2c;
  long local_28;
  int local_24;
  int *local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b762;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar5 = (int *)FUN_0060f850();
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_8 = 0;
  local_20 = piVar5;
  (**(code **)(*piVar5 + 4))("UserSetting\\CustomKey.ini");
  local_18 = 0;
  for (local_14 = 0;
      (uVar9 = local_40, piVar5[0x23] != 0 &&
      (local_14 < (uint)((piVar5[0x24] - piVar5[0x23]) / 0x1c))); local_14 = local_14 + 1) {
    if (local_40 < local_44) {
      FUN_004dd294();
    }
    uVar1 = local_44;
    local_1c = local_44;
    if (local_40 < local_44) {
      FUN_004dd294();
    }
    uVar2 = local_40;
    if (uVar1 != uVar9) {
      local_1c = local_1c + ((int)(local_40 - uVar9) / 0x1c) * 0x1c;
      for (; uVar9 != uVar2; uVar9 = uVar9 + 0x1c) {
        FUN_004095b0(uVar9,0,0xffffffff);
      }
      FUN_004fd590(local_1c,local_40,local_48,local_28);
      local_40 = local_1c;
    }
    piVar5 = local_20;
    if ((local_20[0x23] == 0) || ((uint)((local_20[0x24] - local_20[0x23]) / 0x1c) <= local_14)) {
      FUN_004dd294();
    }
    iVar6 = piVar5[0x23] + local_18;
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    FUN_004ff6b0(iVar6,0x7c,local_48);
    if (local_44 != 0) {
      iVar6 = (int)(local_40 - local_44) >> 0x1f;
      iVar8 = (int)(local_40 - local_44) / 0x1c + iVar6;
      if (iVar8 - iVar6 == 3) {
        if (iVar8 == iVar6) {
          FUN_004dd294();
        }
        if (*(uint *)(local_44 + 0x18) < 0x10) {
          pcVar10 = (char *)(local_44 + 4);
        }
        else {
          pcVar10 = *(char **)(local_44 + 4);
        }
        uVar9 = _atol(pcVar10);
        if ((local_44 == 0) || ((uint)((int)(local_40 - local_44) / 0x1c) < 2)) {
          FUN_004dd294();
        }
        if (*(uint *)(local_44 + 0x34) < 0x10) {
          pcVar10 = (char *)(local_44 + 0x20);
        }
        else {
          pcVar10 = *(char **)(local_44 + 0x20);
        }
        local_28 = _atol(pcVar10);
        if ((local_44 == 0) || ((uint)((int)(local_40 - local_44) / 0x1c) < 3)) {
          FUN_004dd294();
        }
        if (*(uint *)(local_44 + 0x50) < 0x10) {
          pcVar10 = (char *)(local_44 + 0x3c);
        }
        else {
          pcVar10 = *(char **)(local_44 + 0x3c);
        }
        lVar7 = _atol(pcVar10);
        iVar8 = local_24;
        iVar6 = local_24 + 0x10;
        local_1c = uVar9;
        FUN_006fb9a0(&local_30,&local_1c);
        local_34 = *(int *)(iVar8 + 0x14);
        if ((local_30 == 0) || (local_30 != iVar6)) {
          FUN_004dd294();
        }
        lVar3 = local_28;
        if ((local_2c != local_34) && (cVar4 = FUN_009d0fc0(local_28,lVar7), cVar4 != '\0')) {
          if (local_30 == 0) {
            FUN_004dd294();
          }
          if (local_2c == *(int *)(local_30 + 4)) {
            FUN_004dd294();
          }
          FUN_009d1130(*(undefined4 *)(local_2c + 0xc),lVar3,lVar7,&local_28);
        }
      }
    }
    local_18 = local_18 + 0x1c;
    piVar5 = local_20;
  }
  if (local_44 != 0) {
    FUN_004fd590(local_44,local_40,local_48,local_28);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009d24a0 @ 009d24a0 (540 bytes) ---

void __thiscall FUN_009d24a0(int param_1,int param_2)

{
  void *_Dst;
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  rsize_t _DstSize;
  uint uVar5;
  int iVar6;
  undefined1 local_44 [12];
  undefined1 local_38 [4];
  undefined4 *local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b774;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_34 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_34 + 0x15) = 1;
  *(undefined4 **)((int)local_34 + 4) = local_34;
  *local_34 = local_34;
  *(undefined4 **)((int)local_34 + 8) = local_34;
  local_30 = 0;
  local_8 = 0;
  local_18 = **(uint **)(param_1 + 0x14);
  local_1c = param_1 + 0x10;
  while( true ) {
    iVar6 = local_1c;
    local_28 = *(uint *)(param_1 + 0x14);
    if ((local_1c == 0) || (local_1c != param_1 + 0x10)) {
      FUN_004dd294();
    }
    if (local_18 == local_28) break;
    if (iVar6 == 0) {
      FUN_004dd294();
    }
    if (local_18 == *(uint *)(iVar6 + 4)) {
      FUN_004dd294();
    }
    local_14 = *(int *)(local_18 + 0x10);
    if ((local_14 == 0) || (*(int *)(local_14 + 0x28) != param_2)) {
      if (local_18 == *(uint *)(iVar6 + 4)) {
        FUN_004dd294();
      }
      local_24 = *(undefined4 *)(local_18 + 0xc);
      local_20 = local_14;
      FUN_00b57430(local_44,&local_24);
    }
    FUN_00b36cd0();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  *(undefined4 **)(param_1 + 0x14) = local_34;
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = local_30;
  local_34 = puVar1;
  local_30 = uVar2;
  if (*(int *)(param_1 + 4) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  while( true ) {
    uVar5 = uVar5 - 1;
    local_14 = uVar5;
    if ((int)uVar5 < 0) {
      local_8 = 0xffffffff;
      FUN_00b2a000(local_2c,local_38,*local_34,local_38,local_34);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    uVar3 = *(uint *)(param_1 + 4);
    if ((uVar3 == 0) || ((uint)((int)(*(uint *)(param_1 + 8) - uVar3) >> 2) <= uVar5)) break;
    if (*(uint *)(param_1 + 8) < uVar3) {
      FUN_004dd294();
    }
    puVar1 = (undefined4 *)(uVar3 + uVar5 * 4);
    local_28 = uVar3;
    if ((*(undefined4 **)(param_1 + 8) < puVar1) || (puVar1 < *(undefined4 **)(param_1 + 4))) {
      FUN_004dd294();
    }
    if (*(undefined4 **)(param_1 + 8) <= puVar1) {
      FUN_004dd294();
    }
    puVar1 = (undefined4 *)*puVar1;
    if (puVar1[10] == param_2) {
      local_18 = *(uint *)(param_1 + 4);
      if (*(uint *)(param_1 + 8) < local_18) {
        FUN_004dd294();
      }
      _Dst = (void *)(local_18 + uVar5 * 4);
      if ((*(void **)(param_1 + 8) < _Dst) || (_Dst < *(void **)(param_1 + 4))) {
        FUN_004dd294();
      }
      iVar6 = *(int *)(param_1 + 8) - ((int)_Dst + 4) >> 2;
      if (0 < iVar6) {
        _DstSize = iVar6 * 4;
        _memmove_s(_Dst,_DstSize,(void *)((int)_Dst + 4),_DstSize);
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      *(undefined1 *)(puVar1 + 9) = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(puVar1);
    }
  }
  FUN_006f2580();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}



// --- FUN_009d26e0 @ 009d26e0 (162 bytes) ---

undefined4 * __fastcall FUN_009d26e0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b791;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x2b] = 0;
  local_8 = 0;
  *param_1 = CScreenFrameWnd::vftable;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  iVar1 = FUN_00401370(0x30);
  local_8._0_1_ = 1;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009d2110();
  }
  local_8 = (uint)local_8._1_3_ << 8;
  param_1[0x29] = iVar1;
  if (iVar1 == 0) {
    FUN_004fe8f0(0,"Create m_pkFunKeys failed!!","error.log","..\\ScreenFrameWnd.cpp",0x285);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009d2790 @ 009d2790 (98 bytes) ---

void __fastcall FUN_009d2790(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1b7a3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CScreenFrameWnd::vftable;
  iVar1 = param_1[0x29];
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_009d16d0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_8 = 0xffffffff;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_009d2800 @ 009d2800 (30 bytes) ---

void __thiscall FUN_009d2800(int param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(param_1 + 0xa4) != 0)) {
    FUN_009d24a0(param_2);
  }
  return;
}



// --- FUN_009d2820 @ 009d2820 (386 bytes) ---

void __fastcall FUN_009d2820(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  char *pcVar7;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1b7bd;
  local_10 = ExceptionList;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_1c = param_1 + 0x10;
  local_18 = **(int **)(param_1 + 0x14);
  local_8 = 0;
  ExceptionList = &local_10;
  local_14 = local_1c;
  do {
    iVar4 = local_18;
    iVar3 = local_1c;
    local_20 = *(int *)(local_14 + 4);
    if ((local_1c == 0) || (local_1c != local_14)) {
      FUN_004dd294();
    }
    if (iVar4 == local_20) {
      piVar6 = (int *)FUN_0060f850();
      (**(code **)(*piVar6 + 0x10))(local_34);
      if (local_30 != 0) {
        FUN_004fd590(local_30,local_2c,local_34,local_14);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
      ExceptionList = local_10;
      return;
    }
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    puVar2 = *(undefined4 **)(iVar4 + 0x10);
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar2[4] != 0) {
        *puVar2 = puVar2[5];
        puVar2[1] = puVar2[6];
        if ((*(char *)(puVar2 + 9) != '\0') && (puVar2[0xb] != 0)) {
          if (iVar4 == *(int *)(local_1c + 4)) {
            FUN_004dd294();
          }
          (**(code **)(*(int *)puVar2[10] + 0x8c))(*(undefined1 *)(iVar4 + 0xc),puVar2);
        }
      }
      if (iVar4 == *(int *)(local_1c + 4)) {
        FUN_004dd294();
      }
      pcVar5 = (char *)FUN_004fea80("%d|%d|%d",*(undefined4 *)(iVar4 + 0xc),*puVar2,puVar2[1]);
      local_38 = 0xf;
      local_3c = 0;
      local_4c = local_4c & 0xffffff00;
      pcVar7 = pcVar5;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
      local_8._0_1_ = 1;
      FUN_00500860(local_50);
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c);
      }
      puVar2[4] = 0;
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_009d29b0 @ 009d29b0 (189 bytes) ---

void __thiscall FUN_009d29b0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_c [4];
  int local_8;
  
  iVar1 = **(int **)(param_1 + 0x14);
  local_8 = param_1;
  while( true ) {
    iVar2 = *(int *)(local_8 + 0x14);
    if ((param_1 == -0x10) || (param_1 + 0x10 != local_8 + 0x10)) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0x10) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x14)) {
      FUN_004dd294();
    }
    puVar3 = *(undefined4 **)(iVar1 + 0x10);
    if (puVar3 != (undefined4 *)0x0) {
      if (param_2 == '\0') {
        puVar3[5] = *puVar3;
        puVar3[6] = puVar3[1];
        puVar3[4] = 0;
      }
      else {
        if (iVar1 == *(int *)(param_1 + 0x14)) {
          FUN_004dd294();
        }
        FUN_009d1130(*(undefined4 *)(iVar1 + 0xc),puVar3[2],puVar3[3],local_c);
      }
    }
    FUN_00b36cd0();
  }
  if (param_2 != '\0') {
    FUN_009d2820();
  }
  return;
}



// --- FUN_009d2a70 @ 009d2a70 (19 bytes) ---

int __fastcall FUN_009d2a70(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}



// --- FUN_009d2a90 @ 009d2a90 (46 bytes) ---

void __fastcall FUN_009d2a90(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}



// --- FUN_009d2ac0 @ 009d2ac0 (54 bytes) ---

int FUN_009d2ac0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2 - param_1;
  if (param_1 != param_2) {
    iVar3 = param_3 - param_2;
    do {
      puVar1 = (undefined4 *)(param_2 + -4);
      param_2 = param_2 + -4;
      *(undefined4 *)(iVar3 + param_2) = *puVar1;
    } while (param_2 != param_1);
  }
  return param_3 + (iVar2 >> 2) * -4;
}



// --- FUN_009d2b00 @ 009d2b00 (30 bytes) ---

undefined4 __thiscall FUN_009d2b00(undefined4 param_1,byte param_2)

{
  FUN_009d2790();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d2b30 @ 009d2b30 (32 bytes) ---

undefined4 * __fastcall FUN_009d2b30(undefined4 *param_1)

{
  FUN_009c3f00();
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  *param_1 = CTextCursor::vftable;
  DAT_00d77aa8 = param_1;
  return param_1;
}



