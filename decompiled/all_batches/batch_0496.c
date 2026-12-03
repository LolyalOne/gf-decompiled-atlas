// === GrandFantasia.exe FULL DECOMPILE batch_0496.c (funcs 19801..19840 / 52225) ===

// --- FUN_009657f0 @ 009657f0 (283 bytes) ---

undefined4 __thiscall FUN_009657f0(int *param_1,undefined4 param_2)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  bVar1 = FUN_009c0090(param_2);
  if (param_1[1] == 0) {
    bVar2 = false;
  }
  else {
    uVar10 = 0;
    pTVar9 = &CEdit::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(1000);
    iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    param_1[0x29] = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\FamilyCommentWnd.cpp",1000);
    }
    bVar2 = param_1[0x29] != 0;
  }
  if (param_1[1] == 0) {
    bVar6 = false;
  }
  else {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(3000);
    iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    param_1[0x2a] = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\FamilyCommentWnd.cpp",3000);
    }
    bVar6 = param_1[0x2a] != 0;
  }
  bVar3 = FUN_006d36d0(param_1[1],3000,0x127,"..\\FamilyCommentWnd.cpp");
  if ((byte)(bVar1 & bVar2 & bVar3 & bVar6) == 0) {
    return 0;
  }
  *(undefined4 *)(param_1[0x29] + 0xa0) = 0x28;
  FUN_009c4d30(0,0,0);
  (**(code **)(*param_1 + 0x5c))(0);
  return 1;
}



// --- FUN_00965910 @ 00965910 (299 bytes) ---

undefined4 __thiscall FUN_00965910(int param_1,int param_2)

{
  int iVar1;
  void **ppvVar2;
  undefined1 local_34 [4];
  undefined4 *****local_30 [4];
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 *****local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17bda;
  local_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 3000) {
    ppvVar2 = &local_10;
    if (*(char *)(param_1 + 0xac) == '\0') {
      ExceptionList = &local_10;
      FUN_009c6840(local_34,0);
      local_8 = 0;
      FUN_006d3cf0(local_34);
      if (*(short *)(param_1 + 0xb4) == 2) {
        if (0x28 < local_20) {
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        FUN_0063b3c0(local_34);
        local_14 = local_30[0];
        if (local_1c < 0x10) {
          local_14 = local_30;
        }
        local_18 = 0x109;
        (**(code **)(*DAT_00d76b9c + 0x10))(99,&local_18);
      }
      else {
        FUN_0063a9d0(*(undefined4 *)(param_1 + 0xb0),(int)*(short *)(param_1 + 0xb4),local_34);
      }
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30[0] = (undefined4 *****)((uint)local_30[0] & 0xffffff00);
      ppvVar2 = (void **)ExceptionList;
    }
  }
  else {
    ppvVar2 = &local_10;
    if (iVar1 != 9000) {
      return 1;
    }
  }
  ExceptionList = ppvVar2;
  local_8 = 0xffffffff;
  FUN_009bca80(param_1,0);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00965a40 @ 00965a40 (430 bytes) ---

undefined4 __thiscall FUN_00965a40(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17bec;
  local_10 = ExceptionList;
  iVar2 = *param_2;
  if (iVar2 < 0xfb) {
    if (iVar2 == 0xfa) {
      ExceptionList = &local_10;
      FUN_00409840(param_2[1]);
      *(short *)(param_1 + 0x2d) = (short)param_2[2];
      local_8 = 0;
      FUN_009c98d0(local_34);
      sVar1 = (short)param_1[0x2d];
      if (sVar1 == 0) {
        FUN_006d36d0(param_1[1],3,0x26a4,"..\\FamilyCommentWnd.cpp");
      }
      else if (sVar1 == 1) {
        FUN_006d36d0(param_1[1],3,0x26a5,"..\\FamilyCommentWnd.cpp");
      }
      else if (sVar1 == 2) {
        FUN_006d36d0(param_1[1],3,0x2715,"..\\FamilyCommentWnd.cpp");
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      if ((char)param_1[0x2b] != '\0') {
        (**(code **)(*(int *)param_1[0x2a] + 0x38))(0);
      }
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
    }
    else {
      if (iVar2 == 0x48) {
        local_14 = ((undefined4 *)param_2[1])[1];
        local_18 = *(undefined4 *)param_2[1];
        ExceptionList = &local_10;
        (**(code **)(*param_1 + 0x1c))(&local_18,1);
        ExceptionList = local_10;
        return 1;
      }
      if (iVar2 == 0x57) {
        iVar2 = param_2[1];
        ExceptionList = &local_10;
        *(char *)(param_1 + 0x2b) = (char)iVar2;
        FUN_009c4ca0((char)iVar2);
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else if (iVar2 == 0xfb) {
    param_1[0x2c] = param_2[1];
  }
  else if (iVar2 == 0x3ea) {
    ExceptionList = &local_10;
    FUN_009bca80(param_1,0);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00965c10 @ 00965c10 (104 bytes) ---

undefined4 * __fastcall FUN_00965c10(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17c08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CBattlefieldJoinWnd::vftable;
  param_1[0x29] = 1;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined2 *)((int)param_1 + 0xaa) = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  FUN_009c0290(0x5c);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00965c90 @ 00965c90 (299 bytes) ---

void __thiscall FUN_00965c90(int param_1,short param_2)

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
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d1);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\BattlefieldJoinWnd.cpp",0x7d1);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7d2);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\BattlefieldJoinWnd.cpp",0x7d2);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  iVar2 = (int)param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(iVar2 + 0x7d1);
    iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\BattlefieldJoinWnd.cpp",iVar2 + 0x7d1);
      *(int *)(param_1 + 0xa4) = iVar2;
      return;
    }
    FUN_009c0f00(1);
  }
  *(int *)(param_1 + 0xa4) = iVar2;
  return;
}



// --- FUN_00965dc0 @ 00965dc0 (206 bytes) ---

undefined4 __thiscall FUN_00965dc0(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\BattlefieldJoinWnd.cpp",0x56);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0xbbb) {
    if (uVar1 < 0xbb9) {
      switch(uVar1) {
      case 0x7d1:
      case 0x7d2:
      case 0x835:
      case 0x836:
        break;
      default:
        goto switchD_00965e0e_caseD_7d3;
      }
    }
    FUN_00965c90((uVar1 - 0x7d1) % 10);
    return 1;
  }
  if (uVar1 == 0xfa1) {
    FUN_00636e30(*(undefined2 *)(param_1 + 0xa8),*(undefined2 *)(param_1 + 0xaa),
                 *(undefined2 *)(param_1 + 0xac),*(undefined1 *)(param_1 + 0xa4));
    FUN_009bca80(param_1,0);
  }
  else if ((0xfa1 < uVar1) && (uVar1 < 0xfa4)) {
    FUN_009bca80(param_1,0);
    return 1;
  }
switchD_00965e0e_caseD_7d3:
  return 1;
}



// --- FUN_00965f00 @ 00965f00 (163 bytes) ---

undefined4 __thiscall FUN_00965f00(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0xf5) {
    if (iVar1 == 0xf4) {
      *(short *)(param_1 + 0x2b) = (short)param_2[1];
      return 1;
    }
    if (iVar1 == 0x48) {
      local_8 = ((undefined4 *)param_2[1])[1];
      local_c = *(undefined4 *)param_2[1];
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
      return 1;
    }
    if (iVar1 == 0xf3) {
      *(short *)(param_1 + 0x2a) = (short)param_2[1];
      *(short *)((int)param_1 + 0xaa) = (short)param_2[2];
      return 1;
    }
  }
  else if (iVar1 == 0x3e9) {
    (**(code **)(*param_1 + 0x5c))(1);
  }
  else if (iVar1 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_00965fb0 @ 00965fb0 (173 bytes) ---

undefined4 __thiscall FUN_00965fb0(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006d36d0(param_1[1],0xbb9,0x3d5,"..\\BattlefieldJoinWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0xbba,0x3d6,"..\\BattlefieldJoinWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0xfa1,0x127,"..\\BattlefieldJoinWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0xfa2,0x24f,"..\\BattlefieldJoinWnd.cpp");
    if ((bVar2 & 1 & bVar3 & bVar4 & bVar5) != 0) {
      FUN_00965c90((short)param_1[0x29]);
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
  }
  return 0;
}



// --- FUN_00966060 @ 00966060 (94 bytes) ---

undefined4 * __thiscall
FUN_00966060(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
            undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_7;
  *(undefined2 *)((int)param_1 + 0xd2) = param_5;
  *(undefined2 *)(param_1 + 0x35) = param_6;
  *(undefined2 *)((int)param_1 + 0xd6) = param_2;
  *param_1 = CCheckRuneRemoveDlg::vftable;
  *(undefined2 *)(param_1 + 0x36) = param_3;
  param_1[0x37] = param_4;
  DAT_00d778f0 = param_1;
  return param_1;
}



// --- FUN_009660e0 @ 009660e0 (18 bytes) ---

void __thiscall FUN_009660e0(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xd0) = param_2;
  return;
}



// --- FUN_00966100 @ 00966100 (156 bytes) ---

undefined4 * __fastcall FUN_00966100(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17c28;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CRemoveRuneWnd::vftable;
  param_1[0x30] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x31) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xc6) = 0xffff;
  *(undefined2 *)(param_1 + 0x32) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xca) = 0xffff;
  param_1[0x33] = 0xffffffff;
  FUN_009c0290(0x5a);
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009661a0 @ 009661a0 (99 bytes) ---

