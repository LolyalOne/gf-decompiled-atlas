// === GrandFantasia.exe FULL DECOMPILE batch_0479.c (funcs 19121..19160 / 52225) ===

// --- FUN_0091ad30 @ 0091ad30 (119 bytes) ---

void __thiscall FUN_0091ad30(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xc80);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xa8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0xc80);
    }
  }
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    param_2 = param_2 + 4;
  }
  else {
    param_2 = *(int *)(param_2 + 4);
  }
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(param_2,DAT_00d44290,1);
  return;
}



// --- FUN_0091adb0 @ 0091adb0 (162 bytes) ---

int FUN_0091adb0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_00b244c0();
  iVar1 = **(int **)(iVar3 + 4);
  while( true ) {
    iVar2 = *(int *)(iVar3 + 4);
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return 0;
    }
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(iVar1 + 0x10) + 0x20) == param_1) break;
    FUN_00b36cd0();
  }
  if (iVar1 == *(int *)(iVar3 + 4)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(iVar1 + 0x10);
  if (0xf < *(uint *)(iVar1 + 0x1c)) {
    return *(int *)(iVar1 + 8);
  }
  return iVar1 + 8;
}



// --- FUN_0091ae60 @ 0091ae60 (195 bytes) ---

void __thiscall FUN_0091ae60(int param_1,int param_2)

{
  ushort uVar1;
  char *_Str;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined4 *local_8;
  
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    _Str = (char *)(param_2 + 4);
  }
  else {
    _Str = *(char **)(param_2 + 4);
  }
  local_8 = (undefined4 *)(param_2 + 4);
  uVar1 = *(ushort *)(param_1 + 0xc2);
  uVar2 = _atol(_Str);
  *(uint *)(param_1 + 0xc0) = (uVar2 | (uint)uVar1 << 8) << 8;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0xc1e);
    iVar4 = ___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xa8) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0xc1e);
    }
  }
  if (0xf < *(uint *)(param_2 + 0x18)) {
    local_8 = (undefined4 *)*local_8;
  }
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(local_8,DAT_00d44290,1);
  return;
}



// --- FUN_0091af30 @ 0091af30 (161 bytes) ---

void __thiscall FUN_0091af30(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar1 = FUN_006d29c0(param_2);
  *(uint *)(param_1 + 0xc0) =
       (((uint)*(byte *)(param_1 + 0xc3) << 8 | uVar1) << 8 | (uint)*(byte *)(param_1 + 0xc1)) << 8;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0xc1d);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xa8) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0xc1d);
    }
  }
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    param_2 = param_2 + 4;
  }
  else {
    param_2 = *(int *)(param_2 + 4);
  }
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(param_2,DAT_00d44290,1);
  return;
}



// --- FUN_0091afe0 @ 0091afe0 (287 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0091b0e2) */

byte __thiscall FUN_0091afe0(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1589a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    local_8 = 0;
    bVar2 = FUN_006e3de0(&param_2,0x13ba,"..\\SpeciallyBattlefieldWnd.cpp");
    bVar3 = FUN_006e3de0(&param_2,0x13b0,"..\\SpeciallyBattlefieldWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x13b0,0x127,"..\\SpeciallyBattlefieldWnd.cpp"
                        );
    bVar5 = FUN_006e3de0(&param_2,0x13a6,"..\\SpeciallyBattlefieldWnd.cpp");
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x13a6,0x24f,"..\\SpeciallyBattlefieldWnd.cpp"
                        );
    bVar7 = FUN_0070b390(&param_2,5000,"..\\SpeciallyBattlefieldWnd.cpp");
    *(undefined4 *)(param_2 + 0xb0) = 1;
    FUN_009bfcb0();
    ExceptionList = local_10;
    return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0091b110 @ 0091b110 (23 bytes) ---

void FUN_0091b110(void)

{
  if (DAT_00d77840 != 0) {
    FUN_0091ad30();
    return;
  }
  return;
}



// --- FUN_0091b130 @ 0091b130 (119 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0091b171) */

void __thiscall FUN_0091b130(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  *param_3 = 0;
  *param_2 = 0;
  uVar3 = *(uint *)(param_1 + 0xc0);
  if (*(uint *)(param_1 + 0xc4) < uVar3) {
    FUN_004dd294();
  }
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0xc4);
    if (uVar1 < *(uint *)(param_1 + 0xc0)) {
      FUN_004dd294();
    }
    if (uVar3 == uVar1) break;
    if (*(uint *)(param_1 + 0xc4) <= uVar3) {
      FUN_004dd294();
    }
    piVar2 = param_3;
    if (*(short *)(uVar3 + 0x28) != 1) {
      piVar2 = param_2;
    }
    *piVar2 = *piVar2 + 1;
    if (*(uint *)(param_1 + 0xc4) <= uVar3) {
      FUN_004dd294();
    }
    uVar3 = uVar3 + 0x2c;
  }
  return;
}



// --- FUN_0091b1b0 @ 0091b1b0 (23 bytes) ---

void FUN_0091b1b0(void)

{
  if (DAT_00d77844 != 0) {
    FUN_0091af30();
    return;
  }
  return;
}



// --- FUN_0091b1d0 @ 0091b1d0 (23 bytes) ---

void FUN_0091b1d0(void)

{
  if (DAT_00d77844 != 0) {
    FUN_0091ae60();
    return;
  }
  return;
}



// --- FUN_0091b1f0 @ 0091b1f0 (341 bytes) ---

void __thiscall FUN_0091b1f0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  
  iVar3 = FUN_00b244c0();
  iVar6 = **(int **)(iVar3 + 4);
  while( true ) {
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar6 == iVar4) goto LAB_0091b2d0;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar6 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    iVar4 = *(int *)(iVar6 + 0x10);
    uVar1 = *(uint *)(param_2 + 0x14);
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      iVar8 = param_2 + 4;
    }
    else {
      iVar8 = *(int *)(param_2 + 4);
    }
    uVar2 = *(uint *)(iVar4 + 0x18);
    uVar7 = uVar2;
    if (uVar1 <= uVar2) {
      uVar7 = uVar1;
    }
    if (*(uint *)(iVar4 + 0x1c) < 0x10) {
      iVar4 = iVar4 + 8;
    }
    else {
      iVar4 = *(int *)(iVar4 + 8);
    }
    iVar4 = FUN_004fe2e0(iVar4,iVar8,uVar7);
    if (((iVar4 == 0) && (uVar1 <= uVar2)) && (uVar2 == uVar1)) break;
    FUN_00b36cd0();
  }
  if (iVar6 == *(int *)(iVar3 + 4)) {
    FUN_004dd294();
  }
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x20);
LAB_0091b2d0:
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar5 = FUN_009c0700(0xc1c);
    iVar6 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    *(int *)(param_1 + 0xa8) = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0xc1c);
    }
  }
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    param_2 = param_2 + 4;
  }
  else {
    param_2 = *(int *)(param_2 + 4);
  }
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(param_2,DAT_00d44290,1);
  return;
}



// --- FUN_0091b350 @ 0091b350 (23 bytes) ---

void FUN_0091b350(void)

{
  if (DAT_00d77844 != 0) {
    FUN_0091b1f0();
    return;
  }
  return;
}



// --- FUN_0091b380 @ 0091b380 (171 bytes) ---

void __fastcall FUN_0091b380(undefined4 *param_1)

