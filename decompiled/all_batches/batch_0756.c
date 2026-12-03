// === GrandFantasia.exe FULL DECOMPILE batch_0756.c (funcs 30201..30240 / 52225) ===

// --- FUN_00ba3600 @ 00ba3600 (129 bytes) ---

void FUN_00ba3600(int param_1)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603a70();
  if (*(int *)(iVar1 + 0x30c) != 0x6b) {
    (**(code **)(*DAT_00d76b9c + 8))(0x6b);
    local_8 = param_1 + 8;
    local_c = 0x111;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6b,&local_c);
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
  }
  return;
}



// --- FUN_00ba3690 @ 00ba3690 (192 bytes) ---

void FUN_00ba3690(int param_1)

{
  int *piVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603a70();
  (**(code **)(*piVar1 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603a70();
  (**(code **)(*piVar1 + 0x84))(0x75);
  local_c = 0x68;
  local_8 = 0x75;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_c);
  param_1 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x75,&param_1);
  local_c = 0x68;
  local_8 = 0x75;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_c);
  return;
}



// --- FUN_00ba3750 @ 00ba3750 (124 bytes) ---

void FUN_00ba3750(int param_1)

{
  int *piVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603a70();
  (**(code **)(*piVar1 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603a70();
  (**(code **)(*piVar1 + 0x84))(0x82);
  param_1 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x82,&param_1);
  return;
}



// --- FUN_00ba37d0 @ 00ba37d0 (192 bytes) ---

void FUN_00ba37d0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = (-(uint)(*(char *)(param_1 + 0x14) != '\0') & 5) + 0xa7;
  if (*(int *)(param_1 + 0x10) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603a70();
    (**(code **)(*piVar2 + 0x88))(*(undefined4 *)(param_1 + 0x10));
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603a70();
    (**(code **)(*piVar2 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603a70();
    (**(code **)(*piVar2 + 0x84))(iVar1);
  }
  local_c = 0x155;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_c);
  return;
}



// --- FUN_00ba3890 @ 00ba3890 (651 bytes) ---

void FUN_00ba3890(int param_1)

{
  short sVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_c;
  int local_8;
  
  sVar1 = *(short *)(param_1 + 0x10);
  if (sVar1 == 10) {
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa9);
    if (cVar2 != '\0') {
      local_c = 0x156;
      local_8 = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xa9,&local_c);
    }
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xac);
    if (cVar2 == '\0') {
      return;
    }
    local_c = 0x156;
    uVar4 = 0xac;
  }
  else if ((sVar1 == 0xb) || (sVar1 == 0xc)) {
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xaa);
    if (cVar2 == '\0') {
      return;
    }
    local_c = 0x156;
    uVar4 = 0xaa;
  }
  else {
    if (sVar1 != 0xd) {
      if (sVar1 == 0xe) {
        cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xac);
        if (cVar2 == '\0') {
          return;
        }
        local_c = 0x156;
        local_8 = param_1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xac,&local_c);
        return;
      }
      if (sVar1 == 0x12) {
        cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa7);
        if (cVar2 != '\0') {
          local_c = 0x157;
          local_8 = param_1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xa7,&local_c);
        }
        cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa9);
        if (cVar2 == '\0') {
          return;
        }
        local_c = 0x157;
        local_8 = param_1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xa9,&local_c);
        return;
      }
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa7);
      if (cVar2 != '\0') {
        local_c = 0x156;
        local_8 = param_1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xa7,&local_c);
      }
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xac);
      if (cVar2 == '\0') {
        return;
      }
      local_c = 0x156;
      local_8 = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xac,&local_c);
      return;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_005ef690();
      piVar3 = (int *)FUN_00603a70();
      (**(code **)(*piVar3 + 0x88))(*(undefined4 *)(param_1 + 0x14));
      FUN_005ef690();
      piVar3 = (int *)FUN_00603a70();
      (**(code **)(*piVar3 + 0x80))(*(undefined4 *)(param_1 + 0x14),0);
      FUN_005ef690();
      piVar3 = (int *)FUN_00603a70();
      (**(code **)(*piVar3 + 0x84))(0xad);
    }
    cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xad);
    if (cVar2 == '\0') {
      return;
    }
    if (*(uint *)(param_1 + 100) < 0x10) {
      param_1 = param_1 + 0x50;
    }
    else {
      param_1 = *(int *)(param_1 + 0x50);
    }
    local_c = 0x50;
    uVar4 = 0xad;
  }
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar4,&local_c);
  return;
}



// --- FUN_00ba3b20 @ 00ba3b20 (181 bytes) ---

void FUN_00ba3b20(int param_1)

{
  int *piVar1;
  undefined4 local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar1 = (int *)FUN_00603a70();
    (**(code **)(*piVar1 + 0x88))(*(undefined4 *)(param_1 + 0x10));
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar1 = (int *)FUN_00603a70();
    (**(code **)(*piVar1 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar1 = (int *)FUN_00603a70();
    (**(code **)(*piVar1 + 0x84))(0xa9);
  }
  local_c = 0x155;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xa9,&local_c);
  return;
}



// --- FUN_00ba3be0 @ 00ba3be0 (245 bytes) ---

void FUN_00ba3be0(int param_1)

{
  int *piVar1;
  undefined4 local_c;
  int local_8;
  
  if (*(short *)(param_1 + 0x54) != 0) {
    (**(code **)(*DAT_00d76b9c + 8))(0xdc);
    local_c = 0x155;
    local_8 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xdc,&local_c);
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar1 = (int *)FUN_00603a70();
    (**(code **)(*piVar1 + 0x88))(*(undefined4 *)(param_1 + 0x10));
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar1 = (int *)FUN_00603a70();
    (**(code **)(*piVar1 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar1 = (int *)FUN_00603a70();
    (**(code **)(*piVar1 + 0x84))(0xaa);
  }
  local_c = 0x155;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xaa,&local_c);
  return;
}



// --- FUN_00ba3ce0 @ 00ba3ce0 (272 bytes) ---

void FUN_00ba3ce0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  iVar3 = 0xae;
  if (*(short *)(param_1 + 0x10) == 2) {
    iVar3 = 0xaf;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603a70();
    (**(code **)(*piVar2 + 0x88))(*(undefined4 *)(param_1 + 0x2c));
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603a70();
    (**(code **)(*piVar2 + 0x80))(*(undefined4 *)(param_1 + 0x2c),0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603a70();
    (**(code **)(*piVar2 + 0x84))(iVar3);
  }
  if (iVar3 == 0xaf) {
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb0);
    if (cVar1 != '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xb0,&local_c);
    }
  }
  (**(code **)(*DAT_00d76b9c + 8))(iVar3);
  local_c = 0x15c;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(iVar3,&local_c);
  return;
}



// --- FUN_00ba3df0 @ 00ba3df0 (248 bytes) ---

void FUN_00ba3df0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 2) {
    uVar3 = 0xb4;
  }
  else if (iVar1 == 3) {
    uVar3 = 0xb6;
  }
  else if (iVar1 == 4) {
    uVar3 = 0xc0;
  }
  else {
    if (iVar1 != 5) {
      return;
    }
    uVar3 = 0xc1;
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x10) != -1)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603a70();
    (**(code **)(*piVar2 + 0x88))(*(undefined4 *)(param_1 + 0x10));
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603a70();
    (**(code **)(*piVar2 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603a70();
    (**(code **)(*piVar2 + 0x84))(uVar3);
  }
  (**(code **)(*DAT_00d76b9c + 8))(uVar3);
  local_c = 0x15c;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar3,&local_c);
  return;
}



// --- FUN_00ba3ef0 @ 00ba3ef0 (238 bytes) ---

void FUN_00ba3ef0(undefined4 param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  (**(code **)(*DAT_00d76b9c + 8))(0xcd);
  local_8 = param_1;
  local_c = 0x173;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xcd,&local_c);
  iVar3 = FUN_0060aa80();
  if ((*(char *)(iVar3 + 0x250) != '\0') &&
     (cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xcd), cVar2 == '\0')) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    sVar1 = *(short *)(DAT_00d75748 + 4);
    iVar3 = FUN_00603a70();
    if (*(short *)(iVar3 + 0x368) != sVar1) {
      local_c = 0x45;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xcd,&local_c);
      local_c = 0x45;
      local_8 = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_c);
    }
  }
  return;
}



// --- FUN_00ba3fe0 @ 00ba3fe0 (203 bytes) ---

void FUN_00ba3fe0(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 local_c;
  int local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xe6);
  if (cVar1 == '\0') {
    (**(code **)(*DAT_00d76b9c + 8))(0xe6);
  }
  local_8 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe6,&local_8);
  local_c = 0xe6;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe6,&local_c);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x84))(0xe6);
  return;
}



// --- FUN_00ba40b0 @ 00ba40b0 (233 bytes) ---

void FUN_00ba40b0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  int local_8;
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  FUN_00604210(uVar3);
  cVar1 = FUN_0067e760(uVar3);
  if (cVar1 == '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    if (*(int *)(iVar2 + 0x2cc) == 0) {
      cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xeb);
      if (cVar1 == '\0') {
        return;
      }
      local_c = 399;
      local_8 = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xeb,&local_c);
      iVar2 = FUN_00401370(0x18);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00ba8d90();
      }
      FUN_00a24ea0(uVar3,30000);
      local_c = 0x34;
      local_8 = uVar3;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xeb,&local_c);
      return;
    }
  }
  FUN_0063c8c0(*(undefined4 *)(param_1 + 0x14),0);
  return;
}



// --- FUN_00ba41a0 @ 00ba41a0 (233 bytes) ---

void FUN_00ba41a0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  int local_8;
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  FUN_00604210(uVar3);
  cVar1 = FUN_0067e760(uVar3);
  if (cVar1 == '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    if (*(int *)(iVar2 + 0x2cc) == 0) {
      cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xeb);
      if (cVar1 == '\0') {
        return;
      }
      local_c = 400;
      local_8 = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xeb,&local_c);
      iVar2 = FUN_00401370(0x18);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00ba8d90();
      }
      FUN_00a24ea0(uVar3,30000);
      local_c = 0x34;
      local_8 = uVar3;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xeb,&local_c);
      return;
    }
  }
  FUN_0063c960(*(undefined4 *)(param_1 + 0x14),0);
  return;
}



// --- FUN_00ba4290 @ 00ba4290 (233 bytes) ---

void FUN_00ba4290(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  int local_8;
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  FUN_00604210(uVar3);
  cVar1 = FUN_0067e760(uVar3);
  if (cVar1 == '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    if (*(int *)(iVar2 + 0x2cc) == 0) {
      cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xeb);
      if (cVar1 == '\0') {
        return;
      }
      local_c = 0x191;
      local_8 = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xeb,&local_c);
      iVar2 = FUN_00401370(0x18);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00ba8d90();
      }
      FUN_00a24ea0(uVar3,30000);
      local_c = 0x34;
      local_8 = uVar3;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xeb,&local_c);
      return;
    }
  }
  FUN_0063cbe0(*(undefined4 *)(param_1 + 0x14),0);
  return;
}



// --- FUN_00ba4380 @ 00ba4380 (239 bytes) ---

void FUN_00ba4380(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 *local_8;
  
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  FUN_00604210(uVar4);
  cVar1 = FUN_0067e760(uVar4);
  if (cVar1 == '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    if (*(int *)(iVar2 + 0x2cc) == 0) {
      local_c = 0x191;
      local_8 = (undefined4 *)param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&local_c);
      puVar3 = (undefined4 *)FUN_00401370(0x18);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3[1] = 0;
        *(undefined1 *)(puVar3 + 2) = 0;
        puVar3[3] = 30000;
        *(undefined2 *)(puVar3 + 4) = 1;
        *(undefined2 *)((int)puVar3 + 0x12) = 0;
        *(undefined1 *)(puVar3 + 5) = 1;
        *puVar3 = &PTR_FUN_00cc4d5c;
      }
      FUN_00a24ea0(puVar3,30000);
      local_c = 0x34;
      local_8 = puVar3;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&local_c);
      return;
    }
  }
  FUN_0063b700(3,*(undefined2 *)(param_1 + 0x10),0);
  return;
}



// --- FUN_00ba4470 @ 00ba4470 (261 bytes) ---

void FUN_00ba4470(int param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  cVar3 = (**(code **)(*DAT_00d76b9c + 8))(0x107);
  iVar2 = param_1;
  if (cVar3 != '\0') {
    sVar1 = *(short *)(param_1 + 0x10);
    if (sVar1 == 2) {
      if (*(uint *)(param_1 + 0x2c) < 0x10) {
        local_20 = param_1 + 0x18;
      }
      else {
        local_20 = *(int *)(param_1 + 0x18);
      }
      local_24 = *(undefined4 *)(param_1 + 0x30);
      local_28 = 0x28;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x107,&local_28);
    }
    else {
      if (sVar1 == 6) {
        local_14 = 0x1aa;
        local_10 = param_1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x107,&local_14);
        local_1c = 0x1aa;
        local_18 = iVar2;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x109,&local_1c);
        param_1 = 0x13e;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x8e,&param_1);
        return;
      }
      if (sVar1 == 7) {
        local_c = 0x1aa;
        local_8 = param_1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x107,&local_c);
        return;
      }
    }
  }
  return;
}



// --- FUN_00ba4580 @ 00ba4580 (278 bytes) ---

void FUN_00ba4580(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 local_c;
  int local_8;
  
  iVar1 = param_1;
  if ((*(int *)(param_1 + 0x1c) != 0) &&
     (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 1 == 0x12)) {
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x10a);
    if (cVar2 == '\0') {
      (**(code **)(*DAT_00d76b9c + 8))(0x10a);
    }
    param_1 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x10a,&param_1);
    local_c = 0x1b1;
    local_8 = iVar1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x10a,&local_c);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x80))(*(undefined4 *)(iVar1 + 0x10),0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x84))(0x10a);
    return;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar3 = (int *)FUN_00603a70();
  (**(code **)(*piVar3 + 0x88))(*(undefined4 *)(iVar1 + 0x10));
  return;
}



// --- FUN_00ba46a0 @ 00ba46a0 (648 bytes) ---

