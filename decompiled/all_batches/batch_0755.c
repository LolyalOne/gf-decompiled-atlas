// === GrandFantasia.exe FULL DECOMPILE batch_0755.c (funcs 30161..30200 / 52225) ===

// --- Catch_All@00ba1de8 @ 00ba1de8 (9 bytes) ---

void Catch_All_00ba1de8(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00ba1e00 @ 00ba1e00 (157 bytes) ---

void __thiscall FUN_00ba1e00(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x48) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x48))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00ba13f0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x48;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00ba1cb0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00ba1ea0 @ 00ba1ea0 (431 bytes) ---

void __thiscall
FUN_00ba1ea0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0xcccccca < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00ba1d60(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_006a1d60(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_006a1dc0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_006a1dc0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_006a1d60(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x20);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x20) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00ba2050 @ 00ba2050 (178 bytes) ---

void __thiscall FUN_00ba2050(int param_1,int *param_2,short *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < *(short *)(puVar5 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00ba20aa;
    }
    FUN_006a1e20();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00ba20aa:
  piVar4 = (int *)FUN_00ba1ea0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00ba2110 @ 00ba2110 (3 bytes) ---

void FUN_00ba2110(void)

{
  return;
}



// --- FUN_00ba2120 @ 00ba2120 (21 bytes) ---

void FUN_00ba2120(void)

{
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return;
}



// --- FUN_00ba2140 @ 00ba2140 (88 bytes) ---

void FUN_00ba2140(int param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_00604210();
  sVar1 = *(short *)(iVar2 + 0x4f4);
  *(undefined2 *)(iVar2 + 0x4f4) = *(undefined2 *)(param_1 + 0x14);
  *(undefined4 *)(iVar2 + 0x4f8) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar2 + 0x4fc) = *(undefined4 *)(param_1 + 0x1c);
  if (sVar1 != *(short *)(iVar2 + 0x4f4)) {
    param_1 = 0xda;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&param_1);
  }
  return;
}



// --- FUN_00ba21a0 @ 00ba21a0 (36 bytes) ---

void FUN_00ba21a0(void)

{
  undefined4 local_8;
  
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x75,&local_8);
  return;
}



// --- FUN_00ba21d0 @ 00ba21d0 (36 bytes) ---

void FUN_00ba21d0(void)

{
  undefined4 local_8;
  
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x75,&local_8);
  return;
}



// --- FUN_00ba2200 @ 00ba2200 (36 bytes) ---

void FUN_00ba2200(void)

{
  undefined4 local_8;
  
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x75,&local_8);
  return;
}



// --- FUN_00ba2230 @ 00ba2230 (36 bytes) ---

void FUN_00ba2230(void)

{
  undefined4 local_8;
  
  local_8 = 0x112;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x75,&local_8);
  return;
}



// --- FUN_00ba2260 @ 00ba2260 (59 bytes) ---

void FUN_00ba2260(void)

{
  char cVar1;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xeb);
  if (cVar1 != '\0') {
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xeb,&local_8);
  }
  return;
}



// --- FUN_00ba22a0 @ 00ba22a0 (86 bytes) ---

void FUN_00ba22a0(int param_1)

{
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  float *local_8;
  
  local_8 = &local_18;
  local_18 = (float)(int)*(short *)(param_1 + 0x10);
  local_c = 0x23;
  local_14 = (float)(int)*(short *)(param_1 + 0x12);
  local_10 = (float)(int)*(short *)(param_1 + 0x14);
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&local_c);
  return;
}



// --- FUN_00ba2300 @ 00ba2300 (44 bytes) ---

void FUN_00ba2300(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x54;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x23,&local_c);
  return;
}



// --- FUN_00ba2330 @ 00ba2330 (86 bytes) ---

void FUN_00ba2330(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  local_c = 0x100;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(100,&local_c);
  if ((*(char *)(param_1 + 0x10) == '\0') || (*(char *)(param_1 + 0x10) == '\x04')) {
    local_c = 0x100;
    local_8 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_c);
  }
  return;
}



// --- FUN_00ba2390 @ 00ba2390 (81 bytes) ---

void FUN_00ba2390(int param_1)

