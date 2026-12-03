// === GrandFantasia.exe FULL DECOMPILE batch_0477.c (funcs 19041..19080 / 52225) ===

// --- FUN_00914900 @ 00914900 (307 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00914900(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CPicture::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(11000);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xbc) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\IsleCookWnd.cpp",11000);
    }
    if (*(int *)(param_1 + 0xbc) != 0) {
      if (*(int *)(param_1 + 0xbc) != 0) {
        if (*(int *)(param_1 + 0x10c) != 0) {
          FUN_009c0c40();
          FUN_009c0a70(*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x10c) = 0;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
          *(undefined4 *)(param_1 + 8) = 0;
        }
        if (*(int *)(param_1 + 0x110) != 0) {
          FUN_009c0a70(*(int *)(param_1 + 0x110));
          *(undefined4 *)(param_1 + 0x110) = 0;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
          *(undefined4 *)(param_1 + 8) = 0;
        }
      }
      if (*(int *)(*(int *)(param_1 + 0xe4) + 0xc) != 0) {
        FUN_00665c20();
      }
      iVar3 = *(int *)(param_1 + 0x118);
      *(undefined4 *)(param_1 + 0x118) = 0;
      piVar1 = DAT_00d7c4e4;
      if (iVar3 == 3) {
        uVar4 = _rand();
        uVar4 = uVar4 & 0x80000001;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
        }
        iVar3 = (**(code **)(*piVar1 + 0x38))(uVar4 + 0x30c0);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_00913de0(iVar3,_DAT_00c49f78,4);
        FUN_00912220(1);
      }
    }
  }
  return;
}



// --- FUN_00914a40 @ 00914a40 (409 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00914bbb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall FUN_00914a40(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c155da;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 != '\0') {
    local_8 = 0;
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x307f,"..\\IsleCookWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e21,0x3080,"..\\IsleCookWnd.cpp");
    bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e22,0x3081,"..\\IsleCookWnd.cpp");
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e23,0x3082,"..\\IsleCookWnd.cpp");
    bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e24,0x3083,"..\\IsleCookWnd.cpp");
    bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7919,0x128,"..\\IsleCookWnd.cpp");
    bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),31000,0x3084,"..\\IsleCookWnd.cpp");
    bVar10 = FUN_009137c0();
    piVar1 = DAT_00d7c4e4;
    bVar10 = bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
    uVar11 = _rand();
    uVar11 = uVar11 & 0x80000001;
    if ((int)uVar11 < 0) {
      uVar11 = (uVar11 - 1 | 0xfffffffe) + 1;
    }
    iVar12 = (**(code **)(*piVar1 + 0x38))(uVar11 + 0x30bc);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      iVar12 = iVar12 + 4;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
    }
    FUN_00913de0(iVar12,_DAT_00c8b788,1);
    if (bVar10 != 0) {
      FUN_009bfcb0();
      FUN_00912ab0();
    }
    ExceptionList = local_10;
    return bVar10;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00914be0 @ 00914be0 (356 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00914be0(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c155ec;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  cVar3 = FUN_009bf150();
  if ((((cVar3 != '\0') && (param_1[0x32] != 0)) && (param_1[0x33] != 0)) &&
     ((param_1[0x31] != 0 && (param_1[0x39] != 0)))) {
    (**(code **)(**(int **)(param_1[0x39] + 0xc) + 8))(_DAT_00d7136c);
    FUN_0045b590(_DAT_00d7136c);
    FUN_005f3030(&local_14);
    piVar1 = local_14;
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x32])(param_1[0x33],param_1[0x31]);
    }
    else {
      FUN_005ef6d0(local_14);
      (**(code **)(*piVar1 + 0x48))(*(undefined4 *)(param_1[0x32] + 0x20));
      (*(code *)**(undefined4 **)param_1[0x32])(param_1[0x33],param_1[0x31]);
      (**(code **)(*piVar1 + 0x4c))();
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
    if ((float)param_1[0x45] < _DAT_00d7136c != ((float)param_1[0x45] == _DAT_00d7136c)) {
      FUN_00914900();
    }
    local_8 = 0xffffffff;
    FUN_005380d0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00914d50 @ 00914d50 (279 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00914d50(int param_1,short param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  *(undefined1 *)(param_1 + 0xfc) = 0;
  FUN_00912220(0);
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(31000);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xa4) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\IsleCookWnd.cpp",31000);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c0f00(0);
    }
  }
  FUN_00912110(40000);
  FUN_00912110(0x9c41);
  piVar1 = DAT_00d7c4e4;
  uVar4 = _rand();
  if (param_2 == 0) {
    uVar4 = uVar4 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    iVar3 = (**(code **)(*piVar1 + 0x38))(uVar4 + 0x30c4);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
      uVar2 = 2;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
      uVar2 = 2;
    }
  }
  else {
    uVar4 = uVar4 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    iVar3 = (**(code **)(*piVar1 + 0x38))(uVar4 + 0x30c2);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    uVar2 = 5;
  }
  FUN_00913de0(iVar3,_DAT_00c8b788,uVar2);
  FUN_00912ab0();
  return;
}



