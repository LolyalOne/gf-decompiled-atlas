// === GrandFantasia.exe FULL DECOMPILE batch_0424.c (funcs 16921..16960 / 52225) ===

// --- FUN_00866b40 @ 00866b40 (39 bytes) ---

undefined4 * __thiscall FUN_00866b40(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CCancelBuffDlg::vftable;
  DAT_00d77374 = param_1;
  return param_1;
}



// --- FUN_00866b90 @ 00866b90 (44 bytes) ---

void __thiscall FUN_00866b90(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00634f50(param_1[0x34]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00866bc0 @ 00866bc0 (101 bytes) ---

undefined4 * __thiscall FUN_00866bc0(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0eef8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00991a40();
  *param_1 = CMiniInfoPopupBuff::vftable;
  param_1[0x31] = param_2;
  *(undefined1 *)(param_1 + 0x32) = 0;
  local_8 = 0;
  if (DAT_00d77374 != (int *)0x0) {
    (**(code **)(*DAT_00d77374 + 0xa4))();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00866c30 @ 00866c30 (24 bytes) ---

undefined4 * __fastcall FUN_00866c30(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CRebirthCheckDlg::vftable;
  DAT_00d77378 = param_1;
  return param_1;
}



// --- FUN_00866c70 @ 00866c70 (45 bytes) ---

void __thiscall FUN_00866c70(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00638c00((short)param_1[0x34]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00866ca0 @ 00866ca0 (28 bytes) ---

void FUN_00866ca0(void)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  FUN_00611b40(*(undefined4 *)(iVar1 + 0x114));
  return;
}



// --- FUN_00866cc0 @ 00866cc0 (23 bytes) ---

void __fastcall FUN_00866cc0(int param_1)

{
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_00611b40(*(int *)(param_1 + 0x140));
  }
  return;
}



// --- FUN_00866ce0 @ 00866ce0 (17 bytes) ---

void __fastcall FUN_00866ce0(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00866cef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))();
  return;
}



// --- FUN_00866d00 @ 00866d00 (72 bytes) ---

void __thiscall FUN_00866d00(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 300) + 0x38))(param_2);
  (**(code **)(**(int **)(param_1 + 0x134) + 0x38))(param_2);
  (**(code **)(**(int **)(param_1 + 0x138) + 0x38))(param_2);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x38))(param_2);
  return;
}



// --- FUN_00866d70 @ 00866d70 (146 bytes) ---

undefined4 FUN_00866d70(int param_1,undefined4 *param_2)

{
  if ((((8000 < param_1) && (param_1 < 0x1f4b)) || ((0x1fa4 < param_1 && (param_1 < 0x1faf)))) ||
     (((0x2007 < param_1 && (param_1 < 0x200c)) || (param_1 - 0x206cU < 2)))) {
    *param_2 = 4;
    return 1;
  }
  if (param_1 == 0xfaa) {
    *param_2 = 1;
    return 1;
  }
  if (param_1 == 0xfbe) {
    *param_2 = 1;
    return 1;
  }
  if (param_1 == 0xfab) {
    *param_2 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_00866e10 @ 00866e10 (328 bytes) ---

void __fastcall FUN_00866e10(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 0x1f41;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\MiniInfo.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar2 + 0x38))(0);
        piVar2[7] = 0;
        FUN_009c1920();
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1f4b);
  iVar3 = 0x1fa5;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\MiniInfo.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar2 + 0x38))(0);
        piVar2[7] = 0;
        FUN_009c1920();
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1faf);
  iVar3 = 0x2008;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\MiniInfo.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar2 + 0x38))(0);
        piVar2[7] = 0;
        FUN_009c1920();
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x200c);
  return;
}



// --- FUN_00866f60 @ 00866f60 (580 bytes) ---

void __thiscall FUN_00866f60(int param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if (*(char *)(*(int *)(param_1 + 300) + 0x20) == '\0') {
    iVar3 = 0x200a;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar8 = 0;
        pTVar7 = &CSlot::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar1 = FUN_009c0700(iVar3);
        piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
        if (piVar2 == (int *)0x0) {
          FUN_009bfc70("..\\MiniInfo.cpp",iVar3);
        }
        else {
          (**(code **)(*piVar2 + 0x38))(0);
          piVar2[7] = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x200c);
    if ((param_2 == '\0') && (*(int *)(param_1 + 4) != 0)) {
      uVar8 = 0;
      pTVar7 = &CSlot::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(0x2008);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\MiniInfo.cpp",0x2008);
      }
      else {
        (**(code **)(*piVar2 + 0x38))(0);
        piVar2[7] = 0;
      }
    }
    if (param_3 != '\0') {
      return;
    }
    if (*(int *)(param_1 + 4) == 0) {
      return;
    }
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(0x2009);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    bVar4 = piVar2 == (int *)0x0;
    if (!bVar4) goto LAB_0086718e;
    uVar1 = 0x2009;
  }
  else {
    iVar3 = 0x2008;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar8 = 0;
        pTVar7 = &CSlot::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar1 = FUN_009c0700(iVar3);
        piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
        if (piVar2 == (int *)0x0) {
          FUN_009bfc70("..\\MiniInfo.cpp",iVar3);
        }
        else {
          (**(code **)(*piVar2 + 0x38))(0);
          piVar2[7] = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x200a);
    if ((param_2 == '\0') && (*(int *)(param_1 + 4) != 0)) {
      uVar8 = 0;
      pTVar7 = &CSlot::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(0x200a);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\MiniInfo.cpp",0x200a);
      }
      else {
        (**(code **)(*piVar2 + 0x38))(0);
        piVar2[7] = 0;
      }
    }
    if (param_3 != '\0') {
      return;
    }
    if (*(int *)(param_1 + 4) == 0) {
      return;
    }
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(0x200b);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    bVar4 = piVar2 == (int *)0x0;
    if (!bVar4) goto LAB_0086718e;
    uVar1 = 0x200b;
  }
  FUN_009bfc70("..\\MiniInfo.cpp",uVar1);
  bVar4 = piVar2 == (int *)0x0;
LAB_0086718e:
  if (!bVar4) {
    (**(code **)(*piVar2 + 0x38))(0);
    piVar2[7] = 0;
  }
  return;
}



// --- FUN_008671b0 @ 008671b0 (126 bytes) ---

void __fastcall FUN_008671b0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 0x206c;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\MiniInfo.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar2 + 0x38))(0);
        piVar2[7] = 0;
        FUN_009c1920();
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x206e);
  return;
}



// --- FUN_00867230 @ 00867230 (217 bytes) ---

void __thiscall FUN_00867230(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x10))(param_2);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0x20) < 0x10) {
      iVar1 = iVar1 + 0xc;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    (**(code **)(**(int **)(param_1 + 0x138) + 0x48))(iVar1,DAT_00d44290,1);
    FUN_009cd770(param_3);
    FUN_009cd840(0);
    FUN_009cdd40(param_4);
    FUN_009cdba0();
    iVar1 = **(int **)(param_1 + 0x13c);
    uVar2 = FUN_004fea80("%d/%d",param_4,param_3,DAT_00d44290,1);
    (**(code **)(iVar1 + 0x48))(uVar2);
    iVar1 = FUN_0060aa80();
    (**(code **)(**(int **)(param_1 + 0x13c) + 0x38))(*(byte *)(iVar1 + 0xd3) >> 3 & 1);
  }
  return;
}