void __fastcall FUN_009661a0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c17c3a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CRemoveRuneWnd::vftable;
  local_8 = 0;
  if (DAT_00d778f0 != (int *)0x0) {
    (**(code **)(*DAT_00d778f0 + 0xa4))();
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00966210 @ 00966210 (345 bytes) ---

byte __thiscall FUN_00966210(int *param_1,undefined4 param_2)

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
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x3fd,0x127,"..\\RemoveRuneWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x406,0x24f,"..\\RemoveRuneWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x3f2,0x3cf,"..\\RemoveRuneWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],3000,0x3cd,"..\\RemoveRuneWnd.cpp");
  bVar6 = FUN_006d6e80(param_1 + 0x29,2000,"..\\RemoveRuneWnd.cpp");
  bVar7 = FUN_006d6e20(param_1 + 0x2a,0xbc2,"..\\RemoveRuneWnd.cpp");
  bVar8 = FUN_006d6e20(param_1 + 0x2b,0xbc3,"..\\RemoveRuneWnd.cpp");
  bVar9 = FUN_006d6e20(param_1 + 0x2c,0xbc4,"..\\RemoveRuneWnd.cpp");
  bVar10 = FUN_006d6e20(param_1 + 0x2d,0xbc5,"..\\RemoveRuneWnd.cpp");
  bVar11 = FUN_006d6e20(param_1 + 0x2e,0xbc6,"..\\RemoveRuneWnd.cpp");
  bVar12 = FUN_006d6e20(param_1 + 0x2f,0xbc7,"..\\RemoveRuneWnd.cpp");
  bVar12 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12;
  if (bVar12 != 0) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
  }
  return bVar12;
}



// --- FUN_00966370 @ 00966370 (316 bytes) ---

void __thiscall FUN_00966370(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_34 [28];
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17c4c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x208) == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = FUN_00697b80(param_1[0x37],*(undefined2 *)((int)param_1 + 0xd2),(short)param_1[0x35]);
    if (iVar2 == 0) {
      ExceptionList = local_10;
      return;
    }
    sVar1 = *(short *)(iVar2 + 0x60 + (short)param_1[0x34] * 2);
    if (sVar1 == 0) {
      ExceptionList = local_10;
      return;
    }
    if (sVar1 == -1) {
      ExceptionList = local_10;
      return;
    }
    uVar3 = FUN_004fea80("%hd %hd %hd %hd",(int)(short)param_1[0x37],
                         (int)*(short *)((int)param_1 + 0xd2),(int)(short)param_1[0x35],
                         (int)(short)param_1[0x34]);
    FUN_00409840(uVar3);
    local_8 = 0;
    FUN_006980e0(0,*(undefined2 *)((int)param_1 + 0xd6),(short)param_1[0x36],0,local_34,
                 (short)param_1[0x37],*(undefined2 *)((int)param_1 + 0xd2),(short)param_1[0x35]);
    local_18 = 0x3ea;
    local_14 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x5a,&local_18);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_009664b0 @ 009664b0 (465 bytes) ---

void __fastcall FUN_009664b0(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *****pppppuVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_50 [28];
  undefined1 local_34 [4];
  undefined4 ****local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17c66;
  local_10 = ExceptionList;
  piVar5 = (int *)(param_1 + 0xa8);
  iVar6 = 6;
  ExceptionList = &local_10;
  local_14 = piVar5;
  do {
    (**(code **)(*(int *)*piVar5 + 0x4c))();
    *(undefined4 *)(*piVar5 + 0x1c) = 0xffffffff;
    (**(code **)(*(int *)*piVar5 + 0x38))(0);
    piVar5 = piVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
  iVar6 = FUN_00604210();
  if ((*(int *)(iVar6 + 0x208) != 0) &&
     (iVar6 = FUN_00697b80(*(undefined4 *)(param_1 + 0xcc),*(undefined2 *)(param_1 + 0xc4),
                           *(undefined2 *)(param_1 + 0xc6)), iVar6 != 0)) {
    uVar7 = 0;
    piVar5 = local_14;
    local_18 = iVar6;
    local_14 = (int *)(iVar6 + 0x60);
    do {
      sVar1 = (short)*local_14;
      if ((sVar1 != 0) && (sVar1 != -1)) {
        iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(sVar1);
        if (iVar2 == 0) {
          ExceptionList = local_10;
          return;
        }
        local_1c = 0xf;
        local_20 = 0;
        local_30[0] = (undefined4 ****)((uint)local_30[0] & 0xffffff00);
        FUN_004095b0(iVar2 + 0x88,0,0xffffffff);
        local_8 = 0;
        if (((*(short *)(iVar6 + 0xca) != -1) && ((int)*(short *)(iVar6 + 0xca) == uVar7)) &&
           (iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(iVar6 + 0xcc)), iVar6 != 0))
        {
          uVar3 = FUN_006e4370(local_50,iVar6 + 0x20,local_34);
          local_8._0_1_ = 1;
          FUN_004095b0(uVar3,0,0xffffffff);
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_006703d0();
        }
        pppppuVar4 = (undefined4 *****)local_30[0];
        if (local_1c < 0x10) {
          pppppuVar4 = local_30;
        }
        (**(code **)(*(int *)*piVar5 + 0x48))(pppppuVar4,DAT_00d44290,1);
        *(uint *)(*piVar5 + 0x1c) = uVar7;
        (**(code **)(*(int *)*piVar5 + 0x38))(1);
        local_8 = 0xffffffff;
        iVar6 = local_18;
        if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_30[0]);
        }
      }
      local_14 = (int *)((int)local_14 + 2);
      uVar7 = uVar7 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar7 < 6);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00966690 @ 00966690 (488 bytes) ---