{
  undefined4 local_c;
  uint local_8;
  
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
  local_8 = (uint)*(byte *)(param_1 + 0x12);
  local_c = 0x168;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&local_c);
  return;
}



// --- FUN_00ba23f0 @ 00ba23f0 (81 bytes) ---

void FUN_00ba23f0(int param_1)

{
  undefined4 local_c;
  uint local_8;
  
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
  local_8 = (uint)*(byte *)(param_1 + 0x12);
  local_c = 0x169;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&local_c);
  return;
}



// --- FUN_00ba2450 @ 00ba2450 (47 bytes) ---

void FUN_00ba2450(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0xe6;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x82,&local_c);
  return;
}



// --- FUN_00ba2480 @ 00ba2480 (47 bytes) ---

void FUN_00ba2480(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x13c;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x8e,&local_c);
  return;
}



// --- FUN_00ba24b0 @ 00ba24b0 (69 bytes) ---

void FUN_00ba24b0(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x8d);
  if (cVar1 != '\0') {
    local_8 = param_1;
    local_c = 0x9c;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x8d,&local_c);
  }
  return;
}



// --- FUN_00ba2500 @ 00ba2500 (298 bytes) ---

void FUN_00ba2500(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 *local_8;
  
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
    *puVar2 = &PTR_FUN_00cc4d04;
  }
  FUN_00a24ea0(puVar2,30000);
  sVar1 = *(short *)(param_1 + 0x34);
  if (sVar1 == 1) {
    (**(code **)(*DAT_00d76b9c + 8))(0xc);
    local_c = 0x13d;
    local_8 = (undefined4 *)param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_c);
    uVar3 = 0xc;
  }
  else if (sVar1 == 2) {
    (**(code **)(*DAT_00d76b9c + 8))(0x6a);
    local_c = 0x13d;
    local_8 = (undefined4 *)param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&local_c);
    uVar3 = 0x6a;
  }
  else {
    if (sVar1 != 3) {
      return;
    }
    (**(code **)(*DAT_00d76b9c + 8))(0x107);
    local_c = 0x13d;
    local_8 = (undefined4 *)param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x107,&local_c);
    uVar3 = 0x107;
  }
  local_c = 0x34;
  local_8 = puVar2;
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar3,&local_c);
  return;
}



// --- FUN_00ba2630 @ 00ba2630 (84 bytes) ---

void FUN_00ba2630(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  local_8 = (int)*(short *)(param_1 + 0x14);
  local_c = 0x17d;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xa7,&local_c);
  local_c = 0x3ea;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
  return;
}



// --- FUN_00ba2690 @ 00ba2690 (132 bytes) ---

void FUN_00ba2690(int param_1)

{
  char cVar1;
  undefined4 local_c;
  int local_8;
  
  if (*(short *)(param_1 + 0x14) == 2) {
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xaf);
    if (cVar1 != '\0') {
      local_c = 0x15d;
      local_8 = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xaf,&local_c);
    }
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb0);
    if (cVar1 != '\0') {
      local_c = 0x15d;
      local_8 = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xb0,&local_c);
    }
  }
  return;
}



// --- FUN_00ba2720 @ 00ba2720 (69 bytes) ---

void FUN_00ba2720(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb2);
  if (cVar1 != '\0') {
    local_8 = param_1;
    local_c = 0x15e;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xb2,&local_c);
  }
  return;
}



// --- FUN_00ba2770 @ 00ba2770 (160 bytes) ---

void FUN_00ba2770(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 2) {
    local_8 = param_1;
    local_c = 0x15d;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xb4,&local_c);
    return;
  }
  if (iVar1 == 3) {
    uVar2 = 0xb6;
  }
  else {
    if (iVar1 == 4) {
      local_8 = param_1;
      local_c = 0x15d;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc0,&local_c);
      return;
    }
    if (iVar1 != 5) {
      return;
    }
    uVar2 = 0xc1;
  }
  local_8 = param_1;
  local_c = 0x15d;
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar2,&local_c);
  return;
}



// --- FUN_00ba2810 @ 00ba2810 (73 bytes) ---

void FUN_00ba2810(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x34) != '\0') {
    (**(code **)(*DAT_00d76b9c + 8))(0xe4);
  }
  local_c = 0x18b;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe4,&local_c);
  return;
}