void FUN_00ba46a0(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  if ((*(int *)(param_1 + 0x10) == -1) && (*(int *)(param_1 + 0x28) == 0)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar2 = (uint)*(ushort *)(param_1 + 0x34);
    FUN_00603a70(uVar2);
    FUN_00623b70(uVar2);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    sVar1 = *(short *)(param_1 + 0x30);
    iVar3 = FUN_00603a70();
    *(int *)(iVar3 + 0x2f0) = (int)sVar1;
    return;
  }
  puVar4 = (undefined4 *)FUN_00401370(0x18);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    puVar4[3] = 30000;
    *(undefined2 *)(puVar4 + 4) = 1;
    *(undefined2 *)((int)puVar4 + 0x12) = 0;
    *(undefined1 *)(puVar4 + 5) = 1;
    *puVar4 = &PTR_FUN_00cc4d04;
  }
  FUN_00a24ea0(puVar4,30000);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0x34);
  FUN_00603a70(uVar2);
  FUN_00623b70(uVar2);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  sVar1 = *(short *)(param_1 + 0x30);
  iVar3 = FUN_00603a70();
  *(int *)(iVar3 + 0x2f0) = (int)sVar1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  sVar1 = *(short *)(param_1 + 0x32);
  iVar3 = FUN_00603a70();
  *(int *)(iVar3 + 0x2f4) = (int)sVar1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (*(int *)(iVar3 + 0x2f8) == 2) {
    (**(code **)(*DAT_00d76b9c + 8))(0x6a);
    if (*(uint *)(param_1 + 0x2c) < 0x10) {
      local_8 = (undefined4 *)(param_1 + 0x18);
    }
    else {
      local_8 = *(undefined4 **)(param_1 + 0x18);
    }
    local_c = *(undefined4 *)(param_1 + 0x10);
    local_10 = 0x28;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&local_10);
    local_c = 0x34;
    local_8 = puVar4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&local_c);
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27da);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      local_8 = (undefined4 *)(iVar3 + 4);
    }
    else {
      local_8 = *(undefined4 **)(iVar3 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    return;
  }
  (**(code **)(*DAT_00d76b9c + 8))(0xc);
  local_8 = (undefined4 *)(int)*(short *)(param_1 + 0x30);
  local_c = 0x2d;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_c);
  local_8 = (undefined4 *)(int)*(short *)(param_1 + 0x32);
  local_c = 0x2e;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_c);
  if (*(uint *)(param_1 + 0x2c) < 0x10) {
    local_8 = (undefined4 *)(param_1 + 0x18);
  }
  else {
    local_8 = *(undefined4 **)(param_1 + 0x18);
  }
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x28;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_10);
  local_c = 0x34;
  local_8 = puVar4;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_c);
  return;
}



// --- FUN_00ba4930 @ 00ba4930 (746 bytes) ---

void FUN_00ba4930(int param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  iVar5 = param_1;
  iVar3 = (int)*(short *)(param_1 + 0x10);
  if (iVar3 == 0) {
    local_24 = (int)*(short *)(param_1 + 0x12);
    local_28 = 0x2d;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_28);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    sVar1 = *(short *)(iVar5 + 0x12);
    iVar3 = FUN_00603a70();
    *(int *)(iVar3 + 0x2f0) = (int)sVar1;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    if (*(int *)(iVar3 + 0x2f8) != 2) {
      return;
    }
    puVar7 = &DAT_00c4f132;
    if (*(short *)(iVar5 + 0x12) == 0) {
      uVar8 = 0x20a;
LAB_00ba4bbd:
      puVar7 = (undefined1 *)FUN_005f96d0(uVar8);
    }
    else if (*(short *)(iVar5 + 0x12) == 1) {
      uVar8 = 0x209;
      goto LAB_00ba4bbd;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar2 = FUN_00624550();
    if (cVar2 != '\0') {
      return;
    }
    local_40 = 2;
    local_3c = 0x2da;
    puVar6 = &local_40;
    local_38 = puVar7;
  }
  else {
    if (iVar3 == 1) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      uVar4 = (uint)*(ushort *)(iVar5 + 0x12);
      FUN_00603a70(uVar4);
      FUN_00623b70(uVar4);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar5 = FUN_00603a70();
      if (*(int *)(iVar5 + 0x2f8) != 2) {
        return;
      }
      local_18 = 0x3ea;
      local_14 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_18);
      local_1c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27da);
      if (*(uint *)(local_1c + 0x18) < 0x10) {
        local_1c = local_1c + 4;
      }
      else {
        local_1c = *(int *)(local_1c + 4);
      }
      local_20 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
      (**(code **)(*DAT_00d76b9c + 8))(0x6a);
      param_1 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&param_1);
      puVar6 = &local_8;
      local_8 = 0x3ec;
      uVar8 = 0x6a;
      goto LAB_00ba4c05;
    }
    if (iVar3 != 2) {
      return;
    }
    if (DAT_00d7574c == iVar3 + -2) {
      FUN_005ef300();
    }
    sVar1 = *(short *)(iVar5 + 0x12);
    iVar3 = FUN_00603a70();
    *(int *)(iVar3 + 0x2f4) = (int)sVar1;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    if (*(int *)(iVar3 + 0x2f8) != 2) {
      local_c = (int)*(short *)(iVar5 + 0x12);
      local_10 = 0x2e;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_10);
      return;
    }
    sVar1 = *(short *)(iVar5 + 0x12);
    puVar7 = &DAT_00c4f132;
    if (sVar1 == 0) {
      uVar8 = 0x2ceb;
LAB_00ba49dc:
      puVar7 = (undefined1 *)FUN_005f96d0(uVar8);
    }
    else {
      if (sVar1 == 1) {
        uVar8 = 0x2cbb;
        goto LAB_00ba49dc;
      }
      if (sVar1 == 2) {
        uVar8 = 0x2cbc;
        goto LAB_00ba49dc;
      }
      if (sVar1 == 3) {
        uVar8 = 0x2cec;
        goto LAB_00ba49dc;
      }
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar2 = FUN_00624550();
    if (cVar2 != '\0') {
      return;
    }
    local_34 = 2;
    local_30 = 0x2cc3;
    puVar6 = &local_34;
    local_2c = puVar7;
  }
  uVar8 = 7;
LAB_00ba4c05:
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar8,puVar6);
  return;
}



// --- FUN_00ba4c20 @ 00ba4c20 (292 bytes) ---

void FUN_00ba4c20(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined1 local_8;
  undefined1 local_7;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
    if (*(uint *)(param_1 + 100) < 0x10) {
      iVar2 = param_1 + 0x50;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x50);
    }
    FUN_00632a50(*(undefined4 *)(param_1 + 0x10),iVar2);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  if (*(uint *)(param_1 + 0x2c) < 0x10) {
    iVar2 = param_1 + 0x18;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x18);
  }
  cVar1 = FUN_0046d9f0(iVar2);
  if (cVar1 != '\0') {
    if (*(uint *)(param_1 + 100) < 0x10) {
      local_c = param_1 + 0x50;
    }
    else {
      local_c = *(int *)(param_1 + 0x50);
    }
    if (*(uint *)(param_1 + 0x48) < 0x10) {
      local_10 = param_1 + 0x34;
    }
    else {
      local_10 = *(int *)(param_1 + 0x34);
    }
    local_14 = 5;
    local_8 = 0;
    local_7 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
    return;
  }
  if (*(uint *)(param_1 + 100) < 0x10) {
    local_c = param_1 + 0x50;
  }
  else {
    local_c = *(int *)(param_1 + 0x50);
  }
  if (*(uint *)(param_1 + 0x2c) < 0x10) {
    local_10 = param_1 + 0x18;
  }
  else {
    local_10 = *(int *)(param_1 + 0x18);
  }
  local_8 = 1;
  local_7 = 1;
  local_14 = 5;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
  return;
}



// --- FUN_00ba4d50 @ 00ba4d50 (250 bytes) ---

void FUN_00ba4d50(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_00604210();
  iVar1 = param_1;
  *(undefined4 *)(iVar2 + 0x49c) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar2 + 0x4a0) = *(undefined4 *)(param_1 + 0x14);
  *(undefined2 *)(iVar2 + 0x4a4) = *(undefined2 *)(param_1 + 0x18);
  FUN_004095b0(param_1 + 0x1c,0,0xffffffff);
  *(undefined4 *)(iVar2 + 0x4c4) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(iVar2 + 0x4c8) = *(undefined4 *)(iVar1 + 0x3c);
  *(undefined2 *)(iVar2 + 0x4cc) = *(undefined2 *)(iVar1 + 0x40);
  *(undefined2 *)(iVar2 + 0x4ce) = *(undefined2 *)(iVar1 + 0x42);
  *(undefined2 *)(iVar2 + 0x4d0) = *(undefined2 *)(iVar1 + 0x44);
  FUN_004095b0(iVar1 + 0x48,0,0xffffffff);
  *(undefined4 *)(iVar2 + 0x4f0) = *(undefined4 *)(iVar1 + 100);
  *(undefined1 *)(iVar2 + 0x500) = *(undefined1 *)(iVar1 + 0x68);
  *(undefined4 *)(iVar2 + 0x504) = *(undefined4 *)(iVar1 + 0x6c);
  *(undefined2 *)(iVar2 + 0x508) = *(undefined2 *)(iVar1 + 0x70);
  *(undefined2 *)(iVar2 + 0x50a) = *(undefined2 *)(iVar1 + 0x72);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x3c);
  FUN_00603a70(uVar3);
  FUN_00625880(uVar3);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&param_1);
  return;
}



// --- FUN_00ba4e50 @ 00ba4e50 (212 bytes) ---

void FUN_00ba4e50(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  switch(*(undefined2 *)(param_1 + 0x10)) {
  case 1:
    *(undefined4 *)(iVar1 + 0x4a0) = *(undefined4 *)(param_1 + 0x14);
    break;
  case 2:
    *(undefined2 *)(iVar1 + 0x4a4) = *(undefined2 *)(param_1 + 0x14);
    break;
  case 3:
    FUN_004095b0(param_1 + 0x18,0,0xffffffff);
    break;
  case 4:
    *(undefined2 *)(iVar1 + 0x4cc) = *(undefined2 *)(param_1 + 0x14);
    break;
  case 5:
    *(undefined2 *)(iVar1 + 0x4ce) = *(undefined2 *)(param_1 + 0x14);
    break;
  case 6:
    *(undefined2 *)(iVar1 + 0x4d0) = *(undefined2 *)(param_1 + 0x14);
    break;
  case 7:
    *(bool *)(iVar1 + 0x500) = *(int *)(param_1 + 0x14) != 0;
    break;
  case 8:
    *(undefined4 *)(iVar1 + 0x504) = *(undefined4 *)(param_1 + 0x14);
    break;
  case 9:
    *(undefined4 *)(iVar1 + 0x4c4) = *(undefined4 *)(param_1 + 0x14);
    break;
  case 10:
    *(undefined2 *)(iVar1 + 0x508) = *(undefined2 *)(param_1 + 0x14);
    break;
  case 0xb:
    *(undefined2 *)(iVar1 + 0x50a) = *(undefined2 *)(param_1 + 0x14);
  }
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&param_1);
  return;
}



// --- FUN_00ba4f50 @ 00ba4f50 (839 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ba4f50(int param_1)

{
  char *pcVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  undefined1 local_d4 [28];
  undefined1 local_b8 [28];
  float local_9c;
  float local_98;
  undefined4 local_90;
  undefined4 ******local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 ******local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 ******local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 ******local_50;
  int local_4c;
  undefined1 local_48 [4];
  undefined4 ******local_44 [5];
  uint local_30;
  undefined1 local_2c [4];
  undefined4 ******local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36d0e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  piVar4 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar4 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  FUN_00604210(uVar6);
  cVar3 = FUN_0067e760(uVar6);
  if (cVar3 != '\0') {
    ExceptionList = local_10;
    return;
  }
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  FUN_00604210(uVar6);
  cVar3 = FUN_0067f040(uVar6);
  if (cVar3 != '\0') {
    ExceptionList = local_10;
    return;
  }
  puVar5 = (undefined4 *)FUN_0062eb70();
  pcVar1 = (char *)*puVar5;
  if (pcVar1 == (char *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if (*pcVar1 == '\0') {
    ExceptionList = local_10;
    return;
  }
  FUN_00409840(pcVar1);
  local_8 = 0;
  uVar6 = (**(code **)(*piVar4 + 4))();
  switch(uVar6) {
  case 7:
    if (*(int *)(param_1 + 0x34) != 0) {
      local_5c = *(undefined4 *)(param_1 + 0x30);
      local_60 = 0x10;
      local_58 = *(int *)(param_1 + 0x34);
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_60);
    }
    FUN_005ef690();
    FUN_00603a70();
    cVar3 = FUN_00624320();
    if (cVar3 != '\0') {
      FUN_005000d0(&DAT_00c71c78);
    }
    uVar6 = FUN_006829f0(local_b8,local_2c,&DAT_00c75fa4);
    local_8._0_1_ = 1;
    FUN_006e4370(local_48,uVar6,param_1 + 0x14);
    local_8._0_1_ = 3;
    FUN_006703d0();
    if (local_30 < 0x10) {
      local_44[0] = local_44;
    }
    local_90 = 1;
    local_88 = 0;
    local_8c = local_44[0];
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_90);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_006703d0();
    break;
  case 0xf:
    if (*(int *)(param_1 + 0x34) != 0) {
      local_68 = *(undefined4 *)(param_1 + 0x30);
      local_6c = 0x10;
      local_64 = *(int *)(param_1 + 0x34);
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_6c);
    }
    uVar6 = FUN_006829f0(local_d4,local_2c,&DAT_00c75fa4);
    local_8._0_1_ = 4;
    FUN_006e4370(local_48,uVar6,param_1 + 0x14);
    local_8._0_1_ = 6;
    FUN_006703d0();
    if (local_30 < 0x10) {
      local_44[0] = local_44;
    }
    local_78 = 1;
    local_70 = 0;
    local_74 = local_44[0];
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_78);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_006703d0();
    break;
  case 0x13:
    uVar6 = FUN_006b6da0();
    (**(code **)(*DAT_00d7c4e4 + 0x10))(uVar6);
    if (*(uint *)(param_1 + 0x2c) < 0x10) {
      local_7c = param_1 + 0x18;
    }
    else {
      local_7c = *(int *)(param_1 + 0x18);
    }
    if (local_14 < 0x10) {
      local_28[0] = local_28;
    }
    local_84 = 0xf;
    puVar5 = &local_84;
    local_80 = local_28[0];
    goto LAB_00ba524e;
  case 0x33:
    uVar6 = FUN_0062ed40();
    pfVar8 = &local_9c;
    FUN_005ef690(pfVar8,uVar6);
    FUN_00603a70();
    FUN_0062ed40();
    FUN_0040b610(pfVar8,uVar6);
    fVar2 = local_9c * local_9c + local_98 * local_98;
    if (fVar2 < _DAT_00ca4ea8 == (fVar2 == _DAT_00ca4ea8)) break;
    if (*(uint *)(param_1 + 0x2c) < 0x10) {
      local_4c = param_1 + 0x18;
    }
    else {
      local_4c = *(int *)(param_1 + 0x18);
    }
    if (local_14 < 0x10) {
      local_28[0] = local_28;
    }
    local_54 = 0xe;
    puVar5 = &local_54;
    local_50 = local_28[0];
LAB_00ba524e:
    (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar5);
  }
  if (piVar4[3] != 0) {
    if (*(uint *)(param_1 + 0x2c) < 0x10) {
      iVar7 = param_1 + 0x18;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x18);
    }
    FUN_00632a50(*(undefined4 *)(param_1 + 0x10),iVar7);
  }
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00ba52e0 @ 00ba52e0 (550 bytes) ---

