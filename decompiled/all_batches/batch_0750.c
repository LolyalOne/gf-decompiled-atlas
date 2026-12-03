// === GrandFantasia.exe FULL DECOMPILE batch_0750.c (funcs 29961..30000 / 52225) ===

// --- FUN_00b92360 @ 00b92360 (42 bytes) ---

void FUN_00b92360(int param_1)

{
  FUN_005f3560(0);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0xc))(0,*(undefined2 *)(param_1 + 4));
  return;
}



// --- FUN_00b92390 @ 00b92390 (42 bytes) ---

void FUN_00b92390(int param_1)

{
  FUN_005f3560(0);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x18))(1,*(undefined2 *)(param_1 + 0x10));
  return;
}



// --- FUN_00b923c0 @ 00b923c0 (78 bytes) ---

void FUN_00b923c0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005f3560(0);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x20))(*(undefined2 *)(param_1 + 0x10));
  local_c = 0xa5;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_c);
  return;
}



// --- FUN_00b92410 @ 00b92410 (42 bytes) ---

void FUN_00b92410(int param_1)

{
  FUN_005f3560(0);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0xc))(1,*(undefined2 *)(param_1 + 4));
  return;
}



// --- FUN_00b92440 @ 00b92440 (56 bytes) ---

void FUN_00b92440(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00605bf0();
  *(undefined4 *)(iVar1 + 0xc) = 1000000000;
  iVar1 = param_1 + 0x10;
  FUN_00605bf0(iVar1);
  FUN_00621a30(iVar1);
  param_1 = param_1 + 0x18;
  FUN_00605bf0(param_1);
  FUN_00621a80(param_1);
  return;
}



// --- FUN_00b92480 @ 00b92480 (47 bytes) ---

void FUN_00b92480(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x128;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_c);
  return;
}



// --- FUN_00b924b0 @ 00b924b0 (51 bytes) ---

void FUN_00b924b0(int param_1)

{
  if (DAT_00d7592c != 8) {
    FUN_005f3560(0);
  }
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0xc))(2,*(undefined2 *)(param_1 + 0x10));
  return;
}



// --- FUN_00b924f0 @ 00b924f0 (22 bytes) ---

void FUN_00b924f0(void)

{
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x18))(2,1);
  return;
}



// --- FUN_00b92510 @ 00b92510 (45 bytes) ---

void FUN_00b92510(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x22,&local_c);
  return;
}



// --- FUN_00b92540 @ 00b92540 (73 bytes) ---

void FUN_00b92540(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  local_c = 0x15;
  local_8 = param_1;
  if (*(short *)(param_1 + 0x10) == -1) {
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_c);
    return;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_c);
  return;
}



// --- FUN_00b92590 @ 00b92590 (100 bytes) ---

void FUN_00b92590(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d758e0 == 0) {
    return;
  }
  iVar1 = FUN_00401370(0x24);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00b9f690(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                                   *(undefined2 *)(param_1 + 0x18),1), piVar2 != (int *)0x0)) {
    FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
    return;
  }
  FUN_00a333f0(0);
  return;
}



// --- FUN_00b92600 @ 00b92600 (61 bytes) ---

void FUN_00b92600(int param_1)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  iVar1 = FUN_00604210();
  *(undefined4 *)(iVar1 + 0x144c) = *(undefined4 *)(param_1 + 0x10);
  local_8 = param_1;
  local_c = 0x174;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd0,&local_c);
  return;
}



// --- FUN_00b92640 @ 00b92640 (44 bytes) ---

void FUN_00b92640(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x9c;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3e,&local_c);
  return;
}



// --- FUN_00b92670 @ 00b92670 (48 bytes) ---

void FUN_00b92670(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  local_8 = (int)*(char *)(param_1 + 0x10);
  local_c = 0x124;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x5f,&local_c);
  return;
}



// --- FUN_00b926a0 @ 00b926a0 (63 bytes) ---

void FUN_00b926a0(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x53);
  if (cVar1 != '\0') {
    local_8 = param_1;
    local_c = 0xe6;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x53,&local_c);
  }
  return;
}



