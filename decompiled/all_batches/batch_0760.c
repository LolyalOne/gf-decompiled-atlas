// === GrandFantasia.exe FULL DECOMPILE batch_0760.c (funcs 30361..30400 / 52225) ===

// --- FUN_00bad7d0 @ 00bad7d0 (64 bytes) ---

void FUN_00bad7d0(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  FUN_00604210();
  FUN_0069a7d0();
  local_8 = (int)*(short *)(param_1 + 0x12);
  local_c = 0x60;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_c);
  return;
}



// --- FUN_00bad810 @ 00bad810 (44 bytes) ---

void FUN_00bad810(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x5d;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_c);
  return;
}



// --- FUN_00bad840 @ 00bad840 (61 bytes) ---

void FUN_00bad840(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00604210();
  FUN_0069a7d0();
  local_c = 0x60;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_c);
  return;
}



// --- FUN_00bad880 @ 00bad880 (150 bytes) ---

void FUN_00bad880(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  local_8 = (int)*(short *)(param_1 + 0x14);
  local_c = 0x60;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_c);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_c);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_c);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_c);
  return;
}



// --- FUN_00bad920 @ 00bad920 (44 bytes) ---

void FUN_00bad920(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0xe2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7a,&local_c);
  return;
}



// --- FUN_00bad950 @ 00bad950 (44 bytes) ---

void FUN_00bad950(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0xe1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7a,&local_c);
  return;
}



// --- FUN_00bad980 @ 00bad980 (449 bytes) ---

void FUN_00bad980(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char local_88 [32];
  undefined4 local_68;
  undefined4 local_64;
  undefined1 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  char *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00604210();
  iVar1 = param_1;
  FUN_0067e4a0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  param_1 = 0xe0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7a,&param_1);
  switch(*(undefined2 *)(iVar1 + 0x10)) {
  case 0:
    local_c = 0xe3;
    local_8 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7a,&local_c);
    return;
  case 1:
  case 3:
    local_68 = 2;
    local_64 = 0x25da;
    local_60 = &DAT_00c4f132;
    puVar2 = &local_68;
    break;
  case 2:
    local_38 = 2;
    local_34 = 0x25e9;
    local_30 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
    puVar2 = &local_14;
    local_14 = 0x3ea;
    local_10 = 1;
    uVar3 = 0x7b;
    goto LAB_00badb1c;
  case 4:
    local_20 = 2;
    local_1c = 0x2444;
    local_18 = &DAT_00c4f132;
    puVar2 = &local_20;
    goto LAB_00bada74;
  case 5:
    local_50 = 2;
    local_4c = 0x2922;
    local_48 = &DAT_00c4f132;
    puVar2 = &local_50;
    break;
  case 6:
    local_2c = 2;
    local_28 = 0x2923;
    local_24 = &DAT_00c4f132;
    puVar2 = &local_2c;
LAB_00bada74:
    (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar2);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    return;
  case 7:
    local_44 = 2;
    local_40 = 0x2ce9;
    local_3c = &DAT_00c4f132;
    puVar2 = &local_44;
    break;
  default:
    goto switchD_00bad9d0_caseD_8;
  case 99:
    __itoa_s(99,local_88,0x20,10);
    local_54 = local_88;
    local_5c = 2;
    local_58 = 0x2c02;
    puVar2 = &local_5c;
  }
  uVar3 = 7;
LAB_00badb1c:
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar3,puVar2);
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
switchD_00bad9d0_caseD_8:
  return;
}



// --- FUN_00badbd0 @ 00badbd0 (205 bytes) ---

void FUN_00badbd0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = param_1;
  if (0 < *(int *)(param_1 + 0x20)) {
    cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x10c);
    if (cVar2 != '\0') {
      param_1 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10c,&param_1);
      local_c = 0x160;
      local_8 = iVar1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10c,&local_c);
      return;
    }
  }
  cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb8);
  if (cVar2 != '\0') {
    (**(code **)(*DAT_00d76b9c + 0xc))(0xb8,1);
  }
  (**(code **)(*DAT_00d76b9c + 8))(0xb8);
  local_c = 0x160;
  local_8 = iVar1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xb8,&local_c);
  return;
}