{
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c158b4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CSBFInviteWnd::vftable;
  local_8 = 0;
  local_14 = param_1;
  if (*(char *)(param_1 + 0x29) == '\0') {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_006395e0(7,param_1[0x2a],0,0,local_30);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0091b430 @ 0091b430 (266 bytes) ---

undefined4 __thiscall FUN_0091b430(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c158c6;
  local_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 != 0x13a6) {
    if (iVar1 == 0x13b0) {
      ExceptionList = &local_10;
      *(undefined1 *)(param_1 + 0xa4) = 1;
      local_24 = 0xf;
      local_28 = 0;
      local_38 = local_38 & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 0;
      FUN_006395e0(7,*(undefined4 *)(param_1 + 0xa8),1,0,local_3c);
      local_8 = 0xffffffff;
      if (local_24 < 0x10) {
        local_24 = 0xf;
        local_28 = 0;
        local_38 = local_38 & 0xffffff00;
        local_18 = 0x3ea;
        local_14 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xa1,&local_18);
        ExceptionList = local_10;
        return 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    if (iVar1 != 0x13ba) {
      return 1;
    }
  }
  local_20 = 0x3ea;
  local_1c = 1;
  ExceptionList = &local_10;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xa1,&local_20);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0091b540 @ 0091b540 (309 bytes) ---

undefined4 __thiscall FUN_0091b540(int param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c158d8;
  local_10 = ExceptionList;
  if (*param_2 == 0x152) {
    uVar1 = param_2[1];
    ExceptionList = &local_10;
    *(uint *)(param_1 + 0xa8) = uVar1;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xa0))((short)((uVar1 & 0x7fff) / 100));
    if (iVar3 == 0) {
      FUN_009bca80(param_1,0);
      ExceptionList = local_10;
      return 1;
    }
    cVar2 = FUN_0070b390(&param_2,5000,"..\\SpeciallyBattlefieldWnd.cpp");
    if (cVar2 != '\0') {
      uVar4 = FUN_005f96d0(0x2d82);
      FUN_00409840(uVar4);
      local_8 = 0;
      if (*(uint *)(iVar3 + 0x1c) < 0x10) {
        iVar3 = iVar3 + 8;
      }
      else {
        iVar3 = *(int *)(iVar3 + 8);
      }
      FUN_004ff500(local_2c,&DAT_00c4f13c,iVar3);
      FUN_009c98d0(local_2c);
      FUN_006703d0();
    }
  }
  else if (*param_2 == 0x3ea) {
    ExceptionList = &local_10;
    FUN_009bca80(param_1,0);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0091b680 @ 0091b680 (147 bytes) ---

void __fastcall FUN_0091b680(int param_1)

{
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c158ea;
  local_10 = ExceptionList;
  if (DAT_00d77840 != 0) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    ExceptionList = &local_10;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    FUN_006395e0(6,*(undefined4 *)(DAT_00d77840 + 0xb8),*(undefined4 *)(param_1 + 0xc4),0,local_2c);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0091b720 @ 0091b720 (224 bytes) ---

undefined4 __thiscall
FUN_0091b720(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c158fc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("ComboBox.xml",0xc);
  local_8 = 0;
  local_11 = FUN_009bc870(local_30,param_1,0);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_009ecf70(DAT_00d4499c);
  if (local_11 != '\0') {
    FUN_00992c30(param_4);
    FUN_00991e70(0x46);
    (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0091b810 @ 0091b810 (2496 bytes) ---

void __fastcall FUN_0091b810(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined1 local_3c [4];
  undefined4 ***local_38 [4];
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1590e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0091b130(&local_1c,&local_20);
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 ***)((uint)local_38[0] & 0xffffff00);
  local_8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CText::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar4 = FUN_009c0700(0xbc2);
    iVar5 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    *(int *)(param_1 + 0xa8) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0xbc2);
    }
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d6a);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar5 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar5 + 4);
  }
  pcVar6 = pcVar9;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar9,(int)pcVar6 - (int)(pcVar9 + 1));
  FUN_004ff500(local_3c,&DAT_00c48228,local_20);
  ppppuVar8 = (undefined4 ****)local_38[0];
  if (local_24 < 0x10) {
    ppppuVar8 = local_38;
  }
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(ppppuVar8,DAT_00d44290,1);
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CText::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar4 = FUN_009c0700(0xbc3);
    iVar5 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    *(int *)(param_1 + 0xa8) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0xbc3);
    }
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d6b);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar5 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar5 + 4);
  }
  pcVar6 = pcVar9;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar9,(int)pcVar6 - (int)(pcVar9 + 1));
  FUN_004ff500(local_3c,&DAT_00c48228,local_1c);
  ppppuVar8 = (undefined4 ****)local_38[0];
  if (local_24 < 0x10) {
    ppppuVar8 = local_38;
  }
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(ppppuVar8,DAT_00d44290,1);
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar4 = FUN_009c0700(0x962);
    iVar5 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    *(int *)(param_1 + 0xb0) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0x962);
    }
  }
  iVar5 = FUN_009d4110();
  if (*(int *)(param_1 + 0xc0) == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = (*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x2c;
  }
  local_1c = 0xf;
  if (iVar10 < 1) {
    iVar10 = 1;
  }
  else if (0xe < iVar10) goto LAB_0091ba52;
  local_1c = iVar10;
LAB_0091ba52:
  if (iVar10 - local_1c < iVar5) {
    iVar5 = iVar10 - local_1c;
  }
  FUN_009d3f30(iVar10);
  FUN_009d3f70(0);
  FUN_009d4070(local_1c);
  FUN_009d3fb0(iVar5);
  FUN_009d42e0();
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CButton::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar4 = FUN_009c0700(0x960);
    iVar7 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    *(int *)(param_1 + 0xa4) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0x960);
    }
  }
  FUN_009c0f00((-(uint)(iVar5 != 0) & 0xfffffffd) + 3);
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CButton::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar4 = FUN_009c0700(0x961);
    iVar7 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    *(int *)(param_1 + 0xa4) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0x961);
    }
  }
  FUN_009c0f00((local_1c < iVar10 - iVar5) - 1U & 3);
  iVar5 = 0;
  local_20 = 0;
  local_14 = FUN_009d4110();
  local_18 = local_14 * 0x2c;
  local_1c = 0xfa1;
  while( true ) {
    iVar10 = *(int *)(param_1 + 0xc0);
    if (iVar10 != 0) {
      iVar10 = (*(int *)(param_1 + 0xc4) - iVar10) / 0x2c;
    }
    if (iVar10 <= (int)local_14) break;
    if (0x1036 < local_1c) goto LAB_0091c1b0;
    if (*(int *)(param_1 + 4) != 0) {
      uVar14 = 0;
      pTVar13 = &CText::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      iVar10 = local_1c + -1;
      uVar4 = FUN_009c0700(iVar10);
      iVar5 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
      *(int *)(param_1 + 0xa8) = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar10);
      }
    }
    uVar3 = local_14;
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x2c) <= local_14)) {
      FUN_004dd294();
    }
    iVar5 = local_18 + 4 + *(int *)(param_1 + 0xc0);
    if (*(uint *)(local_18 + 0x1c + *(int *)(param_1 + 0xc0)) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar5,DAT_00d44290,1);
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x2c) <= uVar3)) {
      FUN_004dd294();
    }
    FUN_009cc260("EnchantListLock1=%d\n" +
                 (-(uint)(*(char *)(local_18 + 0x2a + *(int *)(param_1 + 0xc0)) != '\0') &
                 0xff373738) + 8);
    iVar5 = local_1c;
    if (*(int *)(param_1 + 4) != 0) {
      uVar14 = 0;
      pTVar13 = &CText::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar4 = FUN_009c0700(local_1c);
      iVar10 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
      *(int *)(param_1 + 0xa8) = iVar10;
      if (iVar10 == 0) {
        FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar5);
      }
    }
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x2c) <= uVar3)) {
      FUN_004dd294();
    }
    iVar5 = local_18;
    pcVar6 = (char *)FUN_004fea80(&DAT_00c48228,
                                  (int)*(short *)(*(int *)(param_1 + 0xc0) + 0x20 + local_18));
    pcVar9 = pcVar6;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar9 - (int)(pcVar6 + 1));
    ppppuVar8 = (undefined4 ****)local_38[0];
    if (local_24 < 0x10) {
      ppppuVar8 = local_38;
    }
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(ppppuVar8,DAT_00d44290,1);
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x2c) <= local_14)) {
      FUN_004dd294();
    }
    FUN_009cc260("EnchantListLock1=%d\n" +
                 (-(uint)(*(char *)(iVar5 + 0x2a + *(int *)(param_1 + 0xc0)) != '\0') & 0xff373738)
                 + 8);
    if (*(int *)(param_1 + 4) != 0) {
      uVar14 = 0;
      pTVar13 = &CText::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      iVar10 = local_1c + 1;
      uVar4 = FUN_009c0700(iVar10);
      iVar5 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
      *(int *)(param_1 + 0xa8) = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar10);
      }
    }
    piVar2 = DAT_00d7c4e4;
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x2c) <= local_14)) {
      FUN_004dd294();
    }
    iVar5 = *(int *)(param_1 + 0xc0) + local_18;
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x2c) <= local_14)) {
      FUN_004dd294();
    }
    iVar5 = (**(code **)(*piVar2 + 0xc))
                      (*(undefined4 *)(*(int *)(param_1 + 0xc0) + local_18 + 0x24),
                       *(undefined1 *)(iVar5 + 0x20));
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0x1c) < 0x10) {
        iVar5 = iVar5 + 8;
      }
      else {
        iVar5 = *(int *)(iVar5 + 8);
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar5,DAT_00d44290,1);
    }
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x2c) <= local_14)) {
      FUN_004dd294();
    }
    iVar10 = local_18;
    FUN_009cc260("EnchantListLock1=%d\n" +
                 (-(uint)(*(char *)(local_18 + 0x2a + *(int *)(param_1 + 0xc0)) != '\0') &
                 0xff373738) + 8);
    if (*(int *)(param_1 + 4) != 0) {
      uVar14 = 0;
      pTVar13 = &CText::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      iVar7 = local_1c + 2;
      uVar4 = FUN_009c0700(iVar7);
      iVar5 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
      *(int *)(param_1 + 0xa8) = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar7);
      }
    }
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x2c) <= local_14)) {
      FUN_004dd294();
    }
    if (*(short *)(iVar10 + 0x28 + *(int *)(param_1 + 0xc0)) == 1) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00caa5f4,DAT_00d44290);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00caa5f0,DAT_00d44290,1);
    }
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x2c) <= local_14)) {
      FUN_004dd294();
    }
    FUN_009cc260("EnchantListLock1=%d\n" +
                 (-(uint)(*(char *)(iVar10 + 0x2a + *(int *)(param_1 + 0xc0)) != '\0') & 0xff373738)
                 + 8);
    iVar5 = local_20 + 1;
    local_14 = local_14 + 1;
    local_18 = iVar10 + 0x2c;
    local_1c = local_1c + 10;
    local_20 = iVar5;
  }
  if (iVar5 < 0xf) {
    local_20 = 0xf - iVar5;
    iVar5 = iVar5 * 10 + 0xfa1;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar14 = 0;
        pTVar13 = &CText::RTTI_Type_Descriptor;
        pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar11 = 0;
        uVar4 = FUN_009c0700(iVar5 + -1);
        iVar10 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
        *(int *)(param_1 + 0xa8) = iVar10;
        if (iVar10 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar5 + -1);
        }
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      if (*(int *)(param_1 + 4) != 0) {
        uVar14 = 0;
        pTVar13 = &CText::RTTI_Type_Descriptor;
        pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar11 = 0;
        uVar4 = FUN_009c0700(iVar5);
        iVar10 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
        *(int *)(param_1 + 0xa8) = iVar10;
        if (iVar10 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar5);
        }
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      if (*(int *)(param_1 + 4) != 0) {
        uVar14 = 0;
        pTVar13 = &CText::RTTI_Type_Descriptor;
        pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar11 = 0;
        uVar4 = FUN_009c0700(iVar5 + 1);
        iVar10 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
        *(int *)(param_1 + 0xa8) = iVar10;
        if (iVar10 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar5 + 1);
        }
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      if (*(int *)(param_1 + 4) != 0) {
        uVar14 = 0;
        pTVar13 = &CText::RTTI_Type_Descriptor;
        pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar11 = 0;
        uVar4 = FUN_009c0700(iVar5 + 2);
        iVar10 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
        *(int *)(param_1 + 0xa8) = iVar10;
        if (iVar10 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar5 + 2);
        }
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      iVar5 = iVar5 + 10;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
LAB_0091c1b0:
  if (local_24 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_38[0]);
}