// --- FUN_00ba2860 @ 00ba2860 (44 bytes) ---

void FUN_00ba2860(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  local_c = 0x18c;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_c);
  return;
}



// --- FUN_00ba2890 @ 00ba2890 (46 bytes) ---

void FUN_00ba2890(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe6,&local_c);
  return;
}



// --- FUN_00ba28c0 @ 00ba28c0 (198 bytes) ---

void FUN_00ba28c0(int param_1)

{
  char cVar1;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x107);
  if (cVar1 != '\0') {
    switch(*(undefined2 *)(param_1 + 0x10)) {
    case 2:
    case 4:
    case 5:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xf:
    case 0x10:
      local_c = 0x1ab;
      local_8 = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x107,&local_c);
      return;
    case 6:
    case 7:
    case 0xe:
      local_14 = 0x1ab;
      local_10 = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x107,&local_14);
      cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x109);
      if (cVar1 != '\0') {
        local_1c = 0x1ab;
        local_18 = param_1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x109,&local_1c);
      }
    }
  }
  return;
}



// --- FUN_00ba29b0 @ 00ba29b0 (125 bytes) ---

void FUN_00ba29b0(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x109);
  if (cVar1 != '\0') {
    local_c = 0x1ac;
    local_8 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x109,&local_c);
  }
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x107);
  if (cVar1 != '\0') {
    local_c = 0x1ac;
    local_8 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x107,&local_c);
  }
  return;
}



// --- FUN_00ba2a30 @ 00ba2a30 (98 bytes) ---

void FUN_00ba2a30(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x107);
  if (cVar1 != '\0') {
    local_8 = 0x26;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x107,&local_8);
    local_8 = param_1;
    local_c = 0x29;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x107,&local_c);
  }
  return;
}



// --- FUN_00ba2aa0 @ 00ba2aa0 (69 bytes) ---

void FUN_00ba2aa0(undefined4 param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x10a);
  if (cVar1 != '\0') {
    local_8 = param_1;
    local_c = 0x1b2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x10a,&local_c);
  }
  return;
}



// --- FUN_00ba2af0 @ 00ba2af0 (264 bytes) ---

void FUN_00ba2af0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  if (*(int *)(param_1 + 0x68) != 0) {
    local_c = *(undefined4 *)(param_1 + 100);
    local_10 = 0x10;
    local_8 = *(int *)(param_1 + 0x68);
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
  }
  if (*(uint *)(param_1 + 0x28) < 0x10) {
    iVar2 = param_1 + 0x14;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
  }
  cVar1 = FUN_0046d9f0(iVar2);
  if (cVar1 != '\0') {
    if (*(uint *)(param_1 + 0x60) < 0x10) {
      local_c = param_1 + 0x4c;
    }
    else {
      local_c = *(int *)(param_1 + 0x4c);
    }
    if (*(uint *)(param_1 + 0x44) < 0x10) {
      local_10 = param_1 + 0x30;
    }
    else {
      local_10 = *(int *)(param_1 + 0x30);
    }
    local_14 = 5;
    local_8 = (uint)local_8._2_2_ << 0x10;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
    return;
  }
  if (*(uint *)(param_1 + 0x60) < 0x10) {
    local_c = param_1 + 0x4c;
  }
  else {
    local_c = *(int *)(param_1 + 0x4c);
  }
  if (*(uint *)(param_1 + 0x28) < 0x10) {
    local_10 = param_1 + 0x14;
  }
  else {
    local_10 = *(int *)(param_1 + 0x14);
  }
  local_14 = 5;
  local_8 = CONCAT22(local_8._2_2_,1);
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
  return;
}



// --- FUN_00ba2c00 @ 00ba2c00 (525 bytes) ---