// --- FUN_00badca0 @ 00badca0 (69 bytes) ---

void FUN_00badca0(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x8a);
  if (cVar1 != '\0') {
    local_8 = param_1;
    local_c = 0x13b;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x8a,&local_c);
  }
  return;
}



// --- FUN_00badcf0 @ 00badcf0 (44 bytes) ---

void FUN_00badcf0(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x99;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_c);
  return;
}



// --- FUN_00badd20 @ 00badd20 (81 bytes) ---

void FUN_00badd20(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 0x10);
  local_c = 0x98;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_c);
  local_8 = *(undefined4 *)(param_1 + 0x10);
  local_c = 0x98;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x27,&local_c);
  return;
}



// --- FUN_00badd80 @ 00badd80 (81 bytes) ---

void FUN_00badd80(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 0x10);
  local_c = 0x97;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_c);
  local_8 = *(undefined4 *)(param_1 + 0x10);
  local_c = 0x97;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x27,&local_c);
  return;
}



// --- FUN_00badde0 @ 00badde0 (44 bytes) ---

void FUN_00badde0(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x95;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x27,&local_c);
  return;
}



// --- FUN_00bade10 @ 00bade10 (44 bytes) ---

void FUN_00bade10(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x96;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_c);
  return;
}



// --- FUN_00bade40 @ 00bade40 (73 bytes) ---

void FUN_00bade40(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x9b;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x29,&local_c);
  param_1 = 0x7f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xbb,&param_1);
  return;
}



// --- FUN_00bade90 @ 00bade90 (44 bytes) ---

void FUN_00bade90(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x9a;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_c);
  return;
}



// --- FUN_00badec0 @ 00badec0 (63 bytes) ---

void FUN_00badec0(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x40);
  if (cVar1 != '\0') {
    local_8 = param_1;
    local_c = 0xcd;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x40,&local_c);
  }
  return;
}



// --- FUN_00badf00 @ 00badf00 (63 bytes) ---

void FUN_00badf00(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x41);
  if (cVar1 != '\0') {
    local_8 = param_1;
    local_c = 0xd0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x41,&local_c);
  }
  return;
}



// --- FUN_00badf40 @ 00badf40 (92 bytes) ---

void FUN_00badf40(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x41);
  if (cVar1 != '\0') {
    local_8 = param_1;
    local_c = 0xd1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x41,&local_c);
  }
  param_1 = 0x7f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xbb,&param_1);
  return;
}



// --- FUN_00badfa0 @ 00badfa0 (421 bytes) ---

void FUN_00badfa0(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  sVar1 = *(short *)(param_1 + 0x10);
  if (sVar1 == 0xc) {
    local_8 = (int)*(short *)(param_1 + 0x12);
    uVar2 = 0x43;
LAB_00bae0f5:
    local_c = 0xd5;
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar2,&local_c);
    uVar2 = 0x22;
  }
  else if (sVar1 == 0xd) {
    local_8 = (int)*(short *)(param_1 + 0x12);
    local_c = 0xd5;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x44,&local_c);
    uVar2 = 0x23;
  }
  else if (sVar1 == 0x17) {
    local_8 = (int)*(short *)(param_1 + 0x12);
    local_c = 0xd5;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xb9,&local_c);
    uVar2 = 0x23;
  }
  else if (sVar1 == 0x2b04) {
    local_8 = (int)*(short *)(param_1 + 0x12);
    local_c = 0xd5;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xbe,&local_c);
    uVar2 = 0x23;
  }
  else if (sVar1 == 0x2b05) {
    local_8 = (int)*(short *)(param_1 + 0x12);
    local_c = 0xd5;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xbf,&local_c);
    uVar2 = 0x23;
  }
  else {
    if (sVar1 != 0x3d) {
      if (sVar1 == 0x4b) {
        local_8 = (int)*(short *)(param_1 + 0x12);
        uVar2 = 0x103;
      }
      else {
        if ((((sVar1 != 0x4c) && (sVar1 != 0x4d)) && (sVar1 != 0x4e)) && (sVar1 != 0x4f))
        goto LAB_00bae11b;
        local_8 = (int)*(short *)(param_1 + 0x12);
        uVar2 = 0x105;
      }
      goto LAB_00bae0f5;
    }
    local_8 = (int)*(short *)(param_1 + 0x12);
    local_c = 0xd5;
    (**(code **)(*DAT_00d76b9c + 0x10))(199,&local_c);
    uVar2 = 0x23;
  }
  (**(code **)(*DAT_00d76b9c + 0x84))(uVar2);