void FUN_00ba52e0(int param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_e0 [4];
  undefined1 local_dc;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined *local_cc;
  char *local_c8;
  undefined1 local_b8 [4];
  uint local_b4;
  undefined4 local_a4;
  uint local_a0;
  undefined1 local_9c [4];
  uint local_98;
  undefined4 local_88;
  uint local_84;
  uint local_7c;
  undefined4 local_6c;
  uint local_68;
  undefined1 local_64 [4];
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  undefined4 ***local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 ***local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36d57;
  local_10 = ExceptionList;
  iVar4 = param_1 + 0x14;
  local_14 = 0;
  if (*(uint *)(param_1 + 0x2c) < 0x10) {
    local_c8 = (char *)(param_1 + 0x18);
  }
  else {
    local_c8 = *(char **)(param_1 + 0x18);
  }
  local_cc = (undefined *)0xba5320;
  ExceptionList = &local_10;
  FUN_00604210();
  local_cc = (undefined *)0xba5327;
  cVar3 = FUN_0067e7d0();
  if (cVar3 == '\0') {
    if (*(uint *)(param_1 + 0x2c) < 0x10) {
      local_c8 = (char *)(param_1 + 0x18);
    }
    else {
      local_c8 = *(char **)(param_1 + 0x18);
    }
    local_cc = (undefined *)0xba5343;
    FUN_00604210();
    local_cc = (undefined *)0xba534a;
    cVar3 = FUN_0067fbe0();
    if (cVar3 == '\0') {
      if (*(int *)(param_1 + 0x50) != 0) {
        local_1c = *(undefined4 *)(param_1 + 0x4c);
        local_c8 = (char *)&local_20;
        local_20 = 0x10;
        local_cc = (undefined *)0x7;
        iStack_d0 = 0xba537c;
        local_18 = *(int *)(param_1 + 0x50);
        (**(code **)(*DAT_00d76b9c + 0x10))();
      }
      if (*(int *)(param_1 + 0x28) == 0) {
        local_c8 = "NoBody";
        local_cc = (undefined *)0xba538e;
        iVar4 = FUN_00409840();
        local_8 = 0;
        local_14 = 1;
      }
      local_c8 = (char *)0xffffffff;
      local_cc = (undefined *)0x0;
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      uStack_d4 = 0xba53b6;
      iStack_d0 = iVar4;
      FUN_004095b0();
      piVar2 = DAT_00d7c4e4;
      local_8 = 2;
      if ((local_14 & 1) != 0) {
        if (0xf < local_68) {
          local_c8 = (char *)local_7c;
                    /* WARNING: Subroutine does not return */
          local_cc = &UNK_00ba53d2;
          FUN_004013b0();
        }
        local_68 = 0xf;
        local_6c = 0;
        local_7c = local_7c & 0xffffff00;
      }
      local_c8 = (char *)0xf;
      local_cc = (undefined *)0x0;
      local_dc = 0;
      FUN_004095b0(param_1 + 0x30,0,0xffffffff);
      uVar5 = (**(code **)(*piVar2 + 0x3c))(local_b8);
      local_8._0_1_ = 3;
      uVar6 = FUN_006829f0(local_9c,local_64,&DAT_00c75fa4);
      local_8._0_1_ = 4;
      FUN_006e4370(local_48,uVar6,uVar5);
      if (0xf < local_84) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_98);
      }
      local_84 = 0xf;
      local_88 = 0;
      local_98 = local_98 & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,7);
      if (0xf < local_a0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_b4);
      }
      local_a0 = 0xf;
      local_a4 = 0;
      local_b4 = local_b4 & 0xffffff00;
      local_28 = local_44[0];
      if (local_30 < 0x10) {
        local_28 = local_44;
      }
      puVar1 = (undefined1 *)(param_1 + 0x10);
      param_1 = CONCAT31((int3)((uint)auStack_e0 >> 8),*puVar1);
      local_24 = param_1;
      local_2c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44[0]);
      }
      local_30 = 0xf;
      local_34 = 0;
      local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
      if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00ba5520 @ 00ba5520 (400 bytes) ---

void FUN_00ba5520(int param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  undefined1 auStack_a4 [4];
  undefined1 local_a0;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 *local_8c;
  undefined1 local_7c [4];
  undefined4 local_78;
  uint local_64;
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  undefined4 ***local_40 [5];
  uint local_2c;
  undefined4 local_28;
  undefined4 ***local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36d79;
  local_10 = ExceptionList;
  if (*(uint *)(param_1 + 0x2c) < 0x10) {
    local_8c = (undefined4 *)(param_1 + 0x18);
  }
  else {
    local_8c = *(undefined4 **)(param_1 + 0x18);
  }
  local_90 = 0xba5559;
  ExceptionList = &local_10;
  FUN_00604210();
  local_90 = 0xba5560;
  cVar3 = FUN_0067e7d0();
  if (cVar3 == '\0') {
    if (*(uint *)(param_1 + 0x2c) < 0x10) {
      local_8c = (undefined4 *)(param_1 + 0x18);
    }
    else {
      local_8c = *(undefined4 **)(param_1 + 0x18);
    }
    local_90 = 0xba557b;
    FUN_00604210();
    local_90 = 0xba5582;
    cVar3 = FUN_0067fbe0();
    if (cVar3 == '\0') {
      if (*(int *)(param_1 + 0x50) != 0) {
        local_18 = *(undefined4 *)(param_1 + 0x4c);
        local_8c = &local_1c;
        local_1c = 0x10;
        local_90 = 7;
        uStack_94 = 0xba55b2;
        local_14 = *(int *)(param_1 + 0x50);
        (**(code **)(*DAT_00d76b9c + 0x10))();
      }
      piVar2 = DAT_00d7c4e4;
      local_8c = (undefined4 *)0xf;
      local_90 = 0;
      local_a0 = 0;
      FUN_004095b0(param_1 + 0x30,0,0xffffffff);
      (**(code **)(*piVar2 + 0x3c))(local_44);
      local_8 = 0;
      if (*(int *)(param_1 + 0x28) != 0) {
        uVar4 = FUN_006829f0(local_7c,param_1 + 0x14,&DAT_00c75fa4);
        local_8._0_1_ = 1;
        uVar4 = FUN_006e4370(local_60,uVar4,local_44);
        local_8._0_1_ = 2;
        FUN_004095b0(uVar4,0,0xffffffff);
        if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_5c);
        }
        local_48 = 0xf;
        local_4c = 0;
        local_5c = local_5c & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_78);
        }
      }
      local_24 = local_40[0];
      if (local_2c < 0x10) {
        local_24 = local_40;
      }
      puVar1 = (undefined1 *)(param_1 + 0x10);
      param_1 = CONCAT31((int3)((uint)auStack_a4 >> 8),*puVar1);
      local_20 = param_1;
      local_28 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
      if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00ba56c0 @ 00ba56c0 (805 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ba56c0(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puStack_80;
  undefined4 *local_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 ***pppuStack_64;
  undefined1 local_54 [28];
  undefined1 local_38 [4];
  undefined4 ***local_34 [5];
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar5 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36da3;
  local_10 = ExceptionList;
  local_11 = *(int *)(param_1 + 0x30) != 0;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    pppuStack_64 = (undefined4 ***)0xba56f7;
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  pppuStack_64 = *(undefined4 ****)(iVar5 + 0x10);
  local_68 = (undefined4 *)0xba570c;
  piVar3 = (int *)FUN_00603010();
  piVar1 = DAT_00d7c4e4;
  iVar6 = iVar5;
  if (piVar3 != (int *)0x0) {
    pppuStack_64 = *(undefined4 ****)(iVar5 + 0x14);
    local_1c = (undefined1 *)&puStack_80;
    local_68 = (undefined4 *)0xf;
    local_6c = (undefined4 *)0x0;
    local_7c = (undefined4 *)((uint)local_7c & 0xffffff00);
    FUN_004095b0((undefined1 *)(iVar5 + 0x1c),0,0xffffffff);
    uVar4 = (**(code **)(*piVar1 + 0x3c))(local_38);
    local_8 = 0;
    (**(code **)(*piVar3 + 4))();
    local_6c = (undefined4 *)0xba577a;
    local_68 = (undefined4 *)uVar4;
    FUN_00669cd0();
    local_8 = 0xffffffff;
    if (0xf < local_20) {
      pppuStack_64 = local_34[0];
                    /* WARNING: Subroutine does not return */
      local_68 = (undefined4 *)&UNK_00ba5790;
      FUN_004013b0();
    }
    if (DAT_00d7574c == 0) {
      pppuStack_64 = (undefined4 ***)0xba57a1;
      FUN_005ef300();
    }
    pppuStack_64 = *(undefined4 ****)(param_1 + 0x10);
    local_68 = (undefined4 *)0xba57b3;
    FUN_00603a70();
    local_68 = (undefined4 *)0xba57ba;
    FUN_00625880();
    iVar6 = param_1;
    if (piVar3[3] != 0) {
      if (local_11 != '\0') {
        if (DAT_00d7574c == 0) {
          pppuStack_64 = (undefined4 ***)0xba57dd;
          FUN_005ef300();
        }
        pppuStack_64 = (undefined4 ***)0xba57e8;
        FUN_00603a70();
        pppuStack_64 = (undefined4 ***)0xba57ef;
        cVar2 = FUN_00624320();
        if (cVar2 == '\0') {
          pppuStack_64 = (undefined4 ***)0x2637;
          local_68 = (undefined4 *)0xba5807;
          pppuStack_64 = (undefined4 ***)FUN_005f96d0();
          local_68 = (undefined4 *)0xba5810;
          FUN_00409840();
          piVar1 = DAT_00d7c4e4;
          local_1c = (undefined1 *)&local_7c;
          local_8 = 1;
          puStack_80 = (undefined1 *)(iVar5 + 0x1c);
          FUN_00409770();
          puStack_80 = local_54;
          iVar5 = (**(code **)(*piVar1 + 0x3c))();
          local_8._0_1_ = 2;
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pppuStack_64 = (undefined4 ***)(iVar5 + 4);
          }
          else {
            pppuStack_64 = *(undefined4 ****)(iVar5 + 4);
          }
          local_6c = (undefined4 *)local_38;
          local_68 = (undefined4 *)&DAT_00c4f13c;
          uStack_70 = 0xba585d;
          FUN_004ff500();
          local_8._0_1_ = 1;
          pppuStack_64 = (undefined4 ***)0xba586c;
          FUN_006703d0();
          if (local_20 < 0x10) {
            local_34[0] = local_34;
          }
          local_68 = (undefined4 *)0xba587d;
          pppuStack_64 = local_34[0];
          local_18 = FUN_00455150();
          pppuStack_64 = (undefined4 ***)_DAT_00c468a0;
          local_68 = &local_18;
          local_6c = (undefined4 *)0x5;
          local_8._0_1_ = 3;
          uStack_70 = 0xba589a;
          FUN_00633710();
          local_8 = CONCAT31(local_8._1_3_,1);
          pppuStack_64 = (undefined4 ***)0xba58a6;
          FUN_00401710();
          local_8 = 0xffffffff;
          pppuStack_64 = (undefined4 ***)0xba58b5;
          FUN_006703d0();
          iVar6 = param_1;
          goto LAB_00ba58c3;
        }
      }
      pppuStack_64 = (undefined4 ***)0x5;
      local_68 = (undefined4 *)0xba58c0;
      FUN_006337d0();
      iVar6 = param_1;
    }
  }
LAB_00ba58c3:
  pppuStack_64 = (undefined4 ***)0xba58c8;
  iVar5 = FUN_00604210();
  if (*(int *)(iVar6 + 0x10) == *(int *)(iVar5 + 0x114)) {
    param_1 = 0x4d;
    if (local_11 != '\0') {
      pppuStack_64 = (undefined4 ***)&param_1;
      local_68 = (undefined4 *)0xf;
      local_6c = (undefined4 *)0xba58f7;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      ExceptionList = local_10;
      return;
    }
    pppuStack_64 = (undefined4 ***)&param_1;
    local_68 = (undefined4 *)0xf;
    local_6c = (undefined4 *)0xba5917;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    local_6c = &param_1;
    param_1 = 0x4f;
    uStack_70 = 0xf;
    puStack_74 = (undefined4 *)0xba5932;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    puStack_74 = &param_1;
    param_1 = 0x4f;
    uStack_78 = 0x23;
    local_7c = (undefined4 *)0xba5948;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    local_7c = &param_1;
    param_1 = 0x4f;
    puStack_80 = (undefined1 *)0x3e;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    param_1 = 0x4f;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe,&param_1);
    param_1 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe,&param_1);
    local_18 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3e,&local_18);
    FUN_00604210();
    FUN_0067f860();
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar4 = *(undefined4 *)(iVar6 + 0x10);
    FUN_00603a70(uVar4);
    FUN_00625880(uVar4);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00ba59f0 @ 00ba59f0 (417 bytes) ---

void FUN_00ba59f0(void)

{
  int iVar1;
  int *piVar2;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36db5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar1 = FUN_00604210();
  piVar2 = (int *)FUN_00603010(*(undefined4 *)(iVar1 + 0x114));
  if (piVar2 != (int *)0x0) {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = local_34 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    (**(code **)(*piVar2 + 4))();
    FUN_00669cd0(local_38,0);
    local_8 = 0xffffffff;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_00625e00();
    if (piVar2[3] != 0) {
      FUN_006337d0(5);
    }
  }
  FUN_00604210();
  FUN_0067f860();
  FUN_00680960();
  local_14 = 0x4d;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_14);
  local_14 = 0x4f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_14);
  local_14 = 0x4f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x23,&local_14);
  local_14 = 0x4f;
  (**(code **)(*DAT_00d76b9c + 0x10))(100,&local_14);
  local_18 = 0x3ea;
  local_14 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x75,&local_18);
  local_1c = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_1c);
  ExceptionList = local_10;
  return;
}



// --- FUN_00ba5ba0 @ 00ba5ba0 (210 bytes) ---

void FUN_00ba5ba0(int param_1)

{
  char cVar1;
  undefined4 ***pppuVar2;
  undefined4 uVar3;
  undefined4 **local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36dc7;
  local_10 = ExceptionList;
  if (*(short *)(param_1 + 0x30) == 1) {
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    ExceptionList = &local_10;
    FUN_00604210(uVar3);
    cVar1 = FUN_0067e760(uVar3);
    if (cVar1 == '\0') {
      if (*(uint *)(param_1 + 0x2c) < 0x10) {
        local_14 = param_1 + 0x18;
      }
      else {
        local_14 = *(int *)(param_1 + 0x18);
      }
      local_18 = *(undefined4 *)(param_1 + 0x10);
      local_1c = 0x10e;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&local_1c);
    }
    else {
      local_20 = 0xf;
      local_24 = 0;
      local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 0;
      pppuVar2 = (undefined4 ***)local_34[0];
      if (local_20 < 0x10) {
        pppuVar2 = local_34;
      }
      FUN_0063b530(*(undefined4 *)(param_1 + 0x10),pppuVar2,3);
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00ba5c90 @ 00ba5c90 (482 bytes) ---

void FUN_00ba5c90(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_00604210();
  *(undefined4 *)(iVar1 + 0x49c) = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x4c8);
  FUN_00603a70(uVar2);
  FUN_00625880(uVar2);
  *(undefined4 *)(iVar1 + 0x4a0) = 0;
  *(undefined2 *)(iVar1 + 0x4a4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(iVar1 + 0x4c4) = 0;
  *(undefined4 *)(iVar1 + 0x4c8) = 0;
  *(undefined2 *)(iVar1 + 0x4cc) = 0;
  *(undefined2 *)(iVar1 + 0x4ce) = 0;
  *(undefined2 *)(iVar1 + 0x4d0) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(iVar1 + 0x4f8) = 0;
  *(undefined2 *)(iVar1 + 0x4f4) = 0;
  *(undefined4 *)(iVar1 + 0x4fc) = 0;
  *(undefined1 *)(iVar1 + 0x500) = 0;
  *(undefined4 *)(iVar1 + 0x504) = 0;
  *(undefined2 *)(iVar1 + 0x508) = 0;
  *(undefined2 *)(iVar1 + 0x50a) = 0;
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&local_8);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&local_c);
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x20,&local_8);
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_8);
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_8);
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_8);
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&local_8);
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&local_8);
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&local_8);
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&local_8);
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&local_8);
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&local_8);
  return;
}