// --- FUN_0091c1e0 @ 0091c1e0 (215 bytes) ---

undefined4 __thiscall
FUN_0091c1e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15920;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("ComboBox.xml",0xc);
  local_8 = 0;
  local_11 = FUN_009bc870(local_30,param_1,0);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_009ecf70(DAT_00d4499c);
  if (local_11 != '\0') {
    FUN_00992c30(param_4);
    (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0091c2c0 @ 0091c2c0 (201 bytes) ---

void __fastcall FUN_0091c2c0(undefined4 *param_1)

{
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c15948;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CSpecialBattlefieldWnd::vftable;
  local_8 = 1;
  DAT_00d77844 = 0;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_14 = param_1;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_006395e0(8,0,0,0,local_30);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  if (param_1[0x34] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x34]);
  }
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0091c390 @ 0091c390 (435 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0091c390(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 ****ppppuVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 ***local_38 [4];
  undefined4 local_28;
  uint local_24;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1596a;
  local_10 = ExceptionList;
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 ***)((uint)local_38[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (param_3 < 0x14) {
    if (param_3 < 10) {
      pcVar11 = "bf00%d.dds";
    }
    else {
      pcVar11 = "bf0%d.dds";
    }
    pcVar6 = (char *)FUN_004fea80(pcVar11,param_3);
    pcVar11 = pcVar6;
    do {
      cVar3 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar3 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar11 - (int)(pcVar6 + 1));
    FUN_009ecf20(0x10);
    puVar1 = (undefined4 *)(param_1 + 0xac);
    FUN_006d6e80(puVar1,param_2,"..\\SpeciallyBattlefieldWnd.cpp");
    ppppuVar7 = (undefined4 ****)local_38[0];
    if (local_24 < 0x10) {
      ppppuVar7 = local_38;
    }
    param_3 = FUN_00455150(ppppuVar7);
    local_8._0_1_ = 1;
    iVar8 = FUN_009bbd10(&param_3,1);
    iVar5 = param_3;
    local_8._0_1_ = 0;
    if (param_3 != 0) {
      uVar4 = *(undefined2 *)(param_3 + -2);
      piVar9 = (int *)(param_3 + -8);
      LOCK();
      iVar2 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar5,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    piVar9 = (int *)*puVar1;
    if (iVar8 != 0) {
      FUN_009c4920(iVar8);
      uVar10 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8._0_1_ = 2;
      (**(code **)(*(int *)*puVar1 + 0x34))(uVar10);
      local_8._0_1_ = 0;
      FUN_009d79a0();
      piVar9 = (int *)*puVar1;
    }
    (**(code **)(*piVar9 + 0x38))(iVar8 != 0);
    FUN_009ecf70(DAT_00d4499c);
    (**(code **)(*(int *)*puVar1 + 0x38))(1);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
  }
  if (local_24 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_38[0]);
}



// --- FUN_0091c550 @ 0091c550 (396 bytes) ---

void __thiscall FUN_0091c550(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 ***pppuVar7;
  char *pcVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_4c [4];
  undefined4 local_48;
  uint local_34;
  undefined4 **local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15984;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    ExceptionList = &local_10;
    uVar3 = FUN_009c0700(param_2);
    iVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    *(int *)(param_1 + 0xa8) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",param_2);
    }
  }
  bVar2 = *(byte *)(param_3 + 10);
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xa0))((uint)bVar2 + *(int *)(param_3 + 4) * 10);
  if (iVar4 == 0) {
    (**(code **)(**(int **)(local_14 + 0xa8) + 0x38))(0);
  }
  else {
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    iVar5 = FUN_006d3f90(local_4c,(uint)bVar2);
    local_8._0_1_ = 1;
    if (*(uint *)(iVar4 + 0x1c) < 0x10) {
      iVar4 = iVar4 + 8;
    }
    else {
      iVar4 = *(int *)(iVar4 + 8);
    }
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    pcVar6 = (char *)FUN_004fea80("Lv%s %s %d",iVar5,iVar4,*(undefined1 *)(param_3 + 0xb));
    pcVar8 = pcVar6;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar8 - (int)(pcVar6 + 1));
    iVar4 = local_14;
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    pppuVar7 = (undefined4 ***)local_2c[0];
    if (local_18 < 0x10) {
      pppuVar7 = local_2c;
    }
    (**(code **)(**(int **)(local_14 + 0xa8) + 0x48))(pppuVar7,DAT_00d44290,1);
    (**(code **)(**(int **)(iVar4 + 0xa8) + 0x38))(1);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0091c700 @ 0091c700 (277 bytes) ---

void __thiscall FUN_0091c700(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 ***pppuVar5;
  char *pcVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_2c [4];
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15996;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(param_2);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    *(int *)(param_1 + 0xa8) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",param_2);
    }
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d68);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar3 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar3 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  pcVar4 = pcVar6;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
  local_8 = 0;
  FUN_004ff500(local_2c,&DAT_00caa6c8,param_3);
  pppuVar5 = (undefined4 ***)local_28[0];
  if (local_14 < 0x10) {
    pppuVar5 = local_28;
  }
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(pppuVar5,DAT_00d44290,1);
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0091c820 @ 0091c820 (1287 bytes) ---