LAB_00bae11b:
  if (*(short *)(param_1 + 0x12) == 1) {
    (**(code **)(*DAT_00d76b9c + 0x80))(0x24);
    return;
  }
  (**(code **)(*DAT_00d76b9c + 0x80))(0x25);
  return;
}



// --- FUN_00bae150 @ 00bae150 (225 bytes) ---

void FUN_00bae150(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_00604210();
  if (*(int *)(iVar1 + 0x208) != 0) {
    if (*(short *)(param_1 + 0x10) == 0) {
      FUN_00bb1290(*(undefined2 *)(param_1 + 0x12),*(undefined2 *)(param_1 + 0x14),
                   *(undefined2 *)(param_1 + 0x16));
      local_10 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_10);
      local_14 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_14);
      local_18 = 0x3ec;
      puVar2 = &local_18;
    }
    else {
      if (*(short *)(param_1 + 0x10) != 1) {
        return;
      }
      FUN_00bb12e0(*(undefined2 *)(param_1 + 0x12),*(undefined2 *)(param_1 + 0x14),
                   *(undefined2 *)(param_1 + 0x16));
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_1);
      local_8 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_8);
      local_c = 0x3ec;
      puVar2 = &local_c;
    }
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,puVar2);
  }
  return;
}



// --- FUN_00bae240 @ 00bae240 (69 bytes) ---

void FUN_00bae240(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xe3);
  if (cVar1 != '\0') {
    local_8 = param_1;
    local_c = 0x18a;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe3,&local_c);
  }
  return;
}



// --- FUN_00bae290 @ 00bae290 (74 bytes) ---

void FUN_00bae290(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  if (*(short *)(param_1 + 0x10) == 0) {
    (**(code **)(*DAT_00d76b9c + 8))(0xfa);
  }
  local_c = 0x1a2;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xfa,&local_c);
  return;
}



// --- FUN_00bae2e0 @ 00bae2e0 (69 bytes) ---

void FUN_00bae2e0(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x101);
  if (cVar1 != '\0') {
    local_8 = param_1;
    local_c = 0x1a3;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x101,&local_c);
  }
  return;
}



// --- FUN_00bae330 @ 00bae330 (47 bytes) ---

void FUN_00bae330(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x1a6;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x103,&local_c);
  return;
}



// --- FUN_00bae360 @ 00bae360 (142 bytes) ---

void FUN_00bae360(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00604210();
  cVar1 = FUN_0067e760(*(undefined4 *)(param_1 + 0x10));
  if (cVar1 != '\0') {
    FUN_00634900(*(undefined4 *)(param_1 + 0x10),6);
    return;
  }
  iVar2 = FUN_0060aa80();
  if ((*(byte *)(iVar2 + 0xd2) & 4) != 0) {
    FUN_00634900(*(undefined4 *)(param_1 + 0x10),6);
    return;
  }
  if (*(uint *)(param_1 + 0x2c) < 0x10) {
    local_8 = param_1 + 0x18;
  }
  else {
    local_8 = *(int *)(param_1 + 0x18);
  }
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x5b;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_10);
  return;
}



// --- FUN_00bae3f0 @ 00bae3f0 (90 bytes) ---

void FUN_00bae3f0(int param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (*(uint *)(param_1 + 0x2c) < 0x10) {
    local_8 = param_1 + 0x18;
  }
  else {
    local_8 = *(int *)(param_1 + 0x18);
  }
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x5c;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_10);
  param_1 = 0x3ed;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&param_1);
  return;
}



// --- FUN_00bae450 @ 00bae450 (2021 bytes) ---

