// === GrandFantasia.exe FULL DECOMPILE batch_0546.c (funcs 21801..21840 / 52225) ===

// --- FUN_009f29f0 @ 009f29f0 (62 bytes) ---

undefined * __fastcall FUN_009f29f0(int param_1)

{
  WPARAM wParam;
  
  DAT_00d78158 = 0;
  wParam = SendMessageA(*(HWND *)(param_1 + 8),0x188,0,0);
  if (wParam != 0xffffffff) {
    SendMessageA(*(HWND *)(param_1 + 8),0x189,wParam,0xd78158);
  }
  return &DAT_00d78158;
}



// --- FUN_009f2a30 @ 009f2a30 (128 bytes) ---

void FUN_009f2a30(int param_1,char *param_2,char *param_3)

{
  int local_224;
  undefined1 local_220;
  undefined4 local_21c;
  char local_218 [30];
  char local_1fa [502];
  
  if (DAT_00d78150 != 0) {
    local_220 = param_1 == 2;
    local_21c = 0;
    local_224 = param_1;
    _strcpy_s(local_218,0x1e,param_2);
    _strcpy_s(local_1fa,500,param_3);
    FUN_005e7140(DAT_00d78150,0,&local_224);
  }
  return;
}



// --- FUN_009f2ab0 @ 009f2ab0 (79 bytes) ---

void FUN_009f2ab0(char param_1)

{
  ShowWindow(DAT_00d78148,-(uint)(param_1 != '\0') & 5);
  if (param_1 != '\0') {
    MoveWindow(DAT_00d78148,DAT_00d71354 + -200,0xb4,200,0x1c2,1);
  }
  return;
}



// --- FUN_009f2b00 @ 009f2b00 (286 bytes) ---

bool FUN_009f2b00(undefined4 *param_1)

{
  HWND pHVar1;
  undefined4 local_224;
  undefined1 local_220;
  undefined4 local_21c;
  char local_218 [30];
  char local_1fa [502];
  
  if (200 < DAT_00d449a8 + DAT_00d449a4) {
    DAT_00d7814c = DAT_00d7814c + 0x16;
    DAT_00d449a8 = 10;
  }
  pHVar1 = CreateWindowExA(0,"BUTTON",(LPCSTR)*param_1,0x50000003,DAT_00d449a8,DAT_00d7814c,
                           DAT_00d449a4,0x14,DAT_00d78148,(HMENU)0x0,(HINSTANCE)0x0,(LPVOID)0x0);
  param_1[2] = pHVar1;
  if (DAT_00d78150 != 0) {
    local_21c = 0;
    local_224 = 2;
    local_220 = 1;
    _strcpy_s(local_218,0x1e,(char *)*param_1);
    _strcpy_s(local_1fa,500,"");
    FUN_005e7140(DAT_00d78150,0,&local_224);
  }
  if ((HWND)param_1[2] != (HWND)0x0) {
    SendMessageA((HWND)param_1[2],0xf1,(uint)(*(char *)(param_1 + 3) != '\0'),0);
    SetWindowLongA((HWND)param_1[2],-0x15,param_1[1]);
  }
  DAT_00d449a8 = DAT_00d449a8 + 2 + DAT_00d449a4;
  return param_1[2] != 0;
}



// --- FUN_009f2c20 @ 009f2c20 (138 bytes) ---

undefined4 FUN_009f2c20(void)

{
  undefined *local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_00d449a4 = 0x50;
  local_18 = 0;
  local_20[0] = &DAT_00cb3c98;
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  local_c = 0x1e;
  local_8 = 0x19;
  FUN_009f27a0(local_20);
  local_18 = 0;
  local_20[0] = &DAT_00cb3c94;
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  local_c = 0x50;
  local_8 = 0x19;
  FUN_009f27a0(local_20);
  DAT_00d449a4 = 0xa0;
  DAT_00d78144 = local_18;
  return 1;
}



// --- FUN_009f2cb0 @ 009f2cb0 (138 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009f2cb0(void)

{
  char *local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_00d449a4 = 0x50;
  local_18 = 0;
  local_20[0] = "Pos:";
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  local_c = 0x1e;
  local_8 = 0x19;
  FUN_009f27a0(local_20);
  local_18 = 0;
  local_20[0] = "000, 000";
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  local_c = 0x50;
  local_8 = 0x19;
  FUN_009f27a0(local_20);
  DAT_00d449a4 = 0xa0;
  _DAT_00d78140 = local_18;
  return 1;
}



// --- FUN_009f2d40 @ 009f2d40 (138 bytes) ---

undefined4 FUN_009f2d40(void)

{
  undefined *local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_00d449a4 = 0x50;
  local_18 = 0;
  local_20[0] = &DAT_00cb3cb4;
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  local_c = 0x1e;
  local_8 = 0x19;
  FUN_009f27a0(local_20);
  local_18 = 0;
  local_20[0] = &DAT_00cb3c94;
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  local_c = 0x50;
  local_8 = 0x19;
  FUN_009f27a0(local_20);
  DAT_00d449a4 = 0xa0;
  DAT_00d7813c = local_18;
  return 1;
}



// --- FUN_009f2dd0 @ 009f2dd0 (138 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009f2dd0(void)