void __fastcall FUN_00966690(int param_1)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_50 [28];
  undefined1 local_34 [4];
  undefined4 **local_30 [5];
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17c8b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  if ((((*(int *)(iVar3 + 0x208) != 0) &&
       (iVar3 = FUN_00697b80(*(undefined4 *)(param_1 + 0xcc),*(undefined2 *)(param_1 + 0xc4),
                             *(undefined2 *)(param_1 + 0xc6)), iVar3 != 0)) &&
      (sVar1 = *(short *)(iVar3 + 0x60 + *(int *)(param_1 + 0xc0) * 2), sVar1 != 0)) &&
     ((sVar1 != -1 && (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(sVar1), iVar3 != 0)))) {
    uVar4 = FUN_005f96d0(0x3d0);
    FUN_00409840(uVar4);
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    if (*(uint *)(iVar3 + 0xa0) < 0x10) {
      iVar3 = iVar3 + 0x8c;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x8c);
    }
    FUN_004ff500(local_34,iVar3);
    if (DAT_00d778f0 == 0) {
      local_14 = FUN_00401370(0xe0);
      local_8._0_1_ = 1;
      if (local_14 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00966060(*(undefined2 *)(param_1 + 200),*(undefined2 *)(param_1 + 0xca),
                             *(undefined4 *)(param_1 + 0xcc),*(undefined2 *)(param_1 + 0xc4),
                             *(undefined2 *)(param_1 + 0xc6),*(undefined4 *)(param_1 + 0xc0));
      }
      local_8._0_1_ = 0;
      uVar2 = (undefined1)local_8;
      local_8._0_1_ = 0;
      if (iVar3 != 0) {
        local_18 = 0;
        local_14 = 0;
        if (local_1c < 0x10) {
          local_30[0] = local_30;
        }
        FUN_00409840(local_30[0]);
        local_8._0_1_ = 2;
        FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
        local_8._0_1_ = 0;
        FUN_006703d0();
        uVar6 = 0;
        uVar4 = FUN_005f96d0(0x24f);
        uVar5 = FUN_005f96d0(0x127);
        FUN_009ce5a0(uVar5,uVar4,uVar6);
        FUN_009ce170();
        *(undefined1 *)(iVar3 + 0xbe) = 1;
        uVar2 = (undefined1)local_8;
      }
    }
    else {
      FUN_009cf090(local_34);
      *(undefined2 *)(DAT_00d778f0 + 0xd0) = *(undefined2 *)(param_1 + 0xc0);
      uVar2 = (undefined1)local_8;
    }
    local_8._0_1_ = uVar2;
    FUN_006703d0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00966880 @ 00966880 (576 bytes) ---

undefined4 __thiscall FUN_00966880(int param_1,int param_2)

{
  uint uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\RemoveRuneWnd.cpp",0x87);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0xbc3) {
    if (uVar1 == 0xbc2) {
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc)
      ;
      *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x1c);
      return 1;
    }
    if (uVar1 == 0x3fd) {
      if (*(int *)(param_1 + 0xc0) != -1) {
        FUN_00966690();
        return 1;
      }
    }
    else if ((uVar1 == 0x406) || (uVar1 == 0x410)) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x5a,&local_c);
      return 1;
    }
  }
  else {
    switch(uVar1 - 0xbc3) {
    case 0:
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xac) + 8) + 0xc)
      ;
      *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x1c);
      return 1;
    case 1:
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0xc)
      ;
      *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x1c);
      return 1;
    case 2:
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xb4) + 8) + 0xc)
      ;
      *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1c);
      return 1;
    case 3:
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xb8) + 8) + 0xc)
      ;
      *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c);
      return 1;
    case 4:
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xbc) + 8) + 0xc)
      ;
      *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x1c);
    }
  }
  return 1;
}



// --- FUN_00966ae0 @ 00966ae0 (229 bytes) ---

undefined4 __thiscall FUN_00966ae0(int *param_1,int *param_2)

{
  int iVar1;
  int *local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0xf6) {
    if (iVar1 == 0xf5) {
      param_1[0x33] = param_2[1];
      return 1;
    }
    if (iVar1 == 0x12) {
      *(short *)(param_1 + 0x31) = (short)param_2[1];
      *(short *)((int)param_1 + 0xc6) = (short)param_2[2];
      return 1;
    }
    if (iVar1 == 0x6b) {
      *(short *)(param_1 + 0x32) = (short)param_2[1];
      *(short *)((int)param_1 + 0xca) = (short)param_2[2];
      return 1;
    }
  }
  else {
    local_8 = param_1;
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_009664b0();
    }
    else if (iVar1 == 0x3ea) {
      param_2 = (int *)0x71;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
      local_8 = (int *)0x71;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_8);
      FUN_009bca80(param_1,0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00966bd0 @ 00966bd0 (46 bytes) ---

undefined4 * __thiscall FUN_00966bd0(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckRuneRemoveDlg::vftable;
  DAT_00d778f0 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00966c10 @ 00966c10 (30 bytes) ---

undefined4 __thiscall FUN_00966c10(undefined4 param_1,byte param_2)

{
  FUN_009661a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00966c40 @ 00966c40 (78 bytes) ---

undefined4 * __fastcall FUN_00966c40(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17ca8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CBattlefieldRewardWnd::vftable;
  FUN_009c0290(0x91);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00966ca0 @ 00966ca0 (109 bytes) ---

byte __thiscall FUN_00966ca0(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],5000,0x128,"..\\BattlefieldRewardWnd.cpp");
  bVar3 = FUN_0070b390(param_1 + 0x29,2000,"..\\BattlefieldRewardWnd.cpp");
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar2 & 1 & bVar3;
}



// --- FUN_00966d10 @ 00966d10 (773 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00966d56) */

void FUN_00966d10(int param_1,short param_2)

{
  char cVar1;
  undefined4 *puVar2;
  void **ppvVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c17cc2;
  local_10 = ExceptionList;
  uVar8 = 0;
  local_14 = 0;
  local_18 = 0;
  ppvVar3 = &local_10;
  if ((*(int *)(param_1 + 4) != 0) &&
     (ppvVar3 = &local_10, *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 == 3)) {
    local_8 = 0xffffffff;
    puStack_c = &LAB_00c17cc2;
    local_14 = 0;
    local_18 = 0;
    puVar2 = *(undefined4 **)(param_1 + 4);
    uVar8 = *puVar2;
    if ((puVar2 == (undefined4 *)0x0) ||
       (ExceptionList = &local_10, (uint)(*(int *)(param_1 + 8) - (int)puVar2 >> 2) < 2)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    iVar4 = *(int *)(param_1 + 4);
    local_14 = *(undefined4 *)(iVar4 + 4);
    if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 8) - iVar4 >> 2) < 3)) {
      FUN_004dd294();
    }
    local_18 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
    ppvVar3 = (void **)ExceptionList;
  }
  ExceptionList = ppvVar3;
  local_3c = 0xf;
  local_40 = 0;
  local_50 = local_50 & 0xffffff00;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  local_8 = 1;
  if (param_2 == 5) {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2be0);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar4 + 4);
      pcVar6 = pcVar5;
    }
    else {
      pcVar5 = *(char **)(iVar4 + 4);
      pcVar6 = pcVar5;
    }
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
  }
  else {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2be1);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar4 + 4);
      pcVar6 = pcVar5;
    }
    else {
      pcVar5 = *(char **)(iVar4 + 4);
      pcVar6 = pcVar5;
    }
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
  }
  FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
  FUN_00404210(&DAT_00c57478,2);
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2be2);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar4 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar4 + 4);
  }
  pcVar6 = pcVar5;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
  uVar8 = FUN_004fea80(&DAT_00c89c54,uVar8);
  FUN_004ff500(local_38,uVar8);
  FUN_00404100(local_38,0,0xffffffff);
  FUN_00404210(&DAT_00c57478,2);
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2be3);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar4 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar4 + 4);
  }
  pcVar6 = pcVar5;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
  uVar8 = FUN_004fea80(&DAT_00c89c54,local_14);
  FUN_004ff500(local_38,uVar8);
  FUN_00404100(local_38,0,0xffffffff);
  if ((param_2 == 5) && (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_18), iVar4 != 0)) {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2be4);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar7 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar7 + 4);
    }
    pcVar6 = pcVar5;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
    if (*(uint *)(iVar4 + 0xa0) < 0x10) {
      iVar4 = iVar4 + 0x8c;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x8c);
    }
    uVar8 = FUN_004fea80(&DAT_00c4f13c,iVar4);
    FUN_004ff500(local_38,uVar8);
    FUN_00404210(&DAT_00c57478,2);
    FUN_00404100(local_38,0,0xffffffff);
  }
  FUN_009c98d0(local_54);
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  local_20 = 0xf;
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00967020 @ 00967020 (83 bytes) ---

