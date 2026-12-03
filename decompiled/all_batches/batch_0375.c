// === GrandFantasia.exe FULL DECOMPILE batch_0375.c (funcs 14961..15000 / 52225) ===

// --- FUN_007a0810 @ 007a0810 (294 bytes) ---

void __fastcall FUN_007a0810(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = param_1;
  while( true ) {
    uVar3 = local_8;
    iVar1 = *(int *)(param_1 + 200);
    uVar4 = 0;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xcc) - iVar1 >> 2) <= local_8)) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xcc) - iVar1 >> 2) <= local_8)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 200) + uVar3 * 4);
    local_10 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0x10) -
               *(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 8) + 0x10);
    local_14 = 0;
    (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_14);
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_14);
    (**(code **)(**(int **)(iVar1 + 0x2c) + 0xc))(&local_14);
    for (; (iVar2 = *(int *)(iVar1 + 0x34), iVar2 != 0 &&
           (uVar4 < (uint)(*(int *)(iVar1 + 0x38) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x38) - iVar2 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0x34) + uVar4 * 4);
      if (iVar2 != 0) {
        local_18 = *(int *)(*(int *)(*(int *)(local_c + 0xa4) + 8) + 0x10) -
                   *(int *)((*(int **)(iVar2 + 4))[2] + 0x10);
        local_1c = 0;
        (**(code **)(**(int **)(iVar2 + 4) + 0xc))(&local_1c);
        (**(code **)(**(int **)(iVar2 + 4) + 0x38))(0);
      }
      param_1 = local_c;
    }
    local_8 = local_8 + 1;
  }
  return;
}



// --- FUN_007a0940 @ 007a0940 (581 bytes) ---

uint __fastcall FUN_007a0940(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_10 = param_1;
  FUN_007a0810();
  local_8 = 0;
  for (local_c = 0;
      (uVar4 = local_c, iVar5 = *(int *)(param_1 + 200), iVar5 != 0 &&
      (local_c < (uint)(*(int *)(param_1 + 0xcc) - iVar5 >> 2))); local_c = local_c + 1) {
    if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0xcc) - iVar5 >> 2) <= local_c)) {
      FUN_004dd294();
    }
    iVar5 = *(int *)(*(int *)(param_1 + 200) + uVar4 * 4);
    iVar1 = *(int *)(*(int *)(iVar5 + 0x28) + 8);
    local_8 = local_8 + 2 + (int)(short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10));
    for (uVar4 = 0;
        (iVar1 = *(int *)(iVar5 + 0x34), iVar1 != 0 &&
        (uVar4 < (uint)(*(int *)(iVar5 + 0x38) - iVar1 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar5 + 0x38) - iVar1 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      if (*(char *)(iVar5 + 0x20) != '\0') {
        iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(iVar5 + 0x34) + uVar4 * 4) + 4) + 8);
        local_8 = local_8 + 2 + (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
      }
    }
  }
  *(undefined2 *)(param_1 + 0xb6) = (undefined2)local_8;
  FUN_007a06d0();
  uVar4 = (uint)*(short *)(param_1 + 0xba);
  iVar5 = uVar4 * -0x1e;
  for (local_c = 0;
      (uVar3 = local_c, iVar1 = *(int *)(param_1 + 200), iVar1 != 0 &&
      (uVar4 = *(int *)(param_1 + 0xcc) - iVar1 >> 2, local_c < uVar4)); local_c = local_c + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xcc) - iVar1 >> 2) <= local_c)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 200) + uVar3 * 4);
    local_18 = 0;
    local_14 = iVar5;
    (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_18);
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_18);
    (**(code **)(**(int **)(iVar1 + 0x2c) + 0xc))(&local_18);
    iVar2 = *(int *)(*(int *)(iVar1 + 0x28) + 8);
    uVar4 = (uint)(short)(*(short *)(iVar2 + 0x18) - *(short *)(iVar2 + 0x10));
    iVar5 = iVar5 + 2 + uVar4;
    local_8 = 0;
    while ((iVar2 = *(int *)(iVar1 + 0x34), iVar2 != 0 &&
           (uVar4 = *(int *)(iVar1 + 0x38) - iVar2 >> 2, local_8 < uVar4))) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x38) - iVar2 >> 2) <= local_8)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0x34) + local_8 * 4);
      if (*(char *)(iVar1 + 0x20) == '\0') {
        local_14 = 300;
        uVar4 = (**(code **)(**(int **)(iVar2 + 4) + 0xc))(&local_18);
        local_8 = local_8 + 1;
        param_1 = local_10;
      }
      else {
        local_18 = 0;
        local_14 = iVar5;
        (**(code **)(**(int **)(iVar2 + 4) + 0xc))();
        iVar2 = *(int *)(*(int *)(iVar2 + 4) + 8);
        uVar4 = iVar2 + 0xc;
        local_8 = local_8 + 1;
        iVar5 = iVar5 + 2 + (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
        param_1 = local_10;
      }
    }
  }
  return uVar4;
}



// --- FUN_007a0b90 @ 007a0b90 (137 bytes) ---

undefined4 FUN_007a0b90(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 != 30000) {
    if (iVar1 == 31000) {
      cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xdb);
      if (cVar2 == '\0') {
        return 1;
      }
      param_1 = 0x3ed;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xdb,&param_1);
      return 1;
    }
    if (iVar1 != 0x7919) {
      return 1;
    }
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd9,&local_c);
  return 1;
}



// --- FUN_007a0c20 @ 007a0c20 (297 bytes) ---

void FUN_007a0c20(void)

{
  char cVar1;
  undefined4 local_8;
  
  FUN_009bf130();
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    local_8 = 0;
    cVar1 = FUN_006d6e20(&local_8,21000,"..\\RaceWnd.cpp");
    if (cVar1 != '\0') {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    cVar1 = FUN_006d6e20(&local_8,0x5209,"..\\RaceWnd.cpp");
    if (cVar1 != '\0') {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    cVar1 = FUN_006d6e20(&local_8,0x520a,"..\\RaceWnd.cpp");
    if (cVar1 != '\0') {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    cVar1 = FUN_006d6e20(&local_8,0x520b,"..\\RaceWnd.cpp");
    if (cVar1 != '\0') {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    cVar1 = FUN_006d6e20(&local_8,0x520c,"..\\RaceWnd.cpp");
    if (cVar1 != '\0') {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    cVar1 = FUN_006d6e20(&local_8,0x520d,"..\\RaceWnd.cpp");
    if (cVar1 != '\0') {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
  }
  return;
}



// --- FUN_007a0d50 @ 007a0d50 (63 bytes) ---

undefined4 FUN_007a0d50(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 - 21000U < 2) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xf4))(DAT_00d7bce8);
    if (iVar1 != 0) {
      *param_2 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_007a0d90 @ 007a0d90 (480 bytes) ---

void __thiscall FUN_007a0d90(int param_1,undefined *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = param_2;
  if (*(char *)(param_1 + 0xd) != '\0') {
    param_2 = &DAT_00d77074;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(10000);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\RaceWnd.cpp",10000);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(30000);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\RaceWnd.cpp",30000);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(puVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(31000);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\RaceWnd.cpp",31000);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(param_2);
    }
  }
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(21000);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\RaceWnd.cpp",21000);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(&local_14);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x5209);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x5209);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(&local_14);
    }
  }
  return;
}



// --- FUN_007a0f70 @ 007a0f70 (113 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007a0f70(int param_1)

{
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (NAN(*(float *)(param_1 + 0xa4)) != (*(float *)(param_1 + 0xa4) == 0.0)) {
    return;
  }
  if (_DAT_00d7136c <= *(float *)(param_1 + 0xa4) + 1.0) {
    local_14 = 1.0 - (_DAT_00d7136c - *(float *)(param_1 + 0xa4));
    local_10 = local_14;
    local_c = local_14;
    local_8 = local_14;
    FUN_007a0d90(&local_14);
    return;
  }
  *(undefined4 *)(param_1 + 0xa4) = 0;
  FUN_007a0d90(&DAT_00d77074);
  return;
}



// --- FUN_007a0ff0 @ 007a0ff0 (146 bytes) ---

undefined8 __fastcall FUN_007a0ff0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  uint local_10;
  int local_8;
  
  uVar3 = 0;
  local_10 = 0;
  iVar4 = 32000;
  local_8 = 0x24;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CButton::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar1 = FUN_009c0700(iVar4);
      iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\RaceWnd.cpp",iVar4);
      }
      else if (*(int *)(iVar2 + 0x3c) == 1) {
        uVar5 = __allshl();
        uVar3 = uVar3 | (uint)uVar5;
        local_10 = local_10 | (uint)((ulonglong)uVar5 >> 0x20);
      }
    }
    iVar4 = iVar4 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return CONCAT44(local_10,uVar3);
}



// --- FUN_007a1090 @ 007a1090 (302 bytes) ---

undefined4 __thiscall FUN_007a1090(int param_1,undefined4 param_2)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  
  bVar1 = FUN_009c0090(param_2);
  if (*(int *)(param_1 + 4) == 0) {
    bVar2 = false;
  }
  else {
    uVar11 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar5 = FUN_009c0700(1000);
    iVar6 = ___RTDynamicCast(uVar5,uVar8,pTVar9,pTVar10,uVar11);
    *(int *)(param_1 + 0xa4) = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",1000);
    }
    bVar2 = *(int *)(param_1 + 0xa4) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar7 = false;
  }
  else {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar5 = FUN_009c0700(3000);
    iVar6 = ___RTDynamicCast(uVar5,uVar8,pTVar9,pTVar10,uVar11);
    *(int *)(param_1 + 0xa8) = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",3000);
    }
    bVar7 = *(int *)(param_1 + 0xa8) != 0;
  }
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),3000,0x127,"..\\RaceWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),3,0x349b,"..\\RaceWnd.cpp");
  if ((bVar1 & bVar2 & bVar3 & bVar7 & bVar4) == 0) {
    return 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xa0) = 0x1e;
  FUN_009c4d30(0,0,0);
  FUN_009bfcb0();
  return 1;
}