void FUN_00ba2c00(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = param_1;
  FUN_00603a70(*(undefined2 *)(param_1 + 0x10));
  FUN_00626510();
  if (*(char *)(iVar1 + 0x12) != '\0') {
    param_1 = 0x91;
    (**(code **)(*DAT_00d76b9c + 0x10))(1,&param_1);
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_c);
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&local_c);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_00624fc0();
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_006279f0();
    (**(code **)(*DAT_00d76b9c + 0x80))(0xd);
    param_1 = 0x13e;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x8e,&param_1);
    return;
  }
  local_8 = (int)*(short *)(iVar1 + 0x10);
  local_c = 0x2b;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_c);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&param_1 + 3,"TeamMember Leave Server Order[%hd]",(int)*(short *)(iVar1 + 0x10))
  ;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar3 = (uint)*(ushort *)(iVar1 + 0x10);
  FUN_00603a70(uVar3);
  iVar2 = FUN_00625220(uVar3);
  if (iVar2 != 0) {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_1 + 3,"TeamMember Leave Client Order[%hd] ID[%ld] Name[%s]",
                 (int)*(short *)(iVar2 + 2),*(undefined4 *)(iVar2 + 4),iVar2 + 8);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar3 = (uint)*(ushort *)(iVar1 + 0x10);
  FUN_00603a70(uVar3);
  FUN_00627110(uVar3);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  if (*(int *)(iVar2 + 0x2f8) == 2) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar3 = (uint)*(ushort *)(iVar1 + 0x10);
    FUN_00603a70(uVar3);
    FUN_00627cb0(uVar3);
  }
  return;
}



// --- FUN_00ba2e10 @ 00ba2e10 (1117 bytes) ---