// --- FUN_00ba5e80 @ 00ba5e80 (843 bytes) ---

void FUN_00ba5e80(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_34 [12];
  undefined1 local_28 [8];
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = FUN_00604210();
  iVar2 = param_1;
  if (*(char *)(param_1 + 0x10) == '\0') {
    for (param_1 = 0;
        (uVar3 = param_1, *(int *)(iVar2 + 0x18) != 0 &&
        (param_1 < (uint)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x18) >> 2)));
        param_1 = param_1 + 1) {
      if ((*(int *)(iVar2 + 0x28) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x2c) - *(int *)(iVar2 + 0x28) >> 2) <= param_1)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(iVar2 + 0x28);
      iVar5 = uVar3 * 4;
      if ((*(int *)(iVar2 + 0x18) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x18) >> 2) <= param_1)) {
        FUN_004dd294();
      }
      iVar6 = local_8;
      local_10 = *(int *)(iVar4 + iVar5);
      local_14 = *(int *)(iVar5 + *(int *)(iVar2 + 0x18));
      FUN_00670620(local_28,&local_14);
      if ((*(int *)(iVar2 + 0x28) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x2c) - *(int *)(iVar2 + 0x28) >> 2) <= param_1)) {
        FUN_004dd294();
      }
      *(int *)(iVar6 + 0x2ac) = *(int *)(iVar6 + 0x2ac) + *(int *)(iVar5 + *(int *)(iVar2 + 0x28));
      if ((*(int *)(iVar2 + 0x18) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x18) >> 2) <= param_1)) {
        FUN_004dd294();
      }
      FUN_0067fe40(*(undefined4 *)(iVar5 + *(int *)(iVar2 + 0x18)));
    }
  }
  else if (*(char *)(param_1 + 0x10) == '\x01') {
    for (param_1 = 0;
        (uVar3 = param_1, iVar4 = *(int *)(iVar2 + 0x18), iVar4 != 0 &&
        (param_1 < (uint)(*(int *)(iVar2 + 0x1c) - iVar4 >> 2))); param_1 = param_1 + 1) {
      if ((iVar4 == 0) || ((uint)(*(int *)(iVar2 + 0x1c) - iVar4 >> 2) <= param_1)) {
        FUN_004dd294();
      }
      iVar5 = local_8;
      iVar4 = uVar3 * 4;
      iVar6 = local_8 + 0x478;
      FUN_006fb9a0(&local_14,*(int *)(iVar2 + 0x18) + iVar4);
      local_20 = *(int *)(iVar5 + 0x47c);
      if ((local_14 == 0) || (local_14 != iVar6)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(iVar2 + 0x28);
      if (local_10 == local_20) {
        if ((iVar5 == 0) || ((uint)(*(int *)(iVar2 + 0x2c) - iVar5 >> 2) <= param_1)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(iVar2 + 0x28);
        local_c = *(int *)(iVar4 + iVar5);
        if ((iVar5 == 0) || ((uint)(*(int *)(iVar2 + 0x2c) - iVar5 >> 2) <= param_1)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(iVar2 + 0x28);
        if ((*(int *)(iVar2 + 0x18) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x18) >> 2) <= param_1)) {
          FUN_004dd294();
        }
        local_1c = *(undefined4 *)(iVar4 + *(int *)(iVar2 + 0x18));
        local_18 = *(undefined4 *)(iVar5 + iVar4);
        FUN_00670620(local_34,&local_1c);
        if ((*(int *)(iVar2 + 0x18) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x18) >> 2) <= param_1)) {
          FUN_004dd294();
        }
        FUN_0067fe40(*(undefined4 *)(iVar4 + *(int *)(iVar2 + 0x18)));
        piVar1 = DAT_00d7c4e4;
        if ((*(int *)(iVar2 + 0x18) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x18) >> 2) <= param_1)) {
          FUN_004dd294();
        }
        iVar4 = (**(code **)(*piVar1 + 0xbc))(*(undefined4 *)(*(int *)(iVar2 + 0x18) + iVar4));
        if (iVar4 != 0) {
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2713);
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            iVar5 = iVar5 + 4;
          }
          else {
            iVar5 = *(int *)(iVar5 + 4);
          }
          if (*(uint *)(iVar4 + 0x38) < 0x10) {
            iVar4 = iVar4 + 0x24;
          }
          else {
            iVar4 = *(int *)(iVar4 + 0x24);
          }
          FUN_0060ca20(iVar4,1,iVar5,0,0xffffff);
        }
      }
      else {
        if ((iVar5 == 0) || ((uint)(*(int *)(iVar2 + 0x2c) - iVar5 >> 2) <= param_1)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(iVar2 + 0x28);
        if (local_14 == 0) {
          FUN_004dd294();
        }
        if (local_10 == *(int *)(local_14 + 4)) {
          FUN_004dd294();
        }
        local_c = *(int *)(iVar5 + iVar4) - *(int *)(local_10 + 0x10);
        if ((*(int *)(iVar2 + 0x28) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x2c) - *(int *)(iVar2 + 0x28) >> 2) <= param_1)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(iVar2 + 0x28);
        if (local_10 == *(int *)(local_14 + 4)) {
          FUN_004dd294();
        }
        *(undefined4 *)(local_10 + 0x10) = *(undefined4 *)(iVar5 + iVar4);
      }
      *(int *)(local_8 + 0x2ac) = *(int *)(local_8 + 0x2ac) + local_c;
    }
  }
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(99,&param_1);
  return;
}



// --- FUN_00ba61d0 @ 00ba61d0 (182 bytes) ---

void FUN_00ba61d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  FUN_00603a70(uVar3);
  iVar2 = FUN_00625000(uVar3);
  if (iVar2 != 0) {
    iVar1 = iVar2 + 0x54;
    if (iVar1 != param_1 + 0x18) {
      FUN_006a33a0(&local_c,iVar1,**(undefined4 **)(iVar2 + 0x58),iVar1,
                   *(undefined4 **)(iVar2 + 0x58));
      FUN_005fa180(param_1 + 0x18);
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  local_c = 0x33;
  local_8 = param_1;
  if (*(int *)(iVar2 + 0x2f8) != 2) {
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_c);
    return;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&local_c);
  return;
}



// --- FUN_00ba6290 @ 00ba6290 (1146 bytes) ---

void FUN_00ba6290(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 local_1c [8];
  int local_14;
  uint local_10;
  undefined1 local_c [4];
  int *local_8;
  
  iVar5 = FUN_00604210();
  iVar3 = (int)param_1;
  iVar7 = iVar5 + 0x3c8;
  local_10 = iVar5;
  if ((((*(short *)((int)param_1 + 0x36) == -1) && (*(short *)((int)param_1 + 0x30) == -1)) &&
      (*(short *)((int)param_1 + 0x32) == -1)) && (*(char *)((int)param_1 + 0x38) == '\0')) {
    piVar6 = (int *)FUN_0060d780(local_c);
    iVar9 = *piVar6;
    piVar6 = (int *)piVar6[1];
    local_14 = iVar9;
    while( true ) {
      param_1 = *(int **)(iVar5 + 0x3d0);
      if (param_1 < *(int **)(iVar5 + 0x3cc)) {
        FUN_004dd294();
        iVar9 = local_14;
      }
      if ((iVar9 == 0) || (iVar9 != iVar7)) {
        FUN_004dd294();
        iVar9 = local_14;
      }
      if (piVar6 == param_1) goto LAB_00ba637c;
      if (iVar9 == 0) {
        FUN_004dd294();
        iVar9 = local_14;
      }
      if (*(int **)(iVar9 + 8) <= piVar6) {
        FUN_004dd294();
        iVar9 = local_14;
      }
      if (*(int *)(*piVar6 + 8) == *(int *)(iVar3 + 0x10)) break;
      if (*(int **)(iVar9 + 8) <= piVar6) {
        FUN_004dd294();
        iVar9 = local_14;
      }
      piVar6 = piVar6 + 1;
    }
    if (*(int **)(iVar9 + 8) <= piVar6) {
      FUN_004dd294();
    }
    piVar1 = (int *)*piVar6;
    piVar8 = piVar1 + 1;
    LOCK();
    iVar7 = *piVar8 + -1;
    *piVar8 = iVar7;
    UNLOCK();
    if (iVar7 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    FUN_00ba9090(&local_14,local_14,piVar6);
LAB_00ba637c:
    local_10 = *(int *)(iVar3 + 0x10);
    local_14 = 0x51;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_14);
    param_1 = (int *)&DAT_000003ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&param_1);
  }
  else {
    piVar6 = *(int **)(iVar5 + 0x3cc);
    if (*(int **)(iVar5 + 0x3d0) < piVar6) {
      FUN_004dd294();
    }
    while( true ) {
      param_1 = *(int **)(iVar5 + 0x3d0);
      if (param_1 < *(int **)(iVar5 + 0x3cc)) {
        FUN_004dd294();
      }
      if (iVar7 == 0) {
        FUN_004dd294();
      }
      if (piVar6 == param_1) goto LAB_00ba643a;
      if (iVar7 == 0) {
        FUN_004dd294();
      }
      if (*(int **)(iVar5 + 0x3d0) <= piVar6) {
        FUN_004dd294();
      }
      if (*(int *)(*piVar6 + 8) == *(int *)(iVar3 + 0x10)) break;
      if (*(int **)(iVar5 + 0x3d0) <= piVar6) {
        FUN_004dd294();
      }
      piVar6 = piVar6 + 1;
    }
    if (*(int **)(iVar5 + 0x3d0) <= piVar6) {
      FUN_004dd294();
    }
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x0) {
LAB_00ba643a:
      piVar6 = (int *)FUN_004d95b0(0x170);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        *piVar6 = (int)NiRefObject::vftable;
        piVar6[1] = 0;
        LOCK();
        DAT_00d6f980 = DAT_00d6f980 + 1;
        UNLOCK();
        piVar6[4] = 0;
        *piVar6 = (int)&PTR_FUN_00cc4de8;
        piVar6[0x53] = 0xf;
        piVar6[0x52] = 0;
        *(undefined1 *)(piVar6 + 0x4e) = 0;
        piVar6[0x5a] = 0xf;
        piVar6[0x59] = 0;
        *(undefined1 *)(piVar6 + 0x55) = 0;
      }
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
      piVar8 = *(int **)(iVar5 + 0x3cc);
      local_8 = piVar6;
      if ((piVar8 == (int *)0x0) ||
         ((uint)(*(int *)(iVar5 + 0x3d4) - (int)piVar8 >> 2) <=
          (uint)(*(int *)(iVar5 + 0x3d0) - (int)piVar8 >> 2))) {
        param_1 = *(int **)(iVar5 + 0x3d0);
        if (param_1 < piVar8) {
          FUN_004dd294();
        }
        FUN_006c7090(local_1c,iVar7,param_1,&local_8);
      }
      else {
        puVar2 = *(undefined4 **)(iVar5 + 0x3d0);
        *puVar2 = piVar6;
        *(undefined4 **)(iVar5 + 0x3d0) = puVar2 + 1;
        param_1 = piVar6;
      }
    }
    if (*(int *)(local_10 + 0x114) == *(int *)(iVar3 + 0x10)) {
      uVar10 = 0xb;
      *(undefined1 *)(local_10 + 0x390) = *(undefined1 *)(iVar3 + 0x3c);
      FUN_00604210(0xb);
      cVar4 = FUN_0067ef70(uVar10);
      if (cVar4 == '\0') {
        local_14 = 0x3ea;
        local_10 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xa5,&local_14);
        local_14 = 0x3ea;
        local_10 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xa6,&local_14);
      }
    }
    piVar6[2] = *(int *)(iVar3 + 0x10);
    *(undefined2 *)(piVar6 + 3) = *(undefined2 *)(iVar3 + 0x36);
    *(undefined2 *)((int)piVar6 + 0xe) = *(undefined2 *)(iVar3 + 0x30);
    if (*(uint *)(iVar3 + 0x2c) < 0x10) {
      iVar7 = iVar3 + 0x18;
    }
    else {
      iVar7 = *(int *)(iVar3 + 0x18);
    }
    iVar5 = piVar6[4];
    if (iVar5 != iVar7) {
      iVar7 = FUN_00455150(iVar7);
      piVar6[4] = iVar7;
      if (iVar5 != 0) {
        local_10 = (uint)*(ushort *)(iVar5 + -2);
        piVar8 = (int *)(iVar5 + -8);
        LOCK();
        iVar7 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar7 == 2) {
          param_1 = (int *)GetCurrentThreadId();
          do {
            piVar8 = (int *)0x0;
            LOCK();
            piVar1 = param_1;
            if (DAT_00d5a270 != (int *)0x0) {
              piVar8 = DAT_00d5a270;
              piVar1 = DAT_00d5a270;
            }
            DAT_00d5a270 = piVar1;
            UNLOCK();
          } while (piVar8 != (int *)0x0);
          FUN_00455030(iVar5,local_10);
          LOCK();
          DAT_00d5a270 = (int *)0x0;
          UNLOCK();
        }
      }
    }
    *(undefined2 *)(piVar6 + 5) = *(undefined2 *)(iVar3 + 0x32);
    local_10 = iVar3;
    *(bool *)((int)piVar6 + 0x16) = *(char *)(iVar3 + 0x38) == '\x01';
    *(undefined2 *)(piVar6 + 6) = *(undefined2 *)(iVar3 + 0x3a);
    *(undefined2 *)(piVar6 + 0x49) = *(undefined2 *)(iVar3 + 0x3e);
    *(ushort *)((int)piVar6 + 0x126) = (ushort)*(byte *)(iVar3 + 0x3c);
    piVar6[0x4a] = *(int *)(iVar3 + 0x40);
    *(undefined2 *)(piVar6 + 0x5b) = *(undefined2 *)(iVar3 + 0x88);
    *(undefined2 *)((int)piVar6 + 0x16e) = *(undefined2 *)(iVar3 + 0x8a);
    local_14 = 0x4b;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_14);
    local_14 = 0x4b;
    local_10 = iVar3;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x23,&local_14);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar10 = *(undefined4 *)(iVar3 + 0x10);
  FUN_00603a70(uVar10);
  FUN_00625880(uVar10);
  param_1 = (int *)0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&param_1);
  param_1 = (int *)0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&param_1);
  param_1 = (int *)0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x23,&param_1);
  param_1 = (int *)0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(100,&param_1);
  return;
}



// --- FUN_00ba6710 @ 00ba6710 (933 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00ba678b) */