// --- FUN_00b926e0 @ 00b926e0 (199 bytes) ---

void FUN_00b926e0(int param_1)

{
  char cVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x55);
  if (cVar1 != '\0') {
    switch(*(undefined2 *)(param_1 + 0x10)) {
    case 0:
      local_10 = 0x3ea;
      local_c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x55,&local_10);
      FUN_00636c60(0);
      return;
    case 1:
      param_1 = 0xe8;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x55,&param_1);
      local_1c = 2;
      local_18 = 0x2600;
      local_14 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
    case 2:
    case 3:
      local_8 = 0xe8;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x55,&local_8);
    }
  }
  return;
}



// --- FUN_00b927c0 @ 00b927c0 (63 bytes) ---

void FUN_00b927c0(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x54);
  if (cVar1 != '\0') {
    local_8 = param_1;
    local_c = 0xe7;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x54,&local_c);
  }
  return;
}



// --- FUN_00b92800 @ 00b92800 (157 bytes) ---

void FUN_00b92800(int param_1)

{
  char cVar1;
  undefined4 local_10;
  undefined4 local_c;
  char *local_8;
  
  if (*(short *)(param_1 + 0x10) != 0) {
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x54);
    if (cVar1 != '\0') {
      local_c = 0x3ea;
      local_8 = (char *)0x1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x54,&local_c);
    }
    local_10 = 2;
    local_c = 0x2604;
    local_8 = "";
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
    FUN_00636c60(0);
    return;
  }
  local_c = 3;
  local_8 = "delete fail.";
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  return;
}



// --- FUN_00b928a0 @ 00b928a0 (63 bytes) ---

void FUN_00b928a0(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x56);
  if (cVar1 != '\0') {
    local_8 = param_1;
    local_c = 0xe9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x56,&local_c);
  }
  return;
}



// --- FUN_00b928e0 @ 00b928e0 (44 bytes) ---

void FUN_00b928e0(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0xeb;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x57,&local_c);
  return;
}



// --- FUN_00b92910 @ 00b92910 (169 bytes) ---

void FUN_00b92910(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = param_1;
  cVar2 = *(char *)(param_1 + 0x10);
  if (((cVar2 != '\a') && (cVar2 != '\b')) && (cVar2 != '\t')) {
    local_c = 0xed;
    local_8 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_c);
    return;
  }
  cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xde);
  if (cVar2 == '\0') {
    (**(code **)(*DAT_00d76b9c + 8))(0xde);
  }
  local_c = 0xed;
  local_8 = iVar1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xde,&local_c);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xdf,&param_1);
  return;
}



// --- FUN_00b929c0 @ 00b929c0 (148 bytes) ---

void FUN_00b929c0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)param_1;
  local_c = 0xf2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x57,&local_c);
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[3] = 30000;
    *(undefined2 *)(puVar1 + 4) = 1;
    *(undefined2 *)((int)puVar1 + 0x12) = 0;
    *(undefined1 *)(puVar1 + 5) = 1;
    *puVar1 = &PTR_FUN_00cc4aac;
  }
  FUN_00a24ea0(puVar1,30000);
  local_c = 0x34;
  local_8 = puVar1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_c);
  return;
}



// --- FUN_00b92a60 @ 00b92a60 (308 bytes) ---

void FUN_00b92a60(int param_1)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  iVar1 = param_1;
  if ((*(char *)(param_1 + 0x10) < '\x04') || ('\x06' < *(char *)(param_1 + 0x10))) {
    (**(code **)(*DAT_00d76b9c + 8))(0x58);
    local_c = 0x113;
    local_8 = iVar1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_c);
    param_1 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&param_1);
    param_1 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&param_1);
  }
  else {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_c);
    (**(code **)(*DAT_00d76b9c + 8))(0xea);
    local_c = 0x113;
    local_8 = iVar1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xea,&local_c);
    param_1 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xea,&param_1);
    param_1 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xea,&param_1);
  }
  local_c = 0x114;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_c);
  return;
}