// --- FUN_00914e70 @ 00914e70 (310 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00914e70(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  piVar1 = DAT_00d7c4e4;
  iVar4 = *param_2;
  if (iVar4 < 0xd8) {
    if (iVar4 == 0xd7) {
      uVar3 = _rand();
      uVar3 = uVar3 & 0x80000001;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
      }
      iVar4 = (**(code **)(*piVar1 + 0x38))(uVar3 + 0x30be);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      FUN_00913de0(iVar4,_DAT_00c926dc,3);
      return 1;
    }
    if (iVar4 == 0xd5) {
      FUN_00914d50((short)param_2[1]);
      return 1;
    }
    if (iVar4 == 0xd6) {
      cVar2 = FUN_006e3de0(param_1 + 0xa4,31000,"..\\IsleCookWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(0);
      }
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24ff);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      *(undefined1 *)(param_1 + 0xfc) = 0;
      FUN_00912220(0);
      FUN_00912ab0();
    }
  }
  else if (iVar4 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_00914fb0 @ 00914fb0 (30 bytes) ---

undefined4 __thiscall FUN_00914fb0(undefined4 param_1,byte param_2)

{
  FUN_00912740();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00914fe0 @ 00914fe0 (127 bytes) ---

undefined4 * __fastcall FUN_00914fe0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15608;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CIsleAutoFishingWnd::vftable;
  FUN_009c0290(0xb1);
  FUN_009bf5a0();
  if (DAT_00d777e8 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleAutoFishingWnd!","UI.log",
                 "..\\IsleAutoFishingWnd.cpp",0x26);
  }
  DAT_00d777e8 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00915080 @ 00915080 (41 bytes) ---

undefined4 FUN_00915080(int param_1,undefined4 *param_2)

{
  if ((param_1 != 21000) && (param_1 != 0x5209)) {
    return 0;
  }
  *param_2 = 1;
  return 1;
}



// --- FUN_009150b0 @ 009150b0 (493 bytes) ---

undefined4 __thiscall FUN_009150b0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x5209) {
    if (uVar1 == 21000) {
      cVar2 = FUN_006d6e80((undefined4 *)(param_1 + 0xac),0x2711,"..\\IsleAutoFishingWnd.cpp");
      if (cVar2 != '\0') {
        (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
      }
      cVar2 = FUN_006d6e20((undefined4 *)(param_1 + 0xa8),31000,"..\\IsleAutoFishingWnd.cpp");
      if (cVar2 != '\0') {
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
      }
      cVar2 = FUN_006e3de0(param_1 + 0xa4,0x4e21,"..\\IsleAutoFishingWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(0);
      }
      FUN_00637f30();
      return 1;
    }
    if (uVar1 == 20000) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xb1,&local_c);
      return 1;
    }
    if (uVar1 == 0x4e21) {
      cVar2 = FUN_006d6e80((undefined4 *)(param_1 + 0xac),0x2711,"..\\IsleAutoFishingWnd.cpp");
      if (cVar2 != '\0') {
        (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
      }
      cVar2 = FUN_006d6e20((undefined4 *)(param_1 + 0xa8),31000,"..\\IsleAutoFishingWnd.cpp");
      if (cVar2 != '\0') {
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
      }
      cVar2 = FUN_006e3de0(param_1 + 0xa4,0x4e21,"..\\IsleAutoFishingWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(3);
      }
      FUN_00637f90();
    }
  }
  else {
    if (uVar1 == 0x5209) {
      (**(code **)(*DAT_00d76b9c + 8))(0xb2);
      FUN_00637ff0();
      local_14 = 0x3ea;
      local_10 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xb1,&local_14);
      return 1;
    }
    if (uVar1 == 29000) {
      local_20 = 0xd8;
      local_1c = 0xb1;
      local_18 = 0x2f3a;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_20);
      return 1;
    }
  }
  return 1;
}



// --- FUN_009152a0 @ 009152a0 (107 bytes) ---

undefined4 __thiscall FUN_009152a0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_2 == 0x3ea) {
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb2);
    if (cVar1 == '\0') {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      uVar3 = 0x385;
      FUN_00603a70(0x385);
      iVar2 = FUN_00679030(uVar3);
      if (iVar2 != 0) {
        FUN_00634f50(iVar2);
      }
    }
    FUN_009bca80(param_1,0);
  }
  return 1;
}



// --- FUN_00915310 @ 00915310 (324 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00915436) */

byte __thiscall FUN_00915310(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1561a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    local_8 = 0;
    bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),30000,0x2f29,"..\\IsleAutoFishingWnd.cpp");
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),31000,0x2f2b,"..\\IsleAutoFishingWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e21,0x2f2a,"..\\IsleAutoFishingWnd.cpp");
    bVar5 = FUN_006d6e80((undefined4 *)(param_1 + 0xac),0x2711,"..\\IsleAutoFishingWnd.cpp");
    bVar5 = bVar2 & 1 & bVar3 & bVar4 & bVar5;
    if (bVar5 != 0) {
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
    }
    bVar2 = FUN_006d6e20((undefined4 *)(param_1 + 0xa8),31000,"..\\IsleAutoFishingWnd.cpp");
    bVar5 = bVar5 & bVar2;
    if (bVar5 != 0) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
    }
    bVar2 = FUN_006e3de0(param_1 + 0xa4,0x4e21,"..\\IsleAutoFishingWnd.cpp");
    bVar5 = bVar5 & bVar2;
    if (bVar5 != 0) {
      FUN_009c0f00(3);
      FUN_009bfcb0();
    }
    ExceptionList = local_10;
    return bVar5;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00915460 @ 00915460 (111 bytes) ---

undefined4 FUN_00915460(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  if ((param_2 != 21000) && (param_2 != 0x5209)) {
    return 0;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))((param_2 != 21000) + 0x2f38);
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
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  return 1;
}



// --- FUN_009154d0 @ 009154d0 (46 bytes) ---

undefined4 * __thiscall FUN_009154d0(undefined4 *param_1,byte param_2)

{
  DAT_00d777e8 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00915510 @ 00915510 (254 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00915510(int param_1,short param_2,uint param_3)

{
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined2 *)(param_1 + 0xec) = 0;
    *(undefined2 *)(param_1 + 0xc4) = 0;
    return;
  }
  if (param_2 == 1) {
    *(uint *)(param_1 + 200) = param_3 & 0xffff;
    *(uint *)(param_1 + 0xcc) = (int)param_3 >> 0x10 & 0xff;
  }
  else {
    if (param_2 == 3) goto LAB_009155ac;
    if (param_2 != 4) {
      *(short *)(param_1 + 0xc4) = param_2;
      if (param_2 != 6) {
        return;
      }
      *(undefined2 *)(param_1 + 0xec) = (undefined2)param_3;
      return;
    }
    *(uint *)(param_1 + 0xd8) = param_3 & 0xffff;
    *(uint *)(param_1 + 0xdc) = (int)param_3 >> 0x10 & 0xff;
  }
  *(float *)(param_1 + 0xf0) = (float)((int)param_3 >> 0x18) * _DAT_00c4a120;
LAB_009155ac:
  *(short *)(param_1 + 0xc4) = param_2;
  return;
}



// --- FUN_00915610 @ 00915610 (65 bytes) ---

undefined4 FUN_00915610(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 20000) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xb2,&local_c);
  }
  return 1;
}



