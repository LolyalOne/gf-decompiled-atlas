// === GrandFantasia.exe FULL DECOMPILE batch_0335.c (funcs 13361..13400 / 52225) ===

// --- FUN_0070d490 @ 0070d490 (265 bytes) ---

void __fastcall FUN_0070d490(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
  iVar3 = 0xe10;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CText::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",iVar3);
      }
      else if (*(int *)(param_1 + 0xe0) == *(int *)(iVar2 + 0x1c)) {
        iVar3 = *(int *)(iVar2 + 8);
        (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(1);
        (**(code **)(**(int **)(param_1 + 0xc0) + 0x10))(iVar3 + 0xc);
        break;
      }
    }
    iVar3 = iVar3 + 10;
  } while (iVar3 < 0xe57);
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7f8);
    iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x7f8);
    }
    else {
      if (*(char *)(*(int *)(param_1 + 0xc0) + 0x20) != '\0') {
        FUN_009c0f00(0);
        return;
      }
      FUN_009c0f00(3);
    }
  }
  return;
}



// --- FUN_0070d5a0 @ 0070d5a0 (96 bytes) ---

undefined4 __thiscall FUN_0070d5a0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x3c) != 0)) &&
     (*(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) >> 2 != 0)) {
    if (0 < param_2) {
      FUN_009933b0(param_2);
      FUN_0070d490();
      return 1;
    }
    FUN_00993440(-param_2);
    FUN_0070d490();
    return 1;
  }
  return 0;
}



// --- FUN_0070d600 @ 0070d600 (84 bytes) ---

undefined4 __thiscall FUN_0070d600(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((((param_2 != 0) && (iVar1 = *(int *)(param_1 + 0xa8), iVar1 != 0)) &&
      (*(int *)(iVar1 + 0x3c) != 0)) && (*(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) >> 2 != 0))
  {
    if (*(int *)(*(int *)(param_2 + 8) + 4) == 5000) {
      FUN_00993490(param_3);
    }
    FUN_0070d490();
    return 1;
  }
  return 0;
}



// --- FUN_0070d660 @ 0070d660 (78 bytes) ---

uint __thiscall FUN_0070d660(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\AuctionWnd.cpp",0xf29);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0xbc);
    if ((uVar1 != 0) && (*(int *)(uVar1 + 0x5c) != 0)) {
      return CONCAT31((int3)((uint)*(int *)(param_2 + 8) >> 8),
                      *(int *)(*(int *)(param_2 + 8) + 4) == 0x1004);
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_0070d6b0 @ 0070d6b0 (545 bytes) ---

void __fastcall FUN_0070d6b0(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  *(undefined2 *)(param_1 + 0x134) = 1;
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
  iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 8);
  iVar5 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = *(int *)(iVar4 + 0x10) + iVar5 * 0xe;
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = iVar5 * 0xf + *(int *)(iVar4 + 0x10);
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = iVar5 * 0x10 + *(int *)(iVar4 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x100) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = iVar5 * 0x11 + *(int *)(iVar4 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x104) + 0x10))(&local_14);
  FUN_009c0f00(1);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  local_8 = 1;
  local_c = 0;
  local_10 = 0xed8;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CText::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(local_10);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",local_10);
      }
      else {
        if (local_c < 0xf) {
          piVar3[7] = (int)*(short *)(&DAT_00d76cdc + local_c * 4);
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))((int)*(short *)(&DAT_00d76cde + local_c * 4));
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            iVar4 = iVar4 + 4;
          }
          else {
            iVar4 = *(int *)(iVar4 + 4);
          }
          (**(code **)(*piVar3 + 0x48))(iVar4,DAT_00d44290,1);
        }
        else {
          pcVar1 = *(code **)(*piVar3 + 0x4c);
          piVar3[7] = 0;
          (*pcVar1)();
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 8);
        local_1c = *(undefined4 *)(iVar4 + 0xc);
        local_18 = *(int *)(iVar4 + 0x10) + local_8 + iVar5;
        (**(code **)(*piVar3 + 0x10))(&local_1c);
        local_8 = local_8 + 2 + (*(int *)(piVar3[2] + 0x18) - *(int *)(piVar3[2] + 0x10));
      }
    }
    local_c = local_c + 1;
    local_10 = local_10 + 10;
  } while (local_10 < 0xf6e);
  return;
}



// --- FUN_0070d8e0 @ 0070d8e0 (531 bytes) ---

void __fastcall FUN_0070d8e0(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  *(undefined2 *)(param_1 + 0x134) = 2;
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
  iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 8);
  iVar5 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = *(int *)(iVar4 + 0x10) + iVar5;
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = iVar5 * 0xf + *(int *)(iVar4 + 0x10);
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = iVar5 * 0x10 + *(int *)(iVar4 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x100) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = iVar5 * 0x11 + *(int *)(iVar4 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x104) + 0x10))(&local_14);
  FUN_009c0f00(0);
  FUN_009c0f00(1);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  local_8 = 1;
  local_c = 0;
  local_10 = 0xed8;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CText::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(local_10);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",local_10);
      }
      else {
        if (local_c < 9) {
          piVar3[7] = (int)*(short *)(&DAT_00d76d18 + local_c * 4);
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))((int)*(short *)(&DAT_00d76d1a + local_c * 4));
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            iVar4 = iVar4 + 4;
          }
          else {
            iVar4 = *(int *)(iVar4 + 4);
          }
          (**(code **)(*piVar3 + 0x48))(iVar4,DAT_00d44290,1);
        }
        else {
          pcVar1 = *(code **)(*piVar3 + 0x4c);
          piVar3[7] = 0;
          (*pcVar1)();
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0xf8) + 8);
        local_1c = *(undefined4 *)(iVar4 + 0xc);
        local_18 = *(int *)(iVar4 + 0x10) + local_8 + iVar5;
        (**(code **)(*piVar3 + 0x10))(&local_1c);
        local_8 = local_8 + 2 + (*(int *)(piVar3[2] + 0x18) - *(int *)(piVar3[2] + 0x10));
      }
    }
    local_c = local_c + 1;
    local_10 = local_10 + 10;
  } while (local_10 < 0xf6e);
  return;
}



// --- FUN_0070db00 @ 0070db00 (529 bytes) ---

void __fastcall FUN_0070db00(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  *(undefined2 *)(param_1 + 0x134) = 3;
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
  iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 8);
  iVar5 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = *(int *)(iVar4 + 0x10) + iVar5;
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = *(int *)(iVar4 + 0x10) + iVar5 * 2;
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = iVar5 * 0x10 + *(int *)(iVar4 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x100) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = iVar5 * 0x11 + *(int *)(iVar4 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x104) + 0x10))(&local_14);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  FUN_009c0f00(1);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  local_8 = 1;
  local_c = 0;
  local_10 = 0xed8;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CText::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(local_10);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",local_10);
      }
      else {
        if (local_c < 0xd) {
          piVar3[7] = (int)*(short *)(&DAT_00d76d3c + local_c * 4);
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))((int)*(short *)(&DAT_00d76d3e + local_c * 4));
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            iVar4 = iVar4 + 4;
          }
          else {
            iVar4 = *(int *)(iVar4 + 4);
          }
          (**(code **)(*piVar3 + 0x48))(iVar4,DAT_00d44290,1);
        }
        else {
          pcVar1 = *(code **)(*piVar3 + 0x4c);
          piVar3[7] = 0;
          (*pcVar1)();
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0xfc) + 8);
        local_1c = *(undefined4 *)(iVar4 + 0xc);
        local_18 = *(int *)(iVar4 + 0x10) + local_8 + iVar5;
        (**(code **)(*piVar3 + 0x10))(&local_1c);
        local_8 = local_8 + 2 + (*(int *)(piVar3[2] + 0x18) - *(int *)(piVar3[2] + 0x10));
      }
    }
    local_c = local_c + 1;
    local_10 = local_10 + 10;
  } while (local_10 < 0xf6e);
  return;
}



// --- FUN_0070dd20 @ 0070dd20 (529 bytes) ---

void __fastcall FUN_0070dd20(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  *(undefined2 *)(param_1 + 0x134) = 4;
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
  iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 8);
  iVar5 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = *(int *)(iVar4 + 0x10) + iVar5;
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = *(int *)(iVar4 + 0x10) + iVar5 * 2;
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = iVar5 * 3 + *(int *)(iVar4 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x100) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = iVar5 * 0x11 + *(int *)(iVar4 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x104) + 0x10))(&local_14);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  FUN_009c0f00(1);
  FUN_009c0f00(0);
  local_8 = 1;
  local_c = 0;
  local_10 = 0xed8;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CText::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(local_10);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",local_10);
      }
      else {
        if (local_c < 0xe) {
          piVar3[7] = (int)*(short *)(&DAT_00d76d70 + local_c * 4);
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))((int)*(short *)(&DAT_00d76d72 + local_c * 4));
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            iVar4 = iVar4 + 4;
          }
          else {
            iVar4 = *(int *)(iVar4 + 4);
          }
          (**(code **)(*piVar3 + 0x48))(iVar4,DAT_00d44290,1);
        }
        else {
          pcVar1 = *(code **)(*piVar3 + 0x4c);
          piVar3[7] = 0;
          (*pcVar1)();
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0x100) + 8);
        local_1c = *(undefined4 *)(iVar4 + 0xc);
        local_18 = *(int *)(iVar4 + 0x10) + local_8 + iVar5;
        (**(code **)(*piVar3 + 0x10))(&local_1c);
        local_8 = local_8 + 2 + (*(int *)(piVar3[2] + 0x18) - *(int *)(piVar3[2] + 0x10));
      }
    }
    local_c = local_c + 1;
    local_10 = local_10 + 10;
  } while (local_10 < 0xf6e);
  return;
}



// --- FUN_0070df40 @ 0070df40 (523 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0070df40(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  *(undefined2 *)(param_1 + 0x134) = 5;
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
  iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 8);
  iVar5 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = *(int *)(iVar4 + 0x10) + iVar5;
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = *(int *)(iVar4 + 0x10) + iVar5 * 2;
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = iVar5 * 3 + *(int *)(iVar4 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x100) + 0x10))(&local_14);
  local_14 = *(undefined4 *)(iVar4 + 0xc);
  local_10 = *(int *)(iVar4 + 0x10) + iVar5 * 4;
  (**(code **)(**(int **)(param_1 + 0x104) + 0x10))(&local_14);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  FUN_009c0f00(1);
  local_8 = 1;
  local_c = 0;
  local_10 = 0xed8;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CText::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(local_10);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",local_10);
      }
      else {
        if (local_c == 0) {
          piVar3[7] = (int)_DAT_00d76da8;
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))((int)_DAT_00d76daa);
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            iVar4 = iVar4 + 4;
          }
          else {
            iVar4 = *(int *)(iVar4 + 4);
          }
          (**(code **)(*piVar3 + 0x48))(iVar4,DAT_00d44290,1);
        }
        else {
          pcVar1 = *(code **)(*piVar3 + 0x4c);
          piVar3[7] = 0;
          (*pcVar1)();
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0x104) + 8);
        local_1c = *(undefined4 *)(iVar4 + 0xc);
        local_18 = *(int *)(iVar4 + 0x10) + local_8 + iVar5;
        (**(code **)(*piVar3 + 0x10))(&local_1c);
        local_8 = local_8 + 2 + (*(int *)(piVar3[2] + 0x18) - *(int *)(piVar3[2] + 0x10));
      }
    }
    local_c = local_c + 1;
    local_10 = local_10 + 10;
  } while (local_10 < 0xf6e);
  return;
}



// --- FUN_0070e160 @ 0070e160 (5326 bytes) ---

byte __thiscall FUN_0070e160(int *param_1,undefined4 param_2)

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
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  bool bVar22;
  undefined4 uVar23;
  int *piVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  undefined4 uVar33;
  TypeDescriptor *pTVar34;
  TypeDescriptor *pTVar35;
  undefined4 uVar36;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006d36d0(param_1[1],3000,0x2ed,"..\\AuctionWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0xbc2,0x2ef,"..\\AuctionWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0xbcc,0x2a9c,"..\\AuctionWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0xc1c,0x2f3,"..\\AuctionWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0xc26,0x2f4,"..\\AuctionWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],0xc30,0x2f5,"..\\AuctionWnd.cpp");
    bVar8 = FUN_006d36d0(param_1[1],0xc3a,0x67,"..\\AuctionWnd.cpp");
    bVar9 = FUN_006d36d0(param_1[1],0xc44,0x68,"..\\AuctionWnd.cpp");
    bVar10 = FUN_006d36d0(param_1[1],0xc4e,0x69,"..\\AuctionWnd.cpp");
    bVar11 = FUN_006d36d0(param_1[1],0xc58,0x6a,"..\\AuctionWnd.cpp");
    bVar12 = FUN_006d36d0(param_1[1],0xc62,0x3148,"..\\AuctionWnd.cpp");
    bVar13 = FUN_006d36d0(param_1[1],0xc6c,0x2e3,"..\\AuctionWnd.cpp");
    bVar14 = FUN_006d36d0(param_1[1],0xc80,0x2f6,"..\\AuctionWnd.cpp");
    bVar15 = FUN_006d36d0(param_1[1],0xc8a,0x2f7,"..\\AuctionWnd.cpp");
    bVar16 = FUN_006d36d0(param_1[1],0xc94,0x2f8,"..\\AuctionWnd.cpp");
    bVar17 = FUN_006d36d0(param_1[1],0xe74,0x2fa,"..\\AuctionWnd.cpp");
    bVar18 = FUN_006d36d0(param_1[1],0xe7e,0x2fb,"..\\AuctionWnd.cpp");
    bVar19 = FUN_006d36d0(param_1[1],0xe88,0x2fc,"..\\AuctionWnd.cpp");
    bVar20 = FUN_006d36d0(param_1[1],0xe92,0x2fd,"..\\AuctionWnd.cpp");
    bVar21 = FUN_006d36d0(param_1[1],0xe9c,0x2e2,"..\\AuctionWnd.cpp");
    param_2._3_1_ = FUN_006d36d0(param_1[1],0xbe0,0x2a94,"..\\AuctionWnd.cpp");
    param_2._3_1_ =
         bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
         bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 &
         param_2._3_1_;
    piVar25 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = (int *)0x0;
    local_8 = 6000;
    iVar27 = local_18;
    do {
      local_18 = iVar27;
      if (param_1[1] == 0) {
        bVar32 = false;
      }
      else {
        uVar36 = 0;
        pTVar35 = &CSlot::RTTI_Type_Descriptor;
        pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar33 = 0;
        iVar26 = local_8 + -2000;
        uVar23 = FUN_009c0700(iVar26);
        iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
        if (iVar27 == 0) {
          FUN_009bfc70("..\\AuctionWnd.cpp",iVar26);
        }
        bVar32 = iVar27 != 0;
        piVar25 = local_10;
      }
      if (param_1[1] == 0) {
        bVar22 = false;
      }
      else {
        uVar36 = 0;
        pTVar35 = &CEdit::RTTI_Type_Descriptor;
        pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar33 = 0;
        uVar23 = FUN_009c0700(local_8);
        iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
        if (iVar27 == 0) {
          FUN_009bfc70("..\\AuctionWnd.cpp",local_8);
        }
        bVar22 = iVar27 != 0;
      }
      if (param_1[1] != 0) {
        uVar36 = 0;
        pTVar35 = &CText::RTTI_Type_Descriptor;
        pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar33 = 0;
        iVar27 = local_8 + -0xa28;
        uVar23 = FUN_009c0700(iVar27);
        piVar25 = (int *)___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
        if (piVar25 == (int *)0x0) {
          FUN_009bfc70("..\\AuctionWnd.cpp",iVar27);
        }
        else {
          (**(code **)(*piVar25 + 0x4c))();
        }
      }
      iVar27 = local_8 + -0x9c4;
      local_14 = 3;
      do {
        if (param_1[1] != 0) {
          uVar36 = 0;
          pTVar35 = &CText::RTTI_Type_Descriptor;
          pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar33 = 0;
          uVar23 = FUN_009c0700(iVar27);
          piVar25 = (int *)___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
          if (piVar25 == (int *)0x0) {
            FUN_009bfc70("..\\AuctionWnd.cpp",iVar27);
          }
          else {
            (**(code **)(*piVar25 + 0x4c))();
          }
        }
        iVar27 = iVar27 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      iVar27 = local_8 + -0x1194;
      local_14 = 3;
      do {
        if (param_1[1] != 0) {
          uVar36 = 0;
          pTVar35 = &CPicture::RTTI_Type_Descriptor;
          pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar33 = 0;
          uVar23 = FUN_009c0700(iVar27);
          local_c = (int *)___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
          if (local_c == (int *)0x0) {
            FUN_009bfc70("..\\AuctionWnd.cpp",iVar27);
          }
          if (local_c != (int *)0x0) {
            (**(code **)(*local_c + 0x38))(0);
          }
        }
        iVar27 = iVar27 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      if (param_1[1] == 0) {
        bVar28 = false;
      }
      else {
        uVar36 = 0;
        pTVar35 = &CText::RTTI_Type_Descriptor;
        pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar33 = 0;
        iVar27 = local_8 + -0x2b2;
        uVar23 = FUN_009c0700(iVar27);
        piVar25 = (int *)___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
        if (piVar25 == (int *)0x0) {
          FUN_009bfc70("..\\AuctionWnd.cpp",iVar27);
        }
        bVar28 = piVar25 != (int *)0x0;
      }
      param_2._3_1_ = param_2._3_1_ & bVar32 & bVar22 & bVar28;
      if (param_2._3_1_ != 0) {
        iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3a94);
        if (*(uint *)(iVar27 + 0x18) < 0x10) {
          iVar27 = iVar27 + 4;
        }
        else {
          iVar27 = *(int *)(iVar27 + 4);
        }
        (**(code **)(*piVar25 + 0x48))(iVar27,DAT_00d44290,1);
        (**(code **)(*piVar25 + 0x38))(0);
      }
      if (param_1[1] == 0) {
        bVar32 = false;
      }
      else {
        uVar36 = 0;
        pTVar35 = &CPicture::RTTI_Type_Descriptor;
        pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar33 = 0;
        iVar27 = local_8 + -0x186;
        uVar23 = FUN_009c0700(iVar27);
        local_c = (int *)___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
        if (local_c == (int *)0x0) {
          FUN_009bfc70("..\\AuctionWnd.cpp",iVar27);
        }
        bVar32 = local_c != (int *)0x0;
      }
      param_2._3_1_ = param_2._3_1_ & bVar32;
      if (param_2._3_1_ != 0) {
        (**(code **)(*local_c + 0x38))(0);
      }
      iVar27 = local_8 + -0x1ea;
      local_14 = 3;
      do {
        if (param_1[1] == 0) {
          bVar32 = false;
        }
        else {
          uVar36 = 0;
          pTVar35 = &CText::RTTI_Type_Descriptor;
          pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar33 = 0;
          uVar23 = FUN_009c0700(iVar27);
          piVar25 = (int *)___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
          if (piVar25 == (int *)0x0) {
            FUN_009bfc70("..\\AuctionWnd.cpp",iVar27);
          }
          bVar32 = piVar25 != (int *)0x0;
        }
        param_2._3_1_ = param_2._3_1_ & bVar32;
        if (param_2._3_1_ != 0) {
          (**(code **)(*piVar25 + 0x4c))();
        }
        iVar27 = iVar27 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      local_14 = local_8 + -0x186;
      local_18 = 3;
      local_10 = piVar25;
      do {
        if (param_1[1] == 0) {
          bVar32 = false;
        }
        else {
          uVar36 = 0;
          pTVar35 = &CPicture::RTTI_Type_Descriptor;
          pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar33 = 0;
          uVar23 = FUN_009c0700(local_14);
          piVar24 = (int *)___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
          local_c = piVar24;
          if (piVar24 == (int *)0x0) {
            FUN_009bfc70("..\\AuctionWnd.cpp",local_14);
          }
          bVar32 = piVar24 != (int *)0x0;
        }
        param_2._3_1_ = param_2._3_1_ & bVar32;
        if (param_2._3_1_ != 0) {
          (**(code **)(*local_c + 0x38))(0);
        }
        local_14 = local_14 + 1;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      local_8 = local_8 + 10;
      iVar27 = 0;
    } while (local_8 < 0x17b6);
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CText::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0xbea);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0xbea);
      }
      else {
        *(undefined1 *)(iVar27 + 0x53) = 1;
      }
    }
    if (param_1[1] == 0) {
      bVar32 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x640);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x3d] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x640);
      }
      bVar32 = param_1[0x3d] != 0;
    }
    if (param_1[1] == 0) {
      bVar22 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x64a);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x3e] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x64a);
      }
      bVar22 = param_1[0x3e] != 0;
    }
    if (param_1[1] == 0) {
      bVar28 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x654);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x3f] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x654);
      }
      bVar28 = param_1[0x3f] != 0;
    }
    if (param_1[1] == 0) {
      bVar29 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x65e);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x40] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x65e);
      }
      bVar29 = param_1[0x40] != 0;
    }
    if (param_1[1] == 0) {
      bVar30 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x668);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x41] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x668);
      }
      bVar30 = param_1[0x41] != 0;
    }
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x44c);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x33] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x44c);
      }
      if (param_1[0x33] != 0) {
        (**(code **)(*(int *)param_1[0x33] + 0x38))(0);
      }
    }
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x456);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x34] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x456);
      }
      if (param_1[0x34] != 0) {
        (**(code **)(*(int *)param_1[0x34] + 0x38))(0);
      }
    }
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x460);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x35] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x460);
      }
      if (param_1[0x35] != 0) {
        (**(code **)(*(int *)param_1[0x35] + 0x38))(0);
      }
    }
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x46a);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x36] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x46a);
      }
      if (param_1[0x36] != 0) {
        (**(code **)(*(int *)param_1[0x36] + 0x38))(0);
      }
    }
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x474);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x37] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x474);
      }
      if (param_1[0x37] != 0) {
        (**(code **)(*(int *)param_1[0x37] + 0x38))(0);
      }
    }
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x47e);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x38] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x47e);
      }
      if (param_1[0x38] != 0) {
        (**(code **)(*(int *)param_1[0x38] + 0x38))(0);
      }
    }
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x488);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x39] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x488);
      }
      if (param_1[0x39] != 0) {
        (**(code **)(*(int *)param_1[0x39] + 0x38))(0);
      }
    }
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x49c);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x57] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x49c);
      }
      if (param_1[0x57] != 0) {
        (**(code **)(*(int *)param_1[0x57] + 0x38))(0);
      }
    }
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x4a6);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x59] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x4a6);
      }
      if (param_1[0x59] != 0) {
        (**(code **)(*(int *)param_1[0x59] + 0x38))(0);
      }
    }
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x4b0);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x3a] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x4b0);
      }
      if (param_1[0x3a] != 0) {
        (**(code **)(*(int *)param_1[0x3a] + 0x38))(0);
      }
    }
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x4ba);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x3b] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x4ba);
      }
      if (param_1[0x3b] != 0) {
        (**(code **)(*(int *)param_1[0x3b] + 0x38))(0);
      }
    }
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x4c4);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x3c] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x4c4);
      }
      if (param_1[0x3c] != 0) {
        (**(code **)(*(int *)param_1[0x3c] + 0x38))(0);
      }
    }
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x578);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x2f] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x578);
      }
      if (param_1[0x2f] != 0) {
        (**(code **)(*(int *)param_1[0x2f] + 0x38))(0);
      }
    }
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x514);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x30] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x514);
      }
      if (param_1[0x30] != 0) {
        (**(code **)(*(int *)param_1[0x30] + 0x38))(0);
      }
    }
    if (param_1[1] == 0) {
      bVar31 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CTrackBar::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x13ec);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x13ec);
      }
      bVar31 = iVar27 != 0;
    }
    bVar2 = param_2._3_1_ & bVar32 & bVar22 & bVar28 & bVar29 & bVar30 & bVar31;
    if (bVar2 != 0) {
      FUN_009d3f70(0);
      FUN_009d3f30(1);
      FUN_009d4070(1);
      FUN_009d3fb0(0);
      FUN_009d42e0();
    }
    if (param_1[1] == 0) {
      bVar32 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x8fc);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x8fc);
      }
      bVar32 = iVar27 != 0;
    }
    bVar2 = bVar2 & bVar32;
    if (bVar2 != 0) {
      FUN_009c0f00(3);
    }
    if (param_1[1] == 0) {
      bVar32 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x906);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x906);
      }
      bVar32 = iVar27 != 0;
    }
    bVar2 = bVar2 & bVar32;
    if (bVar2 != 0) {
      FUN_009c0f00(3);
    }
    if (param_1[1] == 0) {
      bVar32 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x960);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x42] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x960);
      }
      bVar32 = param_1[0x42] != 0;
    }
    if (param_1[1] == 0) {
      bVar22 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x96a);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x43] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x96a);
      }
      bVar22 = param_1[0x43] != 0;
    }
    if (param_1[1] == 0) {
      bVar28 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x974);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x44] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x974);
      }
      bVar28 = param_1[0x44] != 0;
    }
    if (param_1[1] == 0) {
      bVar29 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x97e);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x45] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x97e);
      }
      bVar29 = param_1[0x45] != 0;
    }
    if (param_1[1] == 0) {
      bVar30 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x988);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x46] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x988);
      }
      bVar30 = param_1[0x46] != 0;
    }
    if (param_1[1] == 0) {
      bVar31 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x7da);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x7da);
      }
      bVar31 = iVar27 != 0;
    }
    bVar2 = bVar2 & bVar32 & bVar22 & bVar28 & bVar29 & bVar30 & bVar31;
    if (bVar2 != 0) {
      iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ee);
      if (*(uint *)(iVar27 + 0x18) < 0x10) {
        iVar27 = iVar27 + 4;
      }
      else {
        iVar27 = *(int *)(iVar27 + 4);
      }
      FUN_009c15e0(iVar27);
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
    if (param_1[1] == 0) {
      bVar32 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x7e4);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x7e4);
      }
      bVar32 = iVar27 != 0;
    }
    bVar2 = bVar2 & bVar32;
    if (bVar2 != 0) {
      iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ed);
      if (*(uint *)(iVar27 + 0x18) < 0x10) {
        iVar27 = iVar27 + 4;
      }
      else {
        iVar27 = *(int *)(iVar27 + 4);
      }
      FUN_009c15e0(iVar27);
      FUN_009c0fe0();
    }
    if (param_1[1] == 0) {
      bVar32 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x7f8);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x7f8);
      }
      bVar32 = iVar27 != 0;
    }
    bVar2 = bVar2 & bVar32;
    if (bVar2 != 0) {
      iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ee);
      if (*(uint *)(iVar27 + 0x18) < 0x10) {
        iVar27 = iVar27 + 4;
      }
      else {
        iVar27 = *(int *)(iVar27 + 4);
      }
      FUN_009c15e0(iVar27);
      FUN_009c0f00(3);
    }
    if (param_1[1] == 0) {
      bVar32 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x802);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x802);
      }
      bVar32 = iVar27 != 0;
    }
    bVar2 = bVar2 & bVar32;
    if (bVar2 != 0) {
      iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
      if (*(uint *)(iVar27 + 0x18) < 0x10) {
        iVar27 = iVar27 + 4;
      }
      else {
        iVar27 = *(int *)(iVar27 + 4);
      }
      FUN_009c15e0(iVar27);
    }
    if (param_1[1] == 0) {
      bVar32 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x816);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x47] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x816);
      }
      bVar32 = param_1[0x47] != 0;
    }
    bVar2 = bVar2 & bVar32;
    if (bVar2 != 0) {
      iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2a93);
      if (*(uint *)(iVar27 + 0x18) < 0x10) {
        iVar27 = iVar27 + 4;
      }
      else {
        iVar27 = *(int *)(iVar27 + 4);
      }
      FUN_009c15e0(iVar27);
    }
    if (param_1[1] == 0) {
      bVar32 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CEdit::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x492);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x48] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x492);
      }
      bVar32 = param_1[0x48] != 0;
    }
    bVar2 = bVar2 & bVar32;
    if ((bVar2 != 0) && (param_1[0x48] != 0)) {
      FUN_009c5940();
      *(undefined4 *)(param_1[0x48] + 0xa0) = 0x18;
      *(undefined1 *)(param_1[0x48] + 0xd9) = 0;
    }
    param_1[0x55] = 0;
    if (param_1[1] != 0) {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0x6a4);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x31] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0x6a4);
      }
      if (param_1[0x31] != 0) {
        (**(code **)(*(int *)param_1[0x31] + 0x38))(1);
      }
    }
    if (param_1[1] == 0) {
      bVar32 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CText::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar23 = FUN_009c0700(0xf6e);
      iVar27 = ___RTDynamicCast(uVar23,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x32] = iVar27;
      if (iVar27 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",0xf6e);
      }
      bVar32 = param_1[0x32] != 0;
    }
    bVar2 = bVar2 & bVar32;
    if (bVar2 != 0) {
      iVar27 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24df);
      if (*(uint *)(iVar27 + 0x18) < 0x10) {
        iVar27 = iVar27 + 4;
      }
      else {
        iVar27 = *(int *)(iVar27 + 4);
      }
      (**(code **)(*(int *)param_1[0x32] + 0x48))(iVar27,DAT_00d44290,1);
      (**(code **)(*(int *)param_1[0x32] + 0x38))(1);
      FUN_00993680(0x834,0x83e,5000,0xe10,0xe4c,10,7,param_1[1]);
      FUN_009932c0();
      (**(code **)(*param_1 + 0x5c))(0);
      piVar25 = (int *)(**(code **)(*param_1 + 0x20))();
      local_1c = DAT_00d71354 / 3 - (piVar25[2] - *piVar25) / 2;
      local_18 = ((piVar25[1] - piVar25[3]) + DAT_00d71358) / 2;
      (**(code **)(*param_1 + 0x1c))(&local_1c,0);
      FUN_009bfa80("AUCTION",0);
    }
    return bVar2;
  }
  return 0;
}



