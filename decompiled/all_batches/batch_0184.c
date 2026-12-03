// === GrandFantasia.exe FULL DECOMPILE batch_0184.c (funcs 7321..7360 / 52225) ===

// --- FUN_005e23d2 @ 005e23d2 (62 bytes) ---

undefined4 * __fastcall FUN_005e23d2(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00595639(0x12);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *param_1 = &PTR_FUN_00c8942c;
  puVar2 = param_1 + 4;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return param_1;
}



// --- FUN_005e2410 @ 005e2410 (82 bytes) ---

undefined4 * __thiscall
FUN_005e2410(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00595639(0x12);
  *param_1 = &PTR_FUN_00c8942c;
  puVar2 = param_1 + 4;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  param_1[0xc] = param_3;
  param_1[0xd] = param_4;
  param_1[0xe] = param_5;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return param_1;
}



// --- FUN_005e2497 @ 005e2497 (72 bytes) ---

undefined4 * __thiscall
FUN_005e2497(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_00595639(0x13);
  param_1[4] = param_2;
  param_1[5] = param_3;
  param_1[6] = param_4;
  param_1[7] = param_5;
  param_1[10] = param_6;
  *param_1 = &PTR_FUN_00c89438;
  param_1[8] = 0xf0000;
  param_1[9] = 0xe40000;
  return param_1;
}



// --- FUN_005e24df @ 005e24df (196 bytes) ---

int __fastcall FUN_005e24df(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint local_c;
  int local_8;
  
  iVar1 = FUN_00580b67(0x60);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_005e23d2();
  }
  if (local_8 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)(param_1 + 0x10);
  puVar4 = (undefined4 *)(local_8 + 0x10);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(local_8 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(local_8 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(local_8 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(local_8 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(local_8 + 0x58) = *(undefined4 *)(param_1 + 0x58);
  if (*(int *)(param_1 + 0x3c) == 0) {
LAB_005e2555:
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 4))();
      *(int *)(local_8 + 0x40) = iVar1;
      if (iVar1 == 0) goto LAB_005e259c;
    }
    local_c = 0;
    piVar3 = (int *)(param_1 + 0x44);
    do {
      if (*piVar3 != 0) {
        iVar1 = (**(code **)(*(int *)*piVar3 + 4))();
        *(int *)((local_8 - param_1) + (int)piVar3) = iVar1;
        if (iVar1 == 0) goto LAB_005e259c;
      }
      local_c = local_c + 1;
      piVar3 = piVar3 + 1;
    } while (local_c < 4);
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 4))();
    *(int *)(local_8 + 0x3c) = iVar1;
    if (iVar1 != 0) goto LAB_005e2555;
LAB_005e259c:
    local_8 = 0;
  }
  return local_8;
}



// --- FUN_005e2620 @ 005e2620 (103 bytes) ---

void FUN_005e2620(void)

{
  HWND hWnd;
  HANDLE hHandle;
  DWORD DVar1;
  DWORD local_4;
  
  hWnd = FindWindowA((LPCSTR)0x0,"DJOnlineUpgrade");
  if ((hWnd == (HWND)0x0) &&
     (hWnd = FindWindowA((LPCSTR)0x0,"GrandFantasia Upgrade"), hWnd == (HWND)0x0)) {
    return;
  }
  GetWindowThreadProcessId(hWnd,&local_4);
  hHandle = OpenProcess(0x100001,0,local_4);
  if (hHandle != (HANDLE)0x0) {
    DVar1 = WaitForSingleObject(hHandle,0);
    if (DVar1 != 0) {
      TerminateProcess(hHandle,0);
    }
    CloseHandle(hHandle);
  }
  return;
}



// --- FUN_005e2690 @ 005e2690 (97 bytes) ---

void FUN_005e2690(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  uVar1 = FUN_005e7120();
  FUN_005e7130(uVar1);
  iVar2 = FUN_005e7190(0,0,param_1);
  iVar3 = 10;
  bVar6 = true;
  pcVar4 = "STARTGAME";
  pcVar5 = (char *)(iVar2 + 0xc);
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (bVar6) {
    DAT_00d3d0b4 = *(char *)(iVar2 + 4) == '\0';
    FUN_005e2620(1,*(char *)(iVar2 + 4) == '\0');
  }
  return;
}



// --- FUN_005e2700 @ 005e2700 (34 bytes) ---