{
  undefined *local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_00d449a4 = 0x50;
  local_18 = 0;
  local_20[0] = &DAT_00cb3cc0;
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  local_c = 0x1e;
  local_8 = 0x19;
  FUN_009f27a0(local_20);
  local_18 = 0;
  local_20[0] = &DAT_00cb3c94;
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  local_c = 0x50;
  local_8 = 0x19;
  FUN_009f27a0(local_20);
  DAT_00d449a4 = 0xa0;
  _DAT_00d78138 = local_18;
  return 1;
}



// --- FUN_009f2e60 @ 009f2e60 (163 bytes) ---

LRESULT FUN_009f2e60(HWND param_1,UINT param_2,WPARAM param_3,HWND param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  LRESULT LVar3;
  
  if (param_2 == 0x10) {
    PostQuitMessage(0);
    return 1;
  }
  if (param_2 == 0x4a) {
    uVar2 = FUN_005e7120();
    FUN_005e7130(uVar2);
    FUN_005e7190(0,0,param_4);
  }
  else if (param_2 == 0x111) {
    pcVar1 = (code *)GetWindowLongA(param_4,-0x15);
    GetWindowLongA(param_4,-0x10);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
      SetFocus(DAT_00d71348);
      return 1;
    }
  }
  LVar3 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
  return LVar3;
}



// --- FUN_009f2f10 @ 009f2f10 (220 bytes) ---

void FUN_009f2f10(void)

{
  undefined4 local_224;
  undefined1 local_220;
  undefined4 local_21c;
  char local_218 [30];
  char local_1fa [502];
  
  if (DAT_00d78150 != 0) {
    local_220 = 0;
    local_21c = 0;
    local_224 = 5;
    _strcpy_s(local_218,0x1e,"");
    _strcpy_s(local_1fa,500,"");
    FUN_005e7140(DAT_00d78150,0,&local_224);
    if (DAT_00d78150 != 0) {
      local_220 = 0;
      local_21c = 0;
      local_224 = 0;
      _strcpy_s(local_218,0x1e,&DAT_00cb3cdc);
      _strcpy_s(local_1fa,500,&DAT_00cb3ccc);
      FUN_005e7140(DAT_00d78150,0,&local_224);
    }
  }
  DAT_00d78150 = 0;
  return;
}



// --- FUN_009f2ff0 @ 009f2ff0 (83 bytes) ---

void FUN_009f2ff0(void)

{
  DAT_00d78148 = CreateWindowExA(0x800018c,(LPCSTR)0x8002," Switch Setup ",0x54000000,0x338,0xb4,200
                                 ,0x1c2,DAT_00d71348,(HMENU)0x0,DAT_00d71344,(LPVOID)0x0);
  SetWindowLongA(DAT_00d78148,4,0x9f2e60);
  return;
}



// --- FUN_009f3050 @ 009f3050 (256 bytes) ---

undefined4 __fastcall FUN_009f3050(undefined4 param_1)

{
  undefined4 local_224;
  undefined1 local_220;
  undefined4 local_21c;
  char local_218 [30];
  char local_1fa [502];
  
  if (DAT_00d78148 == 0) {
    DAT_00d78150 = FindWindowA((LPCSTR)0x0,"Cat Toolkits");
    FUN_009f2ff0();
    if (DAT_00d78150 != (HWND)0x0) {
      local_220 = 0;
      local_21c = 0;
      local_224 = 3;
      _strcpy_s(local_218,0x1e,"");
      _strcpy_s(local_1fa,500,"");
      FUN_005e7140(DAT_00d78150,0,&local_224);
      if (DAT_00d78150 != (HWND)0x0) {
        local_220 = 0;
        local_21c = 0;
        local_224 = 0;
        _strcpy_s(local_218,0x1e,&DAT_00cb3cdc);
        _strcpy_s(local_1fa,500,&DAT_00cb3cf8);
        FUN_005e7140(DAT_00d78150,0,&local_224);
      }
    }
  }
  return param_1;
}



// --- FUN_009f3150 @ 009f3150 (32 bytes) ---

undefined4 * __fastcall FUN_009f3150(undefined4 *param_1)

{
  *param_1 = 0;
  _memset(param_1 + 1,0,0x1000);
  return param_1;
}



// --- FUN_009f3170 @ 009f3170 (30 bytes) ---

void __fastcall FUN_009f3170(undefined4 *param_1)

{
  _memset(param_1 + 1,0,0x1000);
  *param_1 = 0;
  return;
}



// --- FUN_009f3190 @ 009f3190 (12 bytes) ---

