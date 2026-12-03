// === GrandFantasia.exe FULL DECOMPILE batch_0507.c (funcs 20241..20280 / 52225) ===

// --- FUN_0098cdf0 @ 0098cdf0 (292 bytes) ---

void FUN_0098cdf0(short param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_c;
  int *local_8;
  
  iVar4 = (int)param_1;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_2 < 0) {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_c + 0x4c))();
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0x138a,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
      return;
    }
  }
  else {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *local_c;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0x138a,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  return;
}



// --- FUN_0098cf20 @ 0098cf20 (431 bytes) ---

void __fastcall FUN_0098cf20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  iVar2 = FUN_00604210();
  uVar5 = *(undefined4 *)(iVar2 + 0xf8);
  uVar1 = *(undefined4 *)(iVar2 + 0xfc);
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x898);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\ShopWnd.cpp",0x898);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __alldiv(uVar5,uVar1,10000,0);
      uVar3 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x899);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\ShopWnd.cpp",0x899);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __allrem(uVar5,uVar1,10000,0);
      uVar6 = __alldiv(uVar6,100,0);
      uVar3 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x89a);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\ShopWnd.cpp",0x89a);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __allrem(uVar5,uVar1,100,0);
      uVar5 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar5);
    }
  }
  return;
}



// --- FUN_0098d0d0 @ 0098d0d0 (98 bytes) ---

uint __thiscall FUN_0098d0d0(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 0;
  iVar3 = 3000;
  do {
    if (param_2 == iVar3) {
      uVar1 = *(short *)(param_1 + 0xbc) * 10 + sVar4;
      uVar2 = (uint)uVar1;
      if (*(int *)(param_1 + 0xb0) == 0) {
        sVar4 = 0;
      }
      else {
        sVar4 = (short)(*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 3);
      }
      if (sVar4 <= (short)uVar1) {
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
    iVar3 = iVar3 + 10;
    sVar4 = sVar4 + 1;
  } while (iVar3 < 0xc1c);
  return 0xffffffff;
}



// --- FUN_0098d140 @ 0098d140 (85 bytes) ---

void __fastcall FUN_0098d140(int param_1)

{
  if ((*(int *)(param_1 + 0xd4) != 0) &&
     (*(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xd4) >> 2 != 0)) {
    FUN_0063d910(param_1 + 0xd0,param_1 + 0xe0);
    (**(code **)(*DAT_00d76b9c + 0x80))(4);
  }
  FUN_009c0f00(3);
  return;
}



// --- FUN_0098d1a0 @ 0098d1a0 (323 bytes) ---

void __thiscall FUN_0098d1a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_009bfbd0(&DAT_00caee34);
  if ((char)param_2 != '\0') {
    if (*(char *)(param_1 + 200) == '\0') {
      piVar1 = (int *)FUN_00604280();
      (**(code **)(*piVar1 + 0x84))(0);
      FUN_006341b0(0xffffffff);
    }
    else {
      piVar1 = (int *)FUN_00604280();
      (**(code **)(*piVar1 + 0x84))(0x8a);
    }
  }
  local_c = 0x68;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_c);
  local_c = 0x68;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&local_c);
  param_2 = 0x139;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
  param_2 = 0x139;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_2);
  if (*(int *)(param_1 + 0x104) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x104) + 4) = 0;
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x100) + 4) = 0;
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  FUN_009bca80(param_1,0);
  if (*(int *)(param_1 + 0xfc) != 0) {
    FUN_009bca80(*(int *)(param_1 + 0xfc),1);
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xa4))();
  }
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 0xa4))();
  }
  return;
}



// --- FUN_0098d2f0 @ 0098d2f0 (136 bytes) ---

void __fastcall FUN_0098d2f0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c18cf8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CStackNumWnd::vftable;
  local_8 = 0;
  uVar1 = FUN_006bc060(10,0,&CFrameWnd::RTTI_Type_Descriptor,&CShopWnd::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0xc2) = 0;
    *(undefined4 *)(iVar2 + 0xfc) = 0;
    *(undefined2 *)(iVar2 + 0xc0) = 1;
  }
  local_8 = 0xffffffff;
  FUN_009ce120();
  ExceptionList = local_10;
  return;
}



// --- FUN_0098d380 @ 0098d380 (120 bytes) ---

void __fastcall FUN_0098d380(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c18d0a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CShopBuyConfirmWnd::vftable;
  local_8 = 0;
  uVar1 = FUN_006bc060(10,0,&CFrameWnd::RTTI_Type_Descriptor,&CShopWnd::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xa4) = 0;
  }
  local_8 = 0xffffffff;
  FUN_009ce120();
  ExceptionList = local_10;
  return;
}



// --- FUN_0098d400 @ 0098d400 (120 bytes) ---

void __fastcall FUN_0098d400(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c18d1c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CShopCheckConformWnd::vftable;
  local_8 = 0;
  uVar1 = FUN_006bc060(10,0,&CFrameWnd::RTTI_Type_Descriptor,&CShopWnd::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xa8) = 0;
  }
  local_8 = 0xffffffff;
  FUN_009ce120();
  ExceptionList = local_10;
  return;
}



// --- FUN_0098d480 @ 0098d480 (110 bytes) ---

