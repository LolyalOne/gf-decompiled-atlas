// === GrandFantasia.exe FULL DECOMPILE batch_0471.c (funcs 18801..18840 / 52225) ===

// --- FUN_008feaf0 @ 008feaf0 (56 bytes) ---

void __thiscall FUN_008feaf0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0063c320(param_1[0x34],4,(short)param_1[0x35],0);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008feb50 @ 008feb50 (5 bytes) ---

undefined1 FUN_008feb50(void)

{
  return 1;
}



// --- FUN_008feb60 @ 008feb60 (33 bytes) ---

undefined4 * __thiscall FUN_008feb60(undefined4 *param_1,undefined4 param_2)

{
  FUN_00991a40();
  param_1[0x31] = param_2;
  *param_1 = CIsleCattleWnd::CEnchantWnd::vftable;
  return param_1;
}



// --- FUN_008feb90 @ 008feb90 (56 bytes) ---

void __thiscall FUN_008feb90(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0063c320(param_1[0x34],5,(short)param_1[0x35],0);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008febf0 @ 008febf0 (5 bytes) ---

undefined1 FUN_008febf0(void)

{
  return 1;
}



// --- FUN_008fec00 @ 008fec00 (243 bytes) ---

undefined4 * __fastcall FUN_008fec00(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c148d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CIsleFishWnd::vftable;
  param_1[0x34] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  piVar1 = (int *)param_1[0x34];
  local_8 = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x34] = 0;
  }
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined1 *)((int)param_1 + 0xdd) = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x3c] = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  param_1[0x31] = 0;
  FUN_009c0290(0xb5);
  FUN_009bf5a0();
  if (DAT_00d77774 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleFishWnd!","UI.log",
                 "..\\IsleCropWnd.cpp",0x57);
  }
  DAT_00d77774 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008fed00 @ 008fed00 (195 bytes) ---

void __fastcall FUN_008fed00(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c148f6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CIsleFishWnd::vftable;
  local_8 = 1;
  if ((undefined4 *)param_1[0x3c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x3c])(1);
    param_1[0x3c] = 0;
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 4))(1);
    param_1[0x35] = 0;
  }
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 0x18))(1);
    param_1[0x31] = 0;
  }
  DAT_00d77774 = 0;
  piVar1 = (int *)param_1[0x34];
  local_8 = local_8 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008fedd0 @ 008fedd0 (119 bytes) ---

undefined4 FUN_008fedd0(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 30000) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xb5,&local_c);
  }
  else if (iVar1 == 0x7531) {
    local_18 = 0xd8;
    local_14 = 0xb5;
    local_10 = 0x2f26;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    return 1;
  }
  return 1;
}



// --- FUN_008fee50 @ 008fee50 (133 bytes) ---

undefined4 __thiscall FUN_008fee50(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  
  if (param_2 - 300U < 10) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc4) + 0x3c);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0xc4) + 0x40) - iVar2 >> 3;
    }
    if (param_2 + -300 < iVar2) {
      *param_3 = 4;
      return 1;
    }
  }
  else if (param_2 == 0x5dc1) {
    cVar1 = FUN_006d6e20((int *)(param_1 + 0xa8),0x5dc1,"..\\IsleCropWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(*(int *)(param_1 + 0xa8) + 0x1c) != 0)) {
      *param_3 = 2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_008feee0 @ 008feee0 (539 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_008feee0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  undefined2 uVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int *piVar10;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14910;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (int *)FUN_00455150("Camera01");
  local_8 = 0;
  piVar9 = (int *)(**(code **)(**(int **)(param_1 + 0xd0) + 0x5c))(&local_14);
  piVar4 = local_14;
  if (piVar9 != (int *)0x0) {
    LOCK();
    piVar9[1] = piVar9[1] + 1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  piVar10 = local_14;
  if (local_14 != (int *)0x0) {
    piVar10 = local_14 + -2;
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar4,uVar3);
      piVar10 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  if (piVar9 != (int *)0x0) {
    piVar4 = *(int **)(*(int *)(param_1 + 0xd4) + 0x20);
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    fVar7 = (float)param_3 * _DAT_00c9c5f0 + (float)piVar4[0x23];
    fVar2 = (float)piVar9[0x23];
    if (fVar2 < fVar7 == (NAN(fVar2) || NAN(fVar7))) {
      fVar7 = fVar2;
    }
    if (_DAT_00c926c8 <= fVar7) {
      fVar7 = _DAT_00c926c8;
    }
    fVar6 = _DAT_00c48c30 * (fVar7 - (float)piVar9[0x23]);
    fVar5 = (fVar6 + (float)piVar9[0x24]) - (fVar7 - (float)piVar9[0x23]) * _DAT_00c9c5ec;
    fVar6 = (float)piVar9[0x24] - fVar6;
    fVar2 = (float)piVar4[0x24] + (float)param_4 * _DAT_00c8df24;
    if (fVar6 < fVar2 == (NAN(fVar6) || NAN(fVar2))) {
      fVar2 = fVar6;
    }
    if (fVar5 <= fVar2) {
      fVar2 = fVar5;
    }
    fVar5 = (fVar7 - (float)piVar9[0x23]) * _DAT_00c8bde8;
    fVar6 = (float)piVar9[0x22] + fVar5;
    fVar5 = (float)piVar9[0x22] - fVar5;
    fVar8 = (float)piVar4[0x22] + (float)param_2 * _DAT_00c8df24;
    if (fVar8 <= fVar5) {
      fVar8 = fVar5;
    }
    if (fVar8 < fVar6 == (NAN(fVar8) || NAN(fVar6))) {
      fVar8 = fVar6;
    }
    piVar4[0x22] = (int)fVar8;
    piVar4[0x23] = (int)fVar7;
    piVar4[0x24] = (int)fVar2;
    piVar10 = piVar4 + 1;
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar10 = (int *)(**(code **)(*piVar4 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (piVar9 != (int *)0x0) {
    piVar10 = piVar9 + 1;
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar10 = (int *)(**(code **)(*piVar9 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar10;
}



// --- FUN_008ff100 @ 008ff100 (697 bytes) ---

void __fastcall FUN_008ff100(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x59d9);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",0x59d9);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0xc4) + 8))();
      iVar2 = **(int **)(param_1 + 0xa8);
      uVar1 = FUN_004fea80("%02d:%02d:%02d",iVar3 / 0xe10,(iVar3 % 0xe10) / 0x3c,iVar3 % 0x3c,
                           DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x55f1);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",0x55f1);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x10))();
      iVar2 = **(int **)(param_1 + 0xa8);
      uVar1 = FUN_004fea80("%ld.%ld%%",iVar3 / 10000,(iVar3 % 10000) / 100,DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(50000);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xbc) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",50000);
    }
    if (*(int *)(param_1 + 0xbc) != 0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0xc))();
      uVar1 = FUN_004dcc30();
      FUN_009cdd40(uVar1);
      FUN_009cdba0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xc351);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xbc) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",0xc351);
    }
    if (*(int *)(param_1 + 0xbc) != 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x10))();
      FUN_009cdd40(iVar2 / 10000);
      FUN_009cdba0();
      return;
    }
  }
  return;
}