void __fastcall FUN_0091c820(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 ***pppuVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined4 **local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c159a8;
  local_10 = ExceptionList;
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
  local_8 = 0;
  if (*(int *)(param_1 + 0xd0) == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = (*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xc;
  }
  if (*(int *)(param_1 + 0xd0) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xc;
  }
  iVar7 = (uint)(uVar6 % 5 != 0) + uVar9 / 5;
  ExceptionList = &local_10;
  if ((iVar7 != 0) && (ExceptionList = &local_10, *(int *)(param_1 + 0xc4) == 0)) {
    ExceptionList = &local_10;
    *(undefined4 *)(param_1 + 0xc4) = 1;
  }
  if (iVar7 < *(int *)(param_1 + 0xc4)) {
    *(int *)(param_1 + 0xc4) = iVar7;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CText::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0xbc2);
    iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xa8) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0xbc2);
    }
  }
  pcVar4 = (char *)FUN_004fea80("%d/%d",*(undefined4 *)(param_1 + 0xc4),iVar7);
  pcVar8 = pcVar4;
  do {
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar8 - (int)(pcVar4 + 1));
  pppuVar5 = (undefined4 ***)local_30[0];
  if (local_1c < 0x10) {
    pppuVar5 = local_30;
  }
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(pppuVar5,DAT_00d44290,1);
  if (*(int *)(param_1 + 0xc4) < 1) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(int *)(param_1 + 0xc4) * 5 - 5;
  }
  local_18 = 0;
  iVar7 = uVar9 * 0xc;
  local_14 = 4000;
  while( true ) {
    iVar3 = *(int *)(param_1 + 0xd0);
    if (iVar3 != 0) {
      iVar3 = (*(int *)(param_1 + 0xd4) - iVar3) / 0xc;
    }
    if (iVar3 <= (int)uVar9) break;
    if (0xfd1 < local_14) goto LAB_0091cd07;
    if ((*(int *)(param_1 + 0xd0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xc) <= uVar9)) {
      FUN_004dd294();
    }
    FUN_0091c390(local_14 + -0xaf0,*(undefined4 *)(*(int *)(param_1 + 0xd0) + 4 + iVar7));
    if ((*(int *)(param_1 + 0xd0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xc) <= uVar9)) {
      FUN_004dd294();
    }
    FUN_0091c550(local_14,*(int *)(param_1 + 0xd0) + iVar7);
    if ((*(int *)(param_1 + 0xd0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xc) <= uVar9)) {
      FUN_004dd294();
    }
    FUN_0091c700(local_14 + 1,*(undefined1 *)(*(int *)(param_1 + 0xd0) + 9 + iVar7));
    if ((*(int *)(param_1 + 0xd0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xc) <= uVar9)) {
      FUN_004dd294();
    }
    FUN_0091a9c0(local_18,*(uint *)(iVar7 + 8 + *(int *)(param_1 + 0xd0)) & 0xff);
    local_18 = local_18 + 1;
    local_14 = local_14 + 10;
    iVar7 = iVar7 + 0xc;
    uVar9 = uVar9 + 1;
  }
  if (local_18 < 5) {
    iVar7 = (local_18 * 5 + 2000) * 2;
    local_18 = 5 - local_18;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CPicture::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar2 = FUN_009c0700(iVar7 + -0xaf0);
        iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
        *(int *)(param_1 + 0xac) = iVar3;
        if (iVar3 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar7 + -0xaf0);
        }
      }
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
      if (*(int *)(param_1 + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CText::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar2 = FUN_009c0700(iVar7);
        iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
        *(int *)(param_1 + 0xa8) = iVar3;
        if (iVar3 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar7);
        }
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
      if (*(int *)(param_1 + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CText::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar2 = FUN_009c0700(iVar7 + 1);
        iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
        *(int *)(param_1 + 0xa8) = iVar3;
        if (iVar3 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar7 + 1);
        }
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
      if (*(int *)(param_1 + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CText::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar2 = FUN_009c0700(iVar7 + 2);
        iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
        *(int *)(param_1 + 0xa8) = iVar3;
        if (iVar3 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar7 + 2);
        }
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
      if (*(int *)(param_1 + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CButton::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar2 = FUN_009c0700(iVar7 + -0x76c);
        iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
        *(int *)(param_1 + 0xa4) = iVar3;
        if (iVar3 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar7 + -0x76c);
        }
      }
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
      if (*(int *)(param_1 + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CButton::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar2 = FUN_009c0700(iVar7 + -0x76b);
        iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
        *(int *)(param_1 + 0xa4) = iVar3;
        if (iVar3 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar7 + -0x76b);
        }
      }
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
      iVar7 = iVar7 + 10;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
LAB_0091cd07:
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0091cd30 @ 0091cd30 (1393 bytes) ---

byte __thiscall FUN_0091cd30(int param_1,undefined4 ****param_2)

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
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  int iVar30;
  char *pcVar31;
  undefined4 uVar32;
  char *pcVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  undefined4 uVar38;
  TypeDescriptor *pTVar39;
  TypeDescriptor *pTVar40;
  undefined4 uVar41;
  undefined1 local_2c [4];
  undefined4 ***local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c159ba;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 ***)((uint)local_28[0] & 0xffffff00);
  piVar1 = (int *)(param_1 + 0xa8);
  local_8 = 0;
  bVar3 = FUN_006d6e20(piVar1,3000,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),3000,0x2d69,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0xa4,2000,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar6 = FUN_006d6e20(piVar1,0xbc2,"..\\SpeciallyBattlefieldWnd.cpp");
  iVar30 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d6a);
  if (*(uint *)(iVar30 + 0x18) < 0x10) {
    pcVar33 = (char *)(iVar30 + 4);
  }
  else {
    pcVar33 = *(char **)(iVar30 + 4);
  }
  pcVar31 = pcVar33;
  do {
    cVar2 = *pcVar31;
    pcVar31 = pcVar31 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar33,(int)pcVar31 - (int)(pcVar33 + 1));
  FUN_004ff500(local_2c,&DAT_00c48228,0);
  if (local_14 < 0x10) {
    param_2 = local_28;
  }
  else {
    param_2 = (undefined4 ****)local_28[0];
  }
  (**(code **)(*(int *)*piVar1 + 0x48))(param_2,DAT_00d44290,1);
  bVar7 = FUN_006d6e20(piVar1,0xbc3,"..\\SpeciallyBattlefieldWnd.cpp");
  iVar30 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d6b);
  if (*(uint *)(iVar30 + 0x18) < 0x10) {
    pcVar33 = (char *)(iVar30 + 4);
  }
  else {
    pcVar33 = *(char **)(iVar30 + 4);
  }
  pcVar31 = pcVar33;
  do {
    cVar2 = *pcVar31;
    pcVar31 = pcVar31 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar33,(int)pcVar31 - (int)(pcVar33 + 1));
  FUN_004ff500(local_2c,&DAT_00c48228,0);
  if (local_14 < 0x10) {
    param_2 = local_28;
  }
  else {
    param_2 = (undefined4 ****)local_28[0];
  }
  (**(code **)(*(int *)*piVar1 + 0x48))(param_2,DAT_00d44290,1);
  bVar8 = FUN_006d6e20(piVar1,0xce3,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xce3,0x2d6c,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar10 = FUN_0070b390(param_1 + 0xb4,0xce4,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar11 = FUN_006d6e20(piVar1,0xc81,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar12 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xc81,0x2d6d,"..\\SpeciallyBattlefieldWnd.cpp")
  ;
  bVar13 = FUN_006e3de0(param_1 + 0xa4,0x8fc,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar14 = FUN_006d6e20(piVar1,0xc80,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar15 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xc80,0x2d6e,"..\\SpeciallyBattlefieldWnd.cpp")
  ;
  bVar16 = FUN_006e3de0(param_1 + 0xa4,0x898,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar17 = FUN_006e3de0(param_1 + 0xa4,0x834,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar18 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x834,0x292b,"..\\SpeciallyBattlefieldWnd.cpp")
  ;
  bVar19 = FUN_006e3de0(param_1 + 0xa4,0x960,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar20 = FUN_006e3de0(param_1 + 0xa4,0x961,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar21 = FUN_0070b400(param_1 + 0xb0,0x962,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar22 = FUN_006d6e20(piVar1,0xc1c,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar23 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xc1c,0x1a4,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar24 = FUN_006d6e20(piVar1,0xc1d,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar25 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xc1d,0x1a5,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar26 = FUN_006d6e20(piVar1,0xc1e,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar27 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xc1e,0x1a6,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar28 = FUN_006d6e20(piVar1,0xc1f,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar29 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xc1f,0x3be,"..\\SpeciallyBattlefieldWnd.cpp");
  bVar29 = bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 &
           bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 & bVar22 &
           bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29;
  param_2 = (undefined4 ****)0xfa1;
  do {
    if (*(int *)(param_1 + 4) == 0) {
      bVar34 = false;
    }
    else {
      uVar41 = 0;
      pTVar40 = &CText::RTTI_Type_Descriptor;
      pTVar39 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar38 = 0;
      uVar32 = FUN_009c0700((int)param_2 + -1);
      iVar30 = ___RTDynamicCast(uVar32,uVar38,pTVar39,pTVar40,uVar41);
      *piVar1 = iVar30;
      if (iVar30 == 0) {
        FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",(int)param_2 + -1);
      }
      bVar34 = *piVar1 != 0;
    }
    if (*(int *)(param_1 + 4) == 0) {
      bVar35 = false;
    }
    else {
      uVar41 = 0;
      pTVar40 = &CText::RTTI_Type_Descriptor;
      pTVar39 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar38 = 0;
      uVar32 = FUN_009c0700(param_2);
      iVar30 = ___RTDynamicCast(uVar32,uVar38,pTVar39,pTVar40,uVar41);
      *piVar1 = iVar30;
      if (iVar30 == 0) {
        FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",param_2);
      }
      bVar35 = *piVar1 != 0;
    }
    if (*(int *)(param_1 + 4) == 0) {
      bVar36 = false;
    }
    else {
      uVar41 = 0;
      pTVar40 = &CText::RTTI_Type_Descriptor;
      pTVar39 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar38 = 0;
      uVar32 = FUN_009c0700((int)param_2 + 1);
      iVar30 = ___RTDynamicCast(uVar32,uVar38,pTVar39,pTVar40,uVar41);
      *piVar1 = iVar30;
      if (iVar30 == 0) {
        FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",(int)param_2 + 1);
      }
      bVar36 = *piVar1 != 0;
    }
    if (*(int *)(param_1 + 4) == 0) {
      bVar37 = false;
    }
    else {
      uVar41 = 0;
      pTVar40 = &CText::RTTI_Type_Descriptor;
      pTVar39 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar38 = 0;
      uVar32 = FUN_009c0700((int)param_2 + 2);
      iVar30 = ___RTDynamicCast(uVar32,uVar38,pTVar39,pTVar40,uVar41);
      *piVar1 = iVar30;
      if (iVar30 == 0) {
        FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",(int)param_2 + 2);
      }
      bVar37 = *piVar1 != 0;
    }
    param_2 = (undefined4 ****)((int)param_2 + 10);
    bVar29 = bVar29 & bVar34 & bVar35 & bVar36 & bVar37;
  } while ((int)param_2 < 0x1037);
  FUN_0091b810();
  FUN_009bfcb0();
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  ExceptionList = local_10;
  return bVar29;
}



// --- FUN_0091d2b0 @ 0091d2b0 (29 bytes) ---

undefined4 FUN_0091d2b0(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x962) {
    FUN_0091b810();
  }
  return 1;
}



// --- FUN_0091d2d0 @ 0091d2d0 (150 bytes) ---

undefined4 __thiscall FUN_0091d2d0(int param_1,int param_2)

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
    pTVar6 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x962);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xb0) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0x962);
    }
  }
  iVar2 = FUN_009d4110();
  iVar2 = iVar2 - param_2;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  iVar3 = FUN_009d40b0();
  if (iVar3 < iVar2) {
    iVar2 = FUN_009d40b0();
  }
  FUN_009d3fb0(iVar2);
  FUN_0091b810();
  return 1;
}



// --- FUN_0091d370 @ 0091d370 (1418 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0091d8dc) */

byte __thiscall FUN_0091d370(int param_1,undefined4 param_2)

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
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  int iVar24;
  undefined4 uVar25;
  int iVar26;
  undefined4 uVar27;
  TypeDescriptor *pTVar28;
  TypeDescriptor *pTVar29;
  undefined4 uVar30;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c159cc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    local_8 = 0;
    bVar2 = FUN_006d6e20(param_1 + 0xa8,3000,"..\\SpeciallyBattlefieldWnd.cpp");
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),3000,0x2d5f,"..\\SpeciallyBattlefieldWnd.cpp")
    ;
    iVar26 = param_1 + 0xa4;
    bVar4 = FUN_006e3de0(iVar26,2000,"..\\SpeciallyBattlefieldWnd.cpp");
    bVar5 = FUN_006d6e20(param_1 + 0xa8,0xc1c,"..\\SpeciallyBattlefieldWnd.cpp");
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xc1c,0x2d63,"..\\SpeciallyBattlefieldWnd.cpp"
                        );
    bVar7 = FUN_006e3de0(iVar26,0x898,"..\\SpeciallyBattlefieldWnd.cpp");
    bVar8 = FUN_006d6e20(param_1 + 0xa8,0xc1d,"..\\SpeciallyBattlefieldWnd.cpp");
    bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xc1d,0x2d64,"..\\SpeciallyBattlefieldWnd.cpp"
                        );
    bVar10 = FUN_006e3de0(iVar26,0x899,"..\\SpeciallyBattlefieldWnd.cpp");
    bVar11 = FUN_006d6e20(param_1 + 0xa8,0xc1e,"..\\SpeciallyBattlefieldWnd.cpp");
    bVar12 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xc1e,0x2d65,
                          "..\\SpeciallyBattlefieldWnd.cpp");
    bVar13 = FUN_006e3de0(iVar26,0x89a,"..\\SpeciallyBattlefieldWnd.cpp");
    bVar14 = FUN_006e3de0(iVar26,0x7e4,"..\\SpeciallyBattlefieldWnd.cpp");
    bVar15 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7e4,0x2d66,
                          "..\\SpeciallyBattlefieldWnd.cpp");
    bVar16 = FUN_006e3de0(iVar26,0x7e5,"..\\SpeciallyBattlefieldWnd.cpp");
    bVar17 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7e5,0x2d67,
                          "..\\SpeciallyBattlefieldWnd.cpp");
    bVar17 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
             bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17;
    iVar26 = 4000;
    do {
      if (*(int *)(param_1 + 4) == 0) {
        bVar23 = false;
      }
      else {
        uVar30 = 0;
        pTVar29 = &CPicture::RTTI_Type_Descriptor;
        pTVar28 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar27 = 0;
        uVar25 = FUN_009c0700(iVar26 + -0xaf0);
        iVar24 = ___RTDynamicCast(uVar25,uVar27,pTVar28,pTVar29,uVar30);
        *(int *)(param_1 + 0xac) = iVar24;
        if (iVar24 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar26 + -0xaf0);
        }
        bVar23 = *(int *)(param_1 + 0xac) != 0;
      }
      if (*(int *)(param_1 + 4) == 0) {
        bVar18 = false;
      }
      else {
        uVar30 = 0;
        pTVar29 = &CText::RTTI_Type_Descriptor;
        pTVar28 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar27 = 0;
        uVar25 = FUN_009c0700(iVar26);
        iVar24 = ___RTDynamicCast(uVar25,uVar27,pTVar28,pTVar29,uVar30);
        *(int *)(param_1 + 0xa8) = iVar24;
        if (iVar24 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar26);
        }
        bVar18 = *(int *)(param_1 + 0xa8) != 0;
      }
      if (*(int *)(param_1 + 4) == 0) {
        bVar19 = false;
      }
      else {
        uVar30 = 0;
        pTVar29 = &CText::RTTI_Type_Descriptor;
        pTVar28 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar27 = 0;
        uVar25 = FUN_009c0700(iVar26 + 1);
        iVar24 = ___RTDynamicCast(uVar25,uVar27,pTVar28,pTVar29,uVar30);
        *(int *)(param_1 + 0xa8) = iVar24;
        if (iVar24 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar26 + 1);
        }
        bVar19 = *(int *)(param_1 + 0xa8) != 0;
      }
      if (*(int *)(param_1 + 4) == 0) {
        bVar20 = false;
      }
      else {
        uVar30 = 0;
        pTVar29 = &CText::RTTI_Type_Descriptor;
        pTVar28 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar27 = 0;
        uVar25 = FUN_009c0700(iVar26 + 2);
        iVar24 = ___RTDynamicCast(uVar25,uVar27,pTVar28,pTVar29,uVar30);
        *(int *)(param_1 + 0xa8) = iVar24;
        if (iVar24 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar26 + 2);
        }
        bVar20 = *(int *)(param_1 + 0xa8) != 0;
      }
      if (*(int *)(param_1 + 4) == 0) {
        bVar21 = false;
      }
      else {
        uVar30 = 0;
        pTVar29 = &CButton::RTTI_Type_Descriptor;
        pTVar28 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar27 = 0;
        uVar25 = FUN_009c0700(iVar26 + -0x76c);
        iVar24 = ___RTDynamicCast(uVar25,uVar27,pTVar28,pTVar29,uVar30);
        *(int *)(param_1 + 0xa4) = iVar24;
        if (iVar24 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar26 + -0x76c);
        }
        bVar21 = *(int *)(param_1 + 0xa4) != 0;
      }
      if (*(int *)(param_1 + 4) == 0) {
        bVar22 = false;
      }
      else {
        uVar30 = 0;
        pTVar29 = &CButton::RTTI_Type_Descriptor;
        pTVar28 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar27 = 0;
        uVar25 = FUN_009c0700(iVar26 + -0x76b);
        iVar24 = ___RTDynamicCast(uVar25,uVar27,pTVar28,pTVar29,uVar30);
        *(int *)(param_1 + 0xa4) = iVar24;
        if (iVar24 == 0) {
          FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",iVar26 + -0x76b);
        }
        bVar22 = *(int *)(param_1 + 0xa4) != 0;
      }
      iVar26 = iVar26 + 10;
      bVar17 = bVar17 & bVar23 & bVar18 & bVar19 & bVar20 & bVar21 & bVar22;
    } while (iVar26 < 0xfd2);
    if (*(int *)(param_1 + 4) == 0) {
      bVar23 = false;
    }
    else {
      uVar30 = 0;
      pTVar29 = &CButton::RTTI_Type_Descriptor;
      pTVar28 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar27 = 0;
      uVar25 = FUN_009c0700(0x7da);
      iVar26 = ___RTDynamicCast(uVar25,uVar27,pTVar28,pTVar29,uVar30);
      *(int *)(param_1 + 0xa4) = iVar26;
      if (iVar26 == 0) {
        FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0x7da);
      }
      bVar23 = *(int *)(param_1 + 0xa4) != 0;
    }
    if (*(int *)(param_1 + 4) == 0) {
      bVar18 = false;
    }
    else {
      uVar30 = 0;
      pTVar29 = &CButton::RTTI_Type_Descriptor;
      pTVar28 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar27 = 0;
      uVar25 = FUN_009c0700(0x7db);
      iVar26 = ___RTDynamicCast(uVar25,uVar27,pTVar28,pTVar29,uVar30);
      *(int *)(param_1 + 0xa4) = iVar26;
      if (iVar26 == 0) {
        FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0x7db);
      }
      bVar18 = *(int *)(param_1 + 0xa4) != 0;
    }
    if (*(int *)(param_1 + 4) == 0) {
      bVar19 = false;
    }
    else {
      uVar30 = 0;
      pTVar29 = &CText::RTTI_Type_Descriptor;
      pTVar28 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar27 = 0;
      uVar25 = FUN_009c0700(0xbc2);
      iVar26 = ___RTDynamicCast(uVar25,uVar27,pTVar28,pTVar29,uVar30);
      *(int *)(param_1 + 0xa8) = iVar26;
      if (iVar26 == 0) {
        FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0xbc2);
      }
      bVar19 = *(int *)(param_1 + 0xa8) != 0;
    }
    if (*(int *)(param_1 + 4) == 0) {
      bVar20 = false;
    }
    else {
      uVar30 = 0;
      pTVar29 = &CPicture::RTTI_Type_Descriptor;
      pTVar28 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar27 = 0;
      uVar25 = FUN_009c0700(0x514);
      iVar26 = ___RTDynamicCast(uVar25,uVar27,pTVar28,pTVar29,uVar30);
      *(int *)(param_1 + 0xac) = iVar26;
      if (iVar26 == 0) {
        FUN_009bfc70("..\\SpeciallyBattlefieldWnd.cpp",0x514);
      }
      bVar20 = *(int *)(param_1 + 0xac) != 0;
    }
    *(undefined1 *)(*(int *)(param_1 + 0xac) + 0x3c) = 0;
    FUN_0091c820();
    FUN_009bfcb0();
    ExceptionList = local_10;
    return bVar20 & bVar17 & bVar23 & bVar18 & bVar19;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0091d900 @ 0091d900 (182 bytes) ---