void FUN_00ba6710(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *_Src;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  iVar2 = FUN_00604210();
  local_c = FUN_00604210();
  local_c = local_c + 0x3d8;
  local_10 = FUN_00604210();
  local_10 = local_10 + 1000;
  FUN_0067f9e0(iVar2 + 1000);
  FUN_0067f9e0(iVar2 + 0x3d8);
  iVar2 = (int)param_1;
  local_14 = *(undefined4 **)((int)param_1 + 0x18);
  uVar6 = 0;
  if (*(undefined4 **)((int)param_1 + 0x1c) < local_14) {
    param_1 = local_14;
    FUN_004dd294();
    local_14 = param_1;
  }
  param_1 = (undefined4 *)0x0;
  while( true ) {
    local_8 = *(undefined4 **)(iVar2 + 0x1c);
    if (local_8 < *(undefined4 **)(iVar2 + 0x18)) {
      FUN_004dd294();
    }
    if (local_14 == local_8) break;
    local_8 = (undefined4 *)0x0;
    if ((*(int *)(iVar2 + 0x38) == 0) ||
       ((uint)(*(int *)(iVar2 + 0x3c) - *(int *)(iVar2 + 0x38) >> 1) <= uVar6)) {
      FUN_004dd294();
    }
    sVar1 = *(short *)(*(int *)(iVar2 + 0x38) + uVar6 * 2);
    if ((-1 < sVar1) && ((sVar1 < 2 || (sVar1 == 3)))) {
      puVar3 = (undefined4 *)FUN_004d95b0(0x124);
      puVar5 = (undefined4 *)0x0;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = NiRefObject::vftable;
        puVar3[1] = 0;
        LOCK();
        DAT_00d6f980 = DAT_00d6f980 + 1;
        UNLOCK();
        *puVar3 = &PTR_FUN_00cc4d88;
        puVar3[4] = 0;
        puVar5 = puVar3;
      }
      local_8 = puVar5;
      if ((*(int *)(iVar2 + 0x98) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x9c) - *(int *)(iVar2 + 0x98)) <= uVar6)) {
        FUN_004dd294();
      }
      *(bool *)((int)puVar5 + 0x16) = *(char *)(uVar6 + *(int *)(iVar2 + 0x98)) == '\x01';
      if ((*(int *)(iVar2 + 0x88) == 0) ||
         ((uint)((*(int *)(iVar2 + 0x8c) - *(int *)(iVar2 + 0x88)) / 0x1c) <= uVar6)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(iVar2 + 0x88) + (int)param_1;
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        _Src = (char *)(iVar4 + 4);
      }
      else {
        _Src = *(char **)(iVar4 + 4);
      }
      _strcpy_s((char *)((int)puVar5 + 0x1a),0x104,_Src);
      if ((*(int *)(iVar2 + 0x28) == 0) ||
         ((uint)((*(int *)(iVar2 + 0x2c) - *(int *)(iVar2 + 0x28)) / 0x1c) <= uVar6)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(iVar2 + 0x28) + (int)param_1;
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      FUN_00413170(iVar4);
      if ((*(int *)(iVar2 + 0x18) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x18) >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      puVar5[2] = *(undefined4 *)(*(int *)(iVar2 + 0x18) + uVar6 * 4);
      if ((*(int *)(iVar2 + 0x78) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x7c) - *(int *)(iVar2 + 0x78) >> 1) <= uVar6)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar5 + 3) = *(undefined2 *)(*(int *)(iVar2 + 0x78) + uVar6 * 2);
      if ((*(int *)(iVar2 + 0x48) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x4c) - *(int *)(iVar2 + 0x48) >> 1) <= uVar6)) {
        FUN_004dd294();
      }
      *(undefined2 *)((int)puVar5 + 0xe) = *(undefined2 *)(*(int *)(iVar2 + 0x48) + uVar6 * 2);
      if ((*(int *)(iVar2 + 0x58) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x5c) - *(int *)(iVar2 + 0x58) >> 1) <= uVar6)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(*(int *)(iVar2 + 0x58) + uVar6 * 2);
      if ((*(int *)(iVar2 + 0xb8) == 0) ||
         ((uint)(*(int *)(iVar2 + 0xbc) - *(int *)(iVar2 + 0xb8)) <= uVar6)) {
        FUN_004dd294();
      }
      *(bool *)((int)puVar5 + 0x11e) = *(char *)(uVar6 + *(int *)(iVar2 + 0xb8)) != '\0';
      if ((*(int *)(iVar2 + 200) == 0) ||
         ((uint)(*(int *)(iVar2 + 0xcc) - *(int *)(iVar2 + 200) >> 1) <= uVar6)) {
        FUN_004dd294();
      }
      *(undefined2 *)(puVar5 + 0x48) = *(undefined2 *)(*(int *)(iVar2 + 200) + uVar6 * 2);
      LOCK();
      puVar5[1] = puVar5[1] + 1;
      UNLOCK();
    }
    if ((*(int *)(iVar2 + 0x38) == 0) ||
       ((uint)(*(int *)(iVar2 + 0x3c) - *(int *)(iVar2 + 0x38) >> 1) <= uVar6)) {
      FUN_004dd294();
    }
    sVar1 = *(short *)(*(int *)(iVar2 + 0x38) + uVar6 * 2);
    if (((sVar1 == 0) || (sVar1 == 1)) || (sVar1 == 3)) {
      FUN_00ba9d20(&local_8);
    }
    param_1 = (undefined4 *)((int)param_1 + 0x1c);
    uVar6 = uVar6 + 1;
    if (*(undefined4 **)(iVar2 + 0x1c) <= local_14) {
      FUN_004dd294();
    }
    local_14 = local_14 + 1;
  }
  param_1 = (undefined4 *)0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&param_1);
  local_14 = (undefined4 *)(uint)*(ushort *)(iVar2 + 0x10);
  local_18 = 0x35;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe,&local_18);
  local_18 = 0x36;
  local_14 = (undefined4 *)iVar2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe,&local_18);
  param_1 = (undefined4 *)0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe,&param_1);
  param_1 = (undefined4 *)0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&param_1);
  return;
}



// --- FUN_00ba6ac0 @ 00ba6ac0 (675 bytes) ---

void FUN_00ba6ac0(uint param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_a4 [4];
  undefined1 local_a0;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  int *local_90;
  undefined4 *local_8c;
  undefined1 local_7c [8];
  undefined4 local_74;
  uint local_60;
  undefined4 local_5c [2];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  int local_3c [3];
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  undefined1 *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36de1;
  local_10 = ExceptionList;
  local_8c = (undefined4 *)0xba6ae3;
  ExceptionList = &local_10;
  local_14 = FUN_00604210();
  iVar3 = param_1;
  if (*(char *)(param_1 + 0x30) == '\0') {
    for (param_1 = 0;
        (*(int *)(iVar3 + 0x14) != 0 &&
        (param_1 < (uint)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 2)));
        param_1 = param_1 + 1) {
      local_1c = (undefined1 *)**(undefined4 **)(local_14 + 0x408);
      local_20 = (int *)(local_14 + 0x404);
      while( true ) {
        piVar5 = local_20;
        puVar2 = *(undefined1 **)(local_14 + 0x408);
        if ((local_20 == (int *)0x0) || (local_20 != (int *)(local_14 + 0x404))) {
          local_8c = (undefined4 *)0xba6cdb;
          FUN_004dd294();
        }
        if (local_1c == puVar2) goto LAB_00ba6d41;
        if (piVar5 == (int *)0x0) {
          local_8c = (undefined4 *)0xba6ce9;
          FUN_004dd294();
        }
        if (local_1c == (undefined1 *)piVar5[1]) {
          local_8c = (undefined4 *)0xba6cf6;
          FUN_004dd294();
        }
        if ((*(int *)(iVar3 + 0x14) == 0) ||
           ((uint)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 2) <= param_1)) {
          local_8c = (undefined4 *)0xba6d0f;
          FUN_004dd294();
        }
        if (*(int *)(local_1c + 0xc) == *(int *)(*(int *)(iVar3 + 0x14) + param_1 * 4)) break;
        local_8c = (undefined4 *)0xba6d28;
        FUN_009e5710();
      }
      local_8c = (undefined4 *)local_1c;
      puStack_94 = (undefined4 *)local_30;
      uStack_98 = 0xba6d41;
      local_90 = piVar5;
      FUN_005fc4d0();
LAB_00ba6d41:
    }
  }
  else {
    local_18 = 0;
    for (param_1 = 0;
        (uVar4 = param_1, iVar1 = *(int *)(iVar3 + 0x14), iVar1 != 0 &&
        (param_1 < (uint)(*(int *)(iVar3 + 0x18) - iVar1 >> 2))); param_1 = param_1 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar3 + 0x18) - iVar1 >> 2) <= param_1)) {
        local_8c = (undefined4 *)0xba6b30;
        FUN_004dd294();
      }
      iVar1 = local_14;
      local_8c = (undefined4 *)(*(int *)(iVar3 + 0x14) + uVar4 * 4);
      local_90 = &local_28;
      iVar6 = local_14 + 0x404;
      puStack_94 = (undefined4 *)0xba6b51;
      FUN_00ba9140();
      local_2c = *(int *)(iVar1 + 0x408);
      if ((local_28 == 0) || (local_28 != iVar6)) {
        local_8c = (undefined4 *)0xba6b67;
        FUN_004dd294();
      }
      if (local_24 == local_2c) {
        if ((*(int *)(iVar3 + 0x24) == 0) ||
           ((uint)((*(int *)(iVar3 + 0x28) - *(int *)(iVar3 + 0x24)) / 0x1c) <= param_1)) {
          local_8c = (undefined4 *)0xba6b9c;
          FUN_004dd294();
        }
        local_1c = auStack_a4;
        local_8c = (undefined4 *)0xf;
        local_90 = (int *)0x0;
        local_a0 = 0;
        FUN_004095b0(*(int *)(iVar3 + 0x24) + local_18,0,0xffffffff);
        if ((*(int *)(iVar3 + 0x14) == 0) ||
           ((uint)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 2) <= param_1)) {
          FUN_004dd294();
        }
        puStack_94 = (undefined4 *)
                     FUN_00ace8b0(local_7c,*(undefined4 *)(*(int *)(iVar3 + 0x14) + uVar4 * 4));
        local_5c[0] = *puStack_94;
        local_8c = (undefined4 *)0xffffffff;
        puStack_94 = puStack_94 + 1;
        local_90 = (int *)0x0;
        local_8 = 0;
        local_40 = 0xf;
        local_44 = 0;
        local_54 = local_54 & 0xffffff00;
        uStack_98 = 0xba6c1a;
        FUN_004095b0();
        local_8c = local_5c;
        local_90 = local_3c;
        local_8 = CONCAT31(local_8._1_3_,1);
        puStack_94 = (undefined4 *)0xba6c2d;
        FUN_00aceaf0();
        if (0xf < local_40) {
          local_8c = (undefined4 *)local_54;
                    /* WARNING: Subroutine does not return */
          local_90 = (int *)&UNK_00ba6c40;
          FUN_004013b0();
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54 = local_54 & 0xffffff00;
        local_8 = 0xffffffff;
        if (0xf < local_60) {
          local_8c = (undefined4 *)local_74;
                    /* WARNING: Subroutine does not return */
          local_90 = (int *)&UNK_00ba6c66;
          FUN_004013b0();
        }
      }
      local_18 = local_18 + 0x1c;
    }
  }
  local_8c = &param_1;
  param_1 = 0x3ec;
  local_90 = (int *)0xf;
  puStack_94 = (undefined4 *)0xba6d64;
  (**(code **)(*DAT_00d76b9c + 0x10))();
  ExceptionList = local_10;
  return;
}



// --- FUN_00ba6d80 @ 00ba6d80 (739 bytes) ---

void FUN_00ba6d80(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int local_54;
  int local_44;
  undefined1 local_38 [4];
  undefined4 ****local_34 [4];
  int local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 ****local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36dfb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (*(int *)(iVar3 + 0x2f8) != 2) {
    (**(code **)(*DAT_00d76b9c + 8))(0xc);
  }
  bVar1 = true;
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 ****)((uint)local_34[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  FUN_004ff490(&DAT_00c9a770);
  iVar3 = param_1;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(short *)(param_1 + 0x48) == 6) {
    if (*(uint *)(param_1 + 0x28) < 0x10) {
      param_1 = param_1 + 0x14;
    }
    else {
      param_1 = *(int *)(param_1 + 0x14);
    }
  }
  else if (*(uint *)(param_1 + 0x44) < 0x10) {
    param_1 = param_1 + 0x30;
  }
  else {
    param_1 = *(int *)(param_1 + 0x30);
  }
  FUN_0084c690(&param_1);
  switch(*(undefined2 *)(iVar3 + 0x48)) {
  case 0:
    uVar4 = 0x24b8;
    break;
  default:
    goto switchD_00ba6e4b_caseD_1;
  case 2:
    if (*(uint *)(iVar3 + 0x28) < 0x10) {
      iVar3 = iVar3 + 0x14;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x14);
    }
    FUN_00604210(iVar3);
    cVar2 = FUN_0067e7d0(iVar3);
    if (cVar2 != '\0') goto switchD_00ba6e4b_caseD_1;
    uVar4 = 0x24b9;
    break;
  case 3:
    uVar4 = 0x24ba;
    break;
  case 4:
    uVar4 = FUN_005f96d0(0x24bb);
    FUN_004fef90(local_38,uVar4);
  case 0x10:
    bVar1 = false;
    goto switchD_00ba6e4b_caseD_1;
  case 5:
    uVar4 = FUN_005f96d0(0x24bc);
    FUN_004fef90(local_38,uVar4);
    bVar1 = false;
    goto switchD_00ba6e4b_caseD_1;
  case 6:
    uVar4 = 0x24bd;
    goto LAB_00ba6ee0;
  case 7:
  case 8:
    uVar4 = FUN_005f96d0(0x24be);
    FUN_004fef90(local_38,uVar4);
    goto switchD_00ba6e4b_caseD_1;
  case 10:
    uVar4 = FUN_005f96d0(0x2413);
    FUN_004fef90(local_38,uVar4);
    goto switchD_00ba6e4b_caseD_1;
  case 0xb:
    uVar4 = 0x24bf;
LAB_00ba6ee0:
    uVar4 = FUN_005f96d0(uVar4);
    FUN_004fef90(local_38,uVar4);
    goto switchD_00ba6e4b_caseD_1;
  case 0xc:
    uVar4 = FUN_005f96d0(0x24c0);
    FUN_004fef90(local_38,uVar4);
    goto switchD_00ba6e4b_caseD_1;
  case 0xd:
    uVar4 = FUN_005f96d0(0x24c1);
    FUN_004fef90(local_38,uVar4);
    goto switchD_00ba6e4b_caseD_1;
  case 0xe:
    uVar4 = 0x2535;
    break;
  case 0xf:
    uVar4 = 0x289d;
    break;
  case 0x11:
    uVar4 = 0x2b72;
    break;
  case 0x12:
    uVar4 = 0x2b73;
    break;
  case 0x13:
    uVar4 = 0x2c9c;
    break;
  case 0x14:
    uVar4 = 0x4307;
  }
  uVar4 = FUN_005f96d0(uVar4);
  FUN_005000d0(uVar4);
switchD_00ba6e4b_caseD_1:
  if (local_24 != 0) {
    local_18 = local_34[0];
    if (local_20 < 0x10) {
      local_18 = local_34;
    }
    local_1c = 1;
    local_14 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
  }
  if (bVar1) {
    param_1 = 0x2f;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&param_1);
  }
  if (local_44 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  if (local_54 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54);
  }
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00ba70c0 @ 00ba70c0 (2059 bytes) ---

void FUN_00ba70c0(undefined4 ******param_1)