void FUN_00bae450(uint param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = FUN_00604210();
  iVar3 = param_1;
  param_1 = (uint)*(ushort *)(param_1 + 0x10);
  iVar2 = *(int *)(iVar4 + 0x208);
  if ((*(int *)(iVar2 + 0xb8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0xbc) - *(int *)(iVar2 + 0xb8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0xb8) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x12);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 200) == 0) ||
     ((uint)(*(int *)(iVar2 + 0xcc) - *(int *)(iVar2 + 200) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 200) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x14);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0xd8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0xdc) - *(int *)(iVar2 + 0xd8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0xd8) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x16);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0xe8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0xec) - *(int *)(iVar2 + 0xe8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(ushort *)(*(int *)(iVar2 + 0xe8) + param_1 * 2) = (ushort)(*(byte *)(iVar3 + 0x35) & 7);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0xf8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0xfc) - *(int *)(iVar2 + 0xf8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0xf8) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x36);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x108) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x10c) - *(int *)(iVar2 + 0x108) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x108) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x38);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x118) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x11c) - *(int *)(iVar2 + 0x118) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x118) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x3a);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x128) == 0) ||
     ((uint)(*(int *)(iVar2 + 300) - *(int *)(iVar2 + 0x128) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x128) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x3c);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x138) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x13c) - *(int *)(iVar2 + 0x138) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x138) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x3e);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x148) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x14c) - *(int *)(iVar2 + 0x148) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x148) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x40);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x158) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x15c) - *(int *)(iVar2 + 0x158) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x158) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x42);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x168) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x16c) - *(int *)(iVar2 + 0x168) >> 2) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined4 *)(*(int *)(iVar2 + 0x168) + param_1 * 4) = *(undefined4 *)(iVar3 + 0x44);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x178) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x17c) - *(int *)(iVar2 + 0x178) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x178) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x48);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x188) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x18c) - *(int *)(iVar2 + 0x188) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x188) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x4a);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x198) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x19c) - *(int *)(iVar2 + 0x198)) <= param_1)) {
    FUN_004dd294();
  }
  *(byte *)(param_1 + *(int *)(iVar2 + 0x198)) = *(byte *)(iVar3 + 0x35) >> 3 & 3;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x1a8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x1ac) - *(int *)(iVar2 + 0x1a8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x1a8) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x4c);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x1b8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x1bc) - *(int *)(iVar2 + 0x1b8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x1b8) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x4e);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x1c8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x1cc) - *(int *)(iVar2 + 0x1c8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x1c8) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x50);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x1d8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x1dc) - *(int *)(iVar2 + 0x1d8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x1d8) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x52);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x1e8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x1ec) - *(int *)(iVar2 + 0x1e8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x1e8) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x54);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x1f8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x1fc) - *(int *)(iVar2 + 0x1f8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x1f8) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x56);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x208) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x20c) - *(int *)(iVar2 + 0x208) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x208) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x58);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x218) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x21c) - *(int *)(iVar2 + 0x218) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x218) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x5a);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x228) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x22c) - *(int *)(iVar2 + 0x228) >> 2) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined4 *)(*(int *)(iVar2 + 0x228) + param_1 * 4) = *(undefined4 *)(iVar3 + 0x5c);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x238) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x23c) - *(int *)(iVar2 + 0x238) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x238) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x60);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x248) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x24c) - *(int *)(iVar2 + 0x248) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x248) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x62);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 600) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x25c) - *(int *)(iVar2 + 600) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 600) + param_1 * 2) = *(undefined2 *)(iVar3 + 100);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x268) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x26c) - *(int *)(iVar2 + 0x268) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x268) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x66);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x278) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x27c) - *(int *)(iVar2 + 0x278) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x278) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x68);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x288) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x28c) - *(int *)(iVar2 + 0x288) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x288) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x6a);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x298) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x29c) - *(int *)(iVar2 + 0x298) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x298) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x6c);
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x2a8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x2ac) - *(int *)(iVar2 + 0x2a8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x2a8) + param_1 * 2) = *(undefined2 *)(iVar3 + 0x6e);
  iVar2 = *(int *)(iVar4 + 0x208);
  uVar1 = *(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x2b8) == 0) ||
     ((uint)(*(int *)(iVar2 + 700) - *(int *)(iVar2 + 0x2b8) >> 1) <= (uint)uVar1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x2b8) + (uint)uVar1 * 2) = *(undefined2 *)(iVar3 + 0x70);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&param_1);
  param_1 = 0x61;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&param_1);
  return;
}