// --- FUN_00867310 @ 00867310 (1025 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00867310(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ef12;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  iVar6 = **(int **)(param_1 + 0xbc);
  uVar5 = FUN_004fea80(&DAT_00c48228,*(undefined4 *)(iVar4 + 0x1c),DAT_00d44290,1);
  (**(code **)(iVar6 + 0x48))(uVar5);
  (**(code **)(**(int **)(param_1 + 200) + 0x48))(*(undefined4 *)(iVar4 + 0x110),DAT_00d44290,1);
  iVar6 = FUN_0060aa80();
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(*(byte *)(iVar6 + 0xd3) >> 3 & 1);
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(*(byte *)(iVar6 + 0xd3) >> 3 & 1);
  if (*(int *)(param_1 + 0x140) != 0) {
    (**(code **)(**(int **)(param_1 + 0x13c) + 0x38))(*(byte *)(iVar6 + 0xd3) >> 3 & 1);
  }
  local_14 = **(int **)(param_1 + 0xc0);
  uVar5 = FUN_004fea80("%d/%d",*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x4c),DAT_00d44290
                       ,1);
  (**(code **)(local_14 + 0x48))(uVar5);
  local_14 = **(int **)(param_1 + 0xc4);
  uVar5 = FUN_004fea80("%d/%d",*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x50),
                       DAT_00d44290,1);
  (**(code **)(local_14 + 0x48))(uVar5);
  FUN_009cd770(*(undefined4 *)(iVar4 + 0x4c));
  FUN_009cd840(0);
  iVar7 = *(int *)(iVar4 + 8);
  if (iVar7 < 0) {
    local_14 = **(int **)(param_1 + 0xc0);
    uVar5 = FUN_004fea80("%d/%d",0,*(undefined4 *)(iVar4 + 0x4c),DAT_00d44290,1);
    (**(code **)(local_14 + 0x48))(uVar5);
    iVar7 = 0;
  }
  else if (*(int *)(iVar4 + 0x4c) < iVar7) {
    iVar7 = *(int *)(iVar4 + 0x4c);
  }
  FUN_009cdd40(iVar7);
  FUN_009cdba0();
  FUN_009cd770(*(undefined4 *)(iVar4 + 0x50));
  FUN_009cd840(0);
  iVar7 = *(int *)(iVar4 + 0xc);
  if (iVar7 < 0) {
    local_14 = **(int **)(param_1 + 0xc4);
    uVar5 = FUN_004fea80("%d/%d",0,*(undefined4 *)(iVar4 + 0x50),DAT_00d44290,1);
    (**(code **)(local_14 + 0x48))(uVar5);
    iVar7 = 0;
  }
  else if (*(int *)(iVar4 + 0x50) < iVar7) {
    iVar7 = *(int *)(iVar4 + 0x50);
  }
  FUN_009cdd40(iVar7);
  FUN_009cdba0();
  FUN_009cd840(0);
  FUN_009cd770(5);
  if ((*(byte *)(iVar6 + 0xd2) & 0x10) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    local_14 = *(int *)(iVar4 + 8);
    if (local_14 < 0) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = (float)local_14 / (float)*(int *)(iVar4 + 0x4c);
    }
    FUN_00623ed0(fVar3);
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_009ecf20(0xd);
    local_14 = FUN_00455150("Main.dds");
    local_8 = 0;
    iVar7 = FUN_009bbd10(&local_14,1);
    iVar6 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar2 = *(undefined2 *)(local_14 + -2);
      piVar8 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar6,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if (iVar7 != 0) {
      FUN_009c4920(iVar7);
      fVar3 = (float)(*(int *)(iVar4 + 0xe0) * 0x18);
      uVar5 = FUN_009d7950(fVar3 + _DAT_00ca2fdc,_DAT_00ca2fe0,_DAT_00ca2fe4 + fVar3,_DAT_00c93ca0);
      local_8 = 1;
      (**(code **)(**(int **)(param_1 + 0xf0) + 0x34))(uVar5);
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
    FUN_009ecf70(DAT_00d4499c);
  }
  iVar6 = *(int *)(iVar4 + 200);
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  else if (5 < iVar6) {
    iVar6 = 5;
  }
  FUN_009cdd40(iVar6);
  FUN_009cdba0();
  FUN_006d1ba0(*(undefined4 *)(param_1 + 0xd4),*(undefined2 *)(iVar4 + 0xc0));
  ExceptionList = local_10;
  return;
}



// --- FUN_00867720 @ 00867720 (93 bytes) ---

undefined4 FUN_00867720(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 10000) {
    FUN_00638780(0,0);
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar3 = 0;
    uVar2 = 0;
    uVar1 = FUN_004fea80("%s%s.wav","sound\\","UI000",0,0);
    FUN_006c86d0(uVar1,uVar2,uVar3);
  }
  return 1;
}



// --- FUN_00867780 @ 00867780 (461 bytes) ---