// --- FUN_0070f630 @ 0070f630 (3489 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall FUN_0070f630(int *param_1,undefined4 param_2)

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
  bool bVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  undefined4 uVar18;
  TypeDescriptor *pTVar19;
  TypeDescriptor *pTVar20;
  undefined4 uVar21;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],3000,0x2ed,"..\\AuctionWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0xbc2,0x2f1,"..\\AuctionWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0xbcc,0x2f2,"..\\AuctionWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0xc80,0x2f6,"..\\AuctionWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0xc8a,0x2f9,"..\\AuctionWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0xc94,0x2f8,"..\\AuctionWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0xc30,0x2fe,"..\\AuctionWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0xc44,0x300,"..\\AuctionWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0xc58,0x301,"..\\AuctionWnd.cpp");
  param_2._3_1_ = FUN_006d36d0(param_1[1],0xc6c,0x3a95,"..\\AuctionWnd.cpp");
  param_2._3_1_ =
       bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & param_2._3_1_;
  iVar15 = 0xe74;
  iVar14 = 3;
  do {
    if (param_1[1] == 0) {
      bVar16 = false;
    }
    else {
      uVar21 = 0;
      pTVar20 = &CText::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      uVar12 = FUN_009c0700(iVar15);
      local_10 = (int *)___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
      if (local_10 == (int *)0x0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",iVar15);
      }
      bVar16 = local_10 != (int *)0x0;
    }
    param_2._3_1_ = param_2._3_1_ & bVar16;
    if (param_2._3_1_ != 0) {
      (**(code **)(*local_10 + 0x4c))();
    }
    iVar15 = iVar15 + 1;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  local_8 = 6000;
  local_c = (int *)0x0;
  do {
    if (param_1[1] == 0) {
      bVar16 = false;
    }
    else {
      uVar21 = 0;
      pTVar20 = &CSlot::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      uVar12 = FUN_009c0700(local_8 + -2000);
      iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
      if (iVar14 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",local_8 + -2000);
      }
      bVar16 = iVar14 != 0;
    }
    if (param_1[1] == 0) {
      bVar11 = false;
    }
    else {
      uVar21 = 0;
      pTVar20 = &CEdit::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      uVar12 = FUN_009c0700(local_8);
      iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
      if (iVar14 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",local_8);
      }
      bVar11 = iVar14 != 0;
    }
    param_2._3_1_ = param_2._3_1_ & bVar16 & bVar11;
    piVar13 = local_10;
    if (param_1[1] != 0) {
      uVar21 = 0;
      pTVar20 = &CText::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      uVar12 = FUN_009c0700(local_8 + -0xa28);
      piVar13 = (int *)___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
      if (piVar13 == (int *)0x0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",local_8 + -0xa28);
      }
      else {
        (**(code **)(*piVar13 + 0x4c))();
      }
    }
    iVar14 = local_8 + -0x9c4;
    local_10 = (int *)0x3;
    do {
      if (param_1[1] == 0) {
        bVar16 = false;
      }
      else {
        uVar21 = 0;
        pTVar20 = &CText::RTTI_Type_Descriptor;
        pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar18 = 0;
        uVar12 = FUN_009c0700(iVar14);
        piVar13 = (int *)___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
        if (piVar13 == (int *)0x0) {
          FUN_009bfc70("..\\AuctionWnd.cpp",iVar14);
        }
        bVar16 = piVar13 != (int *)0x0;
      }
      param_2._3_1_ = param_2._3_1_ & bVar16;
      if (param_2._3_1_ != 0) {
        (**(code **)(*piVar13 + 0x4c))();
      }
      iVar14 = iVar14 + 1;
      local_10 = (int *)((int)local_10 + -1);
    } while (local_10 != (int *)0x0);
    iVar14 = local_8 + -0x1194;
    local_10 = (int *)0x3;
    do {
      if (param_1[1] == 0) {
        bVar16 = false;
      }
      else {
        uVar21 = 0;
        pTVar20 = &CPicture::RTTI_Type_Descriptor;
        pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar18 = 0;
        uVar12 = FUN_009c0700(iVar14);
        local_c = (int *)___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
        if (local_c == (int *)0x0) {
          FUN_009bfc70("..\\AuctionWnd.cpp",iVar14);
        }
        bVar16 = local_c != (int *)0x0;
      }
      param_2._3_1_ = param_2._3_1_ & bVar16;
      if (param_2._3_1_ != 0) {
        (**(code **)(*local_c + 0x38))(0);
      }
      iVar14 = iVar14 + 1;
      local_10 = (int *)((int)local_10 + -1);
    } while (local_10 != (int *)0x0);
    if (param_1[1] == 0) {
      bVar16 = false;
    }
    else {
      uVar21 = 0;
      pTVar20 = &CText::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      uVar12 = FUN_009c0700(local_8 + -700);
      piVar13 = (int *)___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
      if (piVar13 == (int *)0x0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",local_8 + -700);
      }
      bVar16 = piVar13 != (int *)0x0;
    }
    if ((param_2._3_1_ & bVar16) != 0) {
      iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3a94);
      if (*(uint *)(iVar14 + 0x18) < 0x10) {
        iVar14 = iVar14 + 4;
      }
      else {
        iVar14 = *(int *)(iVar14 + 4);
      }
      (**(code **)(*piVar13 + 0x48))(iVar14,DAT_00d44290,1);
      (**(code **)(*piVar13 + 0x38))(0);
    }
    if (param_1[1] == 0) {
      bVar11 = false;
    }
    else {
      uVar21 = 0;
      pTVar20 = &CPicture::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      uVar12 = FUN_009c0700(local_8 + -400);
      local_c = (int *)___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
      if (local_c == (int *)0x0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",local_8 + -400);
      }
      bVar11 = local_c != (int *)0x0;
    }
    param_2._3_1_ = param_2._3_1_ & bVar16 & bVar11;
    if (param_2._3_1_ != 0) {
      (**(code **)(*local_c + 0x38))(0);
    }
    iVar14 = local_8 + -500;
    local_10 = (int *)0x3;
    do {
      if (param_1[1] == 0) {
        bVar16 = false;
      }
      else {
        uVar21 = 0;
        pTVar20 = &CText::RTTI_Type_Descriptor;
        pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar18 = 0;
        uVar12 = FUN_009c0700(iVar14);
        piVar13 = (int *)___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
        if (piVar13 == (int *)0x0) {
          FUN_009bfc70("..\\AuctionWnd.cpp",iVar14);
        }
        bVar16 = piVar13 != (int *)0x0;
      }
      param_2._3_1_ = param_2._3_1_ & bVar16;
      if (param_2._3_1_ != 0) {
        (**(code **)(*piVar13 + 0x4c))();
      }
      iVar14 = iVar14 + 1;
      local_10 = (int *)((int)local_10 + -1);
    } while (local_10 != (int *)0x0);
    iVar14 = local_8 + -400;
    local_14 = 3;
    do {
      if (param_1[1] == 0) {
        bVar16 = false;
      }
      else {
        uVar21 = 0;
        pTVar20 = &CPicture::RTTI_Type_Descriptor;
        pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar18 = 0;
        uVar12 = FUN_009c0700(iVar14);
        local_c = (int *)___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
        if (local_c == (int *)0x0) {
          FUN_009bfc70("..\\AuctionWnd.cpp",iVar14);
        }
        bVar16 = local_c != (int *)0x0;
      }
      param_2._3_1_ = param_2._3_1_ & bVar16;
      if (param_2._3_1_ != 0) {
        (**(code **)(*local_c + 0x38))(0);
      }
      iVar14 = iVar14 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    local_8 = local_8 + 10;
    local_10 = piVar13;
  } while (local_8 < 0x17c0);
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CPicture::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x578);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x30] = iVar14;
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x578);
    }
    bVar16 = param_1[0x30] != 0;
  }
  if ((param_2._3_1_ & bVar16) != 0) {
    (**(code **)(*(int *)param_1[0x30] + 0x38))(0);
  }
  if (param_1[1] == 0) {
    bVar11 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CPicture::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x4b0);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x31] = iVar14;
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x4b0);
    }
    bVar11 = param_1[0x31] != 0;
  }
  bVar2 = param_2._3_1_ & bVar16 & bVar11;
  if (bVar2 != 0) {
    (**(code **)(*(int *)param_1[0x31] + 0x38))(0);
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CPicture::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x4ba);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x32] = iVar14;
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x4ba);
    }
    bVar16 = param_1[0x32] != 0;
  }
  bVar2 = bVar2 & bVar16;
  if (bVar2 != 0) {
    (**(code **)(*(int *)param_1[0x32] + 0x38))(0);
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CPicture::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x4c4);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x33] = iVar14;
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x4c4);
    }
    bVar16 = param_1[0x33] != 0;
  }
  bVar2 = bVar2 & bVar16;
  if (bVar2 != 0) {
    (**(code **)(*(int *)param_1[0x33] + 0x38))(0);
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(2000);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",2000);
    }
    bVar16 = iVar14 != 0;
  }
  if (param_1[1] == 0) {
    bVar11 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x898);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x898);
    }
    bVar11 = iVar14 != 0;
  }
  bVar2 = bVar2 & bVar16 & bVar11;
  if (bVar2 != 0) {
    FUN_009c0f00(3);
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x8a2);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x8a2);
    }
    bVar16 = iVar14 != 0;
  }
  bVar2 = bVar2 & bVar16;
  if (bVar2 != 0) {
    FUN_009c0f00(3);
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x8fc);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x8fc);
    }
    bVar16 = iVar14 != 0;
  }
  bVar2 = bVar2 & bVar16;
  if (bVar2 != 0) {
    FUN_009c0f00(3);
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x906);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x906);
    }
    bVar16 = iVar14 != 0;
  }
  bVar2 = bVar2 & bVar16;
  if (bVar2 != 0) {
    FUN_009c0f00(3);
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CText::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x910);
    piVar13 = (int *)___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    if (piVar13 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x910);
    }
    bVar16 = piVar13 != (int *)0x0;
  }
  bVar2 = bVar2 & bVar16;
  if (bVar2 != 0) {
    (**(code **)(*piVar13 + 0x4c))();
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x7da);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x7da);
    }
    bVar16 = iVar14 != 0;
  }
  bVar2 = bVar2 & bVar16;
  if (bVar2 != 0) {
    iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ee);
    if (*(uint *)(iVar14 + 0x18) < 0x10) {
      iVar14 = iVar14 + 4;
    }
    else {
      iVar14 = *(int *)(iVar14 + 4);
    }
    FUN_009c15e0(iVar14);
    FUN_009c0fe0();
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x7e4);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x7e4);
    }
    bVar16 = iVar14 != 0;
  }
  bVar2 = bVar2 & bVar16;
  if (bVar2 != 0) {
    iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ed);
    if (*(uint *)(iVar14 + 0x18) < 0x10) {
      iVar14 = iVar14 + 4;
    }
    else {
      iVar14 = *(int *)(iVar14 + 4);
    }
    FUN_009c15e0(iVar14);
    FUN_009c0f00(1);
    FUN_009c0fe0();
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x80c);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x80c);
    }
    bVar16 = iVar14 != 0;
  }
  bVar2 = bVar2 & bVar16;
  if (bVar2 != 0) {
    iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x302);
    if (*(uint *)(iVar14 + 0x18) < 0x10) {
      iVar14 = iVar14 + 4;
    }
    else {
      iVar14 = *(int *)(iVar14 + 4);
    }
    FUN_009c15e0(iVar14);
    FUN_009c0f00(3);
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x7f8);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x7f8);
    }
    bVar16 = iVar14 != 0;
  }
  bVar2 = bVar2 & bVar16;
  if (bVar2 != 0) {
    iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x303);
    if (*(uint *)(iVar14 + 0x18) < 0x10) {
      iVar14 = iVar14 + 4;
    }
    else {
      iVar14 = *(int *)(iVar14 + 4);
    }
    FUN_009c15e0(iVar14);
    FUN_009c0f00(3);
  }
  bVar3 = FUN_006d36d0(param_1[1],0x802,0x128,"..\\AuctionWnd.cpp");
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CEdit::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x17de);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x34] = iVar14;
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x17de);
    }
    bVar16 = param_1[0x34] != 0;
  }
  if (param_1[1] == 0) {
    bVar11 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CEdit::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x17df);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x35] = iVar14;
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x17df);
    }
    bVar11 = param_1[0x35] != 0;
  }
  if (param_1[1] == 0) {
    bVar17 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CEdit::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar12 = FUN_009c0700(0x17e0);
    iVar14 = ___RTDynamicCast(uVar12,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x36] = iVar14;
    if (iVar14 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x17e0);
    }
    bVar17 = param_1[0x36] != 0;
  }
  bVar2 = bVar2 & bVar3 & bVar16 & bVar11 & bVar17;
  if ((((bVar2 != 0) && (param_1[0x34] != 0)) && (param_1[0x35] != 0)) && (param_1[0x36] != 0)) {
    FUN_009c5940();
    iVar14 = param_1[0x34];
    *(undefined4 *)(iVar14 + 0xb8) = 99999;
    *(undefined4 *)(iVar14 + 0xbc) = 0;
    *(undefined4 *)(param_1[0x34] + 0xa0) = 5;
    *(undefined4 *)(param_1[0x34] + 0xb0) = 2;
    FUN_009c5940();
    iVar14 = param_1[0x35];
    *(undefined4 *)(iVar14 + 0xbc) = 0;
    *(undefined4 *)(iVar14 + 0xb8) = 99;
    *(undefined4 *)(param_1[0x35] + 0xa0) = 2;
    *(undefined4 *)(param_1[0x35] + 0xb0) = 2;
    FUN_009c5940();
    iVar14 = param_1[0x36];
    *(undefined4 *)(iVar14 + 0xb8) = 99;
    *(undefined4 *)(iVar14 + 0xbc) = 0;
    *(undefined4 *)(param_1[0x36] + 0xa0) = 2;
    *(undefined4 *)(param_1[0x36] + 0xb0) = 2;
    (**(code **)(*param_1 + 0x5c))(0);
    piVar13 = (int *)(**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x18))
              (((int)(DAT_00d71354 + (DAT_00d71354 >> 0x1f & 3U)) >> 2) -
               (piVar13[2] - *piVar13) / 2,DAT_00d71358 / 2 - (piVar13[3] - piVar13[1]) / 2,0);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1df);
    DAT_00d76cb4 = FUN_004dcc30();
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1e0);
    iVar14 = FUN_004dcc30();
    _DAT_00d76cb0 = (float)iVar14 * _DAT_00c47a2c;
    return bVar2;
  }
  return 0;
}



// --- FUN_007103e0 @ 007103e0 (128 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007103e0(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 local_24 [4];
  undefined4 local_20;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = FUN_009c6840(local_24,0);
  if ((*(uint *)(iVar2 + 0x14) < 2) || (_DAT_00d71370 < *(float *)(param_1 + 0x154))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (0xf < local_c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_20);
  }
  if (bVar1) {
    FUN_009c0f00(0);
    *(undefined4 *)(param_1 + 0x154) = 0;
    return;
  }
  FUN_009c0f00(3);
  return;
}



// --- FUN_00710470 @ 00710470 (120 bytes) ---

void __fastcall FUN_00710470(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c03688;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CAuctionBuyConfirmWnd::vftable;
  local_8 = 0;
  uVar1 = FUN_006bc060(0x40,0,&CFrameWnd::RTTI_Type_Descriptor,&CAuctionBuyWnd::RTTI_Type_Descriptor
                       ,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xa4) = 0;
  }
  local_8 = 0xffffffff;
  FUN_009ce120();
  ExceptionList = local_10;
  return;
}



// --- FUN_007104f0 @ 007104f0 (73 bytes) ---

