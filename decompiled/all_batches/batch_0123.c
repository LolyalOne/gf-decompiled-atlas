// === GrandFantasia.exe FULL DECOMPILE batch_0123.c (funcs 4881..4920 / 52225) ===

// --- FUN_004f9d00 @ 004f9d00 (280 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004f9d00(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float10 fVar5;
  undefined1 local_40 [28];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bede35;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_004d95b0(0x128);
  local_8 = 0;
  if (local_14 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004829c0();
  }
  piVar1 = *(int **)(param_1 + 0x18);
  local_8 = 0xffffffff;
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x18) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  fVar4 = (float10)fptan((float10)_DAT_00c5fb18);
  fVar5 = ((float10)DAT_00d71354 / (float10)DAT_00d71358) * fVar4;
  FUN_004b7f90((float)-fVar5,(float)fVar5,(float)fVar4,(float)-fVar4,0x3f800000,_DAT_00c5fb14,0);
  local_24 = 0;
  local_20 = 0x3f800000;
  local_1c = 0x3f800000;
  local_18 = 0;
  FUN_00481890(local_40);
  iVar2 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(iVar2 + 0x114) = local_24;
  *(undefined4 *)(iVar2 + 0x118) = local_20;
  *(undefined4 *)(iVar2 + 0x11c) = local_1c;
  *(undefined4 *)(iVar2 + 0x120) = local_18;
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)(iVar2 + 0x114) >> 8),1);
}



// --- FUN_004f9e20 @ 004f9e20 (148 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004f9e20(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DAT_00d72150 = DAT_00d71598 == 0x5b;
  if (param_1[3] == 0) {
    iVar1 = FUN_0054cb40(DAT_00d71354,DAT_00d71358,0,DAT_00d71348,DAT_00d71348,param_2,param_3,0,0,0
                         ,0,1,1,0);
    param_1[3] = iVar1;
  }
  param_1[4] = param_1[3];
  if (param_1[3] != 0) {
    (**(code **)(*param_1 + 0x3c))(0,0);
    _DAT_00d7138c = *(undefined4 *)(param_1[4] + 0x4fc);
    return 1;
  }
  param_1[3] = 0;
  param_1[4] = 0;
  return 0;
}



// --- FUN_004f9ec0 @ 004f9ec0 (154 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_004f9ec0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_5;
  
  DAT_00d715ac = "main.log";
  uVar1 = FUN_004fe9a0(&local_5,"ReCreate Render -");
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) == 0) {
    return uVar1 & 0xffffff00;
  }
  iVar2 = FUN_0054af30(param_2,param_3,0x20,DAT_00d71348,0,0,0,0,1,1,0);
  local_14 = _DAT_00c468a4;
  local_10 = _DAT_00c468a4;
  _DAT_00d7138c = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x4fc);
  local_c = _DAT_00c468a4;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x5c))(&local_14);
  return (uint)(iVar2 == 2);
}



// --- FUN_004f9f60 @ 004f9f60 (334 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_004f9f60(int param_1,float *param_2,float *param_3)

{
  int *piVar1;
  char *pcVar2;
  undefined1 local_140 [196];
  uint local_7c;
  uint local_74;
  float local_10;
  float local_c;
  undefined1 local_5;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x10) + 0xac);
  (**(code **)(*piVar1 + 0x1c))(piVar1,local_140);
  local_10 = (float)(local_7c >> 8 & 0xff) + (float)(local_7c & 0xff) * _DAT_00c4a120;
  DAT_00d715ac = "main.log";
  local_c = (float)(local_74 >> 8 & 0xff) + (float)(local_74 & 0xff) * _DAT_00c4a120;
  FUN_004fe9a0(&local_5,"\tVertex Shader Version: %f",(double)local_10);
  DAT_00d715ac = "main.log";
  FUN_004fe9a0(&local_5,"\tPixel Shader Version : %f",(double)local_c);
  DAT_00d7135d = 0xfffe0100 < local_7c;
  DAT_00d7135e = 0xffff0103 < local_74;
  pcVar2 = "support";
  if (!(bool)DAT_00d7135d) {
    pcVar2 = "did not support";
  }
  DAT_00d715ac = "main.log";
  FUN_004fe9a0(&local_5,"\tHardware vertex shader %s",pcVar2);
  pcVar2 = "support";
  if (DAT_00d7135e == '\0') {
    pcVar2 = "did not support";
  }
  DAT_00d715ac = "main.log";
  FUN_004fe9a0(&local_5,"\tHardware pixel shader %s",pcVar2);
  if (param_2 != (float *)0x0) {
    *param_2 = local_10;
  }
  if (param_3 != (float *)0x0) {
    *param_3 = local_c;
  }
  return DAT_00d7135d;
}



// --- FUN_004fa0b0 @ 004fa0b0 (74 bytes) ---

void FUN_004fa0b0(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  _strncpy_s(&DAT_00d71398,0x100,param_1,0xff);
  pcVar1 = &DAT_00d71398;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  if ((pcVar2[-1] != '\\') && (pcVar2[-1] != '/')) {
    *pcVar2 = '/';
  }
  return;
}