uint __thiscall FUN_00967020(int *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  if (uVar1 == 0xf1) {
    FUN_00966d10(param_2[1] + 0xb8,(short)*(char *)(param_2[1] + 0x12));
    uVar1 = (**(code **)(*param_1 + 0x5c))(1);
  }
  else if (uVar1 == 0x3ea) {
    uVar1 = FUN_009bca80(param_1,0);
    return uVar1 & 0xffffff00;
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00967080 @ 00967080 (184 bytes) ---

undefined4 FUN_00967080(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\BattlefieldRewardWnd.cpp",0x3e);
  }
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 5000) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar1 = FUN_006242f0();
    if (cVar1 != '\0') {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar2 = FUN_00603a70();
      if ((*(byte *)(*(int *)(iVar2 + 0x1c) + 0x40) & 1) == 0) {
        FUN_00636ef0();
      }
      else {
        FUN_00635350(1);
      }
    }
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x91,&local_c);
  }
  return 1;
}



// --- FUN_00967140 @ 00967140 (31 bytes) ---

void __thiscall FUN_00967140(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x174) != param_2) {
    *(int *)(param_1 + 0x174) = param_2;
    *(undefined1 *)(param_1 + 0x178) = 1;
  }
  return;
}



// --- FUN_00967160 @ 00967160 (1866 bytes) ---

void __fastcall FUN_00967160(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  undefined4 *puVar6;
  short sVar7;
  uint uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  int *local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17cd8;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xd8) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8)) / 0x1c;
  }
  ExceptionList = &local_10;
  if (iVar2 <= *(int *)(param_1 + 0xa8)) {
    if (*(int *)(param_1 + 0xd8) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8)) / 0x1c;
    }
    ExceptionList = &local_10;
    *(int *)(param_1 + 0xa8) = iVar2 + -0x10;
  }
  if (*(int *)(param_1 + 0xa8) < 0) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
  }
  uVar8 = *(uint *)(param_1 + 0xa8);
  local_18 = uVar8 * 0x1c;
  local_14 = 0;
  do {
    iVar2 = *(int *)(param_1 + 0xd8);
    if (iVar2 != 0) {
      iVar2 = (*(int *)(param_1 + 0xdc) - iVar2) / 0x1c;
    }
    if ((iVar2 <= (int)uVar8) || (0xe < (short)local_14)) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CPicture::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar3 = FUN_009c0700(0x15e);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\BattlefieldResultWnd.cpp",0x15e);
        }
        else {
          (**(code **)(*piVar4 + 0x38))(*(short *)(param_1 + 0xb2) == 1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CPicture::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar3 = FUN_009c0700(0x15f);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\BattlefieldResultWnd.cpp",0x15f);
        }
        else {
          (**(code **)(*piVar4 + 0x38))(*(short *)(param_1 + 0xb2) == 2);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CText::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar3 = FUN_009c0700(0x131);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\BattlefieldResultWnd.cpp",0x131);
        }
        else {
          if (*(uint *)(param_1 + 0xcc) < 0x10) {
            param_1 = param_1 + 0xb8;
          }
          else {
            param_1 = *(int *)(param_1 + 0xb8);
          }
          (**(code **)(*piVar4 + 0x48))(param_1,DAT_00d44290,1);
        }
      }
      ExceptionList = local_10;
      return;
    }
    local_1c = 0x3e9;
    do {
      sVar7 = (short)local_14;
      if (local_1c == 0x3ec) {
        iVar2 = 0;
        if ((*(int *)(param_1 + 0x108) == 0) ||
           ((uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108)) <= uVar8)) {
          FUN_004dd294();
          sVar7 = (short)local_14;
        }
        cVar1 = *(char *)(uVar8 + *(int *)(param_1 + 0x108));
        if (cVar1 == '\x01') {
          iVar2 = sVar7 + 0xfa1;
        }
        else if (cVar1 == '\x02') {
          iVar2 = sVar7 + 0x1005;
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar12 = 0;
          pTVar11 = &CPicture::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar3 = FUN_009c0700(iVar2);
          local_20 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
          if (local_20 == (int *)0x0) {
            FUN_009bfc70("..\\BattlefieldResultWnd.cpp",iVar2);
          }
          if (local_20 != (int *)0x0) {
            (**(code **)(*local_20 + 0x38))(1);
          }
        }
      }
      else {
        local_20 = (int *)(sVar7 + 1000 + (local_1c % 100) * 100);
        if (*(int *)(param_1 + 4) != 0) {
          uVar12 = 0;
          pTVar11 = &CText::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar3 = FUN_009c0700(local_20);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\BattlefieldResultWnd.cpp",local_20);
          }
          else {
            if (local_1c == 0x3e9) {
              if ((*(int *)(param_1 + 0xd8) == 0) ||
                 ((uint)((*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8)) / 0x1c) <= uVar8)) {
                FUN_004dd294();
              }
              iVar2 = *(int *)(param_1 + 0xd8) + local_18;
              if (*(uint *)(iVar2 + 0x18) < 0x10) {
                local_20 = (int *)(iVar2 + 4);
              }
              else {
                local_20 = *(int **)(iVar2 + 4);
              }
              if (DAT_00d7574c == 0) {
                FUN_005ef300();
              }
              piVar13 = local_20;
              FUN_00603a70(local_20);
              FUN_0062eb70();
              cVar1 = FUN_0046d9f0(piVar13);
              iVar2 = *(int *)(param_1 + 0xd8);
              if (cVar1 == '\0') {
                if ((iVar2 == 0) || ((uint)((*(int *)(param_1 + 0xdc) - iVar2) / 0x1c) <= uVar8)) {
                  FUN_004dd294();
                }
                iVar2 = *(int *)(param_1 + 0xd8) + local_18;
                if (*(uint *)(iVar2 + 0x18) < 0x10) {
                  iVar2 = iVar2 + 4;
                }
                else {
                  iVar2 = *(int *)(iVar2 + 4);
                }
                (**(code **)(*piVar4 + 0x48))(iVar2,0xffffff,1);
              }
              else {
                if ((iVar2 == 0) || ((uint)((*(int *)(param_1 + 0xdc) - iVar2) / 0x1c) <= uVar8)) {
                  FUN_004dd294();
                }
                iVar2 = *(int *)(param_1 + 0xd8) + local_18;
                if (*(uint *)(iVar2 + 0x18) < 0x10) {
                  iVar2 = iVar2 + 4;
                }
                else {
                  iVar2 = *(int *)(iVar2 + 4);
                }
                (**(code **)(*piVar4 + 0x48))(iVar2,0xffff,1);
              }
            }
            else if (local_1c == 0x3ea) {
              if ((*(int *)(param_1 + 0xe8) == 0) ||
                 ((uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 1) <= uVar8)) {
                FUN_004dd294();
              }
              local_20 = (int *)(*piVar4 + 0x48);
              uVar3 = FUN_004fea80(&DAT_00c48228,
                                   (int)*(short *)(*(int *)(param_1 + 0xe8) + uVar8 * 2),
                                   DAT_00d44290,1);
              (*(code *)*local_20)(uVar3);
            }
            else if (local_1c == 0x3eb) {
              if ((*(int *)(param_1 + 0xf8) == 0) ||
                 ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 1) <= uVar8)) {
                FUN_004dd294();
              }
              iVar2 = FUN_006d31d0(local_3c,(int)*(short *)(*(int *)(param_1 + 0xf8) + uVar8 * 2));
              local_8 = 0;
              if (*(uint *)(iVar2 + 0x18) < 0x10) {
                iVar2 = iVar2 + 4;
              }
              else {
                iVar2 = *(int *)(iVar2 + 4);
              }
              (**(code **)(*piVar4 + 0x48))(iVar2,DAT_00d44290,1);
              local_8 = 0xffffffff;
              if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_38);
              }
              local_24 = 0xf;
              local_28 = 0;
              local_38 = local_38 & 0xffffff00;
            }
            else if (local_1c == 0x3ed) {
              if ((*(int *)(param_1 + 0x118) == 0) ||
                 ((uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 1) <= uVar8)) {
                FUN_004dd294();
              }
              local_20 = (int *)(*piVar4 + 0x48);
              uVar3 = FUN_004fea80(&DAT_00c48228,
                                   (int)*(short *)(*(int *)(param_1 + 0x118) + uVar8 * 2),
                                   DAT_00d44290,1);
              (*(code *)*local_20)(uVar3);
            }
            else {
              if (local_1c == 0x3ee) {
                local_20 = (int *)(*piVar4 + 0x48);
                psVar5 = (short *)FUN_00629ac0(uVar8);
                uVar3 = FUN_004fea80(&DAT_00c48228,(int)*psVar5,DAT_00d44290,1);
              }
              else if (local_1c == 0x3ef) {
                local_20 = (int *)(*piVar4 + 0x48);
                puVar6 = (undefined4 *)FUN_0060f2f0(uVar8);
                uVar3 = FUN_004fea80(&DAT_00c48228,*puVar6,DAT_00d44290,1);
              }
              else if (local_1c == 0x3f0) {
                local_20 = (int *)(*piVar4 + 0x48);
                puVar6 = (undefined4 *)FUN_0060f2f0(uVar8);
                uVar3 = FUN_004fea80(&DAT_00c48228,*puVar6,DAT_00d44290,1);
              }
              else if (local_1c == 0x3f1) {
                local_20 = (int *)(*piVar4 + 0x48);
                puVar6 = (undefined4 *)FUN_0060f2f0(uVar8);
                uVar3 = FUN_004fea80(&DAT_00c48228,*puVar6,DAT_00d44290,1);
              }
              else {
                if (local_1c != 0x3f2) goto LAB_0096773d;
                local_20 = (int *)(*piVar4 + 0x48);
                psVar5 = (short *)FUN_00629ac0(uVar8);
                uVar3 = FUN_004fea80(&DAT_00c48228,(int)*psVar5,DAT_00d44290,1);
              }
              (*(code *)*local_20)(uVar3);
            }