// --- FUN_007a11c0 @ 007a11c0 (122 bytes) ---

uint FUN_007a11c0(uint param_1,undefined4 *param_2)

{
  uint in_EAX;
  
  if (((DAT_00d7bcc0 == 0) || (DAT_00d7bcf4 != 0)) && (in_EAX = param_1, param_1 - 0x5654 < 0x65)) {
    in_EAX = DAT_00d7bd28;
    if (DAT_00d7bd28 != 0) {
      in_EAX = (int)(DAT_00d7bd2c - DAT_00d7bd28) / 0x3c;
    }
    if ((int)(param_1 - 0x5654) / 10 < (int)in_EAX) {
      *param_2 = 1;
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_007a1240 @ 007a1240 (84 bytes) ---

void __fastcall FUN_007a1240(int param_1)

{
  int iVar1;
  char cVar2;
  
  if (DAT_00d7bcf4 == 0) {
    cVar2 = FUN_006d6e20((int *)(param_1 + 0xb0),(*(int *)(param_1 + 0xe8) + 0x8a2) * 10,
                         "..\\RaceWnd.cpp");
    if ((cVar2 != '\0') && (iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 0x1c), iVar1 != 0)) {
      FUN_00639290(0xb,iVar1);
    }
    return;
  }
  FUN_00639290(0xb,0);
  return;
}



// --- FUN_007a12a0 @ 007a12a0 (42 bytes) ---

undefined4 FUN_007a12a0(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x75fa) {
    FUN_007a0940();
    FUN_007a05d0();
  }
  return 1;
}



// --- FUN_007a12d0 @ 007a12d0 (116 bytes) ---

undefined4 __thiscall FUN_007a12d0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
  if ((((*(int *)(iVar1 + 0xc) <= DAT_00d77b5c) && (DAT_00d77b5c <= *(int *)(iVar1 + 0x14))) &&
      (*(int *)(iVar1 + 0x10) <= DAT_00d77b60)) && (DAT_00d77b60 <= *(int *)(iVar1 + 0x18))) {
    iVar1 = FUN_009d4110();
    FUN_009d3fb0(iVar1 - param_2 / 3);
    FUN_007a0940();
    FUN_007a05d0();
  }
  return 1;
}



// --- FUN_007a1350 @ 007a1350 (313 bytes) ---

void __thiscall FUN_007a1350(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 local_c;
  int local_8;
  
  if ((1999 < param_2) && (param_2 <= *(short *)(param_1 + 0xb4) + 2000)) {
    param_2 = param_2 + -1000;
  }
  if ((5999 < param_2) && (param_2 <= *(short *)(param_1 + 0xb0) + 6000)) {
    param_2 = param_2 + -5000;
  }
  if ((param_2 < 1000) || (*(short *)(param_1 + 0xb2) + 1000 < param_2)) {
    return;
  }
  uVar2 = 0;
  do {
    while( true ) {
      iVar1 = *(int *)(param_1 + 200);
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xcc) - iVar1 >> 2) <= uVar2)) {
        FUN_007a0940();
        iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
        if ((int)*(short *)(param_1 + 0xb6) <= *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) {
          local_8 = *(int *)(iVar1 + 0x10) - *(int *)((*(int **)(param_1 + 0xa4))[2] + 0x10);
          local_c = 0;
          (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(&local_c);
          FUN_007a0940();
          *(undefined2 *)(param_1 + 0xba) = 0;
        }
        FUN_007a05d0();
        return;
      }
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xcc) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 200) + uVar2 * 4);
      if (param_2 == *(int *)(iVar1 + 0x1c)) break;
LAB_007a1423:
      uVar2 = uVar2 + 1;
    }
    bVar3 = *(char *)(iVar1 + 0x20) != '\x01';
    *(bool *)(iVar1 + 0x20) = bVar3;
    if (!bVar3) {
      FUN_009c0f00(0);
      goto LAB_007a1423;
    }
    FUN_009c0f00(3);
    uVar2 = uVar2 + 1;
  } while( true );
}



// --- FUN_007a1490 @ 007a1490 (395 bytes) ---

void __thiscall
FUN_007a1490(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07880;
  local_10 = ExceptionList;
  local_20 = 0x100;
  local_1c = 0x20;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(param_3);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\RaceWnd.cpp",param_3);
    }
    else {
      DAT_00d75954 = FUN_009f6dc0(2);
      iVar3 = FUN_00605ea0(param_4,param_5,&local_20,2,0);
      if (iVar3 != 0) {
        *(ushort *)(iVar3 + 0x1c) = *(ushort *)(iVar3 + 0x1c) & 0xfff5 | 4;
        FUN_00506500(1);
        FUN_009c4920(iVar3);
        uVar1 = FUN_009d7950(0,0,(float)DAT_00d75938,(float)DAT_00d7593c);
        local_8 = 0;
        (**(code **)(*piVar2 + 0x34))(uVar1);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        local_18 = FUN_004dcc30();
        local_14 = FUN_004dcc30();
        (**(code **)(*piVar2 + 0x14))(&local_18);
        (**(code **)(*piVar2 + 0x38))(1);
        *param_2 = local_18;
        param_2[1] = local_14;
        ExceptionList = local_10;
        return;
      }
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_007a1620 @ 007a1620 (395 bytes) ---

void __thiscall
FUN_007a1620(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07892;
  local_10 = ExceptionList;
  local_20 = 0x100;
  local_1c = 0x20;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(param_3);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\RaceWnd.cpp",param_3);
    }
    else {
      DAT_00d75954 = FUN_009f6dc0(2);
      iVar3 = FUN_00605ea0(param_4,param_5,&local_20,2,0);
      if (iVar3 != 0) {
        *(ushort *)(iVar3 + 0x1c) = *(ushort *)(iVar3 + 0x1c) & 0xfff5 | 4;
        FUN_00506500(1);
        FUN_009c4920(iVar3);
        uVar1 = FUN_009d7950(0,0,(float)DAT_00d75938,(float)DAT_00d7593c);
        local_8 = 0;
        (**(code **)(*piVar2 + 0x34))(uVar1);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        local_18 = FUN_004dcc30();
        local_14 = FUN_004dcc30();
        (**(code **)(*piVar2 + 0x14))(&local_18);
        (**(code **)(*piVar2 + 0x38))(1);
        *param_2 = local_18;
        param_2[1] = local_14;
        ExceptionList = local_10;
        return;
      }
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_007a17b0 @ 007a17b0 (69 bytes) ---

void __fastcall FUN_007a17b0(undefined4 *param_1)

{
  *param_1 = CRaceTeamRecordWnd::vftable;
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_007a1800 @ 007a1800 (275 bytes) ---

void __thiscall FUN_007a1800(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 local_c;
  int local_8;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x19c);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0xdc) != 0) {
      if (*(uint *)(param_1 + 0xe0) < 0x10) {
        local_8 = param_1 + 0xcc;
      }
      else {
        local_8 = *(int *)(param_1 + 0xcc);
      }
      local_c = 6;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      return;
    }
  }
  else {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x19b);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    if (iVar2 == 0) {
      if (*(uint *)(param_1 + 0xe0) < 0x10) {
        iVar2 = param_1 + 0xcc;
      }
      else {
        iVar2 = *(int *)(param_1 + 0xcc);
      }
      FUN_009912d0(*(undefined4 *)(param_1 + 0xc4),iVar2,0,0);
    }
  }
  return;
}



// --- FUN_007a1920 @ 007a1920 (1014 bytes) ---

int FUN_007a1920(undefined2 param_1)

