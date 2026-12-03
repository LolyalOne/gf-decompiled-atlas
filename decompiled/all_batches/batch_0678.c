// === GrandFantasia.exe FULL DECOMPILE batch_0678.c (funcs 27081..27120 / 52225) ===

// --- FUN_00adacc0 @ 00adacc0 (51 bytes) ---

void * FUN_00adacc0(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  _DstSize = iVar1 * 8;
  if (0 < iVar1) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// --- FUN_00adad00 @ 00adad00 (103 bytes) ---

int __thiscall FUN_00adad00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    FUN_004dd294();
  }
  uVar4 = iVar2 + param_2;
  if ((*(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc) < uVar4) || (uVar4 < *(uint *)(iVar1 + 0xc)))
  {
    FUN_004dd294();
  }
  uVar3 = uVar4 >> 3;
  if ((uint)(*(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 0xc)) <= uVar4) {
    FUN_004dd294();
  }
  if (*(uint *)(iVar1 + 8) <= uVar3) {
    uVar3 = uVar3 - *(uint *)(iVar1 + 8);
  }
  return *(int *)(*(int *)(iVar1 + 4) + uVar3 * 4) + (uVar4 & 7) * 2;
}



// --- FUN_00adad70 @ 00adad70 (102 bytes) ---

int __thiscall FUN_00adad70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    FUN_004dd294();
  }
  uVar4 = iVar2 + param_2;
  if ((*(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc) < uVar4) || (uVar4 < *(uint *)(iVar1 + 0xc)))
  {
    FUN_004dd294();
  }
  uVar3 = uVar4 >> 4;
  if ((uint)(*(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 0xc)) <= uVar4) {
    FUN_004dd294();
  }
  if (*(uint *)(iVar1 + 8) <= uVar3) {
    uVar3 = uVar3 - *(uint *)(iVar1 + 8);
  }
  return *(int *)(*(int *)(iVar1 + 4) + uVar3 * 4) + (uVar4 & 0xf);
}



// --- FUN_00adade0 @ 00adade0 (196 bytes) ---

void FUN_00adade0(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,uint param_7,undefined4 param_8,int param_9,uint param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  while (param_4 != param_7) {
    uVar2 = param_4 >> 3;
    uVar3 = param_4 & 7;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_3 + 0x10) + *(int *)(param_3 + 0xc)) <= param_4) {
      FUN_004dd294();
    }
    if (*(uint *)(param_3 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_3 + 8);
    }
    iVar1 = *(int *)(*(int *)(param_3 + 4) + uVar2 * 4);
    uVar2 = param_10 >> 3;
    uVar4 = param_10 & 7;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    if (*(uint *)(param_9 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_9 + 8);
    }
    param_10 = param_10 + 1;
    param_4 = param_4 + 1;
    *(undefined2 *)(*(int *)(*(int *)(param_9 + 4) + uVar2 * 4) + uVar4 * 2) =
         *(undefined2 *)(iVar1 + uVar3 * 2);
  }
  param_1[2] = param_10;
  *param_1 = 0;
  param_1[1] = param_9;
  return;
}



// --- FUN_00adaeb0 @ 00adaeb0 (184 bytes) ---

void FUN_00adaeb0(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,uint param_7,undefined4 param_8,int param_9,uint param_10)

{
  int iVar1;
  uint uVar2;
  
  for (; param_4 != param_7; param_4 = param_4 + 1) {
    uVar2 = param_4 >> 4;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_3 + 0x10) + *(int *)(param_3 + 0xc)) <= param_4) {
      FUN_004dd294();
    }
    if (*(uint *)(param_3 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_3 + 8);
    }
    iVar1 = *(int *)(*(int *)(param_3 + 4) + uVar2 * 4);
    uVar2 = param_10 >> 4;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    if (*(uint *)(param_9 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_9 + 8);
    }
    *(undefined1 *)((param_10 & 0xf) + *(int *)(*(int *)(param_9 + 4) + uVar2 * 4)) =
         *(undefined1 *)(iVar1 + (param_4 & 0xf));
    param_10 = param_10 + 1;
  }
  *param_1 = 0;
  param_1[1] = param_9;
  param_1[2] = param_10;
  return;
}