// --- FUN_008ff3c0 @ 008ff3c0 (246 bytes) ---

undefined4 * __fastcall FUN_008ff3c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14930;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CIsleMineralWnd::vftable;
  param_1[0x34] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  piVar1 = (int *)param_1[0x34];
  local_8 = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x34] = 0;
  }
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined1 *)((int)param_1 + 0xdd) = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x3c] = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  param_1[0x31] = 0;
  FUN_009c0290(0xb7);
  FUN_009bf5a0();
  if (DAT_00d77778 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleMineralWnd!","UI.log",
                 "..\\IsleCropWnd.cpp",0x289);
  }
  DAT_00d77778 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008ff4c0 @ 008ff4c0 (215 bytes) ---

void __fastcall FUN_008ff4c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c14950;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CIsleMineralWnd::vftable;
  local_8 = 1;
  if ((undefined4 *)param_1[0x3c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x3c])(1);
    param_1[0x3c] = 0;
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 4))(1);
    param_1[0x35] = 0;
  }
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 0x18))(1);
    param_1[0x31] = 0;
  }
  if (DAT_00d7777c != (int *)0x0) {
    (**(code **)(*DAT_00d7777c + 0xa4))();
  }
  DAT_00d77778 = 0;
  piVar1 = (int *)param_1[0x34];
  local_8 = local_8 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008ff5a0 @ 008ff5a0 (77 bytes) ---

uint __thiscall FUN_008ff5a0(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xc4);
  if ((uVar1 != 0) && (param_2 - 300U < 10)) {
    if (*(int *)(uVar1 + 0x3c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(int *)(uVar1 + 0x40) - *(int *)(uVar1 + 0x3c) >> 3;
    }
    if (param_2 + -300 < (int)uVar1) {
      *param_3 = 4;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_008ff5f0 @ 008ff5f0 (539 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_008ff5f0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  undefined2 uVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int *piVar10;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1496a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (int *)FUN_00455150("Camera01");
  local_8 = 0;
  piVar9 = (int *)(**(code **)(**(int **)(param_1 + 0xd0) + 0x5c))(&local_14);
  piVar4 = local_14;
  if (piVar9 != (int *)0x0) {
    LOCK();
    piVar9[1] = piVar9[1] + 1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  piVar10 = local_14;
  if (local_14 != (int *)0x0) {
    piVar10 = local_14 + -2;
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar4,uVar3);
      piVar10 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  if (piVar9 != (int *)0x0) {
    piVar4 = *(int **)(*(int *)(param_1 + 0xd4) + 0x20);
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    fVar7 = (float)param_3 * _DAT_00c9c5f0 + (float)piVar4[0x23];
    fVar2 = (float)piVar9[0x23];
    if (fVar2 < fVar7 == (NAN(fVar2) || NAN(fVar7))) {
      fVar7 = fVar2;
    }
    if (_DAT_00c926c8 <= fVar7) {
      fVar7 = _DAT_00c926c8;
    }
    fVar6 = _DAT_00c48c30 * (fVar7 - (float)piVar9[0x23]);
    fVar5 = (fVar6 + (float)piVar9[0x24]) - (fVar7 - (float)piVar9[0x23]) * _DAT_00c9c5ec;
    fVar6 = (float)piVar9[0x24] - fVar6;
    fVar2 = (float)piVar4[0x24] + (float)param_4 * _DAT_00c8df24;
    if (fVar6 < fVar2 == (NAN(fVar6) || NAN(fVar2))) {
      fVar2 = fVar6;
    }
    if (fVar5 <= fVar2) {
      fVar2 = fVar5;
    }
    fVar5 = (fVar7 - (float)piVar9[0x23]) * _DAT_00c8bde8;
    fVar6 = (float)piVar9[0x22] + fVar5;
    fVar5 = (float)piVar9[0x22] - fVar5;
    fVar8 = (float)piVar4[0x22] + (float)param_2 * _DAT_00c8df24;
    if (fVar8 <= fVar5) {
      fVar8 = fVar5;
    }
    if (fVar8 < fVar6 == (NAN(fVar8) || NAN(fVar6))) {
      fVar8 = fVar6;
    }
    piVar4[0x22] = (int)fVar8;
    piVar4[0x23] = (int)fVar7;
    piVar4[0x24] = (int)fVar2;
    piVar10 = piVar4 + 1;
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar10 = (int *)(**(code **)(*piVar4 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (piVar9 != (int *)0x0) {
    piVar10 = piVar9 + 1;
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar10 = (int *)(**(code **)(*piVar9 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar10;
}



// --- FUN_008ff810 @ 008ff810 (246 bytes) ---

undefined4 * __fastcall FUN_008ff810(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1498a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CIslePlantWnd::vftable;
  param_1[0x34] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  piVar1 = (int *)param_1[0x34];
  local_8 = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x34] = 0;
  }
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined1 *)((int)param_1 + 0xdd) = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x3c] = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  param_1[0x31] = 0;
  FUN_009c0290(0xc2);
  FUN_009bf5a0();
  if (DAT_00d77780 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIslePlantWnd!","UI.log",
                 "..\\IsleCropWnd.cpp",0x503);
  }
  DAT_00d77780 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008ff910 @ 008ff910 (215 bytes) ---

void __fastcall FUN_008ff910(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c149aa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CIslePlantWnd::vftable;
  local_8 = 1;
  if ((undefined4 *)param_1[0x3c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x3c])(1);
    param_1[0x3c] = 0;
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 4))(1);
    param_1[0x35] = 0;
  }
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 0x18))(1);
    param_1[0x31] = 0;
  }
  if (DAT_00d77784 != (int *)0x0) {
    (**(code **)(*DAT_00d77784 + 0xa4))();
  }
  DAT_00d77780 = 0;
  piVar1 = (int *)param_1[0x34];
  local_8 = local_8 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008ff9f0 @ 008ff9f0 (133 bytes) ---

undefined4 __thiscall FUN_008ff9f0(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  
  if (param_2 - 300U < 10) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc4) + 0x3c);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0xc4) + 0x40) - iVar2 >> 3;
    }
    if (param_2 + -300 < iVar2) {
      *param_3 = 4;
      return 1;
    }
  }
  else if (param_2 == 0x5dc1) {
    cVar1 = FUN_006d6e20((int *)(param_1 + 0xa8),0x5dc1,"..\\IsleCropWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(*(int *)(param_1 + 0xa8) + 0x1c) != 0)) {
      *param_3 = 2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_008ffa80 @ 008ffa80 (539 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_008ffa80(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  undefined2 uVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int *piVar10;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c149c4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (int *)FUN_00455150("Camera01");
  local_8 = 0;
  piVar9 = (int *)(**(code **)(**(int **)(param_1 + 0xd0) + 0x5c))(&local_14);
  piVar4 = local_14;
  if (piVar9 != (int *)0x0) {
    LOCK();
    piVar9[1] = piVar9[1] + 1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  piVar10 = local_14;
  if (local_14 != (int *)0x0) {
    piVar10 = local_14 + -2;
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar4,uVar3);
      piVar10 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  if (piVar9 != (int *)0x0) {
    piVar4 = *(int **)(*(int *)(param_1 + 0xd4) + 0x20);
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    fVar7 = (float)param_3 * _DAT_00c9c5f0 + (float)piVar4[0x23];
    fVar2 = (float)piVar9[0x23];
    if (fVar2 < fVar7 == (NAN(fVar2) || NAN(fVar7))) {
      fVar7 = fVar2;
    }
    if (_DAT_00c926c8 <= fVar7) {
      fVar7 = _DAT_00c926c8;
    }
    fVar6 = _DAT_00c48c30 * (fVar7 - (float)piVar9[0x23]);
    fVar5 = (fVar6 + (float)piVar9[0x24]) - (fVar7 - (float)piVar9[0x23]) * _DAT_00c9c5ec;
    fVar6 = (float)piVar9[0x24] - fVar6;
    fVar2 = (float)piVar4[0x24] + (float)param_4 * _DAT_00c8df24;
    if (fVar6 < fVar2 == (NAN(fVar6) || NAN(fVar2))) {
      fVar2 = fVar6;
    }
    if (fVar5 <= fVar2) {
      fVar2 = fVar5;
    }
    fVar5 = (fVar7 - (float)piVar9[0x23]) * _DAT_00c8bde8;
    fVar6 = (float)piVar9[0x22] + fVar5;
    fVar5 = (float)piVar9[0x22] - fVar5;
    fVar8 = (float)piVar4[0x22] + (float)param_2 * _DAT_00c8df24;
    if (fVar8 <= fVar5) {
      fVar8 = fVar5;
    }
    if (fVar8 < fVar6 == (NAN(fVar8) || NAN(fVar6))) {
      fVar8 = fVar6;
    }
    piVar4[0x22] = (int)fVar8;
    piVar4[0x23] = (int)fVar7;
    piVar4[0x24] = (int)fVar2;
    piVar10 = piVar4 + 1;
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar10 = (int *)(**(code **)(*piVar4 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (piVar9 != (int *)0x0) {
    piVar10 = piVar9 + 1;
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar10 = (int *)(**(code **)(*piVar9 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar10;
}



// --- FUN_008ffca0 @ 008ffca0 (697 bytes) ---

void __fastcall FUN_008ffca0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x59d9);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",0x59d9);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0xc4) + 8))();
      iVar2 = **(int **)(param_1 + 0xa8);
      uVar1 = FUN_004fea80("%02d:%02d:%02d",iVar3 / 0xe10,(iVar3 % 0xe10) / 0x3c,iVar3 % 0x3c,
                           DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x55f1);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",0x55f1);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x10))();
      iVar2 = **(int **)(param_1 + 0xa8);
      uVar1 = FUN_004fea80("%ld.%ld%%",iVar3 / 10000,(iVar3 % 10000) / 100,DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(50000);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xbc) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",50000);
    }
    if (*(int *)(param_1 + 0xbc) != 0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0xc))();
      uVar1 = FUN_004dcc30();
      FUN_009cdd40(uVar1);
      FUN_009cdba0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xc351);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xbc) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",0xc351);
    }
    if (*(int *)(param_1 + 0xbc) != 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x10))();
      FUN_009cdd40(iVar2 / 10000);
      FUN_009cdba0();
      return;
    }
  }
  return;
}



