// === GrandFantasia.exe FULL DECOMPILE batch_0441.c (funcs 17601..17640 / 52225) ===

// --- FUN_0089ef70 @ 0089ef70 (213 bytes) ---

undefined4 __thiscall FUN_0089ef70(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3eb) {
    if (iVar1 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    if (iVar1 == 0x1a1) {
      FUN_0089de10();
      return 1;
    }
    if (iVar1 == 0x3e9) {
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        FUN_0089e2b0();
        FUN_009bfcb0();
        (**(code **)(*param_1 + 0x5c))(1);
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ed) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf9,&local_c);
      return 1;
    }
    param_2 = (int *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf9,&param_2);
  }
  return 1;
}



// --- FUN_0089f050 @ 0089f050 (46 bytes) ---

undefined4 * __thiscall FUN_0089f050(undefined4 *param_1,byte param_2)

{
  DAT_00d77524 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0089f090 @ 0089f090 (89 bytes) ---

undefined4 * __fastcall FUN_0089f090(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11658;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CPostCardWnd::vftable;
  param_1[0x29] = 0;
  FUN_009c0290(0x10b);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0089f100 @ 0089f100 (5 bytes) ---

undefined1 FUN_0089f100(void)

{
  return 0;
}



// --- FUN_0089f110 @ 0089f110 (5 bytes) ---

undefined1 FUN_0089f110(void)

{
  return 0;
}



// --- FUN_0089f120 @ 0089f120 (3 bytes) ---

void FUN_0089f120(void)

{
  return;
}



// --- FUN_0089f130 @ 0089f130 (316 bytes) ---

undefined4 __thiscall FUN_0089f130(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_c;
  int local_8;
  
  bVar1 = FUN_009c0090(param_2);
  bVar2 = FUN_006d36d0(param_1[1],2000,0x2e6,"..\\PostCardWnd.cpp");
  if (param_1[1] == 0) {
    bVar6 = false;
  }
  else {
    uVar11 = 0;
    pTVar10 = &CPicture::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(0x3e9);
    iVar4 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    param_1[0x29] = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\PostCardWnd.cpp",0x3e9);
    }
    bVar6 = param_1[0x29] != 0;
  }
  if (param_1[1] == 0) {
    bVar7 = false;
  }
  else {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(0xbb9);
    iVar4 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    param_1[0x2a] = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\PostCardWnd.cpp",0xbb9);
    }
    bVar7 = param_1[0x2a] != 0;
  }
  if ((bVar1 & bVar2 & bVar6 & bVar7) == 0) {
    return 0;
  }
  (**(code **)(*param_1 + 0x5c))(0);
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = ((*piVar5 - piVar5[2]) + DAT_00d71354) / 2;
  local_8 = ((piVar5[1] - piVar5[3]) + DAT_00d71358) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  return 1;
}



// --- FUN_0089f270 @ 0089f270 (92 bytes) ---

undefined4 __thiscall FUN_0089f270(int *param_1,int param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 3000) {
    (**(code **)(*param_1 + 0x5c))(0);
  }
  else if (iVar1 == 0xbb9) {
    local_10 = 0xd8;
    local_c = 0x10b;
    local_8 = 0x4164;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
    return 1;
  }
  return 1;
}



// --- FUN_0089f2d0 @ 0089f2d0 (314 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0089f2d0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_40 [4];
  undefined4 ***local_3c [5];
  uint local_28;
  undefined1 local_24 [16];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1167a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006829f0(local_40,param_1,&DAT_00c74dd8);
  local_8 = 0;
  FUN_009ecf20(0x10);
  ppppuVar4 = (undefined4 ****)local_3c[0];
  if (local_28 < 0x10) {
    ppppuVar4 = local_3c;
  }
  param_1 = FUN_00455150(ppppuVar4);
  local_8._0_1_ = 1;
  iVar5 = FUN_009bbd10(&param_1,0);
  iVar3 = param_1;
  local_8._0_1_ = 0;
  if (param_1 != 0) {
    piVar6 = (int *)(param_1 + -8);
    uVar2 = *(undefined2 *)(param_1 + -2);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  if (iVar5 != 0) {
    FUN_009d7950(0,0,_DAT_00ca4ea8,_DAT_00ca2530);
    local_8._0_1_ = 2;
    FUN_009c4920(iVar5);
    (**(code **)(**(int **)(local_14 + 0xa4) + 0x34))(local_24);
    local_8._0_1_ = 0;
    FUN_009d79a0();
  }
  if (local_28 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_3c[0]);
}



// --- FUN_0089f410 @ 0089f410 (145 bytes) ---