// --- FUN_004fa100 @ 004fa100 (108 bytes) ---

void FUN_004fa100(void)

{
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00cdbc18;
  puStack_10 = &LAB_004dc66c;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  if (DAT_00d6fcd8 != 0) {
    LOCK();
    ExceptionList = &local_14;
    *(int *)(DAT_00d6fcd8 + 4) = *(int *)(DAT_00d6fcd8 + 4) + 1;
    UNLOCK();
    FUN_00401040();
  }
  FUN_00464000();
  FUN_004d97d0();
  ExceptionList = local_14;
  return;
}



// --- FUN_004fa180 @ 004fa180 (169 bytes) ---

undefined4 __fastcall FUN_004fa180(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x14))();
  if (DAT_00d71340 != 0) {
    FUN_004f9960();
    if (*(int *)(DAT_00d71340 + 4) != 0) {
      iVar1 = *(int *)(DAT_00d71340 + 4);
      if (iVar1 != 0) {
        FUN_005e32b0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(undefined4 *)(DAT_00d71340 + 4) = 0;
    }
  }
  FUN_004fb700();
  FUN_005519b0();
  iVar1 = DAT_00d7134c;
  if (DAT_00d7134c != 0) {
    FUN_005789a0();
    FUN_004d9690(iVar1,0x20);
    DAT_00d7134c = 0;
  }
  FUN_005ec3d0();
  FUN_005ebde0();
  DestroyWindow(DAT_00d71348);
  UnregisterClassA("DJO_CLASS",DAT_00d71344);
  return 1;
}



// --- FUN_004fa240 @ 004fa240 (438 bytes) ---