void __thiscall FUN_009f3190(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



// --- FUN_009f3210 @ 009f3210 (68 bytes) ---

undefined4 __fastcall FUN_009f3210(undefined4 *param_1)

{
  switch(*param_1) {
  case 1:
    return 1;
  case 2:
    return 2;
  case 3:
    return 3;
  case 4:
    return 4;
  case 5:
    return 5;
  case 6:
    return 6;
  case 7:
    return 7;
  case 8:
    return 8;
  default:
    return 0;
  }
}



// --- FUN_009f3280 @ 009f3280 (28 bytes) ---

void __thiscall FUN_009f3280(int param_1,char *param_2)

{
  _strcpy_s((char *)(param_1 + 4),0x1000,param_2);
  return;
}



// --- FUN_009f32a0 @ 009f32a0 (105 bytes) ---

tagSIZE FUN_009f32a0(HGDIOBJ param_1,LPCSTR param_2)

{
  char cVar1;
  HDC hdc;
  HGDIOBJ h;
  LPCSTR pCVar2;
  tagSIZE local_10;
  LPCSTR local_8;
  
  hdc = GetDC(DAT_00d71348);
  h = SelectObject(hdc,param_1);
  local_8 = param_2 + 1;
  pCVar2 = param_2;
  do {
    cVar1 = *pCVar2;
    pCVar2 = pCVar2 + 1;
  } while (cVar1 != '\0');
  GetTextExtentPoint32A(hdc,param_2,(int)pCVar2 - (int)local_8,&local_10);
  SelectObject(hdc,h);
  ReleaseDC(DAT_00d71348,hdc);
  return local_10;
}



// --- FUN_009f3310 @ 009f3310 (68 bytes) ---

void FUN_009f3310(int *param_1,undefined4 param_2,char param_3)

{
  ushort *puVar1;
  int *piVar2;
  undefined1 uStack0000000f;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x88))(param_2,1);
  puVar1 = (ushort *)(piVar2 + 0x2b);
  *puVar1 = *puVar1 | 2;
  if (param_3 != '\0') {
    param_1 = (int *)((uint)param_1 & 0xffffff);
    uStack0000000f = 0;
    (**(code **)(*piVar2 + 0x60))((int)&param_1 + 3,1,&stack0x0000000f);
  }
  return;
}



// --- FUN_009f3360 @ 009f3360 (256 bytes) ---

int FUN_009f3360(int param_1,int param_2,undefined1 param_3)

{
  undefined1 uVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cb7e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_004d95b0(0x70);
  iVar3 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    iVar3 = FUN_00470430(param_1,param_2,&DAT_00d38600,1,1);
  }
  local_8 = 0xffffffff;
  if (iVar3 != 0) {
    _Dst = (void *)FUN_0046fec0(0,0,0,0);
    _memset(_Dst,0xff,param_1 * param_2 * 4);
    uVar1 = DAT_00d6fae8;
    DAT_00d6fae8 = param_3;
    iVar2 = FUN_004d95b0(0x38);
    local_8 = 1;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00460be0(iVar3);
    }
    local_8 = 0xffffffff;
    DAT_00d6fae8 = uVar1;
    if (iVar2 != 0) {
      FUN_00506500(0);
      FUN_0047b620(0);
      *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) & 0xfff1;
      ExceptionList = local_10;
      return iVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009f3460 @ 009f3460 (402 bytes) ---

undefined4 FUN_009f3460(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  rsize_t _DstSize;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  void *_Src;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cb9f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_004d95b0(0x38);
  local_8 = 0;
  if (iVar4 == 0) {
    local_14 = (int *)0x0;
  }
  else {
    local_14 = (int *)FUN_004609f0(param_1);
  }
  if (local_14 != (int *)0x0) {
    LOCK();
    local_14[1] = local_14[1] + 1;
    UNLOCK();
  }
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    if ((*(int *)local_14[9] == 0) ||
       (piVar6 = *(int **)(*(int *)local_14[9] + 8), piVar6 == (int *)0x0)) {
      piVar6 = (int *)0x0;
    }
    else {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d6fb84) {
          bVar3 = 1;
          goto LAB_009f3504;
        }
      }
      bVar3 = 0;
LAB_009f3504:
      piVar6 = (int *)(-(uint)bVar3 & (uint)piVar6);
    }
    (**(code **)(*piVar6 + 0x50))();
    iVar4 = piVar6[0x11];
    if (iVar4 != 0) {
      iVar1 = **(int **)(iVar4 + 0x54);
      *param_3 = iVar1;
      iVar4 = **(int **)(iVar4 + 0x58);
      param_3[1] = iVar4;
      if (*param_2 == 0) {
        lVar2 = (ulonglong)(uint)(iVar1 * iVar4) * 4;
        iVar4 = FUN_004013f0(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
        *param_2 = iVar4;
        if (iVar4 == 0) goto LAB_009f35bf;
      }
      _Src = (void *)FUN_0046fec0(0,0,0,0);
      _DstSize = param_3[1] * *param_3 * 4;
      _memcpy_s((void *)*param_2,_DstSize,_Src,_DstSize);
      local_8 = 0xffffffff;
      LOCK();
      iVar4 = local_14[1] + -1;
      local_14[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*local_14 + 4))();
      }
      ExceptionList = local_10;
      return 1;
    }
  }
LAB_009f35bf:
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar4 = local_14[1] + -1;
    local_14[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*local_14 + 4))();
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009f3600 @ 009f3600 (23 bytes) ---

void FUN_009f3600(int param_1)

{
  ushort *puVar1;
  
  if (*(int *)(param_1 + 0xb8) != 0) {
    puVar1 = (ushort *)(*(int *)(param_1 + 0xb8) + 0x38);
    *puVar1 = *puVar1 | 8;
  }
  return;
}