void __thiscall FUN_0098d480(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_006bc060(10,0,&CFrameWnd::RTTI_Type_Descriptor,&CShopWnd::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if ((iVar2 != 0) && (param_2 == 0)) {
    FUN_00634150((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),0);
    (**(code **)(*DAT_00d76b9c + 0x80))(3);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0098d4f0 @ 0098d4f0 (166 bytes) ---

void __fastcall FUN_0098d4f0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_c [4];
  uint local_8;
  
  FUN_00604210();
  uVar2 = *(uint *)(param_1 + 0xd8);
  iVar1 = param_1 + 0xd0;
  if (uVar2 < *(uint *)(param_1 + 0xd4)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0xd4);
  if (*(uint *)(param_1 + 0xd8) < local_8) {
    FUN_004dd294();
  }
  FUN_008e1b00(local_c,iVar1,local_8,iVar1,uVar2);
  FUN_005f9fb0();
  FUN_00699f90(iVar1,param_1 + 0xe0,0);
  if ((*(int *)(param_1 + 0xd4) != 0) &&
     (*(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xd4) >> 2 != 0)) {
    FUN_009c0f00(0);
    return;
  }
  FUN_009c0f00(3);
  return;
}



// --- FUN_0098d5a0 @ 0098d5a0 (282 bytes) ---

void __fastcall FUN_0098d5a0(undefined4 *param_1)

{
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c18d58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CShopWnd::vftable;
  local_8 = 3;
  if (param_1[0x40] != 0) {
    piVar1 = (int *)FUN_006cf980();
    (**(code **)(*piVar1 + 4))(param_1[0x40]);
    param_1[0x40] = 0;
  }
  if (param_1[0x41] != 0) {
    piVar1 = (int *)FUN_006cf980();
    (**(code **)(*piVar1 + 4))(param_1[0x41]);
    param_1[0x41] = 0;
  }
  if (param_1[0x3f] != 0) {
    FUN_009bca80(param_1[0x3f],1);
  }
  param_1[0x3f] = 0;
  if (param_1[0x39] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  if (param_1[0x35] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  if (param_1[0x2c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2c]);
  }
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0098d6d0 @ 0098d6d0 (536 bytes) ---

undefined4 FUN_0098d6d0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18d72;
  local_10 = ExceptionList;
  if ((param_2 - 3000U < 0x5b) && (param_3 == 2)) {
    if (*(int *)(param_4 + 4) == 2) {
      ExceptionList = &local_10;
      sVar1 = FUN_0098d0d0(param_2);
      puVar2 = (undefined4 *)FUN_008c2050((int)sVar1);
      uVar3 = *puVar2;
      *(undefined4 *)(param_4 + 0x48) = 0;
      *(undefined1 *)(param_4 + 0x4c) = 0;
      *(undefined4 *)(param_4 + 0x40) = uVar3;
      ExceptionList = local_10;
      return 1;
    }
  }
  else if ((param_3 == 1) && (*(int *)(param_4 + 4) == 1)) {
    ExceptionList = &local_10;
    ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                     &SDETAIL_TIPS_UI::RTTI_Type_Descriptor,0);
    if (param_2 < 0x1195) {
      if (param_2 == 0x1194) {
        uVar3 = FUN_005f96d0(0x35c);
        FUN_005000d0(uVar3);
        ExceptionList = local_10;
        return 1;
      }
      if (param_2 == 0x10cc) {
        uVar3 = FUN_005f96d0(0x1ec);
        FUN_005000d0(uVar3);
        ExceptionList = local_10;
        return 1;
      }
      if (param_2 == 0x1130) {
        FUN_00604210();
        uVar3 = FUN_005f96d0(0x1ed);
        FUN_00409840(uVar3);
        local_8 = 0;
        uVar3 = FUN_00692820();
        uVar3 = FUN_006934a0(local_48,uVar3);
        local_8._0_1_ = 1;
        FUN_00404100(uVar3,0,0xffffffff);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006703d0();
        FUN_004095b0(local_2c,0,0xffffffff);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
    else if (param_2 == 0x11f8) {
      uVar3 = FUN_005f96d0(0x2b2f);
      FUN_005000d0(uVar3);
      ExceptionList = local_10;
      return 1;
    }
    FUN_005fa380();
    ExceptionList = local_10;
    return 1;
  }
  return 0;
}



// --- FUN_0098d8f0 @ 0098d8f0 (4743 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0098d8f0(int param_1)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  uint *puVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  int *piVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  uint local_84;
  undefined1 local_80 [16];
  undefined1 local_70 [4];
  undefined4 ***local_6c [4];
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  uint local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18da7;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0xb0) != 0) &&
     (*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 3 != 0)) {
    ExceptionList = &local_10;
    FUN_006e3de0(&local_20,0x1004,"..\\ShopWnd.cpp");
    if (*(short *)(param_1 + 0xbc) < 1) {
      *(undefined2 *)(param_1 + 0xbc) = 0;
      uVar16 = 3;
    }
    else {
      uVar16 = 0;
    }
    FUN_009c0f00(uVar16);
    FUN_006e3de0(&local_20,0x1068,"..\\ShopWnd.cpp");
    if (*(short *)(param_1 + 0xbc) < *(short *)(param_1 + 0xbe)) {
      uVar16 = 0;
    }
    else {
      *(short *)(param_1 + 0xbc) = *(short *)(param_1 + 0xbe);
      uVar16 = 3;
    }
    FUN_009c0f00(uVar16);
    FUN_006d6e20(&local_20,0x13ec,"..\\ShopWnd.cpp");
    if (*(short *)(param_1 + 0xbe) < 0) {
      (**(code **)(*local_20 + 0x48))(&DAT_00caeefc,DAT_00d44290);
    }
    else {
      iVar11 = *local_20;
      uVar16 = FUN_004fea80("%hd/%hd",*(short *)(param_1 + 0xbc) + 1,*(short *)(param_1 + 0xbe) + 1,
                            DAT_00d44290,1);
      (**(code **)(iVar11 + 0x48))(uVar16);
    }
    local_20 = (int *)0x0;
    local_28 = (int *)0x0;
    local_2c = (int *)0x0;
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    sVar3 = *(short *)(param_1 + 0xbc) * 10;
    local_8 = 0;
    sVar4 = sVar3 + 10;
    if (*(int *)(param_1 + 0xb0) == 0) {
      sVar10 = 0;
    }
    else {
      sVar10 = (short)(*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 3);
    }
    if (sVar10 < sVar4) {
      if (*(int *)(param_1 + 0xb0) == 0) {
        sVar4 = 0;
      }
      else {
        sVar4 = (short)(*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 3);
      }
    }
    local_1c = (uint)sVar3;
    local_34 = (int)sVar4;
    piVar8 = (int *)0x0;
    if ((int)local_1c < local_34) {
      iVar11 = 0xc1c;
      local_24 = 0x834;
      do {
        if ((*(int *)(param_1 + 0xb0) == 0) ||
           ((uint)(*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 3) <= local_1c)) {
          FUN_004dd294();
        }
        puVar5 = (uint *)(**(code **)(*DAT_00d7c4e4 + 0x18))();
        if (puVar5 != (uint *)0x0) {
          if ((*(int *)(param_1 + 0xb0) == 0) ||
             ((uint)(*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 3) <= local_1c)) {
            FUN_004dd294();
          }
          if ((*(ushort *)((int)puVar5 + 0x19e) <
               *(ushort *)(*(int *)(param_1 + 0xb0) + 4 + local_1c * 8)) &&
             (1 < *(ushort *)((int)puVar5 + 0x19e))) {
            local_14 = (float)(uint)*(ushort *)((int)puVar5 + 0x19e);
            if ((*(int *)(param_1 + 0xb0) == 0) ||
               ((uint)(*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 3) <= local_1c)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(param_1 + 0xb0) + 4 + local_1c * 8) = local_14._0_2_;
          }
          local_14 = (float)(((short)local_20 * 5 + 0x5dc) * 2);
          if (*(int *)(param_1 + 4) != 0) {
            uVar15 = 0xd3e474;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar16 = FUN_009c0700(local_14);
            local_28 = (int *)___RTDynamicCast(uVar16,uVar13,pTVar14,uVar15);
            if (local_28 == (int *)0x0) {
              FUN_009bfc70("..\\ShopWnd.cpp");
            }
          }
          local_14 = (float)(((short)local_20 * 5 + 1000) * 2);
          if (*(int *)(param_1 + 4) != 0) {
            uVar15 = 0xd3e318;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar16 = FUN_009c0700(local_14);
            local_2c = (int *)___RTDynamicCast(uVar16,uVar13,pTVar14,uVar15);
            if (local_2c == (int *)0x0) {
              FUN_009bfc70("..\\ShopWnd.cpp");
            }
          }
          iVar6 = local_24;
          if ((local_28 == (int *)0x0) || (local_2c == (int *)0x0)) goto LAB_0098eb60;
          uVar9 = puVar5[0x68];
          if (uVar9 == 1) {
            if ((*puVar5 < 0x9c41) || (50000 < *puVar5)) {
              FUN_0098c0e0(iVar11,0xffffffff);
              FUN_0098c210(iVar11,0xffffffff);
              FUN_0098c340(iVar11,0xffffffff);
              FUN_0098c470(iVar11,0xffffffff);
              FUN_0098c5a0(iVar11,0xffffffff);
              FUN_0098c6d0(iVar11,0xffffffff);
              FUN_0098c800(iVar11,0xffffffff);
              FUN_0098c930(iVar11,0xffffffff);
              FUN_0098ca60(iVar11,0xffffffff);
              FUN_0098cb90(iVar11,0xffffffff);
              FUN_0098ccc0(iVar11,0xffffffff);
              FUN_0098cdf0(iVar11,0xffffffff);
              local_14 = (float)puVar5[0x69];
              iVar6 = FUN_008c2050();
              local_18 = (float)(uint)*(ushort *)(iVar6 + 4);
              FUN_004de2c0((double)((float)(int)local_18 * *(float *)(param_1 + 0x108) * local_14 +
                                   _DAT_00c468a4));
              uVar16 = FUN_004dcc30();
              FUN_0098be10(local_24,uVar16);
            }
            else {
              FUN_0098be10(local_24,0xffffffff);
              FUN_0098c210(iVar11,0xffffffff);
              local_18 = (float)puVar5[0x69];
              iVar6 = FUN_008c2050();
              local_14 = (float)(uint)*(ushort *)(iVar6 + 4);
              FUN_004de2c0((double)((float)(int)local_14 * local_18 + _DAT_00c468a4));
              uVar16 = FUN_004dcc30();
              FUN_0098c0e0(iVar11,uVar16);
              FUN_0098c340(iVar11,0xffffffff);
              FUN_0098c470(iVar11,0xffffffff);
              FUN_0098c5a0(iVar11,0xffffffff);
              FUN_0098c6d0(iVar11,0xffffffff);
              FUN_0098c800(iVar11,0xffffffff);
              FUN_0098c930(iVar11,0xffffffff);
              FUN_0098ca60(iVar11,0xffffffff);
              FUN_0098cb90(iVar11,0xffffffff);
              FUN_0098ccc0(iVar11,0xffffffff);
              uVar16 = 0xffffffff;
LAB_0098e688:
              FUN_0098cdf0(iVar11,uVar16);
            }
          }
          else if (uVar9 == 2) {
            FUN_0098be10(local_24,0xffffffff);
            FUN_0098c0e0(iVar11,0xffffffff);
            FUN_0098c340(iVar11,0xffffffff);
            FUN_0098c470(iVar11,0xffffffff);
            FUN_0098c5a0(iVar11,0xffffffff);
            FUN_0098c6d0(iVar11,0xffffffff);
            FUN_0098c800(iVar11,0xffffffff);
            FUN_0098c930(iVar11,0xffffffff);
            FUN_0098ca60(iVar11,0xffffffff);
            FUN_0098cb90(iVar11,0xffffffff);
            FUN_0098ccc0(iVar11,0xffffffff);
            FUN_0098cdf0(iVar11,0xffffffff);
            local_14 = (float)puVar5[0x69];
            iVar6 = FUN_008c2050();
            local_18 = (float)(uint)*(ushort *)(iVar6 + 4);
            FUN_004de2c0((double)((float)(int)local_18 * local_14 + _DAT_00c468a4));
            uVar16 = FUN_004dcc30();
            FUN_0098c210(iVar11,uVar16);
          }
          else if (uVar9 == 3) {
            FUN_0098be10(local_24,0xffffffff);
            FUN_0098c0e0(iVar11,0xffffffff);
            FUN_0098c210(iVar11,0xffffffff);
            FUN_0098c470(iVar11,0xffffffff);
            FUN_0098c5a0(iVar11,0xffffffff);
            FUN_0098c6d0(iVar11,0xffffffff);
            FUN_0098c800(iVar11,0xffffffff);
            FUN_0098c930(iVar11,0xffffffff);
            FUN_0098ca60(iVar11,0xffffffff);
            FUN_0098cb90(iVar11,0xffffffff);
            FUN_0098ccc0(iVar11,0xffffffff);
            FUN_0098cdf0(iVar11,0xffffffff);
            local_14 = (float)puVar5[0x69];
            iVar6 = FUN_008c2050();
            local_18 = (float)(uint)*(ushort *)(iVar6 + 4);
            FUN_004de2c0((double)((float)(int)local_18 * local_14 + _DAT_00c468a4));
            uVar16 = FUN_004dcc30();
            FUN_0098c340(iVar11,uVar16);
          }
          else if (uVar9 == 4) {
            FUN_0098be10(local_24,0xffffffff);
            FUN_0098c0e0(iVar11,0xffffffff);
            FUN_0098c210(iVar11,0xffffffff);
            FUN_0098c340(iVar11,0xffffffff);
            FUN_0098c5a0(iVar11,0xffffffff);
            FUN_0098c6d0(iVar11,0xffffffff);
            FUN_0098c800(iVar11,0xffffffff);
            FUN_0098c930(iVar11,0xffffffff);
            FUN_0098ca60(iVar11,0xffffffff);
            FUN_0098cb90(iVar11,0xffffffff);
            FUN_0098ccc0(iVar11,0xffffffff);
            FUN_0098cdf0(iVar11,0xffffffff);
            local_14 = (float)puVar5[0x69];
            iVar6 = FUN_008c2050();
            local_18 = (float)(uint)*(ushort *)(iVar6 + 4);
            FUN_004de2c0((double)((float)(int)local_18 * local_14 + _DAT_00c468a4));
            uVar16 = FUN_004dcc30();
            FUN_0098c470(iVar11,uVar16);
          }
          else if (uVar9 == 5) {
            FUN_0098be10(local_24,0xffffffff);
            FUN_0098c0e0(iVar11,0xffffffff);
            FUN_0098c210(iVar11,0xffffffff);
            FUN_0098c340(iVar11,0xffffffff);
            FUN_0098c470(iVar11,0xffffffff);
            FUN_0098c6d0(iVar11,0xffffffff);
            FUN_0098c800(iVar11,0xffffffff);
            FUN_0098c930(iVar11,0xffffffff);
            FUN_0098ca60(iVar11,0xffffffff);
            FUN_0098cb90(iVar11,0xffffffff);
            FUN_0098ccc0(iVar11,0xffffffff);
            FUN_0098cdf0(iVar11,0xffffffff);
            local_14 = (float)puVar5[0x69];
            iVar6 = FUN_008c2050();
            local_18 = (float)(uint)*(ushort *)(iVar6 + 4);
            FUN_004de2c0((double)((float)(int)local_18 * local_14 + _DAT_00c468a4));
            uVar16 = FUN_004dcc30();
            FUN_0098c5a0(iVar11,uVar16);
          }
          else if (uVar9 == 6) {
            FUN_0098be10(local_24,0xffffffff);
            FUN_0098c0e0(iVar11,0xffffffff);
            FUN_0098c210(iVar11,0xffffffff);
            FUN_0098c340(iVar11,0xffffffff);
            FUN_0098c470(iVar11,0xffffffff);
            FUN_0098c5a0(iVar11,0xffffffff);
            FUN_0098c800(iVar11,0xffffffff);
            FUN_0098c930(iVar11,0xffffffff);
            FUN_0098ca60(iVar11,0xffffffff);
            FUN_0098cb90(iVar11,0xffffffff);
            FUN_0098ccc0(iVar11,0xffffffff);
            FUN_0098cdf0(iVar11,0xffffffff);
            local_14 = (float)puVar5[0x69];
            iVar6 = FUN_008c2050();
            local_18 = (float)(uint)*(ushort *)(iVar6 + 4);
            FUN_004de2c0((double)((float)(int)local_18 * local_14 + _DAT_00c468a4));
            uVar16 = FUN_004dcc30();
            FUN_0098c6d0(iVar11,uVar16);
          }
          else if (uVar9 == 7) {
            FUN_0098be10(local_24,0xffffffff);
            FUN_0098c0e0(iVar11,0xffffffff);
            FUN_0098c210(iVar11,0xffffffff);
            FUN_0098c340(iVar11,0xffffffff);
            FUN_0098c470(iVar11,0xffffffff);
            FUN_0098c5a0(iVar11,0xffffffff);
            FUN_0098c6d0(iVar11,0xffffffff);
            FUN_0098c930(iVar11,0xffffffff);
            FUN_0098ca60(iVar11,0xffffffff);
            FUN_0098cb90(iVar11,0xffffffff);
            FUN_0098ccc0(iVar11,0xffffffff);
            FUN_0098cdf0(iVar11,0xffffffff);
            local_14 = (float)puVar5[0x69];
            iVar6 = FUN_008c2050();
            local_18 = (float)(uint)*(ushort *)(iVar6 + 4);
            FUN_004de2c0((double)((float)(int)local_18 * local_14 + _DAT_00c468a4));
            uVar16 = FUN_004dcc30();
            FUN_0098c800(iVar11,uVar16);
          }
          else if (uVar9 == 8) {
            FUN_0098be10(local_24,0xffffffff);
            FUN_0098c0e0(iVar11,0xffffffff);
            FUN_0098c210(iVar11,0xffffffff);
            FUN_0098c340(iVar11,0xffffffff);
            FUN_0098c470(iVar11,0xffffffff);
            FUN_0098c5a0(iVar11,0xffffffff);
            FUN_0098c6d0(iVar11,0xffffffff);
            FUN_0098c800(iVar11,0xffffffff);
            FUN_0098ca60(iVar11,0xffffffff);
            FUN_0098cb90(iVar11,0xffffffff);
            FUN_0098ccc0(iVar11,0xffffffff);
            FUN_0098cdf0(iVar11,0xffffffff);
            local_14 = (float)puVar5[0x69];
            iVar6 = FUN_008c2050();
            local_18 = (float)(uint)*(ushort *)(iVar6 + 4);
            FUN_004de2c0((double)((float)(int)local_18 * local_14 + _DAT_00c468a4));
            uVar16 = FUN_004dcc30();
            FUN_0098c930(iVar11,uVar16);
          }
          else if (uVar9 == 9) {
            FUN_0098be10(local_24,0xffffffff);
            FUN_0098c0e0(iVar11,0xffffffff);
            FUN_0098c210(iVar11,0xffffffff);
            FUN_0098c340(iVar11,0xffffffff);
            FUN_0098c470(iVar11,0xffffffff);
            FUN_0098c5a0(iVar11,0xffffffff);
            FUN_0098c6d0(iVar11,0xffffffff);
            FUN_0098c800(iVar11,0xffffffff);
            FUN_0098c930(iVar11,0xffffffff);
            local_14 = (float)puVar5[0x69];
            iVar6 = FUN_008c2050();
            local_18 = (float)(uint)*(ushort *)(iVar6 + 4);
            FUN_004de2c0((double)((float)(int)local_18 * local_14 + _DAT_00c468a4));
            uVar16 = FUN_004dcc30();
            FUN_0098ca60(iVar11,uVar16);
          }
          else if (uVar9 == 10) {
            FUN_0098be10(local_24,0xffffffff);
            FUN_0098c0e0(iVar11,0xffffffff);
            FUN_0098c210(iVar11,0xffffffff);
            FUN_0098c340(iVar11,0xffffffff);
            FUN_0098c470(iVar11,0xffffffff);
            FUN_0098c5a0(iVar11,0xffffffff);
            FUN_0098c6d0(iVar11,0xffffffff);
            FUN_0098c800(iVar11,0xffffffff);
            FUN_0098c930(iVar11,0xffffffff);
            FUN_0098ca60(iVar11,0xffffffff);
            FUN_0098ccc0(iVar11,0xffffffff);
            FUN_0098cdf0(iVar11,0xffffffff);
            local_14 = (float)puVar5[0x69];
            iVar6 = FUN_008c2050();
            local_18 = (float)(uint)*(ushort *)(iVar6 + 4);
            FUN_004de2c0((double)((float)(int)local_18 * local_14 + _DAT_00c468a4));
            uVar16 = FUN_004dcc30();
            FUN_0098cb90(iVar11,uVar16);
          }
          else {
            if (uVar9 != 0xb) {
              if (uVar9 == 0xc) {
                FUN_0098be10(local_24,0xffffffff);
                FUN_0098c0e0(iVar11,0xffffffff);
                FUN_0098c210(iVar11,0xffffffff);
                FUN_0098c340(iVar11,0xffffffff);
                FUN_0098c470(iVar11,0xffffffff);
                FUN_0098c5a0(iVar11,0xffffffff);
                FUN_0098c6d0(iVar11,0xffffffff);
                FUN_0098c800(iVar11,0xffffffff);
                FUN_0098c930(iVar11,0xffffffff);
                FUN_0098ca60(iVar11,0xffffffff);
                FUN_0098cb90(iVar11,0xffffffff);
                FUN_0098ccc0(iVar11,0xffffffff);
                local_14 = (float)puVar5[0x69];
                iVar6 = FUN_008c2050();
                local_18 = (float)(uint)*(ushort *)(iVar6 + 4);
                FUN_004de2c0((double)((float)(int)local_18 * local_14 + _DAT_00c468a4));
                uVar16 = FUN_004dcc30();
                goto LAB_0098e688;
              }
              FUN_0098be10(local_24,0xffffffff);
              FUN_0098c0e0(iVar11,0xffffffff);
              FUN_0098c210(iVar11,0xffffffff);
              FUN_0098c340(iVar11,0xffffffff);
              FUN_0098c470(iVar11,0xffffffff);
              FUN_0098c5a0(iVar11,0xffffffff);
              FUN_0098c6d0(iVar11,0xffffffff);
              FUN_0098c800(iVar11,0xffffffff);
              FUN_0098c930(iVar11,0xffffffff);
              FUN_0098ca60(iVar11,0xffffffff);
              FUN_0098cb90(iVar11,0xffffffff);
              FUN_0098ccc0(iVar11,0xffffffff);
              FUN_0098cdf0(iVar11,0xffffffff);
              (**(code **)(*local_28 + 0x38))();
              (**(code **)(*local_2c + 0x38))(0);
              local_20 = (int *)((int)local_20 + 1);
              local_24 = iVar6 + 10;
              iVar11 = iVar11 + 10;
              goto LAB_0098e9c7;
            }
            FUN_0098be10(local_24,0xffffffff);
            FUN_0098c0e0(iVar11,0xffffffff);
            FUN_0098c210(iVar11,0xffffffff);
            FUN_0098c340(iVar11,0xffffffff);
            FUN_0098c470(iVar11,0xffffffff);
            FUN_0098c5a0(iVar11,0xffffffff);
            FUN_0098c6d0(iVar11,0xffffffff);
            FUN_0098c800(iVar11,0xffffffff);
            FUN_0098c930(iVar11,0xffffffff);
            FUN_0098ca60(iVar11,0xffffffff);
            FUN_0098cb90(iVar11,0xffffffff);
            FUN_0098cdf0(iVar11,0xffffffff);
            local_14 = (float)puVar5[0x69];
            iVar6 = FUN_008c2050();
            local_18 = (float)(uint)*(ushort *)(iVar6 + 4);
            FUN_004de2c0((double)((float)(int)local_18 * local_14 + _DAT_00c468a4));
            uVar16 = FUN_004dcc30();
            FUN_0098ccc0(iVar11,uVar16);
          }
          (**(code **)(*local_2c + 0x4c))();
          if ((ushort)puVar5[0x3a] < 8) {
            local_14 = *(float *)(&DAT_00d43d94 + (puVar5[0x3a] & 0xffff) * 4);
          }
          else {
            local_14 = 0.0;
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          FUN_004095b0(puVar5 + 0x22,0,0xffffffff);
          local_8._0_1_ = 1;
          if (0x12 < local_40) {
            uVar16 = FUN_00409840();
            local_8._0_1_ = 2;
            FUN_004ff130(local_54,uVar16);
            local_8._0_1_ = 1;
            if (0xf < local_84) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0();
            }
          }
          local_8._0_1_ = 1;
          ppppuVar7 = (undefined4 ****)local_50[0];
          if (local_3c < 0x10) {
            ppppuVar7 = local_50;
          }
          (**(code **)(*local_2c + 0x48))(ppppuVar7,local_14);
          FUN_006829f0(local_70,puVar5 + 1,&DAT_00c74dd8);
          local_8._0_1_ = 3;
          FUN_009c3c50(*puVar5,0,0);
          FUN_009ecf20(0xe);
          ppppuVar7 = (undefined4 ****)local_6c[0];
          if (local_58 < 0x10) {
            ppppuVar7 = local_6c;
          }
          local_30 = FUN_00455150(ppppuVar7);
          local_8._0_1_ = 4;
          local_14 = (float)FUN_009bbd10(&local_30,1);
          local_8 = CONCAT31(local_8._1_3_,3);
          local_38 = local_30;
          if (local_30 != 0) {
            local_18 = (float)(uint)*(ushort *)(local_30 + -2);
            piVar8 = (int *)(local_30 + -8);
            LOCK();
            iVar6 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar6 == 2) {
              FUN_00401000();
              FUN_00455030(local_38,local_18);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (local_14 != 0.0) {
            FUN_009c4920(local_14);
            (**(code **)(*local_28 + 0x34))(local_80);
          }
          FUN_009ecf70(DAT_00d4499c);
          if (*(ushort *)((int)puVar5 + 0x19e) < 2) {
            uVar9 = 0xffffffff;
          }
          else {
            if ((*(int *)(param_1 + 0xb0) == 0) ||
               ((uint)(*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 3) <= local_1c)) {
              FUN_004dd294();
            }
            uVar9 = (uint)*(ushort *)(*(int *)(param_1 + 0xb0) + 4 + local_1c * 8);
          }
          FUN_009c39f0(uVar9,0xffffff,0);
          uVar9 = puVar5[0x32];
          uVar12 = puVar5[0x31];
          FUN_00604210(uVar12,uVar9);
          cVar2 = FUN_0067f4f0(uVar12,uVar9);
          piVar8 = local_28;
          if (cVar2 == '\0') {
            FUN_009c2230(2);
            piVar8 = local_28;
          }
          else {
            FUN_009c2230(0);
          }
          (**(code **)(*piVar8 + 0x38))(1);
          (**(code **)(*local_2c + 0x38))(1);
          local_20 = (int *)((int)local_20 + 1);
          local_24 = local_24 + 10;
          iVar11 = iVar11 + 10;
          if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
          local_58 = 0xf;
          local_5c = 0;
          local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
          local_8 = local_8 & 0xffffff00;
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        }
LAB_0098e9c7:
        local_1c = local_1c + 1;
        piVar8 = local_2c;
      } while ((int)local_1c < local_34);
    }
    local_2c = (int *)(int)(short)local_20;
    if ((int)local_2c < 10) {
      local_20 = (int *)(((int)local_2c * 5 + 1000) * 2);
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar15 = 0xd3e474;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar16 = FUN_009c0700(local_20 + 0xfa);
          local_28 = (int *)___RTDynamicCast(uVar16,uVar13,pTVar14,uVar15);
          if (local_28 == (int *)0x0) {
            FUN_009bfc70("..\\ShopWnd.cpp");
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar15 = 0xd3e318;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar16 = FUN_009c0700(local_20);
            piVar8 = (int *)___RTDynamicCast(uVar16,uVar13,pTVar14,uVar15);
            if (piVar8 == (int *)0x0) {
              FUN_009bfc70("..\\ShopWnd.cpp");
            }
          }
        }
        if ((local_28 == (int *)0x0) || (piVar8 == (int *)0x0)) break;
        uVar9 = (uint)local_2c & 0xffff;
        FUN_0098be10((uVar9 * 5 + 0x41a) * 2,0xffffffff);
        iVar11 = (uVar9 * 5 + 0x60e) * 2;
        FUN_0098c0e0(iVar11,0xffffffff);
        FUN_0098c210(iVar11,0xffffffff);
        FUN_0098c340(iVar11,0xffffffff);
        FUN_0098c470(iVar11,0xffffffff);
        FUN_0098c5a0(iVar11,0xffffffff);
        FUN_0098c6d0(iVar11,0xffffffff);
        FUN_0098c800(iVar11,0xffffffff);
        FUN_0098c930(iVar11,0xffffffff);
        FUN_0098ca60(iVar11,0xffffffff);
        FUN_0098cb90(iVar11,0xffffffff);
        FUN_0098ccc0(iVar11,0xffffffff);
        FUN_0098cdf0(iVar11,0xffffffff);
        piVar1 = local_28;
        FUN_009c2230();
        (**(code **)(*piVar1 + 0x38))();
        (**(code **)(*piVar8 + 0x4c))();
        (**(code **)(*piVar8 + 0x38))();
        local_20 = (int *)((int)local_20 + 10);
        local_2c = (int *)((int)local_2c + 1);
      } while ((int)local_2c < 10);
    }
LAB_0098eb60:
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0098eb80 @ 0098eb80 (654 bytes) ---

undefined4 __thiscall FUN_0098eb80(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18dc4;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0xb0) == 0) ||
     (ExceptionList = &local_10,
     (uint)(*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 3) <= (uint)(int)(short)param_2))
  {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))
                    (*(undefined4 *)(*(int *)(param_1 + 0xb0) + (short)param_2 * 8));
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = (uint)*(byte *)(iVar2 + 0xbd);
  uVar8 = (uint)*(byte *)(iVar2 + 0xbc);
  local_14 = uVar8;
  iVar3 = FUN_00604210();
  iVar6 = 3;
  piVar7 = (int *)(iVar2 + 0xe4);
  do {
    if (*piVar7 != 0) {
      uVar9 = CONCAT44(*(uint *)(iVar3 + 0xc0),iVar3);
      if (0x7f < *(uint *)(iVar3 + 0xc0)) {
        uVar9 = FUN_006a32c0();
      }
      iVar3 = (int)uVar9;
      uVar8 = local_14;
      if ((*(uint *)(iVar2 + 0xd8 + (uint)((ulonglong)uVar9 >> 0x25) * 4) &
          1 << ((byte)((ulonglong)uVar9 >> 0x20) & 0x1f)) == 0) goto LAB_0098ec7c;
      break;
    }
    iVar6 = iVar6 + -1;
    piVar7 = piVar7 + -1;
  } while (-1 < iVar6);
  if (((uVar8 == 0) || ((int)uVar8 <= *(int *)(iVar3 + 0x1c))) &&
     ((local_18 == 0 || (*(int *)(iVar3 + 0x1c) <= (int)local_18)))) {
    ExceptionList = local_10;
    return 1;
  }