void __fastcall FUN_004fa240(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  piVar2 = *(int **)(param_1 + 0xc);
  if ((piVar2[0x27] == 0) && (cVar4 = (**(code **)(*piVar2 + 0x140))(), cVar4 != '\0')) {
    DAT_00d384b4 = DAT_00d384b0;
    piVar2[0x27] = 1;
  }
  piVar2 = *(int **)(param_1 + 0xc);
  iVar3 = piVar2[0x27];
  if ((((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 4)) &&
     (((char)piVar2[0x26] == '\0' || (iVar3 == 4)))) {
    uVar7 = 7;
    uVar5 = (**(code **)(*piVar2 + 0x74))(7);
    FUN_004fb8a0(uVar5,uVar7);
  }
  piVar2 = *(int **)(param_1 + 0xc);
  iVar3 = piVar2[0x27];
  if ((((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 4)) &&
     (((char)piVar2[0x26] == '\x01' || (iVar3 == 4)))) {
    (**(code **)(*piVar2 + 0x154))(0);
  }
  uVar6 = 0;
  if (*(short *)(param_1 + 0xd2) != 0) {
    do {
      FUN_0047d4c0(*(undefined4 *)(param_1 + 0xc));
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(param_1 + 0xd2));
  }
  uVar6 = 0;
  if (*(short *)(param_1 + 0xe2) != 0) {
    do {
      FUN_0047b470(*(undefined4 *)(param_1 + 0xc));
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(param_1 + 0xe2));
  }
  piVar2 = *(int **)(param_1 + 0xc);
  iVar3 = piVar2[0x27];
  if (((((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 4)) &&
      (((char)piVar2[0x26] == '\x01' || (iVar3 == 4)))) &&
     (cVar4 = (**(code **)(*piVar2 + 0x160))(), cVar4 != '\0')) {
    if (piVar2[0x15] == 1) {
      (**(code **)(*piVar2 + 0x13c))();
    }
    piVar1 = piVar2 + 0x15;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      piVar2[0x14] = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(piVar2 + 0xe));
    *(undefined1 *)(piVar2 + 0x26) = 0;
  }
  piVar2 = *(int **)(param_1 + 0xc);
  if (piVar2[0x27] == 1) {
    cVar4 = (**(code **)(*piVar2 + 0x144))();
    piVar2[0x27] = -(uint)(cVar4 != '\0') & 3;
  }
  piVar2 = *(int **)(param_1 + 0xc);
  if (piVar2[0x27] == 3) {
    cVar4 = (**(code **)(*piVar2 + 0x148))();
    piVar2[0x27] = 0;
    if (cVar4 != '\0') {
      piVar2[0x29] = piVar2[0x29] + 1;
    }
  }
  return;
}



// --- FUN_004fa400 @ 004fa400 (308 bytes) ---

undefined4 __thiscall FUN_004fa400(int param_1,LPCSTR param_2)

{
  ATOM AVar1;
  HICON dwNewLong;
  WNDCLASSA local_2c;
  
  DAT_00d71344 = GetModuleHandleA((LPCSTR)0x0);
  dwNewLong = LoadIconA(DAT_00d71344,(LPCSTR)0x80);
  local_2c.style = 0x23;
  local_2c.lpfnWndProc = FUN_004f9770;
  local_2c.cbClsExtra = 0;
  local_2c.cbWndExtra = 0;
  local_2c.hInstance = DAT_00d71344;
  local_2c.hIcon = dwNewLong;
  local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_2c.hbrBackground = (HBRUSH)GetStockObject(4);
  local_2c.lpszMenuName = (LPCSTR)0x0;
  local_2c.lpszClassName = "DJO_CLASS";
  AVar1 = RegisterClassA(&local_2c);
  if (AVar1 != 0) {
    DAT_00d71348 = CreateWindowExA(0,"DJO_CLASS",param_2,
                                   (-(uint)(*(char *)(param_1 + 0xed) != '\0') & 0x7ff60000) +
                                   0xa0000 | 0x6000000,0,0,DAT_00d71354,DAT_00d71358,(HWND)0x0,
                                   (HMENU)0x0,DAT_00d71344,(LPVOID)0x0);
    if (DAT_00d71348 != (HWND)0x0) {
      if (dwNewLong != (HICON)0x0) {
        SetClassLongA(DAT_00d71348,-0x22,(LONG)dwNewLong);
      }
      ShowWindow(DAT_00d71348,5);
      if (*(char *)(param_1 + 0xed) == '\0') {
        FUN_004f9b90(DAT_00d71354,DAT_00d71358);
      }
      UpdateWindow(DAT_00d71348);
      SetFocus(DAT_00d71348);
      return 1;
    }
  }
  return 0;
}



// --- FUN_004fa540 @ 004fa540 (241 bytes) ---

undefined4 FUN_004fa540(int param_1,int param_2,char param_3)

{
  HWND hWnd;
  uint uVar1;
  uint uVar2;
  
  hWnd = DAT_00d71348;
  if (param_3 != '\0') {
    if (DAT_00d71348 == (HWND)0x0) {
      FUN_004fe8f0(0,"_hWnd!=NULL","error.log","..\\App.cpp",0x3ec);
    }
    uVar1 = GetWindowLongA(hWnd,-0x10);
    uVar2 = uVar1 & 0xff35ffff | 0x80000000;
    if (uVar1 != uVar2) {
      SetWindowLongA(hWnd,-0x10,uVar2);
    }
    SetWindowPos(DAT_00d71348,(HWND)0x0,0,0,param_1,param_2,0x20);
    UpdateWindow(DAT_00d71348);
    return 1;
  }
  if (DAT_00d71348 == (HWND)0x0) {
    FUN_004fe8f0(0,"_hWnd!=NULL","error.log","..\\App.cpp",0x3ec);
  }
  uVar1 = GetWindowLongA(hWnd,-0x10);
  uVar2 = uVar1 & 0x7f35ffff | 0xca0000;
  if (uVar1 != uVar2) {
    SetWindowLongA(hWnd,-0x10,uVar2);
  }
  FUN_004f9b90(param_1,param_2);
  UpdateWindow(DAT_00d71348);
  return 1;
}



// --- FUN_004fa640 @ 004fa640 (182 bytes) ---

int __fastcall FUN_004fa640(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = FUN_004d95b0(0x7c);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_004fba50();
    if (iVar4 != 0) {
      piVar1 = *(int **)(iVar4 + 0x1c);
      piVar2 = *(int **)(param_1 + 0xc);
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          LOCK();
          iVar3 = piVar1[1] + -1;
          piVar1[1] = iVar3;
          UNLOCK();
          if (iVar3 == 0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        *(int **)(iVar4 + 0x1c) = piVar2;
        if (piVar2 != (int *)0x0) {
          LOCK();
          piVar2[1] = piVar2[1] + 1;
          UNLOCK();
        }
      }
      *(undefined4 *)(iVar4 + 8) = 0x90000000;
      *(uint *)(iVar4 + 0xc) =
           (-(uint)(*(char *)(param_1 + 0xec) != '\0') & 0xc0000000) + 0x80000000 | 0x10000000;
      *(undefined4 *)(iVar4 + 0x20) = DAT_00d71344;
      *(undefined4 *)(iVar4 + 0x24) = DAT_00d71348;
      return iVar4;
    }
  }
  FUN_004fe8f0(0,"Create Input System Params Error!!","error.log","..\\App.cpp",0x2a2);
  return iVar4;
}



// --- FUN_004fa700 @ 004fa700 (224 bytes) ---

void FUN_004fa700(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined **local_48;
  int local_44;
  code *local_40;
  undefined4 local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bede47;
  local_10 = ExceptionList;
  iVar4 = 0;
  ExceptionList = &local_10;
  FUN_004fe0f0(".\\cmdline.txt",0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_48[1])();
  if (cVar1 == '\0') {
    FUN_004f9810(param_1);
  }
  else {
    iVar2 = FUN_004d9830(0x400);
    do {
      local_18 = 1;
      iVar3 = (*local_40)(&local_48,&local_11,1,&local_18,1);
      local_44 = local_44 + iVar3;
      if ((iVar3 == 0) || (local_11 == '\0')) break;
      if ((local_11 == '\n') || (local_11 == '\r')) {
        local_11 = ' ';
      }
      *(char *)(iVar4 + iVar2) = local_11;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x3ff);
    *(undefined1 *)(iVar4 + iVar2) = 0;
    FUN_004f9810(iVar2);
    FUN_004d98b0(iVar2);
  }
  local_8 = 0xffffffff;
  local_48 = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_004fa7e0 @ 004fa7e0 (212 bytes) ---

void FUN_004fa7e0(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *local_c;
  undefined4 local_8;
  
  piVar2 = param_1;
  if ((param_1 != (int *)0x0) &&
     (puVar4 = (undefined4 *)(**(code **)(*param_1 + 8))(), puVar4 == &DAT_00d6fb84)) {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6fb84) {
        bVar1 = 1;
        goto LAB_004fa828;
      }
    }
    bVar1 = 0;
LAB_004fa828:
    uVar5 = -(uint)bVar1 & (uint)piVar2;
    if (uVar5 != 0) {
      FUN_005ec360();
      cVar3 = FUN_005ec040(1);
      if (cVar3 != '\0') {
        local_c = "..\\App.cpp";
        local_8 = 0x489;
        FUN_004feca0(&local_c,0,&DAT_00c5fc2c,*(undefined4 *)(uVar5 + 0x38));
        FUN_0046a070(piVar2,param_2);
        return;
      }
      DAT_00d715ac = "error.log";
      FUN_004fe9a0((int)&param_1 + 3,"[LOST] Texture %s is not found!",*(undefined4 *)(uVar5 + 0x38)
                  );
    }
  }
  FUN_0046a070(piVar2,param_2);
  return;
}