// --- FUN_008fff60 @ 008fff60 (253 bytes) ---

undefined4 * __fastcall FUN_008fff60(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c149e4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CIsleCattleWnd::vftable;
  param_1[0x35] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  piVar1 = (int *)param_1[0x35];
  local_8 = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x35] = 0;
  }
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)((int)param_1 + 0xe1) = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  param_1[0x3d] = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x32) = 1;
  FUN_009c0290(0xc3);
  FUN_009bf5a0();
  if (DAT_00d77788 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleCattleWnd!","UI.log",
                 "..\\IsleCropWnd.cpp",0x751);
  }
  DAT_00d77788 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00900060 @ 00900060 (215 bytes) ---

void __fastcall FUN_00900060(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c14a04;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CIsleCattleWnd::vftable;
  local_8 = 1;
  if ((undefined4 *)param_1[0x3d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x3d])(1);
    param_1[0x3d] = 0;
  }
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 4))(1);
    param_1[0x36] = 0;
  }
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 0x18))(1);
    param_1[0x31] = 0;
  }
  if (DAT_00d7778c != (int *)0x0) {
    (**(code **)(*DAT_00d7778c + 0xa4))();
  }
  DAT_00d77788 = 0;
  piVar1 = (int *)param_1[0x35];
  local_8 = local_8 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00900140 @ 00900140 (133 bytes) ---