LAB_0098ec7c:
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25fe);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  pcVar4 = pcVar5;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
  local_8 = 0;
  if (*(int *)(param_1 + 0xa8) == 0) {
    local_18 = FUN_00401370(0xd8);
    local_8._0_1_ = 1;
    if (local_18 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0098b6d0(param_2,param_3);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) goto LAB_0098edd5;
    local_20 = 0;
    local_1c = 0;
    cVar1 = FUN_009d02a0(local_3c,&local_20,3,0,1,0,0,0);
    if (cVar1 == '\0') {
      if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x98))(1);
        *(undefined4 *)(param_1 + 0xa8) = 0;
      }
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      goto LAB_0098edd5;
    }
    pcVar5 = (char *)FUN_005f96d0(0x127);
    pcVar4 = (char *)FUN_005f96d0(0x24f);
    if ((*pcVar5 != '\0') && (*pcVar4 != '\0')) {
      FUN_009ce5a0(pcVar5,pcVar4,0);
    }
  }
  else {
    FUN_009cf090(local_3c);
    iVar2 = *(int *)(param_1 + 0xa8);
    *(short *)(iVar2 + 0xd0) = (short)param_2;
    *(undefined2 *)(iVar2 + 0xd2) = (undefined2)param_3;
  }
  FUN_009ce170();