// --- FUN_00b92ba0 @ 00b92ba0 (44 bytes) ---

void FUN_00b92ba0(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x115;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x77,&local_c);
  return;
}



// --- FUN_00b92bd0 @ 00b92bd0 (44 bytes) ---

void FUN_00b92bd0(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x116;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x77,&local_c);
  return;
}



// --- FUN_00b92c00 @ 00b92c00 (116 bytes) ---

void FUN_00b92c00(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x9d);
  if (cVar1 == '\0') {
    (**(code **)(*DAT_00d76b9c + 8))(0x9d);
  }
  local_8 = param_1;
  local_c = 0x14e;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x9d,&local_c);
  param_1 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x9d,&param_1);
  return;
}



// --- FUN_00b92c80 @ 00b92c80 (87 bytes) ---

void FUN_00b92c80(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa0);
  if (cVar1 == '\0') {
    (**(code **)(*DAT_00d76b9c + 8))(0xa0);
  }
  local_8 = param_1;
  local_c = 0x150;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xa0,&local_c);
  return;
}



// --- FUN_00b92ce0 @ 00b92ce0 (117 bytes) ---

void FUN_00b92ce0(int param_1)

{
  char cVar1;
  undefined4 local_c;
  int local_8;
  
  if ((*(char *)(param_1 + 0x10) == '\0') &&
     (cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x9f), cVar1 == '\0')) {
    return;
  }
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x9f);
  if (cVar1 == '\0') {
    (**(code **)(*DAT_00d76b9c + 8))(0x9f);
  }
  local_c = 0x151;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x9f,&local_c);
  return;
}



// --- FUN_00b92d60 @ 00b92d60 (118 bytes) ---

void FUN_00b92d60(int param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa1);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00d76b9c + 0xc))(0xa1,0);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(*DAT_00d76b9c + 8))(0xa1);
    local_8 = *(undefined4 *)(param_1 + 0x10);
    local_c = 0x152;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xa1,&local_c);
  }
  return;
}



// --- FUN_00b92de0 @ 00b92de0 (47 bytes) ---

void FUN_00b92de0(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0xed;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xb3,&local_c);
  return;
}



// --- FUN_00b92e10 @ 00b92e10 (127 bytes) ---

void FUN_00b92e10(int param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined1 *local_c;
  int local_8;
  
  iVar1 = param_1;
  if (*(int *)(param_1 + 0x10) == 0) {
    param_1 = 0x8c;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x26,&param_1);
    return;
  }
  local_c = (undefined1 *)0x3ea;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
  local_8 = *(int *)(iVar1 + 0x18) * 10;
  local_10 = 0x8a;
  local_c = &DAT_00c4f132;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x26,&local_10);
  return;
}



// --- FUN_00b92e90 @ 00b92e90 (126 bytes) ---

void FUN_00b92e90(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  local_c = 0x3ea;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
  if (*(short *)(param_1 + 0x10) == 2) {
    (**(code **)(*DAT_00d76b9c + 0xc))(0xbc,1);
    return;
  }
  (**(code **)(*DAT_00d76b9c + 8))(0xbc);
  local_c = 0x164;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xbc,&local_c);
  return;
}



// --- FUN_00b92f10 @ 00b92f10 (116 bytes) ---

void FUN_00b92f10(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(200);
  if (cVar1 == '\0') {
    (**(code **)(*DAT_00d76b9c + 8))(200);
    local_8 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(200,&local_8);
  }
  local_8 = param_1;
  local_c = 0x16e;
  (**(code **)(*DAT_00d76b9c + 0x10))(200,&local_c);
  return;
}



// --- FUN_00b92f90 @ 00b92f90 (87 bytes) ---

void FUN_00b92f90(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xc9);
  if (cVar1 == '\0') {
    (**(code **)(*DAT_00d76b9c + 8))(0xc9);
  }
  local_8 = param_1;
  local_c = 0x171;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc9,&local_c);
  return;
}



// --- FUN_00b92ff0 @ 00b92ff0 (73 bytes) ---

void FUN_00b92ff0(int param_1)