undefined4 __thiscall FUN_00900140(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  
  if (param_2 - 300U < 10) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc4) + 0x3c);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0xc4) + 0x40) - iVar2 >> 3;
    }
    if (param_2 + -300 < iVar2) {
      *param_3 = 4;
      return 1;
    }
  }
  else if (param_2 == 0x5dc1) {
    cVar1 = FUN_006d6e20((int *)(param_1 + 0xa8),0x5dc1,"..\\IsleCropWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(*(int *)(param_1 + 0xa8) + 0x1c) != 0)) {
      *param_3 = 2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_009001d0 @ 009001d0 (539 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_009001d0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  undefined2 uVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int *piVar10;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14a1e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (int *)FUN_00455150("Camera01");
  local_8 = 0;
  piVar9 = (int *)(**(code **)(**(int **)(param_1 + 0xd4) + 0x5c))(&local_14);
  piVar4 = local_14;
  if (piVar9 != (int *)0x0) {
    LOCK();
    piVar9[1] = piVar9[1] + 1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  piVar10 = local_14;
  if (local_14 != (int *)0x0) {
    piVar10 = local_14 + -2;
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar4,uVar3);
      piVar10 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  if (piVar9 != (int *)0x0) {
    piVar4 = *(int **)(*(int *)(param_1 + 0xd8) + 0x20);
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    fVar7 = (float)param_3 * _DAT_00c9c5f0 + (float)piVar4[0x23];
    fVar2 = (float)piVar9[0x23];
    if (fVar2 < fVar7 == (NAN(fVar2) || NAN(fVar7))) {
      fVar7 = fVar2;
    }
    if (_DAT_00c926c8 <= fVar7) {
      fVar7 = _DAT_00c926c8;
    }
    fVar6 = _DAT_00c48c30 * (fVar7 - (float)piVar9[0x23]);
    fVar5 = (fVar6 + (float)piVar9[0x24]) - (fVar7 - (float)piVar9[0x23]) * _DAT_00c9c5ec;
    fVar6 = (float)piVar9[0x24] - fVar6;
    fVar2 = (float)piVar4[0x24] + (float)param_4 * _DAT_00c8df24;
    if (fVar6 < fVar2 == (NAN(fVar6) || NAN(fVar2))) {
      fVar2 = fVar6;
    }
    if (fVar5 <= fVar2) {
      fVar2 = fVar5;
    }
    fVar5 = (fVar7 - (float)piVar9[0x23]) * _DAT_00c8bde8;
    fVar6 = (float)piVar9[0x22] + fVar5;
    fVar5 = (float)piVar9[0x22] - fVar5;
    fVar8 = (float)piVar4[0x22] + (float)param_2 * _DAT_00c8df24;
    if (fVar8 <= fVar5) {
      fVar8 = fVar5;
    }
    if (fVar8 < fVar6 == (NAN(fVar8) || NAN(fVar6))) {
      fVar8 = fVar6;
    }
    piVar4[0x22] = (int)fVar8;
    piVar4[0x23] = (int)fVar7;
    piVar4[0x24] = (int)fVar2;
    piVar10 = piVar4 + 1;
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar10 = (int *)(**(code **)(*piVar4 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (piVar9 != (int *)0x0) {
    piVar10 = piVar9 + 1;
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar10 = (int *)(**(code **)(*piVar9 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar10;
}



// --- FUN_009003f0 @ 009003f0 (841 bytes) ---

void __fastcall FUN_009003f0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x59d9);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xa8) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",0x59d9);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar4 = (**(code **)(**(int **)(param_1 + 0xc4) + 8))();
      iVar3 = **(int **)(param_1 + 0xa8);
      uVar2 = FUN_004fea80("%02d:%02d:%02d",iVar4 / 0xe10,(iVar4 % 0xe10) / 0x3c,iVar4 % 0x3c,
                           DAT_00d44290,1);
      (**(code **)(iVar3 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x55f1);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xa8) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",0x55f1);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar4 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x10))();
      iVar3 = **(int **)(param_1 + 0xa8);
      uVar2 = FUN_004fea80("%ld.%ld%%",iVar4 / 10000,(iVar4 % 10000) / 100,DAT_00d44290,1);
      (**(code **)(iVar3 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(50000);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xbc) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",50000);
    }
    if (*(int *)(param_1 + 0xbc) != 0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0xc))();
      uVar2 = FUN_004dcc30();
      FUN_009cdd40(uVar2);
      FUN_009cdba0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0xc351);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xbc) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",0xc351);
    }
    if (*(int *)(param_1 + 0xbc) != 0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x10))();
      FUN_009cdd40(iVar3 / 10000);
      FUN_009cdba0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x791a);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xa4) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\IsleCropWnd.cpp",0x791a);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      if ((*(int *)(param_1 + 0xc4) == 0) || (cVar1 = FUN_00907b50(), cVar1 == '\0')) {
        cVar1 = '\0';
      }
      else {
        cVar1 = '\x01';
      }
      if (*(char *)(param_1 + 200) != cVar1) {
        *(char *)(param_1 + 200) = cVar1;
        FUN_009c0f00((-(uint)(cVar1 != '\0') & 0xfffffffd) + 3);
      }
      return;
    }
    return;
  }
  return;
}



// --- FUN_00900740 @ 00900740 (297 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall FUN_00900740(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  
  if ((*(int *)(param_1 + 0xf0) != 0) && (*(int **)(param_1 + 200) != (int *)0x0)) {
    cVar5 = (**(code **)(**(int **)(param_1 + 200) + 4))(param_2);
    iVar4 = DAT_00d77b60;
    iVar3 = DAT_00d77b5c;
    if (cVar5 != '\0') {
      if ((DAT_00d77b64 & 1) != 0) {
        if (*(char *)(param_1 + 0xdc) == '\0') {
          *(undefined1 *)(param_1 + 0xdc) = 1;
        }
        else if ((*(int *)(param_1 + 0xf0) != 0) && (*(int *)(param_1 + 0xe0) != DAT_00d77b5c)) {
          iVar6 = FUN_0062ec60();
          fVar2 = (float)(*(int *)(param_1 + 0xe0) - iVar3) * _DAT_00c8b62c;
          fVar1 = *(float *)(iVar6 + 0x44);
          piVar7 = (int *)FUN_0062ec60();
          (**(code **)(*piVar7 + 0x1c))(fVar2 + fVar1);
        }
      }
      if ((DAT_00d77b64 & 2) != 0) {
        if (*(char *)(param_1 + 0xdd) == '\0') {
          *(undefined1 *)(param_1 + 0xdd) = 1;
        }
        else if ((*(int *)(param_1 + 0xe0) != iVar3) || (*(int *)(param_1 + 0xe4) != iVar4)) {
          FUN_008feee0(*(int *)(param_1 + 0xe0) - iVar3,0,iVar4 - *(int *)(param_1 + 0xe4));
        }
      }
      *(int *)(param_1 + 0xe0) = iVar3;
      *(int *)(param_1 + 0xe4) = iVar4;
    }
  }
  cVar5 = FUN_009bf750(param_2,param_3);
  if (cVar5 != '\0') {
    piVar7 = (int *)FUN_006cf980();
    (**(code **)(*piVar7 + 0x10))(param_1,0);
  }
  return cVar5;
}



// --- FUN_00900870 @ 00900870 (28 bytes) ---

undefined4 __thiscall FUN_00900870(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  FUN_008feee0(0,param_2,0);
  return 1;
}



// --- FUN_00900890 @ 00900890 (864 bytes) ---