undefined4 __thiscall FUN_0089f410(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 0x1b3) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_2[1]);
    FUN_0089f2d0(iVar1 + 0x24);
    param_2 = (int *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x10b,&param_2);
  }
  else {
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      (**(code **)(*(int *)param_1[0x2a] + 0x38))(0);
      return 1;
    }
    if (iVar1 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_0089f4b0 @ 0089f4b0 (58 bytes) ---

undefined4 __thiscall FUN_0089f4b0(int param_1,int param_2,undefined4 *param_3)

{
  if (((param_2 < 0xfa1) || (0xfb2 < param_2)) &&
     ((param_2 != 0xfb3 || (*(short *)(param_1 + 0x10a) == 0)))) {
    return 0;
  }
  *param_3 = 2;
  return 1;
}



// --- FUN_0089f510 @ 0089f510 (37 bytes) ---

void FUN_0089f510(char param_1)

{
  if (param_1 != '\0') {
    FUN_009c0f00(3);
    return;
  }
  FUN_009c0f00(0);
  return;
}



// --- FUN_0089f540 @ 0089f540 (166 bytes) ---

uint __thiscall FUN_0089f540(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0xbb9) {
    local_c = 0x3ea;
    local_8 = 1;
    uVar2 = (**(code **)(*DAT_00d76b9c + 0x10))(0x10a,&local_c);
  }
  else {
    if (iVar1 == 0xbba) {
      local_18 = 0xd8;
      local_14 = 0x10a;
      local_10 = 0x40b6;
      uVar2 = (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
      return uVar2 & 0xffffff00;
    }
    uVar2 = iVar1 - 0xc1d;
    if (uVar2 == 0) {
      FUN_00639020(*(undefined4 *)(param_1 + 0xb4));
      uVar2 = FUN_009c0f00(3);
      return uVar2 & 0xffffff00;
    }
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_0089f5f0 @ 0089f5f0 (265 bytes) ---

undefined4 __thiscall
FUN_0089f5f0(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  
  iVar2 = param_5;
  if (param_3 - 0xfa1U < 0x12) {
    if ((param_4 == 2) && (*(int *)(param_5 + 4) == 2)) {
      param_4 = 0;
      cVar1 = FUN_006e3e40(&param_4,param_3,"..\\FamilyWishingWellWnd.cpp");
      if (cVar1 != '\0') {
        iVar2 = ___RTDynamicCast(iVar2,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                                 &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
        puVar3 = (ushort *)FUN_00629ac0(param_3 + -0xfa1);
        *(uint *)(iVar2 + 0x40) = (uint)*puVar3;
        *param_2 = 1;
        return 1;
      }
    }
  }
  else if ((((param_3 == 0xfb3) && (*(short *)(param_1 + 0x10a) != 0)) && (param_4 == 2)) &&
          (*(int *)(param_5 + 4) == 2)) {
    param_4 = 0;
    cVar1 = FUN_006e3e40(&param_4,0xfb3,"..\\FamilyWishingWellWnd.cpp");
    if (cVar1 != '\0') {
      iVar2 = ___RTDynamicCast(iVar2,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
      *(uint *)(iVar2 + 0x40) = (uint)*(ushort *)(param_1 + 0x10a);
      *param_2 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0089f700 @ 0089f700 (388 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0089f700(int param_1)

{
  ushort uVar1;
  int *piVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  int *local_8;
  
  if (*(int *)(param_1 + 0xf4) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2;
  }
  if (uVar5 <= ((uint)*(ushort *)(param_1 + 0xea) - (uint)*(ushort *)(param_1 + 0xec) & 0xffff)) {
    *(undefined1 *)(param_1 + 0xe8) = 0;
    *(float *)(param_1 + 0x104) = (float)_DAT_00d71370 + _DAT_00c468a4;
    return;
  }
  local_8 = _DAT_00d71370;
  uVar5 = (uint)*(ushort *)(param_1 + 0xea) - (uint)*(ushort *)(param_1 + 0xec);
  if ((*(int *)(param_1 + 0xf4) == 0) ||
     ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2) <= uVar5)) {
    FUN_004dd294();
  }
  if (*(float *)(*(int *)(param_1 + 0xf4) + uVar5 * 4) <=
      (float)local_8 - *(float *)(param_1 + 0x100)) {
    *(int **)(param_1 + 0x100) = local_8;
    uVar1 = *(ushort *)(param_1 + 0xea) % 0x12;
    *(ushort *)(param_1 + 0xea) = *(ushort *)(param_1 + 0xea) + 1;
    (**(code **)(*DAT_00d76b9c + 0x80))(0x35);
    local_8 = (int *)0x0;
    cVar3 = FUN_006e3e40(&local_8,(short)uVar1 + 0xfa1,"..\\FamilyWishingWellWnd.cpp");
    piVar2 = local_8;
    if (cVar3 != '\0') {
      FUN_009c1a10(0x3f800000);
      (**(code **)(*piVar2 + 0x20))(&DAT_00ca4eac);
    }
    if (uVar1 == 0) {
      sVar4 = 0x11;
    }
    else {
      sVar4 = uVar1 - 1;
    }
    cVar3 = FUN_006e3e40(&local_8,sVar4 + 0xfa1,"..\\FamilyWishingWellWnd.cpp");
    piVar2 = local_8;
    if (cVar3 != '\0') {
      FUN_009c1a10(0);
      (**(code **)(*piVar2 + 0x20))(&DAT_00ca4ebc);
      return;
    }
  }
  return;
}



// --- FUN_0089f890 @ 0089f890 (130 bytes) ---

void __fastcall FUN_0089f890(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  iVar4 = 0xfa1;
  iVar3 = 0x12;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CSlot::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar4);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyWishingWellWnd.cpp",iVar4);
      }
      else {
        FUN_009c1a10(0);
        (**(code **)(*piVar2 + 0x20))(&DAT_00ca4ebc);
      }
    }
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// --- FUN_0089f920 @ 0089f920 (289 bytes) ---

void __fastcall FUN_0089f920(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  sVar1 = *(short *)(param_1 + 0x108);
  if (sVar1 == 0) {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x9c9,0x40b8,"..\\FamilyWishingWellWnd.cpp");
    return;
  }
  if (sVar1 != 1) {
    if (sVar1 == 2) {
      if (*(short *)(param_1 + 0x110) == 0) {
        (**(code **)(*DAT_00d7c4e4 + 100))(0x219);
        iVar2 = FUN_004dcc30();
        uVar5 = 0x21a;
      }
      else {
        (**(code **)(*DAT_00d7c4e4 + 100))(0x21b);
        iVar2 = FUN_004dcc30();
        uVar5 = 0x21c;
      }
      (**(code **)(*DAT_00d7c4e4 + 100))(uVar5);
      iVar3 = FUN_004dcc30();
      iVar4 = _rand();
      FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x9c9,(short)(iVar4 % ((iVar3 - iVar2) + 1)) + iVar2
                   ,"..\\FamilyWishingWellWnd.cpp");
    }
    return;
  }
  (**(code **)(*DAT_00d7c4e4 + 100))(0x21d);
  iVar2 = FUN_004dcc30();
  (**(code **)(*DAT_00d7c4e4 + 100))(0x21e);
  iVar3 = FUN_004dcc30();
  iVar4 = _rand();
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x9c9,(short)(iVar4 % ((iVar3 - iVar2) + 1)) + iVar2,
               "..\\FamilyWishingWellWnd.cpp");
  return;
}



// --- FUN_0089fa50 @ 0089fa50 (95 bytes) ---

void __fastcall FUN_0089fa50(int param_1)

{
  FUN_006d40c0(*(undefined4 *)(param_1 + 0xa8),*(undefined2 *)(param_1 + 0x10a));
  FUN_009c3c50(2000,0,0);
  if (1 < *(short *)(param_1 + 0x10e)) {
    FUN_009c39f0(*(short *)(param_1 + 0x10e),0xffffff,1);
  }
  *(undefined2 *)(param_1 + 0x108) = 2;
  FUN_0089f920();
  return;
}



// --- FUN_0089fae0 @ 0089fae0 (74 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0089fae0(int param_1)

{
  if (*(char *)(param_1 + 0xe8) != '\0') {
    FUN_0089f700();
  }
  if ((0.0 < *(float *)(param_1 + 0x104) != NAN(*(float *)(param_1 + 0x104))) &&
     (*(float *)(param_1 + 0x104) < _DAT_00d71370 != (*(float *)(param_1 + 0x104) == _DAT_00d71370))
     ) {
    *(undefined4 *)(param_1 + 0x104) = 0;
    FUN_0089fa50();
    return;
  }
  return;
}



// --- FUN_0089fb30 @ 0089fb30 (163 bytes) ---

void __fastcall FUN_0089fb30(undefined4 *param_1)

{
  *param_1 = CFamilyWishingWellWnd::vftable;
  if (param_1[0x3d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3d]);
  }
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  if (param_1[0x37] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x37]);
  }
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  if (param_1[0x33] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x33]);
  }
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  if (param_1[0x2f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2f]);
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_0089fbe0 @ 0089fbe0 (70 bytes) ---