// --- FUN_00baec40 @ 00baec40 (1950 bytes) ---

void FUN_00baec40(uint param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = FUN_00604210();
  iVar3 = param_1;
  param_1 = (uint)*(ushort *)(param_1 + 0x10);
  iVar2 = *(int *)(iVar4 + 0x208);
  if ((*(int *)(iVar2 + 0xb8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0xbc) - *(int *)(iVar2 + 0xb8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0xb8) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 200) == 0) ||
     ((uint)(*(int *)(iVar2 + 0xcc) - *(int *)(iVar2 + 200) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 200) + param_1 * 2) = 0xffff;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0xd8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0xdc) - *(int *)(iVar2 + 0xd8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0xd8) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0xe8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0xec) - *(int *)(iVar2 + 0xe8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0xe8) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0xf8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0xfc) - *(int *)(iVar2 + 0xf8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0xf8) + param_1 * 2) = 0xffff;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x108) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x10c) - *(int *)(iVar2 + 0x108) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x108) + param_1 * 2) = 0xffff;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x118) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x11c) - *(int *)(iVar2 + 0x118) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x118) + param_1 * 2) = 0xffff;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x128) == 0) ||
     ((uint)(*(int *)(iVar2 + 300) - *(int *)(iVar2 + 0x128) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x128) + param_1 * 2) = 0xffff;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x138) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x13c) - *(int *)(iVar2 + 0x138) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x138) + param_1 * 2) = 0xffff;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x148) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x14c) - *(int *)(iVar2 + 0x148) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x148) + param_1 * 2) = 0xffff;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x158) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x15c) - *(int *)(iVar2 + 0x158) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x158) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x168) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x16c) - *(int *)(iVar2 + 0x168) >> 2) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined4 *)(*(int *)(iVar2 + 0x168) + param_1 * 4) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x178) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x17c) - *(int *)(iVar2 + 0x178) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x178) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x188) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x18c) - *(int *)(iVar2 + 0x188) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x188) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x198) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x19c) - *(int *)(iVar2 + 0x198)) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined1 *)(param_1 + *(int *)(iVar2 + 0x198)) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x1a8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x1ac) - *(int *)(iVar2 + 0x1a8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x1a8) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x1b8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x1bc) - *(int *)(iVar2 + 0x1b8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x1b8) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x1c8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x1cc) - *(int *)(iVar2 + 0x1c8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x1c8) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x1d8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x1dc) - *(int *)(iVar2 + 0x1d8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x1d8) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x1e8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x1ec) - *(int *)(iVar2 + 0x1e8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x1e8) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x1f8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x1fc) - *(int *)(iVar2 + 0x1f8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x1f8) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x208) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x20c) - *(int *)(iVar2 + 0x208) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x208) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x218) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x21c) - *(int *)(iVar2 + 0x218) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x218) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x228) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x22c) - *(int *)(iVar2 + 0x228) >> 2) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined4 *)(*(int *)(iVar2 + 0x228) + param_1 * 4) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x238) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x23c) - *(int *)(iVar2 + 0x238) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x238) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x248) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x24c) - *(int *)(iVar2 + 0x248) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x248) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 600) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x25c) - *(int *)(iVar2 + 600) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 600) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x268) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x26c) - *(int *)(iVar2 + 0x268) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x268) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x278) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x27c) - *(int *)(iVar2 + 0x278) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x278) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x288) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x28c) - *(int *)(iVar2 + 0x288) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x288) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x298) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x29c) - *(int *)(iVar2 + 0x298) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x298) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  param_1 = (uint)*(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x2a8) == 0) ||
     ((uint)(*(int *)(iVar2 + 0x2ac) - *(int *)(iVar2 + 0x2a8) >> 1) <= param_1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x2a8) + param_1 * 2) = 0;
  iVar2 = *(int *)(iVar4 + 0x208);
  uVar1 = *(ushort *)(iVar3 + 0x10);
  if ((*(int *)(iVar2 + 0x2b8) == 0) ||
     ((uint)(*(int *)(iVar2 + 700) - *(int *)(iVar2 + 0x2b8) >> 1) <= (uint)uVar1)) {
    FUN_004dd294();
  }
  *(undefined2 *)(*(int *)(iVar2 + 0x2b8) + (uint)uVar1 * 2) = 0;
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&param_1);
  param_1 = 0x61;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&param_1);
  return;
}