undefined4 __fastcall FUN_00900890(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14a68;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (int *)FUN_00401370(0x24);
  piVar10 = (int *)0x0;
  local_8 = 0;
  if (local_18 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_009f7ee0(1);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0xd4) = iVar5;
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar1 = (int *)(param_1 + 200);
  cVar4 = FUN_006e3e40(piVar1,41000,"..\\IsleCropWnd.cpp");
  if (cVar4 != '\0') {
    FUN_005f33b0();
    iVar5 = FUN_009f7a50(0x200,0x200,0);
    *(int *)(param_1 + 0xd8) = iVar5;
    if (iVar5 != 0) {
      local_18 = (int *)FUN_00401370(0x6c);
      local_8 = 1;
      if (local_18 != (int *)0x0) {
        piVar10 = (int *)FUN_009d7f60(0xffffffff);
      }
      local_8 = 0xffffffff;
      if (piVar10 != (int *)0x0) {
        iVar5 = *(int *)(*piVar1 + 8);
        iVar9 = *(int *)(iVar5 + 0x18);
        iVar3 = *(int *)(iVar5 + 0x10);
        piVar10[5] = piVar10[3] + (*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc));
        piVar10[6] = piVar10[4] + (iVar9 - iVar3);
        piVar10[1] = 41000;
        local_18 = (int *)FUN_00401370(0x3c);
        local_8 = 2;
        if (local_18 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_009c0d00(param_1);
        }
        local_8 = 0xffffffff;
        *(int **)(param_1 + 0xcc) = piVar6;
        if (piVar6 != (int *)0x0) {
          cVar4 = (**(code **)(*piVar6 + 0x30))(piVar10);
          if (cVar4 != '\0') {
            FUN_0046d0e0(0,0,0,0,0x3f800000,0x3f800000);
            local_18 = (int *)FUN_004d95b0(0x38);
            local_8 = 3;
            if (local_18 == (int *)0x0) {
              iVar5 = 0;
            }
            else {
              iVar5 = FUN_004608b0();
            }
            local_8 = 0xffffffff;
            if (iVar5 != 0) {
              FUN_0047b5a0(*(undefined4 *)(param_1 + 0xd8));
              FUN_0045c070(iVar5);
              FUN_0045b9f0();
              (**(code **)(**(int **)(param_1 + 0xcc) + 0xc))(*(int *)(*piVar1 + 8) + 0xc);
              FUN_009c0d50(*(undefined4 *)(param_1 + 0xcc),1);
            }
            puVar2 = (undefined4 *)(param_1 + 0xd0);
            if (*(int *)(param_1 + 0xd0) == 0) {
              uVar7 = FUN_009ecf20(4);
              uVar8 = FUN_009ecfc0("dressroom");
              uVar8 = FUN_009eab30(uVar8);
              FUN_0045c950(uVar8);
              FUN_009ecf70(uVar7);
              FUN_009ecf20(8);
              FUN_004128c0(&DAT_00c91650);
              local_8 = 4;
              iVar5 = (**(code **)(*(int *)*puVar2 + 0x5c))(&local_14);
              local_8 = 0xffffffff;
              FUN_00401710();
              if (iVar5 != 0) {
                iVar9 = FUN_009e9af0("F90016.dds");
                if (iVar9 != 0) {
                  FUN_009f3620(iVar5,iVar9);
                }
              }
              FUN_004128c0("floor");
              local_8 = 5;
              iVar5 = (**(code **)(*(int *)*puVar2 + 0x5c))(&local_18);
              local_8 = 0xffffffff;
              FUN_00401710();
              if (iVar5 != 0) {
                iVar9 = FUN_009e9af0("F91013.dds");
                if (iVar9 != 0) {
                  FUN_009f3620(iVar5,iVar9);
                }
              }
              FUN_009ecf70(DAT_00d4499c);
              FUN_009f8230(*puVar2,"Camera01");
              iVar5 = *(int *)(*(int *)(param_1 + 200) + 8);
              local_14 = *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc);
              FUN_0061ab10((float)local_14,(float)(*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)))
              ;
            }
            ExceptionList = local_10;
            return 1;
          }
        }
        (**(code **)(*piVar10 + 8))(1);
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00900bf0 @ 00900bf0 (332 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00900bf0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14a7a;
  local_10 = ExceptionList;
  if ((((param_1[0x35] != 0) && (param_1[0x36] != 0)) && (param_1[0x34] != 0)) &&
     (param_1[0x3c] != 0)) {
    ExceptionList = &local_10;
    local_14 = param_1;
    (**(code **)(**(int **)(param_1[0x3c] + 0xc) + 8))(_DAT_00d7136c);
    FUN_0045b590(_DAT_00d7136c);
    FUN_005f3030(&local_14);
    piVar3 = local_14;
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x35])(param_1[0x36],param_1[0x34]);
    }
    else {
      FUN_005ef6d0(local_14);
      (**(code **)(*piVar3 + 0x48))(*(undefined4 *)(param_1[0x35] + 0x20));
      (*(code *)**(undefined4 **)param_1[0x35])(param_1[0x36],param_1[0x34]);
      (**(code **)(*piVar3 + 0x4c))();
      piVar1 = *(int **)(DAT_00d6fcd8 + 8);
      puVar4 = (undefined4 *)(DAT_00d6fcd8 + 8);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *puVar4 = 0;
      }
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00900d40 @ 00900d40 (297 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall FUN_00900d40(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  
  if ((*(int *)(param_1 + 0xf0) != 0) && (*(int **)(param_1 + 200) != (int *)0x0)) {
    cVar5 = (**(code **)(**(int **)(param_1 + 200) + 4))(param_2);
    iVar4 = DAT_00d77b60;
    iVar3 = DAT_00d77b5c;
    if (cVar5 != '\0') {
      if ((DAT_00d77b64 & 1) != 0) {
        if (*(char *)(param_1 + 0xdc) == '\0') {
          *(undefined1 *)(param_1 + 0xdc) = 1;
        }
        else if ((*(int *)(param_1 + 0xf0) != 0) && (*(int *)(param_1 + 0xe0) != DAT_00d77b5c)) {
          iVar6 = FUN_0062ec60();
          fVar2 = (float)(*(int *)(param_1 + 0xe0) - iVar3) * _DAT_00c8b62c;
          fVar1 = *(float *)(iVar6 + 0x44);
          piVar7 = (int *)FUN_0062ec60();
          (**(code **)(*piVar7 + 0x1c))(fVar2 + fVar1);
        }
      }
      if ((DAT_00d77b64 & 2) != 0) {
        if (*(char *)(param_1 + 0xdd) == '\0') {
          *(undefined1 *)(param_1 + 0xdd) = 1;
        }
        else if ((*(int *)(param_1 + 0xe0) != iVar3) || (*(int *)(param_1 + 0xe4) != iVar4)) {
          FUN_008ff5f0(*(int *)(param_1 + 0xe0) - iVar3,0,iVar4 - *(int *)(param_1 + 0xe4));
        }
      }
      *(int *)(param_1 + 0xe0) = iVar3;
      *(int *)(param_1 + 0xe4) = iVar4;
    }
  }
  cVar5 = FUN_009bf750(param_2,param_3);
  if (cVar5 != '\0') {
    piVar7 = (int *)FUN_006cf980();
    (**(code **)(*piVar7 + 0x10))(param_1,0);
  }
  return cVar5;
}



// --- FUN_00900e70 @ 00900e70 (28 bytes) ---

undefined4 __thiscall FUN_00900e70(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  FUN_008ff5f0(0,param_2,0);
  return 1;
}



// --- FUN_00900e90 @ 00900e90 (864 bytes) ---

undefined4 __fastcall FUN_00900e90(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14ac4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (int *)FUN_00401370(0x24);
  piVar10 = (int *)0x0;
  local_8 = 0;
  if (local_18 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_009f7ee0(1);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0xd4) = iVar5;
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar1 = (int *)(param_1 + 200);
  cVar4 = FUN_006e3e40(piVar1,41000,"..\\IsleCropWnd.cpp");
  if (cVar4 != '\0') {
    FUN_005f33b0();
    iVar5 = FUN_009f7a50(0x200,0x200,0);
    *(int *)(param_1 + 0xd8) = iVar5;
    if (iVar5 != 0) {
      local_18 = (int *)FUN_00401370(0x6c);
      local_8 = 1;
      if (local_18 != (int *)0x0) {
        piVar10 = (int *)FUN_009d7f60(0xffffffff);
      }
      local_8 = 0xffffffff;
      if (piVar10 != (int *)0x0) {
        iVar5 = *(int *)(*piVar1 + 8);
        iVar9 = *(int *)(iVar5 + 0x18);
        iVar3 = *(int *)(iVar5 + 0x10);
        piVar10[5] = piVar10[3] + (*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc));
        piVar10[6] = piVar10[4] + (iVar9 - iVar3);
        piVar10[1] = 41000;
        local_18 = (int *)FUN_00401370(0x3c);
        local_8 = 2;
        if (local_18 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_009c0d00(param_1);
        }
        local_8 = 0xffffffff;
        *(int **)(param_1 + 0xcc) = piVar6;
        if (piVar6 != (int *)0x0) {
          cVar4 = (**(code **)(*piVar6 + 0x30))(piVar10);
          if (cVar4 != '\0') {
            FUN_0046d0e0(0,0,0,0,0x3f800000,0x3f800000);
            local_18 = (int *)FUN_004d95b0(0x38);
            local_8 = 3;
            if (local_18 == (int *)0x0) {
              iVar5 = 0;
            }
            else {
              iVar5 = FUN_004608b0();
            }
            local_8 = 0xffffffff;
            if (iVar5 != 0) {
              FUN_0047b5a0(*(undefined4 *)(param_1 + 0xd8));
              FUN_0045c070(iVar5);
              FUN_0045b9f0();
              (**(code **)(**(int **)(param_1 + 0xcc) + 0xc))(*(int *)(*piVar1 + 8) + 0xc);
              FUN_009c0d50(*(undefined4 *)(param_1 + 0xcc),1);
            }
            puVar2 = (undefined4 *)(param_1 + 0xd0);
            if (*(int *)(param_1 + 0xd0) == 0) {
              uVar7 = FUN_009ecf20(4);
              uVar8 = FUN_009ecfc0("dressroom");
              uVar8 = FUN_009eab30(uVar8);
              FUN_0045c950(uVar8);
              FUN_009ecf70(uVar7);
              FUN_009ecf20(8);
              FUN_004128c0(&DAT_00c91650);
              local_8 = 4;
              iVar5 = (**(code **)(*(int *)*puVar2 + 0x5c))(&local_14);
              local_8 = 0xffffffff;
              FUN_00401710();
              if (iVar5 != 0) {
                iVar9 = FUN_009e9af0("F90017.dds");
                if (iVar9 != 0) {
                  FUN_009f3620(iVar5,iVar9);
                }
              }
              FUN_004128c0("floor");
              local_8 = 5;
              iVar5 = (**(code **)(*(int *)*puVar2 + 0x5c))(&local_18);
              local_8 = 0xffffffff;
              FUN_00401710();
              if (iVar5 != 0) {
                iVar9 = FUN_009e9af0("F91014.dds");
                if (iVar9 != 0) {
                  FUN_009f3620(iVar5,iVar9);
                }
              }
              FUN_009ecf70(DAT_00d4499c);
              FUN_009f8230(*puVar2,"Camera01");
              iVar5 = *(int *)(*(int *)(param_1 + 200) + 8);
              local_14 = *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc);
              FUN_0061ab10((float)local_14,(float)(*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)))
              ;
            }
            ExceptionList = local_10;
            return 1;
          }
        }
        (**(code **)(*piVar10 + 8))(1);
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009011f0 @ 009011f0 (332 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009011f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14ad6;
  local_10 = ExceptionList;
  if ((((param_1[0x35] != 0) && (param_1[0x36] != 0)) && (param_1[0x34] != 0)) &&
     (param_1[0x3c] != 0)) {
    ExceptionList = &local_10;
    local_14 = param_1;
    (**(code **)(**(int **)(param_1[0x3c] + 0xc) + 8))(_DAT_00d7136c);
    FUN_0045b590(_DAT_00d7136c);
    FUN_005f3030(&local_14);
    piVar3 = local_14;
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x35])(param_1[0x36],param_1[0x34]);
    }
    else {
      FUN_005ef6d0(local_14);
      (**(code **)(*piVar3 + 0x48))(*(undefined4 *)(param_1[0x35] + 0x20));
      (*(code *)**(undefined4 **)param_1[0x35])(param_1[0x36],param_1[0x34]);
      (**(code **)(*piVar3 + 0x4c))();
      piVar1 = *(int **)(DAT_00d6fcd8 + 8);
      puVar4 = (undefined4 *)(DAT_00d6fcd8 + 8);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *puVar4 = 0;
      }
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00901340 @ 00901340 (819 bytes) ---

void __fastcall FUN_00901340(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0xc4) == 0) {
    if (DAT_00d777a4 != 0) {
      iVar6 = FUN_00907040(0);
      iVar6 = *(int *)(iVar6 + 8);
      if (iVar6 != 0) {
        cVar2 = FUN_006d6e20((undefined4 *)(param_1 + 0xa8),0x59d9,"..\\IsleCropWnd.cpp");
        if (cVar2 != '\0') {
          iVar5 = 0;
          psVar4 = (short *)FUN_00907040(*(undefined2 *)(iVar6 + 0x48));
          if (*psVar4 != 2) {
            iVar5 = FUN_00907f10(*(undefined2 *)(param_1 + 0xc0));
          }
          iVar6 = **(int **)(param_1 + 0xa8);
          uVar3 = FUN_004fea80("%02d:%02d:%02d",iVar5 / 0xe10,(iVar5 % 0xe10) / 0x3c,iVar5 % 0x3c,
                               DAT_00d44290,1);
          (**(code **)(iVar6 + 0x48))(uVar3);
        }
      }
    }
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0xa8);
    cVar2 = FUN_006d6e20(puVar1,22000,"..\\IsleCropWnd.cpp");
    if (cVar2 != '\0') {
      iVar6 = *(int *)*puVar1;
      uVar3 = FUN_004fea80("%ld/%ld",(short)(*(ushort *)(*(int *)(param_1 + 0xc4) + 0x48) >> 2) + 1,
                           *(char *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x34) + 0x26) + 1,
                           DAT_00d44290,1);
      (**(code **)(iVar6 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e20(puVar1,0x59d9,"..\\IsleCropWnd.cpp");
    if (cVar2 != '\0') {
      iVar6 = 0;
      psVar4 = (short *)FUN_00907040(*(undefined2 *)(*(int *)(param_1 + 0xc4) + 0x48));
      if (*psVar4 != 2) {
        iVar6 = (**(code **)(**(int **)(param_1 + 0xc4) + 8))();
      }
      iVar5 = *(int *)*puVar1;
      uVar3 = FUN_004fea80("%02d:%02d:%02d",iVar6 / 0xe10,(iVar6 % 0xe10) / 0x3c,iVar6 % 0x3c,
                           DAT_00d44290,1);
      (**(code **)(iVar5 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e20(puVar1,0x55f1,"..\\IsleCropWnd.cpp");
    if (cVar2 != '\0') {
      iVar5 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x10))();
      iVar6 = *(int *)*puVar1;
      uVar3 = FUN_004fea80("%ld.%ld%%",iVar5 / 10000,(iVar5 % 10000) / 100,DAT_00d44290,1);
      (**(code **)(iVar6 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6dc0(param_1 + 0xbc,50000,"..\\IsleCropWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0xc))();
      uVar3 = FUN_004dcc30();
      FUN_009cdd40(uVar3);
      FUN_009cdba0();
    }
    cVar2 = FUN_006d6dc0(param_1 + 0xbc,0xc351,"..\\IsleCropWnd.cpp");
    if (cVar2 != '\0') {
      iVar6 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x10))();
      FUN_009cdd40(iVar6 / 10000);
      FUN_009cdba0();
      return;
    }
  }
  return;
}



// --- FUN_00901680 @ 00901680 (215 bytes) ---

undefined4 __thiscall FUN_00901680(int param_1,ushort param_2,char param_3)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  
  if ((param_3 != '\0') && (param_2 != *(ushort *)(param_1 + 0xc0))) {
    param_2 = *(ushort *)(param_1 + 0xc0);
  }
  if ((DAT_00d777a4 != 0) && (param_2 < 0x10)) {
    if (param_2 != 0) {
      if (((param_2 != 0) && (psVar2 = (short *)FUN_00907040(param_2), *psVar2 != 1)) &&
         (psVar2 = (short *)FUN_00907040(param_2), *psVar2 != 2)) {
        return 0;
      }
    }
    else {
      iVar1 = FUN_00907040(0);
      if (*(int *)(iVar1 + 8) == 0) {
        return 0;
      }
    }
    if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x18))(1);
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    if (param_2 == 0) {
      iVar1 = FUN_00907040(0);
      uVar3 = (**(code **)(**(int **)(iVar1 + 8) + 0x14))();
      *(undefined4 *)(param_1 + 0xc4) = uVar3;
    }
    *(ushort *)(param_1 + 0xc0) = param_2;
    return 1;
  }
  return 0;
}