LAB_0098edd5:
  if (local_24 < 0x10) {
    ExceptionList = local_10;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_38);
}



// --- FUN_0098ee20 @ 0098ee20 (137 bytes) ---

void __thiscall FUN_0098ee20(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_006bc060(10,0,&CFrameWnd::RTTI_Type_Descriptor,&CShopWnd::RTTI_Type_Descriptor,0);
  iVar3 = ___RTDynamicCast(uVar2);
  if ((iVar3 != 0) && (param_2 == 0)) {
    cVar1 = FUN_0098eb80((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2));
    if (cVar1 != '\0') {
      FUN_00634150((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),0);
      (**(code **)(*DAT_00d76b9c + 0x80))(3);
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0098eeb0 @ 0098eeb0 (1043 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0098eeb0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  float10 fVar7;
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18de6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0xfc) != 0) {
    ExceptionList = &local_10;
    FUN_009bca80(*(int *)(param_1 + 0xfc),1);
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  iVar4 = *(int *)(DAT_00d76c00 + 8);
  if (iVar4 != 0) {
    iVar3 = ___RTDynamicCast(iVar4,0,&CWnd::RTTI_Type_Descriptor,
                             &CContainerWnd::RTTI_Type_Descriptor,0);
    iVar3 = *(int *)(iVar3 + 0x24);
    iVar1 = *(int *)(iVar3 + 0x10);
    if ((iVar1 == 4) || (iVar1 == 0xc5)) {
      if (DAT_00d76c00 == 0) {
        FUN_006cf9f0();
      }
      if (*(char *)(DAT_00d76c00 + 0x11) == '\0') {
        bVar6 = *(int *)(iVar3 + 0x10) == 0xc5;
        uVar5 = *(uint *)(*(int *)(iVar4 + 8) + 4);
        if (bVar6) {
          local_1c = FUN_0072d310(uVar5);
        }
        else {
          local_1c = FUN_006d7760(uVar5);
        }
        local_1c = local_1c & 0xffff;
        FUN_005ec360();
        cVar2 = FUN_005ec040(4);
        if (cVar2 == '\0') {
          local_24 = 0x13a;
          local_20 = uVar5;
          if (!bVar6) {
            (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_24);
            ExceptionList = local_10;
            return 1;
          }
          (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_24);
          ExceptionList = local_10;
          return 1;
        }
        FUN_00604210();
        uVar5 = -(uint)bVar6 & 8;
        cVar2 = FUN_00692230(uVar5,local_1c,&local_18,&local_14);
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 0;
        }
        if (bVar6) {
          local_1c = FUN_00692c50(local_1c);
          local_1c = local_1c & 0xffff;
          iVar4 = FUN_006a2540(local_14,local_18);
          if (iVar4 == 0) {
            ExceptionList = local_10;
            return 0;
          }
        }
        else {
          local_1c = FUN_00692a10(local_1c);
          local_1c = local_1c & 0xffff;
          iVar4 = FUN_006a2450(local_14,local_18);
          if (iVar4 == 0) {
            ExceptionList = local_10;
            return 0;
          }
        }
        iVar4 = FUN_00697b80(uVar5,local_18,local_14);
        fVar7 = (float10)FUN_00690d60(iVar4);
        if (fVar7 * (float10)_DAT_00c94db8 < (float10)DAT_00c45c20 ==
            (NAN(fVar7 * (float10)_DAT_00c94db8) || NAN((float10)DAT_00c45c20))) {
          if ((((iVar4 == 0) || (*(uint *)(iVar4 + 0x5c) < 0x9c41)) ||
              (50000 < *(uint *)(iVar4 + 0x5c))) &&
             ((iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c)),
              iVar3 == 0 || (*(int *)(iVar3 + 0x1a0) == 1)))) {
            if ((*(byte *)(iVar4 + 0x91) & 0x60) != 0) {
              (**(code **)(*DAT_00d76b9c + 8))(0x71);
              local_24 = local_18 & 0xffff;
              local_20 = local_14 & 0xffff;
              local_28 = 0x12;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_28);
              local_24 = 0xf5;
              local_20 = uVar5;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_24);
              local_24 = 0x10b;
              local_20 = 8;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_24);
              ExceptionList = local_10;
              return 0;
            }
            local_54 = 0;
            local_50 = 0;
            local_4c = 0;
            local_44 = 0;
            local_40 = 0;
            local_3c = 0;
            local_8._0_1_ = 1;
            local_8._1_3_ = 0;
            local_20 = CONCAT22((undefined2)local_1c,(short)local_14);
            FUN_006a4000(&local_20);
            local_20 = local_18 & 0xffff;
            FUN_005fda40(&local_20);
            local_34 = 0;
            local_30 = 0;
            local_2c = 0;
            local_8 = CONCAT31(local_8._1_3_,2);
            local_20 = uVar5;
            FUN_005fda40(&local_20);
            FUN_0063d220(local_58,local_48,local_38);
            (**(code **)(*DAT_00d76b9c + 0x80))(4);
            FUN_006b4ab0();
            FUN_006b4ab0();
            FUN_006b4ab0();
            ExceptionList = local_10;
            return 1;
          }
          local_20 = FUN_005f96d0(0x2418);
          local_24 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
          ExceptionList = local_10;
          return 0;
        }
        local_20 = FUN_005f96d0(0x2418);
        local_24 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
        ExceptionList = local_10;
        return 0;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0098f2d0 @ 0098f2d0 (513 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0098f2d0(int param_1,short param_2)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  uint uVar7;
  float10 fVar8;
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  uint local_20;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18df8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x5c))((int)param_2);
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar4 = FUN_00604210();
  *(undefined4 *)(param_1 + 0x108) = 0x3f800000;
  local_18 = *(uint *)(iVar3 + 4) & 0xffff;
  local_14 = iVar4;
  if ((short)*(uint *)(iVar3 + 4) != 0) {
    FUN_006823b0(&local_24,&local_18);
    local_18 = *(uint *)(iVar4 + 0x43c);
    if ((local_24 == 0) || (local_24 != iVar4 + 0x438)) {
      FUN_004dd294();
    }
    if (local_20 != local_18) {
      if (local_24 == 0) {
        FUN_004dd294();
      }
      if (local_20 == *(uint *)(local_24 + 4)) {
        FUN_004dd294();
      }
      if (1 < *(short *)(local_20 + 0x10)) {
        iVar3 = *DAT_00d7c4e4;
        iVar4 = FUN_0087bd80();
        fVar8 = (float10)(**(code **)(iVar3 + 100))(*(short *)(iVar4 + 4) + 0x45);
        fVar8 = fVar8 * (float10)_DAT_00c48178;
        *(float *)(param_1 + 0x108) = (float)fVar8;
        if ((fVar8 < (float10)0) || ((float10)1 < fVar8 != (NAN((float10)1) || NAN(fVar8)))) {
          *(undefined4 *)(param_1 + 0x108) = 0x3f800000;
        }
      }
    }
  }
  if ((0 < *(int *)(local_14 + 0xe0)) &&
     (iVar3 = (**(code **)(*DAT_00d7c4e4 + 8))(*(undefined1 *)(local_14 + 0xe0)), iVar3 != 0)) {
    iVar3 = 100 - *(int *)(iVar3 + 0x94);
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + _DAT_00c48174;
    }
    *(float *)(param_1 + 0x108) = *(float *)(param_1 + 0x108) - fVar2 * _DAT_00c48178;
  }
  uVar5 = FUN_009910b0(local_2c);
  local_8 = 0;
  FUN_0090e670(uVar5);
  if (local_28 == 0) {
    *(undefined2 *)(param_1 + 0xbc) = 0;
    if (*(int *)(param_1 + 0xb0) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 3;
    }
    sVar6 = (short)(uVar7 / 10);
    *(short *)(param_1 + 0xbe) = sVar6;
    if (*(int *)(param_1 + 0xb0) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 3;
    }
    uVar1 = (uVar7 / 10) * 10;
    if (uVar7 == uVar1) {
      *(short *)(param_1 + 0xbe) = sVar6 + -1;
    }
    ExceptionList = local_10;
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_0098f4e0 @ 0098f4e0 (1800 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0098f4e0(int param_1,undefined4 param_2)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  char *pcVar9;
  char *pcVar10;
  short sVar11;
  uint uVar12;
  undefined1 local_44 [28];
  uint local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18e15;
  local_10 = ExceptionList;
  sVar3 = (short)param_2;
  if (sVar3 < 0) {
    return;
  }
  uVar12 = (uint)sVar3;
  local_18 = uVar12;
  local_14 = param_1;
  if ((*(int *)(param_1 + 0xb0) == 0) ||
     (ExceptionList = &local_10,
     (uint)(*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 3) <= uVar12)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  puVar4 = (uint *)(**(code **)(*DAT_00d7c4e4 + 0x18))
                             (*(undefined4 *)(*(int *)(param_1 + 0xb0) + uVar12 * 8));
  if (puVar4 == (uint *)0x0) {
    ExceptionList = local_10;
    return;
  }
  iVar5 = FUN_00604210();
  cVar2 = FUN_0067f4f0(puVar4[0x31],puVar4[0x32]);
  if (cVar2 == '\0') {
    local_24 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
    if (*(uint *)(local_24 + 0x18) < 0x10) {
      local_24 = local_24 + 4;
    }
    else {
      local_24 = *(int *)(local_24 + 4);
    }
LAB_0098f718:
    local_28 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    ExceptionList = local_10;
    return;
  }
  if (*(ushort *)((int)puVar4 + 0x19e) < 2) {
    sVar11 = 1;
  }
  else {
    iVar6 = FUN_008c2050();
    if (*(ushort *)(iVar6 + 4) < 2) {
      sVar11 = *(short *)(local_14 + 0xc0);
    }
    else {
      iVar6 = FUN_008c2050();
      sVar11 = *(short *)(iVar6 + 4);
    }
  }
  local_28 = *(uint *)(iVar5 + 0xf8);
  local_1c = *(int *)(iVar5 + 0x14);
  local_24 = *(int *)(iVar5 + 0xfc);
  if (puVar4[0x68] == 1) {
    if ((*puVar4 < 0x9c41) || (50000 < *puVar4)) {
      iVar5 = FUN_008c2050();
      local_18 = (uint)sVar11;
      if (*(ushort *)(iVar5 + 4) < 2) {
        FUN_004de2c0((double)((float)puVar4[0x69] * *(float *)(local_14 + 0x108) + _DAT_00c468a4));
        iVar5 = FUN_004dcc30();
        uVar12 = iVar5 * local_18;
      }
      else {
        FUN_004de2c0((double)((float)(int)local_18 * *(float *)(local_14 + 0x108) *
                              (float)puVar4[0x69] + _DAT_00c468a4));
        uVar12 = FUN_004dcc30();
      }
      if ((local_24 <= (int)uVar12 >> 0x1f) &&
         ((local_24 < (int)uVar12 >> 0x1f || (local_28 < uVar12)))) {
        local_24 = FUN_005f96d0();
        goto LAB_0098f718;
      }
    }
    else {
      local_18 = (uint)sVar11;
      FUN_004de2c0((double)((float)puVar4[0x69] * (float)(int)local_18 + _DAT_00c468a4));
      uVar12 = FUN_004dcc30();
      if (local_1c < (int)uVar12) {
        local_24 = FUN_005f96d0();
        local_28 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
        goto LAB_0098fbc5;
      }
    }
  }
  else {
    iVar5 = FUN_008c2050();
    if (*(ushort *)(iVar5 + 4) < 2) {
      local_18 = (uint)sVar11;
      FUN_004de2c0((double)((float)puVar4[0x69] + _DAT_00c468a4));
      iVar5 = FUN_004dcc30();
      uVar12 = iVar5 * local_18;
    }
    else {
      local_18 = (uint)sVar11;
      FUN_004de2c0((double)((float)puVar4[0x69] * (float)(int)local_18 + _DAT_00c468a4));
      uVar12 = FUN_004dcc30();
    }
  }
  iVar5 = FUN_008c2050();
  if (((*(short *)(iVar5 + 4) != 1) || (sVar11 < 2)) && (puVar4[0x68] == 1)) {
    cVar2 = FUN_0098eb80(param_2,sVar11);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_00634150(param_2,sVar11,0);
LAB_0098fbc5:
    (**(code **)(*DAT_00d76b9c + 0x80))();
    ExceptionList = local_10;
    return;
  }
  uVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
  FUN_00409770(uVar7);
  local_8 = 0;
  if (puVar4[0x28] < 0x10) {
    puVar8 = puVar4 + 0x23;
  }
  else {
    puVar8 = (uint *)puVar4[0x23];
  }
  FUN_004ff500(local_44,"%s,%d",puVar8,local_18);
  if (*(int *)(local_14 + 0xa4) == 0) {
    local_1c = FUN_00401370(0xd8);
    local_8._0_1_ = 1;
    if (local_1c == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_0098b680(param_2,sVar11);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    *(int *)(local_14 + 0xa4) = iVar5;
    if (iVar5 != 0) {
      uVar1 = puVar4[0x68];
      local_20 = 0;
      local_1c = 0;
      if (uVar1 == 1) {
        if ((*puVar4 < 0x9c41) || (50000 < *puVar4)) {
          uVar7 = 1;
        }
        else {
          uVar7 = 2;
        }
      }
      else if (uVar1 == 2) {
        uVar7 = 3;
      }
      else if (uVar1 == 3) {
        uVar7 = 4;
      }
      else if (uVar1 == 4) {
        uVar7 = 5;
      }
      else if (uVar1 == 5) {
        uVar7 = 6;
      }
      else if (uVar1 == 6) {
        uVar7 = 7;
      }
      else if (uVar1 == 7) {
        uVar7 = 8;
      }
      else if (uVar1 == 8) {
        uVar7 = 10;
      }
      else if (uVar1 == 9) {
        uVar7 = 0xb;
      }
      else if (uVar1 == 10) {
        uVar7 = 0xc;
      }
      else if (uVar1 == 0xb) {
        uVar7 = 0xd;
      }
      else {
        if (uVar1 != 0xc) goto LAB_0098f97e;
        uVar7 = 0xe;
      }
      cVar2 = FUN_009d02a0(local_44,&local_20,3,0,5,uVar7,uVar12);
      if (cVar2 != '\0') {
        pcVar9 = (char *)FUN_005f96d0(0x127);
        pcVar10 = (char *)FUN_005f96d0(0x24f);
        if ((*pcVar9 != '\0') && (*pcVar10 != '\0')) {
          FUN_009ce5a0(pcVar9,pcVar10,0);
        }
        FUN_009ce170();
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
LAB_0098f97e:
      iVar5 = local_14;
      (**(code **)(**(int **)(local_14 + 0xa4) + 0xa4))();
      *(undefined4 *)(iVar5 + 0xa4) = 0;
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    goto LAB_0098fb8b;
  }
  FUN_009cf090(local_44);
  iVar5 = *(int *)(local_14 + 0xa4);
  *(short *)(iVar5 + 0xd0) = sVar3;
  *(short *)(iVar5 + 0xd2) = sVar11;
  uVar1 = puVar4[0x68];
  if (uVar1 == 1) {
    if ((*puVar4 < 0x9c41) || (50000 < *puVar4)) {
      uVar7 = 1;
    }
    else {
      uVar7 = 2;
    }
LAB_0098fb78:
    FUN_009cf650(uVar7,uVar12);
  }
  else {
    if (uVar1 == 2) {
      uVar7 = 3;
      goto LAB_0098fb78;
    }
    if (uVar1 == 3) {
      uVar7 = 4;
      goto LAB_0098fb78;
    }
    if (uVar1 == 4) {
      uVar7 = 5;
      goto LAB_0098fb78;
    }
    if (uVar1 == 5) {
      uVar7 = 6;
      goto LAB_0098fb78;
    }
    if (uVar1 == 6) {
      uVar7 = 7;
      goto LAB_0098fb78;
    }
    if (uVar1 == 7) {
      uVar7 = 8;
      goto LAB_0098fb78;
    }
    if (uVar1 == 8) {
      uVar7 = 10;
      goto LAB_0098fb78;
    }
    if (uVar1 == 9) {
      uVar7 = 0xb;
      goto LAB_0098fb78;
    }
    if (uVar1 == 10) {
      uVar7 = 0xc;
      goto LAB_0098fb78;
    }
    if (uVar1 == 0xb) {
      uVar7 = 0xd;
      goto LAB_0098fb78;
    }
    if (uVar1 == 0xc) {
      uVar7 = 0xe;
      goto LAB_0098fb78;
    }
  }
  FUN_009ce170();
LAB_0098fb8b:
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0098fbf0 @ 0098fbf0 (918 bytes) ---

int FUN_0098fbf0(int param_1,uint param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ******ppppppuVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *****local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c18e50;
  local_10 = ExceptionList;
  local_24 = 0;
  iVar10 = 0;
  local_8 = 0;
  local_1c = 0;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x48))(param_2);
  if (iVar3 != 0) {
    local_20 = iVar3 + 0x70;
    local_18 = 0;
    do {
      local_48 = 0xf;
      local_4c = 0;
      local_5c[0] = (undefined4 *****)((uint)local_5c[0] & 0xffffff00);
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_8._0_1_ = 2;
      local_8._1_3_ = 0;
      uVar4 = FUN_008384f0(local_18);
      FUN_004095b0(uVar4,0,0xffffffff);
      ppppppuVar5 = (undefined4 ******)local_5c[0];
      if (local_48 < 0x10) {
        ppppppuVar5 = local_5c;
      }
      FUN_004ff6b0(ppppppuVar5,0x23,local_34);
      iVar10 = local_1c;
      if (local_30 != 0) {
        iVar10 = local_2c - local_30 >> 0x1f;
        iVar3 = (local_2c - local_30) / 0x1c + iVar10;
        uVar6 = iVar3 - iVar10;
        if (iVar3 == iVar10) {
          FUN_004fd590(local_30,local_2c,local_34,param_2);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_30);
        }
        if (uVar6 < 4) {
LAB_0098fee5:
          FUN_004fd590(local_30,local_2c,local_34,param_2);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_30);
        }
        if (uVar6 < 2) {
          FUN_004dd294();
        }
        if (*(int *)(local_30 + 0x30) == 0) goto LAB_0098fee5;
        param_2 = 0;
        local_14 = 0;
        while (iVar10 = local_1c, local_30 != 0) {
          if ((uint)((local_2c - local_30) / 0x1c) <= param_2) {
LAB_0098feae:
            iVar10 = local_1c;
            if (local_30 != 0) {
              FUN_004fd590(local_30,local_2c,local_34,param_2);
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_30);
            }
            break;
          }
          local_40 = 0;
          local_3c = 0;
          local_38 = 0;
          local_8._0_1_ = 3;
          if (*(uint *)(local_30 + 0x18 + local_14) < 0x10) {
            iVar10 = local_30 + 4 + local_14;
          }
          else {
            iVar10 = *(int *)(local_30 + 4 + local_14);
          }
          FUN_004ff6b0(iVar10,0x20,local_44);
          if (local_40 == 0) {
            param_2 = param_2 + 1;
            local_14 = local_14 + 0x1c;
            local_38 = 0;
            local_3c = 0;
            local_40 = 0;
          }
          else {
            iVar10 = local_3c - local_40 >> 0x1f;
            iVar3 = (local_3c - local_40) / 0x1c + iVar10;
            if (iVar3 == iVar10) {
              FUN_004fd590(local_40,local_3c,local_44,param_2);
              goto LAB_0098fe76;
            }
            if ((uint)(iVar3 - iVar10) < 3) {
LAB_0098fe63:
              FUN_004fd590(local_40,local_3c,local_44,param_2);
LAB_0098fe76:
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_40);
            }
            if (iVar3 == iVar10) {
              FUN_004dd294();
            }
            if (*(int *)(local_40 + 0x14) == 0) goto LAB_0098fe63;
            iVar10 = FUN_004fb4e0(0);
            iVar10 = FUN_00535f10(0,*(undefined4 *)(iVar10 + 0x14),":Service",8);
            if (iVar10 == 0) {
              iVar10 = FUN_004fb4e0(1);
              if (*(uint *)(iVar10 + 0x18) < 0x10) {
                pcVar9 = (char *)(iVar10 + 4);
              }
              else {
                pcVar9 = *(char **)(iVar10 + 4);
              }
              _atol(pcVar9);
              iVar10 = FUN_004fb4e0(2);
              if (*(uint *)(iVar10 + 0x18) < 0x10) {
                pcVar9 = (char *)(iVar10 + 4);
              }
              else {
                pcVar9 = *(char **)(iVar10 + 4);
              }
              lVar7 = _atol(pcVar9);
              sVar2 = (short)lVar7;
              if ((sVar2 < 0x10) && (0 < sVar2)) {
                local_1c = (int)sVar2;
                FUN_004fdc20();
                goto LAB_0098feae;
              }
            }
            FUN_004fdc20();
            param_2 = param_2 + 1;
            local_14 = local_14 + 0x1c;
          }
        }
      }
      local_8 = (uint)local_8._1_3_ << 8;
      local_1c = iVar10;
      if (0xf < local_48) {
        local_28 = 0;
        local_2c = 0;
        local_30 = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_5c[0]);
      }
      local_28 = 0;
      local_2c = 0;
      local_30 = 0;
      local_18 = local_18 + 1;
      local_48 = 0xf;
      local_4c = 0;
      local_5c[0] = (undefined4 *****)((uint)local_5c[0] & 0xffffff00);
    } while (local_18 < 8);
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0("map000.dds",10);
  local_8 = 0;
  local_24 = 1;
  if (iVar10 != 0) {
    pcVar8 = (char *)FUN_004fea80("map0%2d.dds",iVar10 + 10);
    pcVar9 = pcVar8;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar9 - (int)(pcVar8 + 1));
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0098ffb0 @ 0098ffb0 (233 bytes) ---

void __thiscall FUN_0098ffb0(int *param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  char ***_Str;
  long lVar4;
  undefined1 local_2c [4];
  char **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18e62;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = FUN_006bc060(10,0,&CFrameWnd::RTTI_Type_Descriptor,&CShopWnd::RTTI_Type_Descriptor,0);
  iVar3 = ___RTDynamicCast(uVar2);
  if ((iVar3 != 0) && (param_2 == 0)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (char **)((uint)local_28[0] & 0xffffff00);
    local_8 = 0;
    FUN_009cf100(local_2c);
    _Str = (char ***)local_28[0];
    if (local_14 < 0x10) {
      _Str = local_28;
    }
    lVar4 = _atol((char *)_Str);
    sVar1 = (short)lVar4;
    if ((0 < sVar1) && (sVar1 <= *(short *)((int)param_1 + 0xd2))) {
      *(short *)(iVar3 + 0xc0) = sVar1;
      FUN_0098f4e0((short)param_1[0x34]);
    }
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (char **)((uint)local_28[0] & 0xffffff00);
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_009900a0 @ 009900a0 (796 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_009900a0(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 local_70 [28];
  undefined1 local_54 [32];
  undefined4 *******local_34 [5];
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18eaa;
  local_10 = ExceptionList;
  sVar3 = (short)param_2;
  if (-1 < sVar3) {
    if ((*(int *)(param_1 + 0xb0) == 0) ||
       (ExceptionList = &local_10,
       (uint)(*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 3) <= (uint)(int)sVar3)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))
                      (*(undefined4 *)(*(int *)(param_1 + 0xb0) + sVar3 * 8));
    if ((iVar4 == 0) || (*(ushort *)(iVar4 + 0x19e) < 2)) {
      FUN_005ec360();
      cVar2 = FUN_005ec040(4);
    }
    else {
      iVar5 = FUN_008c2050((int)sVar3);
      if (*(ushort *)(iVar5 + 4) < 2) {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x157);
        if (*(int *)(iVar5 + 0x14) == 0) {
          ExceptionList = local_10;
          return;
        }
        FUN_00409770(iVar5);
        local_8 = 0;
        uVar6 = FUN_004fea80(&DAT_00c48228,*(undefined2 *)(iVar4 + 0x19e));
        uVar6 = FUN_00409840(uVar6);
        local_8._0_1_ = 1;
        uVar6 = FUN_006184a0(local_70,&DAT_00caef00,uVar6);
        local_8._0_1_ = 2;
        uVar6 = FUN_006829f0(local_54,uVar6,&DAT_00c75fa0);
        local_8._0_1_ = 3;
        FUN_00404100(uVar6,0,0xffffffff);
        FUN_006703d0();
        FUN_006703d0();
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006703d0();
        if (*(int *)(param_1 + 0xfc) != 0) {
          FUN_009bca80(*(int *)(param_1 + 0xfc),1);
          *(undefined4 *)(param_1 + 0xfc) = 0;
        }
        if (*(int *)(param_1 + 0xfc) == 0) {
          local_14 = FUN_00401370(0xd8);
          local_8._0_1_ = 4;
          if (local_14 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_0098b650(param_2,*(undefined2 *)(iVar4 + 0x19e));
          }
          local_8._0_1_ = 0;
          uVar1 = (undefined1)local_8;
          local_8._0_1_ = 0;
          *(int *)(param_1 + 0xfc) = iVar5;
          if (iVar5 == 0) goto LAB_00990370;
          local_1c = 0;
          local_18 = 0;
          if (local_20 < 0x10) {
            local_34[0] = local_34;
          }
          FUN_00409840(local_34[0]);
          local_8._0_1_ = 5;
          cVar2 = FUN_009d02a0(local_54,&local_1c,3,0,3,1,*(undefined2 *)(iVar4 + 0x19e),0);
          local_8._0_1_ = 0;
          FUN_006703d0();
          if (cVar2 == '\0') {
            if (*(int **)(param_1 + 0xfc) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0xfc) + 0x98))(1);
              *(undefined4 *)(param_1 + 0xfc) = 0;
            }
            FUN_006703d0();
            ExceptionList = local_10;
            return;
          }
          pcVar7 = (char *)FUN_005f96d0(0x127);
          pcVar8 = (char *)FUN_005f96d0(0x128);
          if ((*pcVar7 != '\0') && (*pcVar8 != '\0')) {
            FUN_009ce5a0(pcVar7,pcVar8,0);
          }
        }
        else {
          if (local_20 < 0x10) {
            local_34[0] = local_34;
          }
          FUN_00409840(local_34[0]);
          local_8._0_1_ = 6;
          FUN_009cf090(local_54);
          local_8._0_1_ = 0;
          FUN_006703d0();
        }
        FUN_009ce170();
        uVar1 = (undefined1)local_8;
LAB_00990370:
        local_8._0_1_ = uVar1;
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      FUN_005ec360();
      cVar2 = FUN_005ec040(4);
    }
    if (cVar2 != '\0') {
      FUN_0098f4e0(param_2);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009903c0 @ 009903c0 (383 bytes) ---

undefined4 * __fastcall FUN_009903c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_2c [12];
  undefined4 *local_20;
  undefined1 local_1c [4];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18ef1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  FUN_009bf5e0();
  *param_1 = CShopWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0x30) = 1;
  *(undefined1 *)((int)param_1 + 0xc2) = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x42] = 0x3f800000;
  local_8 = 3;
  param_1[0x3f] = 0;
  param_1[0x41] = 0;
  FUN_009c0290(10);
  local_18 = param_1[0x36];
  if (local_18 < (uint)param_1[0x35]) {
    FUN_004dd294();
  }
  local_14 = param_1[0x35];
  if ((uint)param_1[0x36] < local_14) {
    FUN_004dd294();
  }
  FUN_008e1b00(local_1c,param_1 + 0x34,local_14,param_1 + 0x34,local_18);
  FUN_005f9fb0();
  local_18 = FUN_00401370(0x1c);
  local_8._0_1_ = 4;
  if (local_18 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_007472b0();
  }
  local_8 = CONCAT31(local_8._1_3_,3);
  param_1[0x40] = iVar1;
  if (iVar1 != 0) {
    local_18 = 10;
    FUN_006e4680(local_2c,&local_18);
    local_18 = 4;
    FUN_006e4680(local_2c,&local_18);
    puVar2 = (undefined4 *)FUN_006cf980();
    (**(code **)*puVar2)(param_1[0x40]);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00990540 @ 00990540 (371 bytes) ---

void __thiscall FUN_00990540(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18f06;
  local_10 = ExceptionList;
  local_18 = 0x68;
  if ((char)param_2 == '\0') {
    local_14 = 10;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_18);
    local_24 = 0x68;
    local_20 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(5,&local_24);
    if (*(int *)(param_1 + 0x104) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x104) + 4) = 0;
      *(undefined4 *)(param_1 + 0x104) = 0;
    }
  }
  else {
    local_14 = 0xb;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    local_18 = 0x68;
    local_14 = 0xb;
    (**(code **)(*DAT_00d76b9c + 0x10))(5,&local_18);
    if (*(int *)(param_1 + 0x104) == 0) {
      param_2 = FUN_00401370(0x28);
      local_8 = 0;
      if (param_2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_009910e0();
      }
      local_8 = 0xffffffff;
      *(int *)(param_1 + 0x104) = iVar1;
      if (iVar1 != 0) {
        param_2 = 4;
        FUN_006e4680(local_1c,&param_2);
        param_2 = 5;
        FUN_006e4680(local_1c,&param_2);
        param_2 = 10;
        FUN_006e4680(local_1c,&param_2);
        puVar2 = (undefined4 *)FUN_006cf980();
        (**(code **)*puVar2)(*(undefined4 *)(param_1 + 0x104));
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009906c0 @ 009906c0 (912 bytes) ---

undefined4 __thiscall FUN_009906c0(int *param_1,int param_2)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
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
  undefined4 *local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR: Caller is null!","UI.log","..\\ShopWnd.cpp",0x116);
  }
  if (param_1[0x3f] != 0) {
    FUN_009bca80(param_1[0x3f],1);
    param_1[0x3f] = 0;
  }
  if (*(char *)((int)param_1 + 0xc2) == '\0') {
    uVar3 = *(uint *)(*(int *)(param_2 + 8) + 4);
    if (uVar3 - 3000 < 0x5b) {
      if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) == 0) {
        if (((*(byte *)(DAT_00d71368 + 0x26) & 4) == 0) &&
           ((*(byte *)(DAT_00d71368 + 0x27) & 0x40) == 0)) {
          FUN_005ec360();
          cVar1 = FUN_005ec040(4);
          if (cVar1 == '\0') {
            return 1;
          }
        }
        uVar5 = FUN_0098d0d0(uVar3);
        FUN_009900a0(uVar5);
        return 1;
      }
      sVar2 = FUN_0098d0d0(uVar3);
      if (param_1[0x2c] == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = param_1[0x2d] - param_1[0x2c] >> 3;
      }
      if (((uint)(int)sVar2 < uVar3) && (sVar2 != -1)) {
        local_8 = (undefined4 *)FUN_008c2050((int)sVar2);
        local_8 = (undefined4 *)*local_8;
        local_c = 0x101;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_c);
        iVar4 = (**(code **)(*param_1 + 0x20))();
        local_10 = *(undefined4 *)(iVar4 + 4);
        local_14 = *(undefined4 *)(iVar4 + 8);
        local_8 = &local_14;
        local_c = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_c);
        return 1;
      }
    }
    else {
      if (uVar3 < 0x1131) {
        if (uVar3 == 0x1130) {
          iVar4 = FUN_00604210();
          if (*(int *)(iVar4 + 0x208) != 0) {
            uVar3 = FUN_00692820();
            if (((int)uVar3 >> 0x1f < *(int *)(iVar4 + 0xfc)) ||
               (((int)uVar3 >> 0x1f <= *(int *)(iVar4 + 0xfc) && (uVar3 <= *(uint *)(iVar4 + 0xf8)))
               )) {
              FUN_00634ce0();
              (**(code **)(*DAT_00d76b9c + 0x80))(7);
            }
            else {
              local_10 = FUN_005f96d0(0x2360);
              local_14 = 3;
              (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
              (**(code **)(*DAT_00d76b9c + 0x80))(2);
            }
          }
        }
        else if (uVar3 < 0x1069) {
          if (uVar3 == 0x1068) {
            *(short *)(param_1 + 0x2f) = (short)param_1[0x2f] + 1;
            FUN_0098d8f0();
          }
          else {
            if (uVar3 == 4000) goto LAB_009909b8;
            if (uVar3 == 0x1004) {
              *(short *)(param_1 + 0x2f) = (short)param_1[0x2f] + -1;
              FUN_0098d8f0();
            }
          }
        }
        else if (uVar3 == 0x10cc) {
          FUN_00990540(1);
          return 1;
        }
      }
      else if (uVar3 == 0x1194) {
        FUN_0098d4f0();
        FUN_0098d140();
      }
      else {
        if (uVar3 == 0x11f8) {
          cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x8a);
          if (cVar1 != '\0') {
            local_8 = (undefined4 *)param_1[0x33];
            local_c = 0xd3;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x8a,&local_c);
          }
          *(undefined1 *)(param_1 + 0x32) = 1;
          FUN_00634530(1);
LAB_009909b8:
          FUN_006d1f20();
          local_1c = 0x3ea;
          local_18 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(10,&local_1c);
          return 1;
        }
        if (uVar3 == 9000) {
          local_30 = 0xd8;
          local_2c = 10;
          local_28 = 0x20f4;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_30);
        }
      }
      local_1c = 0x68;
      local_18 = 10;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
      local_24 = 0x68;
      local_20 = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(5,&local_24);
      if (param_1[0x41] != 0) {
        *(undefined1 *)(param_1[0x41] + 4) = 0;
        param_1[0x41] = 0;
      }
    }
  }
  return 1;
}