{
  char cVar1;
  undefined4 local_c;
  int local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xd2);
  if (cVar1 != '\0') {
    local_8 = (int)*(short *)(param_1 + 0x10);
    local_c = 0x177;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd2,&local_c);
  }
  return;
}



// --- FUN_00b93040 @ 00b93040 (153 bytes) ---

void FUN_00b93040(int param_1)

{
  char cVar1;
  undefined4 local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x10) == '\t') {
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xd4);
    if (cVar1 == '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd4,&local_c);
      (**(code **)(*DAT_00d76b9c + 8))(0xd4);
    }
  }
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xd4);
  if (cVar1 != '\0') {
    local_c = 0x180;
    local_8 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd4,&local_c);
  }
  return;
}



// --- FUN_00b930e0 @ 00b930e0 (169 bytes) ---

void FUN_00b930e0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = FUN_004fea80("%4.1f",(double)*(float *)(param_1 + 0x10));
  FUN_0060e7f0(uVar2);
  FUN_005f3560(0);
  uVar2 = FUN_006d4720();
  FUN_0060e7f0(uVar2);
  piVar1 = *(int **)(DAT_00d7b87c + 0x68);
  iVar3 = FUN_0060e3b0();
  if (*(uint *)(iVar3 + 0x8c) < 0x10) {
    iVar3 = iVar3 + 0x78;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x78);
  }
  iVar4 = FUN_0060e3b0();
  if (*(uint *)(iVar4 + 0x38) < 0x10) {
    iVar4 = iVar4 + 0x24;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x24);
  }
  iVar5 = FUN_0060e3b0();
  if (0xf < *(uint *)(iVar5 + 0x1c)) {
    (**(code **)(*piVar1 + 0xc))(*(undefined4 *)(iVar5 + 8),iVar4,iVar3);
    return;
  }
  (**(code **)(*piVar1 + 0xc))(iVar5 + 8,iVar4,iVar3);
  return;
}



// --- FUN_00b93190 @ 00b93190 (289 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b93190(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  float fVar3;
  
  cVar1 = *(char *)(param_1 + 0x10);
  if (cVar1 == '\0') {
    fVar3 = (float)*(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x14) < 0) {
      fVar3 = fVar3 + _DAT_00c48174;
    }
    FUN_00605bf0(fVar3);
    FUN_00622700(fVar3);
  }
  else {
    if (cVar1 == '\x01') {
      if (*(int *)(param_1 + 0x14) == 1) {
        if (DAT_00d75748 == 0) {
          FUN_005ef200();
        }
        FUN_00601cf0();
        return;
      }
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      FUN_006016f0();
      return;
    }
    if (cVar1 == '\x02') {
      fVar3 = (float)*(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x14) < 0) {
        fVar3 = fVar3 + _DAT_00c48174;
      }
      fVar3 = _DAT_00c8ba50 - fVar3;
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      *(float *)(DAT_00d75748 + 0x38) = fVar3;
      FUN_00601aa0();
      fVar3 = (float)*(int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x18) < 0) {
        fVar3 = fVar3 + _DAT_00c48174;
      }
      fVar3 = fVar3 * _DAT_00c4a120 + _DAT_00c48178;
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      *(float *)(DAT_00d75748 + 0x3c) = fVar3;
      FUN_00601aa0();
      uVar2 = 0;
      FUN_00605bf0(0);
      FUN_00621b20(uVar2);
      return;
    }
  }
  return;
}



// --- FUN_00b932c0 @ 00b932c0 (43 bytes) ---

void FUN_00b932c0(undefined4 param_1)

{
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70(param_1);
  FUN_00623b00(param_1);
  return;
}



// --- FUN_00b932f0 @ 00b932f0 (128 bytes) ---

void FUN_00b932f0(int param_1)

{
  int *piVar1;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603a70();
  (**(code **)(*piVar1 + 0x80))(*(undefined4 *)(param_1 + 0x20),0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603a70();
  (**(code **)(*piVar1 + 0x84))(0x1f);
  local_c = 0x7c;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x1f,&local_c);
  return;
}