undefined4 * __fastcall FUN_0091d900(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c159ec;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CSpecialBattlefieldWnd::vftable;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  local_8 = 1;
  FUN_009c0290(0xa0);
  FUN_009bf5a0();
  if (DAT_00d77844 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CSpecialBattlefieldWnd!","UI.log",
                 "..\\SpeciallyBattlefieldWnd.cpp",0x22c);
  }
  DAT_00d77844 = param_1;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0091d9c0 @ 0091d9c0 (33 bytes) ---

void FUN_0091d9c0(undefined4 param_1)

{
  FUN_007ba0a0();
  FUN_007ba5a0(param_1);
  return;
}



// --- FUN_0091d9f0 @ 0091d9f0 (166 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0091da21) */

void __thiscall FUN_0091d9f0(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined1 local_c [8];
  
  piVar3 = *(int **)(param_1 + 0xd0);
  if (*(int **)(param_1 + 0xd4) < piVar3) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 0xd4);
    if (piVar1 < *(int **)(param_1 + 0xd0)) {
      FUN_004dd294();
    }
    if (piVar3 == piVar1) break;
    if (*(int **)(param_1 + 0xd4) <= piVar3) {
      FUN_004dd294();
    }
    if (*piVar3 == *param_2) {
      if (*(int **)(param_1 + 0xd4) <= piVar3) {
        FUN_004dd294();
      }
      *piVar3 = *param_2;
      piVar3[1] = param_2[1];
      piVar3[2] = param_2[2];
      return;
    }
    if (*(int **)(param_1 + 0xd4) <= piVar3) {
      FUN_004dd294();
    }
    piVar3 = piVar3 + 3;
  }
  uVar2 = *(uint *)(param_1 + 0xd0);
  if (*(uint *)(param_1 + 0xd4) < uVar2) {
    FUN_004dd294();
  }
  FUN_0078e6a0(local_c,param_1 + 0xcc,uVar2,param_2);
  return;
}