// --- FUN_00915660 @ 00915660 (837 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00915660(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  float local_38 [2];
  float local_30;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pcVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15638;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  GetTickCount();
  iVar3 = FUN_004dcc30();
  local_14 = iVar3;
  DVar4 = GetTickCount();
  if (DVar4 <= *(uint *)(param_2 + 8)) {
    iVar3 = 0;
    local_14 = 0;
  }
  if (*(int *)((*(int **)(param_2 + 4))[2] + 4) == 0x2af9) {
    pcVar6 = *(code **)(**(int **)(param_2 + 4) + 0x38);
    if (0 < iVar3) {
      (*pcVar6)(1);
      goto LAB_009156da;
    }
  }
  else {
LAB_009156da:
    piVar7 = *(int **)(param_2 + 4);
    iVar5 = *(int *)(piVar7[2] + 4);
    if (iVar5 == 0x2afb) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      if (DAT_00d42f40 - DAT_00d42ef8 < *(int *)(param_2 + 0x10)) {
        *(int *)(param_2 + 0x10) = DAT_00d42f40 - DAT_00d42ef8;
      }
      if (*(int *)(param_2 + 0x10) <= iVar3) {
        iVar3 = *(int *)(param_2 + 0x10);
      }
      iVar3 = iVar3 + DAT_00d42ef8;
      piVar7 = &DAT_00d42ef8;
      do {
        if (*piVar7 <= iVar3) {
          if (iVar3 == *piVar7) {
            local_1c = piVar7[1] + *(int *)(param_1 + 0xf8);
            local_20 = *(int *)(param_1 + 0xf4) + *piVar7;
            (**(code **)(**(int **)(param_1 + 0xb4) + 0x10))(&local_20);
          }
          else {
            local_18 = *(int *)(param_1 + 0xf4) + iVar3;
            iVar5 = FUN_004dcc30();
            local_14 = iVar5 + *(int *)(param_1 + 0xf8) + piVar7[1];
            (**(code **)(**(int **)(param_1 + 0xb4) + 0x10))(&local_18);
          }
        }
        piVar7 = piVar7 + 2;
      } while ((int)piVar7 < 0xd42f41);
      if (iVar3 < DAT_00d42f40) {
        ExceptionList = local_10;
        return 1;
      }
      ExceptionList = local_10;
      return 0;
    }
    if (((iVar5 != 0x2ee2) && (iVar5 != 12000)) && (iVar5 != 0x2ee1)) {
      iVar5 = *(int *)(param_2 + 0x14);
      if (*(int *)(param_2 + 0x10) <= iVar3) {
        iVar5 = *(int *)(param_2 + 0x14) + (iVar3 - *(int *)(param_2 + 0x10));
        if (*(int *)(param_2 + 0xc) <= iVar5) {
          iVar5 = *(int *)(param_2 + 0xc);
        }
        piVar7 = *(int **)(param_2 + 4);
      }
      param_2 = (char *)iVar5;
      local_1c = *(undefined4 *)(param_1 + 0x108);
      local_20 = (int)param_2;
      (**(code **)(*piVar7 + 0x14))(&local_20);
      iVar5 = *(int *)(param_1 + 0x104) - *(int *)(pcVar2 + 0xc);
      if (iVar5 < *(int *)(pcVar2 + 0x10)) {
        *(int *)(pcVar2 + 0x10) = iVar5;
      }
      iVar5 = *(int *)(pcVar2 + 0x10);
      if (iVar5 < iVar3) {
        iVar3 = iVar5;
        local_14 = iVar5;
      }
      FUN_009d7970(*(int *)(*(int *)(pcVar2 + 4) + 8) + 0x58);
      local_8 = 0;
      if (*pcVar2 == '\0') {
        local_38[0] = (float)local_14 + _DAT_00ca9cc0;
        local_30 = local_38[0] + (float)(int)param_2;
        (**(code **)(**(int **)(pcVar2 + 4) + 0x34))(local_38);
        local_24 = *(undefined4 *)(param_1 + 0x100);
        local_28 = *(int *)(param_1 + 0xfc) + iVar3;
        piVar7 = &local_28;
      }
      else {
        local_1c = (*(int *)(param_1 + 0x104) - (int)param_2) - iVar3;
        local_38[0] = (float)local_1c + _DAT_00ca9cc0;
        local_30 = local_38[0] + (float)(int)param_2;
        (**(code **)(**(int **)(pcVar2 + 4) + 0x34))(local_38);
        local_1c = *(undefined4 *)(param_1 + 0x100);
        local_20 = ((*(int *)(param_1 + 0xfc) - (int)param_2) - iVar3) + *(int *)(param_1 + 0x104);
        piVar7 = &local_20;
      }
      (**(code **)(**(int **)(pcVar2 + 4) + 0x10))(piVar7);
      if ((param_2 == (char *)*(int *)(pcVar2 + 0xc)) && (*(int *)(pcVar2 + 0x10) <= iVar3)) {
        local_8 = 0xffffffff;
        FUN_009d79a0();
        ExceptionList = local_10;
        return 0;
      }
      local_8 = 0xffffffff;
      FUN_009d79a0();
      ExceptionList = local_10;
      return 1;
    }
    iVar5 = *(int *)(param_2 + 0x14);
    iVar1 = *(int *)(param_2 + 0xc);
    param_2 = (char *)0x0;
    if (iVar1 + iVar5 <= iVar3) {
      do {
        param_2 = (char *)((int)param_2 + 1);
        iVar3 = iVar3 - (iVar1 + iVar5);
      } while (iVar5 + iVar1 <= iVar3);
      piVar7 = *(int **)(pcVar2 + 4);
    }
    if (*(int *)(pcVar2 + 0x10) <= (int)param_2) {
      (**(code **)(*piVar7 + 0x38))(*pcVar2);
      ExceptionList = local_10;
      return 0;
    }
    pcVar6 = *(code **)(*piVar7 + 0x38);
    if (iVar5 <= iVar3) {
      uVar8 = 1;
      goto LAB_00915997;
    }
  }
  uVar8 = 0;
LAB_00915997:
  (*pcVar6)(uVar8);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009159b0 @ 009159b0 (67 bytes) ---

void __fastcall FUN_009159b0(undefined4 *param_1)

{
  *param_1 = CIsleFishingWnd::vftable;
  DAT_00d777fc = 0;
  if (param_1[0x44] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x44]);
  }
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00915a00 @ 00915a00 (615 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00915b74) */
/* WARNING: Removing unreachable block (ram,0x00915a5b) */
/* WARNING: Removing unreachable block (ram,0x00915aa1) */
/* WARNING: Removing unreachable block (ram,0x00915bba) */