// --- FUN_00901760 @ 00901760 (297 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall FUN_00901760(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  
  if ((*(int *)(param_1 + 0xf0) != 0) && (*(int **)(param_1 + 200) != (int *)0x0)) {
    cVar5 = (**(code **)(**(int **)(param_1 + 200) + 4))(param_2);
    iVar4 = DAT_00d77b60;
    iVar3 = DAT_00d77b5c;
    if (cVar5 != '\0') {
      if ((DAT_00d77b64 & 1) != 0) {
        if (*(char *)(param_1 + 0xdc) == '\0') {
          *(undefined1 *)(param_1 + 0xdc) = 1;
        }
        else if ((*(int *)(param_1 + 0xf0) != 0) && (*(int *)(param_1 + 0xe0) != DAT_00d77b5c)) {
          iVar6 = FUN_0062ec60();
          fVar2 = (float)(*(int *)(param_1 + 0xe0) - iVar3) * _DAT_00c8b62c;
          fVar1 = *(float *)(iVar6 + 0x44);
          piVar7 = (int *)FUN_0062ec60();
          (**(code **)(*piVar7 + 0x1c))(fVar2 + fVar1);
        }
      }
      if ((DAT_00d77b64 & 2) != 0) {
        if (*(char *)(param_1 + 0xdd) == '\0') {
          *(undefined1 *)(param_1 + 0xdd) = 1;
        }
        else if ((*(int *)(param_1 + 0xe0) != iVar3) || (*(int *)(param_1 + 0xe4) != iVar4)) {
          FUN_008ffa80(*(int *)(param_1 + 0xe0) - iVar3,0,iVar4 - *(int *)(param_1 + 0xe4));
        }
      }
      *(int *)(param_1 + 0xe0) = iVar3;
      *(int *)(param_1 + 0xe4) = iVar4;
    }
  }
  cVar5 = FUN_009bf750(param_2,param_3);
  if (cVar5 != '\0') {
    piVar7 = (int *)FUN_006cf980();
    (**(code **)(*piVar7 + 0x10))(param_1,0);
  }
  return cVar5;
}