// --- FUN_0091daa0 @ 0091daa0 (156 bytes) ---

undefined4 * __fastcall FUN_0091daa0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15a0c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CSBFSetWnd::vftable;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  local_8 = 1;
  FUN_009c0290(0x9f);
  FUN_009bf5a0();
  if (DAT_00d77840 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CSBFSetWnd!","UI.log",
                 "..\\SpeciallyBattlefieldWnd.cpp",0xb2);
  }
  DAT_00d77840 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0091db40 @ 0091db40 (89 bytes) ---

void __fastcall FUN_0091db40(undefined4 *param_1)

{
  *param_1 = CSBFSetWnd::vftable;
  DAT_00d77840 = 0;
  if (param_1[0x30] != 0) {
    FUN_00799b20(param_1[0x30],param_1[0x31],param_1 + 0x2f,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x30]);
  }
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_0091dba0 @ 0091dba0 (90 bytes) ---

undefined4 __thiscall FUN_0091dba0(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 == 0x150) {
    iVar1 = param_2[1];
    FUN_007ba0a0();
    FUN_007ba5a0(iVar1 + 0x10);
    FUN_0091c820();
  }
  else if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_0091dc00 @ 0091dc00 (63 bytes) ---

void __fastcall FUN_0091dc00(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 0xc4);
  if (uVar1 < *(uint *)(param_1 + 0xc0)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 0xc0);
  if (*(uint *)(param_1 + 0xc4) < uVar2) {
    FUN_004dd294();
  }
  FUN_0091f120(local_c,param_1 + 0xbc,uVar2,param_1 + 0xbc,uVar1);
  return;
}



// --- FUN_0091dc40 @ 0091dc40 (76 bytes) ---

void __thiscall FUN_0091dc40(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 0xc4);
  if (uVar1 < *(uint *)(param_1 + 0xc0)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 0xc0);
  if (*(uint *)(param_1 + 0xc4) < uVar2) {
    FUN_004dd294();
  }
  FUN_0091f120(local_c,param_1 + 0xbc,uVar2,param_1 + 0xbc,uVar1);
  FUN_0091f5a0(param_2);
  return;
}



// --- FUN_0091dc90 @ 0091dc90 (950 bytes) ---