// --- FUN_009f3620 @ 009f3620 (111 bytes) ---

void FUN_009f3620(int *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if ((param_1 != (int *)0x0) &&
     (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(), puVar2 != (undefined4 *)0x0)) {
    while (puVar2 != &DAT_00d6faa0) {
      puVar2 = (undefined4 *)puVar2[1];
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
    piVar3 = (int *)FUN_0045b650(8);
    if (piVar3 != (int *)0x0) {
      for (puVar2 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)puVar2[1]) {
        if (puVar2 == &DAT_00d6f9bc) {
          bVar1 = 1;
          goto LAB_009f3675;
        }
      }
      bVar1 = 0;
LAB_009f3675:
      if ((-(uint)bVar1 & (uint)piVar3) != 0) {
        FUN_0047b5a0(param_2);
      }
    }
  }
  return;
}



// --- FUN_009f3690 @ 009f3690 (217 bytes) ---

void FUN_009f3690(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cbb8;
  local_10 = ExceptionList;
  if ((param_1 != 0) &&
     (ExceptionList = &local_10, piVar2 = (int *)FUN_0045b650(8), piVar2 != (int *)0x0)) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6f9bc) {
        bVar1 = 1;
        goto LAB_009f36e3;
      }
    }
    bVar1 = 0;
LAB_009f36e3:
    if ((-(uint)bVar1 & (uint)piVar2) != 0) {
      if (*(int *)(*(int *)((-(uint)bVar1 & (uint)piVar2) + 0x24) + 0x24 + param_3 * 4) != 0) {
        FUN_00425ea0(param_2);
        ExceptionList = local_10;
        return;
      }
      iVar4 = FUN_004d95b0(0x10);
      local_8 = 0;
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_0045f780();
      }
      local_8 = 0xffffffff;
      FUN_00425ea0(param_2);
      FUN_0045faa0(0,uVar5);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009f3770 @ 009f3770 (428 bytes) ---

int FUN_009f3770(int *param_1)

{
  int iVar1;
  byte bVar2;
  void **ppvVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1cbda;
  local_10 = ExceptionList;
  local_8 = 0;
  local_14 = 0;
  ExceptionList = &local_10;
  ppvVar3 = &local_10;
  if ((short)param_1[0x2f] == 0) {
LAB_009f38eb:
    local_8 = 0xffffffff;
    piVar7 = param_1 + 1;
    LOCK();
    iVar1 = *piVar7;
    iVar6 = *piVar7;
    *piVar7 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      iVar6 = (**(code **)(*param_1 + 4))();
    }
    ExceptionList = local_10;
    return iVar6;
  }
LAB_009f37b0:
  ExceptionList = ppvVar3;
  if (local_14 < *(ushort *)((int)param_1 + 0xba)) {
    piVar7 = *(int **)(param_1[0x2d] + local_14 * 4);
  }
  else {
    piVar7 = (int *)0x0;
  }
  if (piVar7 != (int *)0x0) {
    LOCK();
    piVar7[1] = piVar7[1] + 1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  if (piVar7 != (int *)0x0) {
    FUN_0045c1a0();
    if (local_18 != (int *)0x0) {
      LOCK();
      iVar1 = local_18[1] + -1;
      local_18[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_18 + 4))();
      }
    }
    for (puVar4 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6f9ac) {
        puVar4 = (undefined4 *)(**(code **)(*piVar7 + 8))();
        goto joined_r0x009f3841;
      }
    }
    goto LAB_009f38b8;
  }
  goto LAB_009f38d1;
joined_r0x009f3841:
  if (puVar4 == (undefined4 *)0x0) goto LAB_009f3855;
  if (puVar4 == &DAT_00d6f9ac) {
    bVar2 = 1;
    goto LAB_009f3857;
  }
  puVar4 = (undefined4 *)puVar4[1];
  goto joined_r0x009f3841;
LAB_009f3855:
  bVar2 = 0;
LAB_009f3857:
  piVar5 = (int *)(-(uint)bVar2 & (uint)piVar7);
  if (piVar5 != (int *)0x0) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 2;
  if (piVar5 != (int *)0x0) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  FUN_009f3770();
  local_8 = CONCAT31(local_8._1_3_,1);
  if (piVar5 != (int *)0x0) {
    LOCK();
    iVar1 = piVar5[1] + -1;
    piVar5[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
LAB_009f38b8:
  local_8 = local_8 & 0xffffff00;
  LOCK();
  iVar1 = piVar7[1] + -1;
  piVar7[1] = iVar1;
  UNLOCK();
  if (iVar1 == 0) {
    (**(code **)(*piVar7 + 4))();
  }
LAB_009f38d1:
  local_14 = local_14 + 1;
  ppvVar3 = (void **)ExceptionList;
  if (*(ushort *)(param_1 + 0x2f) <= local_14) goto LAB_009f38eb;
  goto LAB_009f37b0;
}



// --- FUN_009f3920 @ 009f3920 (163 bytes) ---

void FUN_009f3920(int param_1,undefined4 *param_2,char param_3)

{
  ushort *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if ((param_1 != 0) && (3 < *(ushort *)(*(int *)(param_1 + 0xb8) + 0xc))) {
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0xb8) + 0x2c);
    if (param_3 == '\0') {
      uVar2 = puVar3[3];
      *param_2 = uVar2;
      param_2[1] = uVar2;
      param_2[2] = uVar2;
      param_2[3] = uVar2;
    }
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = *param_2;
    puVar3[5] = param_2[1];
    puVar3[6] = param_2[2];
    puVar3[7] = param_2[3];
    puVar3[8] = *param_2;
    puVar3[9] = param_2[1];
    puVar3[10] = param_2[2];
    puVar3[0xb] = param_2[3];
    puVar3[0xc] = *param_2;
    puVar3[0xd] = param_2[1];
    puVar3[0xe] = param_2[2];
    puVar3[0xf] = param_2[3];
    puVar1 = (ushort *)(*(int *)(param_1 + 0xb8) + 0x38);
    *puVar1 = *puVar1 | 4;
  }
  return;
}