// --- FUN_004fa8c0 @ 004fa8c0 (324 bytes) ---

int __fastcall FUN_004fa8c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bedea7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR___purecall_00c5fc58;
  local_8 = 6;
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_11,"DESTORY APP\n");
  pvVar3 = (void *)param_1[0x37];
  local_8._0_1_ = 5;
  param_1[0x36] = &PTR_FUN_00c4a824;
  if (pvVar3 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),FUN_005380d0);
    FUN_004d96c0((int)pvVar3 + -4,4);
  }
  pvVar3 = (void *)param_1[0x33];
  local_8._0_1_ = 4;
  param_1[0x32] =
       NiTArray<class_NiPointer<class_NiScreenElements>,class_NiTNewInterface<class_NiPointer<class_NiScreenElements>_>_>
       ::vftable;
  if (pvVar3 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),FUN_005380d0);
    FUN_004d96c0((int)pvVar3 + -4,4);
  }
  piVar4 = (int *)param_1[0x31];
  local_8._0_1_ = 3;
  if (piVar4 != (int *)0x0) {
    LOCK();
    iVar5 = piVar4[1] + -1;
    piVar4[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  local_8._0_1_ = 2;
  FUN_00456260();
  local_8._0_1_ = 1;
  iVar5 = FUN_004d98b0(param_1[7]);
  piVar4 = (int *)param_1[6];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar5 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar5 = (**(code **)(*piVar4 + 4))();
    }
  }
  piVar4 = (int *)param_1[5];
  local_8 = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar5 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar5 = (**(code **)(*piVar4 + 4))();
    }
  }
  ExceptionList = local_10;
  return iVar5;
}



// --- FUN_004faa10 @ 004faa10 (351 bytes) ---

uint __fastcall FUN_004faa10(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *local_10;
  undefined4 local_c;
  undefined1 local_6;
  undefined1 local_5;
  
  piVar2 = (int *)FUN_004fa640();
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)FUN_0057bc70(piVar2);
    piVar1 = *(int **)(param_1 + 0xc4);
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar5 = piVar1[1] + -1;
        piVar1[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0xc4) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    (**(code **)(*piVar2 + 4))(1);
  }
  if (*(int *)(param_1 + 0xc4) == 0) {
    local_10 = "..\\App.cpp";
    local_c = 0x272;
    uVar4 = FUN_004feca0(&local_10,0,"Create InputSystem Error!!");
    return uVar4 & 0xffffff00;
  }
  Sleep(1000);
  iVar5 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x54))();
  if (iVar5 == -0x7fffffd0) {
    pcVar7 = "<INPUT> NIIERR_ENUM_NOTRUNNING";
    puVar6 = &local_6;
  }
  else {
    if (iVar5 != -0x7fffffce) {
      iVar5 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x1c))();
      if (iVar5 != 0) {
        iVar5 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x20))();
        if (iVar5 != 0) {
          DAT_00d71364 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x44);
          DAT_00d71368 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x40);
          return CONCAT31((int3)((uint)*(int *)(param_1 + 0xc4) >> 8),1);
        }
      }
      local_10 = "..\\App.cpp";
      local_c = 0x286;
      uVar4 = FUN_004feca0(&local_10,0,"Create keyboard or Mouse device Error!!");
      return uVar4 & 0xffffff00;
    }
    pcVar7 = "<INPUT> NIIERR_ENUM_FAILED";
    puVar6 = &local_5;
  }
  DAT_00d715ac = "error.log";
  uVar4 = FUN_004fe9a0(puVar6,pcVar7);
  return uVar4 & 0xffffff00;
}



// --- FUN_004fab70 @ 004fab70 (605 bytes) ---

