// === GrandFantasia.exe FULL DECOMPILE batch_0368.c (funcs 14681..14720 / 52225) ===

// --- FUN_0078d3c0 @ 0078d3c0 (36 bytes) ---

int * __fastcall FUN_0078d3c0(int *param_1)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*param_1 + 8) <= (uint)param_1[1]) {
    FUN_004dd294();
  }
  param_1[1] = param_1[1] + 0x28;
  return param_1;
}



// --- FUN_0078d3f0 @ 0078d3f0 (36 bytes) ---

int * __fastcall FUN_0078d3f0(int *param_1)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*param_1 + 8) <= (uint)param_1[1]) {
    FUN_004dd294();
  }
  param_1[1] = param_1[1] + 0x24;
  return param_1;
}



// --- FUN_0078d420 @ 0078d420 (36 bytes) ---

int * __fastcall FUN_0078d420(int *param_1)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*param_1 + 8) <= (uint)param_1[1]) {
    FUN_004dd294();
  }
  param_1[1] = param_1[1] + 0xc;
  return param_1;
}



// --- FUN_0078d450 @ 0078d450 (57 bytes) ---

undefined4 * __thiscall FUN_0078d450(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  *param_1 = CIsleWnd::CIsReNameWnd::vftable;
  param_1[0x39] = 0;
  param_1[0x3a] = 0xf;
  *(undefined1 *)(param_1 + 0x35) = 0;
  param_1[0x3b] = param_2;
  return param_1;
}



// --- FUN_0078d490 @ 0078d490 (77 bytes) ---

int __thiscall FUN_0078d490(int param_1,byte param_2)

{
  if (0xf < *(uint *)(param_1 + 0xe8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xd4));
  }
  *(undefined4 *)(param_1 + 0xe8) = 0xf;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined1 *)(param_1 + 0xd4) = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0078d4f0 @ 0078d4f0 (30 bytes) ---

undefined4 __thiscall FUN_0078d4f0(undefined4 param_1,byte param_2)