{
  undefined4 ****ppppuVar1;
  undefined4 ******ppppppuVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *****pppppuVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 local_44 [4];
  undefined4 ******local_40 [5];
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 ******local_20;
  undefined4 local_1c;
  undefined4 ****local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36e0d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  ppppppuVar2 = param_1;
  cVar3 = *(char *)(param_1 + 4);
  if (cVar3 == '\f') {
    iVar4 = FUN_00604210();
    if (*(int *)(iVar4 + 0x3ac) != 0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x114))(*(int *)(iVar4 + 0x3ac));
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0x2c) < 0x10) {
          local_20 = (undefined4 ******)(iVar4 + 0x18);
        }
        else {
          local_20 = *(undefined4 *******)(iVar4 + 0x18);
        }
        local_28 = 2;
        local_24 = 0x3750;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3743);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        FUN_00409840(iVar5);
        local_8 = 0;
        if (*(uint *)(iVar4 + 0x2c) < 0x10) {
          iVar4 = iVar4 + 0x18;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0x18);
        }
        FUN_004ff500(local_44,&DAT_00c4f13c,iVar4);
        local_20 = local_40[0];
        if (local_2c < 0x10) {
          local_20 = local_40;
        }
        local_28 = 0x106;
        local_24 = 0xd;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x69,&local_28);
        if (DAT_00d75738 == 0) {
          FUN_005ef280();
        }
        uVar10 = 0;
        uVar9 = 0;
        uVar6 = FUN_004fea80("%sUI060.wav","sound\\",0,0);
        FUN_006c86d0(uVar6,uVar9,uVar10);
        if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_40[0]);
        }
      }
    }
  }
  else {
    if ((cVar3 == '\0') || (cVar3 == '\b')) {
      FUN_0067f860();
      uVar8 = 0;
      local_14 = 0;
      while( true ) {
        ppppuVar1 = ppppppuVar2[0x20][1];
        if ((ppppuVar1 == (undefined4 ****)0x0) ||
           ((uint)((int)ppppppuVar2[0x20][2] - (int)ppppuVar1 >> 2) <= uVar8)) break;
        param_1 = (undefined4 ******)FUN_004d95b0(0x170);
        if (param_1 == (undefined4 ******)0x0) {
          param_1 = (undefined4 ******)0x0;
        }
        else {
          param_1[1] = (undefined4 *****)0x0;
          *param_1 = (undefined4 *****)NiRefObject::vftable;
          LOCK();
          DAT_00d6f980 = DAT_00d6f980 + 1;
          UNLOCK();
          param_1[4] = (undefined4 *****)0x0;
          *param_1 = (undefined4 *****)&PTR_FUN_00cc4de8;
          param_1[0x53] = (undefined4 *****)0xf;
          param_1[0x52] = (undefined4 *****)0x0;
          *(undefined1 *)(param_1 + 0x4e) = 0;
          param_1[0x5a] = (undefined4 *****)0xf;
          param_1[0x59] = (undefined4 *****)0x0;
          *(undefined1 *)(param_1 + 0x55) = 0;
        }
        local_18 = ppppppuVar2[0x20];
        local_20 = param_1;
        if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
           ((uint)((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1] >> 2)
            <= uVar8)) {
          FUN_004dd294();
        }
        if (*(undefined4 ****)(iVar4 + 0x114) == ((undefined4 *****)local_18)[1][uVar8]) {
          local_18 = ppppppuVar2[0x28];
          if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
             ((uint)((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1]) <=
              uVar8)) {
            FUN_004dd294();
          }
          *(undefined1 *)(iVar4 + 0x390) =
               *(undefined1 *)(uVar8 + (int)((undefined4 *****)local_18)[1]);
        }
        local_18 = ppppppuVar2[0x20];
        if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
           ((uint)((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1] >> 2)
            <= uVar8)) {
          FUN_004dd294();
        }
        param_1[2] = (undefined4 *****)((undefined4 *****)local_18)[1][uVar8];
        local_18 = ppppppuVar2[0x25];
        if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
           ((uint)((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1] >> 1)
            <= uVar8)) {
          FUN_004dd294();
        }
        *(undefined2 *)(param_1 + 3) =
             *(undefined2 *)((int)((undefined4 *****)local_18)[1] + uVar8 * 2);
        local_18 = ppppppuVar2[0x23];
        if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
           ((uint)((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1] >> 1)
            <= uVar8)) {
          FUN_004dd294();
        }
        *(undefined2 *)((int)param_1 + 0xe) =
             *(undefined2 *)((int)((undefined4 *****)local_18)[1] + uVar8 * 2);
        local_18 = ppppppuVar2[0x22];
        if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
           ((uint)(((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1]) /
                  0x1c) <= uVar8)) {
          FUN_004dd294();
        }
        ppppuVar1 = (undefined4 ****)local_18[1];
        if (*(uint *)((int)ppppuVar1 + local_14 + 0x18) < 0x10) {
          iVar5 = (int)ppppuVar1 + local_14 + 4;
        }
        else {
          iVar5 = *(int *)((int)ppppuVar1 + local_14 + 4);
        }
        FUN_00413170(iVar5);
        local_18 = ppppppuVar2[0x24];
        if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
           ((uint)((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1] >> 1)
            <= uVar8)) {
          FUN_004dd294();
        }
        *(undefined2 *)(param_1 + 5) =
             *(undefined2 *)((int)((undefined4 *****)local_18)[1] + uVar8 * 2);
        local_18 = ppppppuVar2[0x26];
        if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
           ((uint)((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1]) <=
            uVar8)) {
          FUN_004dd294();
        }
        *(bool *)((int)param_1 + 0x16) =
             *(char *)(uVar8 + (int)((undefined4 *****)local_18)[1]) == '\x01';
        local_18 = ppppppuVar2[0x27];
        if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
           ((uint)((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1] >> 1)
            <= uVar8)) {
          FUN_004dd294();
        }
        *(undefined2 *)(param_1 + 6) = *(undefined2 *)((int)local_18[1] + uVar8 * 2);
        pppppuVar7 = ppppppuVar2[7];
        if (pppppuVar7[6] < (undefined4 ****)0x10) {
          pppppuVar7 = pppppuVar7 + 1;
        }
        else {
          pppppuVar7 = (undefined4 *****)pppppuVar7[1];
        }
        _strcpy_s((char *)((int)param_1 + 0x1a),0x104,(char *)pppppuVar7);
        local_18 = ppppppuVar2[0x24];
        if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
           ((uint)((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1] >> 1)
            <= uVar8)) {
          FUN_004dd294();
        }
        *(undefined2 *)(param_1 + 5) =
             *(undefined2 *)((int)((undefined4 *****)local_18)[1] + uVar8 * 2);
        local_18 = ppppppuVar2[0x29];
        if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
           ((uint)((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1] >> 1)
            <= uVar8)) {
          FUN_004dd294();
        }
        *(undefined2 *)(param_1 + 0x49) = *(undefined2 *)((int)local_18[1] + uVar8 * 2);
        local_18 = ppppppuVar2[0x28];
        if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
           ((uint)((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1]) <=
            uVar8)) {
          FUN_004dd294();
        }
        *(ushort *)((int)param_1 + 0x126) = (ushort)*(byte *)(uVar8 + (int)local_18[1]);
        local_18 = ppppppuVar2[0x2a];
        if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
           ((uint)((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1] >> 2)
            <= uVar8)) {
          FUN_004dd294();
        }
        param_1[0x4a] = (undefined4 *****)local_18[1][uVar8];
        local_18 = ppppppuVar2[0x2f];
        if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
           ((uint)((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1] >> 1)
            <= uVar8)) {
          FUN_004dd294();
        }
        *(undefined2 *)(param_1 + 0x5b) = *(undefined2 *)((int)local_18[1] + uVar8 * 2);
        local_18 = ppppppuVar2[0x30];
        if ((((undefined4 *****)local_18)[1] == (undefined4 ****)0x0) ||
           ((uint)((int)((undefined4 *****)local_18)[2] - (int)((undefined4 *****)local_18)[1] >> 1)
            <= uVar8)) {
          FUN_004dd294();
        }
        *(undefined2 *)((int)param_1 + 0x16e) = *(undefined2 *)((int)local_18[1] + uVar8 * 2);
        LOCK();
        param_1[1] = (undefined4 *****)((int)param_1[1] + 1);
        UNLOCK();
        FUN_00ba9d20(&local_20);
        uVar8 = uVar8 + 1;
        local_14 = local_14 + 0x1c;
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      pppppuVar7 = ppppppuVar2[0x20];
      FUN_00603a70(pppppuVar7);
      FUN_00625e60(pppppuVar7);
    }
    *(undefined2 *)(iVar4 + 0x2e0) = *(undefined2 *)((int)ppppppuVar2 + 0x12);
    *(undefined4 ******)(iVar4 + 0x2e4) = ppppppuVar2[5];
    *(undefined4 ******)(iVar4 + 0x2e8) = ppppppuVar2[6];
    FUN_004095b0(ppppppuVar2[7],0,0xffffffff);
    *(undefined1 *)(iVar4 + 0x324) = *(undefined1 *)(ppppppuVar2 + 8);
    *(undefined2 *)(iVar4 + 0x326) = *(undefined2 *)((int)ppppppuVar2 + 0x22);
    *(undefined4 ******)(iVar4 + 0x328) = ppppppuVar2[9];
    *(undefined4 ******)(iVar4 + 0x32c) = ppppppuVar2[10];
    *(undefined2 *)(iVar4 + 0x330) = *(undefined2 *)(ppppppuVar2 + 0xb);
    FUN_004095b0(ppppppuVar2[0xc],0,0xffffffff);
    FUN_005fe5e0(ppppppuVar2[0xd]);
    *(undefined4 ******)(iVar4 + 0x360) = ppppppuVar2[0xe];
    FUN_00778960(ppppppuVar2[0xf]);
    *(undefined4 ******)(iVar4 + 0x388) = ppppppuVar2[0x10];
    *(undefined4 ******)(iVar4 + 0x38c) = ppppppuVar2[0x11];
    *(undefined2 *)(iVar4 + 0x378) = *(undefined2 *)(ppppppuVar2 + 0x12);
    *(undefined4 ******)(iVar4 + 0x37c) = ppppppuVar2[0x13];
    *(undefined2 *)(iVar4 + 0x392) = *(undefined2 *)(ppppppuVar2 + 0x14);
    *(undefined1 *)(iVar4 + 0x39c) = *(undefined1 *)((int)ppppppuVar2 + 0x52);
    *(undefined2 *)(iVar4 + 0x39e) = *(undefined2 *)(ppppppuVar2 + 0x15);
    *(undefined2 *)(iVar4 + 0x3a0) = *(undefined2 *)((int)ppppppuVar2 + 0x56);
    *(undefined4 ******)(iVar4 + 0x3a4) = ppppppuVar2[0x16];
    *(undefined4 ******)(iVar4 + 0x3a8) = ppppppuVar2[0x17];
    *(undefined4 ******)(iVar4 + 0x3ac) = ppppppuVar2[0x18];
    *(undefined4 ******)(iVar4 + 0x3b0) = ppppppuVar2[0x19];
    FUN_006706d0(ppppppuVar2 + 0x1c);
    local_24 = 0x4a;
    local_20 = ppppppuVar2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_24);
    local_24 = 0x4a;
    local_20 = ppppppuVar2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x23,&local_24);
    param_1 = (undefined4 ******)0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&param_1);
    local_24 = 0x4a;
    local_20 = ppppppuVar2;
    (**(code **)(*DAT_00d76b9c + 0x10))(100,&local_24);
    param_1 = (undefined4 ******)0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(100,&param_1);
    param_1 = (undefined4 ******)0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe7,&param_1);
    local_20 = (undefined4 ******)(int)*(short *)(ppppppuVar2 + 0x1a);
    local_24 = 0x18d;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe7,&local_24);
    local_20 = (undefined4 ******)ppppppuVar2[0x1b];
    local_24 = 0x18e;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe7,&local_24);
    param_1 = (undefined4 ******)0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&param_1);
    param_1 = (undefined4 ******)0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&param_1);
    uVar6 = 0xb;
    FUN_00604210(0xb);
    cVar3 = FUN_0067ef70(uVar6);
    if (cVar3 == '\0') {
      local_24 = 0x3ea;
      local_20 = (undefined4 ******)0x1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xa6,&local_24);
      local_1c = 0x3ea;
      local_18 = (undefined4 ****)0x1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xa5,&local_1c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00ba78e0 @ 00ba78e0 (2190 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ba78e0(undefined1 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_178 [20];
  undefined4 uStack_164;
  uint *puStack_160;
  undefined2 *puStack_15c;
  undefined4 uStack_158;
  undefined4 local_154 [2];
  undefined1 local_14c;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined1 **local_138;
  undefined1 *local_134;
  uint *local_130;
  undefined4 local_120 [2];
  undefined4 local_118;
  uint local_104;
  undefined2 local_100;
  undefined2 local_fe;
  uint local_f8;
  undefined4 local_f4;
  undefined4 local_e8;
  uint local_e4;
  uint local_e0;
  undefined4 local_dc;
  undefined2 local_d8;
  undefined2 local_d6;
  undefined1 local_d4 [12];
  undefined4 local_c8 [3];
  uint local_bc;
  undefined4 local_ac;
  uint local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  uint local_9c;
  uint local_98;
  undefined4 local_8c;
  uint local_88;
  uint local_84;
  undefined2 local_80;
  undefined2 local_7e;
  undefined4 local_7c;
  undefined1 local_78 [12];
  undefined4 local_6c;
  uint local_58;
  undefined4 local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36e53;
  local_10 = ExceptionList;
  local_130 = (uint *)0xba7906;
  ExceptionList = &local_10;
  FUN_00a43dd0();
  iVar3 = (int)param_1;
  DAT_00d7bcc0 = *(undefined4 *)((int)param_1 + 0x10);
  local_130 = (uint *)0xffffffff;
  local_134 = (undefined1 *)0x0;
  local_138 = (undefined1 **)((int)param_1 + 0x14);
  local_13c = 0xba7924;
  FUN_004095b0();
  DAT_00d7bcc4 = *(undefined4 *)(iVar3 + 0x30);
  local_130 = (uint *)0xffffffff;
  local_134 = (undefined1 *)0x0;
  local_138 = (undefined1 **)(iVar3 + 0x34);
  local_13c = 0xba793e;
  FUN_004095b0();
  DAT_00d7bcc8 = *(undefined4 *)(iVar3 + 0x50);
  DAT_00d7bccc = *(undefined2 *)(iVar3 + 0x54);
  DAT_00d7bcd0 = *(undefined4 *)(iVar3 + 0x58);
  DAT_00d7bcd4 = *(undefined4 *)(iVar3 + 0x5c);
  DAT_00d7bcd8 = *(undefined2 *)(iVar3 + 0x60);
  DAT_00d7bcdc = *(undefined2 *)(iVar3 + 0x62);
  _DAT_00d7bce0 = *(undefined4 *)(iVar3 + 100);
  _DAT_00d7bce4 = *(undefined4 *)(iVar3 + 0x68);
  DAT_00d7bce8 = *(undefined4 *)(iVar3 + 0x6c);
  DAT_00d7bcec = *(undefined4 *)(iVar3 + 0x70);
  DAT_00d7bcf0 = *(undefined4 *)(iVar3 + 0x74);
  DAT_00d7bcf4 = *(undefined2 *)(iVar3 + 0x78);
  uVar5 = 0;
  param_1 = (undefined1 *)0x0;
  while( true ) {
    if ((*(int *)(iVar3 + 0x80) == 0) ||
       ((uint)(*(int *)(iVar3 + 0x84) - *(int *)(iVar3 + 0x80) >> 2) <= uVar5)) {
      uVar5 = 0;
      iVar6 = 0;
      while( true ) {
        if ((*(int *)(iVar3 + 0xd0) == 0) ||
           ((uint)(*(int *)(iVar3 + 0xd4) - *(int *)(iVar3 + 0xd0) >> 2) <= uVar5)) {
          for (uVar5 = 0;
              (iVar6 = *(int *)(iVar3 + 0x160), iVar6 != 0 &&
              (uVar5 < (uint)(*(int *)(iVar3 + 0x164) - iVar6 >> 2))); uVar5 = uVar5 + 1) {
            if ((iVar6 == 0) || ((uint)(*(int *)(iVar3 + 0x164) - iVar6 >> 2) <= uVar5)) {
              local_130 = (uint *)0xba7fd9;
              FUN_004dd294();
            }
            local_28 = *(undefined4 *)(*(int *)(iVar3 + 0x160) + uVar5 * 4);
            if ((*(int *)(iVar3 + 0x170) == 0) ||
               ((uint)(*(int *)(iVar3 + 0x174) - *(int *)(iVar3 + 0x170) >> 2) <= uVar5)) {
              local_130 = (uint *)0xba8003;
              FUN_004dd294();
            }
            local_24 = *(uint *)(*(int *)(iVar3 + 0x170) + uVar5 * 4);
            if ((*(int *)(iVar3 + 0x180) == 0) ||
               ((uint)(*(int *)(iVar3 + 0x184) - *(int *)(iVar3 + 0x180) >> 2) <= uVar5)) {
              local_130 = (uint *)0xba802d;
              FUN_004dd294();
            }
            local_20 = *(uint *)(*(int *)(iVar3 + 0x180) + uVar5 * 4);
            if ((*(int *)(iVar3 + 400) == 0) ||
               ((uint)(*(int *)(iVar3 + 0x194) - *(int *)(iVar3 + 400) >> 2) <= uVar5)) {
              local_130 = (uint *)0xba8057;
              FUN_004dd294();
            }
            uVar1 = *(undefined4 *)(*(int *)(iVar3 + 400) + uVar5 * 4);
            if ((*(int *)(iVar3 + 0x1a0) == 0) ||
               ((uint)(*(int *)(iVar3 + 0x1a4) - *(int *)(iVar3 + 0x1a0) >> 2) <= uVar5)) {
              local_130 = (uint *)0xba807e;
              FUN_004dd294();
            }
            local_2c = *(undefined4 *)(*(int *)(iVar3 + 0x1a0) + uVar5 * 4);
            local_40 = local_28;
            local_3c = local_28;
            local_38 = local_24;
            local_130 = &local_40;
            local_134 = local_d4;
            local_34 = local_20;
            local_138 = (undefined1 **)0xba80b7;
            local_30 = uVar1;
            FUN_00ba98a0();
          }
          for (uVar5 = 0;
              (iVar6 = *(int *)(iVar3 + 0x1b0), iVar6 != 0 &&
              (uVar5 < (uint)(*(int *)(iVar3 + 0x1b4) - iVar6 >> 2))); uVar5 = uVar5 + 1) {
            if ((iVar6 == 0) || ((uint)(*(int *)(iVar3 + 0x1b4) - iVar6 >> 2) <= uVar5)) {
              local_130 = (uint *)0xba80f6;
              FUN_004dd294();
            }
            uVar2 = *(uint *)(*(int *)(iVar3 + 0x1b0) + uVar5 * 4);
            if ((*(int *)(iVar3 + 0x1c0) == 0) ||
               ((uint)(*(int *)(iVar3 + 0x1c4) - *(int *)(iVar3 + 0x1c0) >> 2) <= uVar5)) {
              local_130 = (uint *)0xba811d;
              FUN_004dd294();
            }
            local_1c = *(undefined4 *)(*(int *)(iVar3 + 0x1c0) + uVar5 * 4);
            local_130 = &local_24;
            local_134 = local_d4;
            local_18 = 0;
            local_138 = (undefined1 **)0xba8149;
            local_24 = uVar2;
            local_20 = uVar2;
            FUN_00ba9950();
          }
          local_130 = (uint *)&param_1;
          param_1 = (undefined1 *)0x3ec;
          local_134 = (undefined1 *)0xd5;
          local_138 = (undefined1 **)0xba816f;
          (**(code **)(*DAT_00d76b9c + 0x10))();
          local_138 = &local_14;
          local_14 = (undefined1 *)0x3ec;
          local_13c = 0xd8;
          uStack_140 = 0xba8188;
          (**(code **)(*DAT_00d76b9c + 0x10))();
          ExceptionList = local_10;
          return;
        }
        local_130 = (uint *)0xba7c6c;
        FUN_007b00d0();
        local_8 = 3;
        if ((*(int *)(iVar3 + 0xd0) == 0) ||
           ((uint)(*(int *)(iVar3 + 0xd4) - *(int *)(iVar3 + 0xd0) >> 2) <= uVar5)) {
          local_130 = (uint *)0xba7c91;
          FUN_004dd294();
        }
        local_120[0] = *(undefined4 *)(*(int *)(iVar3 + 0xd0) + uVar5 * 4);
        if ((*(int *)(iVar3 + 0xe0) == 0) ||
           ((uint)((*(int *)(iVar3 + 0xe4) - *(int *)(iVar3 + 0xe0)) / 0x1c) <= uVar5)) {
          local_130 = (uint *)0xba7cce;
          FUN_004dd294();
        }
        local_130 = (uint *)0xffffffff;
        local_138 = (undefined1 **)(*(int *)(iVar3 + 0xe0) + iVar6);
        local_134 = (undefined1 *)0x0;
        local_13c = 0xba7ce6;
        FUN_004095b0();
        if ((*(int *)(iVar3 + 0xf0) == 0) ||
           ((uint)(*(int *)(iVar3 + 0xf4) - *(int *)(iVar3 + 0xf0) >> 1) <= uVar5)) {
          local_130 = (uint *)0xba7d03;
          FUN_004dd294();
        }
        local_100 = *(undefined2 *)(*(int *)(iVar3 + 0xf0) + uVar5 * 2);
        if ((*(int *)(iVar3 + 0x100) == 0) ||
           ((uint)(*(int *)(iVar3 + 0x104) - *(int *)(iVar3 + 0x100) >> 1) <= uVar5)) {
          local_130 = (uint *)0xba7d31;
          FUN_004dd294();
        }
        local_fe = *(undefined2 *)(*(int *)(iVar3 + 0x100) + uVar5 * 2);
        if ((*(int *)(iVar3 + 0x120) == 0) ||
           ((uint)((*(int *)(iVar3 + 0x124) - *(int *)(iVar3 + 0x120)) / 0x1c) <= uVar5)) {
          local_130 = (uint *)0xba7d70;
          FUN_004dd294();
        }
        local_130 = (uint *)0xffffffff;
        local_138 = (undefined1 **)(*(int *)(iVar3 + 0x120) + iVar6);
        local_134 = (undefined1 *)0x0;
        local_13c = 0xba7d88;
        FUN_004095b0();
        if ((*(int *)(iVar3 + 0x110) == 0) ||
           ((uint)(*(int *)(iVar3 + 0x114) - *(int *)(iVar3 + 0x110) >> 2) <= uVar5)) {
          local_130 = (uint *)0xba7da6;
          FUN_004dd294();
        }
        local_e0 = *(uint *)(*(int *)(iVar3 + 0x110) + uVar5 * 4);
        if ((*(int *)(iVar3 + 0x130) == 0) ||
           ((uint)(*(int *)(iVar3 + 0x134) - *(int *)(iVar3 + 0x130) >> 2) <= uVar5)) {
          local_130 = (uint *)0xba7dd3;
          FUN_004dd294();
        }
        local_dc = *(undefined4 *)(*(int *)(iVar3 + 0x130) + uVar5 * 4);
        if ((*(int *)(iVar3 + 0x140) == 0) ||
           ((uint)(*(int *)(iVar3 + 0x144) - *(int *)(iVar3 + 0x140) >> 1) <= uVar5)) {
          local_130 = (uint *)0xba7dff;
          FUN_004dd294();
        }
        local_d8 = *(undefined2 *)(*(int *)(iVar3 + 0x140) + uVar5 * 2);
        if ((*(int *)(iVar3 + 0x150) == 0) ||
           ((uint)(*(int *)(iVar3 + 0x154) - *(int *)(iVar3 + 0x150) >> 1) <= uVar5)) {
          local_130 = (uint *)0xba7e2d;
          FUN_004dd294();
        }
        local_d6 = *(undefined2 *)(*(int *)(iVar3 + 0x150) + uVar5 * 2);
        param_1 = auStack_178;
        FUN_00ba9270(local_120);
        puVar4 = (undefined4 *)FUN_00ba9a90(local_78,local_120[0]);
        local_c8[0] = *puVar4;
        local_130 = puVar4 + 1;
        local_8._0_1_ = 4;
        local_134 = (undefined1 *)0xba7e80;
        FUN_00ba9270();
        local_130 = local_c8;
        local_134 = local_d4;
        local_8 = CONCAT31(local_8._1_3_,5);
        local_138 = (undefined1 **)0xba7e9c;
        FUN_00baa1e0();
        if (0xf < local_88) {
          local_130 = (uint *)local_9c;
                    /* WARNING: Subroutine does not return */
          local_134 = &UNK_00ba7eb1;
          FUN_004013b0();
        }
        local_88 = 0xf;
        local_8c = 0;
        local_9c = local_9c & 0xffffff00;
        if (0xf < local_a8) {
          local_130 = (uint *)local_bc;
                    /* WARNING: Subroutine does not return */
          local_134 = &UNK_00ba7ee4;
          FUN_004013b0();
        }
        local_a8 = 0xf;
        local_ac = 0;
        local_bc = local_bc & 0xffffff00;
        if (0xf < local_38) {
          local_130 = (uint *)local_4c;
                    /* WARNING: Subroutine does not return */
          local_134 = &UNK_00ba7f11;
          FUN_004013b0();
        }
        local_38 = 0xf;
        local_3c = 0;
        local_4c = local_4c & 0xffffff00;
        if (0xf < local_58) {
          local_130 = (uint *)local_6c;
                    /* WARNING: Subroutine does not return */
          local_134 = &UNK_00ba7f35;
          FUN_004013b0();
        }
        local_8 = 0xffffffff;
        if (0xf < local_e4) break;
        local_e4 = 0xf;
        local_e8 = 0;
        local_f8 = local_f8 & 0xffffff00;
        if (0xf < local_104) {
          local_130 = (uint *)local_118;
                    /* WARNING: Subroutine does not return */
          local_134 = &UNK_00ba7f87;
          FUN_004013b0();
        }
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0x1c;
      }
      local_130 = (uint *)local_f8;
                    /* WARNING: Subroutine does not return */
      local_134 = &UNK_00ba7f54;
      FUN_004013b0();
    }
    local_130 = (uint *)0x0;
    local_134 = &DAT_00c4f132;
    local_50 = 0;
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    local_138 = (undefined1 **)0xba7a00;
    FUN_004096a0();
    local_30 = 0;
    local_2c = 0;
    local_8 = 0;
    if ((*(int *)(iVar3 + 0x80) == 0) ||
       ((uint)(*(int *)(iVar3 + 0x84) - *(int *)(iVar3 + 0x80) >> 2) <= uVar5)) {
      local_130 = (uint *)0xba7a2c;
      FUN_004dd294();
    }
    local_50 = *(undefined4 *)(*(int *)(iVar3 + 0x80) + uVar5 * 4);
    if ((*(int *)(iVar3 + 0x90) == 0) ||
       ((uint)((*(int *)(iVar3 + 0x94) - *(int *)(iVar3 + 0x90)) / 0x1c) <= uVar5)) {
      local_130 = (uint *)0xba7a66;
      FUN_004dd294();
    }
    local_138 = (undefined1 **)(param_1 + *(int *)(iVar3 + 0x90));
    local_130 = (uint *)0xffffffff;
    local_134 = (undefined1 *)0x0;
    local_13c = 0xba7a7b;
    FUN_004095b0();
    if ((*(int *)(iVar3 + 0xa0) == 0) ||
       ((uint)(*(int *)(iVar3 + 0xa4) - *(int *)(iVar3 + 0xa0) >> 1) <= uVar5)) {
      local_130 = (uint *)0xba7a98;
      FUN_004dd294();
    }
    local_30 = CONCAT22(local_30._2_2_,*(undefined2 *)(*(int *)(iVar3 + 0xa0) + uVar5 * 2));
    if ((*(int *)(iVar3 + 0xb0) == 0) ||
       ((uint)(*(int *)(iVar3 + 0xb4) - *(int *)(iVar3 + 0xb0) >> 1) <= uVar5)) {
      local_130 = (uint *)0xba7ac3;
      FUN_004dd294();
    }
    local_30 = CONCAT22(*(undefined2 *)(*(int *)(iVar3 + 0xb0) + uVar5 * 2),(undefined2)local_30);
    if ((*(int *)(iVar3 + 0xc0) == 0) ||
       ((uint)(*(int *)(iVar3 + 0xc4) - *(int *)(iVar3 + 0xc0) >> 2) <= uVar5)) {
      local_130 = (uint *)0xba7aef;
      FUN_004dd294();
    }
    local_2c = *(undefined4 *)(*(int *)(iVar3 + 0xc0) + uVar5 * 4);
    local_14 = (undefined1 *)local_154;
    uStack_158 = 0xffffffff;
    local_154[0] = local_50;
    puStack_15c = (undefined2 *)0x0;
    puStack_160 = &local_4c;
    local_138 = (undefined1 **)0xf;
    local_13c = 0;
    local_14c = 0;
    uStack_164 = 0xba7b2a;
    FUN_004095b0();
    local_134 = (undefined1 *)local_30;
    local_130 = (uint *)local_2c;
    uStack_158 = local_50;
    puStack_15c = &local_100;
    puStack_160 = (uint *)0xba7b50;
    puVar4 = (undefined4 *)FUN_00ba9a00();
    local_a4 = *puVar4;
    local_a0 = puVar4[1];
    local_130 = (uint *)0xffffffff;
    local_138 = (undefined1 **)(puVar4 + 2);
    local_134 = (undefined1 *)0x0;
    local_8._0_1_ = 1;
    local_84 = 0xf;
    local_88 = 0;
    local_98 = local_98 & 0xffffff00;
    local_13c = 0xba7b95;
    FUN_004095b0();
    local_80 = *(undefined2 *)(puVar4 + 9);
    local_7e = *(undefined2 *)((int)puVar4 + 0x26);
    local_7c = puVar4[10];
    local_130 = &local_a4;
    local_134 = local_d4;
    local_8 = CONCAT31(local_8._1_3_,2);
    local_138 = (undefined1 **)0xba7bc7;
    FUN_00baa130();
    if (0xf < local_84) {
      local_130 = (uint *)local_98;
                    /* WARNING: Subroutine does not return */
      local_134 = &UNK_00ba7bd9;
      FUN_004013b0();
    }
    local_84 = 0xf;
    local_88 = 0;
    local_98 = local_98 & 0xffffff00;
    if (0xf < local_e0) {
      local_130 = (uint *)local_f4;
                    /* WARNING: Subroutine does not return */
      local_134 = &UNK_00ba7c0d;
      FUN_004013b0();
    }
    local_8 = 0xffffffff;
    if (0xf < local_34) break;
    param_1 = param_1 + 0x1c;
    uVar5 = uVar5 + 1;
  }
  local_130 = (uint *)local_48;
                    /* WARNING: Subroutine does not return */
  local_134 = &UNK_00ba7c25;
  FUN_004013b0();
}



// --- FUN_00ba81a0 @ 00ba81a0 (932 bytes) ---

void FUN_00ba81a0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_54;
  int local_44;
  undefined1 local_38 [4];
  undefined4 ***local_34 [4];
  int local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 ***local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36e6d;
  local_10 = ExceptionList;
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 ***)((uint)local_34[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  FUN_004ff490(&DAT_00c9a770);
  iVar4 = param_1;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(short *)(param_1 + 0x48) == 0) {
    if (*(uint *)(param_1 + 0x28) < 0x10) {
      param_1 = param_1 + 0x14;
    }
    else {
      param_1 = *(int *)(param_1 + 0x14);
    }
    FUN_0084c690(&param_1);
  }
  else if (*(uint *)(param_1 + 0x44) < 0x10) {
    param_1 = param_1 + 0x30;
    FUN_0084c690(&param_1);
  }
  else {
    param_1 = *(int *)(param_1 + 0x30);
    FUN_0084c690(&param_1);
  }
  switch(*(undefined2 *)(iVar4 + 0x48)) {
  case 0:
    uVar5 = 0x3fd6;
    goto LAB_00ba8273;
  case 1:
    uVar5 = 0x3fce;
    goto LAB_00ba84af;
  case 2:
    if (*(uint *)(iVar4 + 0x28) < 0x10) {
      iVar4 = iVar4 + 0x14;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x14);
    }
    FUN_00604210(iVar4);
    cVar1 = FUN_0067e7d0(iVar4);
    if (cVar1 != '\0') break;
    uVar5 = 0x3f5c;
    goto LAB_00ba84af;
  case 3:
    uVar5 = FUN_005f96d0(0x3fd5);
    FUN_004fef90(local_38,uVar5);
    break;
  case 4:
    uVar5 = FUN_005f96d0(0x3fd7);
    FUN_004fef90(local_38,uVar5);
    break;
  case 5:
    uVar5 = 0x24c0;
    goto LAB_00ba8273;
  case 6:
    uVar5 = 0x2348;
    goto LAB_00ba830f;
  case 7:
    uVar5 = 0x3fd8;
    goto LAB_00ba8273;
  case 8:
    uVar5 = 0x3f87;
    goto LAB_00ba8331;
  case 9:
    uVar5 = 0x3f87;
    goto LAB_00ba8273;
  case 10:
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x1c) % 10 == 0) {
      iVar2 = FUN_00604210();
      iVar2 = (*(int *)(iVar2 + 0x1c) / 10) * 10 + -9;
    }
    else {
      iVar2 = FUN_00604210();
      iVar2 = (*(int *)(iVar2 + 0x1c) / 10) * 10 + 1;
    }
    iVar3 = FUN_00604210();
    if (*(int *)(iVar3 + 0x1c) % 10 == 0) {
      iVar3 = FUN_00604210();
      iVar3 = *(int *)(iVar3 + 0x1c);
    }
    else {
      iVar3 = FUN_00604210();
      iVar3 = (*(int *)(iVar3 + 0x1c) / 10 + 1) * 10;
    }
    uVar5 = FUN_005f96d0(0x3fed);
    FUN_005000d0(uVar5);
    if (*(uint *)(iVar4 + 0x28) < 0x10) {
      iVar4 = iVar4 + 0x14;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x14);
    }
    FUN_004ff500(local_38,"%ld,%ld,%s",iVar2,iVar3,iVar4);
    break;
  case 0xb:
  case 0xe:
    uVar5 = 0x3ff8;
    goto LAB_00ba830f;
  case 0xc:
  case 0xf:
    uVar5 = 0x3fd7;
    goto LAB_00ba8331;
  case 0xd:
    uVar5 = 0x4005;
    goto LAB_00ba8273;
  case 0x10:
    uVar5 = 0x4004;