// --- FUN_009f39d0 @ 009f39d0 (110 bytes) ---

void FUN_009f39d0(int param_1,undefined4 *param_2,char param_3,uint param_4)

{
  ushort *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0xb8);
    puVar3 = *(undefined4 **)(iVar2 + 0x2c);
    if (puVar3 != (undefined4 *)0x0) {
      if (param_4 == 0) {
        param_4 = (uint)*(ushort *)(iVar2 + 0xc);
      }
      else if (*(ushort *)(iVar2 + 0xc) < param_4) {
        return;
      }
      if (param_3 == '\0') {
        param_2[3] = puVar3[3];
      }
      for (; param_4 != 0; param_4 = param_4 - 1) {
        *puVar3 = *param_2;
        puVar3[1] = param_2[1];
        puVar3[2] = param_2[2];
        puVar3[3] = param_2[3];
        puVar3 = puVar3 + 4;
      }
      puVar1 = (ushort *)(*(int *)(param_1 + 0xb8) + 0x38);
      *puVar1 = *puVar1 | 4;
    }
  }
  return;
}



// --- FUN_009f3a40 @ 009f3a40 (55 bytes) ---

void FUN_009f3a40(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0xb8), 3 < *(ushort *)(iVar1 + 0xc))) &&
     (iVar2 = *(int *)(iVar1 + 0x2c), iVar2 != 0)) {
    *(undefined4 *)(iVar2 + 0xc) = param_2;
    *(undefined4 *)(iVar2 + 0x1c) = param_2;
    *(undefined4 *)(iVar2 + 0x2c) = param_2;
    *(undefined4 *)(iVar2 + 0x3c) = param_2;
    *(ushort *)(iVar1 + 0x38) = *(ushort *)(iVar1 + 0x38) | 4;
  }
  return;
}



// --- FUN_009f3a80 @ 009f3a80 (124 bytes) ---

void FUN_009f3a80(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  
  if ((param_1 != (int *)0x0) &&
     (puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))(), puVar3 != (undefined4 *)0x0)) {
    while (puVar3 != &DAT_00d6fa50) {
      puVar3 = (undefined4 *)puVar3[1];
      if (puVar3 == (undefined4 *)0x0) {
        return;
      }
    }
    piVar4 = (int *)FUN_0045b650(3);
    if (piVar4 != (int *)0x0) {
      for (puVar3 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00d6fa20) {
          bVar2 = 1;
          goto LAB_009f3ad5;
        }
      }
      bVar2 = 0;
LAB_009f3ad5:
      uVar5 = -(uint)bVar2 & (uint)piVar4;
      if (uVar5 != 0) {
        *(undefined4 *)(uVar5 + 0x44) = *param_2;
        *(undefined4 *)(uVar5 + 0x48) = param_2[1];
        uVar1 = param_2[2];
        *(int *)(uVar5 + 0x58) = *(int *)(uVar5 + 0x58) + 1;
        *(undefined4 *)(uVar5 + 0x4c) = uVar1;
      }
    }
  }
  return;
}



// --- FUN_009f3b00 @ 009f3b00 (110 bytes) ---

void FUN_009f3b00(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_2;
  piVar2 = param_1;
  uVar4 = 0;
  if (*(short *)((int)param_1 + 0xba) != 0) {
    if (*(short *)((int)param_1 + 0xba) == 0) goto LAB_009f3b5b;
    do {
      iVar1 = *(int *)(piVar2[0x2d] + uVar4 * 4);
      if (((iVar1 != 0) && (iVar1 != iVar3)) &&
         ((**(code **)(*piVar2 + 0x90))(&param_1,uVar4), param_1 != (int *)0x0)) {
        LOCK();
        iVar1 = param_1[1] + -1;
        param_1[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*param_1 + 4))();
        }
      }
LAB_009f3b5b:
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)((int)piVar2 + 0xba));
  }
  return;
}



// --- FUN_009f3b70 @ 009f3b70 (99 bytes) ---

void FUN_009f3b70(int param_1,char param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    if (*(short *)(param_1 + 0xba) == 0) goto LAB_009f3bc1;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + uVar3 * 4);
      if (iVar1 != 0) {
        cVar2 = param_2;
        if (iVar1 != param_3) {
          cVar2 = param_2 == '\0';
        }
        if (cVar2 == '\0') {
          *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
        }
        else {
          *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) | 1;
        }
      }
