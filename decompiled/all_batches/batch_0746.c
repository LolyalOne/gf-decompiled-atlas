// === GrandFantasia.exe FULL DECOMPILE batch_0746.c (funcs 29801..29840 / 52225) ===

// --- FUN_00b876b0 @ 00b876b0 (41 bytes) ---

undefined4 FUN_00b876b0(int param_1)

{
  if (((param_1 < 0xfb2c) || (0xfb2f < param_1)) && (9 < param_1 - 0xfe9dU)) {
    return 0;
  }
  return 1;
}



// --- FUN_00b87700 @ 00b87700 (3 bytes) ---

void FUN_00b87700(void)

{
  return;
}



// --- FUN_00b87710 @ 00b87710 (3 bytes) ---

void FUN_00b87710(void)

{
  return;
}



// --- FUN_00b87720 @ 00b87720 (3 bytes) ---

void FUN_00b87720(void)

{
  return;
}



// --- FUN_00b87730 @ 00b87730 (3 bytes) ---

void FUN_00b87730(void)

{
  return;
}



// --- FUN_00b87740 @ 00b87740 (3 bytes) ---

void FUN_00b87740(void)

{
  return;
}



// --- FUN_00b87750 @ 00b87750 (3 bytes) ---

void FUN_00b87750(void)

{
  return;
}



// --- FUN_00b87760 @ 00b87760 (3 bytes) ---

void FUN_00b87760(void)

{
  return;
}



// --- FUN_00b87770 @ 00b87770 (91 bytes) ---

void FUN_00b87770(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  *(undefined4 *)(iVar1 + 0x1450) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x1454) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x1458) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x145c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x1460) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x1464) = *(undefined4 *)(param_1 + 0x24);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd3,&param_1);
  return;
}



// --- FUN_00b877d0 @ 00b877d0 (64 bytes) ---

void FUN_00b877d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_00604210();
  puVar3 = (undefined4 *)(param_1 + 0x10);
  puVar4 = (undefined4 *)(iVar1 + 0x1468);
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd3,&param_1);
  return;
}



// --- FUN_00b87810 @ 00b87810 (90 bytes) ---

void FUN_00b87810(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_00604210();
  puVar3 = (undefined4 *)(param_1 + 0x10);
  puVar4 = (undefined4 *)(iVar1 + 0x14a4);
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd3,&param_1);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xa2,&param_1);
  return;
}



// --- FUN_00b87870 @ 00b87870 (104 bytes) ---

void FUN_00b87870(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00604210();
  *(undefined2 *)(iVar2 + 0x1514) = *(undefined2 *)(param_1 + 0x10);
  *(undefined4 *)(iVar2 + 0x1518) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar2 + 0x151c) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar2 + 0x1520) = *(undefined4 *)(param_1 + 0x1c);
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xe0);
  if (cVar1 != '\0') {
    param_1 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe0,&param_1);
  }
  return;
}



// --- FUN_00b878e0 @ 00b878e0 (115 bytes) ---

void FUN_00b878e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  *(undefined2 *)(iVar1 + 0x1534) = *(undefined2 *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x1538) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x153c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x1540) = *(undefined4 *)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x20) != '\0') {
    param_1 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe2,&param_1);
    return;
  }
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe2,&param_1);
  return;
}



// --- FUN_00b87960 @ 00b87960 (50 bytes) ---

void FUN_00b87960(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  *(undefined4 *)(iVar1 + 0x1568) = *(undefined4 *)(param_1 + 0x10);
  param_1 = 0xe0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7a,&param_1);
  return;
}



// --- FUN_00b879a0 @ 00b879a0 (3 bytes) ---

void FUN_00b879a0(void)

{
  return;
}



// --- FUN_00b879b0 @ 00b879b0 (47 bytes) ---

void FUN_00b879b0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 0x10);
  local_c = 0x59;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x1e,&local_c);
  return;
}



// --- FUN_00b879e0 @ 00b879e0 (126 bytes) ---

void FUN_00b879e0(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  int local_8;
  
  iVar2 = FUN_00604210();
  if (((*(int *)(iVar2 + 0x208) != 0) && (sVar1 = *(short *)(param_1 + 0x10), -1 < sVar1)) &&
     (sVar1 < 6)) {
    if (*(short *)(param_1 + 0x18) == 9) {
      FUN_00694ef0(sVar1,*(undefined4 *)(param_1 + 0x14));
      sVar1 = *(short *)(param_1 + 0x10);
      uVar3 = 0xc4;
    }
    else {
      FUN_00694e90(sVar1,*(undefined4 *)(param_1 + 0x14));
      sVar1 = *(short *)(param_1 + 0x10);
      uVar3 = 0x10;
    }
    local_8 = sVar1 + 1;
    local_c = 0x78;
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar3,&local_c);
  }
  return;
}