// --- FUN_00baf3e0 @ 00baf3e0 (93 bytes) ---

void FUN_00baf3e0(int param_1)

{
  int iVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603a70();
  if (*(int *)(param_1 + 0x10) == *(int *)(iVar1 + 4)) {
    param_1 = 100;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&param_1);
    return;
  }
  param_1 = 99;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&param_1);
  return;
}



// --- FUN_00baf440 @ 00baf440 (256 bytes) ---

void FUN_00baf440(int param_1)

{
  int *piVar1;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603a70();
  (**(code **)(*piVar1 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603a70();
  (**(code **)(*piVar1 + 0x84))(10);
  (**(code **)(*DAT_00d76b9c + 8))(10);
  local_8 = *(undefined4 *)(param_1 + 0x10);
  local_c = 0xd3;
  (**(code **)(*DAT_00d76b9c + 0x10))(10,&local_c);
  local_c = (uint)*(ushort *)(param_1 + 0x14);
  local_10 = 0x7d;
  local_8 = (uint)(*(char *)(param_1 + 0x16) != '\0');
  (**(code **)(*DAT_00d76b9c + 0x10))(10,&local_10);
  local_c = 0x68;
  local_8 = 10;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_c);
  local_c = 0x68;
  local_8 = 10;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_c);
  return;
}



// --- FUN_00baf540 @ 00baf540 (136 bytes) ---

void FUN_00baf540(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603a70();
  if (*(int *)(iVar1 + 0x30c) != 0x29) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603a70();
    (**(code **)(*piVar2 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603a70();
    (**(code **)(*piVar2 + 0x84))(0x27);
    FUN_00635700(1);
  }
  return;
}



// --- FUN_00baf5d0 @ 00baf5d0 (132 bytes) ---

void FUN_00baf5d0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  if (*(int *)(iVar2 + 0x30c) != 0x41) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
    cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x40);
    if (cVar1 != '\0') {
      param_1 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x40,&param_1);
    }
  }
  return;
}



// --- FUN_00baf660 @ 00baf660 (793 bytes) ---

void FUN_00baf660(int param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar2 = param_1;
  sVar1 = *(short *)(param_1 + 0x14);
  if (sVar1 == 0xc) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x80))(*(undefined4 *)(iVar2 + 0x10),0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x84))(0x43);
    (**(code **)(*DAT_00d76b9c + 8))(0x43);
    uVar4 = 0x43;
  }
  else if (sVar1 == 0xd) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x80))(*(undefined4 *)(iVar2 + 0x10),0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x84))(0x44);
    (**(code **)(*DAT_00d76b9c + 8))(0x44);
    uVar4 = 0x44;
  }
  else if (sVar1 == 0x17) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x80))(*(undefined4 *)(iVar2 + 0x10),0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x84))(0xb9);
    (**(code **)(*DAT_00d76b9c + 8))(0xb9);
    uVar4 = 0xb9;
  }
  else if (sVar1 == 0x2b04) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x80))(*(undefined4 *)(iVar2 + 0x10),0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x84))(0xbe);
    (**(code **)(*DAT_00d76b9c + 8))(0xbe);
    uVar4 = 0xbe;
  }
  else if (sVar1 == 0x2b05) {
    FUN_005ef690();
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x80))(*(undefined4 *)(iVar2 + 0x10),0);
    FUN_005ef690();
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x84))(0xbf);
    (**(code **)(*DAT_00d76b9c + 8))(0xbf);
    uVar4 = 0xbf;
  }
  else if (sVar1 == 0x3d) {
    FUN_005ef690();
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x80))(*(undefined4 *)(iVar2 + 0x10),0);
    FUN_005ef690();
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x84))(199);
    (**(code **)(*DAT_00d76b9c + 8))(199);
    uVar4 = 199;
  }
  else {
    if (sVar1 != 0x4b) {
      return;
    }
    FUN_005ef690();
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x80))(*(undefined4 *)(iVar2 + 0x10),0);
    FUN_005ef690();
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x84))(0x103);
    (**(code **)(*DAT_00d76b9c + 8))(0x103);
    uVar4 = 0x103;
  }
  param_1 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar4,&param_1);
  return;
}