void __fastcall FUN_005e2700(undefined4 *param_1)

{
  *param_1 = List<class_TinyMap<void*>::defTable*>::vftable;
  if (param_1[1] != 0) {
    FUN_00401430(param_1[1]);
    param_1[1] = 0;
  }
  return;
}



// --- FUN_005e2730 @ 005e2730 (34 bytes) ---

void __fastcall FUN_005e2730(undefined4 *param_1)

{
  *param_1 = List<struct_IllegalPluginAddrInfo*>::vftable;
  if (param_1[1] != 0) {
    FUN_00401430(param_1[1]);
    param_1[1] = 0;
  }
  return;
}



// --- FUN_005e2760 @ 005e2760 (112 bytes) ---

void __fastcall FUN_005e2760(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ExceptionList;
  puStack_c = &LAB_00bf6710;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pvVar1 = (void *)param_1[1];
  *param_1 = List<class_Tinystr>::vftable;
  if (pvVar1 != (void *)0x0) {
    local_8 = 0;
    _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),thunk_FUN_004fbb70);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0((int)pvVar1 + -4);
  }
  ExceptionList = pvVar2;
  return;
}



// --- Catch_All@005e27c3 @ 005e27c3 (6 bytes) ---

undefined * Catch_All_005e27c3(void)

{
  return &DAT_005e27c9;
}



// --- FUN_005e27f0 @ 005e27f0 (34 bytes) ---

void __fastcall FUN_005e27f0(undefined4 *param_1)

{
  *param_1 = List<unsigned_long>::vftable;
  if (param_1[1] != 0) {
    FUN_00401430(param_1[1]);
    param_1[1] = 0;
  }
  return;
}



// --- FUN_005e2820 @ 005e2820 (100 bytes) ---