// --- FUN_00990a50 @ 00990a50 (174 bytes) ---

undefined4 __thiscall FUN_00990a50(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0xfc) != 0) {
    FUN_009bca80(*(int *)(param_1 + 0xfc),1);
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (*(char *)(param_1 + 0xc2) == '\0') {
    if (iVar1 == 0x10cc) {
      FUN_00990540(1);
      return 1;
    }
    if (iVar1 == 0x1130) {
      FUN_00634ce0();
      FUN_00990540(0);
      return 1;
    }
    FUN_00990540(0);
    FUN_005ec360();
    cVar2 = FUN_005ec040(4);
    if ((cVar2 == '\0') && (iVar1 - 3000U < 0x5b)) {
      uVar3 = FUN_0098d0d0(iVar1);
      FUN_0098f4e0(uVar3);
    }
  }
  return 1;
}



// --- FUN_00990b00 @ 00990b00 (86 bytes) ---

void FUN_00990b00(void)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (*(int *)(iVar1 + 0x208) != 0) {
    iVar1 = FUN_00692820();
    if (0 < iVar1) {
      FUN_009c0f00(0);
      FUN_009c0f00(0);
      return;
    }
    FUN_009c0f00(3);
    FUN_009c0f00(3);
    FUN_00990540(0);
  }
  return;
}