// --- FUN_00adaf70 @ 00adaf70 (200 bytes) ---

void FUN_00adaf70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,int param_6,uint param_7,undefined4 param_8,int param_9,
                 uint param_10)

{
  int iVar1;
  uint uVar2;
  
  while (param_4 != param_7) {
    param_7 = param_7 - 1;
    uVar2 = param_7 >> 2;
    if (param_6 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_6 + 0x10) + *(int *)(param_6 + 0xc)) <= param_7) {
      FUN_004dd294();
    }
    if (*(uint *)(param_6 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_6 + 8);
    }
    iVar1 = *(int *)(*(int *)(param_6 + 4) + uVar2 * 4);
    param_10 = param_10 - 1;
    uVar2 = param_10 >> 2;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    if (*(uint *)(param_9 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_9 + 8);
    }
    *(undefined4 *)(*(int *)(*(int *)(param_9 + 4) + uVar2 * 4) + (param_10 & 3) * 4) =
         *(undefined4 *)(iVar1 + (param_7 & 3) * 4);
  }
  param_1[2] = param_10;
  *param_1 = 0;
  param_1[1] = param_9;
  return;
}



// --- FUN_00adb040 @ 00adb040 (194 bytes) ---

void FUN_00adb040(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,uint param_7,undefined4 param_8,int param_9,uint param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  while (param_4 != param_7) {
    uVar2 = param_4 >> 2;
    uVar3 = param_4 & 3;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_3 + 0x10) + *(int *)(param_3 + 0xc)) <= param_4) {
      FUN_004dd294();
    }
    if (*(uint *)(param_3 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_3 + 8);
    }
    iVar1 = *(int *)(*(int *)(param_3 + 4) + uVar2 * 4);
    uVar2 = param_10 >> 2;
    uVar4 = param_10 & 3;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    if (*(uint *)(param_9 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_9 + 8);
    }
    param_10 = param_10 + 1;
    param_4 = param_4 + 1;
    *(undefined4 *)(*(int *)(*(int *)(param_9 + 4) + uVar2 * 4) + uVar4 * 4) =
         *(undefined4 *)(iVar1 + uVar3 * 4);
  }
  param_1[2] = param_10;
  *param_1 = 0;
  param_1[1] = param_9;
  return;
}



// --- FUN_00adb110 @ 00adb110 (202 bytes) ---

void FUN_00adb110(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,int param_6,uint param_7,undefined4 param_8,int param_9,
                 uint param_10)

{
  int iVar1;
  uint uVar2;
  
  while (param_4 != param_7) {
    param_7 = param_7 - 1;
    uVar2 = param_7 >> 3;
    if (param_6 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_6 + 0x10) + *(int *)(param_6 + 0xc)) <= param_7) {
      FUN_004dd294();
    }
    if (*(uint *)(param_6 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_6 + 8);
    }
    iVar1 = *(int *)(*(int *)(param_6 + 4) + uVar2 * 4);
    param_10 = param_10 - 1;
    uVar2 = param_10 >> 3;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    if (*(uint *)(param_9 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_9 + 8);
    }
    *(undefined2 *)(*(int *)(*(int *)(param_9 + 4) + uVar2 * 4) + (param_10 & 7) * 2) =
         *(undefined2 *)(iVar1 + (param_7 & 7) * 2);
  }
  param_1[2] = param_10;
  *param_1 = 0;
  param_1[1] = param_9;
  return;
}



// --- FUN_00adb1e0 @ 00adb1e0 (189 bytes) ---

void FUN_00adb1e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,int param_6,uint param_7,undefined4 param_8,int param_9,
                 uint param_10)