LAB_009f3bc1:
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0xba));
  }
  return;
}



// --- FUN_009f3be0 @ 009f3be0 (354 bytes) ---

void FUN_009f3be0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  piVar2 = param_2;
  puStack_c = &LAB_00c1cbf4;
  local_10 = ExceptionList;
  if (((short)param_1[0x2f] == 0) || (*(short *)((int)param_1 + 0xba) == 0)) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)param_1[0x2d];
  }
  ExceptionList = &local_10;
  if (piVar4 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    piVar4[1] = piVar4[1] + 1;
    UNLOCK();
  }
  if (((short)param_2[0x2f] == 0) || (*(short *)((int)param_2 + 0xba) == 0)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)param_2[0x2d];
  }
  if (piVar3 != (int *)0x0) {
    LOCK();
    piVar3[1] = piVar3[1] + 1;
    UNLOCK();
  }
  local_8 = 1;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*param_1 + 0x8c))(&param_2,piVar4);
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar1 = param_2[1] + -1;
      param_2[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    (**(code **)(*piVar2 + 0x88))(piVar4,1);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x8c))(&param_2,piVar3);
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar1 = param_2[1] + -1;
      param_2[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    (**(code **)(*param_1 + 0x88))(piVar3,1);
  }
  local_8 = local_8 & 0xffffff00;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar1 = piVar3[1] + -1;
    piVar3[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    LOCK();
    iVar1 = piVar4[1] + -1;
    piVar4[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009f3d50 @ 009f3d50 (312 bytes) ---

int * FUN_009f3d50(int *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  
  if (param_1 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_009f3d84;
      }
    }
    bVar1 = 0;
LAB_009f3d84:
    uVar3 = -(uint)bVar1 & (uint)param_1;
    if (uVar3 != 0) {
      uVar6 = 0;
      if (*(short *)(uVar3 + 0xbc) != 0) {
        do {
          if ((uVar6 < *(ushort *)(uVar3 + 0xba)) &&
             (piVar5 = *(int **)(*(int *)(uVar3 + 0xb4) + uVar6 * 4), piVar5 != (int *)0x0)) {
            for (puVar2 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar2 != (undefined4 *)0x0;
                puVar2 = (undefined4 *)puVar2[1]) {
              if (puVar2 == &DAT_00d6faa0) {
                if (*(ushort *)(uVar3 + 0xba) <= uVar6) {
                  return (int *)0x0;
                }
                return *(int **)(*(int *)(uVar3 + 0xb4) + uVar6 * 4);
              }
            }
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(uVar3 + 0xbc));
      }
      uVar6 = 0;
      if (*(short *)(uVar3 + 0xbc) != 0) {
        while( true ) {
          if (uVar6 < *(ushort *)(uVar3 + 0xba)) {
            uVar4 = *(undefined4 *)(*(int *)(uVar3 + 0xb4) + uVar6 * 4);
          }
          else {
            uVar4 = 0;
          }
          piVar5 = (int *)FUN_009f3d50(uVar4,param_2);
          if (piVar5 != (int *)0x0) break;
          uVar6 = uVar6 + 1;
          if (*(ushort *)(uVar3 + 0xbc) <= uVar6) {
            return (int *)0x0;
          }
        }
        return piVar5;
      }
    }
    piVar5 = (int *)(**(code **)(*param_1 + 8))();
    if (piVar5 != (int *)0x0) {
      while (piVar5 != &DAT_00d6faa0) {
        piVar5 = (int *)piVar5[1];
        if (piVar5 == (int *)0x0) {
          return piVar5;
        }
      }
      if (((char)param_2 == '\0') || (param_1[0x2f] != 0)) {
        return param_1;
      }
    }
  }
  return (int *)0x0;
}



// --- FUN_009f3e90 @ 009f3e90 (110 bytes) ---

void __thiscall FUN_009f3e90(int param_1,int param_2)

{
  switch(*(undefined4 *)(param_1 + 8)) {
  case 0:
    if (*(float *)(param_1 + 4) < *(float *)(param_2 + 0x18)) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x18);
    }
    break;
  case 1:
    *(ushort *)(param_2 + 8) = *(short *)(param_1 + 4) * 2 | *(ushort *)(param_2 + 8) & 0xfff9;
    return;
  case 2:
    if ((*(byte *)(param_2 + 8) & 6) == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
    break;
  case 3:
    FUN_004173c0(*(undefined4 *)(param_1 + 4));
    return;
  }
  return;
}



// --- FUN_009f3f10 @ 009f3f10 (406 bytes) ---