// --- FUN_00990b60 @ 00990b60 (51 bytes) ---

void __thiscall FUN_00990b60(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0xf0) + 0x38))(param_2);
  (**(code **)(**(int **)(param_1 + 0xf4) + 0x38))(param_2);
  FUN_00990b00();
  return;
}



// --- FUN_00990ba0 @ 00990ba0 (980 bytes) ---

undefined4 __thiscall FUN_00990ba0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 local_6c [4];
  undefined4 ******local_68 [5];
  uint local_54;
  undefined4 local_50;
  int *local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int *local_34;
  undefined1 local_30 [8];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18f28;
  local_10 = ExceptionList;
  iVar2 = *param_2;
  if (0xd3 < iVar2) {
    if (iVar2 == 0x3e9) {
      ExceptionList = &local_10;
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_0098d4f0();
      cVar1 = FUN_009bf150();
      if (cVar1 == '\0') {
        local_18 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_18);
      }
      cVar1 = FUN_009bf710();
      if (cVar1 != '\0') {
        piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
        local_20 = (DAT_00d71354 / 2 - piVar3[2]) + *piVar3;
        local_1c = (DAT_00d71358 - (piVar3[3] - piVar3[1])) / 2;
        (**(code **)(*param_1 + 0x1c))(&local_20,0);
      }
      uVar4 = (**(code **)(*DAT_00d76c38 + 0x20))();
      cVar1 = FUN_009bf160(uVar4);
      if ((cVar1 != '\0') || (cVar1 = FUN_009bf710(), cVar1 != '\0')) {
        piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
        local_28 = piVar3[2];
        local_24 = piVar3[1];
        local_34 = &local_28;
        local_38 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_38);
        cVar1 = FUN_009bf710();
        if (cVar1 != '\0') {
          local_40 = (DAT_00d71354 / 2 - piVar3[2]) + *piVar3;
          local_3c = (DAT_00d71358 - (piVar3[3] - piVar3[1])) / 2;
          (**(code **)(*param_1 + 0x1c))(&local_40,0);
          iVar2 = (**(code **)(*param_1 + 0x20))();
          local_44 = *(undefined4 *)(iVar2 + 4);
          local_48 = *(int *)(iVar2 + 8);
          local_4c = &local_48;
          local_50 = 0x48;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_50);
        }
      }
      *(undefined1 *)(param_1 + 0x32) = 0;
      ExceptionList = local_10;
      return 1;
    }
    if (iVar2 != 0x3ea) {
      if (iVar2 != 0x3ec) {
        return 1;
      }
      ExceptionList = &local_10;
      FUN_0098d8f0();
      FUN_0098cf20();
      FUN_00990b00();
      FUN_0098d4f0();
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = &local_10;
    FUN_0098d1a0((char)param_2[1]);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar2 == 0xd3) {
    ExceptionList = &local_10;
    param_1[0x33] = param_2[1];
    cVar1 = FUN_006d6e80(&local_14,0xc9,"..\\ShopWnd.cpp");
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    FUN_0098fbf0(local_6c,param_1[0x33]);
    local_8 = 0;
    FUN_009ecf20(0x10);
    if (local_54 < 0x10) {
      local_68[0] = local_68;
    }
    param_2 = (int *)FUN_00455150(local_68[0]);
    local_8._0_1_ = 1;
    iVar2 = FUN_009bbd10(&param_2,0);
    local_8._0_1_ = 0;
    FUN_00401710();
    FUN_009ecf70(DAT_00d4499c);
    if (iVar2 != 0) {
      FUN_0047b620(0);
      *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) & 0xfff5 | 4;
      FUN_00506500(1);
      piVar3 = local_14;
      FUN_009c4920(iVar2);
      iVar2 = local_14[2];
      local_14 = (int *)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
      local_48 = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc);
      FUN_009d7950(0,0,(float)local_48,(float)(int)local_14);
      local_8._0_1_ = 2;
      (**(code **)(*piVar3 + 0x34))(local_30);
      local_8._0_1_ = 0;
      FUN_009d79a0();
    }
    FUN_006703d0();
    ExceptionList = local_10;
    return 1;
  }
  if (iVar2 == 0x7d) {
    ExceptionList = &local_10;
    cVar1 = FUN_0098f2d0((short)param_2[1]);
    if (cVar1 != '\0') {
      FUN_0098d8f0();
    }
    FUN_00990b60(piVar3[2] == 1);
    FUN_0098cf20();
    ExceptionList = local_10;
    return 1;
  }
  if (iVar2 == 0x7e) {
    ExceptionList = &local_10;
    FUN_00990540((char)param_2[1]);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar2 != 0x7f) {
    return 1;
  }
  ExceptionList = &local_10;
  FUN_00990b00();
  FUN_0098d4f0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00990f80 @ 00990f80 (48 bytes) ---