void __thiscall FUN_005e2820(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  *(uint *)(param_1 + 0xc) = param_2;
  if (0 < (int)param_2) {
    uVar2 = FUN_004013f0(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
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
    FUN_00401430(iVar1);
  }
  return;
}



// --- FUN_005e2890 @ 005e2890 (34 bytes) ---

void __fastcall FUN_005e2890(undefined4 *param_1)

{
  *param_1 = List<class_TinyVMap<void*>::defTable*>::vftable;
  if (param_1[1] != 0) {
    FUN_00401430(param_1[1]);
    param_1[1] = 0;
  }
  return;
}



// --- FUN_005e28c0 @ 005e28c0 (34 bytes) ---

void __fastcall FUN_005e28c0(undefined4 *param_1)

{
  *param_1 = List<struct_TinyMap<void*>::defNode*>::vftable;
  if (param_1[1] != 0) {
    FUN_00401430(param_1[1]);
    param_1[1] = 0;
  }
  return;
}



// --- FUN_005e28f0 @ 005e28f0 (27 bytes) ---

undefined4 __thiscall FUN_005e28f0(undefined4 param_1,byte param_2)

{
  FUN_005e2700();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e2910 @ 005e2910 (27 bytes) ---

undefined4 __thiscall FUN_005e2910(undefined4 param_1,byte param_2)

{
  FUN_005e2730();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e2930 @ 005e2930 (27 bytes) ---

undefined4 __thiscall FUN_005e2930(undefined4 param_1,byte param_2)

{
  FUN_005e2760();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e2950 @ 005e2950 (27 bytes) ---

undefined4 __thiscall FUN_005e2950(undefined4 param_1,byte param_2)

{
  FUN_005e27f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e2970 @ 005e2970 (27 bytes) ---

undefined4 __thiscall FUN_005e2970(undefined4 param_1,byte param_2)

{
  FUN_005e2890();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e2990 @ 005e2990 (27 bytes) ---

undefined4 __thiscall FUN_005e2990(undefined4 param_1,byte param_2)

{
  FUN_005e28c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e29b0 @ 005e29b0 (69 bytes) ---

void __thiscall FUN_005e29b0(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00401430(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return;
  }
  if (*(int *)(param_1 + 0xc) < param_2) {
    FUN_005e2820(param_2);
  }
  *(int *)(param_1 + 8) = param_2;
  return;
}



// --- FUN_005e2a00 @ 005e2a00 (152 bytes) ---

void __fastcall FUN_005e2a00(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf6730;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(param_1 + 8);
  while( true ) {
    local_8 = 0xffffffff;
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) break;
    if (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) != 0) {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + iVar2 * 4);
      local_8 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
    }
  }
  FUN_005e29b0(0);
  ExceptionList = local_10;
  return;
}



// --- Catch_All@005e2a7d @ 005e2a7d (13 bytes) ---

undefined * Catch_All_005e2a7d(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005e2a8a;
}



// --- FUN_005e2ab0 @ 005e2ab0 (86 bytes) ---

void __fastcall FUN_005e2ab0(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf675b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = TinyMap<void*>::vftable;
  local_4 = 0;
  FUN_005e2a00(uVar1);
  FUN_005e2700();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e2b10 @ 005e2b10 (156 bytes) ---

void __fastcall FUN_005e2b10(int param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf6780;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(param_1 + 8);
  while( true ) {
    do {
      local_8 = 0xffffffff;
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        FUN_005e29b0(0);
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



// --- Catch_All@005e2b94 @ 005e2b94 (13 bytes) ---

undefined * Catch_All_005e2b94(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005e2ba1;
}



// --- FUN_005e2bd0 @ 005e2bd0 (86 bytes) ---

void __fastcall FUN_005e2bd0(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf67ab;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = TinyVMap<void*>::vftable;
  local_4 = 0;
  FUN_005e2a00(uVar1);
  FUN_005e2890();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e2c30 @ 005e2c30 (27 bytes) ---

undefined4 __thiscall FUN_005e2c30(undefined4 param_1,byte param_2)

{
  FUN_005e2ab0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e2c50 @ 005e2c50 (27 bytes) ---

undefined4 __thiscall FUN_005e2c50(undefined4 param_1,byte param_2)

{
  FUN_005e2bd0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e2c70 @ 005e2c70 (156 bytes) ---

void __fastcall FUN_005e2c70(int param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf67d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(param_1 + 8);
  while( true ) {
    do {
      local_8 = 0xffffffff;
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        FUN_005e29b0(0);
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



// --- Catch_All@005e2cf4 @ 005e2cf4 (13 bytes) ---

undefined * Catch_All_005e2cf4(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005e2d01;
}



// --- FUN_005e2d30 @ 005e2d30 (183 bytes) ---

void FUN_005e2d30(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00bf6800;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = 0;
  local_18 = (undefined1 *)0x0;
  local_14 = 0;
  local_10 = 0;
  uVar4 = 0;
  puVar3 = local_20;
  local_4 = 0;
  uVar2 = FUN_004fca70(puVar3,0,DAT_00d39fcc ^ (uint)&stack0xffffffd0);
  cVar1 = FUN_004fc990(uVar2,puVar3,uVar4);
  if (cVar1 == '\0') {
    DAT_00d3d0b4 = 1;
  }
  FUN_005e7310();
  local_4._0_1_ = 1;
  puVar3 = local_18;
  if (local_18 == (undefined1 *)0x0) {
    puVar3 = &DAT_00c4f132;
  }
  FUN_005e7350(puVar3,param_1);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_005e71e0();
  local_4 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e2df0 @ 005e2df0 (150 bytes) ---

undefined4 * __thiscall FUN_005e2df0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf682b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  *param_1 = TinyMap<void*>::vftable;
  param_1[2] = List<class_TinyMap<void*>::defTable*>::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_005e2820(0);
  local_4 = 0;
  FUN_005e2a00(uVar1);
  FUN_005e29b0(param_2);
  if (0 < (int)param_1[4]) {
    _memset((void *)param_1[3],0,param_1[4] * 4);
  }
  ExceptionList = local_c;
  return param_1;
}



// --- FUN_005e2e90 @ 005e2e90 (150 bytes) ---

undefined4 * __thiscall FUN_005e2e90(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf685b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  *param_1 = TinyVMap<void*>::vftable;
  param_1[1] = List<class_TinyVMap<void*>::defTable*>::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_005e2820(0);
  local_4 = 0;
  FUN_005e2a00(uVar1);
  FUN_005e29b0(param_2);
  if (0 < (int)param_1[3]) {
    _memset((void *)param_1[2],0,param_1[3] * 4);
  }
  ExceptionList = local_c;
  return param_1;
}



// --- FUN_005e2f30 @ 005e2f30 (86 bytes) ---

void __fastcall FUN_005e2f30(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf688b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = TinyMap<void*>::defTable::vftable;
  local_4 = 0;
  FUN_005e2c70(uVar1);
  FUN_005e28c0();
  ExceptionList = local_c;
  return;
}



// --- FUN_005e2f90 @ 005e2f90 (219 bytes) ---

int * __thiscall FUN_005e2f90(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf70db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_00401370(0x18,DAT_00d39fcc ^ (uint)&stack0xffffffe0);
  iVar2 = param_3;
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
  }
  local_4 = 0xffffffff;
  *piVar1 = param_3;
  FUN_004fbfe0(param_2);
  FUN_004fb670(iVar2,&param_3);
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x10) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 0x10;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_005e2820(iVar2);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  for (iVar2 = *(int *)(param_1 + 0x10) + -2; param_3 <= iVar2; iVar2 = iVar2 + -1) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 4 + 4) =
         *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 4);
  }
  *(int **)(*(int *)(param_1 + 0xc) + param_3 * 4) = piVar1;
  ExceptionList = local_c;
  return piVar1;
}



// --- FUN_005e3080 @ 005e3080 (27 bytes) ---

undefined4 __thiscall FUN_005e3080(undefined4 param_1,byte param_2)

{
  FUN_005e2f30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e30a0 @ 005e30a0 (346 bytes) ---

void __thiscall FUN_005e30a0(int param_1,char *param_2)

{
  char cVar1;
  void *pvVar2;
  uint *puVar3;
  char *pcVar4;
  size_t _Size;
  uint uVar5;
  undefined4 *puVar6;
  size_t *psVar7;
  uint *puVar8;
  uint local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf68bb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pvVar2 = *(void **)(param_1 + 4);
  *(char **)(param_1 + 0xc) = param_2;
  if (0 < (int)param_2) {
    uVar5 = -(uint)((int)(ZEXT48(param_2) * 0x10 >> 0x20) != 0) | (uint)(ZEXT48(param_2) * 0x10);
    puVar3 = (uint *)FUN_004013f0(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
    puVar8 = (uint *)0x0;
    local_8 = 0;
    if (puVar3 != (uint *)0x0) {
      puVar8 = puVar3 + 1;
      *puVar3 = (uint)param_2;
      _eh_vector_constructor_iterator_
                (puVar8,0x10,(int)param_2,(_func_void_void_ptr *)&LAB_004fc220,thunk_FUN_004fbb70);
    }
    *(uint **)(param_1 + 4) = puVar8;
  }
  local_8 = 0xffffffff;
  local_1c = *(uint *)(param_1 + 8);
  if ((int)param_2 < (int)*(uint *)(param_1 + 8)) {
    local_1c = (uint)param_2;
  }
  if (0 < (int)local_1c) {
    puVar6 = (undefined4 *)((int)pvVar2 + 4);
    do {
      param_2 = (char *)*puVar6;
      psVar7 = (size_t *)((int)puVar6 + *(int *)(param_1 + 4) + (-4 - (int)pvVar2));
      if (param_2 == (char *)0x0) {
        param_2 = "";
      }
      pcVar4 = param_2;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      _Size = (int)pcVar4 - (int)(param_2 + 1);
      if (_Size != 0) {
        FUN_004fbb70();
        *psVar7 = _Size;
        FUN_004fb5c0(_Size + 1,1);
        _memcpy((void *)psVar7[1],param_2,_Size);
        *(undefined1 *)(_Size + psVar7[1]) = 0;
      }
      puVar6 = puVar6 + 4;
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  if (pvVar2 == (void *)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_8 = 1;
  _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),thunk_FUN_004fbb70);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0((int)pvVar2 + -4);
}



// --- Catch_All@005e31fd @ 005e31fd (6 bytes) ---

undefined4 Catch_All_005e31fd(void)

{
  return 0x5e31e9;
}



// --- FUN_005e3210 @ 005e3210 (148 bytes) ---

void __fastcall FUN_005e3210(int param_1)

{
  undefined4 uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf68f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  local_4 = 1;
  FUN_005e2a00(DAT_00d39fcc ^ (uint)&stack0xffffffe4);
  FUN_005e29b0(uVar1);
  if (0 < *(int *)(param_1 + 0x10)) {
    _memset(*(void **)(param_1 + 0xc),0,*(int *)(param_1 + 0x10) * 4);
  }
  FUN_005e2b10();
  FUN_005e2730();
  local_4 = 0xffffffff;
  FUN_005e2ab0();
  ExceptionList = local_c;
  return;
}