// --- FUN_00baf980 @ 00baf980 (176 bytes) ---

void FUN_00baf980(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = param_1;
  uVar2 = (uint)*(ushort *)(param_1 + 0x14);
  uVar3 = (uint)*(ushort *)(param_1 + 0x12);
  uVar4 = (uint)*(ushort *)(param_1 + 0x10);
  FUN_00603a70(uVar4,uVar3,uVar2);
  FUN_00623d50(uVar4,uVar3,uVar2);
  if (*(char *)(iVar1 + 0x16) == '\0') {
    param_1 = 0x7f;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xbb,&param_1);
  }
  else {
    local_c = 0x165;
    local_8 = iVar1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xbb,&local_c);
  }
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_1);
  return;
}



// --- FUN_00bafa30 @ 00bafa30 (124 bytes) ---

void FUN_00bafa30(int param_1)

{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 0;
      (*(int *)(param_1 + 0x14) != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 1))); uVar2 = uVar2 + 1
      ) {
    if ((*(int *)(param_1 + 0x24) == 0) ||
       ((uint)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 1) <= uVar2)) {
      FUN_004dd294();
    }
    (**(code **)(*DAT_00d76b9c + 0x40))
              (0,*(undefined2 *)(*(int *)(param_1 + 0x14) + uVar2 * 2),0,
               *(undefined4 *)(iVar1 + uVar2 * 4));
  }
  return;
}



// --- FUN_00bafab0 @ 00bafab0 (167 bytes) ---

void FUN_00bafab0(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xe3);
  if (cVar1 == '\0') {
    (**(code **)(*DAT_00d76b9c + 8))(0xe3);
  }
  local_8 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe3,&local_8);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x84))(0xe3);
  return;
}



// --- FUN_00bafb60 @ 00bafb60 (167 bytes) ---

void FUN_00bafb60(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x101);
  if (cVar1 == '\0') {
    (**(code **)(*DAT_00d76b9c + 8))(0x101);
  }
  local_8 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x101,&local_8);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x84))(0x101);
  return;
}



// --- FUN_00bafc10 @ 00bafc10 (190 bytes) ---

void FUN_00bafc10(void)

{
  undefined4 local_c;
  int local_8;
  
  local_8 = 0x62;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_8);
  local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2399);
  if (*(uint *)(local_8 + 0x18) < 0x10) {
    local_8 = local_8 + 4;
  }
  else {
    local_8 = *(int *)(local_8 + 4);
  }
  local_c = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_c);
  local_8 = 0x7f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xbb,&local_8);
  local_8 = 0x62;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_8);
  return;
}



// --- FUN_00bafcd0 @ 00bafcd0 (345 bytes) ---

void FUN_00bafcd0(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  switch(*(undefined2 *)(param_1 + 0x10)) {
  case 0:
    local_8 = *(undefined4 *)(param_1 + 0x14);
    local_c = 0xe4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7a,&local_c);
    return;
  default:
    goto switchD_00bafcf1_caseD_4;
  case 5:
    local_10 = FUN_005f96d0(0x291e);
    local_14 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
    return;
  case 0x19:
    local_18 = FUN_005f96d0(0x2361);
    local_1c = 3;
    puVar1 = &local_1c;
    break;
  case 0x1b:
    local_20 = FUN_005f96d0(0x291f);
    local_24 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
    FUN_006363d0();
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    return;
  case 0xffff:
  case 1:
  case 2:
  case 3:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x1a:
  case 99:
    local_2c = 0xe4;
    local_28 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7a,&local_2c);
    local_30 = FUN_004fea80("item mall receieve attempt error %d",(int)*(short *)(param_1 + 0x10));
    local_34 = 3;
    puVar1 = &local_34;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar1);
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
switchD_00bafcf1_caseD_4:
  return;
}