{
  int iVar1;
  uint uVar2;
  
  while (param_4 != param_7) {
    param_7 = param_7 - 1;
    uVar2 = param_7 >> 4;
    if (param_6 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_6 + 0x10) + *(int *)(param_6 + 0xc)) <= param_7) {
      FUN_004dd294();
    }
    if (*(uint *)(param_6 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_6 + 8);
    }
    iVar1 = *(int *)(*(int *)(param_6 + 4) + uVar2 * 4);
    param_10 = param_10 - 1;
    uVar2 = param_10 >> 4;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    if (*(uint *)(param_9 + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(param_9 + 8);
    }
    *(undefined1 *)((param_10 & 0xf) + *(int *)(*(int *)(param_9 + 4) + uVar2 * 4)) =
         *(undefined1 *)(iVar1 + (param_7 & 0xf));
  }
  *param_1 = 0;
  param_1[1] = param_9;
  param_1[2] = param_10;
  return;
}



// --- FUN_00adb2b0 @ 00adb2b0 (157 bytes) ---

undefined4 * __thiscall FUN_00adb2b0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27940;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x21) == '\0') {
    puVar1 = (undefined4 *)
             FUN_00a92470(local_18,param_3,local_18,param_2 + 4,*(undefined1 *)(param_2 + 8));
    if (*(char *)((int)local_18 + 0x21) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00adb2b0(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00adb2b0(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@00adb34d @ 00adb34d (22 bytes) ---

void Catch_All_00adb34d(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00631940(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00adb370 @ 00adb370 (157 bytes) ---

undefined4 * __thiscall FUN_00adb370(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c27960;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x15) == '\0') {
    puVar1 = (undefined4 *)
             FUN_009e57e0(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 5));
    if (*(char *)((int)local_18 + 0x15) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00adb370(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00adb370(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@00adb40d @ 00adb40d (22 bytes) ---

void Catch_All_00adb40d(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00b3a590(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00adb430 @ 00adb430 (180 bytes) ---

undefined4 *
FUN_00adb430(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 - (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_00adaf70(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_00adb4f0 @ 00adb4f0 (176 bytes) ---

undefined4 *
FUN_00adb4f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 + (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_00adb040(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_00adb5a0 @ 00adb5a0 (180 bytes) ---

undefined4 *
FUN_00adb5a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 - (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_00adb110(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_00adb660 @ 00adb660 (180 bytes) ---

undefined4 *
FUN_00adb660(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 - (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_00adb1e0(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_00adb720 @ 00adb720 (129 bytes) ---

void __thiscall FUN_00adb720(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00adb2b0(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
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



// --- FUN_00adb7b0 @ 00adb7b0 (129 bytes) ---

void __thiscall FUN_00adb7b0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00adb370(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x15) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x15);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x15);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x15);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x15);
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



// --- FUN_00adb840 @ 00adb840 (59 bytes) ---

void __fastcall FUN_00adb840(int param_1)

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
  FUN_00a95090(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_00adb880 @ 00adb880 (43 bytes) ---

void __thiscall FUN_00adb880(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0065af80(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00adb8b0 @ 00adb8b0 (109 bytes) ---

undefined4
FUN_00adb8b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_00adb430(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_00adb920 @ 00adb920 (109 bytes) ---

undefined4
FUN_00adb920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_00adb4f0(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_00adb990 @ 00adb990 (109 bytes) ---

undefined4
FUN_00adb990(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_00adb5a0(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_00adba00 @ 00adba00 (109 bytes) ---

undefined4
FUN_00adba00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_00adb660(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_00adba70 @ 00adba70 (43 bytes) ---

void __thiscall FUN_00adba70(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00408bb0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00adbaa0 @ 00adbaa0 (176 bytes) ---

undefined4 *
FUN_00adbaa0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 + (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_00adade0(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_00adbb50 @ 00adbb50 (176 bytes) ---

undefined4 *
FUN_00adbb50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 + (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_00adaeb0(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_00adbc00 @ 00adbc00 (469 bytes) ---

void __thiscall
FUN_00adbc00(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar1 < uVar1) {
    FUN_004dd294();
  }
  if ((param_4 == 0) || (param_4 != param_1)) {
    FUN_004dd294();
  }
  uVar1 = param_5 - uVar1;
  if ((param_7 == 0) || (param_7 != param_4)) {
    FUN_004dd294();
  }
  iVar2 = param_8 - param_5;
  uVar4 = *(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc);
  if (uVar4 < *(uint *)(param_1 + 0xc)) {
    FUN_004dd294();
  }
  if (param_1 != param_7) {
    FUN_004dd294();
  }
  uVar7 = 0;
  if (uVar1 < uVar4 - param_8) {
    uVar6 = 0;
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar5 = 0;
    iVar3 = param_7;
    iVar8 = param_8;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      FUN_004dd294(0);
    }
    FUN_00adb990(&param_6,uVar5,param_1,uVar4,uVar6,param_4,param_5,uVar7,iVar3,iVar8);
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      do {
        if (iVar3 != 0) {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          if ((uint)(*(int *)(param_1 + 8) * 8) <= *(uint *)(param_1 + 0xc)) {
            *(undefined4 *)(param_1 + 0xc) = 0;
          }
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            *(undefined4 *)(param_1 + 0xc) = 0;
          }
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  else {
    uVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc);
    uVar5 = 0;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      FUN_004dd294(0);
    }
    FUN_00adc1a0(&param_6,0,param_7,param_8,uVar5,param_1,uVar4,uVar7,param_4,param_5);
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      do {
        if ((iVar3 != 0) && (iVar3 = iVar3 + -1, iVar3 == 0)) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  uVar4 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar4 < uVar4) {
    FUN_004dd294();
  }
  uVar4 = uVar4 + uVar1;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
     (uVar4 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  param_2[2] = uVar4;
  param_2[1] = param_1;
  *param_2 = 0;
  return;
}



// --- FUN_00adbde0 @ 00adbde0 (469 bytes) ---

void __thiscall
FUN_00adbde0(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar1 < uVar1) {
    FUN_004dd294();
  }
  if ((param_4 == 0) || (param_4 != param_1)) {
    FUN_004dd294();
  }
  uVar1 = param_5 - uVar1;
  if ((param_7 == 0) || (param_7 != param_4)) {
    FUN_004dd294();
  }
  iVar2 = param_8 - param_5;
  uVar4 = *(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc);
  if (uVar4 < *(uint *)(param_1 + 0xc)) {
    FUN_004dd294();
  }
  if (param_1 != param_7) {
    FUN_004dd294();
  }
  uVar7 = 0;
  if (uVar1 < uVar4 - param_8) {
    uVar6 = 0;
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar5 = 0;
    iVar3 = param_7;
    iVar8 = param_8;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      FUN_004dd294(0);
    }
    FUN_00adba00(&param_6,uVar5,param_1,uVar4,uVar6,param_4,param_5,uVar7,iVar3,iVar8);
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      do {
        if (iVar3 != 0) {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          if ((uint)(*(int *)(param_1 + 8) << 4) <= *(uint *)(param_1 + 0xc)) {
            *(undefined4 *)(param_1 + 0xc) = 0;
          }
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            *(undefined4 *)(param_1 + 0xc) = 0;
          }
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  else {
    uVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc);
    uVar5 = 0;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      FUN_004dd294(0);
    }
    FUN_00adc210(&param_6,0,param_7,param_8,uVar5,param_1,uVar4,uVar7,param_4,param_5);
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      do {
        if ((iVar3 != 0) && (iVar3 = iVar3 + -1, iVar3 == 0)) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  uVar4 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar4 < uVar4) {
    FUN_004dd294();
  }
  uVar4 = uVar4 + uVar1;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
     (uVar4 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  param_2[2] = uVar4;
  param_2[1] = param_1;
  *param_2 = 0;
  return;
}



// --- FUN_00adbfc0 @ 00adbfc0 (469 bytes) ---

void __thiscall
FUN_00adbfc0(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar1 < uVar1) {
    FUN_004dd294();
  }
  if ((param_4 == 0) || (param_4 != param_1)) {
    FUN_004dd294();
  }
  uVar1 = param_5 - uVar1;
  if ((param_7 == 0) || (param_7 != param_4)) {
    FUN_004dd294();
  }
  iVar2 = param_8 - param_5;
  uVar4 = *(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc);
  if (uVar4 < *(uint *)(param_1 + 0xc)) {
    FUN_004dd294();
  }
  if (param_1 != param_7) {
    FUN_004dd294();
  }
  uVar7 = 0;
  if (uVar1 < uVar4 - param_8) {
    uVar6 = 0;
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar5 = 0;
    iVar3 = param_7;
    iVar8 = param_8;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      FUN_004dd294(0);
    }
    FUN_00adb8b0(&param_6,uVar5,param_1,uVar4,uVar6,param_4,param_5,uVar7,iVar3,iVar8);
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      do {
        if (iVar3 != 0) {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          if ((uint)(*(int *)(param_1 + 8) * 4) <= *(uint *)(param_1 + 0xc)) {
            *(undefined4 *)(param_1 + 0xc) = 0;
          }
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            *(undefined4 *)(param_1 + 0xc) = 0;
          }
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  else {
    uVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc);
    uVar5 = 0;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      FUN_004dd294(0);
    }
    FUN_00adb920(&param_6,0,param_7,param_8,uVar5,param_1,uVar4,uVar7,param_4,param_5);
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      do {
        if ((iVar3 != 0) && (iVar3 = iVar3 + -1, iVar3 == 0)) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  uVar4 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar4 < uVar4) {
    FUN_004dd294();
  }
  uVar4 = uVar4 + uVar1;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
     (uVar4 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  param_2[2] = uVar4;
  param_2[1] = param_1;
  *param_2 = 0;
  return;
}



// --- FUN_00adc1a0 @ 00adc1a0 (109 bytes) ---

undefined4
FUN_00adc1a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_00adbaa0(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_00adc210 @ 00adc210 (109 bytes) ---

undefined4
FUN_00adc210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_00adbb50(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_00adc280 @ 00adc280 (161 bytes) ---

undefined4 * __thiscall
FUN_00adc280(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  uint uVar1;
  uint in_stack_00000034;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c27990;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[4] = param_2;
  param_1[5] = param_3;
  param_1[7] = param_5;
  param_1[6] = param_4;
  *param_1 = &PTR_FUN_00cbe888;
  param_1[8] = param_6;
  param_1[9] = param_7;
  param_1[0xf] = 0;
  param_1[0x10] = 0xf;
  *(undefined1 *)(param_1 + 0xb) = 0;
  local_8 = 1;
  FUN_004095b0(&param_8,0,0xffffffff);
  if (0xf < in_stack_00000034) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_9,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adc330 @ 00adc330 (67 bytes) ---

undefined4 * __thiscall FUN_00adc330(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbe888;
  if (0xf < (uint)param_1[0x10]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xb]);
  }
  param_1[0x10] = 0xf;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00adc380 @ 00adc380 (147 bytes) ---

undefined4 * __thiscall
FUN_00adc380(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined2 in_stack_00000028;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c279c0;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  *param_1 = &PTR_FUN_00cbe8ac;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  local_8 = 1;
  *(undefined1 *)(param_1 + 6) = 0;
  FUN_004095b0(&param_3,0,0xffffffff);
  param_1[0xc] = in_stack_00000024;
  *(undefined2 *)(param_1 + 0xd) = in_stack_00000028;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4,uVar1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00adc420 @ 00adc420 (67 bytes) ---

undefined4 * __thiscall FUN_00adc420(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbe8ac;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00adc470 @ 00adc470 (631 bytes) ---

void __thiscall
FUN_00adc470(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uStack_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c290d0;
  local_10 = ExceptionList;
  uStack_34 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_5;
  local_20 = param_5[1];
  local_1c = param_5[2];
  local_18 = param_5[3];
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(int *)(param_1 + 0xc) - iVar4 >> 4;
  }
  if (param_4 != 0) {
    if (iVar4 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 8) - iVar4 >> 4;
    }
    puVar3 = &uStack_34;
    if (0xfffffffU - iVar7 < param_4) {
      iVar4 = FUN_00a85ac0();
      puVar3 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar3;
    if (iVar4 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 8) - iVar4 >> 4;
    }
    if (uVar9 < iVar7 + param_4) {
      if (0xfffffff - (uVar9 >> 1) < uVar9) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar9 + (uVar9 >> 1);
      }
      if (iVar4 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 8) - iVar4 >> 4;
      }
      if (uVar9 < iVar7 + param_4) {
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(param_1 + 8) - iVar4 >> 4;
        }
        uVar9 = iVar4 + param_4;
      }
      iVar7 = FUN_0080f3e0(uVar9,0);
      uVar1 = param_4 >> 8;
      param_4 = uVar1 << 8;
      local_8 = 0;
      uVar5 = FUN_00408bb0(*(undefined4 *)(param_1 + 4),param_3,iVar7,param_1,iVar7,param_4);
      uVar5 = FUN_00b433f0(uVar5,uVar2,&local_24);
      param_4 = uVar1 << 8;
      FUN_00408bb0(param_3,*(undefined4 *)(param_1 + 8),uVar5,param_1,iVar7,param_4);
      iVar4 = *(int *)(param_1 + 4);
      if (iVar4 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar4 >> 4;
      }
      if (iVar4 == 0) {
        *(uint *)(param_1 + 0xc) = uVar9 * 0x10 + iVar7;
        *(uint *)(param_1 + 8) = (uVar2 + iVar6) * 0x10 + iVar7;
        *(int *)(param_1 + 4) = iVar7;
        ExceptionList = local_10;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar4);
    }
    iVar4 = *(int *)(param_1 + 8);
    if ((uint)(iVar4 - (int)param_3 >> 4) < param_4) {
      FUN_00adba70(param_3,iVar4,param_3 + param_4 * 4);
      local_8 = 2;
      FUN_00b433f0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - (int)param_3 >> 4),
                   &local_24);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
      puVar8 = (undefined4 *)(*(int *)(param_1 + 8) + param_4 * -0x10);
      if (param_3 != puVar8) {
        do {
          *param_3 = local_24;
          param_3[1] = local_20;
          param_3[2] = local_1c;
          param_3[3] = local_18;
          param_3 = param_3 + 4;
        } while (param_3 != puVar8);
        ExceptionList = local_10;
        return;
      }
    }
    else {
      iVar7 = iVar4 + param_4 * -0x10;
      uVar5 = FUN_00adba70(iVar7,iVar4,iVar4);
      *(undefined4 *)(param_1 + 8) = uVar5;
      FUN_00801a50(param_3,iVar7,iVar4);
      puVar8 = param_3 + param_4 * 4;
      if (param_3 != puVar8) {
        do {
          *param_3 = local_24;
          param_3[1] = local_20;
          param_3[2] = local_1c;
          param_3[3] = local_18;
          param_3 = param_3 + 4;
        } while (param_3 != puVar8);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00adc5f3 @ 00adc5f3 (9 bytes) ---

void Catch_All_00adc5f3(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + 0x14));
}



// --- FUN_00adc710 @ 00adc710 (660 bytes) ---

void __thiscall
FUN_00adc710(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_ECX;
  uint uVar8;
  uint uStack_30;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c290f0;
  local_10 = ExceptionList;
  uStack_30 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_20 = *param_5;
  local_1c = param_5[1];
  local_18 = param_5[2];
  iVar5 = *(int *)(param_1 + 4);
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
    puVar3 = &uStack_30;
    if (0x15555555U - iVar4 < param_4) {
      FUN_00a85ac0();
      iVar5 = extraout_ECX;
      puVar3 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar3;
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