void __fastcall FUN_00915a00(int param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint local_8;
  
  sVar1 = *(short *)(param_1 + 0xc4);
  if (sVar1 == 0) {
    FUN_00638050(0);
    return;
  }
  if (sVar1 == 2) {
    uVar5 = *(uint *)(param_1 + 0x110);
    if (*(uint *)(param_1 + 0x114) < uVar5) {
      FUN_004dd294();
    }
    while( true ) {
      uVar2 = *(uint *)(param_1 + 0x114);
      if (uVar2 < *(uint *)(param_1 + 0x110)) {
        FUN_004dd294();
      }
      if (uVar5 == uVar2) break;
      if (*(uint *)(param_1 + 0x114) <= uVar5) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(*(int *)(uVar5 + 4) + 8) + 4) == 0x2afb) break;
      if (*(uint *)(param_1 + 0x114) <= uVar5) {
        FUN_004dd294();
      }
      uVar5 = uVar5 + 0x1c;
    }
    local_8 = *(uint *)(param_1 + 0x114);
    if (local_8 < *(uint *)(param_1 + 0x110)) {
      FUN_004dd294();
    }
    if (uVar5 != local_8) {
      local_8 = local_8 & 0xffffff00;
      FUN_00916ba0(uVar5 + 0x1c,*(undefined4 *)(param_1 + 0x114),uVar5,local_8,local_8,local_8);
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + -0x1c;
      uVar5 = (*(int *)(*(int *)(*(int *)(param_1 + 0xb4) + 8) + 0xc) - *(int *)(param_1 + 0xf4)) -
              DAT_00d42ef8;
      *(uint *)(param_1 + 0xd0) = uVar5;
      FUN_00638050(uVar5 & 0xffff);
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      uVar7 = 0;
      uVar6 = 0;
      uVar3 = FUN_004fea80("%s%s.wav","sound\\","UI087",0,0);
      FUN_006c86d0(uVar3,uVar6,uVar7);
      return;
    }
  }
  else if (sVar1 == 5) {
    uVar5 = *(uint *)(param_1 + 0x110);
    if (*(uint *)(param_1 + 0x114) < uVar5) {
      FUN_004dd294();
    }
    while( true ) {
      uVar2 = *(uint *)(param_1 + 0x114);
      if (uVar2 < *(uint *)(param_1 + 0x110)) {
        FUN_004dd294();
      }
      if (uVar5 == uVar2) break;
      if (*(uint *)(param_1 + 0x114) <= uVar5) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(*(int *)(uVar5 + 4) + 8) + 4) == 0x2afa) break;
      if (*(uint *)(param_1 + 0x114) <= uVar5) {
        FUN_004dd294();
      }
      uVar5 = uVar5 + 0x1c;
    }
    local_8 = *(uint *)(param_1 + 0x114);
    if (local_8 < *(uint *)(param_1 + 0x110)) {
      FUN_004dd294();
    }
    if (uVar5 != local_8) {
      local_8 = local_8 & 0xffffff00;
      FUN_00916ba0(uVar5 + 0x1c,*(undefined4 *)(param_1 + 0x114),uVar5,local_8,local_8,local_8);
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + -0x1c;
      iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc) - *(int *)(param_1 + 0xfc);
      *(int *)(param_1 + 0xe0) = iVar4;
      FUN_00638050((short)iVar4 + 1);
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      uVar7 = 0;
      uVar6 = 0;
      uVar3 = FUN_004fea80("%s%s.wav","sound\\","UI087",0,0);
      FUN_006c86d0(uVar3,uVar6,uVar7);
      return;
    }
  }
  else if (sVar1 == 6) {
    FUN_00638050(0);
  }
  return;
}



// --- FUN_00915c70 @ 00915c70 (266 bytes) ---

undefined4 * __fastcall FUN_00915c70(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15658;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CIsleFishingWnd::vftable;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x3c] = 0;
  local_8 = 1;
  *(undefined2 *)(param_1 + 0x31) = 0;
  *(undefined2 *)((int)param_1 + 0xc6) = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(undefined2 *)(param_1 + 0x3b) = 0;
  FUN_009c0290(0xb2);
  FUN_009bf5a0();
  if (DAT_00d777fc != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleFishingWnd!","UI.log",
                 "..\\IsleFishingWnd.cpp",0x37);
  }
  DAT_00d777fc = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00915d80 @ 00915d80 (1214 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009161cc) */