// --- FUN_00b87a60 @ 00b87a60 (200 bytes) ---

void FUN_00b87a60(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined4 *local_8;
  
  iVar1 = FUN_0060aa80();
  if ((*(byte *)(iVar1 + 0xd2) & 8) != 0) {
    FUN_00636c00(*(undefined4 *)(param_1 + 0x10),1);
    return;
  }
  (**(code **)(*DAT_00d76b9c + 8))(0x50);
  local_8 = (undefined4 *)param_1;
  local_c = 0xdd;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x50,&local_c);
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2[3] = 30000;
    *(undefined2 *)(puVar2 + 4) = 1;
    *(undefined2 *)((int)puVar2 + 0x12) = 0;
    *(undefined1 *)(puVar2 + 5) = 1;
    *puVar2 = &PTR_FUN_00cc48e4;
  }
  FUN_00a24ea0(puVar2,30000);
  local_c = 0x34;
  local_8 = puVar2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x50,&local_c);
  return;
}



// --- FUN_00b87b30 @ 00b87b30 (95 bytes) ---

void FUN_00b87b30(int param_1)

{
  char cVar1;
  undefined4 local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 0x18) == 1) && (DAT_00d7592c == 6)) {
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x66);
    if (cVar1 == '\0') {
      (**(code **)(*DAT_00d76b9c + 8))(0x66);
    }
  }
  local_c = 0x104;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x66,&local_c);
  return;
}



// --- FUN_00b87b90 @ 00b87b90 (110 bytes) ---

void FUN_00b87b90(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x87,&local_c);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
  local_8 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x88,&local_8);
  return;
}



// --- FUN_00b87c00 @ 00b87c00 (98 bytes) ---

void FUN_00b87c00(int param_1)

{
  undefined4 local_c;
  undefined2 *local_8;
  
  local_8 = (undefined2 *)FUN_00401370(8);
  if (local_8 == (undefined2 *)0x0) {
    local_8 = (undefined2 *)0x0;
  }
  else {
    *local_8 = 0;
    local_8[1] = 0;
    *(undefined4 *)(local_8 + 2) = 0;
  }
  *local_8 = *(undefined2 *)(param_1 + 0x10);
  local_8[1] = *(undefined2 *)(param_1 + 0x12);
  *(undefined4 *)(local_8 + 2) = *(undefined4 *)(param_1 + 0x14);
  local_c = 0x12f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x88,&local_c);
  return;
}



// --- FUN_00b87c70 @ 00b87c70 (50 bytes) ---

void FUN_00b87c70(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 0x10);
  local_c = 0x130;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x88,&local_c);
  return;
}



// --- FUN_00b87cb0 @ 00b87cb0 (47 bytes) ---

void FUN_00b87cb0(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x12e;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x88,&local_c);
  return;
}



// --- FUN_00b87ce0 @ 00b87ce0 (143 bytes) ---

void FUN_00b87ce0(int param_1)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(short *)(param_1 + 0x10) == 1) {
    local_14 = 0x3ea;
    local_10 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x87,&local_14);
    local_1c = 0x3ea;
    local_18 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x88,&local_1c);
  }
  else if (*(short *)(param_1 + 0x10) == 2) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x8b,&local_c);
    return;
  }
  return;
}



// --- FUN_00b87d70 @ 00b87d70 (102 bytes) ---

void FUN_00b87d70(int param_1)

{
  undefined4 local_c;
  uint local_8;
  
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
  (**(code **)(*DAT_00d76b9c + 8))(0x8b);
  local_8 = (uint)*(ushort *)(param_1 + 0x10);
  local_c = 0x133;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x8b,&local_c);
  return;
}



// --- FUN_00b87de0 @ 00b87de0 (92 bytes) ---

void FUN_00b87de0(int param_1)

{
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0x134;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x8b,&local_c);
  local_8 = (uint)*(ushort *)(param_1 + 0x1c);
  local_c = (uint)*(ushort *)(param_1 + 0x10);
  local_10 = 0x136;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x8c,&local_10);
  return;
}



// --- FUN_00b87e40 @ 00b87e40 (47 bytes) ---

void FUN_00b87e40(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x135;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x8b,&local_c);
  return;
}



// --- FUN_00b87e70 @ 00b87e70 (75 bytes) ---

void FUN_00b87e70(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x145;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&local_c);
  local_c = 0x145;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&local_c);
  return;
}



// --- FUN_00b87ec0 @ 00b87ec0 (47 bytes) ---

void FUN_00b87ec0(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x166;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xbd,&local_c);
  return;
}