{
  int iVar1;
  
  switch(param_1) {
  case 2:
    iVar1 = FUN_005f96d0(0x2591);
    return iVar1;
  case 3:
    iVar1 = FUN_005f96d0(0x2596);
    return iVar1;
  case 4:
    iVar1 = FUN_005f96d0(0x2595);
    return iVar1;
  case 6:
    iVar1 = FUN_005f96d0(0x2592);
    return iVar1;
  case 7:
    iVar1 = FUN_005f96d0(0x2597);
    return iVar1;
  case 8:
    iVar1 = FUN_005f96d0(0x2598);
    return iVar1;
  case 10:
    iVar1 = FUN_005f96d0(0x2593);
    return iVar1;
  case 0xb:
    iVar1 = FUN_005f96d0(0x2599);
    return iVar1;
  case 0xc:
    iVar1 = FUN_005f96d0(0x259a);
    return iVar1;
  case 0xe:
    iVar1 = FUN_005f96d0(0x2594);
    return iVar1;
  case 0xf:
    iVar1 = FUN_005f96d0(0x259b);
    return iVar1;
  case 0x10:
    iVar1 = FUN_005f96d0(0x259c);
    return iVar1;
  case 0x11:
    iVar1 = FUN_005f96d0(0x285c);
    return iVar1;
  case 0x12:
    iVar1 = FUN_005f96d0(0x285d);
    return iVar1;
  case 0x13:
    iVar1 = FUN_005f96d0(0x285e);
    return iVar1;
  case 0x14:
    iVar1 = FUN_005f96d0(0x285f);
    return iVar1;
  case 0x15:
    iVar1 = FUN_005f96d0(0x2860);
    return iVar1;
  case 0x16:
    iVar1 = FUN_005f96d0(0x2861);
    return iVar1;
  case 0x17:
    iVar1 = FUN_005f96d0(0x2862);
    return iVar1;
  case 0x18:
    iVar1 = FUN_005f96d0(0x2863);
    return iVar1;
  case 0x1b:
    iVar1 = FUN_005f96d0(0x363a);
    return iVar1;
  case 0x1c:
    iVar1 = FUN_005f96d0(0x363b);
    return iVar1;
  case 0x1d:
    iVar1 = FUN_005f96d0(0x363c);
    return iVar1;
  case 0x1e:
    iVar1 = FUN_005f96d0(0x363d);
    return iVar1;
  case 0x20:
    iVar1 = FUN_005f96d0(0x2ea3);
    return iVar1;
  case 0x21:
    iVar1 = FUN_005f96d0(0x2ea4);
    return iVar1;
  case 0x22:
    iVar1 = FUN_005f96d0(0x2ea5);
    return iVar1;
  case 0x23:
    iVar1 = FUN_005f96d0(0x2ea6);
    return iVar1;
  case 0x24:
    iVar1 = FUN_005f96d0(0x2ea7);
    return iVar1;
  case 0x25:
    iVar1 = FUN_005f96d0(0x2ea8);
    return iVar1;
  case 0x26:
    iVar1 = FUN_005f96d0(0x2ea9);
    return iVar1;
  case 0x27:
    iVar1 = FUN_005f96d0(0x2eaa);
    return iVar1;
  case 0x28:
    iVar1 = FUN_005f96d0(0x33de);
    return iVar1;
  case 0x29:
    iVar1 = FUN_005f96d0(0x33df);
    return iVar1;
  case 0x2a:
    iVar1 = FUN_005f96d0(0x33e0);
    return iVar1;
  case 0x2b:
    iVar1 = FUN_005f96d0(0x33e1);
    return iVar1;
  case 0x2c:
    iVar1 = FUN_005f96d0(0x33e2);
    return iVar1;
  case 0x2d:
    iVar1 = FUN_005f96d0(0x33e3);
    return iVar1;
  case 0x2e:
    iVar1 = FUN_005f96d0(0x33e4);
    return iVar1;
  case 0x2f:
    iVar1 = FUN_005f96d0(0x33e5);
    return iVar1;
  case 0x30:
    iVar1 = FUN_005f96d0(0x363e);
    return iVar1;
  case 0x31:
    iVar1 = FUN_005f96d0(0x363f);
    return iVar1;
  case 0x32:
    iVar1 = FUN_005f96d0(0x3640);
    return iVar1;
  case 0x33:
    iVar1 = FUN_005f96d0(0x3641);
    return iVar1;
  case 0x34:
  case 0x35:
    iVar1 = FUN_005f96d0(0x3c8b);
    return iVar1;
  case 0x36:
    iVar1 = FUN_005f96d0(0x3c8c);
    return iVar1;
  case 0x37:
    iVar1 = FUN_005f96d0(0x3c8d);
    return iVar1;
  case 0x38:
    iVar1 = FUN_005f96d0(0x3c8e);
    return iVar1;
  case 0x39:
    iVar1 = FUN_005f96d0(0x3c8f);
    return iVar1;
  case 0x3a:
    iVar1 = FUN_005f96d0(0x3c90);
    return iVar1;
  case 0x3b:
    iVar1 = FUN_005f96d0(0x3c91);
    return iVar1;
  case 0x3c:
    iVar1 = FUN_005f96d0(0x3c92);
    return iVar1;
  case 0x3d:
    iVar1 = FUN_005f96d0(0x3c93);
    return iVar1;
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2590);
  if (0xf < *(uint *)(iVar1 + 0x18)) {
    return *(int *)(iVar1 + 4);
  }
  return iVar1 + 4;
}



// --- FUN_007a1e10 @ 007a1e10 (814 bytes) ---

byte __thiscall FUN_007a1e10(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],20000,0x196,"..\\RaceWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],21000,0x3462,"..\\RaceWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x5209,0x3463,"..\\RaceWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x520a,0x3464,"..\\RaceWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x520b,0x3465,"..\\RaceWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x520c,0x3466,"..\\RaceWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],32000,0x3467,"..\\RaceWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x7d01,0x3468,"..\\RaceWnd.cpp");
  bVar10 = FUN_006e3de0(param_1 + 0x31,30000,"..\\RaceWnd.cpp");
  bVar10 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
  if (bVar10 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x195);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_009c15e0(iVar11);
  }
  bVar2 = FUN_006e3de0(param_1 + 0x32,0x7531,"..\\RaceWnd.cpp");
  bVar10 = bVar10 & bVar2;
  if (bVar10 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a2);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_009c15e0(iVar11);
  }
  bVar2 = FUN_006e3de0(param_1 + 0x34,0x7532,"..\\RaceWnd.cpp");
  bVar10 = bVar10 & bVar2;
  if (bVar10 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b68);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_009c15e0(iVar11);
  }
  bVar2 = FUN_006e3de0(param_1 + 0x33,0x7533,"..\\RaceWnd.cpp");
  bVar10 = bVar10 & bVar2;
  if (bVar10 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27f4);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_009c15e0(iVar11);
  }
  bVar2 = FUN_006e3de0(param_1 + 0x35,0x7535,"..\\RaceWnd.cpp");
  bVar10 = bVar10 & bVar2;
  if (bVar10 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3870);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_009c15e0(iVar11);
  }
  bVar2 = FUN_006e3de0(param_1 + 0x36,0x7534,"..\\RaceWnd.cpp");
  bVar10 = bVar10 & bVar2;
  if (bVar10 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3458);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_009c15e0(iVar11);
  }
  bVar2 = FUN_006e3de0(param_1 + 0x37,0x7d01,"..\\RaceWnd.cpp");
  bVar10 = bVar10 & bVar2;
  if (bVar10 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3468);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_009c15e0(iVar11);
  }
  bVar2 = FUN_006e3de0(param_1 + 0x38,32000,"..\\RaceWnd.cpp");
  bVar10 = bVar10 & bVar2;
  if (bVar10 != 0) {
    iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3467);
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    FUN_009c15e0(iVar11);
    FUN_009bfcb0();
  }
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar10;
}



// --- FUN_007a2140 @ 007a2140 (130 bytes) ---

void FUN_007a2140(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xf4))(param_1);
  if ((iVar1 != 0) &&
     (iVar2 = FUN_00535f10(0,*(undefined4 *)(iVar1 + 0x88),&DAT_00c4f132,0), iVar2 != 0)) {
    if (*(uint *)(iVar1 + 0x8c) < 0x10) {
      iVar1 = iVar1 + 0x78;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x78);
    }
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = FUN_004fea80("%s%s.wav",".\\sound\\",iVar1,0,0);
    FUN_006c86d0(uVar3,uVar4,uVar5);
  }
  return;
}



// --- FUN_007a21d0 @ 007a21d0 (142 bytes) ---

void FUN_007a21d0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xf4))(param_1);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      uVar3 = *(undefined4 *)(iVar1 + 0x6c);
      iVar1 = iVar1 + 0x58;
    }
    else {
      uVar3 = *(undefined4 *)(iVar1 + 0x50);
      iVar1 = iVar1 + 0x3c;
    }
    iVar2 = FUN_00535f10(0,uVar3,&DAT_00c4f132,0);
    if (iVar2 != 0) {
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = FUN_004fea80("%s%s.wav",".\\sound\\",iVar1,0,0);
      FUN_006c86d0(uVar3,uVar4,uVar5);
    }
  }
  return;
}



// --- FUN_007a2260 @ 007a2260 (145 bytes) ---

long __fastcall FUN_007a2260(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char ***_Str;
  long lVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined1 local_20 [4];
  char **local_1c [5];
  uint local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CEdit::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x526d);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 != 0) {
      FUN_009c6840(local_20,0);
      _Str = (char ***)local_1c[0];
      if (local_8 < 0x10) {
        _Str = local_1c;
      }
      lVar3 = _atol((char *)_Str);
      if (local_8 < 0x10) {
        return lVar3;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_1c[0]);
    }
    FUN_009bfc70("..\\RaceWnd.cpp",0x526d);
  }
  return 0;
}



// --- FUN_007a2300 @ 007a2300 (145 bytes) ---

long __fastcall FUN_007a2300(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char ***_Str;
  long lVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined1 local_20 [4];
  char **local_1c [5];
  uint local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CEdit::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x526c);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 != 0) {
      FUN_009c6840(local_20,0);
      _Str = (char ***)local_1c[0];
      if (local_8 < 0x10) {
        _Str = local_1c;
      }
      lVar3 = _atol((char *)_Str);
      if (local_8 < 0x10) {
        return lVar3;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_1c[0]);
    }
    FUN_009bfc70("..\\RaceWnd.cpp",0x526c);
  }
  return 0;
}



// --- FUN_007a23a0 @ 007a23a0 (296 bytes) ---

undefined4 FUN_007a23a0(int param_1)

{
  int iVar1;
  undefined1 local_44 [4];
  undefined4 local_40;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c078a4;
  local_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 3000) {
    ExceptionList = &local_10;
    FUN_009c6840(local_44,0);
    local_8 = 0;
    FUN_006d3cf0(local_44);
    if (local_30 < 0x1e) {
      FUN_00639780(2,local_44);
      local_20 = 0x3ea;
      local_1c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd6,&local_20);
    }
    else {
      local_24 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cd2);
      if (*(uint *)(local_24 + 0x18) < 0x10) {
        local_24 = local_24 + 4;
      }
      else {
        local_24 = *(int *)(local_24 + 4);
      }
      local_28 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
    }
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
  }
  else if (iVar1 == 9000) {
    local_18 = 0x3ea;
    local_14 = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd6,&local_18);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007a24d0 @ 007a24d0 (75 bytes) ---

void __fastcall FUN_007a24d0(undefined4 *param_1)