LAB_0096773d:
            (**(code **)(*piVar4 + 0x38))(1);
          }
        }
      }
      local_1c = local_1c + 1;
    } while (local_1c < 0x3f3);
    local_14 = local_14 + 1;
    uVar8 = uVar8 + 1;
    local_18 = local_18 + 0x1c;
  } while( true );
}



// --- FUN_009678b0 @ 009678b0 (204 bytes) ---

void __thiscall FUN_009678b0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (param_2 < 1) {
    if (param_2 < 0) {
      if (*(int *)(param_1 + 0xa8) + -1 < 0) {
        return;
      }
      uVar2 = *(int *)(param_1 + 0xa8) + param_2;
      *(uint *)(param_1 + 0xa8) = ((int)uVar2 < 0) - 1 & uVar2;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0xac) + -0xe;
    if (iVar1 < *(int *)(param_1 + 0xa8) + 1) {
      return;
    }
    param_2 = *(int *)(param_1 + 0xa8) + param_2;
    if (iVar1 < param_2) {
      *(int *)(param_1 + 0xa8) = iVar1;
    }
    else {
      *(int *)(param_1 + 0xa8) = param_2;
    }
  }
  FUN_00967160();
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar3 = FUN_009c0700(0xcb);
    iVar1 = ___RTDynamicCast(uVar3,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar1 == 0) {
      FUN_009bfc70("..\\BattlefieldResultWnd.cpp",0xcb);
    }
    else {
      FUN_009d3fb0(*(undefined4 *)(param_1 + 0xa8));
      FUN_009d42e0();
    }
  }
  return;
}



// --- FUN_00967980 @ 00967980 (84 bytes) ---

undefined4 __thiscall FUN_00967980(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 0xcb) {
    iVar1 = *(int *)(param_1 + 0xd8);
    if (iVar1 != 0) {
      iVar1 = (*(int *)(param_1 + 0xdc) - iVar1) / 0x1c;
    }
    if (iVar1 < param_3) {
      param_3 = iVar1;
    }
    FUN_009678b0(param_3 - *(int *)(param_1 + 0xa8));
  }
  return 1;
}



// --- FUN_009679e0 @ 009679e0 (35 bytes) ---

undefined4 __thiscall FUN_009679e0(int param_1,int param_2)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x28) == 0) {
    return 0;
  }
  FUN_009678b0(-param_2);
  return 1;
}



// --- FUN_00967a10 @ 00967a10 (1764 bytes) ---