undefined4 __fastcall FUN_004fab70(int param_1)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 local_8;
  
  DAT_00d715ac = "main.log";
  local_8 = param_1;
  FUN_004fe9a0((int)&local_8 + 3,"Create Renderer device..");
  FUN_0046d630(".\\shaders");
  cVar3 = FUN_004f9e20(0,0);
  if (cVar3 == '\0') {
    cVar3 = FUN_004f9e20(0,2);
    if (cVar3 == '\0') {
      cVar3 = FUN_004f9e20(0,3);
      if (cVar3 == '\0') {
        DAT_00d715ac = "error.log";
        FUN_004fe9a0(&local_8,"Create Render : failed!!\n");
        return 0;
      }
      pcVar8 = "Create DEVDESC_HAL_SWVERTEX Render : done\n";
      DAT_00d7135d = 0;
    }
    else {
      pcVar8 = "Create HAL_MIXEDVERTEX Render : done\n";
    }
  }
  else {
    pcVar8 = "Create HardWeare Render : done\n";
  }
  DAT_00d715ac = "main.log";
  FUN_004fe9a0((int)&local_8 + 3,pcVar8);
  if (DAT_00d715a8 == 0) {
    FUN_004fbc00();
  }
  iVar1 = **(int **)(*(int *)(param_1 + 0x10) + 0x400);
  DAT_00d715ac = "main.log";
  if (iVar1 == 1) {
    pcVar8 = "Device EType : 3D Hardware\n";
    puVar7 = &local_8;
  }
  else if (iVar1 == 2) {
    pcVar8 = "Device EType : 3D Reference\n";
    puVar7 = (undefined4 *)((int)&local_8 + 1);
  }
  else if (iVar1 == 3) {
    pcVar8 = "Device EType : 3D Software\n";
    puVar7 = (undefined4 *)((int)&local_8 + 2);
  }
  else {
    pcVar8 = "Device EType : Did not support 3D\n";
    puVar7 = (undefined4 *)((int)&local_8 + 3);
  }
  FUN_004fe9a0(puVar7,pcVar8);
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x3fc);
  DAT_00d715ac = "main.log";
  FUN_004fe9a0(&local_8,"Description : %s\nDriver : %s",iVar1 + 0x204,iVar1 + 4);
  DAT_00d715ac = "main.log";
  FUN_004fe9a0(&local_8,"Driver Version : %d.%d.%d.%d",*(undefined2 *)(iVar1 + 0x42a),
               *(undefined2 *)(iVar1 + 0x428),*(undefined2 *)(iVar1 + 0x426),
               *(undefined2 *)(iVar1 + 0x424));
  DAT_00d715ac = "main.log";
  FUN_004fe9a0(&local_8,"Video Mode List - Begin\n");
  uVar5 = 0;
  if (*(short *)(iVar1 + 0x45a) != 0) {
    iVar6 = *(int *)(iVar1 + 0x454);
    do {
      puVar2 = *(uint **)(iVar6 + uVar5 * 4);
      if ((799 < *puVar2) && (0xf < puVar2[2])) {
        DAT_00d715ac = "main.log";
        FUN_004fe9a0(&local_8,"%d x %d, %d bits",*puVar2,puVar2[1],puVar2[2]);
        uVar5 = *(uint *)(*(int *)(param_1 + 0x10) + 1000);
        iVar6 = *(int *)(iVar1 + 0x454);
        puVar7 = *(undefined4 **)(iVar6 + uVar5 * 4);
        if (puVar7 != (undefined4 *)0x0) {
          DAT_00d715ac = "main.log";
          FUN_004fe9a0(&local_8,"Cursor Video Mode : %d x %d, %d bits",*puVar7,puVar7[1],puVar7[2]);
          puVar4 = &DAT_00c5fd50;
          if (*(char *)(param_1 + 0xed) == '\0') {
            puVar4 = &DAT_00c5fd4c;
          }
          DAT_00d715ac = "main.log";
          FUN_004fe9a0(&local_8,"FullScreen Mode :%s",puVar4);
          return 1;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar1 + 0x45a));
  }
  return 0;
}



// --- FUN_004fadd0 @ 004fadd0 (42 bytes) ---

undefined * FUN_004fadd0(undefined4 param_1)

{
  FUN_00413c30(&DAT_00d71498,0x100,&DAT_00c46f74,&DAT_00d71398,param_1);
  return &DAT_00d71498;
}



// --- FUN_004fae50 @ 004fae50 (392 bytes) ---