void __fastcall FUN_0089fbe0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  *(undefined1 *)(param_1 + 0xe8) = 0;
  uVar1 = *(uint *)(param_1 + 0xf8);
  if (uVar1 < *(uint *)(param_1 + 0xf4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 0xf4);
  if (*(uint *)(param_1 + 0xf8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00754a00(local_c,param_1 + 0xf0,uVar2,param_1 + 0xf0,uVar1);
  return;
}



// --- FUN_0089fc30 @ 0089fc30 (89 bytes) ---

void __fastcall FUN_0089fc30(int *param_1)

{
  uint uVar1;
  undefined1 local_c [4];
  uint local_8;
  
  *(undefined1 *)(param_1 + 0x3a) = 0;
  uVar1 = param_1[0x3e];
  if (uVar1 < (uint)param_1[0x3d]) {
    FUN_004dd294();
  }
  local_8 = param_1[0x3d];
  if ((uint)param_1[0x3e] < local_8) {
    FUN_004dd294();
  }
  FUN_00754a00(local_c,param_1 + 0x3c,local_8,param_1 + 0x3c,uVar1);
  (**(code **)(*param_1 + 0x5c))(0);
  return;
}



// --- FUN_0089fc90 @ 0089fc90 (558 bytes) ---

void __fastcall FUN_0089fc90(int *param_1)

{
  rsize_t _DstSize;
  void *_Src;
  void *_Dst;
  int *piVar1;
  int iVar2;
  undefined4 ***pppuVar3;
  uint uVar4;
  undefined1 local_30 [4];
  undefined4 **local_2c [5];
  uint local_18;
  void *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c11698;
  local_10 = ExceptionList;
  uVar4 = 0;
  ExceptionList = &local_10;
  while( true ) {
    piVar1 = DAT_00d7c4e4;
    local_8 = 0xffffffff;
    iVar2 = param_1[0x33];
    if (iVar2 == 0) {
      ExceptionList = local_10;
      return;
    }
    if ((uint)(param_1[0x34] - iVar2 >> 1) <= uVar4) {
      ExceptionList = local_10;
      return;
    }
    if ((iVar2 == 0) || ((uint)(param_1[0x34] - iVar2 >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    iVar2 = (**(code **)(*piVar1 + 0x18))(*(undefined2 *)(param_1[0x33] + uVar4 * 2));
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x3a) = 0;
      _Src = (void *)param_1[0x3e];
      if (_Src < (void *)param_1[0x3d]) {
        FUN_004dd294();
      }
      _Dst = (void *)param_1[0x3d];
      if ((void *)param_1[0x3e] < _Dst) {
        FUN_004dd294();
      }
      if (_Dst != _Src) {
        iVar2 = param_1[0x3e] - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        local_14 = (void *)(_DstSize + (int)_Dst);
        if (0 < iVar2) {
          _memmove_s(_Dst,_DstSize,_Src,_DstSize);
        }
        param_1[0x3e] = (int)local_14;
      }
      (**(code **)(*param_1 + 0x5c))(0);
      ExceptionList = local_10;
      return;
    }
    FUN_006829f0(local_30,iVar2 + 4,&DAT_00c74dd8);
    local_8 = 0;
    if ((param_1[0x2f] == 0) || ((uint)(param_1[0x30] - param_1[0x2f] >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    FUN_009c3c50(2000,0,0);
    pppuVar3 = (undefined4 ***)local_2c[0];
    if (local_18 < 0x10) {
      pppuVar3 = local_2c;
    }
    if ((param_1[0x2f] == 0) || ((uint)(param_1[0x30] - param_1[0x2f] >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    FUN_006d1a90(*(undefined4 *)(param_1[0x2f] + uVar4 * 4),pppuVar3,0xe);
    if ((param_1[0x37] == 0) || ((uint)(param_1[0x38] - param_1[0x37] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    iVar2 = param_1[0x37];
    if (1 < *(short *)(iVar2 + uVar4 * 2)) {
      if ((iVar2 == 0) || ((uint)(param_1[0x38] - iVar2 >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = param_1[0x37];
      if ((param_1[0x2f] == 0) || ((uint)(param_1[0x30] - param_1[0x2f] >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      FUN_009c39f0(*(undefined2 *)(iVar2 + uVar4 * 2),0xffffff,1);
    }
    local_8 = 0xffffffff;
    if (0xf < local_18) break;
    uVar4 = uVar4 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c[0]);
}



// --- FUN_0089fed0 @ 0089fed0 (402 bytes) ---

undefined4 * __fastcall FUN_0089fed0(undefined4 *param_1)

{
  undefined1 local_1c [4];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c116e2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CFamilyWishingWellWnd::vftable;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  local_8 = 4;
  FUN_009c0290(0x10a);
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  local_18 = param_1[0x30];
  if (local_18 < (uint)param_1[0x2f]) {
    FUN_004dd294();
  }
  local_14 = param_1[0x2f];
  if ((uint)param_1[0x30] < local_14) {
    FUN_004dd294();
  }
  FUN_00754a00(local_1c,param_1 + 0x2e,local_14,param_1 + 0x2e,local_18);
  FUN_005f9fb0();
  FUN_005f9fb0();
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *(undefined2 *)((int)param_1 + 0xea) = 0;
  *(undefined2 *)(param_1 + 0x3b) = 0;
  *(undefined2 *)((int)param_1 + 0xee) = 0;
  local_14 = param_1[0x3e];
  if (local_14 < (uint)param_1[0x3d]) {
    FUN_004dd294();
  }
  local_18 = param_1[0x3d];
  if ((uint)param_1[0x3e] < local_18) {
    FUN_004dd294();
  }
  FUN_00754a00(local_1c,param_1 + 0x3c,local_18,param_1 + 0x3c,local_14);
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *(undefined2 *)((int)param_1 + 0x10a) = 0;
  *(undefined2 *)(param_1 + 0x43) = 0;
  *(undefined2 *)((int)param_1 + 0x10e) = 0;
  *(undefined2 *)(param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008a0070 @ 008a0070 (388 bytes) ---

byte __thiscall FUN_008a0070(int *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  int *local_8;
  
  local_8 = param_1;
  bVar1 = FUN_009c0090(param_2);
  if (bVar1 == 0) {
    return 0;
  }
  bVar2 = FUN_006d6e20(param_1 + 0x2b,0x9c5,"..\\FamilyWishingWellWnd.cpp");
  bVar3 = FUN_006e3de0(param_1 + 0x29,0xc1d,"..\\FamilyWishingWellWnd.cpp");
  bVar4 = FUN_006e3e40(param_1 + 0x2a,0xfb3,"..\\FamilyWishingWellWnd.cpp");
  bVar5 = FUN_006d6e20(param_1 + 0x2c,0x9c9,"..\\FamilyWishingWellWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x9c7,0x4164,"..\\FamilyWishingWellWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x9c6,0x40b7,"..\\FamilyWishingWellWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x9c9,0x40b8,"..\\FamilyWishingWellWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0xc1d,0x40ff,"..\\FamilyWishingWellWnd.cpp");
  bVar9 = bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9;
  param_2 = 0xfa1;
  do {
    if (param_1[1] == 0) {
LAB_008a01c8:
      bVar9 = 0;
    }
    else {
      uVar14 = 0;
      pTVar13 = &CSlot::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar10 = FUN_009c0700(param_2);
      local_8 = (int *)___RTDynamicCast(uVar10,uVar11,pTVar12,pTVar13,uVar14);
      if (local_8 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyWishingWellWnd.cpp",param_2);
        goto LAB_008a01c8;
      }
      FUN_0084c690(&local_8);
    }
    param_2 = param_2 + 1;
    if (0xfb2 < param_2) {
      FUN_009bfcb0();
      (**(code **)(*param_1 + 0x5c))(0);
      return bVar9;
    }
  } while( true );
}



// --- FUN_008a0200 @ 008a0200 (369 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008a0200(int param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_c [4];
  uint local_8;
  
  if (0x11 < (short)param_2) {
    OutputDebugStringA("_nIndex > SLOT_FORTUNEBAG_ITEM_SIZE\n");
    return;
  }
  uVar1 = *(ushort *)(param_1 + 0xec);
  iVar3 = param_2 + -1;
  *(ushort *)(param_1 + 0xee) = (ushort)iVar3;
  if ((ushort)iVar3 < uVar1) {
    param_2 = (iVar3 - (uint)uVar1) + 0x36;
  }
  else {
    param_2 = (iVar3 - (uint)uVar1) + 0x24;
  }
  param_2 = param_2 & 0xffff;
  *(ushort *)(param_1 + 0xea) = uVar1;
  uVar2 = *(uint *)(param_1 + 0xf8);
  if (uVar2 < *(uint *)(param_1 + 0xf4)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0xf4);
  if (*(uint *)(param_1 + 0xf8) < local_8) {
    FUN_004dd294();
  }
  FUN_00754a00(local_c,param_1 + 0xf0,local_8,param_1 + 0xf0,uVar2);
  if (-1 < (int)((param_2 & 0xffff) - 8)) {
    iVar3 = (param_2 & 0xffff) - 7;
    param_2 = _DAT_00c60a30;
    do {
      FUN_00507390(&param_2);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  param_2 = _DAT_00c8d770;
  FUN_00507390(&param_2);
  param_2 = _DAT_00c9ebc8;
  FUN_00507390(&param_2);
  param_2 = _DAT_00c9ebc8;
  FUN_00507390(&param_2);
  param_2 = _DAT_00c4a120;
  FUN_00507390(&param_2);
  param_2 = _DAT_00c46f4c;
  FUN_00507390(&param_2);
  param_2 = _DAT_00c916e8;
  FUN_00507390(&param_2);
  param_2 = _DAT_00c6044c;
  FUN_00507390(&param_2);
  param_2 = _DAT_00c60428;
  FUN_00507390(&param_2);
  *(undefined1 *)(param_1 + 0xe8) = 1;
  *(undefined4 *)(param_1 + 0x100) = _DAT_00d71370;
  return;
}



// --- FUN_008a0380 @ 008a0380 (401 bytes) ---

undefined4 __thiscall FUN_008a0380(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      *(undefined2 *)(param_1 + 0x3b) = 0;
      FUN_0089fbe0();
      FUN_0089f890();
      *(undefined2 *)(param_1 + 0x42) = 0;
      *(undefined2 *)((int)param_1 + 0x10a) = 0;
      FUN_006d1940(param_1[0x2a]);
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    if (iVar1 == 0x1b1) {
      cVar3 = FUN_009bf150();
      if (cVar3 != '\0') {
        iVar1 = *DAT_00d7c4e4;
        iVar2 = *(int *)param_1[0x2b];
        FUN_005ef690(DAT_00d44290,1);
        iVar4 = FUN_00603a70();
        uVar5 = (**(code **)(iVar1 + 0x44))(*(undefined4 *)(iVar4 + 0x364));
        (**(code **)(iVar2 + 0x48))(uVar5);
        iVar1 = param_2[1];
        param_1[0x2d] = *(int *)(iVar1 + 0x14);
        FUN_005fcbb0(iVar1 + 0x18);
        FUN_005fcbb0(iVar1 + 0x28);
        FUN_0089f510(*(short *)(iVar1 + 0x38) == 0);
        FUN_0089fc90();
        return 1;
      }
    }
    else if (iVar1 == 0x1b2) {
      cVar3 = FUN_009bf150();
      if (cVar3 != '\0') {
        iVar1 = param_2[1];
        *(undefined2 *)((int)param_1 + 0x10a) = *(undefined2 *)(iVar1 + 0x10);
        *(undefined2 *)(param_1 + 0x43) = *(undefined2 *)(iVar1 + 0x12);
        *(undefined2 *)((int)param_1 + 0x10e) = *(undefined2 *)(iVar1 + 0x14);
        *(undefined2 *)(param_1 + 0x44) = *(undefined2 *)(iVar1 + 0x16);
        FUN_008a0200((short)param_1[0x43]);
        *(undefined2 *)(param_1 + 0x42) = 1;
        FUN_0089f920();
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ea) {
    FUN_0089fc30();
  }
  return 1;
}



// --- FUN_008a0520 @ 008a0520 (30 bytes) ---

undefined4 __thiscall FUN_008a0520(undefined4 param_1,byte param_2)

{
  FUN_0089fb30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008a0550 @ 008a0550 (67 bytes) ---

undefined4 FUN_008a0550(int param_1,undefined4 *param_2)

{
  if (param_1 - 0xbb9U < 0x27) {
    *param_2 = 1;
    return 1;
  }
  if ((param_1 != 0x1772) && (param_1 != 0x1773)) {
    return 0;
  }
  *param_2 = 1;
  return 1;
}



// --- FUN_008a05a0 @ 008a05a0 (18 bytes) ---

void __thiscall FUN_008a05a0(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xa4) = param_2;
  return;
}



// --- FUN_008a05c0 @ 008a05c0 (42 bytes) ---

undefined1 FUN_008a05c0(int param_1)

{
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\RainbowRoadGameWnd.cpp",0x71);
  }
  return 1;
}



// --- FUN_008a05f0 @ 008a05f0 (282 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008a05f0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_28 [16];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11700;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xbc) != 0) {
    ExceptionList = &local_10;
    local_18 = param_1;
    FUN_009ecf20(0x10);
    local_14 = FUN_00455150("EF052.dds");
    local_8 = 0;
    iVar4 = FUN_009bbd10(&local_14,0);
    iVar3 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar2 = *(undefined2 *)(local_14 + -2);
      piVar5 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      param_1 = local_18;
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
        param_1 = local_18;
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    if (iVar4 != 0) {
      FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8 = 1;
      FUN_009c4920(iVar4);
      (**(code **)(**(int **)(param_1 + 0xbc) + 0x34))(local_28);
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008a0710 @ 008a0710 (178 bytes) ---

void __thiscall FUN_008a0710(int param_1,short param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  uVar1 = *(uint *)(param_1 + 0xb0);
  if (uVar1 != 0) {
    uVar1 = (int)(*(int *)(param_1 + 0xb4) - uVar1) / 0x2c;
  }
  if (((uint)(int)param_2 < uVar1) && (-1 < param_2)) {
    iVar3 = *DAT_00d7c4e4;
    iVar2 = FUN_0070b350((int)param_2);
    iVar3 = (**(code **)(iVar3 + 0x148))((int)*(short *)(iVar2 + 8));
    if ((iVar3 != 0) && ((*(short *)(iVar3 + 0x5c) == 3 && (iVar3 = FUN_008a1a90(0), iVar3 != 0))))
    {
      iVar3 = *DAT_00d7c4e4;
      uVar4 = FUN_008a1a90(0);
      puVar5 = (undefined4 *)(**(code **)(iVar3 + 0x18))(uVar4);
      if ((puVar5 != (undefined4 *)0x0) && ((puVar5[0x29] == 0x1d || (puVar5[0x29] == 0x3f)))) {
        FUN_006364d0(*puVar5);
      }
    }
  }
  return;
}



// --- FUN_008a07d0 @ 008a07d0 (195 bytes) ---

undefined4 __thiscall FUN_008a07d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\RainbowRoadGameWnd.cpp",0x51);
  }
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0x2329) {
    local_10 = 0xd8;
    local_c = 0x107;
    local_8 = 0x3fcb;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
  }
  if (((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0) && (iVar1 - 0xbb9U < 0x27)) {
    FUN_008a0710(iVar1 + -0xbb9);
  }
  if (((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0) &&
     (((iVar1 == 0x1772 || (iVar1 == 0x1773)) && (*(short *)(param_1 + 0xaa) != 1)))) {
    FUN_008a0710(*(undefined2 *)(param_1 + 0xa6));
  }
  return 1;
}



// --- FUN_008a08a0 @ 008a08a0 (40 bytes) ---

void __fastcall FUN_008a08a0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_006bc060(0x107);
  if (iVar1 != 0) {
    FUN_009bccf0(iVar1);
  }
  FUN_009bccf0(param_1);
  return;
}



// --- FUN_008a08d0 @ 008a08d0 (79 bytes) ---

void FUN_008a08d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  
  FUN_009bf650(param_1,param_2,param_3);
  piVar2 = (int *)FUN_006bc060(0x107);
  if (piVar2 != (int *)0x0) {
    cVar1 = FUN_009bf140();
    if (cVar1 != '\0') {
      (**(code **)(*piVar2 + 0x18))(param_1,param_2,param_3);
    }
  }
  return;
}



// --- FUN_008a0920 @ 008a0920 (821 bytes) ---

undefined4 __thiscall
FUN_008a0920(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1171a;
  local_10 = ExceptionList;
  if (((param_3 - 0xbb9U < 0x27) && (param_4 == 1)) && (*(int *)(param_5 + 4) == 1)) {
    ExceptionList = &local_10;
    uVar2 = FUN_0091ebb0();
    if (param_3 - 0xbb9U < uVar2) {
      ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                       &SDETAIL_TIPS_UI::RTTI_Type_Descriptor,0);
      iVar4 = *DAT_00d7c4e4;
      iVar3 = FUN_0070b350(param_3 - 0xbb9U);
      iVar4 = (**(code **)(iVar4 + 0x148))((int)*(short *)(iVar3 + 8));
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0x3c) < 0x10) {
          iVar3 = iVar4 + 0x28;
        }
        else {
          iVar3 = *(int *)(iVar4 + 0x28);
        }
        FUN_005000d0(iVar3);
        if (*(uint *)(iVar4 + 0x1c) < 0x10) {
          iVar3 = iVar4 + 8;
        }
        else {
          iVar3 = *(int *)(iVar4 + 8);
        }
        FUN_00409840(iVar3);
        local_8 = 0;
        if ((*(short *)(iVar4 + 0x5c) == 2) || (*(short *)(iVar4 + 0x5c) == 6)) {
          iVar3 = FUN_00604210();
          if (iVar3 != 0) {
            iVar3 = (**(code **)(*DAT_00d7c4e4 + 8))(*(undefined1 *)(iVar3 + 0x1c));
            if (iVar3 != 0) {
              iVar3 = *(int *)(iVar3 + 100);
              iVar5 = FUN_008a1a90(0);
              uVar6 = FUN_004fea80(": %ld",iVar5 * iVar3);
              FUN_005efb80(uVar6);
            }
          }
        }
        if (*(uint *)(iVar4 + 0x58) < 0x10) {
          iVar4 = iVar4 + 0x44;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0x44);
        }
        uVar6 = FUN_004fea80(&DAT_00ca4fe4,iVar4);
        FUN_005efb80(uVar6);
        *param_2 = 1;
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else if (((param_3 == 0x1772) || (param_3 == 0x1773)) &&
          ((param_4 == 1 && ((*(int *)(param_5 + 4) == 1 && (*(short *)(param_1 + 0xaa) != 1)))))) {
    sVar1 = *(short *)(param_1 + 0xa6);
    if (*(int *)(param_1 + 0xb0) != 0) {
      if ((uint)(int)sVar1 < (uint)((*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0)) / 0x2c)) {
        ExceptionList = &local_10;
        ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                         &SDETAIL_TIPS_UI::RTTI_Type_Descriptor,0);
        iVar4 = *DAT_00d7c4e4;
        iVar3 = FUN_0070b350((int)sVar1);
        iVar4 = (**(code **)(iVar4 + 0x148))((int)*(short *)(iVar3 + 8));
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0x3c) < 0x10) {
            iVar3 = iVar4 + 0x28;
          }
          else {
            iVar3 = *(int *)(iVar4 + 0x28);
          }
          FUN_005000d0(iVar3);
          if (*(uint *)(iVar4 + 0x1c) < 0x10) {
            iVar3 = iVar4 + 8;
          }
          else {
            iVar3 = *(int *)(iVar4 + 8);
          }
          FUN_00409840(iVar3);
          local_8 = 1;
          if ((*(short *)(iVar4 + 0x5c) == 2) || (*(short *)(iVar4 + 0x5c) == 6)) {
            iVar3 = FUN_00604210();
            if (iVar3 != 0) {
              iVar3 = (**(code **)(*DAT_00d7c4e4 + 8))(*(undefined1 *)(iVar3 + 0x1c));
              if (iVar3 != 0) {
                iVar3 = *(int *)(iVar3 + 100);
                iVar5 = FUN_008a1a90(0);
                uVar6 = FUN_004fea80(": %ld",iVar5 * iVar3);
                FUN_005efb80(uVar6);
              }
            }
          }
          if (*(uint *)(iVar4 + 0x58) < 0x10) {
            iVar4 = iVar4 + 0x44;
          }
          else {
            iVar4 = *(int *)(iVar4 + 0x44);
          }
          uVar6 = FUN_004fea80(&DAT_00ca4fe4,iVar4);
          FUN_005efb80(uVar6);
          *param_2 = 1;
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008a0c60 @ 008a0c60 (427 bytes) ---

void __fastcall FUN_008a0c60(int param_1)

{
  short sVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined1 local_34 [4];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x144))((int)*(short *)(param_1 + 0xa4));
  if ((iVar4 != 0) &&
     (local_14 = iVar4, cVar2 = FUN_006d6e80(&local_8,0x1389,"..\\RainbowRoadGameWnd.cpp"),
     cVar2 != '\0')) {
    local_1c = *(int *)(*(int *)(local_8 + 8) + 0xc);
    local_18 = *(int *)(*(int *)(local_8 + 8) + 0x10);
    uVar9 = 0;
    while( true ) {
      iVar5 = FUN_008a1fd0(local_34);
      if (*(int *)(iVar5 + 4) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1;
      }
      if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
      sVar3 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      if (uVar6 <= uVar9) break;
      sVar1 = (short)uVar9;
      if (sVar1 < 0) {
LAB_008a0d44:
        uVar8 = 0;
      }
      else {
        iVar5 = *(int *)(iVar4 + 0x28);
        if (iVar5 != 0) {
          sVar3 = (short)(*(int *)(iVar4 + 0x2c) - iVar5 >> 1);
        }
        if (sVar3 <= sVar1) goto LAB_008a0d44;
        if ((iVar5 == 0) || ((uint)(*(int *)(iVar4 + 0x2c) - iVar5 >> 1) <= (uint)(int)sVar1)) {
          FUN_004dd294();
        }
        uVar8 = *(undefined2 *)(*(int *)(iVar4 + 0x28) + sVar1 * 2);
      }
      iVar4 = FUN_008a1e30(uVar9);
      *(undefined2 *)(iVar4 + 10) = uVar8;
      iVar4 = FUN_008a1e30(uVar9);
      *(short *)(iVar4 + 0xc) = *(short *)(iVar4 + 10) % 10 + -1;
      *(short *)(iVar4 + 0xe) = 6 - *(short *)(iVar4 + 10) / 10;
      local_c = 0;
      local_8 = 0;
      iVar4 = FUN_008a1e30(uVar9);
      local_c = *(short *)(iVar4 + 0xc) * 0x2d + 6 + local_1c;
      iVar4 = FUN_008a1e30(uVar9);
      local_8 = *(short *)(iVar4 + 0xe) * 0x2d + 6 + local_18;
      puVar7 = (undefined4 *)FUN_008a1e30(uVar9);
      (**(code **)(*(int *)*puVar7 + 0x10))(&local_c);
      local_24 = local_c + -3;
      local_20 = local_8 + -3;
      iVar4 = FUN_008a1e30(uVar9);
      (**(code **)(**(int **)(iVar4 + 4) + 0x10))(&local_24);
      uVar9 = uVar9 + 1;
      iVar4 = local_14;
    }
  }
  return;
}



// --- FUN_008a0e10 @ 008a0e10 (767 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008a0e10(int param_1,undefined4 param_2,short *param_3,short *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  short *psVar9;
  int iVar10;
  uint uVar11;
  undefined *puVar12;
  undefined1 local_5c [4];
  undefined4 local_58;
  uint local_44;
  undefined1 local_40 [16];
  undefined1 *local_30;
  short *local_2c;
  int local_28;
  int *local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  short *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c11744;
  local_10 = ExceptionList;
  local_8 = 0;
  uStack_7 = 0;
  if (param_3 == (short *)0x0) {
    iVar10 = 0;
  }
  else {
    iVar10 = (int)param_4 - (int)param_3 >> 1;
  }
  iVar3 = *(int *)(param_1 + 0xb0);
  if (iVar3 != 0) {
    iVar3 = (*(int *)(param_1 + 0xb4) - iVar3) / 0x2c;
  }
  psVar9 = param_3;
  ExceptionList = &local_10;
  local_28 = param_1;
  if (iVar10 == iVar3) {
    uVar11 = 0;
    local_14 = param_3;
    ExceptionList = &local_10;
    while( true ) {
      psVar9 = param_3;
      if ((*(int *)(param_1 + 0xb0) == 0) ||
         ((uint)((*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0)) / 0x2c) <= uVar11))
      goto LAB_008a10fc;
      local_1c = DAT_00d7c4e4;
      if ((param_3 == (short *)0x0) || ((uint)((int)param_4 - (int)param_3 >> 1) <= uVar11)) break;
      if (param_4 < param_3) {
        FUN_004dd294();
      }
      local_30 = (undefined1 *)&param_2;
      local_2c = psVar9;
      if ((param_4 < local_14) || (local_14 < psVar9)) {
        FUN_004dd294();
      }
      if (*(short **)(local_30 + 8) <= local_14) {
        FUN_004dd294();
      }
      puVar4 = (undefined4 *)(**(code **)(*local_1c + 0x148))((int)*local_14);
      if (puVar4 != (undefined4 *)0x0) {
        local_1c = (int *)*puVar4;
        iVar10 = FUN_008a1e30(uVar11);
        *(undefined2 *)(iVar10 + 8) = local_1c._0_2_;
        if ((uint)puVar4[7] < 0x10) {
          pcVar8 = (char *)(puVar4 + 2);
        }
        else {
          pcVar8 = (char *)puVar4[2];
        }
        FUN_008a1e30(uVar11);
        local_1c = (int *)(pcVar8 + 1);
        pcVar7 = pcVar8;
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar8,(int)pcVar7 - (int)local_1c);
        puVar12 = &DAT_00c74dd8;
        iVar10 = FUN_008a1e30(uVar11);
        uVar5 = FUN_006829f0(local_5c,iVar10 + 0x10,puVar12);
        local_8 = 1;
        FUN_008a1e30(uVar11);
        FUN_004095b0(uVar5,0,0xffffffff);
        local_8 = 0;
        if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_58);
        }
        FUN_009ecf20(0x10);
        iVar10 = FUN_008a1e30(uVar11);
        if (*(uint *)(iVar10 + 0x28) < 0x10) {
          iVar10 = iVar10 + 0x14;
        }
        else {
          iVar10 = *(int *)(iVar10 + 0x14);
        }
        local_18 = (int *)FUN_00455150(iVar10);
        local_8 = 2;
        iVar10 = FUN_009bbd10(&local_18,1);
        local_8 = 0;
        local_24 = local_18;
        if (local_18 != (int *)0x0) {
          local_20 = (uint)*(ushort *)((int)local_18 + -2);
          piVar6 = local_18 + -2;
          LOCK();
          iVar3 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar3 == 2) {
            local_1c = (int *)GetCurrentThreadId();
            do {
              piVar6 = (int *)0x0;
              LOCK();
              piVar2 = local_1c;
              if (DAT_00d5a270 != (int *)0x0) {
                piVar6 = DAT_00d5a270;
                piVar2 = DAT_00d5a270;
              }
              DAT_00d5a270 = piVar2;
              UNLOCK();
            } while (piVar6 != (int *)0x0);
            FUN_00455030(local_24,local_20);
            LOCK();
            DAT_00d5a270 = (int *)0x0;
            UNLOCK();
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        if (iVar10 != 0) {
          FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8 = 3;
          FUN_008a1e30(uVar11);
          FUN_009c4920(iVar10);
          puVar4 = (undefined4 *)FUN_008a1e30(uVar11);
          (**(code **)(*(int *)*puVar4 + 0x34))(local_40);
          puVar4 = (undefined4 *)FUN_008a1e30(uVar11);
          local_24 = (int *)*puVar4;
          iVar10 = *local_24;
          uVar5 = FUN_009bf150();
          (**(code **)(iVar10 + 0x38))(uVar5);
          local_8 = 0;
          FUN_009d79a0();
        }
      }
      uVar11 = uVar11 + 1;
      local_14 = local_14 + 1;
    }
    FUN_006f2580();
  }
LAB_008a10fc:
  if (psVar9 == (short *)0x0) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(psVar9);
}



// --- FUN_008a1120 @ 008a1120 (157 bytes) ---

void __thiscall FUN_008a1120(int param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0xb0);
  if (iVar1 != 0) {
    iVar1 = (*(int *)(param_1 + 0xb4) - iVar1) / 0x2c;
  }
  if ((param_2 < (short)iVar1) && (-1 < param_2)) {
    iVar1 = FUN_008a1e30((int)param_2);
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + 8);
    local_c = *(int *)(iVar1 + 0xc) + 2;
    local_8 = *(int *)(iVar1 + 0x10) + 2;
    (**(code **)(**(int **)(param_1 + 0xbc) + 0x10))(&local_c);
    piVar2 = (int *)FUN_008a1e30((int)param_2);
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x10))(*(int *)(*piVar2 + 8) + 0xc);
  }
  return;
}