/* WARNING: Removing unreachable block (ram,0x00916186) */
/* WARNING: Removing unreachable block (ram,0x00915dde) */
/* WARNING: Removing unreachable block (ram,0x009160bb) */
/* WARNING: Removing unreachable block (ram,0x00916101) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00915d80(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_48 [4];
  undefined4 local_44;
  DWORD local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1566a;
  local_10 = ExceptionList;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  uVar6 = *(uint *)(param_1 + 0x110);
  local_8 = 0;
  ExceptionList = &local_10;
  if (*(uint *)(param_1 + 0x114) < uVar6) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  do {
    local_14 = *(uint *)(param_1 + 0x114);
    local_18 = uVar6;
    if (local_14 < *(uint *)(param_1 + 0x110)) {
      FUN_004dd294();
    }
    if (uVar6 == local_14) {
      FUN_00917170(local_2c);
      if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      ExceptionList = local_10;
      return;
    }
    if (*(uint *)(param_1 + 0x114) <= uVar6) {
      FUN_004dd294();
    }
    cVar2 = FUN_00915660(uVar6);
    if (cVar2 == '\0') {
      if (*(uint *)(param_1 + 0x114) <= uVar6) {
        FUN_004dd294();
      }
      if ((*(int *)(*(int *)(*(int *)(uVar6 + 4) + 8) + 4) == 11000) &&
         (*(short *)(param_1 + 0xc4) == 1)) {
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
        local_40 = GetTickCount();
        local_30 = *(float *)(param_1 + 0xf0);
        local_44 = *(undefined4 *)(param_1 + 0xa8);
        local_48[0] = 0;
        local_3c = 3;
        local_38 = 1000;
        local_34 = 3;
        FUN_009173a0(local_48);
        (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(1);
        local_40 = GetTickCount();
        local_30 = *(float *)(param_1 + 0xf0);
        local_44 = *(undefined4 *)(param_1 + 0xb4);
        local_48[0] = 0;
        local_3c = 0;
        local_38 = 1000;
        local_34 = 0;
        FUN_009173a0(local_48);
        *(undefined2 *)(param_1 + 0xc4) = 2;
        sVar4 = 0;
LAB_009161f6:
        FUN_00638050(sVar4);
        uVar6 = local_18;
      }
      else {
        if (*(uint *)(param_1 + 0x114) <= uVar6) {
          FUN_004dd294();
        }
        if ((*(int *)(*(int *)(*(int *)(uVar6 + 4) + 8) + 4) == 0x2ee2) &&
           (*(short *)(param_1 + 0xc4) == 4)) {
          (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(1);
          local_40 = GetTickCount();
          local_44 = *(undefined4 *)(param_1 + 0xb0);
          local_30 = (float)_DAT_00c5518c;
          local_40 = local_40 - 1;
          local_48[0] = 0;
          local_3c = 3;
          local_38 = 0;
          local_34 = 3;
          FUN_00915660(local_48);
          uVar1 = *(undefined4 *)(param_1 + 0xdc);
          local_40 = GetTickCount();
          local_44 = *(undefined4 *)(param_1 + 0xb0);
          local_30 = *(float *)(param_1 + 0xf0) + *(float *)(param_1 + 0xf0);
          local_38 = *(undefined4 *)(param_1 + 0xd8);
          local_48[0] = 0;
          local_34 = 3;
          local_3c = uVar1;
          FUN_009173a0(local_48);
          uVar6 = local_18;
        }
        else {
          if (*(uint *)(param_1 + 0x114) <= uVar6) {
            FUN_004dd294();
          }
          if ((*(int *)(*(int *)(*(int *)(uVar6 + 4) + 8) + 4) == 0x2af9) &&
             (*(short *)(param_1 + 0xc4) == 4)) {
            (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
            local_40 = GetTickCount();
            local_44 = *(undefined4 *)(param_1 + 0xa8);
            local_30 = (float)_DAT_00c5518c;
            local_40 = local_40 - 1;
            local_48[0] = 0;
            local_3c = 3;
            local_38 = 1000;
            local_34 = 3;
            FUN_00915660(local_48);
            local_40 = GetTickCount();
            local_30 = *(float *)(param_1 + 0xf0);
            local_44 = *(undefined4 *)(param_1 + 0xa8);
            local_48[0] = 1;
            local_3c = 3;
            local_38 = 1000;
            local_34 = 3;
            FUN_009173a0(local_48);
            *(undefined2 *)(param_1 + 0xc4) = 5;
            sVar4 = 0;
            goto LAB_009161f6;
          }
          if (*(uint *)(param_1 + 0x114) <= uVar6) {
            FUN_004dd294();
          }
          if ((*(int *)(*(int *)(*(int *)(uVar6 + 4) + 8) + 4) == 0x2afb) &&
             (*(short *)(param_1 + 0xc4) == 2)) {
            uVar5 = *(uint *)(param_1 + 0x110);
            if (*(uint *)(param_1 + 0x114) < uVar5) {
              FUN_004dd294();
            }
            while( true ) {
              local_14 = *(uint *)(param_1 + 0x114);
              if (local_14 < *(uint *)(param_1 + 0x110)) {
                FUN_004dd294();
              }
              if (uVar5 == local_14) break;
              if (*(uint *)(param_1 + 0x114) <= uVar5) {
                FUN_004dd294();
              }
              if (*(int *)(*(int *)(*(int *)(uVar5 + 4) + 8) + 4) == 0x2afb) break;
              if (*(uint *)(param_1 + 0x114) <= uVar5) {
                FUN_004dd294();
              }
              uVar5 = uVar5 + 0x1c;
            }
            local_14 = *(uint *)(param_1 + 0x114);
            if (local_14 < *(uint *)(param_1 + 0x110)) {
              FUN_004dd294();
            }
            uVar6 = local_18;
            if (uVar5 != local_14) {
              iVar3 = (*(int *)(*(int *)(*(int *)(param_1 + 0xb4) + 8) + 0xc) -
                      *(int *)(param_1 + 0xf4)) - DAT_00d42ef8;
              sVar4 = (short)iVar3 + -0x11;
              *(int *)(param_1 + 0xd0) = iVar3;
              goto LAB_009161f6;
            }
          }
          else {
            if (*(uint *)(param_1 + 0x114) <= uVar6) {
              FUN_004dd294();
            }
            if ((*(int *)(*(int *)(*(int *)(uVar6 + 4) + 8) + 4) == 0x2afa) &&
               (*(short *)(param_1 + 0xc4) == 5)) {
              uVar5 = *(uint *)(param_1 + 0x110);
              if (*(uint *)(param_1 + 0x114) < uVar5) {
                FUN_004dd294();
              }
              while( true ) {
                local_14 = *(uint *)(param_1 + 0x114);
                if (local_14 < *(uint *)(param_1 + 0x110)) {
                  FUN_004dd294();
                }
                if (uVar5 == local_14) break;
                if (*(uint *)(param_1 + 0x114) <= uVar5) {
                  FUN_004dd294();
                }
                if (*(int *)(*(int *)(*(int *)(uVar5 + 4) + 8) + 4) == 0x2afa) break;
                if (*(uint *)(param_1 + 0x114) <= uVar5) {
                  FUN_004dd294();
                }
                uVar5 = uVar5 + 0x1c;
              }
              local_14 = *(uint *)(param_1 + 0x114);
              if (local_14 < *(uint *)(param_1 + 0x110)) {
                FUN_004dd294();
              }
              uVar6 = local_18;
              if (uVar5 != local_14) {
                iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc) -
                        *(int *)(param_1 + 0xfc);
                sVar4 = (short)iVar3 + 1;
                *(int *)(param_1 + 0xe0) = iVar3;
                goto LAB_009161f6;
              }
            }
          }
        }
      }
    }
    else {
      if (*(uint *)(param_1 + 0x114) <= uVar6) {
        FUN_004dd294();
      }
      FUN_009173a0(uVar6);
    }
    if (*(uint *)(param_1 + 0x114) <= uVar6) {
      FUN_004dd294();
    }
    uVar6 = uVar6 + 0x1c;
  } while( true );
}



// --- FUN_00916250 @ 00916250 (1621 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00916250(int param_1)

{
  short sVar1;
  code *pcVar2;
  undefined1 local_28 [4];
  undefined4 local_24;
  DWORD local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  int local_8;
  
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xbc) + 0x38))(0);
  local_8 = param_1 + 0x10c;
  FUN_00916d90();
  sVar1 = *(short *)(param_1 + 0xc4);
  if (sVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
    local_20 = GetTickCount();
    local_24 = *(undefined4 *)(param_1 + 0xa8);
    local_10 = (float)_DAT_00c5518c;
    local_20 = local_20 - 1;
    local_28[0] = 0;
    local_1c = 3;
    local_18 = 0;
    local_14 = 3;
    FUN_00915660(local_28);
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(1);
    local_20 = GetTickCount();
    local_24 = *(undefined4 *)(param_1 + 0xb4);
    local_10 = (float)_DAT_00c5518c;
    local_20 = local_20 - 1;
    local_28[0] = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    FUN_00915660(local_28);
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
    return;
  }
  if (sVar1 == 1) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
    local_20 = GetTickCount();
    local_24 = *(undefined4 *)(param_1 + 0xac);
    local_10 = (float)_DAT_00c5518c;
    local_20 = local_20 - 1;
    local_28[0] = 0;
    local_1c = 3;
    local_18 = 0;
    local_14 = 3;
    FUN_00915660(local_28);
    local_c = *(undefined4 *)(param_1 + 0xcc);
    local_20 = GetTickCount();
    local_24 = *(undefined4 *)(param_1 + 0xac);
    local_10 = *(float *)(param_1 + 0xf0) * _DAT_00c46898;
    local_18 = *(undefined4 *)(param_1 + 200);
    local_28[0] = 0;
    local_1c = local_c;
    local_14 = 3;
    FUN_009173a0(local_28);
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
    return;
  }
  if (sVar1 == 3) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
    local_c = *(undefined4 *)(param_1 + 0xcc);
    local_20 = GetTickCount();
    local_24 = *(undefined4 *)(param_1 + 0xac);
    local_10 = (float)_DAT_00c5518c;
    local_18 = *(undefined4 *)(param_1 + 200);
    local_20 = local_20 - 1;
    local_28[0] = 0;
    local_1c = local_c;
    local_14 = 3;
    FUN_00915660(local_28);
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(1);
    local_20 = GetTickCount();
    local_24 = *(undefined4 *)(param_1 + 0xb4);
    local_10 = (float)_DAT_00c5518c;
    local_18 = *(undefined4 *)(param_1 + 0xd0);
    local_20 = local_20 - 1;
    local_28[0] = 0;
    local_1c = 0;
    local_14 = 0;
    FUN_00915660(local_28);
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
    local_20 = GetTickCount();
    local_24 = *(undefined4 *)(param_1 + 0xa8);
    local_10 = (float)_DAT_00c5518c;
    local_20 = local_20 - 1;
    local_28[0] = 0;
    local_1c = 3;
    local_18 = 1000;
    local_14 = 3;
    FUN_00915660(local_28);
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
    return;
  }
  if (sVar1 == 4) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
    local_c = *(undefined4 *)(param_1 + 0xcc);
    local_20 = GetTickCount();
    local_24 = *(undefined4 *)(param_1 + 0xac);
    local_10 = (float)_DAT_00c5518c;
    local_20 = local_20 - 1;
    local_18 = *(undefined4 *)(param_1 + 200);
    local_28[0] = 0;
    local_1c = local_c;
    local_14 = 3;
    FUN_00915660(local_28);
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(1);
    local_20 = GetTickCount();
    local_24 = *(undefined4 *)(param_1 + 0xb4);
    local_10 = (float)_DAT_00c5518c;
    local_18 = *(undefined4 *)(param_1 + 0xd0);
    local_20 = local_20 - 1;
    local_28[0] = 0;
    local_1c = 0;
    local_14 = 0;
    FUN_00915660(local_28);
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
    local_20 = GetTickCount();
    local_24 = *(undefined4 *)(param_1 + 0xa8);
    local_10 = (float)_DAT_00c5518c;
    local_20 = local_20 - 1;
    local_28[0] = 0;
    local_1c = 3;
    local_18 = 1000;
    local_14 = 3;
    FUN_00915660(local_28);
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(1);
    local_20 = GetTickCount();
    local_24 = *(undefined4 *)(param_1 + 0xc0);
    local_28[0] = 0;
    local_1c = 200;
    local_10 = 1.0;
    local_18 = 4;
    local_14 = 0x32;
    FUN_009173a0(local_28);
    return;
  }
  if (sVar1 == 6) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
    local_c = *(undefined4 *)(param_1 + 0xcc);
    local_20 = GetTickCount();
    local_24 = *(undefined4 *)(param_1 + 0xac);
    local_10 = (float)_DAT_00c5518c;
    local_20 = local_20 - 1;
    local_18 = *(undefined4 *)(param_1 + 200);
    local_28[0] = 0;
    local_1c = local_c;
    local_14 = 3;
    FUN_00915660(local_28);
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(1);
    local_20 = GetTickCount();
    local_24 = *(undefined4 *)(param_1 + 0xb4);
    local_10 = (float)_DAT_00c5518c;
    local_18 = *(undefined4 *)(param_1 + 0xd0);
    local_20 = local_20 - 1;
    local_28[0] = 0;
    local_1c = 0;
    local_14 = 0;
    FUN_00915660(local_28);
    pcVar2 = *(code **)(**(int **)(param_1 + 0xb0) + 0x38);
    if (*(short *)(param_1 + 0xec) == 2) {
      (*pcVar2)(0);
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
      local_20 = GetTickCount();
      local_18 = 1000;
    }
    else {
      (*pcVar2)(1);
      local_c = *(undefined4 *)(param_1 + 0xdc);
      local_20 = GetTickCount();
      local_24 = *(undefined4 *)(param_1 + 0xb0);
      local_10 = (float)_DAT_00c5518c;
      local_18 = *(undefined4 *)(param_1 + 0xd8);
      local_20 = local_20 - 1;
      local_28[0] = 0;
      local_1c = local_c;
      local_14 = 3;
      FUN_00915660(local_28);
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
      local_20 = GetTickCount();
      local_18 = *(undefined4 *)(param_1 + 0xe0);
    }
    local_20 = local_20 - 1;
    local_24 = *(undefined4 *)(param_1 + 0xa8);
    local_10 = (float)_DAT_00c5518c;
    local_28[0] = 0;
    local_1c = 3;
    local_14 = 3;
    FUN_00915660(local_28);
    if (*(short *)(param_1 + 0xec) == 0) {
      (**(code **)(**(int **)(param_1 + 0xbc) + 0x38))();
      local_20 = GetTickCount();
      local_24 = *(undefined4 *)(param_1 + 0xbc);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(1);
      local_20 = GetTickCount();
      local_24 = *(undefined4 *)(param_1 + 0xb8);
    }
    local_10 = 1.0;
    local_28[0] = 1;
    local_1c = 200;
    local_18 = 4;
    local_14 = 0x32;
    FUN_009173a0(local_28);
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
  }
  return;
}



// --- FUN_009168b0 @ 009168b0 (488 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00916a7a) */