{
  *param_1 = CRaceWnd::CCreateCheckDlg::vftable;
  DAT_00d77054 = 0;
  if (0xf < (uint)param_1[0x3a]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x3a] = 0xf;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_007a2520 @ 007a2520 (212 bytes) ---

undefined4 FUN_007a2520(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined *local_10;
  int local_c;
  undefined4 local_8;
  
  if (DAT_00d7bce8 == 0) {
    return 0;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  local_8 = *(undefined4 *)(iVar2 + 4);
  FUN_007afe70(&local_10,&local_8);
  iVar2 = DAT_00d7bd10;
  if ((local_10 == (undefined *)0x0) || (local_10 != &DAT_00d7bd0c)) {
    FUN_004dd294();
  }
  if (local_c != iVar2) {
    if (local_10 == (undefined *)0x0) {
      FUN_004dd294();
    }
    if (local_c == *(int *)(local_10 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(local_c + 0x50) == 0) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xf4))(DAT_00d7bce8);
      if (iVar2 != 0) {
        uVar1 = *(ushort *)(iVar2 + 0x20);
        iVar3 = FUN_00604210();
        if ((int)(uint)uVar1 <= *(int *)(iVar3 + 0x1c)) {
          uVar1 = *(ushort *)(iVar2 + 0x22);
          iVar2 = FUN_00604210();
          if (*(int *)(iVar2 + 0x1c) <= (int)(uint)uVar1) {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}



// --- FUN_007a2600 @ 007a2600 (175 bytes) ---

undefined4 FUN_007a2600(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 31000) {
    uVar3 = FUN_007a0ff0();
    uVar2 = FUN_007a2300(uVar3);
    uVar2 = FUN_007a2260(uVar2);
    FUN_006392f0(8,uVar2);
  }
  else if ((iVar1 != 30000) && (iVar1 != 0x7919)) {
    if (iVar1 != 0x7531) {
      return 1;
    }
    local_10 = 0xd8;
    local_c = 0xd7;
    local_8 = 0x34c4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
    return 1;
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd7,&local_c);
  return 1;
}



// --- FUN_007a26b0 @ 007a26b0 (136 bytes) ---

void FUN_007a26b0(void)

{
  int iVar1;
  undefined *local_10;
  int local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603a70();
  local_8 = *(undefined4 *)(iVar1 + 4);
  FUN_007afe70(&local_10,&local_8);
  iVar1 = DAT_00d7bd10;
  if ((local_10 == (undefined *)0x0) || (local_10 != &DAT_00d7bd0c)) {
    FUN_004dd294();
  }
  if (local_c != iVar1) {
    if (local_10 == (undefined *)0x0) {
      FUN_004dd294();
    }
    if (local_c == *(int *)(local_10 + 4)) {
      FUN_004dd294();
    }
    FUN_00639290(0xd,*(int *)(local_c + 0x50) == 0);
  }
  return;
}



// --- FUN_007a2740 @ 007a2740 (463 bytes) ---

void __fastcall FUN_007a2740(int param_1)

{
  rsize_t rVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  *(undefined2 *)(param_1 + 0xb0) = 0;
  *(undefined2 *)(param_1 + 0xb2) = 0;
  *(undefined2 *)(param_1 + 0xb4) = 0;
  pvVar2 = *(void **)(param_1 + 200);
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xcc) - (int)pvVar2 >> 2 == 0)) {
    pvVar3 = *(void **)(param_1 + 0xcc);
    if (pvVar3 < pvVar2) {
      FUN_004dd294();
    }
    pvVar2 = *(void **)(param_1 + 200);
    if (*(void **)(param_1 + 0xcc) < pvVar2) {
      FUN_004dd294();
    }
    if (pvVar2 != pvVar3) {
      iVar5 = *(int *)(param_1 + 0xcc) - (int)pvVar3 >> 2;
      rVar1 = iVar5 * 4;
      if (0 < iVar5) {
        _memmove_s(pvVar2,rVar1,pvVar3,rVar1);
      }
      *(void **)(param_1 + 0xcc) = (void *)(rVar1 + (int)pvVar2);
    }
    return;
  }
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xcc) - (int)pvVar2 >> 2 == 0)) {
    FUN_004dd294();
  }
  iVar5 = **(int **)(param_1 + 200);
  iVar4 = *(int *)(iVar5 + 0x34);
  if ((iVar4 != 0) && (*(int *)(iVar5 + 0x38) - iVar4 >> 2 != 0)) {
    if ((iVar4 == 0) || (*(int *)(iVar5 + 0x38) - iVar4 >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar5 = **(int **)(iVar5 + 0x34);
    FUN_009c0a70(*(undefined4 *)(iVar5 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar5);
  }
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x28));
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x24));
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x2c));
  pvVar2 = *(void **)(iVar5 + 0x38);
  if (pvVar2 < *(void **)(iVar5 + 0x34)) {
    FUN_004dd294();
  }
  pvVar3 = *(void **)(iVar5 + 0x34);
  if (*(void **)(iVar5 + 0x38) < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar4 = *(int *)(iVar5 + 0x38) - (int)pvVar2 >> 2;
    rVar1 = iVar4 * 4;
    if (0 < iVar4) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    *(void **)(iVar5 + 0x38) = (void *)((int)pvVar3 + rVar1);
  }
  if (*(int *)(iVar5 + 0x34) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar5 + 0x34));
  }
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  if (0xf < *(uint *)(iVar5 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar5 + 4));
  }
  *(undefined4 *)(iVar5 + 0x18) = 0xf;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined1 *)(iVar5 + 4) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar5);
}



// --- FUN_007a2940 @ 007a2940 (166 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007a2940(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *local_8;
  
  local_8 = param_1;
  cVar2 = FUN_007a2520();
  if (cVar2 != '\0') {
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      pcVar1 = *(code **)(*param_1 + 0x5c);
      param_1[0x29] = _DAT_00d7136c;
      (*pcVar1)(1);
    }
  }
  FUN_009bf130();
  cVar2 = FUN_009bf150();
  if (cVar2 != '\0') {
    local_8 = (int *)0x0;
    cVar2 = FUN_006d6e20(&local_8,21000,"..\\RaceWnd.cpp");
    if (cVar2 != '\0') {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    cVar2 = FUN_006d6e20(&local_8,0x5209,"..\\RaceWnd.cpp");
    if (cVar2 != '\0') {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
  }
  return;
}



// --- FUN_007a29f0 @ 007a29f0 (355 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007a2a26) */

void __fastcall FUN_007a29f0(undefined4 *param_1)

{
  rsize_t _DstSize;
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int *piVar3;
  
  *param_1 = CRaceRankWnd::vftable;
  piVar3 = (int *)param_1[0x32];
  if ((int *)param_1[0x33] < piVar3) {
    FUN_004dd294();
  }
  do {
    piVar1 = (int *)param_1[0x33];
    if (piVar1 < (int *)param_1[0x32]) {
      FUN_004dd294();
    }
    if (piVar3 == piVar1) {
      _Src = (void *)param_1[0x33];
      if (_Src < (void *)param_1[0x32]) {
        FUN_004dd294();
      }
      _Dst = (void *)param_1[0x32];
      if ((void *)param_1[0x33] < _Dst) {
        FUN_004dd294();
      }
      if (_Dst != _Src) {
        iVar2 = param_1[0x33] - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(_Dst,_DstSize,_Src,_DstSize);
        }
        param_1[0x33] = (void *)(_DstSize + (int)_Dst);
      }
      if (param_1[0x3c] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(param_1[0x3c]);
      }
      param_1[0x3c] = 0;
      param_1[0x3d] = 0;
      param_1[0x3e] = 0;
      if (param_1[0x32] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(param_1[0x32]);
      }
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      param_1[0x34] = 0;
      *param_1 = CCursorFrameWnd::vftable;
      FUN_009c01e0();
      return;
    }
    if ((int *)param_1[0x33] <= piVar3) {
      FUN_004dd294();
    }
    if (*piVar3 != 0) {
      if ((int *)param_1[0x33] <= piVar3) {
        FUN_004dd294();
      }
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x34) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(int *)(iVar2 + 0x34));
        }
        *(undefined4 *)(iVar2 + 0x34) = 0;
        *(undefined4 *)(iVar2 + 0x38) = 0;
        *(undefined4 *)(iVar2 + 0x3c) = 0;
        if (0xf < *(uint *)(iVar2 + 0x18)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar2 + 4));
        }
        *(undefined4 *)(iVar2 + 0x18) = 0xf;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined1 *)(iVar2 + 4) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if ((int *)param_1[0x33] <= piVar3) {
        FUN_004dd294();
      }
      *piVar3 = 0;
    }
    if ((int *)param_1[0x33] <= piVar3) {
      FUN_004dd294();
    }
    piVar3 = piVar3 + 1;
  } while( true );
}