undefined4 __thiscall FUN_0091dc90(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_bc [88];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15a57;
  local_10 = ExceptionList;
  uVar2 = *(uint *)(*(int *)((int)param_2 + 8) + 4);
  if (uVar2 < 0x899) {
    if (uVar2 == 0x898) {
      ExceptionList = &local_10;
      param_2 = (int *)FUN_00401370(0xc4);
      local_8 = 0;
      if (param_2 == (int *)0x0) {
        param_2 = (int *)0x0;
      }
      else {
        FUN_00991a40();
        *param_2 = (int)CSBFSetWnd::CSBFSGroupMenu::vftable;
      }
      local_8 = 0xffffffff;
      if (param_2 != (int *)0x0) {
        FUN_006d6e20((int *)(param_1 + 0xa8),0xc80,"..\\SpeciallyBattlefieldWnd.cpp");
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_8 = 1;
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d71);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        uVar5 = FUN_00409840(iVar4);
        local_8._0_1_ = 2;
        FUN_00500860(uVar5);
        local_8._0_1_ = 1;
        if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_48);
        }
        local_34 = 0xf;
        local_38 = 0;
        local_48 = local_48 & 0xffffff00;
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d70);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        uVar5 = FUN_00409840(iVar4);
        local_8._0_1_ = 3;
        FUN_00500860(uVar5);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_64);
        }
        local_50 = 0xf;
        local_54 = 0;
        local_64 = local_64 & 0xffffff00;
        iVar4 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
        (**(code **)(*param_2 + 0xb8))
                  (*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10),local_20);
        FUN_004fdc20();
      }
    }
    else if (uVar2 == 2000) {
      local_28 = 0x3ea;
      local_24 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x9f,&local_28);
    }
    else if (uVar2 == 0x834) {
      ExceptionList = &local_10;
      FUN_0070b390(param_1 + 0xb4,0xce4,"..\\SpeciallyBattlefieldWnd.cpp");
      piVar1 = (int *)(param_1 + 0xa8);
      FUN_006d6e20(piVar1,0xc80,"..\\SpeciallyBattlefieldWnd.cpp");
      FUN_006e3de0(param_1 + 0xa4,0x8fc,"..\\SpeciallyBattlefieldWnd.cpp");
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d71);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      uVar5 = FUN_00409840(iVar4);
      local_8 = 4;
      cVar3 = FUN_006d53a0(*piVar1 + 0x58,uVar5);
      local_8 = 0xffffffff;
      FUN_006703d0();
      if (cVar3 == '\0') {
        uVar5 = FUN_005f96d0(0x2d70);
        uVar5 = FUN_00409840(uVar5);
        local_8 = 5;
        cVar3 = FUN_006d53a0(*piVar1 + 0x58,uVar5);
        local_8 = 0xffffffff;
        FUN_006703d0();
        if (cVar3 == '\0') {
          local_2c = FUN_005f96d0(0x2d81);
          local_30 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
          ExceptionList = local_10;
          return 1;
        }
        uVar5 = 2;
      }
      else {
        uVar5 = 1;
      }
      uVar6 = FUN_009c6840(local_bc,0);
      local_8 = 6;
      FUN_006395e0(5,*(undefined4 *)(param_1 + 0xb8),uVar5,
                   *(int *)(*(int *)(param_1 + 0xa4) + 0x3c) == 1,uVar6);
      local_8 = 0xffffffff;
      FUN_006703d0();
      FUN_009c5940();
    }
  }
  else {
    if (uVar2 == 0x960) {
      ExceptionList = &local_10;
      FUN_0070b400(param_1 + 0xb0,0x962,"..\\SpeciallyBattlefieldWnd.cpp");
      iVar4 = FUN_009d4110();
      iVar4 = iVar4 + -1;
    }
    else {
      if (uVar2 != 0x961) {
        return 1;
      }
      ExceptionList = &local_10;
      FUN_0070b400(param_1 + 0xb0,0x962,"..\\SpeciallyBattlefieldWnd.cpp");
      iVar4 = FUN_009d4110();
      iVar4 = iVar4 + 1;
    }
    FUN_009d3fb0(iVar4);
    FUN_0091b810();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0091e050 @ 0091e050 (379 bytes) ---

undefined4 __thiscall FUN_0091e050(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15a7c;
  local_10 = ExceptionList;
  uVar1 = *(int *)(*(int *)(param_2 + 8) + 4) - 4000;
  if (uVar1 < 1000) {
    ExceptionList = &local_10;
    FUN_0070b400(param_1 + 0xb0,0x962,"..\\SpeciallyBattlefieldWnd.cpp");
    iVar2 = FUN_009d4110();
    iVar2 = iVar2 + uVar1 / 10;
    piVar3 = (int *)FUN_00401370(200);
    local_8 = 0;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_00991a40();
      *piVar3 = (int)CSBFSetWnd::COpList::vftable;
    }
    if (piVar3 != (int *)0x0) {
      if (*(int *)(param_1 + 0xc0) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x2c;
      }
      if (iVar2 < iVar4) {
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_8 = 1;
        uVar5 = FUN_005f96d0(0x2d6f);
        uVar5 = FUN_00409840(uVar5);
        local_8._0_1_ = 2;
        FUN_00500860(uVar5);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_006703d0();
        piVar6 = (int *)FUN_0070b350(iVar2);
        piVar3[0x31] = *piVar6;
        (**(code **)(*piVar3 + 0xac))(DAT_00d77b5c,DAT_00d77b60,local_20,0);
        FUN_004fdc20();
      }
    }
    ExceptionList = local_10;
    return 1;
  }
  return 1;
}



// --- FUN_0091e1d0 @ 0091e1d0 (80 bytes) ---

undefined4 __thiscall FUN_0091e1d0(int param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 == 0x151) {
    iVar1 = param_2[1];
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar1 + 0x14);
    FUN_0091dc40(iVar1 + 0x18);
    FUN_0091b810();
  }
  else if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_0091e220 @ 0091e220 (175 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0091e251) */

void __thiscall FUN_0091e220(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0xc0);
  if (*(int **)(param_1 + 0xc4) < piVar2) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 0xc4);
    if (piVar1 < *(int **)(param_1 + 0xc0)) {
      FUN_004dd294();
    }
    if (piVar2 == piVar1) break;
    if (*(int **)(param_1 + 0xc4) <= piVar2) {
      FUN_004dd294();
    }
    if (*piVar2 == *param_2) {
      if (*(int **)(param_1 + 0xc4) <= piVar2) {
        FUN_004dd294();
      }
      *piVar2 = *param_2;
      FUN_004095b0(param_2 + 1,0,0xffffffff);
      *(short *)(piVar2 + 8) = (short)param_2[8];
      piVar2[9] = param_2[9];
      *(short *)(piVar2 + 10) = (short)param_2[10];
      *(undefined1 *)((int)piVar2 + 0x2a) = *(undefined1 *)((int)param_2 + 0x2a);
      return;
    }
    if (*(int **)(param_1 + 0xc4) <= piVar2) {
      FUN_004dd294();
    }
    piVar2 = piVar2 + 0xb;
  }
  FUN_0091f7d0(param_2);
  return;
}



// --- FUN_0091e2d0 @ 0091e2d0 (2023 bytes) ---