byte __thiscall FUN_009168b0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1567c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar5 = FUN_009c0090(param_2);
  if (cVar5 != '\0') {
    local_8 = 0;
    bVar6 = FUN_006e3de0(param_1 + 0x29,20000,"..\\IsleFishingWnd.cpp");
    bVar7 = FUN_006d6e80(param_1 + 0x2d,0x2afb,"..\\IsleFishingWnd.cpp");
    bVar8 = FUN_006d6e80(param_1 + 0x30,0x2ee2,"..\\IsleFishingWnd.cpp");
    bVar9 = FUN_006d6e80(param_1 + 0x2c,0x2af9,"..\\IsleFishingWnd.cpp");
    piVar1 = param_1 + 0x2b;
    bVar10 = FUN_006d6e80(piVar1,11000,"..\\IsleFishingWnd.cpp");
    bVar11 = FUN_006d6e80(param_1 + 0x2a,0x2afa,"..\\IsleFishingWnd.cpp");
    bVar12 = FUN_006d6e80(piVar1,11000,"..\\IsleFishingWnd.cpp");
    bVar13 = FUN_006d6e80(param_1 + 0x2a,0x2afa,"..\\IsleFishingWnd.cpp");
    bVar14 = FUN_006d6e80(param_1 + 0x2e,12000,"..\\IsleFishingWnd.cpp");
    bVar15 = FUN_006d6e80(param_1 + 0x2f,0x2ee1,"..\\IsleFishingWnd.cpp");
    bVar15 = bVar6 & 1 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 & bVar14 & bVar15
    ;
    if (bVar15 != 0) {
      FUN_009bfcb0();
      (**(code **)(*param_1 + 0x18))(0,0xffffff6a,0);
      iVar2 = *(int *)(param_1[0x2d] + 8);
      param_1[0x3d] = *(int *)(iVar2 + 0xc);
      param_1[0x3e] = *(int *)(iVar2 + 0x10);
      iVar2 = *(int *)(*piVar1 + 8);
      param_1[0x3f] = *(int *)(iVar2 + 0xc);
      param_1[0x40] = *(int *)(iVar2 + 0x10);
      iVar2 = *(int *)(*piVar1 + 8);
      iVar3 = *(int *)(iVar2 + 0x18);
      iVar4 = *(int *)(iVar2 + 0x10);
      param_1[0x41] = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc);
      param_1[0x42] = iVar3 - iVar4;
      FUN_00916250();
      *(undefined1 *)((int)param_1 + 0xd) = 1;
    }
    ExceptionList = local_10;
    return bVar15;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00916aa0 @ 00916aa0 (204 bytes) ---