undefined4 __fastcall FUN_00867780(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ef41;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (undefined1 *)FUN_006040d0();
  iVar3 = 0;
  if (local_14 != (undefined1 *)0x0) {
    local_1c = FUN_00401370(0x6c);
    local_8 = 0;
    if (local_1c != 0) {
      iVar3 = FUN_009d7f60(0xffffffff);
    }
    local_8 = 0xffffffff;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0xc) + 0x50;
      *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x10) + 0x50;
      local_1c = FUN_00401370(0x3c);
      local_8 = 1;
      if (local_1c == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_009c0d00(param_1);
      }
      local_8 = 0xffffffff;
      *(int **)(param_1 + 0x130) = piVar2;
      if (piVar2 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar2 + 0x30))(iVar3);
        if (cVar1 != '\0') {
          FUN_0047ca90(0,0,0,0,0x3f800000,0x3f800000);
          local_1c = FUN_004d95b0(0x38);
          local_8 = 2;
          if (local_1c == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_004608b0();
          }
          local_8 = 0xffffffff;
          if (iVar3 != 0) {
            FUN_0047b5a0(local_14);
            FUN_0045c070(iVar3);
            FUN_0045b9f0();
            FUN_005ec360();
            cVar1 = FUN_005ec040(0x1000);
            if (cVar1 == '\0') {
              local_18 = 0x16;
              local_14 = &DAT_00000004;
              (**(code **)(**(int **)(param_1 + 0x130) + 0xc))(&local_18);
            }
            else {
              local_20 = 0x16;
              local_1c = 6;
              (**(code **)(**(int **)(param_1 + 0x130) + 0xc))(&local_20);
            }
            FUN_009c0d50(*(undefined4 *)(param_1 + 0x130),1);
            ExceptionList = local_10;
            return 1;
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00867950 @ 00867950 (372 bytes) ---

void __fastcall FUN_00867950(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ef53;
  local_10 = ExceptionList;
  iVar3 = *(int *)(param_1 + 0xc4);
  bVar8 = -1 < iVar3;
  if (!bVar8) {
    iVar3 = -iVar3;
  }
  ExceptionList = &local_10;
  local_20 = param_1;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar3);
  local_18 = 0;
  if ((iVar3 != 0) &&
     (cVar2 = FUN_0070b390(&local_18,*(undefined4 *)(param_1 + 0xac),"..\\MiniInfo.cpp"),
     cVar2 != '\0')) {
    if (bVar8) {
      uVar4 = *(uint *)(iVar3 + 100);
    }
    else {
      uVar4 = (uint)*(ushort *)(iVar3 + 0xc0);
    }
    if ((uVar4 & 0x10) != 0) {
      iVar3 = 0;
      if (*(int *)(local_18 + 0x70) == 0) {
        local_1c = 0;
      }
      else {
        local_1c = *(int *)(local_18 + 0x74) - *(int *)(local_18 + 0x70) >> 2;
      }
      if (0 < local_1c) {
        do {
          piVar1 = DAT_00d7c4e4;
          iVar5 = FUN_009c6840(local_3c,iVar3);
          local_8 = 0;
          iVar6 = (**(code **)(*piVar1 + 0x38))(0x143);
          if (*(uint *)(iVar6 + 0x18) < 0x10) {
            iVar7 = iVar6 + 4;
          }
          else {
            iVar7 = *(int *)(iVar6 + 4);
          }
          iVar5 = FUN_00535f10(0,*(undefined4 *)(iVar5 + 0x14),iVar7,*(undefined4 *)(iVar6 + 0x14));
          local_11 = iVar5 != 0;
          local_8 = 0xffffffff;
          if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_38);
          }
          local_24 = 0xf;
          local_28 = 0;
          local_38 = local_38 & 0xffffff00;
          if (!(bool)local_11) {
            FUN_009c64c0(iVar3,0xffffffff);
            FUN_009c6500(iVar3,0x646464);
            *(undefined1 *)(local_20 + 200) = 1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_1c);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00867ad0 @ 00867ad0 (758 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00867ad0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  float local_8;
  
  local_8 = 1.0;
  local_18 = FUN_00604210();
  local_10 = 0x1f41;
  do {
    uVar3 = local_10;
    local_10 = uVar3;
    if (*(int *)(local_14 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CSlot::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(local_10);
      local_c = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
      iVar1 = local_18;
      if (local_c == 0) {
        FUN_009bfc70("..\\MiniInfo.cpp",uVar3);
        local_10 = uVar3;
      }
      else {
        iVar6 = local_18 + 0x1ac;
        local_1c = 0;
        FUN_00682420(&local_24,&local_1c);
        iVar2 = local_24;
        iVar1 = *(int *)(iVar1 + 0x1b0);
        if ((local_24 == 0) || (local_24 != iVar6)) {
          FUN_004dd294();
        }
        iVar6 = local_20;
        if (local_20 != iVar1) {
          local_1c = *(undefined4 *)(local_c + 0x1c);
          if (iVar2 == 0) {
            FUN_004dd294();
          }
          if (iVar6 == *(int *)(iVar2 + 4)) {
            FUN_004dd294();
          }
          FUN_00682420(&local_2c,&local_1c);
          if (iVar6 == *(int *)(iVar2 + 4)) {
            FUN_004dd294();
          }
          iVar2 = local_2c;
          iVar1 = *(int *)(iVar6 + 0x14);
          if ((local_2c == 0) || (local_2c != iVar6 + 0x10)) {
            FUN_004dd294();
          }
          iVar6 = local_28;
          if (local_28 != iVar1) {
            if (iVar2 == 0) {
              FUN_004dd294();
            }
            if (iVar6 == *(int *)(iVar2 + 4)) {
              FUN_004dd294();
            }
            if ((*(int *)(iVar6 + 0x10) - 1U < 0x31) &&
               (cVar4 = FUN_009c24a0(&local_8), cVar4 != '\0')) {
              local_8 = local_8 - ((1.0 - local_8) + _DAT_00c8bdb4) * _DAT_00c9aee8;
              if (local_8 <= 0.0) {
                local_8 = 1.0;
              }
              FUN_009c1a30(local_8);
            }
          }
        }
      }
    }
    local_10 = local_10 + 1;
  } while (local_10 < 0x1f4a);
  local_10 = 0x1fa5;
  do {
    uVar3 = local_10;
    local_10 = uVar3;
    if (*(int *)(local_14 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CSlot::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(local_10);
      local_c = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
      iVar1 = local_18;
      if (local_c == 0) {
        FUN_009bfc70("..\\MiniInfo.cpp",uVar3);
        local_10 = uVar3;
      }
      else {
        iVar6 = local_18 + 0x1ac;
        local_1c = 0;
        FUN_00682420(&local_2c,&local_1c);
        iVar2 = local_2c;
        iVar1 = *(int *)(iVar1 + 0x1b0);
        if ((local_2c == 0) || (local_2c != iVar6)) {
          FUN_004dd294();
        }
        iVar6 = local_28;
        if (local_28 != iVar1) {
          local_1c = *(undefined4 *)(local_c + 0x1c);
          if (iVar2 == 0) {
            FUN_004dd294();
          }
          if (iVar6 == *(int *)(iVar2 + 4)) {
            FUN_004dd294();
          }
          FUN_00682420(&local_24,&local_1c);
          if (iVar6 == *(int *)(iVar2 + 4)) {
            FUN_004dd294();
          }
          iVar2 = local_24;
          iVar1 = *(int *)(iVar6 + 0x14);
          if ((local_24 == 0) || (local_24 != iVar6 + 0x10)) {
            FUN_004dd294();
          }
          iVar6 = local_20;
          if (local_20 != iVar1) {
            if (iVar2 == 0) {
              FUN_004dd294();
            }
            if (iVar6 == *(int *)(iVar2 + 4)) {
              FUN_004dd294();
            }
            if ((*(int *)(iVar6 + 0x10) - 1U < 0x31) &&
               (cVar4 = FUN_009c24a0(&local_8), cVar4 != '\0')) {
              local_8 = local_8 - ((1.0 - local_8) + _DAT_00c8bdb4) * _DAT_00c9aee8;
              if (local_8 <= 0.0) {
                local_8 = 1.0;
              }
              FUN_009c1a30(local_8);
            }
          }
        }
      }
    }
    local_10 = local_10 + 1;
  } while (local_10 < 0x1fae);
  return;
}



// --- FUN_00867dd0 @ 00867dd0 (667 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00867dd0(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  DWORD DVar3;
  char cVar4;
  int iVar5;
  DWORD DVar6;
  undefined4 uVar7;
  int *piVar8;
  DWORD DVar9;
  short sVar10;
  uint uVar11;
  undefined1 local_28 [16];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ef7d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  cVar4 = FUN_009bf140();
  uVar7 = param_2;
  if (((*(char *)(*(int *)(param_1 + 4) + 0x20) != '\0') && ((DAT_00d77b64 & 8) != 0)) &&
     (cVar4 != '\0')) {
    cVar4 = FUN_006d6ee0(param_2);
    if (cVar4 == '\0') {
      if ((*(char *)(*(int *)(param_1 + 300) + 0x20) != '\0') &&
         (cVar4 = FUN_006d6ee0(uVar7), cVar4 != '\0')) {
        FUN_00866cc0();
      }
    }
    else {
      FUN_00866ca0();
    }
  }
  FUN_00867ad0();
  if (*(int *)(param_1 + 0x144) != 0) {
    sVar10 = 0;
    iVar5 = FUN_00604210();
    if (-1 < *(short *)(iVar5 + 0x1534)) {
      do {
        uVar11 = 1 << ((byte)sVar10 & 0x1f);
        iVar5 = FUN_00604210();
        if ((((*(uint *)(iVar5 + 0x153c) & uVar11) == 0) &&
            (iVar5 = FUN_00604210(), (*(uint *)(iVar5 + 0x1538) & uVar11) != 0)) &&
           (((int)sVar10 % 7 != 6 ||
            (uVar11 = 0x3f << ((byte)sVar10 - 6 & 0x1f), iVar5 = FUN_00604210(),
            (*(uint *)(iVar5 + 0x1538) & uVar11) == uVar11)))) {
          FUN_009d7930();
          local_8 = 0;
          DVar6 = GetTickCount();
          if ((DVar6 / 1000 & 1) == 0) {
            uVar7 = FUN_009d7950(_DAT_00ca3010,_DAT_00c4ae10,_DAT_00ca3014,_DAT_00ca3018);
            local_8._0_1_ = 1;
          }
          else {
            uVar7 = FUN_009d7950(_DAT_00ca3008,_DAT_00c4ae10,_DAT_00ca300c,_DAT_00ca3018);
            local_8._0_1_ = 2;
          }
          FUN_009d79b0(uVar7);
          local_8._0_1_ = 0;
          FUN_009d79a0();
          FUN_009ecf20(0xd);
          param_2 = FUN_00455150("uiobj15.dds");
          local_8._0_1_ = 3;
          iVar5 = FUN_009bbd10(&param_2,1);
          local_8 = (uint)local_8._1_3_ << 8;
          local_18 = param_2;
          if (param_2 != 0) {
            uVar2 = *(undefined2 *)(param_2 + -2);
            piVar8 = (int *)(param_2 + -8);
            LOCK();
            iVar1 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar1 == 2) {
              DVar6 = GetCurrentThreadId();
              do {
                DVar9 = 0;
                LOCK();
                DVar3 = DVar6;
                if (DAT_00d5a270 != 0) {
                  DVar9 = DAT_00d5a270;
                  DVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar3;
                UNLOCK();
              } while (DVar9 != 0);
              FUN_00455030(local_18,uVar2);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          iVar1 = local_14;
          if (iVar5 != 0) {
            FUN_009c4920(iVar5);
            (**(code **)(**(int **)(iVar1 + 0x144) + 0x34))(local_28);
          }
          FUN_009ecf70(DAT_00d4499c);
          (**(code **)(**(int **)(iVar1 + 0x144) + 0x38))(1);
          local_8 = 0xffffffff;
          FUN_009d79a0();
          ExceptionList = local_10;
          return;
        }
        sVar10 = sVar10 + 1;
        iVar5 = FUN_00604210();
        param_1 = local_14;
      } while (sVar10 <= *(short *)(iVar5 + 0x1534));
    }
    (**(code **)(**(int **)(param_1 + 0x144) + 0x38))(0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00868070 @ 00868070 (502 bytes) ---

void __thiscall FUN_00868070(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 ***pppuVar5;
  int iVar6;
  char *pcVar7;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined4 **local_30 [5];
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0efa2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x143);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar6 = iVar2 + 4;
  }
  else {
    iVar6 = *(int *)(iVar2 + 4);
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),iVar6,*(undefined4 *)(iVar2 + 0x14));
  if (iVar2 == 0) {
    if (*(char *)(param_1 + 200) != '\0') {
      *(undefined1 *)(param_1 + 0xb0) = 0;
      ExceptionList = local_10;
      return;
    }
    if (DAT_00d77374 != (int *)0x0) {
      (**(code **)(*DAT_00d77374 + 0xa4))();
    }
    piVar3 = (int *)FUN_00401370(0xd8);
    local_8 = 0;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xc4);
      FUN_009ce420();
      *piVar3 = (int)CCancelBuffDlg::vftable;
      piVar3[0x34] = iVar2;
      DAT_00d77374 = piVar3;
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      FUN_00409840(&DAT_00c455b4);
      local_8 = 1;
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x143);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar7 = (char *)(iVar2 + 4);
      }
      else {
        pcVar7 = *(char **)(iVar2 + 4);
      }
      pcVar4 = pcVar7;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_00404210(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
      local_18 = 0;
      local_14 = 0;
      pppuVar5 = (undefined4 ***)local_30[0];
      if (local_1c < 0x10) {
        pppuVar5 = local_30;
      }
      FUN_00409840(pppuVar5);
      local_8._0_1_ = 2;
      FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c);
      }
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_009ce5a0(iVar6,iVar2,0);
      FUN_009ce170();
      *(undefined1 *)((int)piVar3 + 0xbe) = 1;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00868270 @ 00868270 (1136 bytes) ---

undefined4 FUN_00868270(undefined1 *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined1 local_58 [28];
  undefined1 local_3c [28];
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar5 = param_4;
  iVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0efc4;
  local_10 = ExceptionList;
  if (((((param_2 < 0x1f41) || (0x1f4a < param_2)) && ((param_2 < 0x1fa5 || (0x1fae < param_2)))) &&
      (((param_2 < 0x2008 || (0x200b < param_2)) && (1 < param_2 - 0x206cU)))) ||
     ((param_3 != 4 || (*(int *)(param_4 + 4) != 4)))) {
    if (param_2 == 0xfaa) {
      if ((param_3 == 1) && (*(int *)(param_4 + 4) == 1)) {
        param_2 = 0;
        ExceptionList = &local_10;
        cVar2 = FUN_006d6e80(&param_2,0xfaa,"..\\MiniInfo.cpp");
        if (cVar2 != '\0') {
          uVar3 = FUN_006d31d0(local_58,*(undefined4 *)(param_2 + 0x1c));
          local_8 = 1;
          FUN_004095b0(uVar3,0,0xffffffff);
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
      }
    }
    else if (param_2 == 0xfbe) {
      if ((param_3 == 1) && (*(int *)(param_4 + 4) == 1)) {
        param_2 = 0;
        ExceptionList = &local_10;
        cVar2 = FUN_006d6e80(&param_2,0xfbe,"..\\MiniInfo.cpp");
        if (cVar2 != '\0') {
          FUN_005ef690();
          FUN_00603a70();
          cVar2 = FUN_006242f0();
          iVar4 = param_2;
          if (cVar2 != '\0') {
            FUN_005ef690();
            iVar4 = FUN_00603a70();
            uVar3 = FUN_005f96d0(0x2623 - (uint)(*(short *)(iVar4 + 0x2d2) != 1));
            FUN_005000d0(uVar3);
            ExceptionList = local_10;
            return 1;
          }
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0xa0))(*(int *)(param_2 + 0x1c) / 100);
          if (iVar5 != 0) {
            sVar1 = (short)*(int *)(iVar4 + 0x1c) + (short)(*(int *)(iVar4 + 0x1c) / 100) * -100;
            if (sVar1 < 10) {
              if (*(uint *)(iVar5 + 0x1c) < 0x10) {
                iVar5 = iVar5 + 8;
                pcVar8 = "%s0%hd";
              }
              else {
                iVar5 = *(int *)(iVar5 + 8);
                pcVar8 = "%s0%hd";
              }
            }
            else {
              if (*(uint *)(iVar5 + 0x1c) < 0x10) {
                iVar5 = iVar5 + 8;
              }
              else {
                iVar5 = *(int *)(iVar5 + 8);
              }
              pcVar8 = "%s%hd";
            }
            uVar3 = FUN_004fea80(pcVar8,iVar5,(int)sVar1);
            uVar6 = FUN_005f96d0(0x2614);
            FUN_00409840(uVar6);
            local_8 = 2;
            FUN_004ff500(local_3c,uVar3);
            FUN_004095b0(local_3c,0,0xffffffff);
            FUN_006703d0();
            ExceptionList = local_10;
            return 1;
          }
        }
      }
    }
    else if (((param_2 == 0xfab) && (param_3 == 1)) && (*(int *)(param_4 + 4) == 1)) {
      ExceptionList = &local_10;
      iVar5 = FUN_00604210();
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38f2);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38f1);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4);
      }
      uVar3 = FUN_004fea80("%s%hd\n%s%hd",iVar7,*(undefined4 *)(iVar5 + 0xe0),iVar4,
                           *(undefined4 *)(iVar5 + 0xe4));
      FUN_005000d0(uVar3);
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    param_2 = 0;
    ExceptionList = &local_10;
    cVar2 = FUN_006e3e40(&param_2,iVar4,"..\\MiniInfo.cpp");
    if (cVar2 != '\0') {
      *param_1 = 1;
      *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(param_2 + 0x1c);
      iVar4 = FUN_00604210();
      param_2 = 0;
      FUN_00682420(&local_18,&param_2);
      local_1c = *(undefined4 *)(iVar4 + 0x1b0);
      local_20 = iVar4 + 0x1ac;
      cVar2 = FUN_00629240(&local_20);
      if (cVar2 == '\0') {
        param_2 = *(undefined4 *)(iVar5 + 0x40);
        puVar10 = &param_2;
        piVar9 = &local_20;
        FUN_0087bd80(piVar9,puVar10);
        FUN_00682420(piVar9,puVar10);
        local_18 = FUN_0087bd80();
        local_14 = *(undefined4 *)(local_18 + 8);
        local_18 = local_18 + 4;
        cVar2 = FUN_006237b0(&local_18);
        if (cVar2 == '\0') {
          FUN_005000d0(&DAT_00c4f132);
          ExceptionList = local_10;
          return 1;
        }
        iVar4 = FUN_0087bd80();
        uVar3 = FUN_006d3880(local_58,*(undefined4 *)(iVar5 + 0x40),*(int *)(iVar4 + 4) / 10);
        local_8 = 0;
        FUN_00500040(uVar3);
        FUN_006703d0();
        iVar4 = FUN_0087bd80();
        *(undefined2 *)(iVar5 + 0x44) = *(undefined2 *)(iVar4 + 10);
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008686e0 @ 008686e0 (371 bytes) ---

undefined4 * __fastcall FUN_008686e0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f000;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CMiniInfo::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  param_1[0x43] = 0;
  param_1[0x4a] = 0xf;
  param_1[0x49] = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  iVar1 = FUN_00b28680();
  param_1[0x57] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x57] + 4) = param_1[0x57];
  *(undefined4 *)param_1[0x57] = param_1[0x57];
  *(undefined4 *)(param_1[0x57] + 8) = param_1[0x57];
  param_1[0x58] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_009c0290(1);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00868860 @ 00868860 (132 bytes) ---

void __fastcall FUN_00868860(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0f03c;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CMiniInfo::vftable;
  local_8 = 3;
  local_14 = param_1;
  if (DAT_00d77374 != (int *)0x0) {
    (**(code **)(*DAT_00d77374 + 0xa4))();
  }
  if (DAT_00d77378 != (int *)0x0) {
    (**(code **)(*DAT_00d77378 + 0xa4))();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_006a33a0(local_1c,param_1 + 0x56,*(undefined4 *)param_1[0x57],param_1 + 0x56,
               (undefined4 *)param_1[0x57]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x57]);
}



// --- FUN_00868980 @ 00868980 (1951 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00868980(void)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 ****ppppuVar10;
  short *psVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  short sVar15;
  int *piVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 ***local_7c [4];
  int local_6c;
  uint local_68;
  undefined1 local_64 [16];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  undefined1 local_13;
  undefined1 local_12;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f05e;
  local_10 = ExceptionList;
  local_20 = 0x1f41;
  local_24 = 0x1fa5;
  local_38 = local_38 & 0xffffff00;
  local_34 = local_34 & 0xffffff00;
  local_18 = (int *)0x0;
  ExceptionList = &local_10;
  iVar6 = FUN_00604210();
  FUN_008671b0();
  local_30 = 0;
  FUN_00682420(&local_54,&local_30);
  iVar7 = *(int *)(iVar6 + 0x1b0);
  if ((local_54 == 0) || (local_54 != iVar6 + 0x1ac)) {
    FUN_004dd294();
  }
  iVar6 = local_50;
  iVar13 = 0x1f41;
  if (local_50 != iVar7) {
    FUN_009ecf20(0xf);
    iVar7 = local_54;
    if (local_54 == 0) {
      FUN_004dd294();
    }
    if (iVar6 == *(int *)(iVar7 + 4)) {
      FUN_004dd294();
    }
    local_48 = **(int **)(iVar6 + 0x14);
    local_4c = iVar6 + 0x10;
    while( true ) {
      iVar13 = local_48;
      iVar7 = local_4c;
      if (iVar6 == *(int *)(local_54 + 4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar6 + 0x14);
      if ((iVar7 == 0) || (iVar7 != iVar6 + 0x10)) {
        FUN_004dd294();
      }
      if (iVar13 == iVar2) break;
      if (iVar7 == 0) {
        FUN_004dd294();
      }
      if (iVar13 == *(int *)(iVar7 + 4)) {
        FUN_004dd294();
      }
      iVar6 = *(int *)(iVar13 + 0xc);
      if (iVar13 == *(int *)(iVar7 + 4)) {
        FUN_004dd294();
      }
      local_3c = (uint)*(ushort *)(iVar13 + 0x14);
      if (iVar13 == *(int *)(iVar7 + 4)) {
        FUN_004dd294();
      }
      local_11 = iVar6 < 0;
      local_40 = (uint)*(ushort *)(iVar13 + 0x16);
      if ((bool)local_11) {
        iVar6 = -iVar6;
      }
      local_28 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar6);
      if (local_28 != 0) {
        if (local_11 == '\0') {
          uVar1 = *(ushort *)(local_28 + 0x60);
        }
        else {
          uVar1 = *(ushort *)(local_28 + 0xbc);
        }
        local_2c = (int *)(uint)uVar1;
        bVar3 = false;
        if ((iVar6 == 0xebbb) || (iVar6 == 0xebbc)) {
          iVar7 = 0;
          bVar3 = true;
          if (*(char *)(*(int *)(local_1c + 300) + 0x20) != '\0') {
            iVar7 = 2;
          }
          if (iVar6 == 0xebbc) {
            iVar7 = iVar7 + 1;
            local_34 = CONCAT31(local_34._1_3_,1);
          }
          else {
            local_38 = CONCAT31(local_38._1_3_,1);
          }
          if (*(int *)(local_1c + 4) != 0) {
            uVar20 = 0;
            pTVar19 = &CSlot::RTTI_Type_Descriptor;
            pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar17 = 0;
            uVar8 = FUN_009c0700(iVar7 + 0x2008);
            local_18 = (int *)___RTDynamicCast(uVar8,uVar17,pTVar18,pTVar19,uVar20);
            if (local_18 != (int *)0x0) goto LAB_00868b7b;
            FUN_009bfc70("..\\MiniInfo.cpp",iVar7 + 0x2008);
          }
        }
        else {
LAB_00868b7b:
          iVar6 = local_20;
          iVar7 = local_24;
          if ((*(uint *)(local_28 + 100) & 0x10000) == 0) {
            if (bVar3) goto LAB_00868c78;
            if ((short)local_2c == 1) {
              if (((short)local_20 < 0x1f4b) &&
                 (cVar5 = FUN_006e3e40(&local_18,(int)(short)local_20,"..\\MiniInfo.cpp"),
                 cVar5 != '\0')) {
                local_20 = iVar6 + 1;
                goto LAB_00868c78;
              }
            }
            else if ((((short)local_2c == 2) && ((short)local_24 < 0x1faf)) &&
                    (cVar5 = FUN_006e3e40(&local_18,(int)(short)local_24,"..\\MiniInfo.cpp"),
                    cVar5 != '\0')) {
              local_24 = iVar7 + 1;
              goto LAB_00868c78;
            }
          }
          else {
            local_2c = (int *)0x0;
            uVar17 = 0x206c;
            uVar8 = 0x206d;
            if (*(char *)(*(int *)(local_1c + 300) + 0x20) != '\0') {
              uVar8 = 0x206c;
              uVar17 = 0x206d;
            }
            cVar5 = FUN_006e3e40(&local_18,uVar17,"..\\MiniInfo.cpp");
            if ((cVar5 != '\0') &&
               (cVar5 = FUN_006e3e40(&local_2c,uVar8,"..\\MiniInfo.cpp"), piVar12 = local_2c,
               cVar5 != '\0')) {
              (**(code **)(*local_2c + 0x38))(0);
              piVar12[7] = 0;
              FUN_009c1920();
LAB_00868c78:
              piVar12 = local_18;
              if ((short)local_3c < 2) {
                FUN_009c1920();
              }
              else {
                uVar17 = 0xffffff;
                uVar8 = FUN_004fea80(&DAT_00c9746c,(int)(short)local_3c,0xffffff);
                FUN_009c3b50(uVar8,uVar17);
              }
              iVar7 = local_48;
              if (piVar12 != (int *)0x0) {
                iVar6 = piVar12[7];
                if (local_48 == *(int *)(local_4c + 4)) {
                  FUN_004dd294();
                }
                if (iVar6 == *(int *)(iVar7 + 0xc)) goto LAB_00868ee4;
              }
              iVar7 = local_28;
              local_68 = 0xf;
              local_6c = 0;
              local_7c[0] = (undefined4 ***)((uint)local_7c[0] & 0xffffff00);
              local_8 = 0;
              if (local_11 == '\0') {
                FUN_004095b0(local_28 + 4,0,0xffffffff);
                if (local_6c == 0) {
                  DAT_00d715ac = "error.log";
                  puVar9 = (undefined4 *)FUN_0087bd80();
                  FUN_004fe9a0(&local_13,&DAT_00c97bf8,*puVar9);
                  local_8 = 0xffffffff;
                  FUN_006703d0();
                  goto LAB_00868ee4;
                }
              }
              else {
                FUN_004095b0(local_28 + 0xa0,0,0xffffffff);
                if (local_6c == 0) {
                  DAT_00d715ac = "error.log";
                  puVar9 = (undefined4 *)FUN_0087bd80();
                  FUN_004fe9a0(&local_12,&DAT_00c97bf8,*puVar9);
                  FUN_004095b0(iVar7 + 4,0,0xffffffff);
                  if (local_6c == 0) {
                    local_8 = 0xffffffff;
                    FUN_006703d0();
                    goto LAB_00868ee4;
                  }
                }
              }
              FUN_00404210(&DAT_00c74dd8,4);
              ppppuVar10 = (undefined4 ****)local_7c[0];
              if (local_68 < 0x10) {
                ppppuVar10 = local_7c;
              }
              local_30 = FUN_00455150(ppppuVar10);
              local_8._0_1_ = 1;
              iVar7 = FUN_009bbd10(&local_30,0);
              local_8._0_1_ = 0;
              FUN_00401710();
              piVar12 = local_18;
              if (iVar7 != 0) {
                iVar6 = **(int **)(iVar7 + 0x24);
                if (iVar6 == 0) {
                  piVar12 = (int *)0x0;
                  piVar16 = (int *)0x0;
                }
                else {
                  piVar12 = *(int **)(iVar6 + 8);
                  piVar16 = *(int **)(iVar6 + 8);
                }
                local_3c = (**(code **)(*piVar12 + 0x4c))();
                fVar21 = (float)(int)local_3c;
                if ((int)local_3c < 0) {
                  fVar21 = fVar21 + _DAT_00c48174;
                }
                local_3c = (**(code **)(*piVar16 + 0x48))(fVar21);
                fVar4 = (float)(int)local_3c;
                if ((int)local_3c < 0) {
                  fVar4 = fVar4 + _DAT_00c48174;
                }
                FUN_009d7950(0,0,fVar4,fVar21);
                piVar12 = local_18;
                local_8._0_1_ = 2;
                FUN_009c4920(iVar7);
                (**(code **)(*piVar12 + 0x34))(local_64);
                local_8._0_1_ = 0;
                FUN_009d79a0();
              }
              iVar7 = local_48;
              if (local_48 == *(int *)(local_4c + 4)) {
                FUN_004dd294();
              }
              piVar12[7] = *(int *)(iVar7 + 0xc);
              FUN_009c1a30(0x3f800000);
              (**(code **)(*piVar12 + 0x38))(1);
              sVar15 = (short)local_40;
              if (sVar15 != 0) {
                uVar8 = FUN_0087bd80();
                psVar11 = (short *)FUN_0086a0f0(uVar8);
                *psVar11 = sVar15;
              }
              local_8 = 0xffffffff;
              if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_7c[0]);
              }
            }
          }
        }
      }
LAB_00868ee4:
      FUN_008452b0();
      iVar6 = local_50;
    }
    FUN_009ecf70(DAT_00d4499c);
    iVar13 = local_20;
  }
  if ((short)iVar13 < 0x1f4b) {
    iVar7 = (int)(short)iVar13;
    uVar14 = 0x1f4bU - iVar13 & 0xffff;
    do {
      if (*(int *)(local_1c + 4) != 0) {
        uVar20 = 0;
        pTVar19 = &CSlot::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        uVar8 = FUN_009c0700(iVar7);
        piVar12 = (int *)___RTDynamicCast(uVar8,uVar17,pTVar18,pTVar19,uVar20);
        if (piVar12 == (int *)0x0) {
          FUN_009bfc70("..\\MiniInfo.cpp",iVar7);
        }
        else {
          (**(code **)(*piVar12 + 0x38))(0);
          piVar12[7] = 0;
        }
      }
      iVar7 = iVar7 + 1;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  iVar7 = local_1c;
  if ((short)local_24 < 0x1faf) {
    local_30 = 0x1fafU - local_24 & 0xffff;
    iVar6 = (int)(short)local_24;
    do {
      if (*(int *)(iVar7 + 4) != 0) {
        uVar20 = 0;
        pTVar19 = &CSlot::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        uVar8 = FUN_009c0700(iVar6);
        piVar12 = (int *)___RTDynamicCast(uVar8,uVar17,pTVar18,pTVar19,uVar20);
        if (piVar12 == (int *)0x0) {
          FUN_009bfc70("..\\MiniInfo.cpp",iVar6);
        }
        else {
          (**(code **)(*piVar12 + 0x38))(0);
          piVar12[7] = 0;
        }
      }
      iVar6 = iVar6 + 1;
      local_30 = local_30 - 1;
    } while (local_30 != 0);
  }
  FUN_00866f60(local_38,local_34);
  if (*(int *)(iVar7 + 4) != 0) {
    uVar20 = 0;
    pTVar19 = &CSlot::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar8 = FUN_009c0700(0x1f41);
    iVar7 = ___RTDynamicCast(uVar8,uVar17,pTVar18,pTVar19,uVar20);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\MiniInfo.cpp",0x1f41);
    }
    else {
      local_11 = (short)local_20 == 0x1f41;
      iVar6 = (int)(short)local_24;
      local_54 = *(int *)(*(int *)(iVar7 + 8) + 0xc);
      local_50 = *(int *)(*(int *)(iVar7 + 8) + 0x10);
      iVar7 = 0x1fa5;
      if (0x1fa5 < iVar6) {
        do {
          if (*(int *)(local_1c + 4) != 0) {
            uVar20 = 0;
            pTVar19 = &CSlot::RTTI_Type_Descriptor;
            pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar17 = 0;
            uVar8 = FUN_009c0700(iVar7);
            piVar12 = (int *)___RTDynamicCast(uVar8,uVar17,pTVar18,pTVar19,uVar20);
            if (piVar12 == (int *)0x0) {
              FUN_009bfc70("..\\MiniInfo.cpp",iVar7);
            }
            else {
              if (local_11 == '\0') {
                iVar13 = piVar12[2];
                local_44 = *(int *)(iVar13 + 0xc);
                local_40 = (*(int *)(iVar13 + 0x18) - *(int *)(iVar13 + 0x10)) + local_50;
                piVar16 = &local_44;
              }
              else {
                local_4c = *(int *)(piVar12[2] + 0xc);
                local_48 = local_50;
                piVar16 = &local_4c;
              }
              (**(code **)(*piVar12 + 0x10))(piVar16);
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00869130 @ 00869130 (1556 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00869130(int param_1,int *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_90 [32];
  undefined4 ****local_70 [5];
  uint local_5c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f0a6;
  local_10 = ExceptionList;
  iVar3 = *param_2;
  if (iVar3 < 0x90) {
    if (iVar3 == 0x8f) {
      if (*(int *)(param_1 + 0x130) != 0) {
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x130) + 4);
        ExceptionList = &local_10;
        uVar2 = FUN_006040d0();
        FUN_009f3620(uVar4,uVar2);
        ExceptionList = local_10;
        return 1;
      }
    }
    else if (iVar3 == 0x32) {
      ExceptionList = &local_10;
      *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_2[1] + 0x14);
      if (*(int *)(param_2[1] + 0x14) != 0) {
        FUN_00866d00(1);
        iVar3 = param_2[1];
        FUN_00867230(*(undefined2 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),
                     *(undefined4 *)(iVar3 + 0x20));
        ExceptionList = local_10;
        return 1;
      }
      FUN_00866d00(0);
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (iVar3 < 0xef) {
    if (iVar3 == 0xee) {
      ExceptionList = &local_10;
      *(char *)(param_1 + 0xe0) = (char)param_2[1];
      (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))((char)param_2[1]);
      if ((char)param_2[1] != '\0') {
        FUN_005ef690();
        iVar3 = FUN_00603a70();
        if (*(short *)(iVar3 + 0x2d2) == 1) {
          uVar4 = FUN_009d7950(_DAT_00c9f8d8,_DAT_00c93d34,_DAT_00c9f8dc,_DAT_00c9a048);
          local_8 = 0;
          (**(code **)(**(int **)(param_1 + 0xdc) + 0x34))(uVar4);
          local_8 = 0xffffffff;
          FUN_009d79a0();
          ExceptionList = local_10;
          return 1;
        }
        FUN_005ef690();
        iVar3 = FUN_00603a70();
        if (*(short *)(iVar3 + 0x2d2) == 2) {
          uVar4 = FUN_009d7950(_DAT_00c9f8d8,_DAT_00c93d44,_DAT_00c9f8dc,_DAT_00c9f8e0);
          local_8 = 1;
          (**(code **)(**(int **)(param_1 + 0xdc) + 0x34))(uVar4);
          local_8 = 0xffffffff;
          FUN_009d79a0();
          ExceptionList = local_10;
          return 1;
        }
LAB_0086945b:
        (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(0);
        ExceptionList = local_10;
        return 1;
      }
    }
    else {
      switch(iVar3 + -0x90) {
      case 0:
        ExceptionList = &local_10;
        iVar3 = FUN_00604210();
        if (*(int *)(iVar3 + 0x114) == param_2[1]) {
          FUN_00868980();
          ExceptionList = local_10;
          return 1;
        }
        break;
      case 1:
        if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
          ExceptionList = &local_10;
          (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
          ExceptionList = local_10;
          return 1;
        }
        break;
      case 2:
        pcVar1 = *(code **)(**(int **)(param_1 + 0xb8) + 0x38);
        if ((char)param_2[1] != '\0') {
          ExceptionList = &local_10;
          (*pcVar1)(1);
          ExceptionList = local_10;
          return 1;
        }
        ExceptionList = &local_10;
        (*pcVar1)(0);
        ExceptionList = local_10;
        return 1;
      case 4:
        ExceptionList = &local_10;
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x38))((char)param_2[1]);
        if (((char)param_2[1] != '\0') && ((char)(*(int **)(param_1 + 0xdc))[8] != '\0')) {
          (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(0);
          ExceptionList = local_10;
          return 1;
        }
        (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(*(undefined1 *)(param_1 + 0xe0));
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else if (iVar3 < 0x3eb) {
    if (iVar3 == 0x3ea) {
      if (DAT_00d77378 != (int *)0x0) {
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d77378 + 0xa4))();
        ExceptionList = local_10;
        return 1;
      }
    }
    else if (iVar3 == 0x114) {
      ExceptionList = &local_10;
      *(char *)(param_1 + 0xe0) = (char)param_2[1];
      (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))((char)param_2[1]);
      if ((char)param_2[1] != '\0') {
        FUN_005ef690();
        iVar3 = FUN_00603a70();
        if (*(short *)(iVar3 + 0x2d6) == 1) {
          uVar4 = FUN_009d7950(_DAT_00c9f8d8,_DAT_00c93d34,_DAT_00c9f8dc,_DAT_00c9a048);
          local_8 = 2;
          (**(code **)(**(int **)(param_1 + 0xdc) + 0x34))(uVar4);
          local_8 = 0xffffffff;
          FUN_009d79a0();
          ExceptionList = local_10;
          return 1;
        }
        FUN_005ef690();
        iVar3 = FUN_00603a70();
        if (*(short *)(iVar3 + 0x2d6) == 0) {
          uVar4 = FUN_009d7950(_DAT_00c9f8d8,_DAT_00c93d44,_DAT_00c9f8dc,_DAT_00c9f8e0);
          local_8 = 3;
          (**(code **)(**(int **)(param_1 + 0xdc) + 0x34))(uVar4);
          local_8 = 0xffffffff;
          FUN_009d79a0();
          ExceptionList = local_10;
          return 1;
        }
        goto LAB_0086945b;
      }
    }
    else if ((iVar3 == 0x197) && (DAT_00d77378 == (int *)0x0)) {
      ExceptionList = &local_10;
      iVar3 = FUN_00401370(0xd8);
      local_8 = 4;
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00866c30();
      }
      *(short *)(iVar3 + 0xd0) = (short)param_2[1];
      local_8 = 0xffffffff;
      uVar4 = FUN_005f96d0(0x3964);
      FUN_00409840(uVar4);
      local_8 = 5;
      if (*(short *)(iVar3 + 0xd0) != 0) {
        uVar4 = FUN_005f96d0(0x39dc);
        FUN_005000d0(uVar4);
      }
      local_18 = 0;
      local_14 = 0;
      if (local_5c < 0x10) {
        local_70[0] = local_70;
      }
      FUN_00409840(local_70[0]);
      local_8._0_1_ = 6;
      FUN_009d02a0(local_90,&local_18,3,0,1,0,0,0);
      local_8 = CONCAT31(local_8._1_3_,5);
      FUN_006703d0();
      uVar5 = 0;
      uVar4 = FUN_005f96d0(0x24f);
      uVar2 = FUN_005f96d0(0x127);
      FUN_009ce5a0(uVar2,uVar4,uVar5);
      FUN_009ce170();
      *(undefined1 *)(iVar3 + 0xbe) = 1;
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (iVar3 == 0x3ec) {
    ExceptionList = &local_10;
    FUN_00867310();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00869760 @ 00869760 (588 bytes) ---

undefined4 __thiscall FUN_00869760(int param_1,undefined4 param_2)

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
  
  bVar1 = FUN_009c0090(param_2);
  if (bVar1 == 0) {
    return 0;
  }
  bVar2 = FUN_006d6dc0(param_1 + 0xa8,0x13ec,"..\\MiniInfo.cpp");
  bVar3 = FUN_006d6dc0(param_1 + 0xac,0x13f6,"..\\MiniInfo.cpp");
  bVar4 = FUN_006d6dc0(param_1 + 0xa4,0x1400,"..\\MiniInfo.cpp");
  bVar5 = FUN_006d6e20(param_1 + 0xbc,5000,"..\\MiniInfo.cpp");
  bVar6 = FUN_006d6e20(param_1 + 0xc0,0x13c4,"..\\MiniInfo.cpp");
  bVar7 = FUN_006d6e20(param_1 + 0xc4,0x13ce,"..\\MiniInfo.cpp");
  bVar8 = FUN_006d6e20(param_1 + 200,0x1392,"..\\MiniInfo.cpp");
  bVar9 = FUN_006d6e80(param_1 + 0xd4,0xfaa,"..\\MiniInfo.cpp");
  bVar10 = FUN_006d6e80((undefined4 *)(param_1 + 0xb8),1000,"..\\MiniInfo.cpp");
  bVar11 = FUN_006d6e80(param_1 + 0xd8,0xfb4,"..\\MiniInfo.cpp");
  bVar12 = FUN_006d6e80(param_1 + 0xdc,0xfbe,"..\\MiniInfo.cpp");
  bVar13 = FUN_006d6e80(param_1 + 0xd0,2,"..\\MiniInfo.cpp");
  bVar14 = FUN_006d6e80(param_1 + 300,9000,"..\\MiniInfo.cpp");
  bVar15 = FUN_006d6dc0(param_1 + 0x134,0x2332,"..\\MiniInfo.cpp");
  bVar16 = FUN_006d6e20(param_1 + 0x138,0x235a,"..\\MiniInfo.cpp");
  bVar17 = FUN_006d6e20(param_1 + 0x13c,0x2364,"..\\MiniInfo.cpp");
  bVar18 = FUN_006d6e80(param_1 + 0x144,10000,"..\\MiniInfo.cpp");
  bVar19 = FUN_006d6e80(param_1 + 0xf0,0xfab,"..\\MiniInfo.cpp");
  if ((bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
       bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19) == 0) {
    return 0;
  }
  FUN_00867780();
  FUN_00866d00(0);
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(0);
  *(undefined1 *)(param_1 + 0xd) = 1;
  FUN_00868980();
  return 1;
}



// --- FUN_008699b0 @ 008699b0 (335 bytes) ---

void __thiscall FUN_008699b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f0c3;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\MiniInfo.cpp",param_2);
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x1c);
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar3);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x60) != 2)) {
        local_18 = DAT_00d77b5c;
        local_14 = DAT_00d77b60;
        iVar3 = FUN_00401370(0xcc);
        local_8 = 0;
        if (iVar3 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00866bc0(*(undefined4 *)(iVar2 + 0x1c));
        }
        *(int *)(param_1 + 0xf4) = iVar2;
        if (iVar2 != 0) {
          local_24 = 0;
          local_20 = 0;
          local_1c = 0;
          local_8 = 1;
          uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x143);
          FUN_00500860(uVar1);
          (**(code **)(**(int **)(param_1 + 0xf4) + 0xac))(local_18,local_14,local_28,0);
          FUN_00867950();
          FUN_004fdc20();
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00869b00 @ 00869b00 (349 bytes) ---

undefined4 __thiscall FUN_00869b00(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_30;
  uint local_1c;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f0d5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 8) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  local_14 = *(uint *)(param_1 + 0x150);
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (local_14 < *(uint *)(param_1 + 0x14c)) {
    FUN_004dd294();
  }
  uVar1 = *(uint *)(param_1 + 0x14c);
  if (*(uint *)(param_1 + 0x150) < uVar1) {
    FUN_004dd294();
  }
  FUN_005fd130(local_18,param_1 + 0x148,uVar1,param_1 + 0x148,local_14);
  if (9 < iVar3 - 0x1f41U) {
    if (iVar3 - 0x1fa5U < 10) {
      ExceptionList = local_10;
      return 1;
    }
    if (iVar3 - 0x2008U < 4) {
      FUN_008699b0(iVar3);
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x46);
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      (**(code **)(*DAT_00d76b9c + 0xc))(0x46,1);
      ExceptionList = local_10;
      return 1;
    }
    if (1 < iVar3 - 0x206cU) {
      uVar4 = FUN_00409840(&DAT_00c4f132);
      local_8 = 0;
      FUN_006d23b0(9,0,uVar4,0,0,0,0xffffffff);
      if (local_1c < 0x10) {
        ExceptionList = local_10;
        return 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  FUN_008699b0(iVar3);
  cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x46);
  if (cVar2 != '\0') {
    (**(code **)(*DAT_00d76b9c + 0xc))(0x46,1);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00869c60 @ 00869c60 (46 bytes) ---

undefined4 * __thiscall FUN_00869c60(undefined4 *param_1,byte param_2)

{
  *param_1 = CCancelBuffDlg::vftable;
  DAT_00d77374 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00869ca0 @ 00869ca0 (46 bytes) ---

undefined4 * __thiscall FUN_00869ca0(undefined4 *param_1,byte param_2)

{
  *param_1 = CRebirthCheckDlg::vftable;
  DAT_00d77378 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00869ce0 @ 00869ce0 (431 bytes) ---

void __thiscall
FUN_00869ce0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0x1ffffffd < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_005f97b0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00670160(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_005f9010(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_005f9010(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_00670160(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x14) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00869e90 @ 00869e90 (174 bytes) ---

void __thiscall FUN_00869e90(int param_1,int *param_2,int *param_3)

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
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < (int)puVar5[3];
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00869ee8;
    }
    FUN_00a98aa0();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00869ee8:
  piVar4 = (int *)FUN_00869ce0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00869f40 @ 00869f40 (429 bytes) ---

undefined4 * __thiscall
FUN_00869f40(int param_1,undefined4 *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  bool bVar8;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_00869ce0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar4 = param_4;
  if (param_4 == local_8) {
    piVar7 = param_5;
    if (*param_5 < *(int *)(param_4 + 0xc)) {
      FUN_00869ce0(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    piVar7 = param_5;
    if (iVar4 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(int *)(iVar1 + 0xc) < *param_5) {
        FUN_00869ce0(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      iVar1 = *param_5;
      iVar2 = *(int *)(iVar4 + 0xc);
      bVar8 = SBORROW4(iVar2,iVar1);
      iVar3 = iVar2 - iVar1;
      if (iVar1 < iVar2) {
        local_c = param_3;
        local_8 = iVar4;
        FUN_00a98aa0();
        iVar3 = *piVar7;
        if (*(int *)(local_8 + 0xc) < iVar3) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x15) != '\0') {
            FUN_00869ce0(param_2,0,local_8,piVar7);
            return param_2;
          }
          FUN_00869ce0(param_2,1,iVar4,piVar7);
          return param_2;
        }
        bVar8 = SBORROW4(*(int *)(iVar4 + 0xc),iVar3);
        iVar3 = *(int *)(iVar4 + 0xc) - iVar3;
      }
      if (bVar8 != iVar3 < 0) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar4;
        param_3 = param_1;
        FUN_00b36cd0();
        cVar5 = FUN_00629240(&param_3);
        if ((cVar5 != '\0') || (*piVar7 < *(int *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar4 + 8) + 0x15) != '\0') {
            FUN_00869ce0(param_2,0,iVar4,piVar7);
            return param_2;
          }
          FUN_00869ce0(param_2,1,local_8,piVar7);
          return param_2;
        }
      }
    }
  }
  puVar6 = (undefined4 *)FUN_00869e90(local_10,piVar7);
  *param_2 = *puVar6;
  param_2[1] = puVar6[1];
  return param_2;
}



// --- FUN_0086a0f0 @ 0086a0f0 (130 bytes) ---

undefined4 * __thiscall FUN_0086a0f0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_14 [8];
  int local_c;
  undefined2 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < (int)puVar4[3])) {
    local_c = *param_2;
    local_8 = 0;
    piVar3 = (int *)FUN_00869f40(local_14,param_1,puVar4,&local_c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  return puVar4 + 4;
}



// --- FUN_0086a180 @ 0086a180 (30 bytes) ---

undefined4 __thiscall FUN_0086a180(undefined4 param_1,byte param_2)

{
  FUN_00868860();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0086a1b0 @ 0086a1b0 (120 bytes) ---

undefined4 __thiscall FUN_0086a1b0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 - 0x1fa5U < 10) {
    *param_3 = 4;
    return 1;
  }
  if (param_2 == 0xfaa) {
LAB_0086a1d7:
    *param_3 = 1;
    return 1;
  }
  if (param_2 == 0xfab) {
    iVar1 = FUN_006041d0(*(undefined4 *)(param_1 + 0xe0));
    if ((iVar1 != 0) && (0 < *(int *)(iVar1 + 0xe0))) {
      *param_3 = 1;
      return 1;
    }
  }
  else if (param_2 - 9000U < 4) goto LAB_0086a1d7;
  return 0;
}



// --- FUN_0086a230 @ 0086a230 (98 bytes) ---

void __fastcall FUN_0086a230(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_c;
  undefined4 local_8;
  
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
  iVar1 = piVar3[2];
  iVar2 = *piVar3;
  iVar4 = (**(code **)(*param_1 + 0x20))();
  local_8 = *(undefined4 *)(iVar4 + 4);
  local_c = DAT_00d779c4 / 2 - (iVar1 - iVar2) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  return;
}



// --- FUN_0086a2a0 @ 0086a2a0 (463 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0086a2a0(int *param_1,int param_2)

{
  int *piVar1;
  undefined1 local_40 [16];
  int local_30 [3];
  undefined4 local_24;
  int local_20 [3];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f0e8;
  local_10 = ExceptionList;
  if (param_1[0x41] != param_2) {
    ExceptionList = &local_10;
    param_1[0x41] = param_2;
    switch(param_2) {
    case 2:
    case 5:
      FUN_009c4920(param_1[0x43]);
      piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
      local_20[2] = DAT_00d779c4 / 2 - (piVar1[2] - *piVar1) / 2;
      local_14 = 0xfffffffd;
      piVar1 = local_20 + 2;
      break;
    case 3:
    case 6:
      FUN_009c4920(param_1[0x44]);
      piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
      local_20[0] = DAT_00d779c4 / 2 - (piVar1[2] - *piVar1) / 2;
      local_20[1] = 0;
      piVar1 = local_20;
      break;
    default:
      FUN_009c4920(param_1[0x42]);
      piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
      local_30[0] = DAT_00d779c4 / 2 - (piVar1[2] - *piVar1) / 2;
      local_30[1] = 0xfffffffa;
      piVar1 = local_30;
      break;
    case 10:
      FUN_009c4920(param_1[0x45]);
      piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
      local_30[2] = DAT_00d779c4 / 2 - (piVar1[2] - *piVar1) / 2;
      local_24 = 0;
      piVar1 = local_30 + 2;
    }
    (**(code **)(*param_1 + 0x1c))(piVar1,0);
    FUN_009d7950(0,0,_DAT_00c8b614,_DAT_00ca30e4);
    local_8 = 0;
    (**(code **)(*(int *)param_1[0x31] + 0x34))(local_40);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0086a490 @ 0086a490 (126 bytes) ---

void __fastcall FUN_0086a490(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 0x1fa5;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\TargetWnd.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar2 + 0x38))(0);
        piVar2[7] = 0;
        FUN_009c1920();
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1faf);
  return;
}