undefined4 __thiscall FUN_0091e2d0(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 local_b0 [84];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15b3d;
  local_10 = ExceptionList;
  uVar7 = *(uint *)(*(int *)((int)param_2 + 8) + 4);
  switch(uVar7) {
  case 2000:
    local_54 = 0x3ea;
    local_50 = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xa0,&local_54);
    break;
  default:
    if (uVar7 - 4000 < 1000) {
      uVar7 = (uVar7 - 4000) / 10;
      ExceptionList = &local_10;
      FUN_006d6e80((int *)(param_1 + 0xac),0x514,"..\\SpeciallyBattlefieldWnd.cpp");
      piVar2 = *(int **)(param_1 + 0xac);
      iVar8 = piVar2[2];
      local_14 = (uVar7 - *(int *)(param_1 + 200)) * 0x2c + *(int *)(iVar8 + 0x10);
      local_18 = *(int *)(iVar8 + 0xc);
      (**(code **)(*piVar2 + 0x10))(&local_18);
      *(uint *)(param_1 + 200) = uVar7;
      if (DAT_00d77840 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      local_5c = 0x3ea;
      local_58 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x9f,&local_5c);
      ExceptionList = local_10;
      return 1;
    }
    if (uVar7 - 0x4b0 < 100) {
      uVar7 = (uVar7 - 0x4b0) / 10;
      ExceptionList = &local_10;
      FUN_006d6e80((int *)(param_1 + 0xac),0x514,"..\\SpeciallyBattlefieldWnd.cpp");
      piVar2 = *(int **)(param_1 + 0xac);
      iVar8 = piVar2[2];
      local_2c = (uVar7 - *(int *)(param_1 + 200)) * 0x2c + *(int *)(iVar8 + 0x10);
      local_30 = *(undefined4 *)(iVar8 + 0xc);
      (**(code **)(*piVar2 + 0x10))(&local_30);
      *(uint *)(param_1 + 200) = uVar7;
      ExceptionList = local_10;
      return 1;
    }
    if (99 < uVar7 - 0x834) {
      return 1;
    }
    if (*(int *)(param_1 + 0xc4) < 1) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(param_1 + 0xc4) * 5 + -5;
    }
    iVar8 = iVar8 + (uVar7 - 0x834) / 10;
    if (uVar7 == (uVar7 / 10) * 10) {
      ExceptionList = &local_10;
      puVar3 = (undefined4 *)FUN_008e4960(iVar8);
      FUN_00637c40(*puVar3);
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = &local_10;
    iVar4 = FUN_007b9f50();
    if (iVar4 <= iVar8) {
      ExceptionList = local_10;
      return 1;
    }
    iVar4 = FUN_008e4960(iVar8);
    puVar5 = (undefined1 *)(*(uint *)(iVar4 + 8) & 0xff);
    if (puVar5 == (undefined1 *)0x0) {
      uVar6 = FUN_00409840(&DAT_00c4f132);
      local_8 = 0x10;
      puVar3 = (undefined4 *)FUN_008e4960(iVar8);
      FUN_006395e0(2,*puVar3,0,0,uVar6);
    }
    else {
      if (puVar5 != &DAT_00000004) {
        ExceptionList = local_10;
        return 1;
      }
      uVar6 = FUN_00409840(&DAT_00c4f132);
      local_8 = 0x11;
      puVar3 = (undefined4 *)FUN_008e4960(iVar8);
      FUN_006395e0(4,*puVar3,0,0,uVar6);
    }
    goto LAB_0091eaa0;
  case 0x7da:
    if (0 < *(int *)(param_1 + 0xc4)) {
      ExceptionList = &local_10;
      *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + -1;
      FUN_0091c820();
    }
    break;
  case 0x7db:
    iVar8 = *(int *)(param_1 + 0xc4);
    ExceptionList = &local_10;
    uVar7 = FUN_007b9f50();
    uVar1 = FUN_007b9f50();
    if (iVar8 < (int)((uint)(uVar7 % 5 != 0) + uVar1 / 5)) {
      *(int *)(param_1 + 0xc4) = iVar8 + 1;
      FUN_0091c820();
    }
    break;
  case 0x7e4:
    ExceptionList = &local_10;
    uVar6 = FUN_00409840(&DAT_00c4f132);
    local_8 = 0xe;
    FUN_006395e0(1,0,*(undefined4 *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0xc0),uVar6);
    goto LAB_0091eaa0;
  case 0x7e5:
    if (*(int *)(param_1 + 0xc4) < 1) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(param_1 + 0xc4) * 5 + -5;
    }
    iVar4 = iVar8 * 5 + *(int *)(param_1 + 200);
    ExceptionList = &local_10;
    iVar8 = FUN_007b9f50();
    if (iVar8 <= iVar4) {
      ExceptionList = local_10;
      return 1;
    }
    uVar6 = FUN_00409840(&DAT_00c4f132);
    local_8 = 0xf;
    puVar3 = (undefined4 *)FUN_008e4960(iVar4);
    FUN_006395e0(3,*puVar3,0,0,uVar6);
LAB_0091eaa0:
    FUN_006703d0();
    break;
  case 0x898:
    ExceptionList = &local_10;
    iVar8 = FUN_00401370(0xc4);
    local_8 = 0;
    if (iVar8 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_0091ebd0();
    }
    if (piVar2 != (int *)0x0) {
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_8 = 1;
      iVar8 = FUN_0091adb0(1);
      if (iVar8 != 0) {
        uVar6 = FUN_00409840(iVar8);
        local_8._0_1_ = 2;
        FUN_00500860(uVar6);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_006703d0();
      }
      iVar8 = FUN_0091adb0(2);
      if (iVar8 != 0) {
        uVar6 = FUN_00409840(iVar8);
        local_8._0_1_ = 3;
        FUN_00500860(uVar6);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_006703d0();
      }
      iVar8 = FUN_0091adb0(4);
      if (iVar8 != 0) {
        uVar6 = FUN_00409840(iVar8);
        local_8._0_1_ = 4;
        FUN_00500860(uVar6);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_006703d0();
      }
      iVar8 = FUN_0091adb0(0xe);
      if (iVar8 != 0) {
        uVar6 = FUN_00409840(iVar8);
        local_8._0_1_ = 5;
        FUN_00500860(uVar6);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_006703d0();
      }
      iVar8 = FUN_0091adb0(0xf);
      if (iVar8 != 0) {
        uVar6 = FUN_00409840(iVar8);
        local_8._0_1_ = 6;
        FUN_00500860(uVar6);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_006703d0();
      }
      iVar8 = FUN_0091adb0(0x10);
      if (iVar8 != 0) {
        uVar6 = FUN_00409840(iVar8);
        local_8._0_1_ = 7;
        FUN_00500860(uVar6);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_006703d0();
      }
      FUN_006d6e20((int *)(param_1 + 0xa8),0xc1c,"..\\SpeciallyBattlefieldWnd.cpp");
      iVar8 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
      (**(code **)(*piVar2 + 0xb8))
                (*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x10),local_38);
      FUN_00991e70(0xaf);
      FUN_004fdc20();
    }
    break;
  case 0x899:
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0xbc) < 1) {
      ExceptionList = &local_10;
      local_48 = FUN_005f96d0(0x3cf5);
      local_4c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_4c);
    }
    iVar8 = FUN_00401370(0xc4);
    local_8 = 8;
    if (iVar8 == 0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)FUN_0091ebf0();
    }
    if (param_2 != (int *)0x0) {
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_8 = 9;
      local_18 = FUN_00b24230();
      local_14 = **(uint **)(local_18 + 4);
      while( true ) {
        uVar7 = local_14;
        iVar8 = local_18;
        iVar4 = FUN_00b24230();
        local_2c = *(uint *)(iVar4 + 4);
        if ((iVar8 == 0) || (iVar8 != iVar4)) {
          FUN_004dd294();
        }
        if (uVar7 == local_2c) break;
        if (iVar8 == 0) {
          FUN_004dd294();
        }
        if (uVar7 == *(uint *)(iVar8 + 4)) {
          FUN_004dd294();
        }
        iVar8 = *(int *)(uVar7 + 0x10);
        if ((iVar8 != 0) && (*(int *)(param_1 + 0xbc) == *(int *)(iVar8 + 0x20))) {
          uVar6 = FUN_006d3f90(local_b0,*(undefined4 *)(iVar8 + 0x24));
          local_8._0_1_ = 10;
          FUN_00500860(uVar6);
          local_8 = CONCAT31(local_8._1_3_,9);
          FUN_006703d0();
        }
        FUN_00b36cd0();
      }
      FUN_006d6e20((int *)(param_1 + 0xa8),0xc1d,"..\\SpeciallyBattlefieldWnd.cpp");
      iVar8 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
      (**(code **)(*param_2 + 0xb8))
                (*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x10),local_28);
      FUN_00991e70(0x50);
      FUN_004fdc20();
    }
    break;
  case 0x89a:
    ExceptionList = &local_10;
    iVar8 = FUN_00401370(0xc4);
    local_8 = 0xb;
    if (iVar8 == 0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)FUN_0091ec10();
    }
    if (param_2 != (int *)0x0) {
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      iVar8 = 5;
      local_8._1_3_ = 0;
      do {
        local_8._0_1_ = 0xc;
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d68);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        FUN_00409840(iVar4);
        local_8._0_1_ = 0xd;
        FUN_004ff500(local_44,&DAT_00caa6c8,iVar8);
        FUN_00500860(local_44);
        local_8._0_1_ = 0xc;
        if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_40);
        }
        iVar8 = iVar8 + 5;
      } while (iVar8 < 0x15);
      FUN_006d6e20((int *)(param_1 + 0xa8),0xc1e,"..\\SpeciallyBattlefieldWnd.cpp");
      iVar8 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
      (**(code **)(*param_2 + 0xb8))
                (*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x10),local_28);
      FUN_00991e70(100);
      FUN_004fdc20();
    }
  }
  ExceptionList = local_10;
  return 1;
}