// --- FUN_007a2b70 @ 007a2b70 (630 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_007a2b70(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c078e4;
  local_10 = ExceptionList;
  iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10);
  ExceptionList = &local_10;
  iVar5 = FUN_00401370(200);
  iVar9 = 0;
  local_8 = 0;
  if (iVar5 != 0) {
    iVar9 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = 0x80001;
    FUN_004096a0("main.dds",8);
    uVar6 = _DAT_00c93d44;
    *(int *)(iVar9 + 0xc) = iVar7;
    uVar4 = _DAT_00c9b840;
    *(int *)(iVar9 + 0x10) = iVar1 + 2;
    uVar3 = _DAT_00c9b83c;
    *(undefined4 *)(iVar9 + 4) = param_2;
    *(int *)(iVar9 + 0x14) = iVar7 + 10;
    uVar2 = _DAT_00c9b838;
    *(int *)(iVar9 + 0x18) = iVar1 + 0xc;
    *(undefined4 *)(iVar9 + 0x90) = 1;
    *(undefined4 *)(iVar9 + 0x8c) = 0xffffff;
    *(undefined4 *)(iVar9 + 0x68) = 0x2776;
    uVar6 = FUN_009d7950(uVar2,uVar3,uVar4,uVar6);
    local_8 = 1;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9b838,_DAT_00c9b830,_DAT_00c9b840,_DAT_00c9b834);
    local_8 = 2;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b83c,_DAT_00c9b82c,_DAT_00c93d44);
    local_8 = 3;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b830,_DAT_00c9b82c,_DAT_00c9b834);
    local_8 = 4;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar7 = FUN_00401370(0x54);
    local_8 = 5;
    if (iVar7 == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x30))(iVar9);
      FUN_009c0d50(piVar8,0);
      ExceptionList = local_10;
      return piVar8;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_007a2df0 @ 007a2df0 (384 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_007a2df0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0790c;
  local_10 = ExceptionList;
  iVar8 = 0;
  ExceptionList = &local_10;
  FUN_009ecf20(0x10);
  iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
  iVar4 = FUN_00401370(0xa8);
  local_8 = 0;
  if (iVar4 != 0) {
    iVar8 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (iVar8 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    *(undefined4 *)(iVar8 + 8) = 0x10000001;
    FUN_004096a0("uiobj14.dds",0xb);
    uVar3 = _DAT_00c9dbd8;
    *(int *)(iVar8 + 0xc) = iVar1;
    uVar2 = _DAT_00c9dbd4;
    *(int *)(iVar8 + 0x10) = iVar6 + -1;
    *(int *)(iVar8 + 0x14) = iVar1 + 0x66;
    uVar5 = _DAT_00c9dbd0;
    *(int *)(iVar8 + 0x18) = iVar6 + 0x10;
    uVar5 = FUN_009d7950(_DAT_00c9dbcc,uVar5,uVar2,uVar3);
    local_8 = 1;
    FUN_009d79b0(uVar5);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    *(undefined4 *)(iVar8 + 4) = param_2;
    *(undefined4 *)(iVar8 + 0x68) = 0x2776;
    iVar6 = FUN_00401370(0x40);
    local_8 = 2;
    if (iVar6 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_009d08d0(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x30))(iVar8);
      FUN_009c0d50(piVar7,0);
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return piVar7;
}



// --- FUN_007a2f70 @ 007a2f70 (1060 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007a2f70(int *param_1)

{
  ushort uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  DWORD DVar8;
  uint uVar9;
  uint uVar10;
  undefined1 local_58 [4];
  undefined4 ***local_54 [5];
  uint local_40;
  undefined4 local_3c [2];
  int local_34 [2];
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0791e;
  local_10 = ExceptionList;
  if (DAT_00d7bce8 == 0) {
    ExceptionList = &local_10;
    FUN_00602f70(*(undefined4 *)(param_1[0x2c] + 4));
    *(int *)(param_1[0x2c] + 4) = param_1[0x2c];
    param_1[0x2d] = 0;
    *(int *)param_1[0x2c] = param_1[0x2c];
    *(int *)(param_1[0x2c] + 8) = param_1[0x2c];
    (**(code **)(*param_1 + 0x5c))(0);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar4 = FUN_00603a70();
  local_14 = *(int **)(iVar4 + 4);
  FUN_007afe70(&local_1c,&local_14);
  iVar4 = DAT_00d7bd10;
  if ((local_1c == (undefined *)0x0) || (local_1c != &DAT_00d7bd0c)) {
    FUN_004dd294();
  }
  if (local_18 != iVar4) {
    if (local_1c == (undefined *)0x0) {
      FUN_004dd294();
    }
    if (local_18 == *(int *)(local_1c + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(local_18 + 0x50) == 0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xf4))(DAT_00d7bce8);
      local_18 = iVar4;
      if (iVar4 != 0) {
        uVar1 = *(ushort *)(iVar4 + 0x20);
        iVar5 = FUN_00604210();
        if ((int)(uint)uVar1 <= *(int *)(iVar5 + 0x1c)) {
          uVar1 = *(ushort *)(iVar4 + 0x22);
          iVar5 = FUN_00604210();
          if (*(int *)(iVar5 + 0x1c) <= (int)(uint)uVar1) {
            cVar3 = FUN_009bf150();
            if (cVar3 == '\0') {
              pcVar2 = *(code **)(*param_1 + 0x5c);
              param_1[0x29] = _DAT_00d7136c;
              (*pcVar2)(1);
            }
            local_14 = (int *)0x0;
            cVar3 = FUN_006d6e20(&local_14,21000,"..\\RaceWnd.cpp");
            if (cVar3 != '\0') {
              if (*(uint *)(iVar4 + 0x1c) < 0x10) {
                iVar4 = iVar4 + 8;
              }
              else {
                iVar4 = *(int *)(iVar4 + 8);
              }
              FUN_007a1620(local_34,21000,iVar4,0xffffff,0x3f800000);
              piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
              local_3c[0] = *(undefined4 *)(local_14[2] + 0xc);
              local_20 = *(undefined4 *)(local_14[2] + 0x10);
              local_24 = *piVar6 + 0x12 + (200 - local_34[0]) / 2;
              (**(code **)(*local_14 + 0x10))(&local_24);
            }
            cVar3 = FUN_006d6e20(&local_14,0x5209,"..\\RaceWnd.cpp");
            if (cVar3 != '\0') {
              uVar7 = FUN_005f96d0(0x349d);
              FUN_00409840(uVar7);
              local_8 = 0;
              DVar8 = GetTickCount();
              uVar7 = (undefined4)(((ulonglong)DVar8 % 1000) / 100);
              FUN_00605bf0();
              iVar4 = FUN_00621aa0();
              uVar10 = iVar4 - DAT_00d7bcf0;
              FUN_00605bf0();
              uVar9 = FUN_00621aa0();
              if (uVar9 < DAT_00d7bcf0) {
                uVar10 = 0;
              }
              if (*(uint *)(local_18 + 0x24) <= uVar10) {
                uVar7 = 0;
                uVar10 = *(uint *)(local_18 + 0x24);
              }
              FUN_004ff500(local_58,"%02lu,%02lu,%02lu,%lu",uVar10 / 0xe10,(uVar10 % 0xe10) / 0x3c,
                           uVar10 % 0x3c,uVar7);
              if (local_40 < 0x10) {
                local_54[0] = local_54;
              }
              FUN_007a1620(local_3c,0x5209,local_54[0],0xffffff,0x3f800000);
              piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
              local_3c[0] = *(undefined4 *)(local_14[2] + 0xc);
              local_28 = *(undefined4 *)(local_14[2] + 0x10);
              local_2c = *piVar6 + 0x12 +
                         (200 - (*(int *)(local_14[2] + 0x14) - *(int *)(local_14[2] + 0xc))) / 2;
              (**(code **)(*local_14 + 0x10))(&local_2c);
              local_8 = 0xffffffff;
              FUN_006703d0();
            }
            local_14 = (int *)0x0;
            cVar3 = FUN_006e3de0(&local_14,31000,"..\\RaceWnd.cpp");
            if (cVar3 != '\0') {
              FUN_005ef690();
              iVar5 = FUN_00603a70();
              iVar4 = local_14[0x10];
              if (*(int *)(iVar5 + 0x2a0) == DAT_00d7bcec) {
                if (iVar4 != 0) {
                  uVar7 = FUN_005f96d0(0x34bb);
                  cVar3 = FUN_00617a50(iVar4 + 0x58,uVar7);
                  if (cVar3 == '\0') goto LAB_007a3360;
                }
                uVar7 = 0x34bb;
              }
              else {
                if (iVar4 != 0) {
                  uVar7 = FUN_005f96d0(0x34ba);
                  cVar3 = FUN_00617a50(iVar4 + 0x58,uVar7);
                  if (cVar3 == '\0') goto LAB_007a3360;
                }
                uVar7 = 0x34ba;
              }
              uVar7 = FUN_005f96d0(uVar7);
              FUN_009c15e0(uVar7);
            }
LAB_007a3360:
            FUN_007a0f70();
            ExceptionList = local_10;
            return;
          }
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x5c))(0);
  ExceptionList = local_10;
  return;
}



// --- FUN_007a33a0 @ 007a33a0 (867 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_007a33a0(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  char *******pppppppcVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_70 [4];
  char *******local_6c [4];
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  uint local_50;
  int local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  long local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07954;
  local_10 = ExceptionList;
  local_18 = 0;
  ExceptionList = &local_10;
  local_24 = (**(code **)(*DAT_00d7c4e4 + 0xf4))(DAT_00d7bce8);
  if (local_24 != 0) {
    local_3c = 0xf;
    local_40 = 0;
    local_50 = local_50 & 0xffffff00;
    FUN_004095b0(local_24 + 0x90,0,0xffffffff);
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    iVar3 = FUN_006d52b0(&DAT_00c56e9c,0,1);
    if ((iVar3 != -1) && (local_40 != iVar3)) {
      local_58 = 0xf;
      local_5c = 0;
      local_6c[0] = (char *******)((uint)local_6c[0] & 0xffffff00);
      FUN_004095b0(local_54,0,iVar3);
      pppppppcVar4 = local_6c[0];
      if (local_58 < 0x10) {
        pppppppcVar4 = (char *******)local_6c;
      }
      local_14 = _atol((char *)pppppppcVar4);
      if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c[0]);
      }
      local_58 = 0xf;
      local_5c = 0;
      local_6c[0] = (char *******)((uint)local_6c[0] & 0xffffff00);
      FUN_004095b0(local_54,iVar3 + 1,0xffffffff);
      pppppppcVar4 = local_6c[0];
      if (local_58 < 0x10) {
        pppppppcVar4 = (char *******)local_6c;
      }
      local_1c = _atol((char *)pppppppcVar4);
      if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c[0]);
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x60))(local_14);
      if ((iVar3 == 0) ||
         (uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x74))(iVar3 + 0x24), local_20 = uVar5, uVar5 == 0))
      {
LAB_007a36d0:
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      local_28 = **(int **)(uVar5 + 0x3c);
      local_2c = uVar5 + 0x38;
      while( true ) {
        iVar6 = local_28;
        iVar3 = local_2c;
        local_30 = *(undefined1 **)(uVar5 + 0x3c);
        if ((local_2c == 0) || (local_2c != uVar5 + 0x38)) {
          FUN_004dd294();
        }
        if ((undefined1 *)iVar6 == local_30) goto joined_r0x007a36ed;
        if (iVar3 == 0) {
          FUN_004dd294();
        }
        if (iVar6 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(iVar6 + 0x10) + 0xc) == local_1c) break;
        FUN_00b36cd0();
      }
      iVar3 = FUN_0087bd80();
      uVar5 = local_20;
      local_1c = *(int *)(*(int *)(iVar3 + 4) + 4);
      if (local_1c != 0) {
        iVar6 = local_20 + 0x50;
        FUN_0067d110(&local_2c,&local_1c);
        iVar3 = *(int *)(uVar5 + 0x54);
        if ((local_2c == 0) || (local_2c != iVar6)) {
          FUN_004dd294();
        }
        if ((local_28 != iVar3) && (iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x208) != 0)) {
          local_20 = FUN_006912d0(0,0xa080,0,0);
          local_20 = local_20 & 0xffff;
          sVar1 = FUN_006912d0(0,0xbf0b,0,0);
          sVar1 = (short)local_20 + sVar1;
          (**(code **)(*DAT_00d7c4e4 + 100))(0x115);
          sVar2 = FUN_004dcc30();
          if (sVar1 < sVar2) {
            local_38 = 2;
            local_34 = 0x238f;
            local_30 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
            FUN_006703d0();
            ExceptionList = local_10;
            return;
          }
          if (DAT_00d772c0 == 0) {
            local_20 = FUN_00401370(0xe0);
            local_8._0_1_ = 1;
            if (local_20 != 0) {
              if (*(uint *)(local_24 + 0x1c) < 0x10) {
                iVar3 = local_24 + 8;
              }
              else {
                iVar3 = *(int *)(local_24 + 8);
              }
              FUN_00409840(iVar3);
              local_8._0_1_ = 2;
              local_18 = 1;
              iVar3 = FUN_0087bd80();
              iVar3 = *(int *)(iVar3 + 4);
              iVar6 = FUN_0087bd80();
              FUN_0083b8e0(local_70,local_14,*(undefined4 *)(*(int *)(iVar6 + 4) + 4),
                           *(undefined4 *)(iVar3 + 8));
            }
            if ((local_18 & 1) != 0) {
              FUN_006703d0();
            }
          }
        }
        goto LAB_007a36d0;
      }
    }