LAB_00ba8331:
    uVar5 = FUN_005f96d0(uVar5);
    FUN_004fef90(local_38,uVar5);
    break;
  case 0x11:
    uVar5 = 0x4001;
LAB_00ba8273:
    uVar5 = FUN_005f96d0(uVar5);
    FUN_004fef90(local_38,uVar5);
    break;
  case 0x12:
    uVar5 = 0x3ffb;
LAB_00ba830f:
    uVar5 = FUN_005f96d0(uVar5);
    FUN_004fef90(local_38,uVar5);
    break;
  case 0x13:
    uVar5 = FUN_005f96d0(0x4304);
    FUN_005000d0(uVar5);
    if (*(uint *)(iVar4 + 0x44) < 0x10) {
      iVar4 = iVar4 + 0x30;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    FUN_004ff500(local_38,&DAT_00c4f13c,iVar4);
    break;
  case 0x14:
    uVar5 = 0x4307;
LAB_00ba84af:
    uVar5 = FUN_005f96d0(uVar5);
    FUN_005000d0(uVar5);
  }
  if (local_24 != 0) {
    local_18 = local_34[0];
    if (local_20 < 0x10) {
      local_18 = local_34;
    }
    local_1c = 1;
    local_14 = 0xc;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
  }
  if (local_44 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  if (local_54 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54);
  }
  if (local_20 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34[0]);
}