undefined4 * __thiscall
FUN_004fae50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bedf19;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR___purecall_00c5fc58;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  local_8 = 1;
  uStack_7 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x400;
  FUN_0046d480(0x400);
  local_8 = 2;
  FUN_00571860(param_1 + 7);
  param_1[0x31] = 0;
  local_8 = 4;
  param_1[0x32] =
       NiTArray<class_NiPointer<class_NiScreenElements>,class_NiTNewInterface<class_NiPointer<class_NiScreenElements>_>_>
       ::vftable;
  param_1[0x33] = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)((int)param_1 + 0xd2) = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0xd6) = 8;
  FUN_004fbdc0(8);
  param_1[0x32] = NiTObjectArray<class_NiPointer<class_NiScreenElements>_>::vftable;
  local_8 = 5;
  param_1[0x36] = &PTR_FUN_00c4a824;
  param_1[0x37] = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined2 *)((int)param_1 + 0xe2) = 0;
  *(undefined2 *)(param_1 + 0x39) = 0;
  *(undefined2 *)((int)param_1 + 0xe6) = 4;
  FUN_004143a0(4);
  param_1[0x36] = &PTR_FUN_00c4fe90;
  param_1[0x3c] = 0;
  param_1[0x3a] = param_4;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  *(undefined1 *)((int)param_1 + 0xed) = 0;
  local_8 = 6;
  DAT_00d71354 = param_2;
  DAT_00d71358 = param_3;
  DAT_00d71340 = param_1;
  param_4 = FUN_004d95b0(0x65c);
  local_8 = 7;
  if (param_4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00502fc0();
  }
  _local_8 = CONCAT31(uStack_7,6);
  FUN_00471180(uVar1);
  DAT_00d6fae8 = 1;
  FUN_00469bb0(FUN_004fa7e0);
  DAT_00d384ae = 0;
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&param_4 + 3,"INIT APP\n");
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_004fafe0 @ 004fafe0 (221 bytes) ---

void FUN_004fafe0(void)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bedf2e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(DAT_00d71340 + 4) != 0) {
    iVar3 = *(int *)(DAT_00d71340 + 4);
    local_8 = 0;
    if (iVar3 != 0) {
      ExceptionList = &local_10;
      FUN_005e32b0();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar3);
    }
    ExceptionList = &local_10;
    *(undefined4 *)(DAT_00d71340 + 4) = 0;
  }
  local_8 = 0xffffffff;
  if (*(int *)(DAT_00d71340 + 4) == 0) {
    iVar3 = FUN_00401370(0x4b8);
    local_8 = 2;
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_005e3ec0(DAT_00d71348,&LAB_004f96b0,1);
    }
    *(undefined4 *)(DAT_00d71340 + 4) = uVar4;
    puVar1 = *(undefined1 **)(DAT_00d71340 + 4);
    local_8 = 0xffffffff;
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 1;
      *(undefined4 *)(puVar1 + 4) = 0;
      cVar2 = FUN_004fdaf0();
      if (cVar2 != '\0') {
        FUN_004fcfe0();
        puVar1[1] = 0;
      }
      *puVar1 = 0;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@004fb073 @ 004fb073 (13 bytes) ---

undefined * Catch_All_004fb073(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_004fb080;
}



// --- FUN_004fb170 @ 004fb170 (35 bytes) ---

void FUN_004fb170(void)

{
  FUN_004fafe0();
  if (*(int *)(DAT_00d71340 + 4) != 0) {
    *(undefined4 *)(*(int *)(DAT_00d71340 + 4) + 0x378) = 0;
  }
  DAT_00d71391 = 1;
  return;
}



// --- FUN_004fb1a0 @ 004fb1a0 (365 bytes) ---

undefined4 FUN_004fb1a0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  char *pcVar8;
  CHAR local_134 [288];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedf43;
  local_10 = ExceptionList;
  local_14 = &stack0xfffffec0;
  ExceptionList = &local_10;
  FUN_004d9770(0);
  pcVar8 = param_3;
  FUN_004fa700(param_3);
  piVar2 = (int *)FUN_005ee560();
  if (piVar2 == (int *)0x0) {
    ExceptionList = local_10;
    return 0xffffffff;
  }
  iVar5 = 0xc;
  bVar7 = true;
  pcVar6 = "RunInfinite";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar7 = *pcVar8 == *pcVar6;
    pcVar8 = pcVar8 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    do {
      Sleep(0x14);
    } while( true );
  }
  DAT_00d75294 = 1;
  if (piVar2[1] == 0) {
    param_3 = (char *)FUN_00401370(0x4b8);
    local_8 = 0;
    if (param_3 == (char *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005e3d10();
    }
    local_8 = 0xffffffff;
    piVar2[1] = iVar5;
  }
  FUN_005ec360();
  cVar1 = FUN_005ec040(4);
  if (cVar1 == '\0') {
    FUN_004fdbd0();
  }
  FUN_005e2d30(&DAT_00d71360);
  FUN_005ec360();
  cVar1 = FUN_005ec040(0x4ff5);
  if (cVar1 == '\0') {
    pcVar8 = "DJ Online";
  }
  else {
    pcVar8 = "Grand Fantasia";
  }
  cVar1 = FUN_004fa400(pcVar8);
  if (((cVar1 != '\0') && (cVar1 = (**(code **)(*piVar2 + 0x10))(), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*piVar2 + 0x18))(), cVar1 != '\0')) {
    DVar3 = GetCurrentDirectoryA(0x104,local_134);
    if (DVar3 != 0) {
      DAT_00d715ac = "main.log";
      FUN_004fe9a0((int)&param_3 + 3,"CurrentDirectory: %s\n",local_134);
    }
    uVar4 = FUN_004fb310();
    return uVar4;
  }
  FUN_004fa180();
  if (DAT_00d71340 != (int *)0x0) {
    local_8 = 1;
    (**(code **)(*DAT_00d71340 + 0x28))(1);
    local_8 = 0xffffffff;
    DAT_00d71340 = (int *)0x0;
  }
  FUN_004fa100();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_004fb310 @ 004fb310 (198 bytes) ---