joined_r0x007a36ed:
    if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007a3710 @ 007a3710 (550 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007a375d) */

int FUN_007a3710(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c07977;
  local_10 = ExceptionList;
  uVar6 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  local_8 = 0;
  local_18 = 1;
  if (*(int *)(param_2 + 0x14) != 0) {
    do {
      if (*(uint *)(param_2 + 0x18) < 0x10) {
        iVar5 = param_2 + 4;
      }
      else {
        iVar5 = *(int *)(param_2 + 4);
      }
      local_14 = (undefined4 *)(param_2 + 4);
      if (*(char *)(iVar5 + uVar6) < '\0') {
        if (*(uint *)(param_2 + 0x14) < uVar6) {
          FUN_004dd294();
        }
        puVar3 = local_14;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar3 = (undefined4 *)*local_14;
        }
        uVar2 = *(uint *)(param_1 + 0x18);
        local_1c = CONCAT31(local_1c._1_3_,*(undefined1 *)((int)puVar3 + uVar6));
        if (uVar2 < 0x10) {
          iVar5 = param_1 + 4;
        }
        else {
          iVar5 = *(int *)(param_1 + 4);
        }
        uVar1 = *(int *)(param_1 + 0x14) + iVar5;
        if (uVar1 == 0) {
LAB_007a37e2:
          FUN_004dd294();
        }
        else {
          if (uVar2 < 0x10) {
            uVar4 = param_1 + 4;
          }
          else {
            uVar4 = *(uint *)(param_1 + 4);
          }
          if (uVar1 < uVar4) goto LAB_007a37e2;
          if (uVar2 < 0x10) {
            iVar5 = param_1 + 4;
          }
          else {
            iVar5 = *(int *)(param_1 + 4);
          }
          if ((uint)(*(int *)(param_1 + 0x14) + iVar5) < uVar1) goto LAB_007a37e2;
        }
        FUN_004fffb0(local_2c,param_1,uVar1,local_1c);
        uVar6 = uVar6 + 1;
        if (*(uint *)(param_2 + 0x14) < uVar6) {
          FUN_004dd294();
        }
        puVar3 = (undefined4 *)(param_2 + 4);
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar3 = (undefined4 *)*puVar3;
        }
        uVar2 = *(uint *)(param_1 + 0x18);
        local_20 = CONCAT31(local_20._1_3_,*(undefined1 *)((int)puVar3 + uVar6));
        if (uVar2 < 0x10) {
          iVar5 = param_1 + 4;
        }
        else {
          iVar5 = *(int *)(param_1 + 4);
        }
        uVar1 = *(int *)(param_1 + 0x14) + iVar5;
        if (uVar1 == 0) {
LAB_007a3857:
          FUN_004dd294();
        }
        else {
          if (uVar2 < 0x10) {
            uVar4 = param_1 + 4;
          }
          else {
            uVar4 = *(uint *)(param_1 + 4);
          }
          if (uVar1 < uVar4) goto LAB_007a3857;
          if (uVar2 < 0x10) {
            iVar5 = param_1 + 4;
          }
          else {
            iVar5 = *(int *)(param_1 + 4);
          }
          if ((uint)(*(int *)(param_1 + 0x14) + iVar5) < uVar1) goto LAB_007a3857;
        }
        FUN_004fffb0(local_34,param_1,uVar1,local_20);
      }
      else {
        if (*(uint *)(param_2 + 0x14) < uVar6) {
          FUN_004dd294();
        }
        puVar3 = local_14;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar3 = (undefined4 *)*local_14;
        }
        if (*(char *)((int)puVar3 + uVar6) == '\n') {
          FUN_005fa380();
        }
        else {
          if (*(uint *)(param_2 + 0x14) < uVar6) {
            FUN_004dd294();
          }
          puVar3 = local_14;
          if (0xf < *(uint *)(param_2 + 0x18)) {
            puVar3 = (undefined4 *)*local_14;
          }
          uVar2 = *(uint *)(param_1 + 0x18);
          local_24 = CONCAT31(local_24._1_3_,*(undefined1 *)((int)puVar3 + uVar6));
          if (uVar2 < 0x10) {
            iVar5 = param_1 + 4;
          }
          else {
            iVar5 = *(int *)(param_1 + 4);
          }
          uVar1 = *(int *)(param_1 + 0x14) + iVar5;
          if (uVar1 == 0) {
LAB_007a38f1:
            FUN_004dd294();
          }
          else {
            if (uVar2 < 0x10) {
              uVar4 = param_1 + 4;
            }
            else {
              uVar4 = *(uint *)(param_1 + 4);
            }
            if (uVar1 < uVar4) goto LAB_007a38f1;
            if (uVar2 < 0x10) {
              iVar5 = param_1 + 4;
            }
            else {
              iVar5 = *(int *)(param_1 + 4);
            }
            if ((uint)(*(int *)(param_1 + 0x14) + iVar5) < uVar1) goto LAB_007a38f1;
          }
          FUN_004fffb0(local_3c,param_1,uVar1,local_24);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_2 + 0x14));
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007a3940 @ 007a3940 (466 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_007a3940(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_60;
  int local_58;
  int local_40;
  int local_38;
  int local_20 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07991;
  local_10 = ExceptionList;
  uVar4 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(21000);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",21000);
    }
    else {
      local_20[1] = 0;
      local_20[2] = 0;
      cVar1 = FUN_009be730(local_20 + 2,local_20 + 1,*(undefined4 *)(iVar3 + 8),0,0,1);
      if (cVar1 != '\0') {
        local_20[3] = 0;
        if (*(int *)(param_2 + 0x14) != 0) {
          do {
            iVar3 = param_2;
            FUN_009cbdd0();
            local_8 = 0;
            if (*(uint *)(iVar3 + 0x14) < uVar4) {
              FUN_004dd294();
            }
            if (*(uint *)(iVar3 + 0x18) < 0x10) {
              iVar3 = iVar3 + 4;
            }
            else {
              iVar3 = *(int *)(iVar3 + 4);
            }
            local_20[0] = 0;
            uVar2 = FUN_004fe630(DAT_00d44060,iVar3 + uVar4,local_20);
            iVar3 = local_20[0];
            uVar5 = FUN_009be780(uVar2);
            FUN_009cc850(uVar2,uVar5,0xffffff);
            uVar4 = uVar4 + iVar3;
            local_20[3] = local_20[3] + (local_38 - local_40);
            local_8 = 0xffffffff;
            FUN_009cbdf0();
          } while (uVar4 < *(uint *)(param_2 + 0x14));
        }
        iVar3 = local_20[3];
        if (local_20[3] < param_3) {
          FUN_009cbdd0();
          local_8 = 1;
          param_2 = CONCAT13(0x20,(undefined3)param_2);
          local_20[0] = 0;
          uVar2 = FUN_004fe630(DAT_00d44060,(int)&param_2 + 3,local_20);
          uVar5 = FUN_009be780(uVar2);
          FUN_009cc850(uVar2,uVar5,0xffffff);
          do {
            FUN_00404210(&DAT_00c538ac,1);
            iVar3 = iVar3 + (local_58 - local_60);
          } while (iVar3 < param_3);
          local_8 = 0xffffffff;
          FUN_009cbdf0();
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007a3b20 @ 007a3b20 (3355 bytes) ---

void __fastcall FUN_007a3b20(int param_1)

{
  ushort uVar1;
  undefined *puVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 ****ppppuVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 local_84 [4];
  undefined4 ***local_80 [5];
  uint local_6c;
  undefined4 ***local_64 [4];
  undefined4 local_54;
  uint local_50;
  int local_48;
  undefined *local_44;
  int local_40;
  undefined *local_3c;
  int local_38;
  undefined *local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int *local_20;
  uint local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c079bb;
  local_10 = ExceptionList;
  local_18 = param_1;
  if (DAT_00d7bcc0 == 0) {
    local_34 = (undefined *)0x3ea;
    local_30 = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd8,&local_34);
    ExceptionList = local_10;
    return;
  }
  local_1c = 0;
  ExceptionList = &local_10;
  cVar4 = FUN_006e3de0(&local_1c,31000,"..\\RaceWnd.cpp");
  if (cVar4 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    if ((DAT_00d7bcc4 == *(int *)(iVar5 + 4)) && (DAT_00d7bce8 == 0)) {
      uVar19 = 0;
    }
    else {
      uVar19 = 3;
    }
    FUN_009c0f00(uVar19);
  }
  cVar4 = FUN_006e3de0(&local_1c,0x7919,"..\\RaceWnd.cpp");
  if (cVar4 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    if ((DAT_00d7bcc4 == *(int *)(iVar5 + 4)) && (DAT_00d7bce8 != 0)) {
      uVar19 = 0;
    }
    else {
      uVar19 = 3;
    }
    FUN_009c0f00(uVar19);
  }
  local_14 = (int *)0x0;
  uVar6 = FUN_009d4110();
  if (*(int *)(param_1 + 0xb8) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) >> 2;
  }
  uVar12 = iVar5 / 0xf;
  if (*(int *)(param_1 + 0xb8) == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) >> 2;
  }
  if (uVar14 != (uVar14 / 0xf) * 0xf) {
    uVar12 = uVar12 + 1;
  }
  if ((int)uVar12 < (int)uVar6) {
    uVar6 = uVar12;
  }
  uVar6 = ((int)uVar6 < 0) - 1 & uVar6;
  FUN_009d3f30(uVar12);
  FUN_009d3f70(0);
  FUN_009d4070(1);
  FUN_009d3fb0(uVar6);
  FUN_009d42e0();
  *(uint *)(param_1 + 0xb0) = uVar6;
  if ((*(int *)(param_1 + 0xb8) == 0) ||
     (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) >> 2 == 0)) {
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (*(int *)(param_1 + 0xb8) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) >> 2;
  }
  if ((uVar12 <= uVar6 * 0xf + *(int *)(param_1 + 0xac)) && (*(int *)(param_1 + 0xac) != 0)) {
    if (*(int *)(param_1 + 0xb8) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) >> 2;
    }
    uVar6 = iVar5 - 1;
    *(uint *)(param_1 + 0xac) = uVar6;
    while (0xe < uVar6) {
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -0xf;
      uVar6 = *(uint *)(param_1 + 0xac);
    }
  }
  local_28 = 0;
  local_1c = 0x55f1;
  do {
    piVar7 = DAT_00d7c4e4;
    iVar5 = *(int *)(param_1 + 0xb8);
    uVar6 = *(int *)(param_1 + 0xb0) * 0xf + local_28;
    if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0xbc) - iVar5 >> 2) <= uVar6)) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        iVar5 = local_1c - 1;
        uVar19 = FUN_009c0700(iVar5);
        piVar7 = (int *)___RTDynamicCast(uVar19,uVar15,pTVar16,pTVar17,uVar18);
        local_14 = piVar7;
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\RaceWnd.cpp",iVar5);
        }
        else {
          (**(code **)(*piVar7 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          piVar7[7] = 0;
        }
      }
      uVar6 = local_1c;
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar19 = FUN_009c0700(local_1c);
        piVar7 = (int *)___RTDynamicCast(uVar19,uVar15,pTVar16,pTVar17,uVar18);
        local_14 = piVar7;
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\RaceWnd.cpp",uVar6);
        }
        else {
          (**(code **)(*piVar7 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          piVar7[7] = 0;
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        iVar5 = local_1c + 1;
        uVar19 = FUN_009c0700(iVar5);
        piVar7 = (int *)___RTDynamicCast(uVar19,uVar15,pTVar16,pTVar17,uVar18);
        local_14 = piVar7;
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\RaceWnd.cpp",iVar5);
        }
        else {
          (**(code **)(*piVar7 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          piVar7[7] = 0;
        }
      }
    }
    else {
      if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0xbc) - iVar5 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      local_20 = (int *)(**(code **)(*piVar7 + 0xf4))
                                  (*(undefined4 *)(*(int *)(param_1 + 0xb8) + uVar6 * 4));
      if (local_20 != (int *)0x0) {
        local_24 = 0xffffff;
        local_50 = 0xf;
        local_54 = 0;
        local_64[0] = (undefined4 ***)((uint)local_64[0] & 0xffffff00);
        local_2c = *local_20;
        local_8 = 0;
        FUN_007afee0(&local_3c,&local_2c);
        puVar2 = local_3c;
        if (*(char *)(param_1 + 0xa8) == '\0') {
          local_2c = *local_20;
          FUN_007f2040(&local_34,&local_2c);
          puVar2 = local_34;
          iVar5 = DAT_00d7bd38;
          if ((local_34 == (undefined *)0x0) || (local_34 != &DAT_00d7bd34)) {
            FUN_004dd294();
          }
          if (local_30 != iVar5) {
            if (puVar2 == (undefined *)0x0) {
              FUN_004dd294();
            }
            if (local_30 == *(int *)(puVar2 + 4)) {
              FUN_004dd294();
            }
            if (*(int *)(local_30 + 0x14) != 0) {
              iVar5 = FUN_0087bd80();
              iVar5 = FUN_0087bd80(*(uint *)(iVar5 + 8) % 10);
              iVar5 = FUN_0087bd80((int)(((ulonglong)*(uint *)(iVar5 + 8) % 600) / 10));
              iVar5 = FUN_0087bd80((int)(((ulonglong)*(uint *)(iVar5 + 8) % 36000) / 600));
              uVar19 = FUN_004fea80("%02lu:%02lu:%02lu\"%lu",*(uint *)(iVar5 + 8) / 36000);
              FUN_005000d0(uVar19);
              uVar19 = 0x3460;
              goto LAB_007a416c;
            }
          }
          FUN_004096a0("-------------",0xd);
          uVar19 = 0x3460;
        }
        else {
          local_48 = DAT_00d7bd1c;
          if ((local_3c == (undefined *)0x0) || (local_3c != &DAT_00d7bd18)) {
            FUN_004dd294();
          }
          iVar5 = local_38;
          if (local_38 == local_48) {
LAB_007a4153:
            FUN_004096a0("-------------",0xd);
          }
          else {
            if (puVar2 == (undefined *)0x0) {
              FUN_004dd294();
            }
            if (iVar5 == *(int *)(puVar2 + 4)) {
              FUN_004dd294();
            }
            if (*(int *)(iVar5 + 0x18) == 0) goto LAB_007a4153;
            iVar5 = FUN_0087bd80();
            iVar5 = FUN_0087bd80(*(uint *)(iVar5 + 0xc) % 10);
            iVar5 = FUN_0087bd80((int)(((ulonglong)*(uint *)(iVar5 + 0xc) % 600) / 10));
            iVar5 = FUN_0087bd80((int)(((ulonglong)*(uint *)(iVar5 + 0xc) % 36000) / 600));
            uVar19 = FUN_004fea80("%02lu:%02lu:%02lu\"%lu",*(uint *)(iVar5 + 0xc) / 36000);
            FUN_005000d0(uVar19);
          }
          uVar19 = 0x3487;
        }
LAB_007a416c:
        FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520b,uVar19,"..\\RaceWnd.cpp");
        piVar7 = local_20;
        if (DAT_00d7bce8 == *local_20) {
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x348f);
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pcVar13 = (char *)(iVar5 + 4);
          }
          else {
            pcVar13 = *(char **)(iVar5 + 4);
          }
          pcVar10 = pcVar13;
          do {
            cVar4 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar4 != '\0');
          FUN_004096a0(pcVar13,(int)pcVar10 - (int)(pcVar13 + 1));
          local_24 = 0xffff;
        }
        uVar1 = *(ushort *)(piVar7 + 8);
        iVar5 = FUN_00604210();
        if ((*(int *)(iVar5 + 0x1c) < (int)(uint)uVar1) ||
           (uVar1 = *(ushort *)((int)piVar7 + 0x22), iVar5 = FUN_00604210(),
           (int)(uint)uVar1 < *(int *)(iVar5 + 0x1c))) {
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34c7);
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pcVar13 = (char *)(iVar5 + 4);
          }
          else {
            pcVar13 = *(char **)(iVar5 + 4);
          }
          pcVar10 = pcVar13;
          do {
            cVar4 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar4 != '\0');
          FUN_004096a0(pcVar13,(int)pcVar10 - (int)(pcVar13 + 1));
          local_24 = 0xff;
        }
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar5 = FUN_00603a70();
        local_2c = *(int *)(iVar5 + 4);
        FUN_007afe70(&local_44,&local_2c);
        puVar2 = local_44;
        iVar5 = DAT_00d7bd10;
        if ((local_44 == (undefined *)0x0) || (local_44 != &DAT_00d7bd0c)) {
          FUN_004dd294();
        }
        iVar11 = local_40;
        if (local_40 != iVar5) {
          if (puVar2 == (undefined *)0x0) {
            FUN_004dd294();
          }
          if (iVar11 == *(int *)(puVar2 + 4)) {
            FUN_004dd294();
          }
          if (*(int *)(iVar11 + 0x50) != 0) {
            iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34c8);
            if (*(uint *)(iVar5 + 0x18) < 0x10) {
              pcVar13 = (char *)(iVar5 + 4);
            }
            else {
              pcVar13 = *(char **)(iVar5 + 4);
            }
            pcVar10 = pcVar13;
            do {
              cVar4 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar4 != '\0');
            FUN_004096a0(pcVar13,(int)pcVar10 - (int)(pcVar13 + 1));
            local_24 = 0xff;
          }
        }
        cVar4 = FUN_006d6e20(&local_14,local_1c - 1,"..\\RaceWnd.cpp");
        piVar3 = local_14;
        piVar7 = local_20;
        uVar19 = local_24;
        if (cVar4 != '\0') {
          if ((uint)local_20[7] < 0x10) {
            piVar8 = local_20 + 2;
          }
          else {
            piVar8 = (int *)local_20[2];
          }
          (**(code **)(*local_14 + 0x48))(piVar8,local_24,1);
          piVar3[7] = *piVar7;
        }
        cVar4 = FUN_006d6e20(&local_14,local_1c,"..\\RaceWnd.cpp");
        if (cVar4 != '\0') {
          iVar5 = *local_14;
          uVar15 = FUN_004fea80(&DAT_00c9dc08,(short)piVar7[8],uVar19,1);
          (**(code **)(iVar5 + 0x48))(uVar15);
        }
        cVar4 = FUN_006d6e20(&local_14,local_1c + 1,"..\\RaceWnd.cpp");
        if (cVar4 != '\0') {
          ppppuVar9 = (undefined4 ****)local_64[0];
          if (local_50 < 0x10) {
            ppppuVar9 = local_64;
          }
          (**(code **)(*local_14 + 0x48))(ppppuVar9,uVar19,1);
        }
        local_8 = 0xffffffff;
        if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_64[0]);
        }
      }
    }
    iVar5 = local_18;
    local_28 = local_28 + 1;
    local_1c = local_1c + 3;
    param_1 = local_18;
  } while (local_1c < 0x561e);
  if (*(int *)(local_18 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CText::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar19 = FUN_009c0700(21000);
    local_14 = (int *)___RTDynamicCast(uVar19,uVar15,pTVar16,pTVar17,uVar18);
    if (local_14 == (int *)0x0) {
      FUN_009bfc70("..\\RaceWnd.cpp",21000);
    }
    else if ((*(int *)(iVar5 + 0xb8) == 0) ||
            (*(int *)(iVar5 + 0xbc) - *(int *)(iVar5 + 0xb8) >> 2 == 0)) {
      (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
    else {
      uVar6 = *(int *)(iVar5 + 0xb0) * 0xf + *(int *)(iVar5 + 0xac);
      if ((*(int *)(iVar5 + 0xb8) == 0) ||
         ((uint)(*(int *)(iVar5 + 0xbc) - *(int *)(iVar5 + 0xb8) >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      FUN_007afee0(&local_44,*(int *)(iVar5 + 0xb8) + uVar6 * 4);
      iVar5 = DAT_00d7bd1c;
      if ((local_44 == (undefined *)0x0) || (local_44 != &DAT_00d7bd18)) {
        FUN_004dd294();
      }
      if (local_40 != iVar5) {
        if (local_44 == (undefined *)0x0) {
          FUN_004dd294();
        }
        if (local_40 == *(int *)(local_44 + 4)) {
          FUN_004dd294();
        }
        if (*(int *)(local_40 + 0x1c) != 0) {
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3484);
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            iVar5 = iVar5 + 4;
          }
          else {
            iVar5 = *(int *)(iVar5 + 4);
          }
          FUN_00409840(iVar5);
          local_8 = 1;
          if ((((local_40 == *(int *)(local_44 + 4)) &&
               (FUN_004dd294(), local_40 == *(int *)(local_44 + 4))) &&
              (FUN_004dd294(), local_40 == *(int *)(local_44 + 4))) &&
             (FUN_004dd294(), local_40 == *(int *)(local_44 + 4))) {
            FUN_004dd294();
          }
          uVar19 = FUN_004fea80("%02lu:%02lu:%02lu\"%lu",*(uint *)(local_40 + 0x1c) / 36000,
                                (int)(((ulonglong)*(uint *)(local_40 + 0x1c) % 36000) / 600),
                                (int)(((ulonglong)*(uint *)(local_40 + 0x1c) % 600) / 10),
                                *(uint *)(local_40 + 0x1c) % 10);
          FUN_00409840(uVar19);
          local_8 = CONCAT31(local_8._1_3_,2);
          ppppuVar9 = (undefined4 ****)local_64[0];
          if (local_50 < 0x10) {
            ppppuVar9 = local_64;
          }
          FUN_004ff500(local_84,&DAT_00c4f13c,ppppuVar9);
          ppppuVar9 = (undefined4 ****)local_80[0];
          if (local_6c < 0x10) {
            ppppuVar9 = local_80;
          }
          (**(code **)(*local_14 + 0x48))(ppppuVar9,DAT_00d44290,1);
          if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_64[0]);
          }
          local_50 = 0xf;
          local_54 = 0;
          local_64[0] = (undefined4 ***)((uint)local_64[0] & 0xffffff00);
          local_8 = 0xffffffff;
          if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_80[0]);
          }
          goto LAB_007a4637;
        }
      }
      (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
LAB_007a4637:
  if (*(int *)(local_18 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CText::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar19 = FUN_009c0700(23000);
    piVar7 = (int *)___RTDynamicCast(uVar19,uVar15,pTVar16,pTVar17,uVar18);
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\RaceWnd.cpp",23000);
    }
    else {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3488);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar13 = (char *)(iVar5 + 4);
      }
      else {
        pcVar13 = *(char **)(iVar5 + 4);
      }
      local_50 = 0xf;
      local_54 = 0;
      local_64[0] = (undefined4 ***)((uint)local_64[0] & 0xffffff00);
      pcVar10 = pcVar13;
      do {
        cVar4 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar4 != '\0');
      FUN_004096a0(pcVar13,(int)pcVar10 - (int)(pcVar13 + 1));
      local_8 = 3;
      pcVar10 = (char *)FUN_004fea80("%ld/%d",DAT_00d7bcc8,10);
      pcVar13 = pcVar10;
      do {
        cVar4 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar4 != '\0');
      FUN_00404210(pcVar10,(int)pcVar13 - (int)(pcVar10 + 1));
      ppppuVar9 = (undefined4 ****)local_64[0];
      if (local_50 < 0x10) {
        ppppuVar9 = local_64;
      }
      (**(code **)(*piVar7 + 0x48))(ppppuVar9,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_64[0]);
      }
    }
  }
  if (*(int *)(local_18 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CPicture::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar19 = FUN_009c0700(11000);
    piVar7 = (int *)___RTDynamicCast(uVar19,uVar15,pTVar16,pTVar17,uVar18);
    iVar5 = local_18;
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\RaceWnd.cpp",11000);
    }
    else if (*(int *)(local_18 + 4) != 0) {
      uVar18 = 0;
      pTVar17 = &CText::RTTI_Type_Descriptor;
      pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar15 = 0;
      uVar19 = FUN_009c0700(22000);
      iVar11 = ___RTDynamicCast(uVar19,uVar15,pTVar16,pTVar17,uVar18);
      if (iVar11 == 0) {
        FUN_009bfc70("..\\RaceWnd.cpp",22000);
      }
      else {
        local_3c = *(undefined **)(piVar7[2] + 0xc);
        uVar6 = *(uint *)(iVar5 + 0xac);
        if (0xe < uVar6) {
          uVar12 = uVar6 / 0xf;
          do {
            uVar6 = uVar6 - 0xf;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        local_38 = *(int *)(*(int *)(iVar11 + 8) + 0x10) + -1 + uVar6 * 0xd;
        (**(code **)(*piVar7 + 0x10))(&local_3c);
        (**(code **)(*piVar7 + 0x38))(1);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007a4860 @ 007a4860 (518 bytes) ---

void __fastcall FUN_007a4860(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_3c [28];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c079d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  if (DAT_00d7bcc4 == *(int *)(iVar2 + 4)) {
    if (DAT_00d7bce8 != 0) {
      local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x348c);
      if (*(uint *)(local_14 + 0x18) < 0x10) {
        local_14 = local_14 + 4;
      }
      else {
        local_14 = *(int *)(local_14 + 4);
      }
      local_18 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      ExceptionList = local_10;
      return;
    }
    if (9 < DAT_00d7bcc8) {
      local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x348d);
      if (*(uint *)(local_14 + 0x18) < 0x10) {
        local_14 = local_14 + 4;
      }
      else {
        local_14 = *(int *)(local_14 + 4);
      }
      local_18 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      ExceptionList = local_10;
      return;
    }
    uVar3 = *(int *)(param_1 + 0xb0) * 0xf + *(int *)(param_1 + 0xac);
    if ((*(int *)(param_1 + 0xb8) != 0) &&
       (uVar3 < (uint)(*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) >> 2))) {
      piVar4 = (int *)FUN_0060f2f0(uVar3);
      iVar2 = *piVar4;
      if (0 < iVar2) {
        local_14 = FUN_00401370(0xd8);
        local_8 = 0;
        if (local_14 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_0079fd30(iVar2);
        }
        local_8 = 0xffffffff;
        if (iVar2 != 0) {
          local_20 = 0;
          local_1c = 0;
          uVar5 = FUN_005f96d0(0x348b);
          FUN_00409840(uVar5);
          local_8 = 1;
          cVar1 = FUN_009d02a0(local_3c,&local_20,3,0,1,0,0,0);
          if (cVar1 != '\0') {
            uVar5 = FUN_005f96d0(0x127);
            uVar6 = FUN_005f96d0(0x128);
            FUN_009ce5a0(uVar5,uVar6,0);
            FUN_009ce170();
          }
          FUN_006703d0();
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