void FUN_00ba2e10(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  undefined4 local_3c;
  ushort *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  ushort *local_20;
  ushort *local_1c;
  ushort *local_18;
  undefined4 *local_14;
  ushort *local_10;
  ushort *local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = param_1;
  iVar6 = param_1 + 0x30;
  FUN_00603a70(param_1 + 0x20,iVar6);
  FUN_006261e0();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70(iVar6);
  FUN_00626e80();
  param_1 = 0;
  for (uVar11 = 0;
      (iVar13 = *(int *)(iVar1 + 0x34), iVar13 != 0 &&
      (uVar11 < (uint)(*(int *)(iVar1 + 0x38) - iVar13 >> 2))); uVar11 = uVar11 + 1) {
    if ((iVar13 == 0) || ((uint)(*(int *)(iVar1 + 0x38) - iVar13 >> 2) <= uVar11)) {
      FUN_004dd294();
    }
    iVar13 = *(int *)(iVar1 + 0x34);
    iVar2 = FUN_00604210();
    if (*(int *)(iVar13 + uVar11 * 4) == *(int *)(iVar2 + 0x114)) {
      if ((*(int *)(iVar1 + 0x24) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x28) - *(int *)(iVar1 + 0x24) >> 1) <= uVar11)) {
        FUN_004dd294();
      }
      iVar13 = *(int *)(iVar1 + 0x24);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar2 = FUN_00603a70();
      *(undefined2 *)(iVar2 + 0x296) = *(undefined2 *)(iVar13 + uVar11 * 2);
    }
    if ((*(int *)(iVar1 + 0xe4) == 0) ||
       ((uint)(*(int *)(iVar1 + 0xe8) - *(int *)(iVar1 + 0xe4) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    local_c = (ushort *)(*(int *)(iVar1 + 0xe4) + uVar11 * 2);
    if ((*(int *)(iVar1 + 0xd4) == 0) ||
       ((uint)(*(int *)(iVar1 + 0xd8) - *(int *)(iVar1 + 0xd4) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    local_10 = (ushort *)(*(int *)(iVar1 + 0xd4) + uVar11 * 2);
    if ((*(int *)(iVar1 + 0xc4) == 0) ||
       ((uint)(*(int *)(iVar1 + 200) - *(int *)(iVar1 + 0xc4) >> 2) <= uVar11)) {
      FUN_004dd294();
    }
    iVar13 = uVar11 * 4;
    local_14 = (undefined4 *)(*(int *)(iVar1 + 0xc4) + iVar13);
    if ((*(int *)(iVar1 + 0xb4) == 0) ||
       ((uint)(*(int *)(iVar1 + 0xb8) - *(int *)(iVar1 + 0xb4) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    local_18 = (ushort *)(*(int *)(iVar1 + 0xb4) + uVar11 * 2);
    if ((*(int *)(iVar1 + 0xa4) == 0) ||
       ((uint)(*(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa4) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    local_1c = (ushort *)(*(int *)(iVar1 + 0xa4) + uVar11 * 2);
    if ((*(int *)(iVar1 + 0x94) == 0) ||
       ((uint)(*(int *)(iVar1 + 0x98) - *(int *)(iVar1 + 0x94) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    local_20 = (ushort *)(*(int *)(iVar1 + 0x94) + uVar11 * 2);
    if ((*(int *)(iVar1 + 0x84) == 0) ||
       ((uint)(*(int *)(iVar1 + 0x88) - *(int *)(iVar1 + 0x84) >> 2) <= uVar11)) {
      FUN_004dd294();
    }
    local_24 = (undefined4 *)(*(int *)(iVar1 + 0x84) + iVar13);
    if ((*(int *)(iVar1 + 0x74) == 0) ||
       ((uint)(*(int *)(iVar1 + 0x78) - *(int *)(iVar1 + 0x74) >> 2) <= uVar11)) {
      FUN_004dd294();
    }
    local_28 = (undefined4 *)(*(int *)(iVar1 + 0x74) + iVar13);
    if ((*(int *)(iVar1 + 100) == 0) ||
       ((uint)(*(int *)(iVar1 + 0x68) - *(int *)(iVar1 + 100) >> 2) <= uVar11)) {
      FUN_004dd294();
    }
    local_2c = (undefined4 *)(*(int *)(iVar1 + 100) + iVar13);
    if ((*(int *)(iVar1 + 0x54) == 0) ||
       ((uint)(*(int *)(iVar1 + 0x58) - *(int *)(iVar1 + 0x54) >> 2) <= uVar11)) {
      FUN_004dd294();
    }
    local_30 = (undefined4 *)(*(int *)(iVar1 + 0x54) + iVar13);
    if ((*(int *)(iVar1 + 0x44) == 0) ||
       ((uint)((*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44)) / 0x1c) <= uVar11)) {
      FUN_004dd294();
    }
    local_8 = *(int *)(iVar1 + 0x44) + param_1;
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    if ((*(int *)(iVar1 + 0x34) == 0) ||
       ((uint)(*(int *)(iVar1 + 0x38) - *(int *)(iVar1 + 0x34) >> 2) <= uVar11)) {
      FUN_004dd294();
    }
    local_34 = (undefined4 *)(*(int *)(iVar1 + 0x34) + iVar13);
    if ((*(int *)(iVar1 + 0x24) == 0) ||
       ((uint)(*(int *)(iVar1 + 0x28) - *(int *)(iVar1 + 0x24) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    local_38 = (ushort *)(*(int *)(iVar1 + 0x24) + uVar11 * 2);
    if ((*(int *)(iVar1 + 0x14) == 0) ||
       ((uint)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    iVar13 = *(int *)(iVar1 + 0x14);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar7 = (uint)*local_c;
    uVar3 = (uint)*local_10;
    uVar18 = *local_14;
    uVar8 = (uint)*local_18;
    uVar4 = (uint)*local_1c;
    uVar10 = (uint)*local_20;
    uVar17 = *local_24;
    uVar16 = *local_28;
    uVar15 = *local_2c;
    uVar14 = *local_30;
    uVar12 = *local_34;
    uVar5 = (uint)*local_38;
    uVar9 = (uint)*(ushort *)(iVar13 + uVar11 * 2);
    iVar13 = local_8;
    FUN_00603a70(uVar9,uVar5,uVar12,local_8,uVar14,uVar15,uVar16,uVar17,uVar10,uVar4,uVar8,uVar18,
                 uVar3,uVar7);
    FUN_00627670(uVar9,uVar5,uVar12,iVar13,uVar14,uVar15,uVar16,uVar17,uVar10,uVar4,uVar8,uVar18,
                 uVar3,uVar7);
    param_1 = param_1 + 0x1c;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar6 = FUN_00603a70(iVar6);
  if (*(int *)(iVar6 + 0x2f8) == 2) {
    (**(code **)(*DAT_00d76b9c + 8))(0x6a);
    local_3c = 0x29;
    local_38 = (ushort *)iVar1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&local_3c);
    param_1 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&param_1);
    puVar19 = &param_1;
    param_1 = 0x3ec;
    uVar18 = 0x6a;
  }
  else {
    (**(code **)(*DAT_00d76b9c + 8))(0xc);
    param_1 = 0x26;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&param_1);
    puVar19 = &local_3c;
    local_3c = 0x29;
    local_38 = (ushort *)iVar1;
    uVar18 = 0xc;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar18,puVar19);
  return;
}



// --- FUN_00ba3270 @ 00ba3270 (300 bytes) ---

void FUN_00ba3270(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x12);
  uVar15 = *(undefined4 *)(param_1 + 0x14);
  FUN_00603a70(uVar4,uVar15);
  FUN_00625f90(uVar4,uVar15);
  if (*(uint *)(param_1 + 0x30) < 0x10) {
    iVar2 = param_1 + 0x1c;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar7 = (uint)*(ushort *)(param_1 + 0x52);
  uVar4 = (uint)*(ushort *)(param_1 + 0x50);
  uVar15 = *(undefined4 *)(param_1 + 0x4c);
  uVar8 = (uint)*(ushort *)(param_1 + 0x48);
  uVar1 = (uint)*(ushort *)(param_1 + 0x46);
  uVar5 = (uint)*(ushort *)(param_1 + 0x44);
  uVar14 = *(undefined4 *)(param_1 + 0x40);
  uVar13 = *(undefined4 *)(param_1 + 0x3c);
  uVar12 = *(undefined4 *)(param_1 + 0x38);
  uVar11 = *(undefined4 *)(param_1 + 0x34);
  uVar10 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = (uint)*(ushort *)(param_1 + 0x12);
  uVar9 = (uint)*(ushort *)(param_1 + 0x10);
  FUN_00603a70(uVar9,uVar6,uVar10,iVar2,uVar11,uVar12,uVar13,uVar14,uVar5,uVar1,uVar8,uVar15,uVar4,
               uVar7);
  iVar2 = FUN_00627670(uVar9,uVar6,uVar10,iVar2,uVar11,uVar12,uVar13,uVar14,uVar5,uVar1,uVar8,uVar15
                       ,uVar4,uVar7);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (*(int *)(iVar3 + 0x2f8) == 2) {
    if ((iVar2 == 0) || (*(short *)(iVar2 + 0x50) == -1)) {
      local_c = 0x2a;
      local_8 = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&local_c);
      return;
    }
    local_8 = *(int *)(iVar2 + 4);
    local_c = 0x10a;
    uVar15 = 0x6a;
  }
  else {
    local_c = 0x2a;
    local_8 = param_1;
    uVar15 = 0xc;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar15,&local_c);
  return;
}



// --- FUN_00ba33a0 @ 00ba33a0 (141 bytes) ---

void FUN_00ba33a0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar6 = *(undefined4 *)(param_1 + 0x20);
  uVar5 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = (uint)*(ushort *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  FUN_00603a70(uVar3,uVar2,uVar4,uVar5,uVar6);
  FUN_006251c0(uVar3,uVar2,uVar4,uVar5,uVar6);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603a70();
  if (*(int *)(iVar1 + 0x2f8) != 2) {
    local_c = 0x2c;
    local_8 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_c);
  }
  return;
}



// --- FUN_00ba3430 @ 00ba3430 (156 bytes) ---

void FUN_00ba3430(int param_1)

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
  (**(code **)(*piVar1 + 0x84))(0xf);
  param_1 = 0x4e;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&param_1);
  local_c = 0x3ea;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
  return;
}



// --- FUN_00ba34d0 @ 00ba34d0 (234 bytes) ---

void FUN_00ba34d0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 *local_8;
  
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  FUN_00604210(uVar4);
  cVar1 = FUN_0067e760(uVar4);
  if (cVar1 == '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    if (*(int *)(iVar2 + 0x2cc) == 0) {
      local_c = 0x49;
      local_8 = (undefined4 *)param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_c);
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
        *puVar3 = &PTR_FUN_00cc4cd8;
      }
      FUN_00a24ea0(puVar3,30000);
      local_c = 0x34;
      local_8 = puVar3;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_c);
      return;
    }
  }
  FUN_0063a480(*(undefined4 *)(param_1 + 0x10));
  return;
}



// --- FUN_00ba35c0 @ 00ba35c0 (64 bytes) ---

void FUN_00ba35c0(int param_1)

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
  local_10 = 0x37;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe,&local_10);
  return;
}