undefined4 FUN_004fb310(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *unaff_EBX;
  int unaff_EBP;
  code *unaff_ESI;
  code *unaff_EDI;
  
  while( true ) {
    while( true ) {
      iVar3 = (*unaff_ESI)(unaff_EBP + -0x2c,0,0,0,1);
      if (iVar3 != 0) break;
      cVar2 = (**(code **)(*unaff_EBX + 4))();
      if (cVar2 == '\0') {
        (**(code **)(*unaff_EBX + 8))();
        DAT_00d7137c = DAT_00d7137c + 1;
      }
    }
    if (*(int *)(unaff_EBP + -0x28) == 0x12) break;
    iVar3 = TranslateAcceleratorA(DAT_00d71348,DAT_00d71350,(LPMSG)(unaff_EBP + -0x2c));
    if (iVar3 == 0) {
      (*unaff_EDI)(unaff_EBP + -0x2c);
      DispatchMessageA((MSG *)(unaff_EBP + -0x2c));
    }
  }
  FUN_004fa180();
  if (DAT_00d71340 != (int *)0x0) {
    pcVar1 = *(code **)(*DAT_00d71340 + 0x28);
    *(undefined4 *)(unaff_EBP + -4) = 1;
    (*pcVar1)(1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    DAT_00d71340 = (int *)0x0;
  }
  FUN_004fa100();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 0;
}



// --- Catch_All@004fb37c @ 004fb37c (13 bytes) ---

undefined * Catch_All_004fb37c(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_004fb389;
}



// --- FUN_004fb3f0 @ 004fb3f0 (214 bytes) ---

undefined4 FUN_004fb3f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bedf55;
  local_10 = ExceptionList;
  uVar3 = 0;
  if (param_1 != 0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_004ff6b0(param_1,10,local_20);
    iVar1 = 0;
    while (local_1c != 0) {
      if ((uint)((local_18 - local_1c) / 0x1c) <= uVar3) {
        if (local_1c == 0) {
          ExceptionList = local_10;
          return 0;
        }
        FUN_004fd590(local_1c,local_18,local_20,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_1c);
      }
      if (*(uint *)(iVar1 + 0x18 + local_1c) < 0x10) {
        iVar2 = iVar1 + 4 + local_1c;
      }
      else {
        iVar2 = *(int *)(iVar1 + 4 + local_1c);
      }
      DAT_00d715ac = "error.log";
      FUN_004fe9a0((int)&param_1 + 3,"[Shader](%d):%s",param_2,iVar2);
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + 0x1c;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_004fb4e0 @ 004fb4e0 (71 bytes) ---

int __thiscall FUN_004fb4e0(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x1c) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 0x1c;
}



// --- FUN_004fb530 @ 004fb530 (10 bytes) ---

void __fastcall FUN_004fb530(undefined4 *param_1)

{
  FUN_004d98b0(*param_1);
  return;
}



// --- FUN_004fb540 @ 004fb540 (94 bytes) ---

void FUN_004fb540(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x1c) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x1c);
  return;
}



// --- FUN_004fb5c0 @ 004fb5c0 (103 bytes) ---

void __thiscall FUN_004fb5c0(uint *param_1,uint param_2,char param_3)

{
  void *_Dst;
  uint uVar1;
  
  if (*param_1 < param_2) {
    _Dst = (void *)FUN_004013f0(param_2);
    if ((void *)param_1[2] != (void *)0x0) {
      _memcpy(_Dst,(void *)param_1[2],*param_1);
      if (param_1[2] != 0) {
        FUN_00401430(param_1[2]);
        param_1[2] = 0;
      }
      if (param_3 != '\0') {
        *param_1 = 0;
      }
    }
    param_1[2] = (uint)_Dst;
  }
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = param_1[2];
  }
  param_1[1] = uVar1;
  return;
}



// --- FUN_004fb630 @ 004fb630 (8 bytes) ---

void FUN_004fb630(void)

{
  FUN_004fbb70();
  return;
}



// --- FUN_004fb670 @ 004fb670 (131 bytes) ---

int __thiscall FUN_004fb670(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x10) >> 1;
  *param_3 = iVar2;
  if (*(int *)(param_1 + 0x10) == 0) {
    return -1;
  }
  iVar5 = 0;
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar2 < 0) {
LAB_004fb6e7:
    iVar2 = -1;
  }
  else {
    while( true ) {
      iVar2 = *param_3;
      uVar1 = **(uint **)(*(int *)(param_1 + 0xc) + iVar2 * 4);
      if (uVar1 == param_2) break;
      if (iVar2 == iVar5) {
        if (uVar1 < param_2) {
          *param_3 = *param_3 + 1;
        }
        goto LAB_004fb6e7;
      }
      iVar4 = iVar2;
      if (uVar1 < param_2) {
        iVar4 = iVar3;
        iVar5 = iVar2;
      }
      iVar2 = iVar4 + iVar5 >> 1;
      *param_3 = iVar2;
      if (iVar5 == iVar4) goto LAB_004fb6e7;
      iVar3 = iVar4;
      if (iVar2 < 0) {
        return -1;
      }
    }
  }
  return iVar2;
}



