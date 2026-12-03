// === GrandFantasia.exe FULL DECOMPILE batch_0578.c (funcs 23081..23120 / 52225) ===

// --- FUN_00a39050 @ 00a39050 (105 bytes) ---

int FUN_00a39050(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1f811;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_00660de0(param_1);
    }
    param_3 = param_3 + 0x10;
  }
  ExceptionList = local_10;
  return param_3;
}



// --- Catch_All@00a390b9 @ 00a390b9 (57 bytes) ---

int Catch_All_00a390b9(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00a39100 @ 00a39100 (105 bytes) ---

int FUN_00a39100(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1f841;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_006ae890(param_1);
    }
    param_3 = param_3 + 0x10;
  }
  ExceptionList = local_10;
  return param_3;
}



// --- Catch_All@00a39169 @ 00a39169 (57 bytes) ---

int Catch_All_00a39169(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00a391b0 @ 00a391b0 (107 bytes) ---

void FUN_00a391b0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1f871;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_006ae890(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// --- Catch_All@00a3921b @ 00a3921b (55 bytes) ---

void Catch_All_00a3921b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00a39260 @ 00a39260 (157 bytes) ---

undefined4 * __thiscall FUN_00a39260(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f890;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x21) == '\0') {
    puVar1 = (undefined4 *)
             FUN_0062c800(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 8));
    if (*(char *)((int)local_18 + 0x21) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00a39260(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00a39260(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@00a392fd @ 00a392fd (22 bytes) ---

void Catch_All_00a392fd(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00866260(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00a39320 @ 00a39320 (157 bytes) ---

undefined4 * __thiscall FUN_00a39320(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f8b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x21) == '\0') {
    puVar1 = (undefined4 *)
             FUN_0062c800(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 8));
    if (*(char *)((int)local_18 + 0x21) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00a39320(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00a39320(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@00a393bd @ 00a393bd (22 bytes) ---

void Catch_All_00a393bd(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_0062c2c0(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00a393e0 @ 00a393e0 (157 bytes) ---

undefined4 * __thiscall FUN_00a393e0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f8d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x21) == '\0') {
    puVar1 = (undefined4 *)
             FUN_006a44c0(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 8));
    if (*(char *)((int)local_18 + 0x21) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00a393e0(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00a393e0(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@00a3947d @ 00a3947d (22 bytes) ---

void Catch_All_00a3947d(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00866260(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00a394a0 @ 00a394a0 (103 bytes) ---

void __thiscall
FUN_00a394a0(int param_1,int *param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_6;
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    param_6 = param_6 & 0xffffff00;
    uVar2 = FUN_00a38cf0(uVar1,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,param_6);
    FUN_00801fd0(uVar2,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a39510 @ 00a39510 (157 bytes) ---

undefined4 * __thiscall FUN_00a39510(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f8f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x21) == '\0') {
    puVar1 = (undefined4 *)
             FUN_006a4560(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 8));
    if (*(char *)((int)local_18 + 0x21) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00a39510(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00a39510(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@00a395ad @ 00a395ad (22 bytes) ---

void Catch_All_00a395ad(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00866260(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00a395d0 @ 00a395d0 (103 bytes) ---

void __thiscall
FUN_00a395d0(int param_1,int *param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_6;
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    param_6 = param_6 & 0xffffff00;
    uVar2 = FUN_00a38d30(uVar1,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,param_6);
    FUN_00801fd0(uVar2,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a39640 @ 00a39640 (129 bytes) ---

void __thiscall FUN_00a39640(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00a39260(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x21) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x21);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x21);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x21);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x21);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_00a396d0 @ 00a396d0 (129 bytes) ---

void __thiscall FUN_00a396d0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00a39320(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x21) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x21);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x21);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x21);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x21);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_00a39760 @ 00a39760 (129 bytes) ---

void __thiscall FUN_00a39760(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00a393e0(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x21) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x21);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x21);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x21);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x21);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_00a397f0 @ 00a397f0 (59 bytes) ---

void __fastcall FUN_00a397f0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00a394a0(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_00a39830 @ 00a39830 (129 bytes) ---

void __thiscall FUN_00a39830(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00a39510(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x21) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x21);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x21);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x21);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x21);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_00a398c0 @ 00a398c0 (59 bytes) ---

void __fastcall FUN_00a398c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00a395d0(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_00a39900 @ 00a39900 (94 bytes) ---

void __thiscall FUN_00a39900(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 local_14 [12];
  undefined4 local_8;
  
  local_8 = param_1;
  while( true ) {
    if ((param_2 == 0) || (param_2 != param_4)) {
      FUN_004dd294();
    }
    if (param_3 == param_5) break;
    if (param_2 == 0) {
      FUN_004dd294();
    }
    if (param_3 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    FUN_0062ce00(local_14,param_3 + 0xc);
    FUN_006298d0();
  }
  return;
}



// --- FUN_00a39960 @ 00a39960 (94 bytes) ---

void __thiscall FUN_00a39960(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 local_14 [12];
  undefined4 local_8;
  
  local_8 = param_1;
  while( true ) {
    if ((param_2 == 0) || (param_2 != param_4)) {
      FUN_004dd294();
    }
    if (param_3 == param_5) break;
    if (param_2 == 0) {
      FUN_004dd294();
    }
    if (param_3 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    FUN_006a4c70(local_14,param_3 + 0xc);
    FUN_006298d0();
  }
  return;
}



// --- FUN_00a399c0 @ 00a399c0 (94 bytes) ---

void __thiscall FUN_00a399c0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 local_14 [12];
  undefined4 local_8;
  
  local_8 = param_1;
  while( true ) {
    if ((param_2 == 0) || (param_2 != param_4)) {
      FUN_004dd294();
    }
    if (param_3 == param_5) break;
    if (param_2 == 0) {
      FUN_004dd294();
    }
    if (param_3 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    FUN_006a4d30(local_14,param_3 + 0xc);
    FUN_006298d0();
  }
  return;
}



// --- FUN_00a39a20 @ 00a39a20 (43 bytes) ---

void __thiscall FUN_00a39a20(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00a38fa0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00a39a50 @ 00a39a50 (43 bytes) ---

void __thiscall FUN_00a39a50(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00a39050(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00a39a80 @ 00a39a80 (43 bytes) ---

void __thiscall FUN_00a39a80(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00a39100(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00a39ab0 @ 00a39ab0 (54 bytes) ---

int __thiscall FUN_00a39ab0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00a391b0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



// --- FUN_00a39af0 @ 00a39af0 (487 bytes) ---

void __thiscall
FUN_00a39af0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  uint uStack_3c;
  undefined1 local_2c [4];
  int iStack_28;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f918;
  local_10 = ExceptionList;
  uStack_3c = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_006ae890(param_5);
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = 0;
  local_8 = 0;
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xc) - iVar2 >> 4;
  }
  if (param_4 != 0) {
    if (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar1 < param_4) {
      FUN_00a85ac0();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0xfffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (uVar5 < iVar1 + param_4) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
        }
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_0080f3e0(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00aa1ce0(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_00a39ab0(uVar3,param_4,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_00aa1ce0(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        FUN_00801fd0(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x10 + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x10 + iVar1;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) >> 4) < param_4) {
        FUN_00aaef00(param_3,local_1c,param_4 * 0x10 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00a39ab0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 4),local_2c
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
        local_8 = 0;
        FUN_00aa1c00(param_3,*(int *)(param_1 + 8) + param_4 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_4 * -0x10;
        uVar3 = FUN_00aaef00(iVar2,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00aaf150(param_3,iVar2,local_1c);
        FUN_00aa1c00(param_3,param_4 * 0x10 + param_3,local_2c);
      }
    }
  }
  if (iStack_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iStack_28);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00a39c73 @ 00a39c73 (22 bytes) ---

void Catch_All_00a39c73(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00802250(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00a39cfc @ 00a39cfc (123 bytes) ---

void Catch_All_00a39cfc(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x10;
  FUN_00802250(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = unaff_EDI * 0x10;
  uVar2 = FUN_00aaef00(iVar1 + unaff_EDI * -0x10,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00aaf150();
  FUN_00aa1c00();
  if (*(int *)(unaff_EBP + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00a39d80 @ 00a39d80 (324 bytes) ---

int __thiscall FUN_00a39d80(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar6 = *(int *)(param_2 + 4);
    if ((iVar6 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar6 >> 4, uVar7 == 0)) {
      FUN_00a397f0();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 8) - iVar1 >> 4;
    }
    if (uVar7 <= uVar3) {
      uVar4 = FUN_00a38f10(iVar6,*(undefined4 *)(param_2 + 8),iVar1);
      FUN_00801fd0(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4) * 0x10 + *(int *)(param_1 + 4);
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0xc) - iVar1 >> 4;
    }
    if (uVar7 <= uVar3) {
      if (iVar1 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar1 >> 4;
      }
      iVar5 = iVar5 * 0x10 + iVar6;
      FUN_00a38f10(iVar6,iVar5,iVar1);
      uVar4 = FUN_00a39a20(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_00802250(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 4));
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4;
    }
    cVar2 = FUN_00a86100(iVar6);
    if (cVar2 != '\0') {
      uVar4 = FUN_00a39a20(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar4;
    }
  }
  return param_1;
}



// --- FUN_00a39ed0 @ 00a39ed0 (324 bytes) ---

int __thiscall FUN_00a39ed0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar6 = *(int *)(param_2 + 4);
    if ((iVar6 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar6 >> 4, uVar7 == 0)) {
      FUN_00a398c0();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 8) - iVar1 >> 4;
    }
    if (uVar7 <= uVar3) {
      uVar4 = FUN_00a38f40(iVar6,*(undefined4 *)(param_2 + 8),iVar1);
      FUN_00801fd0(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4) * 0x10 + *(int *)(param_1 + 4);
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0xc) - iVar1 >> 4;
    }
    if (uVar7 <= uVar3) {
      if (iVar1 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar1 >> 4;
      }
      iVar5 = iVar5 * 0x10 + iVar6;
      FUN_00a38f40(iVar6,iVar5,iVar1);
      uVar4 = FUN_00a39a50(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_00802250(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 4));
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4;
    }
    cVar2 = FUN_00a86100(iVar6);
    if (cVar2 != '\0') {
      uVar4 = FUN_00a39a50(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar4;
    }
  }
  return param_1;
}



// --- FUN_00a3a020 @ 00a3a020 (213 bytes) ---

int __thiscall FUN_00a3a020(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f940;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar4 != 0) {
    if (0xfffffff < uVar4) {
      FUN_00a85ac0();
      uVar3 = extraout_ECX;
    }
    iVar2 = FUN_0080f3e0(uVar4,uVar3);
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    *(uint *)(param_1 + 0xc) = uVar4 * 0x10 + iVar2;
    uVar4 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar4 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar1) {
      FUN_004dd294();
    }
    param_2 = uVar1 & 0xffffff00;
    uVar3 = FUN_00a39100(uVar1,uVar4,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00a3a0f5 @ 00a3a0f5 (18 bytes) ---

void Catch_All_00a3a0f5(void)

{
  code *pcVar1;
  
  FUN_007bad70();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00a3a110 @ 00a3a110 (693 bytes) ---

void FUN_00a3a110(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f2b8;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = param_3;
  if (*(char *)((int)param_3 + 0x21) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar3 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar3;
  FUN_006298d0(uVar2);
  piVar6 = (int *)*piVar3;
  if (*(char *)((int)piVar6 + 0x21) == '\0') {
    piVar8 = piVar6;
    if ((*(char *)(piVar3[2] + 0x21) == '\0') && (piVar8 = (int *)param_3[2], param_3 != piVar3)) {
      piVar6[1] = (int)param_3;
      *param_3 = *piVar3;
      piVar6 = param_3;
      if (param_3 != (int *)piVar3[2]) {
        piVar6 = (int *)param_3[1];
        if (*(char *)((int)piVar8 + 0x21) == '\0') {
          piVar8[1] = (int)piVar6;
        }
        *piVar6 = (int)piVar8;
        param_3[2] = piVar3[2];
        *(int **)(piVar3[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar3[1];
        if ((int *)*puVar1 == piVar3) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar3[1];
      iVar7 = param_3[8];
      *(char *)(param_3 + 8) = (char)piVar3[8];
      *(char *)(piVar3 + 8) = (char)iVar7;
      goto LAB_00a3a284;
    }
  }
  else {
    piVar8 = (int *)piVar3[2];
  }
  piVar6 = (int *)piVar3[1];
  if (*(char *)((int)piVar8 + 0x21) == '\0') {
    piVar8[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar8;
  }
  else if ((int *)*piVar6 == piVar3) {
    *piVar6 = (int)piVar8;
  }
  else {
    piVar6[2] = (int)piVar8;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar3) {
    piVar4 = piVar6;
    if (*(char *)((int)piVar8 + 0x21) == '\0') {
      piVar4 = (int *)FUN_006bbd70(piVar8);
    }
    **(undefined4 **)(local_14 + 4) = piVar4;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar3) {
    if (*(char *)((int)piVar8 + 0x21) == '\0') {
      uVar5 = FUN_006a1d20(piVar8);
      *(undefined4 *)(local_1c + 8) = uVar5;
    }
    else {
      *(int **)(local_1c + 8) = piVar6;
    }
  }
LAB_00a3a284:
  if ((char)local_18[8] == '\x01') {
    iVar7 = local_14;
    if (piVar8 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar3 = piVar6;
        if ((char)piVar8[8] != '\x01') break;
        piVar6 = (int *)*piVar3;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar3[2];
          if ((char)piVar6[8] == '\0') {
            *(undefined1 *)(piVar6 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            FUN_006a1d60(piVar3);
            piVar6 = (int *)piVar3[2];
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x21) == '\0') {
            if ((*(char *)(*piVar6 + 0x20) != '\x01') || (*(char *)(piVar6[2] + 0x20) != '\x01')) {
              if (*(char *)(piVar6[2] + 0x20) == '\x01') {
                *(undefined1 *)(*piVar6 + 0x20) = 1;
                *(undefined1 *)(piVar6 + 8) = 0;
                FUN_006a1dc0(piVar6);
                piVar6 = (int *)piVar3[2];
              }
              *(char *)(piVar6 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(piVar6[2] + 0x20) = 1;
              FUN_006a1d60(piVar3);
              break;
            }
LAB_00a3a342:
            *(undefined1 *)(piVar6 + 8) = 0;
          }
        }
        else {
          if ((char)piVar6[8] == '\0') {
            *(undefined1 *)(piVar6 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            FUN_006a1dc0(piVar3);
            piVar6 = (int *)*piVar3;
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x21) == '\0') {
            if ((*(char *)(piVar6[2] + 0x20) == '\x01') && (*(char *)(*piVar6 + 0x20) == '\x01'))
            goto LAB_00a3a342;
            if (*(char *)(*piVar6 + 0x20) == '\x01') {
              *(undefined1 *)(piVar6[2] + 0x20) = 1;
              *(undefined1 *)(piVar6 + 8) = 0;
              FUN_006a1d60(piVar6);
              piVar6 = (int *)*piVar3;
            }
            *(char *)(piVar6 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(*piVar6 + 0x20) = 1;
            FUN_006a1dc0(piVar3);
            break;
          }
        }
        piVar6 = (int *)piVar3[1];
        piVar8 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(iVar7 + 4) + 4));
    }
    *(undefined1 *)(piVar8 + 8) = 1;
  }
  piVar3 = local_18;
  if (local_18[5] == 0) {
    local_18[5] = 0;
    local_18[6] = 0;
    local_18[7] = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  FUN_004fd590(local_18[5],local_18[6],local_18 + 4,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar3[5]);
}



// --- FUN_00a3a400 @ 00a3a400 (94 bytes) ---

void FUN_00a3a400(int param_1)

{
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  FUN_00a3a400(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_004fd590(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_1 + 0x10,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_00a3a470 @ 00a3a470 (94 bytes) ---

void __thiscall FUN_00a3a470(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 local_14 [12];
  undefined4 local_8;
  
  local_8 = param_1;
  while( true ) {
    if ((param_2 == 0) || (param_2 != param_4)) {
      FUN_004dd294();
    }
    if (param_3 == param_5) break;
    if (param_2 == 0) {
      FUN_004dd294();
    }
    if (param_3 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    FUN_006a5ae0(local_14,param_3 + 0xc);
    FUN_006298d0();
  }
  return;
}



// --- FUN_00a3a4d0 @ 00a3a4d0 (139 bytes) ---

void __thiscall FUN_00a3a4d0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar2) >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = (int)(param_4 - uVar2) >> 4;
  }
  FUN_00a39af0(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = iVar1 * 0x10 + uVar2;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