void FUN_009f3f10(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  DWORD DVar6;
  undefined4 *puVar7;
  DWORD DVar8;
  DWORD DVar9;
  undefined4 uVar10;
  uint uVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar10 = param_2;
  piVar4 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cc06;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  for (iVar3 = param_1[3]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x30)) {
    FUN_009f3e90(iVar3);
  }
  for (puVar7 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar7 != (undefined4 *)0x0;
      puVar7 = (undefined4 *)puVar7[1]) {
    if (puVar7 == &DAT_00d6faa0) {
      param_1 = (int *)FUN_00455150(&DAT_00c8a5ec);
      local_8 = 0;
      FUN_004b8140(&param_1);
      piVar5 = param_1;
      local_8 = 0xffffffff;
      if (param_1 != (int *)0x0) {
        uVar2 = *(undefined2 *)((int)param_1 + -2);
        piVar1 = param_1 + -2;
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 2) {
          DVar8 = GetCurrentThreadId();
          do {
            DVar9 = 0;
            LOCK();
            DVar6 = DVar8;
            if (DAT_00d5a270 != 0) {
              DVar9 = DAT_00d5a270;
              DVar6 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar6;
            UNLOCK();
          } while (DVar9 != 0);
          FUN_00455030(piVar5,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
          uVar10 = param_2;
        }
      }
      break;
    }
  }
  puVar7 = (undefined4 *)(**(code **)(*piVar4 + 8))();
  while( true ) {
    if (puVar7 == (undefined4 *)0x0) goto LAB_009f402f;
    if (puVar7 == &DAT_00d6f9a4) break;
    puVar7 = (undefined4 *)puVar7[1];
  }
  puVar7 = (undefined4 *)piVar4[0x27];
  while (puVar7 != (undefined4 *)0x0) {
    iVar3 = puVar7[2];
    puVar7 = (undefined4 *)*puVar7;
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
      FUN_009f3f10(iVar3,uVar10);
    }
  }
LAB_009f402f:
  puVar7 = (undefined4 *)(**(code **)(*piVar4 + 8))();
  if (puVar7 != (undefined4 *)0x0) {
    while (puVar7 != &DAT_00d6f9ac) {
      puVar7 = (undefined4 *)puVar7[1];
      if (puVar7 == (undefined4 *)0x0) {
        ExceptionList = local_10;
        return;
      }
    }
    uVar11 = 0;
    if (*(short *)((int)piVar4 + 0xba) != 0) {
      if (*(short *)((int)piVar4 + 0xba) == 0) goto LAB_009f4087;
      do {
        iVar3 = *(int *)(piVar4[0x2d] + uVar11 * 4);
        if (iVar3 != 0) {
          FUN_009f3f10(iVar3,uVar10);
        }
LAB_009f4087:
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)((int)piVar4 + 0xba));
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009f40b0 @ 009f40b0 (394 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f40b0(undefined4 param_1,float param_2,float param_3,float param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  float *pfVar5;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cc4c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)FUN_0045ad70(&DAT_00d6f83c);
  if (piVar1 == (int *)0x0) {
    iVar2 = FUN_004d95b0(0x18);
    local_8 = 0;
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_004d95b0(0x18);
      local_8._0_1_ = 1;
      if (puVar3 == (undefined4 *)0x0) {
        local_8 = (uint)local_8._1_3_ << 8;
        piVar4 = (int *)FUN_00425000(0);
      }
      else {
        FUN_00459f40();
        *puVar3 = &PTR_FUN_00c46f80;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        *(undefined1 *)(puVar3 + 5) = 0;
        local_8 = (uint)local_8._1_3_ << 8;
        piVar4 = (int *)FUN_00425000(puVar3);
      }
    }
    local_8 = 0xffffffff;
    iVar2 = FUN_004d95b0(0x3c);
    local_8 = 2;
    if (iVar2 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00434db0();
    }
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 0x80))(piVar4,0);
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar1 + 0x7c))(0);
  }
  puVar3 = (undefined4 *)FUN_004d9620(0x14);
  local_8 = 3;
  if (puVar3 == (undefined4 *)0x0) {
    pfVar5 = (float *)0x0;
  }
  else {
    pfVar5 = (float *)(puVar3 + 1);
    *puVar3 = 2;
    _eh_vector_constructor_iterator_(pfVar5,8,2,FUN_00bb7410,FUN_006b45b0);
  }
  *pfVar5 = _DAT_00d7136c;
  pfVar5[1] = param_3;
  local_8 = 0xffffffff;
  pfVar5[2] = _DAT_00d7136c + param_2;
  pfVar5[3] = param_4;
  FUN_0041fad0(pfVar5,2,1);
  (**(code **)(*piVar4 + 0x78))();
  (**(code **)(*piVar1 + 0x84))();
  (**(code **)(*piVar1 + 0x54))(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_009f4240 @ 009f4240 (340 bytes) ---

undefined4 FUN_009f4240(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cc7a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004d95b0(0xf0);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_004d95b0(0xc4);
    local_8._0_1_ = 1;
    if (iVar1 == 0) {
      local_8 = (uint)local_8._1_3_ << 8;
      uVar2 = FUN_0047d530(0);
    }
    else {
      uVar2 = FUN_0047cc50(0,1,1,1,1,4,1,2,1);
      local_8 = (uint)local_8._1_3_ << 8;
      uVar2 = FUN_0047d530(uVar2);
    }
  }
  local_8 = 0xffffffff;
  FUN_0047c180(4,0,0);
  FUN_0047c760(0,0,0,(float)param_1 / (float)DAT_00d71354,(float)param_2 / (float)DAT_00d71358);
  FUN_0047ca90(0,0,0,0,0x3f800000,0x3f800000);
  FUN_0047c900(0,&DAT_00d383a4);
  if (param_3 != '\0') {
    FUN_0045c070(DAT_00d7919c);
  }
  FUN_0045b550(0,1);
  FUN_0047beb0();
  FUN_0045b9f0();
  ExceptionList = local_10;
  return uVar2;
}