// --- FUN_004fb700 @ 004fb700 (131 bytes) ---

void __fastcall FUN_004fb700(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bedf68;
  local_10 = ExceptionList;
  uVar4 = 0;
  ExceptionList = &local_10;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 4) + (uint)uVar4 * 4);
      piVar2 = (int *)*piVar1;
      local_8 = 0;
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar3 = piVar2[1] + -1;
        piVar2[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *piVar1 = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 10));
  }
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_004fb790 @ 004fb790 (91 bytes) ---

undefined4 * __thiscall FUN_004fb790(undefined4 *param_1,byte param_2)

{
  if ((param_2 & 2) != 0) {
    _eh_vector_destructor_iterator_(param_1,0x1c,param_1[-1],(_func_void_void_ptr *)&LAB_004fb5a0);
    if ((param_2 & 1) != 0) {
      FUN_004d96c0(param_1 + -1,0x1c);
    }
    return param_1 + -1;
  }
  *param_1 = NiActionData::vftable;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x1c);
  }
  return param_1;
}



// --- FUN_004fb7f0 @ 004fb7f0 (44 bytes) ---

void __fastcall FUN_004fb7f0(int *param_1)

{
  int *piVar1;
  
  if (param_1[0x15] == 1) {
    (**(code **)(*param_1 + 0x13c))();
  }
  piVar1 = param_1 + 0x15;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    param_1[0x14] = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xe));
  return;
}



// --- FUN_004fb820 @ 004fb820 (53 bytes) ---

uint __fastcall FUN_004fb820(int *param_1)

{
  uint in_EAX;
  
  if (param_1[0x27] == 0) {
    in_EAX = (**(code **)(*param_1 + 0x140))();
    if ((char)in_EAX != '\0') {
      DAT_00d384b4 = DAT_00d384b0;
      param_1[0x27] = 1;
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_004fb860 @ 004fb860 (53 bytes) ---

void __fastcall FUN_004fb860(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x27];
  if ((((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 4)) &&
     (((char)param_1[0x26] == '\x01' || (iVar1 == 4)))) {
                    /* WARNING: Could not recover jumptable at 0x004fb88f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x154))();
    return;
  }
  return;
}



// --- FUN_004fb8a0 @ 004fb8a0 (161 bytes) ---

uint __thiscall FUN_004fb8a0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint3 uVar4;
  DWORD DVar2;
  uint uVar3;
  
  iVar1 = param_1[0x27];
  uVar4 = (uint3)((uint)iVar1 >> 8);
  if ((((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 4)) ||
     (((char)param_1[0x26] != '\0' && (iVar1 != 4)))) {
    return (uint)uVar4 << 8;
  }
  if (param_2 == 0) {
    return (uint)uVar4 << 8;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xe));
  DVar2 = GetCurrentThreadId();
  param_1[0x14] = DVar2;
  param_1[0x15] = param_1[0x15] + 1;
  if (param_1[0x15] == 1) {
    (**(code **)(*param_1 + 0x138))();
  }
  uVar3 = (**(code **)(*param_1 + 0x15c))(param_2,param_3);
  if ((char)uVar3 != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    return uVar3;
  }
  uVar3 = FUN_004fb7f0();
  return uVar3 & 0xffffff00;
}



// --- FUN_004fb950 @ 004fb950 (72 bytes) ---

uint __thiscall FUN_004fb950(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_1[0x27];
  if ((((uVar2 == 1) || (uVar2 == 2)) || (uVar2 == 4)) &&
     (((char)param_1[0x26] == '\0' || (uVar2 == 4)))) {
    uVar1 = (**(code **)(*param_1 + 0x74))(param_2);
    uVar2 = FUN_004fb8a0(uVar1,param_2);
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_004fb9a0 @ 004fb9a0 (108 bytes) ---

undefined4 __fastcall FUN_004fb9a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = param_1[0x27];
  if ((((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 4)) &&
     (((char)param_1[0x26] == '\x01' || (iVar2 == 4)))) {
    cVar3 = (**(code **)(*param_1 + 0x160))();
    if (cVar3 != '\0') {
      if (param_1[0x15] == 1) {
        (**(code **)(*param_1 + 0x13c))();
      }
      piVar1 = param_1 + 0x15;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        param_1[0x14] = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xe));
      *(undefined1 *)(param_1 + 0x26) = 0;
      return 1;
    }
  }
  return 0;
}



// --- FUN_004fba20 @ 004fba20 (33 bytes) ---

void __fastcall FUN_004fba20(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_00c5fbc8;
  piVar1 = (int *)param_1[7];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x004fba3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 4))();
      return;
    }
  }
  return;
}