int FUN_00990f80(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (param_1 != param_2) {
    iVar2 = param_3 - (int)param_1;
    do {
      *(undefined4 *)(iVar2 + (int)param_1) = *param_1;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return param_3 + (iVar1 >> 2) * 4;
}



// --- FUN_00990fb0 @ 00990fb0 (59 bytes) ---

void __fastcall FUN_00990fb0(int param_1)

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
  FUN_008e1b00(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_00990ff0 @ 00990ff0 (30 bytes) ---

undefined4 __thiscall FUN_00990ff0(undefined4 param_1,byte param_2)

{
  FUN_0098d2f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00991020 @ 00991020 (30 bytes) ---

undefined4 __thiscall FUN_00991020(undefined4 param_1,byte param_2)

{
  FUN_0098d380();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00991050 @ 00991050 (30 bytes) ---

undefined4 __thiscall FUN_00991050(undefined4 param_1,byte param_2)

{
  FUN_0098d400();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00991080 @ 00991080 (30 bytes) ---

undefined4 __thiscall FUN_00991080(undefined4 param_1,byte param_2)

{
  FUN_0098d5a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009910b0 @ 009910b0 (35 bytes) ---

undefined4 __thiscall FUN_009910b0(int param_1,undefined4 param_2)

{
  FUN_0079e590(param_1 + 8);
  return param_2;
}



// --- FUN_009910e0 @ 009910e0 (164 bytes) ---

undefined4 * __fastcall FUN_009910e0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c18f53;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 2;
  param_1[3] = 2;
  local_8 = 0;
  *param_1 = CCursorRepair::vftable;
  iVar1 = FUN_006ced20();
  param_1[5] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar1 = FUN_006ced20();
  param_1[8] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[8] + 4) = param_1[8];
  *(undefined4 *)param_1[8] = param_1[8];
  *(undefined4 *)(param_1[8] + 8) = param_1[8];
  param_1[9] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00991190 @ 00991190 (80 bytes) ---

void __fastcall FUN_00991190(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c18f53;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCursorRepair::vftable;
  local_8 = 1;
  local_14 = param_1;
  FUN_0092c360(local_1c,param_1 + 7,*(undefined4 *)param_1[8],param_1 + 7,(undefined4 *)param_1[8]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[8]);
}



// --- FUN_00991230 @ 00991230 (30 bytes) ---

undefined4 __thiscall FUN_00991230(undefined4 param_1,byte param_2)

{
  FUN_00991190();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00991260 @ 00991260 (46 bytes) ---

undefined4 * __thiscall FUN_00991260(undefined4 *param_1,byte param_2)

{
  *param_1 = CSetPVPWnd::vftable;
  DAT_00d7794c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009912a0 @ 009912a0 (45 bytes) ---

void __thiscall FUN_009912a0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_006372f0((char)param_1[0x34]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