// --- FUN_009f43a0 @ 009f43a0 (221 bytes) ---

void FUN_009f43a0(undefined4 *param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cc93;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_0045b650(0);
  if (piVar2 == (int *)0x0) {
LAB_009f43fb:
    puVar3 = (undefined4 *)FUN_004d95b0(0x24);
    local_8 = 0;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_0045ab60();
      *puVar3 = NiAlphaProperty::vftable;
      *(undefined1 *)(puVar3 + 8) = 0;
      puVar3[7] = 0x10000ec;
    }
    local_8 = 0xffffffff;
    FUN_0045c070(puVar3);
    if (puVar3 == (undefined4 *)0x0) goto LAB_009f4458;
  }
  else {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d70050) {
        bVar1 = 1;
        goto LAB_009f43f1;
      }
    }
    bVar1 = 0;
LAB_009f43f1:
    puVar3 = (undefined4 *)(-(uint)bVar1 & (uint)piVar2);
    if (puVar3 == (undefined4 *)0x0) goto LAB_009f43fb;
  }
  puVar3[7] = puVar3[7] & 0xfffffeed | 0xed;
LAB_009f4458:
  *param_1 = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    puVar3[1] = puVar3[1] + 1;
    UNLOCK();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009f4480 @ 009f4480 (266 bytes) ---

void FUN_009f4480(int *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  if (param_1 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_009f44b4;
      }
    }
    bVar1 = 0;
LAB_009f44b4:
    uVar3 = -(uint)bVar1 & (uint)param_1;
    if ((uVar3 != 0) && (uVar5 = 0, *(short *)(uVar3 + 0xbc) != 0)) {
      do {
        if ((uVar5 < *(ushort *)(uVar3 + 0xba)) &&
           (piVar4 = *(int **)(*(int *)(uVar3 + 0xb4) + uVar5 * 4), piVar4 != (int *)0x0)) {
          for (puVar2 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar2 != (undefined4 *)0x0;
              puVar2 = (undefined4 *)puVar2[1]) {
            if (puVar2 == &DAT_00d6fa50) {
              bVar1 = 1;
              goto LAB_009f4520;
            }
          }
          bVar1 = 0;
LAB_009f4520:
          if ((-(uint)bVar1 & (uint)piVar4) != 0) {
            piVar4 = (int *)FUN_0045b650(0);
            if (piVar4 != (int *)0x0) {
              for (puVar2 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar2 != (undefined4 *)0x0;
                  puVar2 = (undefined4 *)puVar2[1]) {
                if (puVar2 == &DAT_00d70050) {
                  bVar1 = 1;
                  goto LAB_009f4556;
                }
              }
              bVar1 = 0;
LAB_009f4556:
              if ((-(uint)bVar1 & (uint)piVar4) != 0) goto LAB_009f456c;
            }
            FUN_0045c070(param_2);
          }
        }
LAB_009f456c:
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(uVar3 + 0xbc));
    }
  }
  return;
}



// --- FUN_009f45a0 @ 009f45a0 (307 bytes) ---

undefined4 FUN_009f45a0(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ccac;
  local_10 = ExceptionList;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6fa50) {
        bVar1 = 1;
        goto LAB_009f45e6;
      }
    }
    bVar1 = 0;
LAB_009f45e6:
    if ((-(uint)bVar1 & (uint)param_1) != 0) {
      piVar3 = (int *)FUN_0045b650(0);
      if (piVar3 != (int *)0x0) {
        for (puVar2 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)puVar2[1]) {
          if (puVar2 == &DAT_00d70050) {
            bVar1 = 1;
            goto LAB_009f4620;
          }
        }
        bVar1 = 0;
LAB_009f4620:
        uVar4 = -(uint)bVar1 & (uint)piVar3;
        if (uVar4 != 0) {
          if ((*(byte *)(uVar4 + 0x1c) & 1) != 0) {
            ExceptionList = local_10;
            return 1;
          }
          *(undefined1 *)(uVar4 + 0x20) = 0x7d;
          *(uint *)(uVar4 + 0x1c) = *(uint *)(uVar4 + 0x1c) & 0xfffff3ff | 0x1200;
          ExceptionList = local_10;
          return 1;
        }
      }
      puVar2 = (undefined4 *)FUN_004d95b0(0x24);
      local_8 = 0;
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        FUN_0045ab60();
        *puVar2 = NiAlphaProperty::vftable;
        *(undefined1 *)(puVar2 + 8) = 0;
        puVar2[7] = 0x10000ec;
      }
      local_8 = 0xffffffff;
      *(undefined1 *)(puVar2 + 8) = 0x7d;
      puVar2[7] = puVar2[7] & 0xfffff2ed | 0x12ed;
      FUN_0045c070(puVar2);
    }
  }
  ExceptionList = local_10;
  return 1;
}