// --- FUN_00ba85b0 @ 00ba85b0 (1935 bytes) ---

void FUN_00ba85b0(uint param_1)

{
  char cVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 local_e8 [8];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined1 local_ac [4];
  undefined4 local_a8;
  uint local_94;
  undefined2 local_90;
  undefined2 local_8e;
  uint local_88;
  undefined4 local_78;
  uint local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined *local_28;
  uint local_24;
  undefined1 local_20 [4];
  uint local_1c;
  int local_18 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36e95;
  local_10 = ExceptionList;
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 2:
    ExceptionList = &local_10;
    uVar11 = FUN_004fb4e0(0);
    FUN_004095b0(uVar11,0,0xffffffff);
    puVar7 = &local_4c;
    local_4c = 0x3ec;
    uVar11 = 0xd5;
    goto LAB_00ba8d29;
  case 3:
  case 4:
  case 9:
  case 0xc:
    break;
  case 5:
    ExceptionList = &local_10;
    uVar11 = FUN_004fb4e0(0);
    FUN_004095b0(uVar11,0,0xffffffff);
    uVar11 = FUN_004fb4e0(1);
    FUN_004095b0(uVar11,0,0xffffffff);
    local_38 = 0xff;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd5,&local_38);
    ExceptionList = local_10;
    return;
  case 6:
    ExceptionList = &local_10;
    puVar2 = (undefined2 *)FUN_0060f2f0(0);
    DAT_00d7bcd8 = *puVar2;
    puVar2 = (undefined2 *)FUN_0060f2f0(0);
    DAT_00d7bcdc = *puVar2;
    puVar7 = (undefined4 *)FUN_008c2050(0);
    DAT_00d7bcd0 = *puVar7;
    DAT_00d7bcd4 = puVar7[1];
    local_34 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd7,&local_34);
    ExceptionList = local_10;
    return;
  case 7:
    ExceptionList = &local_10;
    puVar2 = (undefined2 *)FUN_0060f2f0(0);
    DAT_00d7bccc = *puVar2;
    local_48 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd5,&local_48);
    ExceptionList = local_10;
    return;
  case 8:
    ExceptionList = &local_10;
    FUN_00a44380();
    for (uVar9 = 0;
        (local_24 = uVar9, *(int *)(iVar6 + 0x28) != 0 &&
        (uVar9 < (uint)(*(int *)(iVar6 + 0x2c) - *(int *)(iVar6 + 0x28) >> 2))); uVar9 = uVar9 + 1)
    {
      FUN_00baa750();
      local_8 = 0;
      if ((*(int *)(iVar6 + 0x28) == 0) ||
         ((uint)(*(int *)(iVar6 + 0x2c) - *(int *)(iVar6 + 0x28) >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      local_e8[0] = *(undefined4 *)(*(int *)(iVar6 + 0x28) + uVar9 * 4);
      if ((*(int *)(iVar6 + 0x38) == 0) ||
         ((uint)(*(int *)(iVar6 + 0x3c) - *(int *)(iVar6 + 0x38) >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      local_c8 = *(undefined4 *)(*(int *)(iVar6 + 0x38) + uVar9 * 4);
      if ((*(int *)(iVar6 + 0x48) == 0) ||
         ((uint)(*(int *)(iVar6 + 0x4c) - *(int *)(iVar6 + 0x48) >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      local_c4 = *(undefined4 *)(*(int *)(iVar6 + 0x48) + uVar9 * 4);
      if ((*(int *)(iVar6 + 0x58) == 0) ||
         ((uint)(*(int *)(iVar6 + 0x5c) - *(int *)(iVar6 + 0x58) >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      local_c0 = *(undefined4 *)(*(int *)(iVar6 + 0x58) + uVar9 * 4);
      uVar11 = FUN_004fb4e0(uVar9);
      FUN_004095b0(uVar11,0,0xffffffff);
      local_1c = 0;
      local_18[0] = 0;
      local_18[1] = 0;
      local_8._0_1_ = 1;
      iVar3 = FUN_004fb4e0(uVar9);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00b44480(iVar3,0x3b,local_20);
      param_1 = 1;
      iVar3 = 0x38;
      while( true ) {
        uVar4 = local_1c;
        if (local_1c != 0) {
          uVar4 = (int)(local_18[0] - local_1c) / 0x1c;
        }
        if (uVar4 < param_1 + 3) break;
        FUN_00ba9820();
        local_8 = CONCAT31(local_8._1_3_,2);
        if ((local_1c == 0) || ((uint)((int)(local_18[0] - local_1c) / 0x1c) <= param_1 - 1)) {
          FUN_004dd294();
        }
        FUN_004095b0((local_1c - 0x38) + iVar3,0,0xffffffff);
        if ((local_1c == 0) || ((uint)((int)(local_18[0] - local_1c) / 0x1c) <= param_1)) {
          FUN_004dd294();
        }
        if (*(uint *)((local_1c - 4) + iVar3) < 0x10) {
          pcVar10 = (char *)((local_1c - 0x18) + iVar3);
        }
        else {
          pcVar10 = *(char **)((local_1c - 0x18) + iVar3);
        }
        lVar5 = _atol(pcVar10);
        local_90 = (undefined2)lVar5;
        if ((local_1c == 0) || ((uint)((int)(local_18[0] - local_1c) / 0x1c) <= param_1 + 1)) {
          FUN_004dd294();
        }
        if (*(uint *)(local_1c + 0x18 + iVar3) < 0x10) {
          pcVar10 = (char *)(local_1c + 4 + iVar3);
        }
        else {
          pcVar10 = *(char **)(local_1c + 4 + iVar3);
        }
        lVar5 = _atol(pcVar10);
        local_8e = (undefined2)lVar5;
        if ((local_1c == 0) || ((uint)((int)(local_18[0] - local_1c) / 0x1c) <= param_1 + 2)) {
          FUN_004dd294();
        }
        FUN_004095b0(local_1c + 0x1c + iVar3,0,0xffffffff);
        FUN_00baa8c0(local_ac);
        local_8._0_1_ = 1;
        if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_88);
        }
        local_74 = 0xf;
        local_78 = 0;
        local_88 = local_88 & 0xffffff00;
        if (0xf < local_94) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_a8);
        }
        iVar3 = iVar3 + 0x70;
        param_1 = param_1 + 4;
        uVar9 = local_24;
      }
      FUN_00baaf90(local_e8);
      if (local_1c != 0) {
        FUN_004fd590(local_1c,local_18[0],local_20,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_1c);
      }
      local_1c = 0;
      local_18[0] = 0;
      local_18[1] = 0;
      local_8 = 0xffffffff;
      FUN_00a43f90();
    }
    if ((*(int *)(iVar6 + 0x18) == 0) || (*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x18) >> 2 == 0)
       ) {
      FUN_004dd294();
    }
    DAT_00d7bcfc = **(undefined4 **)(iVar6 + 0x18);
    if ((*(int *)(iVar6 + 0x18) == 0) ||
       ((uint)(*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x18) >> 2) < 2)) {
      FUN_004dd294();
    }
    DAT_00d7bcf8 = *(undefined4 *)(*(int *)(iVar6 + 0x18) + 4);
    puVar7 = &local_3c;
    local_3c = 0x3ec;
    uVar11 = 0xd5;
    goto LAB_00ba8d29;
  case 10:
    ExceptionList = &local_10;
    uVar11 = FUN_0060f2f0(0);
    FUN_007afe70(local_18,uVar11);
    local_24 = DAT_00d7bd10;
    local_28 = &DAT_00d7bd0c;
    cVar1 = FUN_009ef250(&local_28);
    if (cVar1 != '\0') {
      puVar7 = (undefined4 *)FUN_0060f2f0(0);
      iVar6 = FUN_0087bd80();
      *(undefined4 *)(iVar6 + 0x44) = *puVar7;
      local_50 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd5,&local_50);
      ExceptionList = local_10;
      return;
    }
    break;
  case 0xb:
    ExceptionList = &local_10;
    puVar7 = (undefined4 *)FUN_0060f2f0(0);
    DAT_00d7bcc8 = *puVar7;
    puVar7 = (undefined4 *)FUN_0060f2f0(0);
    DAT_00d7bce8 = *puVar7;
    puVar7 = (undefined4 *)FUN_0060f2f0(0);
    DAT_00d7bcec = *puVar7;
    puVar7 = (undefined4 *)FUN_0060f2f0(0);
    DAT_00d7bcf0 = *puVar7;
    local_44 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd8,&local_44);
    cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xda);
    if (cVar1 != '\0') {
      puVar7 = &local_2c;
      local_2c = 0x3ec;
      uVar11 = 0xda;
      goto LAB_00ba8d29;
    }
    break;
  case 0xd:
    ExceptionList = &local_10;
    cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xda);
    if (cVar1 != '\0') {
      local_58 = 0x181;
      local_54 = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xda,&local_58);
      ExceptionList = local_10;
      return;
    }
    break;
  case 0xe:
    ExceptionList = &local_10;
    piVar8 = (int *)FUN_0060f2f0(0);
    if (*piVar8 != 0) {
      (**(code **)(*DAT_00d76b9c + 8))(0xd9);
      local_68 = 0x181;
      local_64 = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd9,&local_68);
    }
    cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xda);
    if (cVar1 != '\0') {
      local_70 = 0x181;
      local_6c = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xda,&local_70);
    }
    local_40 = 0x3ec;
    puVar7 = &local_40;
    goto LAB_00ba8d23;
  case 0xf:
    ExceptionList = &local_10;
    cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xda);
    if (cVar1 != '\0') {
      local_60 = 0x181;
      local_5c = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xda,&local_60);
      ExceptionList = local_10;
      return;
    }
    break;
  case 0x10:
    DAT_00d7bcc8 = 0;
    local_30 = 0x3ec;
    puVar7 = &local_30;
    ExceptionList = &local_10;
LAB_00ba8d23:
    uVar11 = 0xd8;
LAB_00ba8d29:
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar11,puVar7);
    break;
  default:
    goto switchD_00ba85e2_default;
  }
switchD_00ba85e2_default:
  ExceptionList = local_10;
  return;
}



// --- FUN_00ba8d90 @ 00ba8d90 (40 bytes) ---

void __fastcall FUN_00ba8d90(undefined4 *param_1)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 30000;
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *param_1 = &PTR_FUN_00cc4d30;
  return;
}