{
  FUN_00788f30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0078d520 @ 0078d520 (67 bytes) ---

void __thiscall FUN_0078d520(uint param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  uint local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_007ba050(param_4 + 0xc,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,local_8);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0xc;
  param_2[1] = param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_0078d570 @ 0078d570 (105 bytes) ---

undefined4 * __thiscall
FUN_0078d570(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_stack_00000020;
  undefined4 in_stack_00000024;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8598;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = param_2;
  param_1[7] = 0xf;
  param_1[6] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_004095b0(&param_3,0,0xffffffff);
  param_1[8] = in_stack_00000024;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0078d5e0 @ 0078d5e0 (113 bytes) ---

undefined4 * __thiscall
FUN_0078d5e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined2 in_stack_00000028;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8598;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = param_2;
  param_1[7] = 0xf;
  param_1[6] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_004095b0(&param_3,0,0xffffffff);
  param_1[8] = in_stack_00000024;
  *(undefined2 *)(param_1 + 9) = in_stack_00000028;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0078d660 @ 0078d660 (69 bytes) ---

undefined4 * FUN_0078d660(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_004095b0(param_1 + 1,0,0xffffffff);
    param_3[8] = param_1[8];
    param_1 = param_1 + 9;
    param_3 = param_3 + 9;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_0078d6b0 @ 0078d6b0 (77 bytes) ---

undefined4 * FUN_0078d6b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_004095b0(param_1 + 1,0,0xffffffff);
    param_3[8] = param_1[8];
    *(undefined2 *)(param_3 + 9) = *(undefined2 *)(param_1 + 9);
    param_1 = param_1 + 10;
    param_3 = param_3 + 10;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_0078d700 @ 0078d700 (110 bytes) ---

void FUN_0078d700(undefined4 *param_1,undefined4 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05121;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1 != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    *param_1 = *param_2;
    param_1[7] = 0xf;
    param_1[6] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    FUN_004095b0(param_2 + 1,0,0xffffffff);
    param_1[8] = param_2[8];
    *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_2 + 9);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0078d770 @ 0078d770 (70 bytes) ---

undefined4 * FUN_0078d770(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x24;
    puVar2 = param_3 + -9;
    *puVar2 = *(undefined4 *)(param_2 + -0x24);
    FUN_004095b0(param_2 + -0x20,0,0xffffffff);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_0078d7c0 @ 0078d7c0 (78 bytes) ---

undefined4 * FUN_0078d7c0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x28;
    puVar2 = param_3 + -10;
    *puVar2 = *(undefined4 *)(param_2 + -0x28);
    FUN_004095b0(param_2 + -0x24,0,0xffffffff);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    *(undefined2 *)(param_3 + -1) = *(undefined2 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_0078d810 @ 0078d810 (189 bytes) ---

void FUN_0078d810(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined2 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07068;
  local_10 = ExceptionList;
  uVar1 = *param_1;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004095b0(param_1 + 1,0,0xffffffff);
  local_14 = *(undefined2 *)(param_1 + 9);
  local_18 = param_1[8];
  local_8 = 0;
  *param_1 = *param_2;
  FUN_004095b0(param_2 + 1,0,0xffffffff);
  param_1[8] = param_2[8];
  *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_2 + 9);
  *param_2 = uVar1;
  FUN_004095b0(local_34,0,0xffffffff);
  param_2[8] = local_18;
  *(undefined2 *)(param_2 + 9) = local_14;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0078d8d0 @ 0078d8d0 (212 bytes) ---

void FUN_0078d8d0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void **ppvVar3;
  char cVar4;
  int iVar5;
  uint in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined2 in_stack_00000034;
  code *in_stack_00000038;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c070a8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  ppvVar3 = &local_10;
  if (param_3 < param_2) {
    do {
      iVar5 = (param_2 + -1) / 2;
      puVar1 = (undefined4 *)(param_1 + iVar5 * 0x28);
      cVar4 = (*in_stack_00000038)(puVar1,&param_4);
      ppvVar3 = (void **)ExceptionList;
      if (cVar4 == '\0') break;
      puVar2 = (undefined4 *)(param_1 + param_2 * 0x28);
      *puVar2 = *puVar1;
      FUN_004095b0(puVar1 + 1,0,0xffffffff);
      puVar2[8] = puVar1[8];
      *(undefined2 *)(puVar2 + 9) = *(undefined2 *)(puVar1 + 9);
      param_2 = iVar5;
      ppvVar3 = (void **)ExceptionList;
    } while (param_3 < iVar5);
  }
  ExceptionList = ppvVar3;
  puVar1 = (undefined4 *)(param_1 + param_2 * 0x28);
  *puVar1 = param_4;
  FUN_004095b0(&param_5,0,0xffffffff);
  puVar1[8] = in_stack_00000030;
  *(undefined2 *)(puVar1 + 9) = in_stack_00000034;
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_6);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0078d9b0 @ 0078d9b0 (421 bytes) ---

void FUN_0078d9b0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined2 local_1c;
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c07088;
  local_10 = ExceptionList;
  iVar3 = ((int)param_3 - (int)param_1) / 0x28;
  iVar2 = (param_2 - (int)param_1) / 0x28;
  iVar5 = iVar2;
  param_2 = iVar3;
  while (iVar4 = iVar5, iVar4 != 0) {
    iVar5 = param_2 % iVar4;
    param_2 = iVar4;
  }
  if ((param_2 < iVar3) && (0 < param_2)) {
    local_18 = iVar2 * 0x28;
    puVar6 = param_1 + param_2 * 10 + 8;
    ExceptionList = &local_10;
    do {
      local_8 = 0xffffffff;
      uVar1 = puVar6[-8];
      puVar8 = puVar6 + -8;
      local_24 = 0xf;
      local_28 = 0;
      local_38 = local_38 & 0xffffff00;
      local_14 = puVar6;
      FUN_004095b0(puVar6 + -7,0,0xffffffff);
      local_20 = *puVar6;
      local_1c = *(undefined2 *)(puVar6 + 1);
      puVar6 = (undefined4 *)(local_18 + -0x20 + (int)puVar6);
      local_8 = 0;
      if (puVar6 == param_3) {
        puVar6 = param_1;
      }
      puVar7 = puVar8;
      if (puVar6 != local_14 + -8) {
        do {
          puVar8 = puVar6;
          *puVar7 = *puVar8;
          FUN_004095b0(puVar8 + 1,0,0xffffffff);
          puVar7[8] = puVar8[8];
          *(undefined2 *)(puVar7 + 9) = *(undefined2 *)(puVar8 + 9);
          iVar3 = ((int)param_3 - (int)puVar8) / 0x28;
          if (iVar2 < iVar3) {
            puVar6 = (undefined4 *)((int)puVar8 + local_18);
          }
          else {
            puVar6 = param_1 + (iVar2 - iVar3) * 10;
          }
          puVar7 = puVar8;
        } while (puVar6 != local_14 + -8);
      }
      *puVar8 = uVar1;
      FUN_004095b0(local_3c,0,0xffffffff);
      puVar8[8] = local_20;
      *(undefined2 *)(puVar8 + 9) = local_1c;
      local_8 = 0xffffffff;
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      puVar6 = local_14 + -10;
      param_2 = param_2 + -1;
    } while (0 < param_2);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0078db60 @ 0078db60 (89 bytes) ---

undefined4 * __fastcall FUN_0078db60(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  return param_1;
}



// --- FUN_0078dbc0 @ 0078dbc0 (56 bytes) ---

void FUN_0078dbc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      FUN_004095b0(param_3 + 1,0,0xffffffff);
      param_1[8] = param_3[8];
      param_1 = param_1 + 9;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_0078dc00 @ 0078dc00 (64 bytes) ---

void FUN_0078dc00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      FUN_004095b0(param_3 + 1,0,0xffffffff);
      param_1[8] = param_3[8];
      *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_3 + 9);
      param_1 = param_1 + 10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_0078dc40 @ 0078dc40 (88 bytes) ---

int FUN_0078dc40(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_0078d770(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x24) * -0x24;
}



// --- FUN_0078dca0 @ 0078dca0 (90 bytes) ---

int FUN_0078dca0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_0078d7c0(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x28) * -0x28;
}



// --- FUN_0078dd00 @ 0078dd00 (89 bytes) ---

void FUN_0078dd00(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  char cVar1;
  
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_0078d810(param_2,param_1);
  }
  cVar1 = (*param_4)(param_3,param_2);
  if (cVar1 != '\0') {
    FUN_0078d810(param_3,param_2);
  }
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_0078d810(param_2,param_1);
  }
  return;
}



// --- FUN_0078dd60 @ 0078dd60 (312 bytes) ---

void FUN_0078dd60(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined2 in_stack_00000034;
  code *in_stack_00000038;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c070a8;
  local_8 = 0;
  iVar3 = param_2 * 2;
  local_10 = ExceptionList;
  iVar6 = param_2;
  ExceptionList = &local_10;
  while (iVar5 = iVar3 + 2, iVar5 < param_3) {
    cVar4 = (*in_stack_00000038)();
    if (cVar4 != '\0') {
      iVar5 = iVar3 + 1;
    }
    puVar1 = (undefined4 *)(param_1 + iVar5 * 0x28);
    puVar2 = (undefined4 *)(param_1 + iVar6 * 0x28);
    *puVar2 = *puVar1;
    FUN_004095b0();
    puVar2[8] = puVar1[8];
    *(undefined2 *)(puVar2 + 9) = *(undefined2 *)(puVar1 + 9);
    iVar6 = iVar5;
    iVar3 = iVar5 * 2;
  }
  if (iVar5 == param_3) {
    puVar2 = (undefined4 *)(param_1 + -0x28 + param_3 * 0x28);
    puVar1 = (undefined4 *)(param_1 + iVar6 * 0x28);
    *puVar1 = *puVar2;
    FUN_004095b0();
    puVar1[8] = puVar2[8];
    *(undefined2 *)(puVar1 + 9) = *(undefined2 *)(puVar2 + 9);
    iVar6 = param_3 + -1;
  }
  FUN_004095b0(&param_5,0,0xffffffff);
  FUN_0078d8d0(param_1,iVar6,param_2);
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0078dea0 @ 0078dea0 (119 bytes) ---

undefined4 * FUN_0078dea0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c070d1;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 9) {
    local_8 = 1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[7] = 0xf;
      param_3[6] = 0;
      *(undefined1 *)(param_3 + 2) = 0;
      FUN_004095b0(param_1 + 1,0,0xffffffff);
      param_3[8] = param_1[8];
    }
    param_3 = param_3 + 9;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@0078df17 @ 0078df17 (56 bytes) ---

int Catch_All_0078df17(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x24) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_0078df50 @ 0078df50 (77 bytes) ---

int FUN_0078df50(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c070e0;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    FUN_0078d700(param_3,param_1);
    param_3 = param_3 + 0x28;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@0078df9d @ 0078df9d (62 bytes) ---

int Catch_All_0078df9d(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x28) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar1;
}



// --- FUN_0078dfe0 @ 0078dfe0 (203 bytes) ---

void FUN_0078dfe0(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined2 in_stack_00000034;
  undefined4 in_stack_00000038;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c070a8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_3 = *param_1;
  FUN_004095b0();
  param_3[8] = param_1[8];
  *(undefined2 *)(param_3 + 9) = *(undefined2 *)(param_1 + 9);
  FUN_004095b0(&param_5,0,0xffffffff);
  FUN_0078dd60(param_1,0,(param_2 - (int)param_1) / 0x28);
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0078e0b0 @ 0078e0b0 (647 bytes) ---

void __thiscall
FUN_0078e0b0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_ECX;
  uint uVar8;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c070f0;
  local_10 = ExceptionList;
  local_1c = param_5[1];
  local_20 = *param_5;
  local_18 = param_5[2];
  iVar5 = *(int *)(param_1 + 4);
  local_14 = &stack0xffffffd4;
  if (iVar5 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (*(int *)(param_1 + 0xc) - iVar5) / 0xc;
  }
  if (param_4 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 8) - iVar5) / 0xc;
    }
    ExceptionList = &local_10;
    puVar3 = &stack0xffffffd4;
    if (0x15555555U - iVar4 < param_4) {
      ExceptionList = &local_10;
      FUN_00538270();
      iVar5 = extraout_ECX;
      puVar3 = local_14;
    }
    local_14 = puVar3;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 8) - iVar5) / 0xc;
    }
    if (uVar8 < iVar4 + param_4) {
      if (0x15555555 - (uVar8 >> 1) < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(param_1 + 8) - iVar5) / 0xc;
      }
      if (uVar8 < iVar5 + param_4) {
        iVar5 = FUN_007b9f50();
        uVar8 = iVar5 + param_4;
      }
      iVar4 = FUN_0078d320(uVar8,0);
      uVar1 = param_4 >> 8;
      param_4 = uVar1 << 8;
      local_8 = 0;
      uVar6 = FUN_00b3c800(*(undefined4 *)(param_1 + 4),param_3,iVar4,param_1,iVar4,param_4);
      uVar6 = FUN_0091ecc0(uVar6,uVar2,&local_20);
      param_4 = uVar1 << 8;
      FUN_00b3c800(param_3,*(undefined4 *)(param_1 + 8),uVar6,param_1,iVar4,param_4);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (*(int *)(param_1 + 8) - iVar5) / 0xc;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      *(uint *)(param_1 + 0xc) = iVar4 + uVar8 * 0xc;
      *(uint *)(param_1 + 8) = iVar4 + (uVar2 + iVar7) * 0xc;
      *(int *)(param_1 + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(param_1 + 8);
    if ((uint)((iVar5 - param_3) / 0xc) < param_4) {
      FUN_0091ed00(param_3,iVar5,param_4 * 0xc + param_3);
      local_8 = 2;
      FUN_0091ecc0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0xc,&local_20
                  );
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0xc;
      FUN_00b3c840(param_3,*(int *)(param_1 + 8) + param_4 * -0xc,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + param_4 * -0xc;
    uVar6 = FUN_0091ed00(iVar4,iVar5,iVar5);
    *(undefined4 *)(param_1 + 8) = uVar6;
    FUN_0091ec90(param_3,iVar4,iVar5);
    FUN_00b3c840(param_3,param_4 * 0xc + param_3,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@0078e25e @ 0078e25e (9 bytes) ---

void Catch_All_0078e25e(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + 0x14));
}



// --- FUN_0078e350 @ 0078e350 (81 bytes) ---

int FUN_0078e350(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_0078d660(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x24) * 0x24;
}



// --- FUN_0078e3b0 @ 0078e3b0 (81 bytes) ---

int FUN_0078e3b0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_0078d6b0(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x28) * 0x28;
}