undefined4 __thiscall FUN_00916aa0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0x15e) {
    iVar1 = param_2[1];
    if (iVar1 == 0) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xb2,&local_c);
      return 1;
    }
    FUN_00915510(*(undefined2 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14));
    FUN_00916250();
  }
  else {
    if (iVar1 == 0x3e9) {
      FUN_00915a00();
      return 1;
    }
    if (iVar1 == 0x3ea) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      uVar2 = 0x385;
      FUN_00603a70(0x385);
      iVar1 = FUN_00679030(uVar2);
      if (iVar1 != 0) {
        FUN_00634f50(iVar1);
      }
      FUN_009bca80(param_1,0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00916b70 @ 00916b70 (33 bytes) ---

int __fastcall FUN_00916b70(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return iVar1;
  }
  return (*(int *)(param_1 + 8) - iVar1) / 0x1c;
}



// --- FUN_00916ba0 @ 00916ba0 (97 bytes) ---

int FUN_00916ba0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = param_3 + (((int)param_2 - (int)param_1) / 0x1c) * 0x1c;
  if (param_1 != param_2) {
    puVar3 = param_1;
    do {
      puVar4 = puVar3 + 7;
      puVar5 = (undefined4 *)((param_3 - (int)param_1) + (int)puVar3);
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar3 = puVar4;
    } while (puVar4 != param_2);
    return iVar1;
  }
  return iVar1;
}



// --- FUN_00916c10 @ 00916c10 (49 bytes) ---