// --- FUN_00b87ef0 @ 00b87ef0 (104 bytes) ---

void FUN_00b87ef0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    (**(code **)(*DAT_00d76b9c + 8))(0xbd);
    param_1 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xbd,&param_1);
    return;
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xbd,&local_c);
  return;
}



// --- FUN_00b87f60 @ 00b87f60 (96 bytes) ---

void FUN_00b87f60(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  FUN_00604210();
  FUN_006807e0(param_1 + 0x14,*(undefined1 *)(param_1 + 0x10));
  local_c = 0x188;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_c);
  local_c = 0x188;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_c);
  return;
}



// --- FUN_00b87fc0 @ 00b87fc0 (65 bytes) ---

void FUN_00b87fc0(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  (**(code **)(*DAT_00d76b9c + 8))(0xed);
  local_8 = param_1;
  local_c = 0x192;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xed,&local_c);
  return;
}



// --- FUN_00b88010 @ 00b88010 (111 bytes) ---

void FUN_00b88010(int param_1)

{
  char cVar1;
  undefined4 local_c;
  int local_8;
  
  if (*(short *)(param_1 + 0x10) == 3) {
    local_c = 0x19c;
    local_8 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf6,&local_c);
    return;
  }
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xf5);
  if (cVar1 != '\0') {
    local_c = 0x19c;
    local_8 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf5,&local_c);
  }
  return;
}



// --- FUN_00b88080 @ 00b88080 (264 bytes) ---

void __thiscall FUN_00b88080(char *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_00d7bd9c = 0;
  DAT_00d7bda0 = 0;
  DAT_00d7bda4 = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar4 = *(undefined4 *)(param_2 + 0x14);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  FUN_00603a70(uVar3,uVar4);
  FUN_00678ce0(uVar3,uVar4);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603a70();
  local_10 = *(undefined4 *)(param_2 + 0x10);
  local_c = *(undefined4 *)(param_2 + 0x14);
  local_8 = 0;
  (**(code **)(*piVar1 + 0x14))(&local_10,0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  (**(code **)(**(int **)(iVar2 + 0x1c) + 0x18))();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_0068f3a0(1);
  if (*param_1 == '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_0068b810();
    *param_1 = '\x01';
  }
  return;
}



// --- FUN_00b88190 @ 00b88190 (73 bytes) ---

void FUN_00b88190(int param_1)

{
  int iVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603a70();
  *(undefined4 *)(iVar1 + 0x354) = *(undefined4 *)(param_1 + 0x10);
  param_1 = 0x16d;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc6,&param_1);
  return;
}



// --- FUN_00b881e0 @ 00b881e0 (183 bytes) ---

void FUN_00b881e0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  iVar1 = param_1;
  *(undefined2 *)(iVar2 + 0x352) = *(undefined2 *)(param_1 + 0x10);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  *(undefined2 *)(iVar2 + 0x350) = *(undefined2 *)(iVar1 + 0x12);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  *(undefined2 *)(iVar2 + 0x34e) = *(undefined2 *)(iVar1 + 0x14);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
  local_c = 0x176;
  local_8 = iVar1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd1,&local_c);
  return;
}



// --- FUN_00b882a0 @ 00b882a0 (133 bytes) ---

void FUN_00b882a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  iVar1 = param_1;
  *(undefined2 *)(iVar2 + 0x358) = *(undefined2 *)(param_1 + 0x10);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  *(undefined2 *)(iVar2 + 0x35a) = *(undefined2 *)(iVar1 + 0x12);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_1);
  return;
}



// --- FUN_00b88330 @ 00b88330 (133 bytes) ---

void FUN_00b88330(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  iVar1 = param_1;
  *(undefined2 *)(iVar2 + 0x35c) = *(undefined2 *)(param_1 + 0x10);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  *(undefined2 *)(iVar2 + 0x35e) = *(undefined2 *)(iVar1 + 0x12);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_1);
  return;
}



// --- FUN_00b883c0 @ 00b883c0 (121 bytes) ---

void FUN_00b883c0(int param_1)

{
  int *piVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603a70();
  (**(code **)(*piVar1 + 0x80))(0,0);
  local_8 = *(undefined4 *)(param_1 + 0x10);
  local_c = 0x197;
  (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_c);
  local_c = 0x3ea;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
  return;
}



// --- FUN_00b88440 @ 00b88440 (133 bytes) ---

void FUN_00b88440(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  iVar1 = param_1;
  *(undefined2 *)(iVar2 + 0x360) = *(undefined2 *)(param_1 + 0x10);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  *(undefined2 *)(iVar2 + 0x362) = *(undefined2 *)(iVar1 + 0x12);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_1);
  return;
}