void __thiscall FUN_00967a10(int param_1,short param_2,short param_3)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uStack0000000b;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17cea;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xd8) == 0) {
    sVar1 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8);
    sVar1 = ((short)(iVar4 / 0x1c) + (short)(iVar4 >> 0x1f)) -
            (short)((longlong)iVar4 * 0x92492493 >> 0x3f);
  }
  if (param_2 < sVar1) {
    if (*(int *)(param_1 + 0xd8) == 0) {
      sVar1 = 0;
    }
    else {
      sVar1 = (short)((*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8)) / 0x1c);
    }
    if (param_3 < sVar1) {
      uVar5 = (uint)param_3;
      ExceptionList = &local_10;
      uVar2 = FUN_004fb4e0(uVar5);
      local_34 = 0xf;
      local_38 = 0;
      local_48 = local_48 & 0xffffff00;
      FUN_004095b0(uVar2,0,0xffffffff);
      local_8 = 0;
      if ((*(int *)(param_1 + 0xe8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      local_14 = (uint)*(ushort *)(*(int *)(param_1 + 0xe8) + uVar5 * 2);
      if ((*(int *)(param_1 + 0xf8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      local_18 = (uint)*(ushort *)(*(int *)(param_1 + 0xf8) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x108) == 0) ||
         ((uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108)) <= uVar5)) {
        FUN_004dd294();
      }
      uStack0000000b = *(undefined1 *)(uVar5 + *(int *)(param_1 + 0x108));
      if ((*(int *)(param_1 + 0x118) == 0) ||
         ((uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      local_1c = (uint)*(ushort *)(*(int *)(param_1 + 0x118) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x128) == 0) ||
         ((uint)(*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      local_20 = (uint)*(ushort *)(*(int *)(param_1 + 0x128) + uVar5 * 2);
      if ((*(int *)(param_1 + 0x138) == 0) ||
         ((uint)(*(int *)(param_1 + 0x13c) - *(int *)(param_1 + 0x138) >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      local_24 = *(undefined4 *)(*(int *)(param_1 + 0x138) + uVar5 * 4);
      if ((*(int *)(param_1 + 0x148) == 0) ||
         ((uint)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      local_28 = *(undefined4 *)(*(int *)(param_1 + 0x148) + uVar5 * 4);
      if ((*(int *)(param_1 + 0x158) == 0) ||
         ((uint)(*(int *)(param_1 + 0x15c) - *(int *)(param_1 + 0x158) >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      local_2c = *(undefined4 *)(*(int *)(param_1 + 0x158) + uVar5 * 4);
      if ((*(int *)(param_1 + 0x168) == 0) ||
         ((uint)(*(int *)(param_1 + 0x16c) - *(int *)(param_1 + 0x168) >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      local_30 = (uint)*(ushort *)(*(int *)(param_1 + 0x168) + uVar5 * 2);
      uVar3 = (uint)param_2;
      uVar2 = FUN_004fb4e0(uVar3);
      FUN_004fb4e0(uVar5);
      FUN_004095b0(uVar2,0,0xffffffff);
      if ((*(int *)(param_1 + 0xe8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(param_1 + 0xe8);
      if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xec) - iVar4 >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0xe8) + uVar5 * 2) = *(undefined2 *)(iVar4 + uVar3 * 2);
      if ((*(int *)(param_1 + 0xf8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(param_1 + 0xf8);
      if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar4 >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0xf8) + uVar5 * 2) = *(undefined2 *)(iVar4 + uVar3 * 2);
      if ((*(int *)(param_1 + 0x108) == 0) ||
         ((uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108)) <= uVar3)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(param_1 + 0x108);
      if ((*(int *)(param_1 + 0x108) == 0) ||
         ((uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108)) <= uVar5)) {
        FUN_004dd294();
      }
      *(undefined1 *)(uVar5 + *(int *)(param_1 + 0x108)) = *(undefined1 *)(iVar4 + uVar3);
      if ((*(int *)(param_1 + 0x118) == 0) ||
         ((uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(param_1 + 0x118);
      if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0x11c) - iVar4 >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0x118) + uVar5 * 2) = *(undefined2 *)(iVar4 + uVar3 * 2);
      if ((*(int *)(param_1 + 0x128) == 0) ||
         ((uint)(*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(param_1 + 0x128);
      if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 300) - iVar4 >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0x128) + uVar5 * 2) = *(undefined2 *)(iVar4 + uVar3 * 2);
      if ((*(int *)(param_1 + 0x138) == 0) ||
         ((uint)(*(int *)(param_1 + 0x13c) - *(int *)(param_1 + 0x138) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(param_1 + 0x138);
      if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0x13c) - iVar4 >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x138) + uVar5 * 4) = *(undefined4 *)(iVar4 + uVar3 * 4);
      if ((*(int *)(param_1 + 0x148) == 0) ||
         ((uint)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(param_1 + 0x148);
      if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0x14c) - iVar4 >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x148) + uVar5 * 4) = *(undefined4 *)(iVar4 + uVar3 * 4);
      if ((*(int *)(param_1 + 0x158) == 0) ||
         ((uint)(*(int *)(param_1 + 0x15c) - *(int *)(param_1 + 0x158) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(param_1 + 0x158);
      if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0x15c) - iVar4 >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x158) + uVar5 * 4) = *(undefined4 *)(iVar4 + uVar3 * 4);
      if ((*(int *)(param_1 + 0x168) == 0) ||
         ((uint)(*(int *)(param_1 + 0x16c) - *(int *)(param_1 + 0x168) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(param_1 + 0x168);
      if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0x16c) - iVar4 >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0x168) + uVar5 * 2) = *(undefined2 *)(iVar4 + uVar3 * 2);
      FUN_004fb4e0(uVar3);
      FUN_004095b0(local_4c,0,0xffffffff);
      if ((*(int *)(param_1 + 0xe8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0xe8) + uVar3 * 2) = (undefined2)local_14;
      if ((*(int *)(param_1 + 0xf8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0xf8) + uVar3 * 2) = (undefined2)local_18;
      if ((*(int *)(param_1 + 0x108) == 0) ||
         ((uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108)) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined1 *)(uVar3 + *(int *)(param_1 + 0x108)) = uStack0000000b;
      if ((*(int *)(param_1 + 0x118) == 0) ||
         ((uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0x118) + uVar3 * 2) = (undefined2)local_1c;
      if ((*(int *)(param_1 + 0x128) == 0) ||
         ((uint)(*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0x128) + uVar3 * 2) = (undefined2)local_20;
      if ((*(int *)(param_1 + 0x138) == 0) ||
         ((uint)(*(int *)(param_1 + 0x13c) - *(int *)(param_1 + 0x138) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x138) + uVar3 * 4) = local_24;
      if ((*(int *)(param_1 + 0x148) == 0) ||
         ((uint)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x148) + uVar3 * 4) = local_28;
      if ((*(int *)(param_1 + 0x158) == 0) ||
         ((uint)(*(int *)(param_1 + 0x15c) - *(int *)(param_1 + 0x158) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x158) + uVar3 * 4) = local_2c;
      if ((*(int *)(param_1 + 0x168) == 0) ||
         ((uint)(*(int *)(param_1 + 0x16c) - *(int *)(param_1 + 0x168) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0x168) + uVar3 * 2) = (undefined2)local_30;
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00968100 @ 00968100 (264 bytes) ---

int * __thiscall
FUN_00968100(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            short param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17d0a;
  local_10 = ExceptionList;
  iVar2 = 0;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    *(undefined4 *)(iVar2 + 8) = 0x2000001;
    *(int *)(iVar2 + 4) = (int)param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0x8c) = param_7;
    *(undefined2 *)(iVar2 + 0x88) = param_8;
    *(undefined4 *)(iVar2 + 0x94) = param_9;
    *(undefined4 *)(iVar2 + 0x90) = param_4;
    iVar1 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_00968210 @ 00968210 (692 bytes) ---

void __fastcall FUN_00968210(int param_1)

{
  byte bVar1;
  int iVar2;
  byte ****ppppbVar3;
  int iVar4;
  byte ****ppppbVar5;
  uint uVar6;
  bool bVar7;
  undefined1 local_78 [4];
  uint local_74;
  undefined4 local_64;
  uint local_60;
  byte ***local_58 [4];
  undefined4 local_48;
  uint local_44;
  undefined1 local_40 [4];
  byte ***local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c17d2c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(int *)(param_1 + 0xd8) != 0) &&
     (iVar4 = *(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8), iVar2 = iVar4 >> 0x1f,
     ExceptionList = &local_10, iVar4 / 0x1c + iVar2 != iVar2)) {
    local_20 = 0;
    local_14 = 0;
    ExceptionList = &local_10;
    while( true ) {
      uVar6 = local_20;
      local_8 = 0xffffffff;
      if (*(int *)(param_1 + 0xd8) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8)) / 0x1c;
      }
      if (iVar2 - 1U <= local_20) break;
      local_1c = local_20;
      if ((*(int *)(param_1 + 0xd8) == 0) ||
         ((uint)((*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8)) / 0x1c) <= local_20)) {
        FUN_004dd294();
      }
      local_60 = 0xf;
      local_64 = 0;
      local_74 = local_74 & 0xffffff00;
      FUN_004095b0(*(int *)(param_1 + 0xd8) + local_14,0,0xffffffff);
      local_8 = 0;
      local_44 = 0xf;
      local_48 = 0;
      local_58[0] = (byte ***)((uint)local_58[0] & 0xffffff00);
      FUN_004095b0(local_78,0,0xffffffff);
      uVar6 = uVar6 + 1;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_24 = uVar6;
      local_18 = local_14;
      while( true ) {
        local_18 = local_18 + 0x1c;
        if ((*(int *)(param_1 + 0xd8) == 0) ||
           ((uint)((*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8)) / 0x1c) <= uVar6)) break;
        if ((*(int *)(param_1 + 0xd8) == 0) ||
           ((uint)((*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8)) / 0x1c) <= uVar6)) {
          FUN_004dd294();
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c[0] = (byte ***)((uint)local_3c[0] & 0xffffff00);
        FUN_004095b0(*(int *)(param_1 + 0xd8) + local_18,0,0xffffffff);
        local_8._0_1_ = 2;
        ppppbVar5 = (byte ****)local_3c[0];
        if (local_28 < 0x10) {
          ppppbVar5 = local_3c;
        }
        ppppbVar3 = (byte ****)local_58[0];
        if (local_44 < 0x10) {
          ppppbVar3 = local_58;
        }
        do {
          bVar1 = *(byte *)ppppbVar3;
          bVar7 = bVar1 < *(byte *)ppppbVar5;
          if (bVar1 != *(byte *)ppppbVar5) {
LAB_009683f0:
            iVar2 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_009683f5;
          }
          if (bVar1 == 0) break;
          bVar1 = *(byte *)((int)ppppbVar3 + 1);
          bVar7 = bVar1 < *(byte *)((int)ppppbVar5 + 1);
          if (bVar1 != *(byte *)((int)ppppbVar5 + 1)) goto LAB_009683f0;
          ppppbVar3 = (byte ****)((int)ppppbVar3 + 2);
          ppppbVar5 = (byte ****)((int)ppppbVar5 + 2);
        } while (bVar1 != 0);
        iVar2 = 0;
LAB_009683f5:
        if (*(char *)(param_1 + 0x178) == '\0') {
          if (iVar2 < 0) goto LAB_00968415;
        }
        else if (0 < iVar2) {
LAB_00968415:
          local_1c = uVar6;
          FUN_004095b0(local_40,0,0xffffffff);
        }
        local_8 = CONCAT31(local_8._1_3_,1);
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c[0]);
        }
        uVar6 = uVar6 + 1;
        local_28 = 0xf;
        local_2c = 0;
        local_3c[0] = (byte ***)((uint)local_3c[0] & 0xffffff00);
      }
      if (local_1c != local_20) {
        FUN_00967a10(local_1c,local_20);
      }
      if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58[0]);
      }
      local_44 = 0xf;
      local_48 = 0;
      local_58[0] = (byte ***)((uint)local_58[0] & 0xffffff00);
      local_8 = 0xffffffff;
      if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_74);
      }
      local_20 = local_24;
      local_14 = local_14 + 0x1c;
      local_60 = 0xf;
      local_64 = 0;
      local_74 = local_74 & 0xffffff00;
    }
  }
  local_8 = 0xffffffff;
  FUN_00967160();
  ExceptionList = local_10;
  return;
}



// --- FUN_009684d0 @ 009684d0 (272 bytes) ---

void __fastcall FUN_009684d0(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  if ((*(int *)(param_1 + 0xe8) != 0) &&
     (*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 1 != 0)) {
    local_c = 0;
    uVar6 = local_c;
    while( true ) {
      local_c = uVar6;
      iVar2 = *(int *)(param_1 + 0xe8);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0xec) - iVar2 >> 1;
      }
      if (iVar4 - 1U <= local_c) break;
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0xec) - iVar2 >> 1) <= local_c)) {
        FUN_004dd294();
      }
      uVar6 = local_c + 1;
      uVar3 = uVar6;
      sVar5 = *(short *)(*(int *)(param_1 + 0xe8) + local_c * 2);
      local_8 = local_c;
      while ((uVar7 = uVar3, iVar2 = *(int *)(param_1 + 0xe8), iVar2 != 0 &&
             (uVar7 < (uint)(*(int *)(param_1 + 0xec) - iVar2 >> 1)))) {
        if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0xec) - iVar2 >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        sVar1 = *(short *)(*(int *)(param_1 + 0xe8) + uVar7 * 2);
        if (*(char *)(param_1 + 0x178) == '\0') {
          if (sVar5 < sVar1) {
            sVar5 = sVar1;
            local_8 = uVar7;
          }
LAB_009685ad:
          uVar3 = uVar7 + 1;
        }
        else {
          if (sVar5 <= sVar1) goto LAB_009685ad;
          uVar3 = uVar7 + 1;
          sVar5 = sVar1;
          local_8 = uVar7;
        }
      }
      if (local_8 != local_c) {
        FUN_00967a10(local_8,local_c);
      }
    }
  }
  FUN_00967160();
  return;
}



// --- FUN_009685e0 @ 009685e0 (278 bytes) ---

void __fastcall FUN_009685e0(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  if ((*(int *)(param_1 + 0xf8) != 0) &&
     (*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 1 != 0)) {
    local_c = 0;
    uVar6 = local_c;
    while( true ) {
      local_c = uVar6;
      iVar2 = *(int *)(param_1 + 0xf8);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0xfc) - iVar2 >> 1;
      }
      if (iVar4 - 1U <= local_c) break;
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar2 >> 1) <= local_c)) {
        FUN_004dd294();
      }
      uVar6 = local_c + 1;
      uVar3 = uVar6;
      sVar5 = *(short *)(*(int *)(param_1 + 0xf8) + local_c * 2);
      local_8 = local_c;
      while ((uVar7 = uVar3, *(int *)(param_1 + 0xe8) != 0 &&
             (uVar7 < (uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 1)))) {
        if ((*(int *)(param_1 + 0xf8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        sVar1 = *(short *)(*(int *)(param_1 + 0xf8) + uVar7 * 2);
        if (*(char *)(param_1 + 0x178) == '\0') {
          if (sVar5 < sVar1) {
            sVar5 = sVar1;
            local_8 = uVar7;
          }
LAB_009686c3:
          uVar3 = uVar7 + 1;
        }
        else {
          if (sVar5 <= sVar1) goto LAB_009686c3;
          uVar3 = uVar7 + 1;
          sVar5 = sVar1;
          local_8 = uVar7;
        }
      }
      if (local_8 != local_c) {
        FUN_00967a10(local_8,local_c);
      }
    }
  }
  FUN_00967160();
  return;
}



// --- FUN_00968700 @ 00968700 (257 bytes) ---

void __fastcall FUN_00968700(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  if ((*(int *)(param_1 + 0x108) != 0) && (*(int *)(param_1 + 0x10c) != *(int *)(param_1 + 0x108)))
  {
    local_c = 0;
    uVar6 = local_c;
    while( true ) {
      local_c = uVar6;
      iVar2 = *(int *)(param_1 + 0x108);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x10c) - iVar2;
      }
      if (iVar4 - 1U <= local_c) break;
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x10c) - iVar2) <= local_c)) {
        FUN_004dd294();
      }
      uVar6 = local_c + 1;
      uVar3 = uVar6;
      cVar5 = *(char *)(local_c + *(int *)(param_1 + 0x108));
      local_8 = local_c;
      while ((uVar7 = uVar3, iVar2 = *(int *)(param_1 + 0x108), iVar2 != 0 &&
             (uVar7 < (uint)(*(int *)(param_1 + 0x10c) - iVar2)))) {
        if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x10c) - iVar2) <= uVar7)) {
          FUN_004dd294();
        }
        cVar1 = *(char *)(uVar7 + *(int *)(param_1 + 0x108));
        if (*(char *)(param_1 + 0x178) == '\0') {
          if (cVar5 < cVar1) {
            cVar5 = cVar1;
            local_8 = uVar7;
          }
LAB_009687d4:
          uVar3 = uVar7 + 1;
        }
        else {
          if (cVar5 <= cVar1) goto LAB_009687d4;
          uVar3 = uVar7 + 1;
          cVar5 = cVar1;
          local_8 = uVar7;
        }
      }
      if (local_8 != local_c) {
        FUN_00967a10(local_8,local_c);
      }
    }
  }
  FUN_00967160();
  return;
}