void FUN_00916c10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    do {
      if (param_3 != (undefined4 *)0x0) {
        puVar2 = param_1;
        puVar3 = param_3;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_1 = param_1 + 7;
      param_3 = param_3 + 7;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00916c50 @ 00916c50 (97 bytes) ---

int FUN_00916c50(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (param_1 != param_2) {
    iVar2 = param_3 - (int)param_2;
    do {
      param_2 = param_2 + -7;
      puVar4 = param_2;
      puVar5 = (undefined4 *)(iVar2 + (int)param_2);
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    } while (param_2 != param_1);
  }
  return param_3 + (iVar1 / 0x1c) * -0x1c;
}



// --- FUN_00916cc0 @ 00916cc0 (44 bytes) ---

void FUN_00916cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00916ba0(param_1,param_2,param_3,param_2,param_2,0);
  return;
}



// --- FUN_00916cf0 @ 00916cf0 (49 bytes) ---

void FUN_00916cf0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        puVar2 = param_3;
        puVar3 = param_1;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 7;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00916d30 @ 00916d30 (43 bytes) ---

void __thiscall FUN_00916d30(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00916c10(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00916d60 @ 00916d60 (44 bytes) ---

void FUN_00916d60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00916c50(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_00916d90 @ 00916d90 (79 bytes) ---

void __fastcall FUN_00916d90(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  if (uVar2 != uVar1) {
    local_8 = param_1 & 0xffffff00;
    uVar3 = FUN_00916ba0(uVar1,*(undefined4 *)(param_1 + 8),uVar2,local_8,local_8,local_8);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  return;
}



// --- FUN_00916de0 @ 00916de0 (88 bytes) ---

undefined4 * __thiscall FUN_00916de0(undefined4 *param_1,byte param_2)

{
  *param_1 = CIsleFishingWnd::vftable;
  DAT_00d777fc = 0;
  if (param_1[0x44] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x44]);
  }
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00916e40 @ 00916e40 (85 bytes) ---

undefined4 __thiscall FUN_00916e40(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x9249249 < param_2) {
    uVar1 = FUN_00538270();
  }
  iVar2 = FUN_004fb540(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = iVar2 + param_2 * 0x1c;
  return 1;
}



// --- FUN_00916ea0 @ 00916ea0 (689 bytes) ---

void __thiscall
FUN_00916ea0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 local_30 [7];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15690;
  local_10 = ExceptionList;
  puVar6 = local_30;
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *param_5;
    param_5 = param_5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (*(int *)(param_1 + 0xc) - iVar5) / 0x1c;
  }
  if (param_4 != 0) {
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x1c;
    }
    ExceptionList = &local_10;
    local_14 = &stack0xffffffc4;
    if (0x9249249U - iVar5 < param_4) {
      ExceptionList = &local_10;
      local_14 = &stack0xffffffc4;
      FUN_00538270();
    }
    if (*(int *)(param_1 + 4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x1c;
    }
    if (uVar7 < iVar5 + param_4) {
      if (0x9249249 - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (*(int *)(param_1 + 4) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x1c;
      }
      if (uVar7 < iVar5 + param_4) {
        iVar5 = FUN_00916b70();
        uVar7 = iVar5 + param_4;
      }
      iVar3 = FUN_004fb540(uVar7,0);
      uVar1 = param_4 >> 8;
      param_4 = uVar1 << 8;
      local_8 = 0;
      uVar4 = FUN_00916c10(*(undefined4 *)(param_1 + 4),param_3,iVar3,param_1,iVar3,param_4);
      uVar4 = FUN_008384b0(uVar4,uVar2,local_30);
      param_4 = uVar1 << 8;
      FUN_00916c10(param_3,*(undefined4 *)(param_1 + 8),uVar4,param_1,iVar3,param_4);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 != 0) {
        iVar5 = (*(int *)(param_1 + 8) - iVar5) / 0x1c;
      }
      if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(int *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar3 + uVar7 * 0x1c;
      *(uint *)(param_1 + 8) = iVar3 + (uVar2 + iVar5) * 0x1c;
      *(int *)(param_1 + 4) = iVar3;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(param_1 + 8);
    if ((uint)((iVar5 - param_3) / 0x1c) < param_4) {
      FUN_00916d30(param_3,iVar5,param_4 * 0x1c + param_3);
      local_8 = 2;
      FUN_008384b0(*(undefined4 *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x1c,
                   local_30);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x1c;
      FUN_00838480(param_3,*(int *)(param_1 + 8) + param_4 * -0x1c,local_30);
      ExceptionList = local_10;
      return;
    }
    iVar3 = iVar5 + param_4 * -0x1c;
    uVar4 = FUN_00916d30(iVar3,iVar5,iVar5);
    *(undefined4 *)(param_1 + 8) = uVar4;
    FUN_00916d60(param_3,iVar3,iVar5);
    FUN_00838480(param_3,param_4 * 0x1c + param_3,local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00917068 @ 00917068 (9 bytes) ---

void Catch_All_00917068(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + 0x14));
}



// --- FUN_00917170 @ 00917170 (364 bytes) ---

int __thiscall FUN_00917170(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == param_2) {
    return param_1;
  }
  if (*(int *)(param_2 + 4) != 0) {
    iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar1 = iVar5 >> 0x1f;
    iVar5 = iVar5 / 0x1c + iVar1;
    uVar6 = iVar5 - iVar1;
    if (iVar5 != iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 8) - iVar1) / 0x1c;
      }
      if (uVar6 <= uVar3) {
        FUN_00916cc0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x1c) * 0x1c
        ;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0x1c;
      }
      if (uVar3 < uVar6) {
        if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar1);
        }
        uVar4 = FUN_00916b70();
        cVar2 = FUN_00916e40(uVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar4 = *(undefined4 *)(param_1 + 4);
        iVar5 = *(int *)(param_2 + 4);
      }
      else {
        iVar5 = FUN_00916b70();
        iVar5 = *(int *)(param_2 + 4) + iVar5 * 0x1c;
        FUN_00916cc0(*(int *)(param_2 + 4),iVar5,iVar1);
        uVar4 = *(undefined4 *)(param_1 + 8);
      }
      uVar4 = FUN_00916d30(iVar5,*(undefined4 *)(param_2 + 8),uVar4);
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_00916d90();
  return param_1;
}



// --- FUN_009172e0 @ 009172e0 (178 bytes) ---

void __thiscall FUN_009172e0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x1c + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x1c;
      goto LAB_00917344;
    }
  }
  iVar3 = 0;
LAB_00917344:
  FUN_00916ea0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x1c;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_009173a0 @ 009173a0 (162 bytes) ---

void __thiscall FUN_009173a0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x1c) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x1c))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00916cf0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x1c;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_009172e0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00917450 @ 00917450 (122 bytes) ---

uint __thiscall FUN_00917450(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = param_2 - 41000;
  if (uVar1 < 0x1e) {
    uVar1 = FUN_0070b400(param_1 + 0xb0,0x520a,"..\\IsleElfViewWnd.cpp");
    if ((char)uVar1 != '\0') {
      iVar2 = FUN_009d4110();
      uVar1 = *(uint *)(param_1 + 0xcc);
      if (uVar1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (int)(*(int *)(param_1 + 0xd0) - uVar1) >> 2;
      }
      if (param_2 + (iVar2 + -0x1004) * 10 < iVar3) {
        *param_3 = 1;
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}