// --- FUN_0078e410 @ 0078e410 (120 bytes) ---

void FUN_0078e410(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c07111;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[7] = 0xf;
      param_1[6] = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      FUN_004095b0(param_3 + 1,0,0xffffffff);
      param_1[8] = param_3[8];
    }
    param_1 = param_1 + 9;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@0078e488 @ 0078e488 (54 bytes) ---

void Catch_All_0078e488(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x24) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0078e4c0 @ 0078e4c0 (77 bytes) ---

void FUN_0078e4c0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c07120;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0078d700(param_1,param_3);
    param_1 = param_1 + 0x28;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@0078e50d @ 0078e50d (60 bytes) ---

void Catch_All_0078e50d(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x28) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0078e550 @ 0078e550 (174 bytes) ---

void FUN_0078e550(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_3 - param_1) / 0x28;
  if (0x28 < iVar1) {
    iVar1 = iVar1 + 1;
    iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    iVar1 = iVar2 * 0x28 + param_1;
    FUN_0078dd00(param_1,iVar1,iVar2 * 0x50 + param_1,param_4);
    FUN_0078dd00(param_2 + iVar2 * -0x28,param_2,iVar2 * 0x28 + param_2,param_4);
    iVar3 = param_3 + iVar2 * -0x28;
    FUN_0078dd00(param_3 + iVar2 * -0x50,iVar3,param_3,param_4);
    FUN_0078dd00(iVar1,param_2,iVar3,param_4);
    return;
  }
  FUN_0078dd00(param_1,param_2,param_3,param_4);
  return;
}



// --- FUN_0078e600 @ 0078e600 (151 bytes) ---

void FUN_0078e600(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_2 - param_1) / 0x28;
  iVar2 = iVar1 / 2;
  if (0 < iVar2) {
    iVar3 = param_1 + 0x20 + iVar2 * 0x28;
    do {
      iVar2 = iVar2 + -1;
      FUN_004095b0(iVar3 + -0x44,0,0xffffffff);
      FUN_0078dd60(param_1,iVar2,iVar1);
      iVar3 = iVar3 + -0x28;
    } while (0 < iVar2);
  }
  return;
}



// --- FUN_0078e6a0 @ 0078e6a0 (166 bytes) ---

void __thiscall FUN_0078e6a0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0xc + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0xc;
      goto LAB_0078e6fe;
    }
  }
  iVar3 = 0;
LAB_0078e6fe:
  FUN_0078e0b0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0xc;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