// --- FUN_00968810 @ 00968810 (272 bytes) ---

void __fastcall FUN_00968810(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  if ((*(int *)(param_1 + 0x118) != 0) &&
     (*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 1 != 0)) {
    local_c = 0;
    uVar6 = local_c;
    while( true ) {
      local_c = uVar6;
      iVar2 = *(int *)(param_1 + 0x118);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x11c) - iVar2 >> 1;
      }
      if (iVar4 - 1U <= local_c) break;
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x11c) - iVar2 >> 1) <= local_c)) {
        FUN_004dd294();
      }
      uVar6 = local_c + 1;
      uVar3 = uVar6;
      sVar5 = *(short *)(*(int *)(param_1 + 0x118) + local_c * 2);
      local_8 = local_c;
      while ((uVar7 = uVar3, iVar2 = *(int *)(param_1 + 0x118), iVar2 != 0 &&
             (uVar7 < (uint)(*(int *)(param_1 + 0x11c) - iVar2 >> 1)))) {
        if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x11c) - iVar2 >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        sVar1 = *(short *)(*(int *)(param_1 + 0x118) + uVar7 * 2);
        if (*(char *)(param_1 + 0x178) == '\0') {
          if (sVar5 < sVar1) {
            sVar5 = sVar1;
            local_8 = uVar7;
          }
LAB_009688ed:
          uVar3 = uVar7 + 1;
        }
        else {
          if (sVar5 <= sVar1) goto LAB_009688ed;
          uVar3 = uVar7 + 1;
          sVar5 = sVar1;
          local_8 = uVar7;
        }
      }
      if (local_8 != local_c) {
        FUN_00967a10(local_8,local_c);
      }
    }
  }
  FUN_00967160();
  return;
}