// --- FUN_00901890 @ 00901890 (28 bytes) ---

undefined4 __thiscall FUN_00901890(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  FUN_008ffa80(0,param_2,0);
  return 1;
}



// --- FUN_009018b0 @ 009018b0 (864 bytes) ---

undefined4 __fastcall FUN_009018b0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14b20;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (int *)FUN_00401370(0x24);
  piVar10 = (int *)0x0;
  local_8 = 0;
  if (local_18 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_009f7ee0(1);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0xd4) = iVar5;
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar1 = (int *)(param_1 + 200);
  cVar4 = FUN_006e3e40(piVar1,41000,"..\\IsleCropWnd.cpp");
  if (cVar4 != '\0') {
    FUN_005f33b0();
    iVar5 = FUN_009f7a50(0x200,0x200,0);
    *(int *)(param_1 + 0xd8) = iVar5;
    if (iVar5 != 0) {
      local_18 = (int *)FUN_00401370(0x6c);
      local_8 = 1;
      if (local_18 != (int *)0x0) {
        piVar10 = (int *)FUN_009d7f60(0xffffffff);
      }
      local_8 = 0xffffffff;
      if (piVar10 != (int *)0x0) {
        iVar5 = *(int *)(*piVar1 + 8);
        iVar9 = *(int *)(iVar5 + 0x18);
        iVar3 = *(int *)(iVar5 + 0x10);
        piVar10[5] = piVar10[3] + (*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc));
        piVar10[6] = piVar10[4] + (iVar9 - iVar3);
        piVar10[1] = 41000;
        local_18 = (int *)FUN_00401370(0x3c);
        local_8 = 2;
        if (local_18 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_009c0d00(param_1);
        }
        local_8 = 0xffffffff;
        *(int **)(param_1 + 0xcc) = piVar6;
        if (piVar6 != (int *)0x0) {
          cVar4 = (**(code **)(*piVar6 + 0x30))(piVar10);
          if (cVar4 != '\0') {
            FUN_0046d0e0(0,0,0,0,0x3f800000,0x3f800000);
            local_18 = (int *)FUN_004d95b0(0x38);
            local_8 = 3;
            if (local_18 == (int *)0x0) {
              iVar5 = 0;
            }
            else {
              iVar5 = FUN_004608b0();
            }
            local_8 = 0xffffffff;
            if (iVar5 != 0) {
              FUN_0047b5a0(*(undefined4 *)(param_1 + 0xd8));
              FUN_0045c070(iVar5);
              FUN_0045b9f0();
              (**(code **)(**(int **)(param_1 + 0xcc) + 0xc))(*(int *)(*piVar1 + 8) + 0xc);
              FUN_009c0d50(*(undefined4 *)(param_1 + 0xcc),1);
            }
            puVar2 = (undefined4 *)(param_1 + 0xd0);
            if (*(int *)(param_1 + 0xd0) == 0) {
              uVar7 = FUN_009ecf20(4);
              uVar8 = FUN_009ecfc0("dressroom");
              uVar8 = FUN_009eab30(uVar8);
              FUN_0045c950(uVar8);
              FUN_009ecf70(uVar7);
              FUN_009ecf20(8);
              FUN_004128c0(&DAT_00c91650);
              local_8 = 4;
              iVar5 = (**(code **)(*(int *)*puVar2 + 0x5c))(&local_14);
              local_8 = 0xffffffff;
              FUN_00401710();
              if (iVar5 != 0) {
                iVar9 = FUN_009e9af0("F90018.dds");
                if (iVar9 != 0) {
                  FUN_009f3620(iVar5,iVar9);
                }
              }
              FUN_004128c0("floor");
              local_8 = 5;
              iVar5 = (**(code **)(*(int *)*puVar2 + 0x5c))(&local_18);
              local_8 = 0xffffffff;
              FUN_00401710();
              if (iVar5 != 0) {
                iVar9 = FUN_009e9af0("F91015.dds");
                if (iVar9 != 0) {
                  FUN_009f3620(iVar5,iVar9);
                }
              }
              FUN_009ecf70(DAT_00d4499c);
              FUN_009f8230(*puVar2,"Camera01");
              iVar5 = *(int *)(*(int *)(param_1 + 200) + 8);
              local_14 = *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc);
              FUN_0061ab10((float)local_14,(float)(*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)))
              ;
            }
            ExceptionList = local_10;
            return 1;
          }
        }
        (**(code **)(*piVar10 + 8))(1);
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00901c10 @ 00901c10 (332 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00901c10(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14b32;
  local_10 = ExceptionList;
  if ((((param_1[0x35] != 0) && (param_1[0x36] != 0)) && (param_1[0x34] != 0)) &&
     (param_1[0x3c] != 0)) {
    ExceptionList = &local_10;
    local_14 = param_1;
    (**(code **)(**(int **)(param_1[0x3c] + 0xc) + 8))(_DAT_00d7136c);
    FUN_0045b590(_DAT_00d7136c);
    FUN_005f3030(&local_14);
    piVar3 = local_14;
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x35])(param_1[0x36],param_1[0x34]);
    }
    else {
      FUN_005ef6d0(local_14);
      (**(code **)(*piVar3 + 0x48))(*(undefined4 *)(param_1[0x35] + 0x20));
      (*(code *)**(undefined4 **)param_1[0x35])(param_1[0x36],param_1[0x34]);
      (**(code **)(*piVar3 + 0x4c))();
      piVar1 = *(int **)(DAT_00d6fcd8 + 8);
      puVar4 = (undefined4 *)(DAT_00d6fcd8 + 8);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *puVar4 = 0;
      }
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00901d60 @ 00901d60 (297 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall FUN_00901d60(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  
  if ((*(int *)(param_1 + 0xf4) != 0) && (*(int **)(param_1 + 0xcc) != (int *)0x0)) {
    cVar5 = (**(code **)(**(int **)(param_1 + 0xcc) + 4))(param_2);
    iVar4 = DAT_00d77b60;
    iVar3 = DAT_00d77b5c;
    if (cVar5 != '\0') {
      if ((DAT_00d77b64 & 1) != 0) {
        if (*(char *)(param_1 + 0xe0) == '\0') {
          *(undefined1 *)(param_1 + 0xe0) = 1;
        }
        else if ((*(int *)(param_1 + 0xf4) != 0) && (*(int *)(param_1 + 0xe4) != DAT_00d77b5c)) {
          iVar6 = FUN_0062ec60();
          fVar2 = (float)(*(int *)(param_1 + 0xe4) - iVar3) * _DAT_00c8b62c;
          fVar1 = *(float *)(iVar6 + 0x44);
          piVar7 = (int *)FUN_0062ec60();
          (**(code **)(*piVar7 + 0x1c))(fVar2 + fVar1);
        }
      }
      if ((DAT_00d77b64 & 2) != 0) {
        if (*(char *)(param_1 + 0xe1) == '\0') {
          *(undefined1 *)(param_1 + 0xe1) = 1;
        }
        else if ((*(int *)(param_1 + 0xe4) != iVar3) || (*(int *)(param_1 + 0xe8) != iVar4)) {
          FUN_009001d0(*(int *)(param_1 + 0xe4) - iVar3,0,iVar4 - *(int *)(param_1 + 0xe8));
        }
      }
      *(int *)(param_1 + 0xe4) = iVar3;
      *(int *)(param_1 + 0xe8) = iVar4;
    }
  }
  cVar5 = FUN_009bf750(param_2,param_3);
  if (cVar5 != '\0') {
    piVar7 = (int *)FUN_006cf980();
    (**(code **)(*piVar7 + 0x10))(param_1,0);
  }
  return cVar5;
}