void __thiscall FUN_007104f0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_006bc060(0x40,0,&CFrameWnd::RTTI_Type_Descriptor,&CAuctionBuyWnd::RTTI_Type_Descriptor
                       ,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if ((iVar2 != 0) && (param_2 == 0)) {
    FUN_0070c590();
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00710580 @ 00710580 (191 bytes) ---

void __fastcall FUN_00710580(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c036a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CAuctionBuyWnd::vftable;
  local_8 = 1;
  if (DAT_00d76cd8 != 0) {
    FUN_00717df0(param_1 + 0x2b);
    FUN_00717e90(&DAT_00d76dac);
    FUN_009937f0();
    if ((undefined4 *)param_1[0x2a] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x2a])(1);
      param_1[0x2a] = 0;
    }
    DAT_00d76cd8 = 0;
  }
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



// --- FUN_00710650 @ 00710650 (173 bytes) ---

void __fastcall FUN_00710650(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c036c8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CAuctionSellWnd::vftable;
  local_8 = 1;
  FUN_00717df0(param_1 + 0x2b);
  FUN_00717e90(&DAT_00d76dbc);
  FUN_009937f0();
  if ((undefined4 *)param_1[0x2a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x2a])(1);
    param_1[0x2a] = 0;
  }
  DAT_00d76cd4 = 0;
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



// --- FUN_00710700 @ 00710700 (510 bytes) ---

void __thiscall FUN_00710700(int param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [4];
  undefined1 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  uint uStack_14;
  
  uVar3 = 0;
  if ((*(short *)(param_1 + 0x14a) != 0) || (param_2 != '\0')) {
    *(undefined2 *)(param_1 + 0x148) = 0;
    if (*(char *)(param_1 + 0x126) != '\0') {
      *(undefined2 *)(param_1 + 0x148) = 3;
    }
    if (*(char *)(param_1 + 0x127) != '\0') {
      *(ushort *)(param_1 + 0x148) = *(ushort *)(param_1 + 0x148) | 4;
    }
    if (*(char *)(param_1 + 0x128) != '\0') {
      *(ushort *)(param_1 + 0x148) = *(ushort *)(param_1 + 0x148) | 8;
    }
    if (*(char *)(param_1 + 0x129) != '\0') {
      *(ushort *)(param_1 + 0x148) = *(ushort *)(param_1 + 0x148) | 0x10;
    }
    if (*(char *)(param_1 + 0x12a) != '\0') {
      *(ushort *)(param_1 + 0x148) = *(ushort *)(param_1 + 0x148) | 0x20;
    }
    if (*(char *)(param_1 + 0x160) != '\0') {
      *(ushort *)(param_1 + 0x148) = *(ushort *)(param_1 + 0x148) | 0x40;
    }
    if (*(char *)(param_1 + 0x168) != '\0') {
      *(ushort *)(param_1 + 0x148) = *(ushort *)(param_1 + 0x148) | 0x80;
    }
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(undefined4 *)(param_1 + 0x144) = 0;
    if (*(char *)(param_1 + 0x125) != '\0') {
      uStack_14 = 0x7107b7;
      iVar1 = FUN_00604210();
      iVar1 = *(int *)(iVar1 + 0xc0);
      *(int *)(param_1 + 0x140) = iVar1;
      *(int *)(param_1 + 0x144) = iVar1 >> 0x1f;
    }
    uVar2 = 100;
    if (*(char *)(param_1 + 0x124) != '\0') {
      uStack_14 = 0x7107dd;
      iVar1 = FUN_00604210();
      uVar2 = *(undefined2 *)(iVar1 + 0x1c);
    }
    if ((param_2 == '\0') || (*(char *)(param_1 + 0x158) == '\0')) {
      if ((*(short *)(param_1 + 0x14c) == 2) || (*(char *)(param_1 + 300) != '\0')) {
        uVar3 = 1;
      }
      uStack_14 = (uint)*(ushort *)(param_1 + 0x14e);
      local_18 = 0xf;
      local_1c = 0;
      local_2c = 0;
      FUN_004096a0(&DAT_00c4f132,0);
      FUN_00639d40(uVar2,*(undefined4 *)(param_1 + 0x140),*(undefined4 *)(param_1 + 0x144),
                   *(undefined2 *)(param_1 + 0x148),*(undefined2 *)(param_1 + 0x14a),
                   *(undefined2 *)(param_1 + 0x14c),uVar3);
    }
    else {
      if ((*(short *)(param_1 + 0x14c) == 2) || (*(char *)(param_1 + 300) != '\0')) {
        uVar3 = 1;
      }
      uStack_14 = (uint)*(ushort *)(param_1 + 0x14e);
      FUN_009c6840(auStack_30,0);
      FUN_00639d40(uVar2,*(undefined4 *)(param_1 + 0x140),*(undefined4 *)(param_1 + 0x144),
                   *(undefined2 *)(param_1 + 0x148),*(undefined2 *)(param_1 + 0x14a),
                   *(undefined2 *)(param_1 + 0x14c),uVar3);
      if (*(short *)(param_1 + 0x14a) == 0) {
        uStack_14 = 0x710873;
        FUN_0070c790();
        uStack_14 = 0x71087a;
        FUN_0070ca80();
        return;
      }
    }
  }
  return;
}



// --- FUN_00710900 @ 00710900 (361 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00710900(int param_1,uint param_2,char param_3)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_54 [28];
  undefined1 local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c036eb;
  local_10 = ExceptionList;
  local_14 = 0;
  if (((*(int *)(*(int *)(param_2 + 8) + 4) != 0x492) || (param_3 != '\r')) ||
     (ExceptionList = &local_10, param_2 = FUN_009bb520(), param_2 != *(uint *)(param_1 + 0x120)))
  goto LAB_00710a56;
  fVar1 = *(float *)(param_1 + 0x154);
  param_2 = CONCAT22((short)(param_2 >> 0x10),
                     (ushort)(fVar1 < _DAT_00d71370) << 8 |
                     (ushort)(NAN(fVar1) || NAN(_DAT_00d71370)) << 10 |
                     (ushort)(fVar1 == _DAT_00d71370) << 0xe);
  if (fVar1 >= _DAT_00d71370 && (fVar1 == _DAT_00d71370) == 0) goto LAB_00710a56;
  iVar4 = FUN_009c6840(local_54,0);
  bVar2 = false;
  local_8 = 0;
  local_14 = 1;
  if (*(int *)(iVar4 + 0x14) == 0) {
LAB_007109ae:
    bVar3 = false;
  }
  else {
    iVar4 = FUN_009c6840(local_38,0);
    bVar2 = true;
    bVar3 = true;
    if (1 < *(uint *)(iVar4 + 0x14)) goto LAB_007109ae;
  }
  if (bVar2) {
    FUN_006703d0();
  }
  local_8 = 0xffffffff;
  FUN_006703d0();
  if (bVar3) {
    local_18 = FUN_005f96d0(0x2b19);
    local_1c = 3;
    uVar5 = (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
    ExceptionList = local_10;
    return uVar5 & 0xffffff00;
  }
  FUN_009bb460(0);
  FUN_009c0f00(3);
  fVar1 = _DAT_00d71370 + _DAT_00c46898;
  *(undefined1 *)(param_1 + 0x158) = 1;
  *(float *)(param_1 + 0x154) = fVar1;
  param_2 = FUN_00710700(1);
LAB_00710a56:
  ExceptionList = local_10;
  return param_2 & 0xffffff00;
}



// --- FUN_00710a70 @ 00710a70 (381 bytes) ---

longlong FUN_00710a70(void)

{
  undefined4 uVar1;
  char *pcVar2;
  long lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0370d;
  local_10 = ExceptionList;
  lVar4 = 0;
  ExceptionList = &local_10;
  uVar1 = FUN_009c6840(local_2c,0);
  local_8 = 0;
  FUN_004095b0(uVar1,0,0xffffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  if (DAT_00d3ee00 != 0) {
    pcVar2 = DAT_00d3edf0;
    if (DAT_00d3ee04 < 0x10) {
      pcVar2 = (char *)&DAT_00d3edf0;
    }
    lVar3 = _atol(pcVar2);
    lVar4 = __allmul(lVar3,lVar3 >> 0x1f,10000,0);
  }
  uVar1 = FUN_009c6840(local_2c,0);
  local_8 = 1;
  FUN_004095b0(uVar1,0,0xffffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  if (DAT_00d3ee00 != 0) {
    pcVar2 = DAT_00d3edf0;
    if (DAT_00d3ee04 < 0x10) {
      pcVar2 = (char *)&DAT_00d3edf0;
    }
    lVar3 = _atol(pcVar2);
    lVar5 = __allmul(lVar3,lVar3 >> 0x1f,100,0);
    lVar4 = lVar5 + lVar4;
  }
  uVar1 = FUN_009c6840(local_48,0);
  local_8 = 2;
  FUN_004095b0(uVar1,0,0xffffffff);
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  if (DAT_00d3ee00 != 0) {
    pcVar2 = DAT_00d3edf0;
    if (DAT_00d3ee04 < 0x10) {
      pcVar2 = (char *)&DAT_00d3edf0;
    }
    lVar3 = _atol(pcVar2);
    lVar4 = lVar4 + lVar3;
  }
  ExceptionList = local_10;
  return lVar4;
}



// --- FUN_00710c00 @ 00710c00 (1418 bytes) ---

void __fastcall FUN_00710c00(int param_1)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  undefined8 local_28;
  uint local_20;
  int *local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0377a;
  local_10 = ExceptionList;
  uVar6 = 0;
  local_18 = 0;
  if (*(int *)(param_1 + 0xbc) == 0) {
    ExceptionList = &local_10;
    FUN_006e3de0(&local_1c,0x80c,"..\\AuctionWnd.cpp");
    FUN_009c0f00(3);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  local_20 = *(uint *)(iVar4 + 0xf8);
  iVar4 = *(int *)(iVar4 + 0xfc);
  uVar8 = FUN_00710a70();
  DAT_00d76cac = (undefined4)((ulonglong)uVar8 >> 0x20);
  DAT_00d76ca8 = (undefined4)uVar8;
  uVar8 = FUN_004dcc66();
  *(undefined8 *)(param_1 + 0xe8) = uVar8;
  if (1 < DAT_00d76cb8) {
    local_28 = __allmul(DAT_00d76cb8 + -1,DAT_00d76cb8 + -1 >> 0x1f,DAT_00d76ca8,DAT_00d76cac);
    uVar8 = FUN_004dcc66();
    puVar1 = (uint *)(param_1 + 0xe8);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + (uint)uVar8;
    *(int *)(param_1 + 0xec) =
         *(int *)(param_1 + 0xec) + (int)((ulonglong)uVar8 >> 0x20) +
         (uint)CARRY4(uVar2,(uint)uVar8);
  }
  if ((iVar4 < *(int *)(param_1 + 0xec)) ||
     ((iVar4 <= *(int *)(param_1 + 0xec) && (local_20 < *(uint *)(param_1 + 0xe8))))) {
    uVar7 = 0xff;
  }
  else {
    uVar7 = 0xffffff;
    cVar3 = FUN_006e3de0(&local_1c,0x80c,"..\\AuctionWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c0f00(3);
    }
  }
  cVar3 = FUN_006d6e20(&local_1c,0xe74,"..\\AuctionWnd.cpp");
  if (cVar3 != '\0') {
    iVar4 = *(int *)(param_1 + 0xec);
    if ((iVar4 < 0) || ((iVar4 < 1 && (*(uint *)(param_1 + 0xe8) < 10000)))) {
      (**(code **)(*local_1c + 0x48))(&DAT_00c600c4,uVar7,1);
    }
    else {
      local_28._4_4_ = *local_1c;
      uVar9 = 1;
      uVar5 = uVar7;
      uVar8 = __alldiv(*(uint *)(param_1 + 0xe8),iVar4,10000,0);
      uVar5 = FUN_004fea80(&DAT_00c4653c,uVar8,uVar5,uVar9);
      (**(code **)(local_28._4_4_ + 0x48))(uVar5);
      uVar6 = local_18;
    }
  }
  cVar3 = FUN_006d6e20(&local_1c,0xe75,"..\\AuctionWnd.cpp");
  if (cVar3 != '\0') {
    iVar4 = *(int *)(param_1 + 0xec);
    if ((iVar4 < 0) || ((iVar4 < 1 && (*(uint *)(param_1 + 0xe8) < 100)))) {
      (**(code **)(*local_1c + 0x48))(&DAT_00c600c4,uVar7,1);
    }
    else {
      local_28._4_4_ = *local_1c;
      uVar9 = 1;
      uVar5 = uVar7;
      uVar8 = __allrem(*(uint *)(param_1 + 0xe8),iVar4,10000,0);
      uVar8 = __alldiv(uVar8,100,0);
      uVar5 = FUN_004fea80(&DAT_00c4653c,uVar8,uVar5,uVar9);
      (**(code **)(local_28._4_4_ + 0x48))(uVar5);
      uVar6 = local_18;
    }
  }
  cVar3 = FUN_006d6e20(&local_1c,0xe76,"..\\AuctionWnd.cpp");
  if (cVar3 != '\0') {
    local_28._4_4_ = *local_1c;
    uVar5 = 1;
    uVar8 = __allrem(*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xec),100,0);
    uVar7 = FUN_004fea80(&DAT_00c4653c,uVar8,uVar7,uVar5);
    (**(code **)(local_28._4_4_ + 0x48))(uVar7);
    uVar6 = local_18;
  }
  local_1c = (int *)FUN_009bb520();
  if (*(int **)(param_1 + 0xd0) == local_1c) {
LAB_00710eb4:
    local_11 = '\0';
  }
  else {
    iVar4 = FUN_009c6840(local_44,0);
    local_18 = 1;
    uVar6 = 1;
    local_11 = '\x01';
    if (*(int *)(iVar4 + 0x14) != 0) goto LAB_00710eb4;
  }
  if (((uVar6 & 1) != 0) && (uVar6 = uVar6 & 0xfffffffe, 0xf < local_2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  if (local_11 == '\0') {
    if (*(int **)(param_1 + 0xd0) == local_1c) {
      uVar7 = FUN_009c6840(local_44,0);
      uVar6 = uVar6 | 2;
      local_8 = 1;
      local_18 = uVar6;
      cVar3 = FUN_005ebf40(uVar7,&DAT_00c600c4);
      local_11 = '\x01';
      if (cVar3 == '\0') goto LAB_00710f5a;
    }
    else {
LAB_00710f5a:
      local_11 = '\0';
    }
    local_8 = 0xffffffff;
    if (((uVar6 & 2) != 0) && (uVar6 = uVar6 & 0xfffffffd, 0xf < local_2c)) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    if (local_11 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    FUN_004096a0(&DAT_00c600c4,1);
    local_8 = 0;
    FUN_009c98d0(local_44);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
  }
  if (*(int **)(param_1 + 0xd4) == local_1c) {
LAB_00710fb1:
    local_11 = '\0';
  }
  else {
    iVar4 = FUN_009c6840(local_44,0);
    uVar6 = uVar6 | 4;
    local_11 = '\x01';
    if (*(int *)(iVar4 + 0x14) != 0) goto LAB_00710fb1;
  }
  if (((uVar6 & 4) != 0) && (uVar6 = uVar6 & 0xfffffffb, 0xf < local_2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  if (local_11 == '\0') {
    if (*(int **)(param_1 + 0xd4) == local_1c) {
      uVar7 = FUN_009c6840(local_44,0);
      uVar6 = uVar6 | 8;
      local_8 = 3;
      local_18 = uVar6;
      cVar3 = FUN_005ebf40(uVar7,&DAT_00c600c4);
      local_11 = '\x01';
      if (cVar3 == '\0') goto LAB_0071105b;
    }
    else {
LAB_0071105b:
      local_11 = '\0';
    }
    local_8 = 0xffffffff;
    if (((uVar6 & 8) != 0) && (uVar6 = uVar6 & 0xfffffff7, 0xf < local_2c)) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    if (local_11 != '\0') {
      FUN_009c5940();
    }
  }
  else {
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    FUN_004096a0(&DAT_00c600c4,1);
    local_8 = 2;
    FUN_009c98d0(local_44);
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
  }
  if (*(int **)(param_1 + 0xd8) == local_1c) {
LAB_007110b2:
    local_11 = '\0';
  }
  else {
    iVar4 = FUN_009c6840(local_44,0);
    uVar6 = uVar6 | 0x10;
    local_11 = '\x01';
    if (*(int *)(iVar4 + 0x14) != 0) goto LAB_007110b2;
  }
  if (((uVar6 & 0x10) != 0) && (uVar6 = uVar6 & 0xffffffef, 0xf < local_2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  if (local_11 != '\0') {
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    FUN_004096a0(&DAT_00c600c4,1);
    local_8 = 4;
    FUN_009c98d0(local_44);
    if (local_2c < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  if (*(int **)(param_1 + 0xd8) == local_1c) {
    uVar7 = FUN_009c6840(local_60,0);
    uVar6 = uVar6 | 0x20;
    local_8 = 5;
    local_18 = uVar6;
    cVar3 = FUN_005ebf40(uVar7,&DAT_00c600c4);
    local_11 = '\x01';
    if (cVar3 != '\0') goto LAB_0071116c;
  }
  local_11 = '\0';
LAB_0071116c:
  local_8 = 0xffffffff;
  if ((uVar6 & 0x20) != 0) {
    if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_5c);
    }
    local_48 = 0xf;
    local_4c = 0;
    local_5c = local_5c & 0xffffff00;
  }
  if (local_11 != '\0') {
    FUN_009c5940();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007111c0 @ 007111c0 (437 bytes) ---

void __fastcall FUN_007111c0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int local_c;
  int *local_8;
  
  FUN_00710c00();
  local_8 = (int *)0x0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x80c);
    local_c = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (local_c == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x80c);
    }
    else {
      iVar3 = FUN_00604210();
      if (((DAT_00d76cc4 < 0) || (DAT_00d76cac < 0)) || ((DAT_00d76cac < 1 && (DAT_00d76ca8 == 0))))
      {
        FUN_009c0f00(3);
        cVar1 = FUN_006d6e20(&local_8,0x910,"..\\AuctionWnd.cpp");
        if (cVar1 != '\0') {
          (**(code **)(*local_8 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      else {
        if ((*(int *)(iVar3 + 0xfc) < *(int *)(param_1 + 0xec)) ||
           ((*(int *)(iVar3 + 0xfc) <= *(int *)(param_1 + 0xec) &&
            (*(uint *)(iVar3 + 0xf8) <= *(uint *)(param_1 + 0xe8))))) {
          uVar2 = 3;
        }
        else {
          uVar2 = 0;
        }
        FUN_009c0f00(uVar2);
        cVar1 = FUN_006d6e20(&local_8,0x910,"..\\AuctionWnd.cpp");
        if (cVar1 != '\0') {
          iVar3 = *local_8;
          uVar2 = FUN_004fea80(&DAT_00c9746c,(int)DAT_00d76cb8,DAT_00d44290,1);
          (**(code **)(iVar3 + 0x48))(uVar2);
        }
      }
      cVar1 = FUN_006e3de0(&local_c,0x8fc,"..\\AuctionWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00((-(uint)(DAT_00d76cb8 != 1) & 0xfffffffd) + 3);
      }
      cVar1 = FUN_006e3de0(&local_c,0x906,"..\\AuctionWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00((DAT_00d76cb8 < DAT_00d76cb4) - 1U & 3);
      }
    }
  }
  return;
}



// --- FUN_00711380 @ 00711380 (215 bytes) ---

uint __thiscall FUN_00711380(int param_1,int param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(*(int *)(param_2 + 8) + 4) - 0x17deU < 3) {
    if ((param_3 == '\r') || (param_3 == '\t')) {
      iVar2 = FUN_009bb520();
      if (iVar2 == *(int *)(param_1 + 0xd0)) {
        FUN_009d0c60(0);
        FUN_009bb490(*(undefined4 *)(param_1 + 0xd4));
        uVar1 = FUN_007111c0();
        return uVar1 & 0xffffff00;
      }
      if (iVar2 == *(int *)(param_1 + 0xd4)) {
        FUN_009d0c60(0);
        FUN_009bb490(*(undefined4 *)(param_1 + 0xd8));
        uVar1 = FUN_007111c0();
        return uVar1 & 0xffffff00;
      }
      if (iVar2 == *(int *)(param_1 + 0xd8)) {
        FUN_009d0c60(0);
        FUN_009bb460(0);
      }
    }
    else if (*(int *)(param_1 + 0xa4) != 0) {
      (**(code **)(**(int **)(param_1 + 0xa4) + 0xa4))();
      uVar1 = FUN_007111c0();
      return uVar1 & 0xffffff00;
    }
  }
  uVar1 = FUN_007111c0();
  return uVar1 & 0xffffff00;
}



// --- FUN_00711460 @ 00711460 (3994 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00711d6b) */
/* WARNING: Removing unreachable block (ram,0x00711e2d) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00711460(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *******pppppppuVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  undefined1 local_190 [260];
  undefined1 local_8c [16];
  undefined1 local_7c [12];
  undefined1 local_70 [16];
  undefined1 local_60 [4];
  undefined4 *******local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined4 *******local_40 [4];
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int *local_20;
  undefined4 *local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c037d2;
  local_10 = ExceptionList;
  if ((param_2 != 0) && (ExceptionList = &local_10, cVar4 = FUN_009bf150(), cVar4 != '\0')) {
    uVar17 = 0;
    pTVar16 = &CText::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar5 = FUN_009c0700(param_2);
    local_1c = (undefined4 *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
    uVar17 = 0;
    pTVar16 = &CSlot::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar5 = FUN_009c0700(param_2 + 400);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
    uVar17 = 0;
    pTVar16 = &CEdit::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar5 = FUN_009c0700(param_2 + 0x960);
    local_20 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
    if ((local_1c != (undefined4 *)0x0) && ((piVar6 != (int *)0x0 && (local_20 != (int *)0x0)))) {
      iVar12 = 0;
      if (param_1 != (int *)0x0) {
        iVar12 = param_1[2];
      }
      piVar7 = (int *)FUN_006c43d0((param_2 + -0xe10) / 10);
      uVar5 = _DAT_00c8b61c;
      iVar8 = *piVar7;
      if (iVar12 == 0) {
        local_1c[7] = 0xffffffff;
        *(byte *)(iVar8 + 0x91) = *(byte *)(iVar8 + 0x91) & 0xf8;
        *(undefined2 *)(iVar8 + 0x60) = 0xffff;
        *(undefined2 *)(iVar8 + 0x62) = 0xffff;
        *(undefined2 *)(iVar8 + 100) = 0xffff;
        *(undefined2 *)(iVar8 + 0x66) = 0xffff;
        *(undefined2 *)(iVar8 + 0x68) = 0xffff;
        *(undefined2 *)(iVar8 + 0x6a) = 0xffff;
        *(undefined2 *)(iVar8 + 0xca) = 0xffff;
        *(undefined4 *)(iVar8 + 0x5c) = 0;
        *(undefined2 *)(iVar8 + 0x6c) = 0;
        *(undefined2 *)(iVar8 + 0x6e) = 0;
        *(undefined2 *)(iVar8 + 0x96) = 0;
        *(undefined2 *)(iVar8 + 0xa6) = 0;
        *(undefined2 *)(iVar8 + 0x98) = 0;
        *(undefined2 *)(iVar8 + 0x9a) = 0;
        *(undefined2 *)(iVar8 + 0x9c) = 0;
        *(undefined2 *)(iVar8 + 0x9e) = 0;
        *(undefined2 *)(iVar8 + 0xa0) = 0;
        *(undefined2 *)(iVar8 + 0xa2) = 0;
        *(undefined2 *)(iVar8 + 0xac) = 0;
        *(undefined4 *)(iVar8 + 0xb0) = 0;
        *(undefined2 *)(iVar8 + 0xb4) = 0;
        *(undefined4 *)(iVar8 + 0xb8) = 0;
        *(undefined2 *)(iVar8 + 0xbc) = 0;
        *(undefined2 *)(iVar8 + 0xbe) = 0;
        *(undefined4 *)(iVar8 + 0xc0) = 0;
        *(undefined2 *)(iVar8 + 0xc4) = 0;
        *(undefined2 *)(iVar8 + 0xc6) = 0;
        *(undefined2 *)(iVar8 + 200) = 0;
        *(undefined2 *)(iVar8 + 0xcc) = 0;
        *(undefined2 *)(iVar8 + 0xce) = 0;
        *(undefined2 *)(iVar8 + 0xd0) = 0;
        *(undefined2 *)(iVar8 + 0xd2) = 0;
        *(undefined2 *)(iVar8 + 0xd4) = 0;
        FUN_009d7950(0,0,uVar5,uVar5);
        local_8 = 7;
        FUN_009c1f20();
        FUN_009ecf20(0xe);
        FUN_004128c0("Slot32.dds");
        local_8._0_1_ = 8;
        iVar12 = FUN_009bbd10((int)&local_18 + 4,1);
        local_8 = CONCAT31(local_8._1_3_,7);
        FUN_00401710();
        if (iVar12 != 0) {
          FUN_009c4920(iVar12);
          (**(code **)(*piVar6 + 0x34))(local_70);
        }
        FUN_009ecf70(DAT_00d4499c);
        FUN_009c39f0(0,0xffffff,0);
        (**(code **)(*piVar6 + 0x38))(0);
        piVar6 = local_20;
        FUN_009c5940();
        (**(code **)(*piVar6 + 0x38))(0);
        uVar17 = 0;
        pTVar16 = &CText::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar5 = FUN_009c0700(param_2 + -200);
        piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x4c))();
          (**(code **)(*piVar6 + 0x38))(0);
        }
        local_20 = (int *)(param_2 + -0x834);
        local_24 = 3;
        do {
          uVar17 = 0;
          pTVar16 = &CText::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(local_20 + 500);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          uVar17 = 0;
          pTVar16 = &CPicture::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(local_20);
          piVar7 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
            (**(code **)(*piVar6 + 0x4c))();
            (**(code **)(*piVar7 + 0x38))(0);
          }
          local_20 = (int *)((int)local_20 + 1);
          local_24 = local_24 + -1;
        } while (local_24 != 0);
        uVar17 = 0;
        pTVar16 = &CText::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar5 = FUN_009c0700(param_2 + 0x6ae);
        piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
        uVar17 = 0;
        pTVar16 = &CPicture::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar5 = FUN_009c0700(param_2 + 0x64a);
        piVar7 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
        if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
          (**(code **)(*piVar6 + 0x38))(0);
          (**(code **)(*piVar7 + 0x38))(0);
        }
        param_2 = param_2 + 0x7da;
        local_24 = 3;
        do {
          uVar17 = 0;
          pTVar16 = &CText::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(param_2 + -100);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          uVar17 = 0;
          pTVar16 = &CPicture::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(param_2);
          piVar7 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
            (**(code **)(*piVar6 + 0x38))(0);
            (**(code **)(*piVar7 + 0x38))(0);
          }
          param_2 = param_2 + 1;
          local_24 = local_24 + -1;
        } while (local_24 != 0);
        local_24 = 0;
      }
      else {
        local_1c[7] = *param_1;
        *(uint *)(iVar8 + 0x5c) = (uint)*(ushort *)(iVar12 + 0x28);
        *(undefined2 *)(iVar8 + 0x6c) = *(undefined2 *)(iVar12 + 0x2c);
        *(undefined2 *)(iVar8 + 0x6e) = *(undefined2 *)(iVar12 + 0x2e);
        *(undefined2 *)(iVar8 + 0x96) = *(undefined2 *)(iVar12 + 0x2a);
        *(undefined2 *)(iVar8 + 0xa6) = *(undefined2 *)(iVar12 + 0x30);
        *(byte *)(iVar8 + 0x91) =
             *(byte *)(iVar8 + 0x91) ^ (*(byte *)(iVar12 + 0x40) ^ *(byte *)(iVar8 + 0x91)) & 7;
        *(undefined2 *)(iVar8 + 0x60) = *(undefined2 *)(iVar12 + 0x32);
        *(undefined2 *)(iVar8 + 0x62) = *(undefined2 *)(iVar12 + 0x34);
        *(undefined2 *)(iVar8 + 100) = *(undefined2 *)(iVar12 + 0x36);
        *(undefined2 *)(iVar8 + 0x66) = *(undefined2 *)(iVar12 + 0x38);
        *(undefined2 *)(iVar8 + 0x68) = *(undefined2 *)(iVar12 + 0x3a);
        *(undefined2 *)(iVar8 + 0x6a) = *(undefined2 *)(iVar12 + 0x3c);
        *(undefined2 *)(iVar8 + 0x98) = *(undefined2 *)(iVar12 + 0x42);
        *(undefined2 *)(iVar8 + 0x9a) = *(undefined2 *)(iVar12 + 0x44);
        *(undefined2 *)(iVar8 + 0x9c) = *(undefined2 *)(iVar12 + 0x46);
        *(undefined2 *)(iVar8 + 0x9e) = *(undefined2 *)(iVar12 + 0x48);
        *(undefined2 *)(iVar8 + 0xa0) = *(undefined2 *)(iVar12 + 0x4a);
        *(undefined2 *)(iVar8 + 0xa2) = *(undefined2 *)(iVar12 + 0x4c);
        *(undefined2 *)(iVar8 + 0xac) = *(undefined2 *)(iVar12 + 0x3e);
        *(undefined4 *)(iVar8 + 0xb0) = *(undefined4 *)(iVar12 + 0x54);
        *(undefined2 *)(iVar8 + 0xb4) = *(undefined2 *)(iVar12 + 0x58);
        *(undefined4 *)(iVar8 + 0xb8) = *(undefined4 *)(iVar12 + 0x5c);
        *(undefined2 *)(iVar8 + 0xbc) = *(undefined2 *)(iVar12 + 0x60);
        *(undefined2 *)(iVar8 + 0xbe) = *(undefined2 *)(iVar12 + 0x62);
        *(undefined4 *)(iVar8 + 0xc0) = *(undefined4 *)(iVar12 + 100);
        *(undefined2 *)(iVar8 + 0xc4) = *(undefined2 *)(iVar12 + 0x68);
        *(undefined2 *)(iVar8 + 0xc6) = *(undefined2 *)(iVar12 + 0x6a);
        *(undefined2 *)(iVar8 + 200) = *(undefined2 *)(iVar12 + 0x6c);
        *(undefined2 *)(iVar8 + 0xca) = *(undefined2 *)(iVar12 + 0x6e);
        *(undefined2 *)(iVar8 + 0xcc) = *(undefined2 *)(iVar12 + 0x70);
        *(undefined2 *)(iVar8 + 0xce) = *(undefined2 *)(iVar12 + 0x72);
        *(undefined2 *)(iVar8 + 0xd0) = *(undefined2 *)(iVar12 + 0x74);
        *(undefined2 *)(iVar8 + 0xd2) = *(undefined2 *)(iVar12 + 0x76);
        *(undefined2 *)(iVar8 + 0xd4) = *(undefined2 *)(iVar12 + 0x78);
        local_1c = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined2 *)(iVar12 + 0x28))
        ;
        if (local_1c == (undefined4 *)0x0) {
          ExceptionList = local_10;
          return;
        }
        FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8 = 0;
        FUN_006829f0(local_60,local_1c + 1,&DAT_00c74dd8);
        local_8._0_1_ = 1;
        FUN_009c3c50(*local_1c,0,0);
        FUN_009ecf20(0xe);
        pppppppuVar9 = local_5c[0];
        if (local_48 < 0x10) {
          pppppppuVar9 = local_5c;
        }
        FUN_004128c0(pppppppuVar9);
        local_8._0_1_ = 2;
        local_18._4_4_ = (undefined4 *)FUN_009bbd10(&local_24,1);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00401710();
        if (local_18._4_4_ != (undefined4 *)0x0) {
          FUN_009c4920(local_18._4_4_);
          (**(code **)(*piVar6 + 0x34))(local_8c);
        }
        FUN_009ecf70(DAT_00d4499c);
        if (*(ushort *)((int)local_1c + 0x19e) < 2) {
          uVar10 = 0xffffffff;
        }
        else {
          uVar10 = (uint)*(ushort *)(iVar12 + 0x2c);
        }
        FUN_009c39f0(uVar10,0xffffff,0);
        (**(code **)(*piVar6 + 0x38))(1);
        piVar6[7] = *param_1;
        FUN_009c5940();
        puVar11 = local_1c;
        local_18._4_4_ = local_1c + 0x22;
        FUN_00409770(local_18._4_4_);
        uVar1 = *(ushort *)(puVar11 + 0x3a);
        local_8._0_1_ = 3;
        iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(iVar12 + 0x2a));
        if (iVar8 != 0) {
          uVar5 = FUN_006e4370(local_7c,iVar8 + 0x20,local_18._4_4_);
          local_8._0_1_ = 4;
          FUN_004095b0(uVar5,0,0xffffffff);
          local_8._0_1_ = 3;
          FUN_006703d0();
          if (((local_1c[0x29] != 0x18) && (local_1c[0x2c] != 0x8000)) &&
             (local_1c[0x2c] != 0x10000)) {
            uVar1 = *(ushort *)(iVar8 + 0x50);
          }
        }
        if (0 < *(short *)(iVar12 + 0x30)) {
          uVar5 = FUN_004fea80(&DAT_00c9336c,(int)*(short *)(iVar12 + 0x30));
          FUN_005efb80(uVar5);
        }
        if (uVar1 < 8) {
          param_1 = *(int **)(&DAT_00d3edcc + (uint)uVar1 * 4);
        }
        else {
          param_1 = (int *)0xffffff;
        }
        if ((uVar1 == 1) &&
           (((uVar10 = local_1c[0x2c], (uVar10 & 1) != 0 || ((uVar10 & 2) != 0)) ||
            ((uVar10 & 0x10000) != 0)))) {
          param_1 = (int *)0xffffff;
        }
        iVar8 = *(int *)(local_20[2] + 0x14);
        iVar2 = *(int *)(local_20[2] + 0xc);
        FUN_009d33e0();
        local_8 = CONCAT31(local_8._1_3_,5);
        pppppppuVar9 = local_40[0];
        if (local_2c < 0x10) {
          pppppppuVar9 = local_40;
        }
        local_18._4_4_ = (undefined4 *)DAT_00d71348;
        uVar5 = FUN_009c4020(pppppppuVar9);
        local_18._4_4_ = (undefined4 *)FUN_009d3100(local_18._4_4_,iVar8 - iVar2,uVar5,pppppppuVar9)
        ;
        puVar11 = (undefined4 *)0x0;
        if (local_18._4_4_ != (undefined4 *)0x0) {
          do {
            FUN_009d2f20(puVar11,local_190,0x104);
            FUN_00409840(local_190);
            local_8._0_1_ = 6;
            FUN_009c9580(local_7c,param_1,0,0);
            local_8 = CONCAT31(local_8._1_3_,5);
            FUN_006703d0();
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          } while (puVar11 < local_18._4_4_);
        }
        (**(code **)(*local_20 + 0x38))(1);
        uVar17 = 0;
        pTVar16 = &CText::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar5 = FUN_009c0700(param_2 + -200);
        piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
        if (piVar6 != (int *)0x0) {
          iVar8 = FUN_00604210();
          uVar5 = 0xffffff;
          if (*(int *)(iVar8 + 0x1c) < (int)*(short *)(iVar12 + 0x12)) {
            uVar5 = 0xff;
          }
          iVar8 = *piVar6;
          uVar5 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar12 + 0x12),uVar5,1);
          (**(code **)(iVar8 + 0x48))(uVar5);
          (**(code **)(*piVar6 + 0x38))(1);
        }
        local_24 = *(int *)(iVar12 + 0x24);
        local_28 = *(uint *)(iVar12 + 0x20);
        uVar17 = 0;
        pTVar16 = &CText::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar5 = FUN_009c0700(param_2 + -100);
        piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
        uVar17 = 0;
        pTVar16 = &CPicture::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar5 = FUN_009c0700(param_2 + -0x834);
        piVar7 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
        if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
          if ((local_24 < 0) || ((local_24 < 1 && (local_28 < 10000)))) {
            (**(code **)(*piVar6 + 0x4c))();
            uVar5 = 0;
          }
          else {
            uVar14 = 1;
            local_18._4_4_ = (undefined4 *)(*piVar6 + 0x48);
            uVar5 = DAT_00d44290;
            uVar13 = __alldiv(local_28,local_24,10000,0);
            uVar5 = FUN_004fea80(&DAT_00c4653c,uVar13,uVar5,uVar14);
            (*(code *)*local_18._4_4_)(uVar5);
            uVar5 = 1;
          }
          (**(code **)(*piVar7 + 0x38))(uVar5);
        }
        uVar17 = 0;
        pTVar16 = &CText::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar5 = FUN_009c0700(param_2 + -99);
        piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
        uVar17 = 0;
        pTVar16 = &CPicture::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar5 = FUN_009c0700(param_2 + -0x833);
        piVar7 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
        if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
          if ((local_24 < 0) || ((local_24 < 1 && (local_28 < 100)))) {
            (**(code **)(*piVar6 + 0x4c))();
            uVar5 = 0;
          }
          else {
            uVar14 = 1;
            local_18._4_4_ = (undefined4 *)(*piVar6 + 0x48);
            uVar5 = DAT_00d44290;
            uVar13 = __allrem(local_28,local_24,10000,0);
            uVar13 = __alldiv(uVar13,100,0);
            uVar5 = FUN_004fea80(&DAT_00c4653c,uVar13,uVar5,uVar14);
            (*(code *)*local_18._4_4_)(uVar5);
            uVar5 = 1;
          }
          (**(code **)(*piVar7 + 0x38))(uVar5);
        }
        uVar17 = 0;
        pTVar16 = &CText::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar5 = FUN_009c0700(param_2 + -0x62);
        piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
        uVar17 = 0;
        pTVar16 = &CPicture::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar5 = FUN_009c0700(param_2 + -0x832);
        piVar7 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
        if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
          uVar14 = 1;
          local_18._4_4_ = (undefined4 *)(*piVar6 + 0x48);
          uVar5 = DAT_00d44290;
          uVar13 = __allrem(local_28,local_24,100,0);
          uVar5 = FUN_004fea80(&DAT_00c4653c,uVar13,uVar5,uVar14);
          (*(code *)*local_18._4_4_)(uVar5);
          (**(code **)(*piVar7 + 0x38))(1);
        }
        if ((*(ushort *)((int)local_1c + 0x19e) < 2) ||
           (local_18 = __alldiv(local_28,local_24,(int)*(short *)(iVar12 + 0x2c),
                                (int)*(short *)(iVar12 + 0x2c) >> 0x1f), local_18 == 0)) {
          uVar17 = 0;
          pTVar16 = &CText::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(param_2 + 0x6ae);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          uVar17 = 0;
          pTVar16 = &CPicture::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(param_2 + 0x64a);
          piVar7 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
            (**(code **)(*piVar6 + 0x38))(0);
            (**(code **)(*piVar7 + 0x38))(0);
          }
          iVar12 = param_2 + 0x7da;
          param_2 = 3;
          do {
            uVar17 = 0;
            pTVar16 = &CText::RTTI_Type_Descriptor;
            pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar14 = 0;
            uVar5 = FUN_009c0700(iVar12 + -100);
            piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
            uVar17 = 0;
            pTVar16 = &CPicture::RTTI_Type_Descriptor;
            pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar14 = 0;
            uVar5 = FUN_009c0700(iVar12);
            piVar7 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
            if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
              (**(code **)(*piVar6 + 0x38))(0);
              (**(code **)(*piVar7 + 0x38))(0);
            }
            iVar12 = iVar12 + 1;
            param_2 = param_2 + -1;
          } while (param_2 != 0);
        }
        else {
          uVar17 = 0;
          pTVar16 = &CText::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(param_2 + 0x6ae);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 0x38))(1);
          }
          uVar17 = 0;
          pTVar16 = &CPicture::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(param_2 + 0x64a);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 0x38))(1);
          }
          uVar17 = 0;
          pTVar16 = &CText::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(param_2 + 0x776);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          uVar17 = 0;
          pTVar16 = &CPicture::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(param_2 + 0x7da);
          piVar7 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
            bVar3 = local_18 < 10000;
            if (bVar3) {
              (**(code **)(*piVar6 + 0x4c))();
            }
            else {
              iVar12 = *piVar6;
              uVar14 = 1;
              uVar5 = DAT_00d44290;
              uVar13 = __alldiv(local_18,10000,0);
              uVar5 = FUN_004fea80(&DAT_00c4653c,uVar13,uVar5,uVar14);
              (**(code **)(iVar12 + 0x48))(uVar5);
            }
            (**(code **)(*piVar7 + 0x38))(!bVar3);
          }
          uVar17 = 0;
          pTVar16 = &CText::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(param_2 + 0x777);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          uVar17 = 0;
          pTVar16 = &CPicture::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(param_2 + 0x7db);
          piVar7 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
            bVar3 = local_18 < 100;
            if (bVar3) {
              (**(code **)(*piVar6 + 0x4c))();
            }
            else {
              iVar12 = *piVar6;
              uVar14 = 1;
              uVar5 = DAT_00d44290;
              uVar13 = __allrem(local_18,10000,0);
              uVar13 = __alldiv(uVar13,100,0);
              uVar5 = FUN_004fea80(&DAT_00c4653c,uVar13,uVar5,uVar14);
              (**(code **)(iVar12 + 0x48))(uVar5);
            }
            (**(code **)(*piVar7 + 0x38))(!bVar3);
          }
          uVar17 = 0;
          pTVar16 = &CText::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(param_2 + 0x778);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          uVar17 = 0;
          pTVar16 = &CPicture::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(param_2 + 0x7dc);
          piVar7 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
            iVar12 = *piVar6;
            uVar14 = 1;
            uVar5 = DAT_00d44290;
            uVar13 = __allrem(local_18,100,0);
            uVar5 = FUN_004fea80(&DAT_00c4653c,uVar13,uVar5,uVar14);
            (**(code **)(iVar12 + 0x48))(uVar5);
            (**(code **)(*piVar7 + 0x38))(1);
          }
        }
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_009d3430();
        if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_40[0]);
        }
        local_2c = 0xf;
        local_30 = 0;
        local_40[0] = (undefined4 *******)((uint)local_40[0] & 0xffffff00);
        if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_5c[0]);
        }
        local_48 = 0xf;
        local_4c = 0;
        local_5c[0] = (undefined4 *******)((uint)local_5c[0] & 0xffffff00);
      }
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00712410 @ 00712410 (2483 bytes) ---

void __thiscall FUN_00712410(undefined1 *param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined4 local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  
  iVar5 = param_2;
  sVar1 = *(short *)(param_2 + 0x10);
  *(short *)(param_1 + 0x136) = sVar1;
  if (9999 < sVar1) {
    *(undefined2 *)(param_1 + 0x136) = 9999;
  }
  local_8 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CText::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar6 = FUN_009c0700(0xbea);
    piVar7 = (int *)___RTDynamicCast(uVar6,uVar10,pTVar11,pTVar12,uVar13);
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xbea);
    }
    else {
      iVar2 = *piVar7;
      uVar6 = FUN_004fea80(&DAT_00c48228,(int)*(short *)(param_1 + 0x136),DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar6);
      if ((*(short *)(param_1 + 0x136) == 0) && ((float)PTR_00c46888 < *(float *)(param_1 + 0x154)))
      {
        local_18 = 2;
        local_14 = (undefined1 *)0x2a9d;
        local_10 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      }
    }
  }
  if (*(short *)(param_1 + 0x136) == 0) {
    *(undefined2 *)(param_1 + 0x14e) = 0;
  }
  sVar1 = *(short *)(param_1 + 0x136);
  *(short *)(param_1 + 0x150) =
       (sVar1 / 0x28 + (sVar1 >> 0xf)) - (short)((longlong)(int)sVar1 * 0x66666667 >> 0x3f);
  if ((int)*(short *)(param_1 + 0x136) % 0x28 == 0) {
    *(short *)(param_1 + 0x150) = *(short *)(param_1 + 0x136) / 0x28 + -1;
  }
  if (*(short *)(param_1 + 0x150) < 1) {
    *(undefined2 *)(param_1 + 0x150) = 0;
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    param_2 = 0;
  }
  else {
    param_2 = *(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18) >> 2;
  }
  FUN_009937f0();
  uVar9 = 0;
  while( true ) {
    puVar3 = *(undefined1 **)(param_1 + 0xb0);
    local_c = param_1 + 0xac;
    if ((puVar3 == (undefined1 *)0x0) ||
       ((uint)(*(int *)(param_1 + 0xb4) - (int)puVar3 >> 2) <= uVar9)) goto LAB_00712d4f;
    if ((puVar3 == (undefined1 *)0x0) ||
       ((uint)((int)*(undefined1 **)(param_1 + 0xb4) - (int)puVar3 >> 2) <= uVar9)) break;
    if (*(undefined1 **)(param_1 + 0xb4) < puVar3) {
      FUN_004dd294();
    }
    puVar8 = (uint *)(puVar3 + uVar9 * 4);
    local_14 = local_c;
    local_10 = puVar3;
    if ((*(uint **)(local_c + 8) < puVar8) || (puVar8 < *(uint **)(local_c + 4))) {
      FUN_004dd294();
    }
    if (*(uint **)(local_14 + 8) <= puVar8) {
      FUN_004dd294();
    }
    uVar4 = *puVar8;
    if (uVar9 < param_2) {
      if ((*(int *)(iVar5 + 0x18) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x18) >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined4 *)(uVar4 + 8) = *(undefined4 *)(*(int *)(iVar5 + 0x18) + uVar9 * 4);
      if ((*(int *)(iVar5 + 0x28) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x2c) - *(int *)(iVar5 + 0x28) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x12) = *(undefined2 *)(*(int *)(iVar5 + 0x28) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x38) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x3c) - *(int *)(iVar5 + 0x38) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x18) = *(undefined2 *)(*(int *)(iVar5 + 0x38) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x48) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x4c) - *(int *)(iVar5 + 0x48) >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined4 *)(uVar4 + 0x1c) = *(undefined4 *)(*(int *)(iVar5 + 0x48) + uVar9 * 4);
      if ((*(int *)(iVar5 + 0x58) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x5c) - *(int *)(iVar5 + 0x58) >> 3) <= uVar9)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar5 + 0x58);
      *(undefined4 *)(uVar4 + 0x20) = *(undefined4 *)(iVar2 + uVar9 * 8);
      *(undefined4 *)(uVar4 + 0x24) = *(undefined4 *)(iVar2 + 4 + uVar9 * 8);
      if ((*(int *)(iVar5 + 0x68) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x6c) - *(int *)(iVar5 + 0x68) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x28) = *(undefined2 *)(*(int *)(iVar5 + 0x68) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x78) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x7c) - *(int *)(iVar5 + 0x78) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x2c) = *(undefined2 *)(*(int *)(iVar5 + 0x78) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x88) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x8c) - *(int *)(iVar5 + 0x88) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x2e) = *(undefined2 *)(*(int *)(iVar5 + 0x88) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x98) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x9c) - *(int *)(iVar5 + 0x98) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x2a) = *(undefined2 *)(*(int *)(iVar5 + 0x98) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0xa8) == 0) ||
         ((uint)(*(int *)(iVar5 + 0xac) - *(int *)(iVar5 + 0xa8) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x30) = *(undefined2 *)(*(int *)(iVar5 + 0xa8) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0xb8) == 0) ||
         ((uint)(*(int *)(iVar5 + 0xbc) - *(int *)(iVar5 + 0xb8)) <= uVar9)) {
        FUN_004dd294();
      }
      *(ushort *)(uVar4 + 0x40) = (ushort)*(byte *)(*(int *)(iVar5 + 0xb8) + uVar9);
      if ((*(int *)(iVar5 + 200) == 0) ||
         ((uint)(*(int *)(iVar5 + 0xcc) - *(int *)(iVar5 + 200) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x32) = *(undefined2 *)(*(int *)(iVar5 + 200) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0xd8) == 0) ||
         ((uint)(*(int *)(iVar5 + 0xdc) - *(int *)(iVar5 + 0xd8) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x34) = *(undefined2 *)(*(int *)(iVar5 + 0xd8) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0xe8) == 0) ||
         ((uint)(*(int *)(iVar5 + 0xec) - *(int *)(iVar5 + 0xe8) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x36) = *(undefined2 *)(*(int *)(iVar5 + 0xe8) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0xf8) == 0) ||
         ((uint)(*(int *)(iVar5 + 0xfc) - *(int *)(iVar5 + 0xf8) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x38) = *(undefined2 *)(*(int *)(iVar5 + 0xf8) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x108) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x10c) - *(int *)(iVar5 + 0x108) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x3a) = *(undefined2 *)(*(int *)(iVar5 + 0x108) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x118) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x11c) - *(int *)(iVar5 + 0x118) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x3c) = *(undefined2 *)(*(int *)(iVar5 + 0x118) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x128) == 0) ||
         ((uint)(*(int *)(iVar5 + 300) - *(int *)(iVar5 + 0x128) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x3e) = *(undefined2 *)(*(int *)(iVar5 + 0x128) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x138) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x13c) - *(int *)(iVar5 + 0x138) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x42) = *(undefined2 *)(*(int *)(iVar5 + 0x138) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x148) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x14c) - *(int *)(iVar5 + 0x148) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x44) = *(undefined2 *)(*(int *)(iVar5 + 0x148) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x158) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x15c) - *(int *)(iVar5 + 0x158) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x46) = *(undefined2 *)(*(int *)(iVar5 + 0x158) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x168) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x16c) - *(int *)(iVar5 + 0x168) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x48) = *(undefined2 *)(*(int *)(iVar5 + 0x168) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x178) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x17c) - *(int *)(iVar5 + 0x178) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x4a) = *(undefined2 *)(*(int *)(iVar5 + 0x178) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x188) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x18c) - *(int *)(iVar5 + 0x188) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x4c) = *(undefined2 *)(*(int *)(iVar5 + 0x188) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x198) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x19c) - *(int *)(iVar5 + 0x198) >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined4 *)(uVar4 + 0x54) = *(undefined4 *)(*(int *)(iVar5 + 0x198) + uVar9 * 4);
      if ((*(int *)(iVar5 + 0x1a8) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x1ac) - *(int *)(iVar5 + 0x1a8) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x58) = *(undefined2 *)(*(int *)(iVar5 + 0x1a8) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x1b8) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x1bc) - *(int *)(iVar5 + 0x1b8) >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined4 *)(uVar4 + 0x5c) = *(undefined4 *)(*(int *)(iVar5 + 0x1b8) + uVar9 * 4);
      if ((*(int *)(iVar5 + 0x1c8) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x1cc) - *(int *)(iVar5 + 0x1c8) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x60) = *(undefined2 *)(*(int *)(iVar5 + 0x1c8) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x1d8) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x1dc) - *(int *)(iVar5 + 0x1d8) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x62) = *(undefined2 *)(*(int *)(iVar5 + 0x1d8) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x1e8) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x1ec) - *(int *)(iVar5 + 0x1e8) >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined4 *)(uVar4 + 100) = *(undefined4 *)(*(int *)(iVar5 + 0x1e8) + uVar9 * 4);
      if ((*(int *)(iVar5 + 0x1f8) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x1fc) - *(int *)(iVar5 + 0x1f8) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x68) = *(undefined2 *)(*(int *)(iVar5 + 0x1f8) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x208) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x20c) - *(int *)(iVar5 + 0x208) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x6a) = *(undefined2 *)(*(int *)(iVar5 + 0x208) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x218) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x21c) - *(int *)(iVar5 + 0x218) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x6c) = *(undefined2 *)(*(int *)(iVar5 + 0x218) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x228) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x22c) - *(int *)(iVar5 + 0x228) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x6e) = *(undefined2 *)(*(int *)(iVar5 + 0x228) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x238) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x23c) - *(int *)(iVar5 + 0x238) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x70) = *(undefined2 *)(*(int *)(iVar5 + 0x238) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x248) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x24c) - *(int *)(iVar5 + 0x248) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x72) = *(undefined2 *)(*(int *)(iVar5 + 0x248) + uVar9 * 2);
      if ((*(int *)(iVar5 + 600) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x25c) - *(int *)(iVar5 + 600) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x74) = *(undefined2 *)(*(int *)(iVar5 + 600) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x268) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x26c) - *(int *)(iVar5 + 0x268) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x76) = *(undefined2 *)(*(int *)(iVar5 + 0x268) + uVar9 * 2);
      if ((*(int *)(iVar5 + 0x278) == 0) ||
         ((uint)(*(int *)(iVar5 + 0x27c) - *(int *)(iVar5 + 0x278) >> 1) <= uVar9)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar4 + 0x78) = *(undefined2 *)(*(int *)(iVar5 + 0x278) + uVar9 * 2);
      puVar8 = (uint *)FUN_00401370(0xc);
      if (puVar8 == (uint *)0x0) goto LAB_00712d3f;
      *puVar8 = 0;
      *(undefined1 *)(puVar8 + 1) = 1;
      *(undefined2 *)((int)puVar8 + 6) = 0xffff;
      puVar8[2] = 0;
      puVar8[2] = uVar4;
      *puVar8 = uVar9;
      LOCK();
      *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 1;
      UNLOCK();
      FUN_00993980(puVar8);
      uVar9 = uVar9 + 1;
      param_1 = local_8;
    }
    else {
      *(undefined4 *)(uVar4 + 8) = 0xffffffff;
      *(undefined2 *)(uVar4 + 0x12) = 0;
      *(undefined2 *)(uVar4 + 0x18) = 0;
      *(undefined4 *)(uVar4 + 0x1c) = 0;
      *(undefined4 *)(uVar4 + 0x20) = 0;
      *(undefined4 *)(uVar4 + 0x24) = 0;
      *(undefined2 *)(uVar4 + 0x28) = 0;
      *(undefined2 *)(uVar4 + 0x2c) = 0;
      *(undefined2 *)(uVar4 + 0x2e) = 0;
      *(undefined2 *)(uVar4 + 0x2a) = 0;
      *(undefined2 *)(uVar4 + 0x30) = 0;
      *(undefined2 *)(uVar4 + 0x40) = 0;
      *(undefined2 *)(uVar4 + 0x32) = 0xffff;
      *(undefined2 *)(uVar4 + 0x34) = 0xffff;
      *(undefined2 *)(uVar4 + 0x36) = 0xffff;
      *(undefined2 *)(uVar4 + 0x38) = 0xffff;
      *(undefined2 *)(uVar4 + 0x3a) = 0xffff;
      *(undefined2 *)(uVar4 + 0x3c) = 0xffff;
      *(undefined2 *)(uVar4 + 0x3e) = 0;
      *(undefined2 *)(uVar4 + 0x42) = 0;
      *(undefined2 *)(uVar4 + 0x44) = 0;
      *(undefined2 *)(uVar4 + 0x46) = 0;
      *(undefined2 *)(uVar4 + 0x48) = 0;
      *(undefined2 *)(uVar4 + 0x4a) = 0;
      *(undefined2 *)(uVar4 + 0x4c) = 0;
      *(undefined4 *)(uVar4 + 0x54) = 0;
      *(undefined2 *)(uVar4 + 0x58) = 0;
      *(undefined4 *)(uVar4 + 0x5c) = 0;
      *(undefined2 *)(uVar4 + 0x60) = 0;
      *(undefined2 *)(uVar4 + 0x62) = 0;
      *(undefined4 *)(uVar4 + 100) = 0;
      *(undefined2 *)(uVar4 + 0x68) = 0;
      *(undefined2 *)(uVar4 + 0x6a) = 0;
      *(undefined2 *)(uVar4 + 0x6c) = 0;
      *(undefined2 *)(uVar4 + 0x6e) = 0xffff;
      *(undefined2 *)(uVar4 + 0x70) = 0;
      *(undefined2 *)(uVar4 + 0x72) = 0;
      *(undefined2 *)(uVar4 + 0x74) = 0;
      *(undefined2 *)(uVar4 + 0x76) = 0;
      *(undefined2 *)(uVar4 + 0x78) = 0;
LAB_00712d3f:
      uVar9 = uVar9 + 1;
      param_1 = local_8;
    }
  }
  FUN_006f2580();
  param_1 = puVar3;
LAB_00712d4f:
  FUN_00993680(0x834,0x83e,5000,0xe10,0xe4c,10,7,*(undefined4 *)(param_1 + 4));
  FUN_009932c0();
  FUN_00993170();
  *(undefined2 *)(param_1 + 0x12e) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0xffffffff;
  (**(code **)(**(int **)(param_1 + 0xbc) + 0x38))(0);
  return;
}



// --- FUN_00712dd0 @ 00712dd0 (2977 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00712dd0(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined3 uVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  bool bVar11;
  undefined1 auStack_18c [4];
  undefined1 uStack_188;
  undefined4 uStack_184;
  undefined1 *puStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  char *pcStack_16c;
  char *pcStack_168;
  char *pcStack_164;
  char *pcStack_160;
  undefined1 local_150 [92];
  uint local_f4;
  undefined2 local_f0;
  undefined2 local_ee;
  undefined2 local_ec;
  undefined2 local_ea;
  undefined2 local_e8;
  undefined2 local_e6;
  undefined2 local_be;
  undefined2 local_aa;
  undefined1 local_5c [28];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char local_24 [4];
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = (int)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c037fa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == (undefined1 *)0x0) {
    pcStack_160 = (char *)0x6c6;
    pcStack_164 = "..\\AuctionWnd.cpp";
    pcStack_168 = "UI.log";
    pcStack_16c = "ERROR : Error LButton Up Caller.";
    puStack_170 = (undefined4 *)0x0;
    uStack_174 = 0x712e16;
    ExceptionList = &local_10;
    FUN_004fe8f0();
  }
  uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 4);
  if (uVar1 - 0xe10 < 0x3d) {
    pcStack_160 = "..\\AuctionWnd.cpp";
    pcStack_168 = (char *)&param_2;
    pcStack_16c = (char *)0x712e3f;
    pcStack_164 = (char *)uVar1;
    FUN_006d6e20();
    pcStack_160 = *(char **)((int)param_2 + 0x1c);
    pcStack_164 = (char *)0x712e54;
    local_14 = (uint *)pcStack_160;
    iVar4 = FUN_009935f0();
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar4 = *(int *)(iVar4 + 8);
    param_1[0x4e] = *(int *)(iVar4 + 8);
    *(short *)((int)param_1 + 0x12e) = (short)uVar1;
    param_1[0x4c] = (int)local_14;
    iVar5 = *(int *)((int)param_2 + 8);
    pcStack_160 = (char *)0x1;
    pcStack_164 = (char *)0x712e90;
    (**(code **)(*(int *)param_1[0x2f] + 0x38))();
    pcStack_168 = (char *)0x712e9e;
    pcStack_164 = (char *)(iVar5 + 0xc);
    (**(code **)(*(int *)param_1[0x2f] + 0x10))();
    if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0) {
      pcStack_168 = &DAT_00d77130;
      pcStack_16c = (char *)0x712ebe;
      FUN_006a2810();
      local_8 = 0;
      pcStack_168 = (char *)0x712ed0;
      FUN_006c3e10();
      local_aa = *(undefined2 *)(iVar4 + 0x30);
      local_f4 = (uint)*(ushort *)(iVar4 + 0x28);
      local_f0 = *(undefined2 *)(iVar4 + 0x32);
      local_ec = *(undefined2 *)(iVar4 + 0x36);
      local_ee = *(undefined2 *)(iVar4 + 0x34);
      local_ea = *(undefined2 *)(iVar4 + 0x38);
      local_e6 = *(undefined2 *)(iVar4 + 0x3c);
      local_e8 = *(undefined2 *)(iVar4 + 0x3a);
      local_14 = (uint *)local_150;
      pcStack_168 = (char *)&local_18;
      local_be = 0xffff;
      local_18 = 0x101;
      pcStack_16c = (char *)0x62;
      puStack_170 = (undefined4 *)0x712f54;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      puStack_170 = (undefined4 *)0x712f5d;
      iVar4 = (**(code **)(*param_1 + 0x20))();
      local_1c = *(undefined4 *)(iVar4 + 4);
      local_20 = *(uint *)(iVar4 + 8);
      local_14 = &local_20;
      puStack_170 = &local_18;
      local_18 = 0x48;
      uStack_174 = 0x62;
      uStack_178 = 0x712f89;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      local_8 = 0xffffffff;
      uStack_178 = 0x712f97;
      FUN_006c3820();
      ExceptionList = local_10;
      return 1;
    }
    pcStack_168 = (char *)0x712fa1;
    iVar5 = FUN_00604210();
    local_20 = *(uint *)(iVar5 + 0xf8);
    iVar5 = *(int *)(iVar5 + 0xfc);
    pcStack_168 = "..\\AuctionWnd.cpp";
    pcStack_16c = (char *)0x7f8;
    puStack_170 = &param_2;
    uStack_174 = 0x712fc5;
    cVar2 = FUN_006e3de0();
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    if ((*(int *)(iVar4 + 0x24) <= iVar5) &&
       ((*(int *)(iVar4 + 0x24) < iVar5 || (*(uint *)(iVar4 + 0x20) <= local_20)))) {
      pcStack_168 = (char *)0x0;
      pcStack_16c = (char *)0x712fe6;
      FUN_009c0f00();
      ExceptionList = local_10;
      return 1;
    }
    pcStack_168 = (char *)0x3;
    pcStack_16c = (char *)0x712ff5;
    FUN_009c0f00();
    ExceptionList = local_10;
    return 1;
  }
  if (uVar1 - 0xed8 < 0x8d) {
    if ((short)param_1[0x4d] == 0) {
      ExceptionList = local_10;
      return 1;
    }
    pcStack_160 = "..\\AuctionWnd.cpp";
    pcStack_168 = (char *)&param_2;
    pcStack_16c = (char *)0x71302a;
    pcStack_164 = (char *)uVar1;
    cVar2 = FUN_006d6e20();
    iVar4 = (int)param_2;
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    sVar3 = (short)*(undefined4 *)((int)param_2 + 0x1c);
    *(short *)((int)param_1 + 0x14a) = sVar3;
    if (sVar3 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    if (param_1[0x47] != 0) {
      pcStack_160 = (char *)0x0;
      pcStack_164 = (char *)0x713058;
      FUN_009c0f00();
      param_1[0x55] = 0;
    }
    iVar4 = *(int *)(iVar4 + 8);
    pcStack_160 = (char *)0x1;
    pcStack_164 = (char *)0x713075;
    (**(code **)(*(int *)param_1[0x30] + 0x38))();
    pcStack_168 = (char *)0x713083;
    pcStack_164 = (char *)(iVar4 + 0xc);
    (**(code **)(*(int *)param_1[0x30] + 0x10))();
    pcStack_168 = (char *)0x0;
    pcStack_16c = (char *)0x713091;
    (**(code **)(*(int *)param_1[0x31] + 0x38))();
    pcStack_16c = (char *)0x0;
    puStack_170 = (undefined4 *)0x71309f;
    (**(code **)(*(int *)param_1[0x32] + 0x38))();
    *(undefined2 *)((int)param_1 + 0x14e) = 0;
    *(undefined1 *)(param_1 + 0x56) = 0;
    if (*(short *)((int)param_1 + 0x14a) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    *(undefined2 *)(param_1 + 0x52) = 0;
    if (*(char *)((int)param_1 + 0x126) != '\0') {
      *(undefined2 *)(param_1 + 0x52) = 3;
    }
    if (*(char *)((int)param_1 + 0x127) != '\0') {
      *(ushort *)(param_1 + 0x52) = *(ushort *)(param_1 + 0x52) | 4;
    }
    if ((char)param_1[0x4a] != '\0') {
      *(ushort *)(param_1 + 0x52) = *(ushort *)(param_1 + 0x52) | 8;
    }
    if (*(char *)((int)param_1 + 0x129) != '\0') {
      *(ushort *)(param_1 + 0x52) = *(ushort *)(param_1 + 0x52) | 0x10;
    }
    if (*(char *)((int)param_1 + 0x12a) != '\0') {
      *(ushort *)(param_1 + 0x52) = *(ushort *)(param_1 + 0x52) | 0x20;
    }
    if ((char)param_1[0x58] != '\0') {
      *(ushort *)(param_1 + 0x52) = *(ushort *)(param_1 + 0x52) | 0x40;
    }
    if ((char)param_1[0x5a] != '\0') {
      *(ushort *)(param_1 + 0x52) = *(ushort *)(param_1 + 0x52) | 0x80;
    }
    param_1[0x50] = 0;
    param_1[0x51] = 0;
    if (*(char *)((int)param_1 + 0x125) != '\0') {
      puStack_170 = (undefined4 *)0x713154;
      iVar4 = FUN_00604210();
      iVar4 = *(int *)(iVar4 + 0xc0);
      param_1[0x50] = iVar4;
      param_1[0x51] = iVar4 >> 0x1f;
    }
    uVar10 = 100;
    if ((char)param_1[0x49] != '\0') {
      puStack_170 = (undefined4 *)0x71317a;
      iVar4 = FUN_00604210();
      uVar10 = *(undefined2 *)(iVar4 + 0x1c);
    }
    if (((short)param_1[0x53] == 2) || ((char)param_1[0x4b] != '\0')) {
      uVar9 = 1;
    }
    else {
      uVar9 = 0;
    }
    puStack_170 = (undefined4 *)(uint)*(ushort *)((int)param_1 + 0x14e);
    param_2 = auStack_18c;
    uStack_174 = 0xf;
    uStack_178 = 0;
    uStack_188 = 0;
    FUN_004096a0(&DAT_00c4f132,0);
    FUN_00639d40(uVar10,param_1[0x50],param_1[0x51],(short)param_1[0x52],
                 *(undefined2 *)((int)param_1 + 0x14a),(short)param_1[0x53],uVar9);
    ExceptionList = local_10;
    return 1;
  }
  if (uVar1 < 0x989) {
    if (uVar1 == 0x988) {
switchD_00713233_caseD_668:
      if ((short)param_1[0x4d] != 5) {
        pcStack_160 = (char *)0x71395c;
        FUN_0070df40();
        ExceptionList = local_10;
        return 1;
      }
    }
    else {
      if (uVar1 < 0x7d1) {
        if (uVar1 == 2000) {
switchD_00713262_caseD_802:
          pcStack_160 = (char *)0x7134ee;
          FUN_006d1f20();
          pcStack_160 = (char *)0x1;
          pcStack_164 = (char *)0x7134f7;
          FUN_0070c5e0();
          ExceptionList = local_10;
          return 1;
        }
        switch(uVar1) {
        case 0x640:
          goto switchD_00713233_caseD_640;
        default:
          goto switchD_00713233_caseD_641;
        case 0x64a:
          goto switchD_00713233_caseD_64a;
        case 0x654:
          goto switchD_00713233_caseD_654;
        case 0x65e:
          goto switchD_00713233_caseD_65e;
        case 0x668:
          goto switchD_00713233_caseD_668;
        }
      }
      if (uVar1 < 0x83f) {
        if (uVar1 == 0x83e) {
          pcStack_160 = (char *)0x713544;
          iVar4 = FUN_00717c70();
          if (iVar4 == 0) {
            ExceptionList = local_10;
            return 1;
          }
          pcStack_160 = (char *)0x713553;
          FUN_00993400();
          pcStack_160 = (char *)0x71355a;
          FUN_0070c9d0();
          ExceptionList = local_10;
          return 1;
        }
        switch(uVar1) {
        case 0x7da:
          pcStack_160 = "..\\AuctionWnd.cpp";
          pcStack_168 = (char *)&param_2;
          pcStack_16c = (char *)0x71327a;
          pcStack_164 = (char *)uVar1;
          cVar2 = FUN_006e3de0();
          if (cVar2 == '\0') {
            ExceptionList = local_10;
            return 1;
          }
          pcStack_160 = (char *)0x1;
          pcStack_164 = (char *)0x71328e;
          FUN_009c0f00();
          pcStack_160 = (char *)0x713295;
          FUN_009c0fe0();
          ExceptionList = local_10;
          return 1;
        default:
          ExceptionList = local_10;
          return 1;
        case 0x7e4:
          pcStack_160 = (char *)0x7132a3;
          uVar9 = (**(code **)(*param_1 + 0x20))();
          pcStack_160 = (char *)0x41;
          pcStack_164 = (char *)0x7132b4;
          cVar2 = (**(code **)(*DAT_00d76b9c + 8))();
          if (cVar2 != '\0') {
            pcStack_164 = (char *)&local_2c;
            local_2c = 0x48;
            pcStack_168 = (char *)0x41;
            pcStack_16c = (char *)0x7132d5;
            local_28 = uVar9;
            (**(code **)(*DAT_00d76b9c + 0x10))();
            pcStack_16c = local_24;
            local_24[0] = -0x17;
            local_24[1] = '\x03';
            local_24[2] = '\0';
            local_24[3] = '\0';
            puStack_170 = (undefined4 *)0x41;
            uStack_174 = 0x7132ef;
            (**(code **)(*DAT_00d76b9c + 0x10))();
          }
          pcStack_164 = (char *)0x0;
          pcStack_168 = (char *)0x7132f9;
          (**(code **)(*param_1 + 0x5c))();
          ExceptionList = local_10;
          return 1;
        case 0x7f8:
          goto switchD_00713262_caseD_7f8;
        case 0x802:
          goto switchD_00713262_caseD_802;
        case 0x816:
          if (_DAT_00d71370 < (float)param_1[0x55]) {
            ExceptionList = local_10;
            return 1;
          }
          pcStack_160 = (char *)0x3;
          pcStack_164 = (char *)0x713520;
          FUN_009c0f00();
          param_1[0x55] = (int)(_DAT_00d71370 + _DAT_00c46898);
          goto LAB_0071363e;
        case 0x834:
          pcStack_160 = (char *)0x71330b;
          iVar4 = FUN_00717c70();
          if (iVar4 == 0) {
            ExceptionList = local_10;
            return 1;
          }
          pcStack_160 = (char *)0x71331a;
          FUN_00993380();
          pcStack_160 = (char *)0x713321;
          FUN_0070c9d0();
          ExceptionList = local_10;
          return 1;
        }
      }
      switch(uVar1) {
      case 0x898:
        if (*(short *)((int)param_1 + 0x14e) < 1) {
          ExceptionList = local_10;
          return 1;
        }
        pcStack_160 = (char *)0x1;
        *(short *)((int)param_1 + 0x14e) = *(short *)((int)param_1 + 0x14e) + -1;
        pcStack_164 = (char *)0x7135a2;
        FUN_00710700();
        ExceptionList = local_10;
        return 1;
      default:
        goto switchD_00713233_caseD_641;
      case 0x8a2:
        if ((short)param_1[0x54] <= *(short *)((int)param_1 + 0x14e)) {
          ExceptionList = local_10;
          return 1;
        }
        pcStack_160 = (char *)0x1;
        *(short *)((int)param_1 + 0x14e) = *(short *)((int)param_1 + 0x14e) + 1;
        pcStack_164 = (char *)0x7135ce;
        FUN_00710700();
        ExceptionList = local_10;
        return 1;
      case 0x960:
switchD_00713233_caseD_640:
        if ((short)param_1[0x4d] != 1) {
          pcStack_160 = (char *)0x7138aa;
          FUN_0070d6b0();
          ExceptionList = local_10;
          return 1;
        }
        break;
      case 0x96a:
switchD_00713233_caseD_64a:
        if ((short)param_1[0x4d] != 2) {
          pcStack_160 = (char *)0x7138ee;
          FUN_0070d8e0();
          ExceptionList = local_10;
          return 1;
        }
        break;
      case 0x974:
switchD_00713233_caseD_654:
        if ((short)param_1[0x4d] != 3) {
          pcStack_160 = (char *)0x7138db;
          FUN_0070db00();
          ExceptionList = local_10;
          return 1;
        }
        break;
      case 0x97e:
switchD_00713233_caseD_65e:
        if ((short)param_1[0x4d] != 4) {
          pcStack_160 = (char *)0x713901;
          FUN_0070dd20();
          ExceptionList = local_10;
          return 1;
        }
      }
    }
    pcStack_160 = (char *)0x71394e;
    FUN_0070c790();
    pcStack_160 = (char *)0x713955;
    FUN_0070ca80();
switchD_00713233_caseD_641:
    ExceptionList = local_10;
    return 1;
  }
  if (0xe74 < uVar1) {
    if (uVar1 < 0xe93) {
      if (uVar1 == 0xe92) goto switchD_00713233_caseD_65e;
      if (uVar1 != 0xe7e) {
        if (uVar1 != 0xe88) {
          ExceptionList = local_10;
          return 1;
        }
        goto switchD_00713233_caseD_654;
      }
      goto switchD_00713233_caseD_64a;
    }
    if (uVar1 != 0xe9c) {
      if (uVar1 != 9000) {
        ExceptionList = local_10;
        return 1;
      }
      pcStack_160 = (char *)&local_40;
      local_40 = 0xd8;
      local_3c = 0x40;
      local_38 = 0x20ef;
      pcStack_164 = (char *)0x48;
      pcStack_168 = (char *)0x71393b;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      ExceptionList = local_10;
      return 1;
    }
    goto switchD_00713233_caseD_668;
  }
  if (uVar1 == 0xe74) goto switchD_00713233_caseD_640;
  uVar8 = (undefined3)((uint)*(int *)(iVar4 + 8) >> 8);
  switch(uVar1) {
  case 0xc1c:
    bVar11 = (char)param_1[0x49] == '\0';
    pcStack_160 = (char *)CONCAT31(uVar8,bVar11);
    *(bool *)(param_1 + 0x49) = bVar11;
    pcStack_164 = (char *)0x713620;
    (**(code **)(*(int *)param_1[0x33] + 0x38))();
    if ((char)param_1[0x49] == '\0') {
      *(undefined1 *)((int)param_1 + 299) = 0;
    }
    else {
      pcStack_160 = (char *)0x71362e;
      FUN_00604210();
      *(undefined1 *)((int)param_1 + 299) = 1;
    }
    break;
  default:
    ExceptionList = local_10;
    return 1;
  case 0xc26:
    bVar11 = *(char *)((int)param_1 + 0x125) == '\0';
    pcStack_160 = (char *)CONCAT31(uVar8,bVar11);
    *(bool *)((int)param_1 + 0x125) = bVar11;
    pcStack_164 = (char *)0x713671;
    (**(code **)(*(int *)param_1[0x34] + 0x38))();
    break;
  case 0xc30:
    bVar11 = *(char *)((int)param_1 + 0x126) == '\0';
    pcStack_160 = (char *)CONCAT31(uVar8,bVar11);
    *(bool *)((int)param_1 + 0x126) = bVar11;
    pcStack_164 = (char *)0x713691;
    (**(code **)(*(int *)param_1[0x35] + 0x38))();
    break;
  case 0xc3a:
    bVar11 = *(char *)((int)param_1 + 0x127) == '\0';
    pcStack_160 = (char *)CONCAT31(uVar8,bVar11);
    *(bool *)((int)param_1 + 0x127) = bVar11;
    pcStack_164 = (char *)0x7136b1;
    (**(code **)(*(int *)param_1[0x36] + 0x38))();
    break;
  case 0xc44:
    bVar11 = (char)param_1[0x4a] == '\0';
    pcStack_160 = (char *)CONCAT31(uVar8,bVar11);
    *(bool *)(param_1 + 0x4a) = bVar11;
    pcStack_164 = (char *)0x7136d1;
    (**(code **)(*(int *)param_1[0x37] + 0x38))();
    break;
  case 0xc4e:
    bVar11 = *(char *)((int)param_1 + 0x129) == '\0';
    pcStack_160 = (char *)CONCAT31(uVar8,bVar11);
    *(bool *)((int)param_1 + 0x129) = bVar11;
    pcStack_164 = (char *)0x7136f4;
    (**(code **)(*(int *)param_1[0x38] + 0x38))();
    break;
  case 0xc58:
    bVar11 = *(char *)((int)param_1 + 0x12a) == '\0';
    pcStack_160 = (char *)CONCAT31(uVar8,bVar11);
    *(bool *)((int)param_1 + 0x12a) = bVar11;
    pcStack_164 = (char *)0x713717;
    (**(code **)(*(int *)param_1[0x39] + 0x38))();
    break;
  case 0xc62:
    bVar11 = (char)param_1[0x58] == '\0';
    pcStack_160 = (char *)CONCAT31(uVar8,bVar11);
    *(bool *)(param_1 + 0x58) = bVar11;
    pcStack_164 = (char *)0x71373a;
    (**(code **)(*(int *)param_1[0x57] + 0x38))();
    break;
  case 0xc6c:
    bVar11 = (char)param_1[0x5a] == '\0';
    pcStack_160 = (char *)CONCAT31(uVar8,bVar11);
    *(bool *)(param_1 + 0x5a) = bVar11;
    pcStack_164 = (char *)0x71375d;
    (**(code **)(*(int *)param_1[0x59] + 0x38))();
    break;
  case 0xc80:
    pcStack_160 = (char *)0x1;
    pcStack_164 = (char *)0x713775;
    (**(code **)(*(int *)param_1[0x3a] + 0x38))();
    pcStack_164 = (char *)0x0;
    pcStack_168 = (char *)0x713783;
    (**(code **)(*(int *)param_1[0x3b] + 0x38))();
    pcStack_168 = (char *)0x0;
    pcStack_16c = (char *)0x713791;
    (**(code **)(*(int *)param_1[0x3c] + 0x38))();
    if ((short)param_1[0x53] == 1) {
      pcStack_16c = (char *)0x1;
      *(bool *)(param_1 + 0x4b) = (char)param_1[0x4b] == '\0';
      puStack_170 = (undefined4 *)0x7137b2;
      FUN_00710700();
      ExceptionList = local_10;
      return 1;
    }
    pcStack_16c = (char *)0x1;
    *(undefined1 *)(param_1 + 0x4b) = 0;
    *(undefined2 *)(param_1 + 0x53) = 1;
    puStack_170 = (undefined4 *)0x7137cd;
    FUN_00710700();
    ExceptionList = local_10;
    return 1;
  case 0xc8a:
    pcStack_160 = (char *)0x0;
    pcStack_164 = (char *)0x7137e0;
    (**(code **)(*(int *)param_1[0x3a] + 0x38))();
    pcStack_164 = (char *)0x1;
    pcStack_168 = (char *)0x7137ef;
    (**(code **)(*(int *)param_1[0x3b] + 0x38))();
    pcStack_168 = (char *)0x0;
    pcStack_16c = (char *)0x7137fd;
    (**(code **)(*(int *)param_1[0x3c] + 0x38))();
    if ((short)param_1[0x53] != 0) {
      pcStack_16c = (char *)0x1;
      *(undefined1 *)(param_1 + 0x4b) = 0;
      *(undefined2 *)(param_1 + 0x53) = 0;
      puStack_170 = (undefined4 *)0x71383b;
      FUN_00710700();
      ExceptionList = local_10;
      return 1;
    }
    goto LAB_00713806;
  case 0xc94:
    pcStack_160 = (char *)0x0;
    pcStack_164 = (char *)0x71384e;
    (**(code **)(*(int *)param_1[0x3a] + 0x38))();
    pcStack_164 = (char *)0x0;
    pcStack_168 = (char *)0x71385c;
    (**(code **)(*(int *)param_1[0x3b] + 0x38))();
    pcStack_168 = (char *)0x1;
    pcStack_16c = (char *)0x71386b;
    (**(code **)(*(int *)param_1[0x3c] + 0x38))();
    if ((short)param_1[0x53] != 3) {
      pcStack_16c = (char *)0x1;
      *(undefined1 *)(param_1 + 0x4b) = 0;
      *(undefined2 *)(param_1 + 0x53) = 3;
      puStack_170 = (undefined4 *)0x713890;
      FUN_00710700();
      ExceptionList = local_10;
      return 1;
    }
LAB_00713806:
    pcStack_16c = (char *)0x1;
    *(bool *)(param_1 + 0x4b) = (char)param_1[0x4b] == '\0';
    puStack_170 = (undefined4 *)0x71381f;
    FUN_00710700();
    ExceptionList = local_10;
    return 1;
  }
LAB_0071363e:
  pcStack_160 = (char *)0x1;
  *(undefined1 *)(param_1 + 0x56) = 1;
  pcStack_164 = (char *)0x71364e;
  FUN_00710700();
  ExceptionList = local_10;
  return 1;
switchD_00713262_caseD_7f8:
  pcStack_160 = (char *)param_1[0x4c];
  pcStack_164 = (char *)0x713338;
  iVar4 = FUN_009935f0();
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  pcStack_160 = (char *)(uint)*(ushort *)(*(int *)(iVar4 + 8) + 0x28);
  pcStack_164 = (char *)0x713355;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
  param_2 = (undefined1 *)(uint)*(byte *)(iVar4 + 0xbc);
  local_14 = (uint *)(uint)*(byte *)(iVar4 + 0xbd);
  pcStack_164 = (char *)0x713370;
  iVar4 = FUN_00604210();
  pcStack_164 = (char *)0x71337f;
  cVar2 = FUN_006a1c90();
  if (cVar2 == '\0') {
LAB_00713395:
    if (((param_2 == (undefined1 *)0x0) || ((int)param_2 <= *(int *)(iVar4 + 0x1c))) &&
       ((local_14 == (uint *)0x0 || (*(int *)(iVar4 + 0x1c) <= (int)local_14)))) {
      pcStack_164 = (char *)0x7133b6;
      FUN_0070c590();
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    pcStack_164 = *(char **)(iVar4 + 0xc0);
    pcStack_168 = (char *)0x713391;
    cVar2 = FUN_006a39c0();
    if (cVar2 != '\0') goto LAB_00713395;
  }
  pcStack_164 = (char *)0x25fe;
  pcStack_168 = (char *)0x7133cd;
  pcStack_164 = (char *)FUN_005f96d0();
  pcStack_168 = (char *)0x7133d6;
  FUN_00409840();
  local_8 = 1;
  if (param_1[0x29] == 0) {
    pcStack_164 = (char *)0xd8;
    pcStack_168 = (char *)0x7133f5;
    param_2 = (undefined1 *)FUN_00401370();
    local_8._0_1_ = 2;
    if (param_2 == (undefined1 *)0x0) {
      iVar4 = 0;
    }
    else {
      pcStack_164 = (char *)0x71340a;
      iVar4 = FUN_0070c570();
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    param_1[0x29] = iVar4;
    if (iVar4 == 0) goto LAB_007134dc;
    pcStack_164 = (char *)0x0;
    pcStack_168 = (char *)0x0;
    pcStack_16c = (char *)0x0;
    puStack_170 = (undefined4 *)0x1;
    uStack_174 = 0;
    uStack_178 = 3;
    puStack_17c = &local_34;
    puStack_180 = local_5c;
    local_34 = 0;
    local_30 = 0;
    uStack_184 = 0x71343d;
    cVar2 = FUN_009d02a0();
    if (cVar2 == '\0') {
      if ((int *)param_1[0x29] != (int *)0x0) {
        pcStack_164 = (char *)0x1;
        pcStack_168 = (char *)0x713457;
        (**(code **)(*(int *)param_1[0x29] + 0x98))();
        param_1[0x29] = 0;
      }
      pcStack_164 = (char *)0x2;
      pcStack_168 = (char *)0x71346f;
      (**(code **)(*DAT_00d76b9c + 0x80))();
      pcStack_168 = (char *)0x713477;
      FUN_006703d0();
      ExceptionList = local_10;
      return 0;
    }
    pcStack_164 = (char *)0x127;
    pcStack_168 = (char *)0x71349c;
    pcVar6 = (char *)FUN_005f96d0();
    pcStack_164 = (char *)0x24f;
    pcStack_168 = (char *)0x7134ae;
    pcVar7 = (char *)FUN_005f96d0();
    if ((*pcVar6 != '\0') && (*pcVar7 != '\0')) {
      pcStack_164 = (char *)0x0;
      puStack_170 = (undefined4 *)0x7134c6;
      pcStack_16c = pcVar6;
      pcStack_168 = pcVar7;
      FUN_009ce5a0();
    }
  }
  else {
    pcStack_164 = local_5c;
    pcStack_168 = (char *)0x7134d1;
    FUN_009cf090();
  }
  pcStack_164 = (char *)0x7134dc;
  FUN_009ce170();
LAB_007134dc:
  pcStack_164 = (char *)0x7134e4;
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00713bf0 @ 00713bf0 (209 bytes) ---

undefined4 FUN_00713bf0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (((param_1 < 4000) || (0xfdc < param_1)) && (0x3c < param_1 - 0xe10U)) {
    if (param_1 - 4000U < 0x3d) {
      iVar1 = param_1 + -4000;
      piVar2 = (int *)FUN_006c43d0((int)(short)(((short)(iVar1 / 10) + (short)(iVar1 >> 0x1f)) -
                                               (short)((longlong)iVar1 * 0x66666667 >> 0x3f)));
      if ((*piVar2 != 0) && (*(int *)(*piVar2 + 0x5c) != 0)) {
        *param_2 = 2;
        return 1;
      }
    }
    if (param_1 - 0xe10U < 0x3d) {
      param_1 = param_1 + -0xe10;
      piVar2 = (int *)FUN_006c43d0((int)(short)(((short)(param_1 / 10) + (short)(param_1 >> 0x1f)) -
                                               (short)((longlong)param_1 * 0x66666667 >> 0x3f)));
      if ((*piVar2 != 0) && (*(int *)(*piVar2 + 0x5c) != 0)) {
        *param_2 = 2;
        return 1;
      }
    }
    return 0;
  }
  *param_2 = 2;
  return 1;
}



// --- FUN_00713cd0 @ 00713cd0 (248 bytes) ---

uint FUN_00713cd0(undefined1 *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  
  if (((param_2 - 4000U < 0x3d) && (*param_1 = 1, param_3 == 2)) && (*(int *)(param_4 + 4) == 2)) {
    iVar1 = ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
    param_2 = param_2 + -4000;
    puVar2 = (uint *)FUN_006c43d0((int)(short)(((short)(param_2 / 10) + (short)(param_2 >> 0x1f)) -
                                              (short)((longlong)param_2 * 0x66666667 >> 0x3f)));
    param_4 = *puVar2;
    if ((param_4 != 0) && (*(int *)(param_4 + 0x5c) != 0)) {
      *(uint *)(iVar1 + 0x48) = param_4;
      return CONCAT31((int3)(param_4 >> 8),1);
    }
  }
  else if (((param_2 - 0xe10U < 0x3d) && (*param_1 = 1, param_3 == 2)) &&
          (*(int *)(param_4 + 4) == 2)) {
    iVar1 = ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
    param_2 = param_2 + -0xe10;
    puVar2 = (uint *)FUN_006c43d0((int)(short)(((short)(param_2 / 10) + (short)(param_2 >> 0x1f)) -
                                              (short)((longlong)param_2 * 0x66666667 >> 0x3f)));
    param_4 = *puVar2;
    if ((param_4 != 0) && (*(int *)(param_4 + 0x5c) != 0)) {
      *(uint *)(iVar1 + 0x48) = param_4;
      return CONCAT31((int3)(param_4 >> 8),1);
    }
  }
  return param_4 & 0xffffff00;
}



// --- FUN_00713dd0 @ 00713dd0 (556 bytes) ---

undefined4 __thiscall FUN_00713dd0(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  iVar4 = *param_2;
  if (0x3e9 < iVar4) {
    if (iVar4 == 0x3ea) {
      FUN_0070c5e0((char)param_2[1]);
    }
    else if ((iVar4 == 0x3ec) && (cVar1 = FUN_009bf150(), cVar1 != '\0')) {
      FUN_0070ca80();
      return 1;
    }
    return 1;
  }
  if (iVar4 == 0x3e9) {
    piVar2 = (int *)FUN_00604280();
    (**(code **)(*piVar2 + 0x84))(0x40);
    FUN_009bfa80("AUCTION",0);
    uVar3 = (**(code **)(*DAT_00d76c38 + 0x20))();
    cVar1 = FUN_009bf160(uVar3);
    if ((cVar1 != '\0') || (cVar1 = FUN_009bf710(), cVar1 != '\0')) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
      local_c = piVar2[2];
      local_8 = piVar2[1];
      local_10 = &local_c;
      local_14 = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_14);
      cVar1 = FUN_009bf710();
      if (cVar1 != '\0') {
        local_1c = DAT_00d71354 / 3 - (piVar2[2] - *piVar2) / 2;
        local_18 = (DAT_00d71358 - (piVar2[3] - piVar2[1])) / 2;
        (**(code **)(*param_1 + 0x1c))(&local_1c,0);
        iVar4 = (**(code **)(*param_1 + 0x20))();
        uVar3 = *(undefined4 *)(iVar4 + 4);
        iVar4 = (**(code **)(*param_1 + 0x20))();
        local_24 = *(undefined4 *)(iVar4 + 8);
        local_28 = &local_24;
        local_2c = 0x48;
        local_20 = uVar3;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_2c);
      }
    }
    (**(code **)(*param_1 + 0x5c))(1);
    FUN_0070c790();
    FUN_0070ca80();
    return 1;
  }
  if (iVar4 != 0x48) {
    if (iVar4 == 0xcd) {
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_00712410(param_2[1]);
      (**(code **)(*(int *)param_1[0x31] + 0x38))(0);
      (**(code **)(*(int *)param_1[0x32] + 0x38))(0);
      FUN_0070ca80();
      return 1;
    }
    if (iVar4 != 0xce) {
      return 1;
    }
    (**(code **)(*(int *)param_1[0x2f] + 0x38))(0);
    FUN_00710700(1);
    return 1;
  }
  (**(code **)(*param_1 + 0x1c))(param_2[1],0);
  return 1;
}



// --- FUN_00714000 @ 00714000 (3928 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00714942) */
/* WARNING: Removing unreachable block (ram,0x00714a04) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00714000(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *******pppppppuVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined1 local_190 [260];
  undefined1 local_8c [16];
  undefined1 local_7c [12];
  undefined1 local_70 [16];
  undefined1 local_60 [4];
  undefined4 *******local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined4 *******local_40 [4];
  undefined4 local_30;
  uint local_2c;
  int *local_28;
  uint local_24;
  int local_20;
  undefined4 *local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03852;
  local_10 = ExceptionList;
  if ((param_2 != 0) && (ExceptionList = &local_10, cVar3 = FUN_009bf150(), cVar3 != '\0')) {
    uVar18 = 0;
    pTVar17 = &CText::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar4 = FUN_009c0700(param_2);
    local_1c = (undefined4 *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
    uVar18 = 0;
    pTVar17 = &CSlot::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar4 = FUN_009c0700(param_2 + 400);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
    uVar18 = 0;
    pTVar17 = &CEdit::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar4 = FUN_009c0700(param_2 + 0x960);
    local_28 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
    if ((local_1c != (undefined4 *)0x0) && ((piVar5 != (int *)0x0 && (local_28 != (int *)0x0)))) {
      iVar13 = 0;
      if (param_1 != (int *)0x0) {
        iVar13 = param_1[2];
      }
      piVar6 = (int *)FUN_006c43d0((param_2 + -0xe10) / 10);
      uVar4 = _DAT_00c8b61c;
      iVar7 = *piVar6;
      if (iVar13 == 0) {
        local_1c[7] = 0xffffffff;
        *(byte *)(iVar7 + 0x91) = *(byte *)(iVar7 + 0x91) & 0xf8;
        *(undefined2 *)(iVar7 + 0x60) = 0xffff;
        *(undefined2 *)(iVar7 + 0x62) = 0xffff;
        *(undefined2 *)(iVar7 + 100) = 0xffff;
        *(undefined2 *)(iVar7 + 0x66) = 0xffff;
        *(undefined2 *)(iVar7 + 0x68) = 0xffff;
        *(undefined2 *)(iVar7 + 0x6a) = 0xffff;
        *(undefined4 *)(iVar7 + 0x5c) = 0;
        *(undefined2 *)(iVar7 + 0x6c) = 0;
        *(undefined2 *)(iVar7 + 0x6e) = 0;
        *(undefined2 *)(iVar7 + 0x96) = 0;
        *(undefined2 *)(iVar7 + 0xa6) = 0;
        *(undefined2 *)(iVar7 + 0x98) = 0;
        *(undefined2 *)(iVar7 + 0x9a) = 0;
        *(undefined2 *)(iVar7 + 0x9c) = 0;
        *(undefined2 *)(iVar7 + 0x9e) = 0;
        *(undefined2 *)(iVar7 + 0xa0) = 0;
        *(undefined2 *)(iVar7 + 0xa2) = 0;
        *(undefined2 *)(iVar7 + 0xac) = 0;
        FUN_009d7950(0,0,uVar4,uVar4);
        local_8 = 7;
        FUN_009c1f20();
        FUN_009ecf20(0xe);
        FUN_004128c0("Slot32.dds");
        local_8._0_1_ = 8;
        iVar13 = FUN_009bbd10((int)&local_18 + 4,1);
        local_8 = CONCAT31(local_8._1_3_,7);
        FUN_00401710();
        if (iVar13 != 0) {
          FUN_009c4920(iVar13);
          (**(code **)(*piVar5 + 0x34))(local_70);
        }
        FUN_009ecf70(DAT_00d4499c);
        FUN_009c39f0(0,0xffffff,0);
        (**(code **)(*piVar5 + 0x38))(0);
        piVar5 = local_28;
        FUN_009c5940();
        (**(code **)(*piVar5 + 0x38))(0);
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(param_2 + -200);
        piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x4c))();
          (**(code **)(*piVar5 + 0x38))(0);
        }
        iVar13 = param_2 + -0x834;
        local_20 = 3;
        do {
          uVar18 = 0;
          pTVar17 = &CText::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar4 = FUN_009c0700(iVar13 + 2000);
          piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
          uVar18 = 0;
          pTVar17 = &CPicture::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar4 = FUN_009c0700(iVar13);
          piVar6 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
          if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
            (**(code **)(*piVar5 + 0x4c))();
            (**(code **)(*piVar6 + 0x38))(0);
          }
          iVar13 = iVar13 + 1;
          local_20 = local_20 + -1;
        } while (local_20 != 0);
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(param_2 + 0x6a4);
        piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        uVar18 = 0;
        pTVar17 = &CPicture::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(param_2 + 0x640);
        piVar6 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
          (**(code **)(*piVar5 + 0x38))(0);
          (**(code **)(*piVar6 + 0x38))(0);
        }
        iVar13 = param_2 + 2000;
        param_2 = 3;
        do {
          uVar18 = 0;
          pTVar17 = &CText::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar4 = FUN_009c0700(iVar13 + -100);
          piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
          uVar18 = 0;
          pTVar17 = &CPicture::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar4 = FUN_009c0700(iVar13);
          piVar6 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
          if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
            (**(code **)(*piVar5 + 0x38))(0);
            (**(code **)(*piVar6 + 0x38))(0);
          }
          iVar13 = iVar13 + 1;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
      else {
        local_1c[7] = *param_1;
        *(uint *)(iVar7 + 0x5c) = (uint)*(ushort *)(iVar13 + 0x28);
        *(undefined2 *)(iVar7 + 0x6c) = *(undefined2 *)(iVar13 + 0x2c);
        *(undefined2 *)(iVar7 + 0x6e) = *(undefined2 *)(iVar13 + 0x2e);
        *(undefined2 *)(iVar7 + 0x96) = *(undefined2 *)(iVar13 + 0x2a);
        *(undefined2 *)(iVar7 + 0xa6) = *(undefined2 *)(iVar13 + 0x30);
        *(byte *)(iVar7 + 0x91) =
             *(byte *)(iVar7 + 0x91) ^ (*(byte *)(iVar13 + 0x40) ^ *(byte *)(iVar7 + 0x91)) & 7;
        *(undefined2 *)(iVar7 + 0x60) = *(undefined2 *)(iVar13 + 0x32);
        *(undefined2 *)(iVar7 + 0x62) = *(undefined2 *)(iVar13 + 0x34);
        *(undefined2 *)(iVar7 + 100) = *(undefined2 *)(iVar13 + 0x36);
        *(undefined2 *)(iVar7 + 0x66) = *(undefined2 *)(iVar13 + 0x38);
        *(undefined2 *)(iVar7 + 0x68) = *(undefined2 *)(iVar13 + 0x3a);
        *(undefined2 *)(iVar7 + 0x6a) = *(undefined2 *)(iVar13 + 0x3c);
        *(undefined4 *)(iVar7 + 0x70) = *(undefined4 *)(iVar13 + 0x1c);
        *(undefined2 *)(iVar7 + 0x98) = *(undefined2 *)(iVar13 + 0x42);
        *(undefined2 *)(iVar7 + 0x9a) = *(undefined2 *)(iVar13 + 0x44);
        *(undefined2 *)(iVar7 + 0x9c) = *(undefined2 *)(iVar13 + 0x46);
        *(undefined2 *)(iVar7 + 0x9e) = *(undefined2 *)(iVar13 + 0x48);
        *(undefined2 *)(iVar7 + 0xa0) = *(undefined2 *)(iVar13 + 0x4a);
        *(undefined2 *)(iVar7 + 0xa2) = *(undefined2 *)(iVar13 + 0x4c);
        *(undefined2 *)(iVar7 + 0xac) = *(undefined2 *)(iVar13 + 0x3e);
        *(undefined4 *)(iVar7 + 0xb0) = *(undefined4 *)(iVar13 + 0x54);
        *(undefined2 *)(iVar7 + 0xb4) = *(undefined2 *)(iVar13 + 0x58);
        *(undefined4 *)(iVar7 + 0xb8) = *(undefined4 *)(iVar13 + 0x5c);
        *(undefined2 *)(iVar7 + 0xbc) = *(undefined2 *)(iVar13 + 0x60);
        *(undefined2 *)(iVar7 + 0xbe) = *(undefined2 *)(iVar13 + 0x62);
        *(undefined4 *)(iVar7 + 0xc0) = *(undefined4 *)(iVar13 + 100);
        *(undefined2 *)(iVar7 + 0xc4) = *(undefined2 *)(iVar13 + 0x68);
        *(undefined2 *)(iVar7 + 0xc6) = *(undefined2 *)(iVar13 + 0x6a);
        *(undefined2 *)(iVar7 + 200) = *(undefined2 *)(iVar13 + 0x6c);
        *(undefined2 *)(iVar7 + 0xca) = *(undefined2 *)(iVar13 + 0x6e);
        *(undefined2 *)(iVar7 + 0xcc) = *(undefined2 *)(iVar13 + 0x70);
        *(undefined2 *)(iVar7 + 0xce) = *(undefined2 *)(iVar13 + 0x72);
        *(undefined2 *)(iVar7 + 0xd0) = *(undefined2 *)(iVar13 + 0x74);
        *(undefined2 *)(iVar7 + 0xd2) = *(undefined2 *)(iVar13 + 0x76);
        *(undefined2 *)(iVar7 + 0xd4) = *(undefined2 *)(iVar13 + 0x78);
        local_1c = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined2 *)(iVar13 + 0x28))
        ;
        if (local_1c == (undefined4 *)0x0) {
          ExceptionList = local_10;
          return;
        }
        FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8 = 0;
        FUN_006829f0(local_60,local_1c + 1,&DAT_00c74dd8);
        local_8._0_1_ = 1;
        FUN_009c3c50(*local_1c,0,0);
        FUN_009ecf20(0xe);
        pppppppuVar8 = local_5c[0];
        if (local_48 < 0x10) {
          pppppppuVar8 = local_5c;
        }
        FUN_004128c0(pppppppuVar8);
        local_8._0_1_ = 2;
        local_18._4_4_ = (undefined4 *)FUN_009bbd10(&local_20,1);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00401710();
        if (local_18._4_4_ != (undefined4 *)0x0) {
          FUN_009c4920(local_18._4_4_);
          (**(code **)(*piVar5 + 0x34))(local_8c);
        }
        FUN_009ecf70(DAT_00d4499c);
        if (*(ushort *)((int)local_1c + 0x19e) < 2) {
          uVar9 = 0xffffffff;
        }
        else {
          uVar9 = (uint)*(ushort *)(iVar13 + 0x2c);
        }
        FUN_009c39f0(uVar9,0xffffff,0);
        (**(code **)(*piVar5 + 0x38))(1);
        piVar5[7] = *param_1;
        FUN_009c5940();
        puVar12 = local_1c;
        local_18._4_4_ = local_1c + 0x22;
        FUN_00409770(local_18._4_4_);
        uVar11 = *(ushort *)(puVar12 + 0x3a);
        local_8._0_1_ = 3;
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(iVar13 + 0x2a));
        if (iVar7 != 0) {
          uVar4 = FUN_006e4370(local_7c,iVar7 + 0x20,local_18._4_4_);
          local_8._0_1_ = 4;
          FUN_004095b0(uVar4,0,0xffffffff);
          local_8._0_1_ = 3;
          FUN_006703d0();
          if (((local_1c[0x29] != 0x18) && (local_1c[0x2c] != 0x8000)) && (local_1c[0x29] != 0x3e))
          {
            uVar11 = *(ushort *)(iVar7 + 0x50);
          }
        }
        if (0 < *(short *)(iVar13 + 0x30)) {
          uVar4 = FUN_004fea80(&DAT_00c9336c,(int)*(short *)(iVar13 + 0x30));
          FUN_005efb80(uVar4);
        }
        if (uVar11 < 8) {
          param_1 = *(int **)(&DAT_00d3edcc + (uint)uVar11 * 4);
        }
        else {
          param_1 = (int *)0xffffff;
        }
        if ((uVar11 == 1) && (((local_1c[0x2c] & 1) != 0 || ((local_1c[0x2c] & 2) != 0)))) {
          param_1 = (int *)0xffffff;
        }
        iVar7 = *(int *)(local_28[2] + 0x14);
        iVar1 = *(int *)(local_28[2] + 0xc);
        FUN_009d33e0();
        local_8 = CONCAT31(local_8._1_3_,5);
        pppppppuVar8 = local_40[0];
        if (local_2c < 0x10) {
          pppppppuVar8 = local_40;
        }
        local_18._4_4_ = (undefined4 *)DAT_00d71348;
        uVar4 = FUN_009c4020(pppppppuVar8);
        local_18._4_4_ = (undefined4 *)FUN_009d3100(local_18._4_4_,iVar7 - iVar1,uVar4,pppppppuVar8)
        ;
        puVar12 = (undefined4 *)0x0;
        if (local_18._4_4_ != (undefined4 *)0x0) {
          do {
            FUN_009d2f20(puVar12,local_190,0x104);
            FUN_00409840(local_190);
            local_8._0_1_ = 6;
            FUN_009c9580(local_7c,param_1,0,0);
            local_8 = CONCAT31(local_8._1_3_,5);
            FUN_006703d0();
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          } while (puVar12 < local_18._4_4_);
        }
        (**(code **)(*local_28 + 0x38))(1);
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(param_2 + -200);
        piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        if (piVar5 != (int *)0x0) {
          param_1._0_2_ = 0;
          uVar9 = FUN_00605c50();
          if (uVar9 < *(uint *)(iVar13 + 0x1c)) {
            iVar7 = FUN_00605c50();
            uVar9 = *(int *)(iVar13 + 0x1c) - iVar7;
            uVar10 = uVar9 / 0xe10;
            param_1._0_2_ = (short)uVar10;
            if (uVar9 != uVar10 * 0xe10) {
              param_1._0_2_ = (short)param_1 + 1;
            }
          }
          local_18._4_4_ = (undefined4 *)(*piVar5 + 0x48);
          uVar4 = FUN_004fea80(&DAT_00c9746c,(int)(short)param_1,DAT_00d44290,1);
          (*(code *)*local_18._4_4_)(uVar4);
          (**(code **)(*piVar5 + 0x38))(1);
        }
        local_20 = *(int *)(iVar13 + 0x24);
        local_24 = *(uint *)(iVar13 + 0x20);
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(param_2 + -100);
        piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        uVar18 = 0;
        pTVar17 = &CPicture::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(param_2 + -0x834);
        piVar6 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
          if ((local_20 < 0) || ((local_20 < 1 && (local_24 < 10000)))) {
            (**(code **)(*piVar5 + 0x4c))();
            uVar4 = 0;
          }
          else {
            uVar15 = 1;
            local_18._4_4_ = (undefined4 *)(*piVar5 + 0x48);
            uVar4 = DAT_00d44290;
            uVar14 = __alldiv(local_24,local_20,10000,0);
            uVar4 = FUN_004fea80(&DAT_00c4653c,uVar14,uVar4,uVar15);
            (*(code *)*local_18._4_4_)(uVar4);
            uVar4 = 1;
          }
          (**(code **)(*piVar6 + 0x38))(uVar4);
        }
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(param_2 + -99);
        piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        uVar18 = 0;
        pTVar17 = &CPicture::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(param_2 + -0x833);
        piVar6 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
          if ((local_20 < 0) || ((local_20 < 1 && (local_24 < 100)))) {
            (**(code **)(*piVar5 + 0x4c))();
            uVar4 = 0;
          }
          else {
            uVar15 = 1;
            local_18._4_4_ = (undefined4 *)(*piVar5 + 0x48);
            uVar4 = DAT_00d44290;
            uVar14 = __allrem(local_24,local_20,10000,0);
            uVar14 = __alldiv(uVar14,100,0);
            uVar4 = FUN_004fea80(&DAT_00c4653c,uVar14,uVar4,uVar15);
            (*(code *)*local_18._4_4_)(uVar4);
            uVar4 = 1;
          }
          (**(code **)(*piVar6 + 0x38))(uVar4);
        }
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(param_2 + -0x62);
        piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        uVar18 = 0;
        pTVar17 = &CPicture::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(param_2 + -0x832);
        piVar6 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
          uVar15 = 1;
          local_18._4_4_ = (undefined4 *)(*piVar5 + 0x48);
          uVar4 = DAT_00d44290;
          uVar14 = __allrem(local_24,local_20,100,0);
          uVar4 = FUN_004fea80(&DAT_00c4653c,uVar14,uVar4,uVar15);
          (*(code *)*local_18._4_4_)(uVar4);
          (**(code **)(*piVar6 + 0x38))(1);
        }
        if ((*(ushort *)((int)local_1c + 0x19e) < 2) ||
           (local_18 = __alldiv(local_24,local_20,(int)*(short *)(iVar13 + 0x2c),
                                (int)*(short *)(iVar13 + 0x2c) >> 0x1f), local_18 == 0)) {
          uVar18 = 0;
          pTVar17 = &CText::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar4 = FUN_009c0700(param_2 + 0x6a4);
          piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
          uVar18 = 0;
          pTVar17 = &CPicture::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar4 = FUN_009c0700(param_2 + 0x640);
          piVar6 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
          if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
            (**(code **)(*piVar5 + 0x38))(0);
            (**(code **)(*piVar6 + 0x38))(0);
          }
          iVar13 = param_2 + 2000;
          param_2 = 3;
          do {
            uVar18 = 0;
            pTVar17 = &CText::RTTI_Type_Descriptor;
            pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar15 = 0;
            uVar4 = FUN_009c0700(iVar13 + -100);
            piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
            uVar18 = 0;
            pTVar17 = &CPicture::RTTI_Type_Descriptor;
            pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar15 = 0;
            uVar4 = FUN_009c0700(iVar13);
            piVar6 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
            if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
              (**(code **)(*piVar5 + 0x38))(0);
              (**(code **)(*piVar6 + 0x38))(0);
            }
            iVar13 = iVar13 + 1;
            param_2 = param_2 + -1;
          } while (param_2 != 0);
        }
        else {
          uVar18 = 0;
          pTVar17 = &CText::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar4 = FUN_009c0700(param_2 + 0x6a4);
          piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x38))(1);
          }
          uVar18 = 0;
          pTVar17 = &CPicture::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar4 = FUN_009c0700(param_2 + 0x640);
          piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x38))(1);
          }
          uVar18 = 0;
          pTVar17 = &CText::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar4 = FUN_009c0700(param_2 + 0x76c);
          piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
          uVar18 = 0;
          pTVar17 = &CPicture::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar4 = FUN_009c0700(param_2 + 2000);
          piVar6 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
          if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
            bVar2 = local_18 < 10000;
            if (bVar2) {
              (**(code **)(*piVar5 + 0x4c))();
            }
            else {
              iVar13 = *piVar5;
              uVar15 = 1;
              uVar4 = DAT_00d44290;
              uVar14 = __alldiv(local_18,10000,0);
              uVar4 = FUN_004fea80(&DAT_00c4653c,uVar14,uVar4,uVar15);
              (**(code **)(iVar13 + 0x48))(uVar4);
            }
            (**(code **)(*piVar6 + 0x38))(!bVar2);
          }
          uVar18 = 0;
          pTVar17 = &CText::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar4 = FUN_009c0700(param_2 + 0x76d);
          piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
          uVar18 = 0;
          pTVar17 = &CPicture::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar4 = FUN_009c0700(param_2 + 0x7d1);
          piVar6 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
          if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
            bVar2 = local_18 < 100;
            if (bVar2) {
              (**(code **)(*piVar5 + 0x4c))();
            }
            else {
              iVar13 = *piVar5;
              uVar15 = 1;
              uVar4 = DAT_00d44290;
              uVar14 = __allrem(local_18,10000,0);
              uVar14 = __alldiv(uVar14,100,0);
              uVar4 = FUN_004fea80(&DAT_00c4653c,uVar14,uVar4,uVar15);
              (**(code **)(iVar13 + 0x48))(uVar4);
            }
            (**(code **)(*piVar6 + 0x38))(!bVar2);
          }
          uVar18 = 0;
          pTVar17 = &CText::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar4 = FUN_009c0700(param_2 + 0x76e);
          piVar5 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
          uVar18 = 0;
          pTVar17 = &CPicture::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar4 = FUN_009c0700(param_2 + 0x7d2);
          piVar6 = (int *)___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
          if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
            iVar13 = *piVar5;
            uVar15 = 1;
            uVar4 = DAT_00d44290;
            uVar14 = __allrem(local_18,100,0);
            uVar4 = FUN_004fea80(&DAT_00c4653c,uVar14,uVar4,uVar15);
            (**(code **)(iVar13 + 0x48))(uVar4);
            (**(code **)(*piVar6 + 0x38))(1);
          }
        }
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_009d3430();
        if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_40[0]);
        }
        local_2c = 0xf;
        local_30 = 0;
        local_40[0] = (undefined4 *******)((uint)local_40[0] & 0xffffff00);
        if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_5c[0]);
        }
        local_48 = 0xf;
        local_4c = 0;
        local_5c[0] = (undefined4 *******)((uint)local_5c[0] & 0xffffff00);
      }
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00714f70 @ 00714f70 (2163 bytes) ---

void __thiscall FUN_00714f70(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint local_c;
  
  uVar4 = 0;
  if (*(int *)(param_2 + 0x14) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14) >> 2;
  }
  FUN_009937f0();
LAB_00714fb0:
  do {
    uVar1 = *(uint *)(param_1 + 0xb0);
    if ((uVar1 == 0) || ((uint)((int)(*(int *)(param_1 + 0xb4) - uVar1) >> 2) <= uVar4))
    goto LAB_00715779;
    if ((uVar1 == 0) || ((uint)((int)(*(uint *)(param_1 + 0xb4) - uVar1) >> 2) <= uVar4)) {
      FUN_006f2580();
LAB_00715779:
      FUN_00993680(0x834,0x83e,5000,0xe10,0xe56,10,8,*(undefined4 *)(param_1 + 4));
      FUN_00993170();
      FUN_009932c0();
      *(undefined2 *)(param_1 + 0xdc) = 0;
      *(undefined4 *)(param_1 + 0xf0) = 0;
      *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
      return;
    }
    if (*(uint *)(param_1 + 0xb4) < uVar1) {
      FUN_004dd294();
    }
    puVar3 = (uint *)(uVar1 + uVar4 * 4);
    if ((*(uint **)(param_1 + 0xb4) < puVar3) || (puVar3 < *(uint **)(param_1 + 0xb0))) {
      FUN_004dd294();
    }
    if (*(uint **)(param_1 + 0xb4) <= puVar3) {
      FUN_004dd294();
    }
    uVar1 = *puVar3;
    if (uVar4 < local_c) {
      if ((*(int *)(param_2 + 0x14) == 0) ||
         ((uint)(*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(uVar1 + 8) = *(undefined4 *)(*(int *)(param_2 + 0x14) + uVar4 * 4);
      if ((*(int *)(param_2 + 0x24) == 0) ||
         ((uint)(*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x24) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x12) = *(undefined2 *)(*(int *)(param_2 + 0x24) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x34) == 0) ||
         ((uint)(*(int *)(param_2 + 0x38) - *(int *)(param_2 + 0x34) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x18) = *(undefined2 *)(*(int *)(param_2 + 0x34) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x44) == 0) ||
         ((uint)(*(int *)(param_2 + 0x48) - *(int *)(param_2 + 0x44) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(uVar1 + 0x1c) = *(undefined4 *)(*(int *)(param_2 + 0x44) + uVar4 * 4);
      if ((*(int *)(param_2 + 0x54) == 0) ||
         ((uint)(*(int *)(param_2 + 0x58) - *(int *)(param_2 + 0x54) >> 3) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(param_2 + 0x54);
      *(undefined4 *)(uVar1 + 0x20) = *(undefined4 *)(iVar2 + uVar4 * 8);
      *(undefined4 *)(uVar1 + 0x24) = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
      if ((*(int *)(param_2 + 100) == 0) ||
         ((uint)(*(int *)(param_2 + 0x68) - *(int *)(param_2 + 100) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x28) = *(undefined2 *)(*(int *)(param_2 + 100) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x74) == 0) ||
         ((uint)(*(int *)(param_2 + 0x78) - *(int *)(param_2 + 0x74) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x2c) = *(undefined2 *)(*(int *)(param_2 + 0x74) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x84) == 0) ||
         ((uint)(*(int *)(param_2 + 0x88) - *(int *)(param_2 + 0x84) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x2e) = *(undefined2 *)(*(int *)(param_2 + 0x84) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x94) == 0) ||
         ((uint)(*(int *)(param_2 + 0x98) - *(int *)(param_2 + 0x94) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x2a) = *(undefined2 *)(*(int *)(param_2 + 0x94) + uVar4 * 2);
      if ((*(int *)(param_2 + 0xa4) == 0) ||
         ((uint)(*(int *)(param_2 + 0xa8) - *(int *)(param_2 + 0xa4) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x30) = *(undefined2 *)(*(int *)(param_2 + 0xa4) + uVar4 * 2);
      if ((*(int *)(param_2 + 0xb4) == 0) ||
         ((uint)(*(int *)(param_2 + 0xb8) - *(int *)(param_2 + 0xb4)) <= uVar4)) {
        FUN_004dd294();
      }
      *(ushort *)(uVar1 + 0x40) = (ushort)*(byte *)(*(int *)(param_2 + 0xb4) + uVar4);
      if ((*(int *)(param_2 + 0xc4) == 0) ||
         ((uint)(*(int *)(param_2 + 200) - *(int *)(param_2 + 0xc4) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x32) = *(undefined2 *)(*(int *)(param_2 + 0xc4) + uVar4 * 2);
      if ((*(int *)(param_2 + 0xd4) == 0) ||
         ((uint)(*(int *)(param_2 + 0xd8) - *(int *)(param_2 + 0xd4) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x34) = *(undefined2 *)(*(int *)(param_2 + 0xd4) + uVar4 * 2);
      if ((*(int *)(param_2 + 0xe4) == 0) ||
         ((uint)(*(int *)(param_2 + 0xe8) - *(int *)(param_2 + 0xe4) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x36) = *(undefined2 *)(*(int *)(param_2 + 0xe4) + uVar4 * 2);
      if ((*(int *)(param_2 + 0xf4) == 0) ||
         ((uint)(*(int *)(param_2 + 0xf8) - *(int *)(param_2 + 0xf4) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x38) = *(undefined2 *)(*(int *)(param_2 + 0xf4) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x104) == 0) ||
         ((uint)(*(int *)(param_2 + 0x108) - *(int *)(param_2 + 0x104) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x3a) = *(undefined2 *)(*(int *)(param_2 + 0x104) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x114) == 0) ||
         ((uint)(*(int *)(param_2 + 0x118) - *(int *)(param_2 + 0x114) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x3c) = *(undefined2 *)(*(int *)(param_2 + 0x114) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x124) == 0) ||
         ((uint)(*(int *)(param_2 + 0x128) - *(int *)(param_2 + 0x124) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x3e) = *(undefined2 *)(*(int *)(param_2 + 0x124) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x134) == 0) ||
         ((uint)(*(int *)(param_2 + 0x138) - *(int *)(param_2 + 0x134) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x42) = *(undefined2 *)(*(int *)(param_2 + 0x134) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x144) == 0) ||
         ((uint)(*(int *)(param_2 + 0x148) - *(int *)(param_2 + 0x144) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x44) = *(undefined2 *)(*(int *)(param_2 + 0x144) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x154) == 0) ||
         ((uint)(*(int *)(param_2 + 0x158) - *(int *)(param_2 + 0x154) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x46) = *(undefined2 *)(*(int *)(param_2 + 0x154) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x164) == 0) ||
         ((uint)(*(int *)(param_2 + 0x168) - *(int *)(param_2 + 0x164) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x48) = *(undefined2 *)(*(int *)(param_2 + 0x164) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x174) == 0) ||
         ((uint)(*(int *)(param_2 + 0x178) - *(int *)(param_2 + 0x174) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x4a) = *(undefined2 *)(*(int *)(param_2 + 0x174) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x184) == 0) ||
         ((uint)(*(int *)(param_2 + 0x188) - *(int *)(param_2 + 0x184) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x4c) = *(undefined2 *)(*(int *)(param_2 + 0x184) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x194) == 0) ||
         ((uint)(*(int *)(param_2 + 0x198) - *(int *)(param_2 + 0x194) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(uVar1 + 0x54) = *(undefined4 *)(*(int *)(param_2 + 0x194) + uVar4 * 4);
      if ((*(int *)(param_2 + 0x1a4) == 0) ||
         ((uint)(*(int *)(param_2 + 0x1a8) - *(int *)(param_2 + 0x1a4) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x58) = *(undefined2 *)(*(int *)(param_2 + 0x1a4) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x1b4) == 0) ||
         ((uint)(*(int *)(param_2 + 0x1b8) - *(int *)(param_2 + 0x1b4) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(uVar1 + 0x5c) = *(undefined4 *)(*(int *)(param_2 + 0x1b4) + uVar4 * 4);
      if ((*(int *)(param_2 + 0x1c4) == 0) ||
         ((uint)(*(int *)(param_2 + 0x1c8) - *(int *)(param_2 + 0x1c4) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x60) = *(undefined2 *)(*(int *)(param_2 + 0x1c4) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x1d4) == 0) ||
         ((uint)(*(int *)(param_2 + 0x1d8) - *(int *)(param_2 + 0x1d4) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x62) = *(undefined2 *)(*(int *)(param_2 + 0x1d4) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x1e4) == 0) ||
         ((uint)(*(int *)(param_2 + 0x1e8) - *(int *)(param_2 + 0x1e4) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(uVar1 + 100) = *(undefined4 *)(*(int *)(param_2 + 0x1e4) + uVar4 * 4);
      if ((*(int *)(param_2 + 500) == 0) ||
         ((uint)(*(int *)(param_2 + 0x1f8) - *(int *)(param_2 + 500) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x68) = *(undefined2 *)(*(int *)(param_2 + 500) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x204) == 0) ||
         ((uint)(*(int *)(param_2 + 0x208) - *(int *)(param_2 + 0x204) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x6a) = *(undefined2 *)(*(int *)(param_2 + 0x204) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x214) == 0) ||
         ((uint)(*(int *)(param_2 + 0x218) - *(int *)(param_2 + 0x214) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x6c) = *(undefined2 *)(*(int *)(param_2 + 0x214) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x224) == 0) ||
         ((uint)(*(int *)(param_2 + 0x228) - *(int *)(param_2 + 0x224) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x6e) = *(undefined2 *)(*(int *)(param_2 + 0x224) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x234) == 0) ||
         ((uint)(*(int *)(param_2 + 0x238) - *(int *)(param_2 + 0x234) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x70) = *(undefined2 *)(*(int *)(param_2 + 0x234) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x244) == 0) ||
         ((uint)(*(int *)(param_2 + 0x248) - *(int *)(param_2 + 0x244) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x72) = *(undefined2 *)(*(int *)(param_2 + 0x244) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x254) == 0) ||
         ((uint)(*(int *)(param_2 + 600) - *(int *)(param_2 + 0x254) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x74) = *(undefined2 *)(*(int *)(param_2 + 0x254) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x264) == 0) ||
         ((uint)(*(int *)(param_2 + 0x268) - *(int *)(param_2 + 0x264) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x76) = *(undefined2 *)(*(int *)(param_2 + 0x264) + uVar4 * 2);
      if ((*(int *)(param_2 + 0x274) == 0) ||
         ((uint)(*(int *)(param_2 + 0x278) - *(int *)(param_2 + 0x274) >> 1) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(uVar1 + 0x78) = *(undefined2 *)(*(int *)(param_2 + 0x274) + uVar4 * 2);
      puVar3 = (uint *)FUN_00401370(0xc);
      if (puVar3 != (uint *)0x0) {
        *puVar3 = 0;
        *(undefined1 *)(puVar3 + 1) = 1;
        *(undefined2 *)((int)puVar3 + 6) = 0xffff;
        puVar3[2] = 0;
        puVar3[2] = uVar1;
        *puVar3 = uVar4;
        LOCK();
        *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 1;
        UNLOCK();
        FUN_00993980(puVar3);
        uVar4 = uVar4 + 1;
        goto LAB_00714fb0;
      }
    }
    else {
      *(undefined4 *)(uVar1 + 8) = 0xffffffff;
      *(undefined2 *)(uVar1 + 0x12) = 0;
      *(undefined2 *)(uVar1 + 0x18) = 0;
      *(undefined4 *)(uVar1 + 0x1c) = 0;
      *(undefined4 *)(uVar1 + 0x20) = 0;
      *(undefined4 *)(uVar1 + 0x24) = 0;
      *(undefined2 *)(uVar1 + 0x28) = 0;
      *(undefined2 *)(uVar1 + 0x2c) = 0;
      *(undefined2 *)(uVar1 + 0x2e) = 0;
      *(undefined2 *)(uVar1 + 0x2a) = 0;
      *(undefined2 *)(uVar1 + 0x30) = 0;
      *(undefined2 *)(uVar1 + 0x32) = 0xffff;
      *(undefined2 *)(uVar1 + 0x34) = 0xffff;
      *(undefined2 *)(uVar1 + 0x36) = 0xffff;
      *(undefined2 *)(uVar1 + 0x38) = 0xffff;
      *(undefined2 *)(uVar1 + 0x3a) = 0xffff;
      *(undefined2 *)(uVar1 + 0x3c) = 0xffff;
      *(undefined2 *)(uVar1 + 0x3e) = 0;
      *(undefined2 *)(uVar1 + 0x42) = 0;
      *(undefined2 *)(uVar1 + 0x44) = 0;
      *(undefined2 *)(uVar1 + 0x46) = 0;
      *(undefined2 *)(uVar1 + 0x48) = 0;
      *(undefined2 *)(uVar1 + 0x4a) = 0;
      *(undefined2 *)(uVar1 + 0x4c) = 0;
      *(undefined4 *)(uVar1 + 0x54) = 0;
      *(undefined2 *)(uVar1 + 0x58) = 0;
      *(undefined4 *)(uVar1 + 0x5c) = 0;
      *(undefined2 *)(uVar1 + 0x60) = 0;
      *(undefined2 *)(uVar1 + 0x62) = 0;
      *(undefined4 *)(uVar1 + 100) = 0;
      *(undefined2 *)(uVar1 + 0x68) = 0;
      *(undefined2 *)(uVar1 + 0x6a) = 0;
      *(undefined2 *)(uVar1 + 0x6c) = 0;
      *(undefined2 *)(uVar1 + 0x6e) = 0xffff;
      *(undefined2 *)(uVar1 + 0x70) = 0;
      *(undefined2 *)(uVar1 + 0x72) = 0;
      *(undefined2 *)(uVar1 + 0x74) = 0;
      *(undefined2 *)(uVar1 + 0x76) = 0;
      *(undefined2 *)(uVar1 + 0x78) = 0;
    }
    uVar4 = uVar4 + 1;
  } while( true );
}



// --- FUN_007157f0 @ 007157f0 (1165 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007157f0(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_64 [28];
  undefined1 local_48 [4];
  undefined4 ***local_44 [5];
  uint local_30;
  undefined1 local_2c [16];
  int local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c038ac;
  local_10 = ExceptionList;
  piVar6 = (int *)0x0;
  local_14 = (int *)0x0;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CSlot::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(0x1004);
    piVar6 = (int *)___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x1004);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CEdit::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0x17d4);
    local_14 = (int *)___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (local_14 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x17d4);
    }
  }
  if (piVar6 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if (local_14 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  FUN_009c5940();
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  iVar4 = *(int *)(param_1 + 0xbc);
  local_8 = 0;
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x5c) == 0)) {
    FUN_009c1f20();
    FUN_009ecf20(0xe);
    local_18 = FUN_00455150("Slot32.dds");
    local_8._0_1_ = 9;
    iVar4 = FUN_009bbd10(&local_18,1);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
    if (iVar4 != 0) {
      FUN_009c4920(iVar4);
      (**(code **)(*piVar6 + 0x34))(local_2c);
    }
    FUN_009ecf70(DAT_00d4499c);
    FUN_009c39f0(0,0xffffff,0);
    piVar6[7] = 0;
    FUN_009c5940();
  }
  else {
    piVar3 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c));
    if (piVar3 == (int *)0x0) goto LAB_00715c5d;
    FUN_006829f0(local_48,piVar3 + 1,&DAT_00c74dd8);
    local_8._0_1_ = 1;
    FUN_009c3c50(*piVar3,0,0);
    piVar6[7] = *piVar3;
    FUN_009ecf20(0xe);
    if (local_30 < 0x10) {
      local_44[0] = local_44;
    }
    FUN_004128c0(local_44[0]);
    local_8._0_1_ = 2;
    local_1c = FUN_009bbd10(&local_18,1);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00401710();
    if (local_1c != 0) {
      FUN_009c4920(local_1c);
      (**(code **)(*piVar6 + 0x34))(local_2c);
    }
    FUN_009ecf70(DAT_00d4499c);
    if (*(ushort *)((int)piVar3 + 0x19e) < 2) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0xbc) + 0x6c);
    }
    FUN_009c39f0(uVar5,0xffffff,0);
    uVar2 = FUN_006c3f30();
    uVar1 = FUN_006c37b0();
    piVar6 = local_14;
    uVar5 = piVar3[0x2c];
    if (((uVar5 & 0x8000) != 0) || ((uVar5 & 0x10000) != 0)) {
      uVar1 = *(ushort *)(piVar3 + 0x3a);
    }
    if (uVar1 < 8) {
      uVar7 = *(undefined4 *)(&DAT_00d3edcc + (uint)uVar1 * 4);
    }
    else {
      uVar7 = 0xffffff;
    }
    if ((uVar1 == 1) && (((uVar5 & 1) != 0 || ((uVar5 & 2) != 0)))) {
      uVar7 = 0xffffff;
    }
    FUN_009c98d0(uVar2);
    FUN_009c6570(uVar7);
    (**(code **)(*piVar6 + 0x38))(1);
    if ((DAT_00d76cac < 0) || ((DAT_00d76cac < 1 && (DAT_00d76ca8 == 0)))) {
      FUN_00409840(&DAT_00c600c4);
      local_8._0_1_ = 6;
      FUN_009c98d0(local_64);
      local_8._0_1_ = 1;
      FUN_006703d0();
      FUN_00409840(&DAT_00c600c4);
      local_8._0_1_ = 7;
      FUN_009c98d0(local_64);
      local_8._0_1_ = 1;
      FUN_006703d0();
      FUN_00409840(&DAT_00c600c4);
      local_8._0_1_ = 8;
    }
    else {
      uVar2 = __alldiv(DAT_00d76ca8,DAT_00d76cac,10000,0);
      uVar2 = FUN_004fea80(&DAT_00c89c54,uVar2);
      FUN_00409840(uVar2);
      local_8._0_1_ = 3;
      FUN_009c98d0(local_64);
      local_8._0_1_ = 1;
      FUN_006703d0();
      uVar2 = FUN_004fea80(&DAT_00c89c54,(DAT_00d76ca8 % 10000) / 100);
      FUN_00409840(uVar2);
      local_8._0_1_ = 4;
      FUN_009c98d0(local_64);
      local_8._0_1_ = 1;
      FUN_006703d0();
      uVar2 = FUN_004fea80(&DAT_00c89c54,DAT_00d76ca8 % 100);
      FUN_00409840(uVar2);
      local_8._0_1_ = 5;
    }
    FUN_009c98d0(local_64);
    FUN_006703d0();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_006703d0();
  }
  FUN_00710c00();
LAB_00715c5d:
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00715c80 @ 00715c80 (376 bytes) ---

void __fastcall FUN_00715c80(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (-1 < DAT_00d76cc4) {
    if (DAT_00d76cbc == 8) {
      FUN_00730b00(DAT_00d76cc8,DAT_00d76cc4,0);
    }
    else {
      FUN_006deaf0(DAT_00d76cc8,DAT_00d76cc4,0);
    }
  }
  DAT_00d76cc4 = 0xffff;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xe74);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xe74);
    }
    else {
      (**(code **)(*piVar2 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xe75);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xe75);
    }
    else {
      (**(code **)(*piVar2 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xe76);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xe76);
    }
    else {
      (**(code **)(*piVar2 + 0x4c))();
    }
  }
  FUN_009c5940();
  FUN_009c5940();
  FUN_009c5940();
  FUN_007157f0();
  return;
}



// --- FUN_00715e00 @ 00715e00 (89 bytes) ---

uint __thiscall FUN_00715e00(int param_1,char param_2)

{
  uint in_EAX;
  
  if (param_2 == '\0') {
    in_EAX = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                              &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
    if ((((in_EAX != 0) && (DAT_00d779dc != 0)) && (DAT_00d779dc != DAT_00d76cd4)) &&
       (*(int *)(*(int *)(in_EAX + 8) + 4) == 0x1004)) {
      in_EAX = FUN_00715c80();
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00715e60 @ 00715e60 (1258 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00715e60(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  float10 fVar8;
  undefined8 uVar9;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = param_1;
  if ((DAT_00d779dc == DAT_00d779d4) && (-1 < (short)DAT_00d76cc4)) {
    if (DAT_00d76cbc == 8) {
      FUN_00730b00(DAT_00d76cc8,DAT_00d76cc4,0);
    }
    else {
      FUN_006deaf0(DAT_00d76cc8,DAT_00d76cc4,0);
    }
    DAT_00d76cc8 = 0;
    DAT_00d76cc4 = 0xffff;
    DAT_00d76cc0 = 0;
    DAT_00d76ca4 = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    DAT_00d76cbc = 0;
    FUN_007157f0();
    if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xa4) + 0xa4))();
    }
    return 1;
  }
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  iVar4 = *(int *)(DAT_00d76c00 + 8);
  if (iVar4 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(*(int *)(iVar4 + 8) + 4);
  local_10 = uVar1;
  iVar4 = ___RTDynamicCast(iVar4,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  if (*(int *)(iVar4 + 0x24) == 0) {
    return 0;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x24) + 0x10);
  if (iVar4 == 4) {
    cVar2 = FUN_006d7640(uVar1);
    if (cVar2 == '\0') {
      return 0;
    }
    sVar7 = 0;
  }
  else {
    if (iVar4 != 0xc5) {
      return 0;
    }
    cVar2 = FUN_0072cbc0(uVar1);
    if (cVar2 == '\0') {
      return 0;
    }
    sVar7 = 8;
  }
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  if (*(char *)(DAT_00d76c00 + 0x11) != '\0') {
    return 0;
  }
  uVar6 = 0xffffffff;
  if (sVar7 == 0) {
    uVar6 = FUN_006d7760(uVar1);
  }
  else {
    if (sVar7 != 8) goto LAB_00715ff3;
    uVar6 = FUN_0072d310(uVar1);
  }
  uVar6 = uVar6 & 0xffff;
LAB_00715ff3:
  FUN_00604210();
  local_8 = 0xffffffff;
  local_c = 0xffffffff;
  cVar2 = FUN_00692230(sVar7,uVar6,&local_8,&local_c);
  if (((cVar2 != '\0') && (iVar4 = FUN_00697b80(sVar7,local_8,local_c), iVar4 != 0)) &&
     (*(int *)(iVar4 + 0x5c) != 0)) {
    cVar2 = FUN_00694b60(local_8,local_c,sVar7);
    if (cVar2 == '\0') {
      local_14 = FUN_005f96d0(0x24c3);
      local_18 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      return 0;
    }
    sVar3 = FUN_006c37b0();
    if ((sVar3 != 1) ||
       ((iVar5 = FUN_006a1fd0(), iVar5 != 0 &&
        (((iVar5 = FUN_006a1fd0(), (*(byte *)(iVar5 + 0xb0) & 1) != 0 ||
          (iVar5 = FUN_006a1fd0(), (*(byte *)(iVar5 + 0xb0) & 2) != 0)) ||
         ((iVar5 = FUN_006a1fd0(), (*(uint *)(iVar5 + 0xb0) & 0x8000) != 0 ||
          (iVar5 = FUN_006a1fd0(), (*(uint *)(iVar5 + 0xb0) & 0x10000) != 0)))))))) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c));
      if (iVar5 == 0) {
        return 0;
      }
      if (*(int *)(iVar5 + 0x1cc) - 1U < 0x34) {
        if (-1 < (short)DAT_00d76cc4) {
          if (DAT_00d76cbc == 8) {
            FUN_00730b00(DAT_00d76cc8,DAT_00d76cc4,0);
          }
          FUN_006deaf0(DAT_00d76cc8,DAT_00d76cc4,0);
        }
        uVar6 = local_14;
        DAT_00d76cc4 = (ushort)local_c;
        DAT_00d76cc8 = (ushort)local_8;
        DAT_00d76cb8 = 1;
        DAT_00d76cbc = sVar7;
        *(int *)(local_14 + 0xbc) = iVar4;
        DAT_00d76cc0 = *(undefined2 *)(iVar4 + 0x6c);
        DAT_00d76ca4 = *(undefined4 *)(*(int *)(local_14 + 0xbc) + 0x5c);
        fVar8 = (float10)FUN_00690d60(*(undefined4 *)(local_14 + 0xbc));
        fVar8 = fVar8 * (float10)_DAT_00c974a0;
        if ((float10)_DAT_00c97498 < fVar8 == (NAN((float10)_DAT_00c97498) || NAN(fVar8))) {
          if ((float10)0 < fVar8) {
            uVar9 = FUN_004dcc66();
          }
          else {
            uVar9 = 1;
          }
        }
        else {
          uVar9 = 999999999;
        }
        DAT_00d76cac = (undefined4)((ulonglong)uVar9 >> 0x20);
        DAT_00d76ca8 = (undefined4)uVar9;
        if (DAT_00d76cbc == 8) {
          FUN_00730ad0(local_10,1);
        }
        else {
          FUN_006de860(local_10,1);
        }
        FUN_007157f0();
        FUN_0070c6c0();
        FUN_007111c0();
        if ((*(byte *)(iVar4 + 0x91) & 0x60) != 0) {
          (**(code **)(*DAT_00d76b9c + 8))(0x71);
          local_14 = (uint)DAT_00d76cc4;
          local_18 = (uint)DAT_00d76cc8;
          local_1c = 0x12;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
          local_14 = (uint)DAT_00d76cbc;
          local_18 = 0xf5;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
          local_18 = 0x10b;
          local_14 = 4;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
          return 0;
        }
        if (*(int **)(uVar6 + 0xa4) != (int *)0x0) {
          (**(code **)(**(int **)(uVar6 + 0xa4) + 0xa4))();
        }
        return 1;
      }
    }
    local_14 = FUN_005f96d0(0x24c3);
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  }
  return 0;
}



// --- FUN_00716350 @ 00716350 (348 bytes) ---

undefined4 __thiscall
FUN_00716350(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_3 == 0x1004) {
    if ((param_4 == 2) && (*(int *)(param_5 + 4) == 2)) {
      iVar2 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
      iVar1 = *(int *)(param_1 + 0xbc);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
        *(int *)(iVar2 + 0x48) = iVar1;
        return 1;
      }
    }
  }
  else if ((((param_3 < 4000) || (0xfe6 < param_3)) || (*param_2 = 1, param_4 != 2)) ||
          (*(int *)(param_5 + 4) != 2)) {
    if (((0xe0f < param_3) && (param_3 < 0xe57)) &&
       ((*param_2 = 1, param_4 == 2 && (*(int *)(param_5 + 4) == 2)))) {
      iVar2 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
      param_3 = param_3 + -0xe10;
      piVar3 = (int *)FUN_006c43d0((int)(short)(((short)(param_3 / 10) + (short)(param_3 >> 0x1f)) -
                                               (short)((longlong)param_3 * 0x66666667 >> 0x3f)));
      iVar1 = *piVar3;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
        *(int *)(iVar2 + 0x48) = iVar1;
        return 1;
      }
    }
  }
  else {
    iVar2 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
    param_3 = param_3 + -4000;
    piVar3 = (int *)FUN_006c43d0((int)(short)(((short)(param_3 / 10) + (short)(param_3 >> 0x1f)) -
                                             (short)((longlong)param_3 * 0x66666667 >> 0x3f)));
    iVar1 = *piVar3;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
      *(int *)(iVar2 + 0x48) = iVar1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_007164b0 @ 007164b0 (13 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007164b0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (-1 < DAT_00d76cc4) {
    if (DAT_00d76cbc == 8) {
      FUN_00730b00(DAT_00d76cc8,DAT_00d76cc4,0);
    }
    else {
      FUN_006deaf0(DAT_00d76cc8,DAT_00d76cc4,0);
    }
  }
  DAT_00d76cc8 = 0;
  DAT_00d76cc4 = 0xffff;
  FUN_005fa380();
  DAT_00d76ca8 = 0;
  DAT_00d76cac = 0;
  _DAT_00d76ca0 = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  DAT_00d76cbc = 0;
  FUN_007157f0();
  FUN_009c5940();
  FUN_009c5940();
  FUN_009c5940();
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xe74);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xe74);
    }
    else {
      (**(code **)(*piVar2 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xe75);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xe75);
    }
    else {
      (**(code **)(*piVar2 + 0x4c))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xe76);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00716649. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0x4c))();
      return;
    }
    FUN_009bfc70("..\\AuctionWnd.cpp",0xe76);
  }
  return;
}



// --- FUN_007164bd @ 007164bd (401 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007164bd(int param_1)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  int *unaff_EBX;
  char in_SF;
  char in_OF;
  
  if (in_OF == in_SF) {
    if (DAT_00d76cbc == 8) {
      FUN_00730b00(DAT_00d76cc8,in_EAX,unaff_EBX);
    }
    else {
      FUN_006deaf0(DAT_00d76cc8,in_EAX,unaff_EBX);
    }
  }
  DAT_00d76cc4 = 0xffff;
  DAT_00d76cc8 = (short)unaff_EBX;
  FUN_005fa380();
  _DAT_00d76ca0 = unaff_EBX;
  DAT_00d76ca8 = unaff_EBX;
  DAT_00d76cac = unaff_EBX;
  *(int **)(param_1 + 0xbc) = unaff_EBX;
  DAT_00d76cbc = (short)unaff_EBX;
  FUN_007157f0();
  FUN_009c5940();
  FUN_009c5940();
  FUN_009c5940();
  cVar3 = (char)unaff_EBX;
  if (*(int **)(param_1 + 4) != unaff_EBX) {
    uVar1 = FUN_009c0700(0xe74);
    piVar2 = (int *)___RTDynamicCast(uVar1);
    if (piVar2 == unaff_EBX) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xe74);
    }
    if ((piVar2 != unaff_EBX) != (bool)cVar3) {
      (**(code **)(*piVar2 + 0x4c))();
    }
  }
  if (*(int **)(param_1 + 4) != unaff_EBX) {
    uVar1 = FUN_009c0700(0xe75);
    piVar2 = (int *)___RTDynamicCast(uVar1);
    if (piVar2 == unaff_EBX) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xe75);
    }
    if ((piVar2 != unaff_EBX) != (bool)cVar3) {
      (**(code **)(*piVar2 + 0x4c))();
    }
  }
  if (*(int **)(param_1 + 4) != unaff_EBX) {
    uVar1 = FUN_009c0700(0xe76);
    piVar2 = (int *)___RTDynamicCast(uVar1);
    if (piVar2 == unaff_EBX) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xe76);
    }
    if ((piVar2 != unaff_EBX) != (bool)cVar3) {
                    /* WARNING: Could not recover jumptable at 0x00716649. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0x4c))();
      return;
    }
  }
  return;
}



// --- FUN_00716650 @ 00716650 (877 bytes) ---

void __fastcall FUN_00716650(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined1 local_58 [28];
  undefined1 local_3c [28];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c038d1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  uVar6 = FUN_00710a70();
  DAT_00d76cac = (undefined4)((ulonglong)uVar6 >> 0x20);
  DAT_00d76ca8 = (undefined4)uVar6;
  cVar1 = FUN_00694b60(DAT_00d76cc8,DAT_00d76cc4,(int)DAT_00d76cbc);
  if (cVar1 == '\0') {
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24c3);
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      local_14 = local_14 + 4;
    }
    else {
      local_14 = *(int *)(local_14 + 4);
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
LAB_007166ef:
    FUN_007164b0();
    uVar7 = 2;
  }
  else {
    if ((*(int *)(param_1 + 0xec) < *(int *)(iVar2 + 0xfc)) ||
       ((*(int *)(param_1 + 0xec) <= *(int *)(iVar2 + 0xfc) &&
        (*(uint *)(param_1 + 0xe8) <= *(uint *)(iVar2 + 0xf8))))) {
      iVar2 = FUN_00697b80((int)DAT_00d76cbc,DAT_00d76cc8,DAT_00d76cc4);
      if (iVar2 == 0) {
        ExceptionList = local_10;
        return;
      }
      if (DAT_00d76cc0 == *(short *)(iVar2 + 0x6c)) {
        if ((DAT_00d76ca4 == *(int *)(iVar2 + 0x5c)) && ((*(byte *)(iVar2 + 0x91) & 0x60) == 0)) {
          if ((*(int *)(param_1 + 0xec) < 0) ||
             ((*(int *)(param_1 + 0xec) < 1 && (*(int *)(param_1 + 0xe8) == 0)))) {
            FUN_00635a00(DAT_00d76cc8,DAT_00d76cc4,0,DAT_00d76ca8,DAT_00d76cac,DAT_00d76cb8,
                         DAT_00d76cbc);
            uVar7 = 5;
          }
          else {
            uVar7 = FUN_005f96d0(0x304);
            if (*(int *)(param_1 + 0xa4) != 0) {
              FUN_00409840(uVar7);
              local_8 = 2;
              FUN_009cf090(local_58);
              local_8 = 0xffffffff;
              FUN_006703d0();
              FUN_009cf650(1,*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xec));
              FUN_009ce170();
              ExceptionList = local_10;
              return;
            }
            local_14 = FUN_00401370(0xd8);
            local_8 = 0;
            if (local_14 == 0) {
              uVar3 = 0;
            }
            else {
              uVar3 = FUN_0070c530();
            }
            local_8 = 0xffffffff;
            *(undefined4 *)(param_1 + 0xa4) = uVar3;
            local_20 = 0;
            local_1c = 0;
            FUN_00409840(uVar7);
            local_8 = 1;
            cVar1 = FUN_009d02a0(local_3c,&local_20,3,0,5,1,*(undefined4 *)(param_1 + 0xe8),
                                 *(undefined4 *)(param_1 + 0xec));
            local_8 = 0xffffffff;
            FUN_006703d0();
            if (cVar1 != '\0') {
              pcVar4 = (char *)FUN_005f96d0(0x127);
              pcVar5 = (char *)FUN_005f96d0(0x24f);
              if ((*pcVar4 != '\0') && (*pcVar5 != '\0')) {
                FUN_009ce5a0(pcVar4,pcVar5,0);
              }
              FUN_009ce170();
              ExceptionList = local_10;
              return;
            }
            if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0xa4) + 0x98))(1);
              *(undefined4 *)(param_1 + 0xa4) = 0;
            }
            *(undefined4 *)(param_1 + 0xa4) = 0;
            uVar7 = 2;
          }
          goto LAB_0071699c;
        }
        goto LAB_007166ef;
      }
      local_14 = FUN_005f96d0(0x2559);
    }
    else {
      local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2360);
      if (*(uint *)(local_14 + 0x18) < 0x10) {
        local_14 = local_14 + 4;
      }
      else {
        local_14 = *(int *)(local_14 + 4);
      }
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    uVar7 = 2;
  }
LAB_0071699c:
  (**(code **)(*DAT_00d76b9c + 0x80))(uVar7);
  ExceptionList = local_10;
  return;
}



// --- FUN_007169c0 @ 007169c0 (290 bytes) ---

void __thiscall FUN_007169c0(int param_1,int param_2)

{
  undefined4 *puVar1;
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
  
  switch(*(undefined2 *)(param_2 + 0x10)) {
  case 0:
    FUN_007164b0();
    FUN_006359a0(*(undefined2 *)(param_1 + 0xde),*(undefined1 *)(param_1 + 0xf4));
    return;
  case 1:
    local_8 = FUN_005f96d0(0x24a4);
    local_c = 3;
    puVar1 = &local_c;
    break;
  case 2:
    local_10 = FUN_005f96d0(0x2360);
    local_14 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
    return;
  case 3:
    local_18 = FUN_005f96d0(0x2419);
    local_1c = 3;
    puVar1 = &local_1c;
    break;
  case 4:
    local_20 = FUN_005f96d0(0x24a5);
    local_24 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
    return;
  case 5:
    local_28 = FUN_005f96d0(0x24c3);
    local_2c = 3;
    puVar1 = &local_2c;
    break;
  default:
    goto switchD_007169d9_default;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar1);
switchD_007169d9_default:
  return;
}



// --- FUN_00716b00 @ 00716b00 (109 bytes) ---

void __thiscall FUN_00716b00(int *param_1,char param_2)

{
  int *piVar1;
  
  FUN_007164b0();
  FUN_009bfbd0("AUCTION");
  if (param_2 != '\0') {
    piVar1 = (int *)FUN_00604280();
    (**(code **)(*piVar1 + 0x84))(0);
    FUN_006341b0(0xffffffff);
  }
  (**(code **)(*param_1 + 0x5c))(0);
  FUN_009bb460(0);
  if (param_1[0x29] != 0) {
    (**(code **)(*(int *)param_1[0x29] + 0xa4))();
  }
  return;
}