// --- FUN_00968920 @ 00968920 (272 bytes) ---

void __fastcall FUN_00968920(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  if ((*(int *)(param_1 + 0x128) != 0) &&
     (*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 1 != 0)) {
    local_c = 0;
    uVar6 = local_c;
    while( true ) {
      local_c = uVar6;
      iVar2 = *(int *)(param_1 + 0x128);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 300) - iVar2 >> 1;
      }
      if (iVar4 - 1U <= local_c) break;
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 300) - iVar2 >> 1) <= local_c)) {
        FUN_004dd294();
      }
      uVar6 = local_c + 1;
      uVar3 = uVar6;
      sVar5 = *(short *)(*(int *)(param_1 + 0x128) + local_c * 2);
      local_8 = local_c;
      while ((uVar7 = uVar3, iVar2 = *(int *)(param_1 + 0x128), iVar2 != 0 &&
             (uVar7 < (uint)(*(int *)(param_1 + 300) - iVar2 >> 1)))) {
        if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 300) - iVar2 >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        sVar1 = *(short *)(*(int *)(param_1 + 0x128) + uVar7 * 2);
        if (*(char *)(param_1 + 0x178) == '\0') {
          if (sVar5 < sVar1) {
            sVar5 = sVar1;
            local_8 = uVar7;
          }
LAB_009689fd:
          uVar3 = uVar7 + 1;
        }
        else {
          if (sVar5 <= sVar1) goto LAB_009689fd;
          uVar3 = uVar7 + 1;
          sVar5 = sVar1;
          local_8 = uVar7;
        }
      }
      if (local_8 != local_c) {
        FUN_00967a10(local_8,local_c);
      }
    }
  }
  FUN_00967160();
  return;
}



// --- FUN_00968a30 @ 00968a30 (269 bytes) ---

void __fastcall FUN_00968a30(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  
  if ((*(int *)(param_1 + 0x138) != 0) &&
     (*(int *)(param_1 + 0x13c) - *(int *)(param_1 + 0x138) >> 2 != 0)) {
    local_c = 0;
    uVar4 = local_c;
    while( true ) {
      local_c = uVar4;
      iVar3 = *(int *)(param_1 + 0x138);
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x13c) - iVar3 >> 2;
      }
      if (iVar2 - 1U <= local_c) break;
      if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x13c) - iVar3 >> 2) <= local_c)) {
        FUN_004dd294();
      }
      uVar4 = local_c + 1;
      iVar3 = *(int *)(*(int *)(param_1 + 0x138) + local_c * 4);
      uVar1 = uVar4;
      local_8 = local_c;
      while ((uVar5 = uVar1, iVar2 = *(int *)(param_1 + 0x138), iVar2 != 0 &&
             (uVar5 < (uint)(*(int *)(param_1 + 0x13c) - iVar2 >> 2)))) {
        if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x13c) - iVar2 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0x138) + uVar5 * 4);
        if (*(char *)(param_1 + 0x178) == '\0') {
          if (iVar3 < iVar2) {
            iVar3 = iVar2;
            local_8 = uVar5;
          }
LAB_00968b0a:
          uVar1 = uVar5 + 1;
        }
        else {
          if (iVar3 <= iVar2) goto LAB_00968b0a;
          iVar3 = iVar2;
          uVar1 = uVar5 + 1;
          local_8 = uVar5;
        }
      }
      if (local_8 != local_c) {
        FUN_00967a10(local_8,local_c);
      }
    }
  }
  FUN_00967160();
  return;
}



// --- FUN_00968b40 @ 00968b40 (269 bytes) ---

void __fastcall FUN_00968b40(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  
  if ((*(int *)(param_1 + 0x148) != 0) &&
     (*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 2 != 0)) {
    local_c = 0;
    uVar4 = local_c;
    while( true ) {
      local_c = uVar4;
      iVar3 = *(int *)(param_1 + 0x148);
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x14c) - iVar3 >> 2;
      }
      if (iVar2 - 1U <= local_c) break;
      if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x14c) - iVar3 >> 2) <= local_c)) {
        FUN_004dd294();
      }
      uVar4 = local_c + 1;
      iVar3 = *(int *)(*(int *)(param_1 + 0x148) + local_c * 4);
      uVar1 = uVar4;
      local_8 = local_c;
      while ((uVar5 = uVar1, iVar2 = *(int *)(param_1 + 0x148), iVar2 != 0 &&
             (uVar5 < (uint)(*(int *)(param_1 + 0x14c) - iVar2 >> 2)))) {
        if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x14c) - iVar2 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0x148) + uVar5 * 4);
        if (*(char *)(param_1 + 0x178) == '\0') {
          if (iVar3 < iVar2) {
            iVar3 = iVar2;
            local_8 = uVar5;
          }
LAB_00968c1a:
          uVar1 = uVar5 + 1;
        }
        else {
          if (iVar3 <= iVar2) goto LAB_00968c1a;
          iVar3 = iVar2;
          uVar1 = uVar5 + 1;
          local_8 = uVar5;
        }
      }
      if (local_8 != local_c) {
        FUN_00967a10(local_8,local_c);
      }
    }
  }
  FUN_00967160();
  return;
}



