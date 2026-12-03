// === GrandFantasia.exe FULL DECOMPILE batch_0409.c (funcs 16321..16360 / 52225) ===

// --- FUN_0082a060 @ 0082a060 (238 bytes) ---

void FUN_0082a060(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_009937f0();
  uVar5 = 0;
  iVar1 = FUN_009d2a70();
  if (iVar1 != 0) {
    do {
      puVar2 = (undefined4 *)FUN_00401370(0xc);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        *(undefined1 *)(puVar2 + 1) = 1;
        *(undefined2 *)((int)puVar2 + 6) = 0xffff;
        puVar2[2] = 0;
        if ((*(int *)(param_1 + 4) == 0) ||
           ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        *puVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) + 8);
        if ((*(int *)(param_1 + 4) == 0) ||
           ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(*(int *)(param_1 + 4) + uVar5 * 4);
        puVar2[2] = iVar1;
        piVar3 = (int *)(iVar1 + 4);
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
        FUN_00993980(puVar2);
      }
      uVar5 = uVar5 + 1;
      uVar4 = FUN_009d2a70();
    } while (uVar5 < uVar4);
  }
  FUN_009932c0();
  FUN_00993170();
  FUN_00829d50();
  return;
}



// --- FUN_0082a160 @ 0082a160 (238 bytes) ---

void FUN_0082a160(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_009937f0();
  uVar5 = 0;
  iVar1 = FUN_009d2a70();
  if (iVar1 != 0) {
    do {
      puVar2 = (undefined4 *)FUN_00401370(0xc);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        *(undefined1 *)(puVar2 + 1) = 1;
        *(undefined2 *)((int)puVar2 + 6) = 0xffff;
        puVar2[2] = 0;
        if ((*(int *)(param_1 + 4) == 0) ||
           ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        *puVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) + 8);
        if ((*(int *)(param_1 + 4) == 0) ||
           ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(*(int *)(param_1 + 4) + uVar5 * 4);
        puVar2[2] = iVar1;
        piVar3 = (int *)(iVar1 + 4);
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
        FUN_00993980(puVar2);
      }
      uVar5 = uVar5 + 1;
      uVar4 = FUN_009d2a70();
    } while (uVar5 < uVar4);
  }
  FUN_009932c0();
  FUN_00993170();
  FUN_00829d50();
  return;
}



// --- FUN_0082a260 @ 0082a260 (673 bytes) ---

byte __thiscall FUN_0082a260(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],3000,0x276,"..\\AddressBookWnd.cpp");
  param_2 = 0;
  bVar3 = FUN_0070b400(&param_2,5000,"..\\AddressBookWnd.cpp");
  param_2 = 0;
  bVar4 = FUN_006e3de0(&param_2,2000,"..\\AddressBookWnd.cpp");
  bVar5 = FUN_006e3de0(&param_2,0x834,"..\\AddressBookWnd.cpp");
  bVar6 = FUN_006e3de0(&param_2,0x83e,"..\\AddressBookWnd.cpp");
  bVar7 = FUN_006e3de0(param_1 + 0x2a,0x7da,"..\\AddressBookWnd.cpp");
  bVar7 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
  if (bVar7 != 0) {
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27a);
    if (*(uint *)(iVar8 + 0x18) < 0x10) {
      iVar8 = iVar8 + 4;
    }
    else {
      iVar8 = *(int *)(iVar8 + 4);
    }
    FUN_009c15e0(iVar8);
    FUN_009c0f00(3);
    FUN_009c0fe0();
  }
  bVar2 = FUN_006e3de0(param_1 + 0x2b,0x7e4,"..\\AddressBookWnd.cpp");
  bVar7 = bVar7 & bVar2;
  if (bVar7 != 0) {
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27b);
    if (*(uint *)(iVar8 + 0x18) < 0x10) {
      iVar8 = iVar8 + 4;
    }
    else {
      iVar8 = *(int *)(iVar8 + 4);
    }
    FUN_009c15e0(iVar8);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar2 = FUN_006d36d0(param_1[1],0x7ee,0x27c,"..\\AddressBookWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x7f8,0x127,"..\\AddressBookWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x802,0x128,"..\\AddressBookWnd.cpp");
  bVar4 = bVar7 & bVar2 & bVar3 & bVar4;
  param_2 = 0xbc2;
  local_8 = 0xd;
  do {
    if (param_1[1] == 0) {
      bVar10 = false;
    }
    else {
      uVar14 = 0;
      pTVar13 = &CText::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar9 = FUN_009c0700(param_2);
      iVar8 = ___RTDynamicCast(uVar9,uVar11,pTVar12,pTVar13,uVar14);
      if (iVar8 == 0) {
        FUN_009bfc70("..\\AddressBookWnd.cpp",param_2);
      }
      bVar10 = iVar8 != 0;
    }
    bVar4 = bVar4 & bVar10;
    param_2 = param_2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (param_1[1] != 0) {
    uVar14 = 0;
    pTVar13 = &CPicture::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar9 = FUN_009c0700(0x3f2);
    iVar8 = ___RTDynamicCast(uVar9,uVar11,pTVar12,pTVar13,uVar14);
    param_1[0x2c] = iVar8;
    if (iVar8 == 0) {
      FUN_009bfc70("..\\AddressBookWnd.cpp",0x3f2);
    }
    if (param_1[0x2c] != 0) {
      (**(code **)(*(int *)param_1[0x2c] + 0x38))(0);
    }
  }
  FUN_00993680(0x834,0x83e,5000,0xbc2,0xbce,1,0xd,param_1[1]);
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar4;
}



// --- FUN_0082a510 @ 0082a510 (101 bytes) ---

void __fastcall FUN_0082a510(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x5c))(0);
  uVar1 = FUN_006bc060(0x7b,0,&CFrameWnd::RTTI_Type_Descriptor,
                       &CItemMallMailWnd::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 200) = 0;
  }
  uVar1 = FUN_006bc060(0x108,0,&CFrameWnd::RTTI_Type_Descriptor,
                       &CCommonInviteWnd::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0xa4) = 0;
  }
  return;
}



// --- FUN_0082a580 @ 0082a580 (277 bytes) ---

undefined4 __thiscall FUN_0082a580(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *param_2;
  if (iVar2 < 0x3ea) {
    if (iVar2 != 0x3e9) {
      if (iVar2 == 0x48) {
        local_8 = ((undefined4 *)param_2[1])[1];
        local_c = *(undefined4 *)param_2[1];
        (**(code **)(*param_1 + 0x1c))(&local_c,0);
        return 1;
      }
      if (iVar2 != 0xe5) {
        return 1;
      }
      param_1[0x31] = param_2[1];
      return 1;
    }
    (**(code **)(*param_1 + 0x5c))(1);
    iVar2 = FUN_00604210();
  }
  else {
    if (iVar2 == 0x3ea) {
      FUN_0082a510();
      return 1;
    }
    if (iVar2 != 0x3ec) {
      return 1;
    }
    cVar1 = FUN_009bf150();
    if (cVar1 == '\0') {
      return 1;
    }
    if (param_1[0x29] == 0) {
      return 1;
    }
    iVar2 = FUN_00604210();
    if ((char)param_1[0x30] == '\0') {
      FUN_0082a060(iVar2 + 0x3c8);
      FUN_009c0f00(0);
      uVar3 = 3;
      goto LAB_0082a60f;
    }
  }
  FUN_0082a160(iVar2 + 0x3d8);
  FUN_009c0f00(3);
  uVar3 = 0;
LAB_0082a60f:
  FUN_009c0f00(uVar3);
  FUN_009c0fe0();
  FUN_009c0fe0();
  return 1;
}



// --- FUN_0082a6a0 @ 0082a6a0 (154 bytes) ---

int FUN_0082a6a0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_2;
  if (0xc < param_2 - 0xbc2U) {
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004096a0(&DAT_00c4f132,0);
    return param_1;
  }
  param_2 = 0;
  cVar2 = FUN_006d6e20(&param_2,iVar1,"..\\AddressBookWnd.cpp");
  if (cVar2 != '\0') {
    iVar1 = *(int *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004095b0(iVar1 + 0x1c,0,0xffffffff);
    return param_1;
  }
  FUN_00409840(&DAT_00c4f132);
  return param_1;
}



// --- FUN_0082a740 @ 0082a740 (523 bytes) ---

void __fastcall FUN_0082a740(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_60 [28];
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c537;
  local_10 = ExceptionList;
  iVar3 = *(int *)(param_1 + 0xc4);
  if (iVar3 == 0x29) {
    if (DAT_00d76eb4 != 0) {
      ExceptionList = &local_10;
      FUN_0082a6a0(local_44,*(undefined4 *)(param_1 + 0xb4));
      local_8 = 1;
      iVar3 = FUN_00535f10(0,local_30,&DAT_00c4f132,0);
      if ((iVar3 != 0) && (FUN_0074ea40(local_44), DAT_00d76eb4 != 0)) {
        *(undefined1 *)(DAT_00d76eb4 + 0xd4) = 0;
      }
      local_28 = 0x3ea;
      local_24 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_28);
      if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
    }
  }
  else if (iVar3 == 0x7b) {
    ExceptionList = &local_10;
    uVar2 = FUN_006bc060(0x7b,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CItemMallMailWnd::RTTI_Type_Descriptor,0);
    iVar3 = ___RTDynamicCast(uVar2);
    if (iVar3 != 0) {
      FUN_0082a6a0(local_44,*(undefined4 *)(param_1 + 0xb4));
      local_8 = 0;
      cVar1 = FUN_00617a50(local_44,&DAT_00c4f132);
      if (cVar1 != '\0') {
        FUN_0073d110(local_44);
        *(undefined1 *)(iVar3 + 200) = 0;
      }
      local_20 = 0x3ea;
      local_1c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_20);
      if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
    }
  }
  else if (iVar3 == 0x108) {
    ExceptionList = &local_10;
    uVar2 = FUN_006bc060(0x108,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CCommonInviteWnd::RTTI_Type_Descriptor,0);
    iVar3 = ___RTDynamicCast(uVar2);
    if (iVar3 != 0) {
      FUN_0082a6a0(local_60,*(undefined4 *)(param_1 + 0xb4));
      local_8 = 2;
      cVar1 = FUN_00617a50(local_60,&DAT_00c4f132);
      if (cVar1 != '\0') {
        FUN_008a26e0(local_60);
        *(undefined1 *)(iVar3 + 0xa4) = 0;
      }
      local_18 = 0x3ea;
      local_14 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_18);
      FUN_006703d0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0082a970 @ 0082a970 (605 bytes) ---

undefined4 __thiscall FUN_0082a970(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Error LButton Up Caller.","UI.log","..\\AddressBookWnd.cpp",0x140);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x7f9) {
    if (uVar1 == 0x7f8) {
      FUN_0082a740();
      return 1;
    }
    switch(uVar1) {
    case 2000:
switchD_0082a9ce_caseD_7d0:
      if (DAT_00d76eb4 != 0) {
        *(undefined1 *)(DAT_00d76eb4 + 0xd4) = 0;
      }
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_c);
      return 1;
    case 0x7da:
      *(undefined4 *)(param_1 + 0xb4) = 0;
      iVar2 = FUN_00604210();
      FUN_0082a160(iVar2 + 0x3d8);
      FUN_009c0f00(3);
      FUN_009c0f00(0);
      FUN_009c0fe0();
      FUN_009c0fe0();
      *(undefined1 *)(param_1 + 0xc0) = 1;
      return 1;
    case 0x7e4:
      *(undefined4 *)(param_1 + 0xb4) = 0;
      iVar2 = FUN_00604210();
      FUN_0082a060(iVar2 + 0x3c8);
      FUN_009c0f00(0);
      FUN_009c0f00(3);
      FUN_009c0fe0();
      FUN_009c0fe0();
      *(undefined1 *)(param_1 + 0xc0) = 0;
      return 1;
    case 0x7ee:
      bVar3 = *(char *)(param_1 + 0xc1) == '\0';
      *(bool *)(param_1 + 0xc1) = bVar3;
      FUN_00829c00(CONCAT31((int3)(uVar1 >> 8),bVar3));
      FUN_00993170();
      (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(0);
      return 1;
    }
  }
  else if (uVar1 < 0x83f) {
    if (uVar1 == 0x83e) {
      FUN_00993400();
      FUN_00829e20();
      return 1;
    }
    if (uVar1 == 0x802) goto switchD_0082a9ce_caseD_7d0;
    if (uVar1 == 0x834) {
      FUN_00993380();
      FUN_00829e20();
      return 1;
    }
  }
  else if (uVar1 == 9000) {
    local_18 = 0xd8;
    local_14 = 0x2a;
    local_10 = 0x20f3;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    return 1;
  }
  if (0xc < uVar1 - 0xbc2) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb4);
  *(uint *)(param_1 + 0xb4) = uVar1;
  FUN_00829d50();
  return 1;
}



// --- FUN_0082ac10 @ 0082ac10 (30 bytes) ---

undefined4 __thiscall FUN_0082ac10(undefined4 param_1,byte param_2)

{
  FUN_00829af0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0082ac40 @ 0082ac40 (450 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0082ac40(void)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c578;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = FUN_009d7950(_DAT_00c93d78,_DAT_00ca1238,_DAT_00c93d7c,_DAT_00c9a034);
  local_8 = 0;
  FUN_009d79b0(uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00ca1230,_DAT_00ca1238,_DAT_00ca1234,_DAT_00c9a034);
  local_8 = 1;
  FUN_009d79b0(uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00ca1228,_DAT_00ca1238,_DAT_00ca122c,_DAT_00c9a034);
  local_8 = 2;
  FUN_009d79b0(uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00ca1224,_DAT_00ca1238,_DAT_00c93d88,_DAT_00c9a034);
  local_8 = 3;
  FUN_009d79b0(uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00ca121c,_DAT_00ca1238,_DAT_00ca1220,_DAT_00c9a034);
  local_8 = 4;
  FUN_009d79b0(uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0082ae10 @ 0082ae10 (14 bytes) ---

bool FUN_0082ae10(int param_1)

{
  return param_1 != 0;
}



// --- FUN_0082ae20 @ 0082ae20 (73 bytes) ---

void __fastcall FUN_0082ae20(int *param_1)

{
  if (-1 < (short)param_1[0x3c] + -1) {
    *(short *)(param_1 + 0x3c) = (short)param_1[0x3c] + -1;
    (**(code **)(*param_1 + 0xa8))();
    FUN_009d3fb0((int)(short)param_1[0x3c]);
    FUN_009d42e0();
    return;
  }
  return;
}



// --- FUN_0082ae70 @ 0082ae70 (97 bytes) ---

void __thiscall FUN_0082ae70(int *param_1,int param_2)

{
  short sVar1;
  
  sVar1 = (short)param_1[0x3c];
  if (-1 < sVar1 + -1) {
    if (sVar1 - param_2 < 0) {
      *(undefined2 *)(param_1 + 0x3c) = 0;
    }
    else {
      *(short *)(param_1 + 0x3c) = sVar1 - (short)param_2;
    }
    (**(code **)(*param_1 + 0xa8))();
    FUN_009d3fb0((int)(short)param_1[0x3c]);
    FUN_009d42e0();
  }
  return;
}



// --- FUN_0082aef0 @ 0082aef0 (167 bytes) ---

void __thiscall FUN_0082aef0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 0x184) != 0) {
    iVar3 = 0x44d;
    iVar1 = 0x515;
    while ((((param_2 != iVar3 && (param_2 != iVar1 + -100)) && (param_2 != iVar1)) &&
           (param_2 != iVar1 + 100))) {
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 1;
      if (0x528 < iVar1) {
        return;
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CText::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar2 = FUN_009c0700(iVar3 + 100);
      iVar1 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar1 == 0) {
        FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar3 + 100);
      }
      else if (*(char *)(iVar1 + 0x20) != '\0') {
        *(undefined2 *)(param_1 + 0x1a8) = *(undefined2 *)(iVar1 + 0x1c);
      }
    }
  }
  return;
}



// --- FUN_0082afa0 @ 0082afa0 (280 bytes) ---

void __thiscall FUN_0082afa0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar5 = 0x44d;
  iVar2 = 0x515;
  while ((((param_2 != iVar5 && (param_2 != iVar2 + -100)) && (param_2 != iVar2)) &&
         (param_2 != iVar2 + 100))) {
    iVar2 = iVar2 + 1;
    iVar5 = iVar5 + 1;
    if (0x528 < iVar2) {
      return;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    local_8 = param_1;
    uVar3 = FUN_009c0700(iVar5);
    iVar2 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar5);
    }
    else if (*(int *)(local_8 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CText::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar3 = FUN_009c0700(iVar5 + 100);
      iVar4 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
      iVar1 = local_8;
      if (iVar4 == 0) {
        FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar5 + 100);
      }
      else if (*(char *)(iVar4 + 0x20) != '\0') {
        local_c = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x10);
        local_10 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xc);
        (**(code **)(**(int **)(local_8 + 0xe0) + 0x10))(&local_10);
        (**(code **)(**(int **)(iVar1 + 0xe0) + 0x38))(1);
      }
    }
  }
  return;
}



// --- FUN_0082b0c0 @ 0082b0c0 (362 bytes) ---

void __fastcall FUN_0082b0c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  uVar2 = FUN_006cfec0(0);
  uVar3 = FUN_006cfec0(1);
  uVar4 = FUN_006cfec0(2);
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x18);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyAffairWnd.cpp",0x18);
    }
    else {
      iVar1 = *piVar6;
      uVar2 = FUN_004fea80(&DAT_00c89c54,uVar2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x19);
    piVar6 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar8,pTVar9,uVar7);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyAffairWnd.cpp",0x19);
    }
    else {
      iVar1 = *piVar6;
      uVar2 = FUN_004fea80(&DAT_00c89c54,uVar3,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar5 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar2 = FUN_009c0700(0x1a);
    piVar6 = (int *)___RTDynamicCast(uVar2,uVar3,pTVar8,pTVar9,uVar5);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyAffairWnd.cpp",0x1a);
    }
    else {
      iVar1 = *piVar6;
      uVar2 = FUN_004fea80(&DAT_00c89c54,uVar4,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  return;
}



// --- FUN_0082b230 @ 0082b230 (101 bytes) ---

void __fastcall FUN_0082b230(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  if (*(short *)(param_1 + 0xf0) + -1 < 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  FUN_009c0f00(uVar2);
  if (*(int *)(param_1 + 0x14c) == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)(*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 5);
  }
  if ((int)(short)(sVar1 + -5) <= *(short *)(param_1 + 0xf0) + 1) {
    FUN_009c0f00(3);
    return;
  }
  FUN_009c0f00(0);
  return;
}



// --- FUN_0082b2a0 @ 0082b2a0 (106 bytes) ---

void __fastcall FUN_0082b2a0(int *param_1)

{
  code *pcVar1;
  short sVar2;
  
  if (param_1[0x53] == 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = (short)(param_1[0x54] - param_1[0x53] >> 5);
  }
  if ((short)param_1[0x3c] + 1 < (int)(short)(sVar2 + -5)) {
    pcVar1 = *(code **)(*param_1 + 0xa8);
    *(short *)(param_1 + 0x3c) = (short)param_1[0x3c] + 1;
    (*pcVar1)();
    FUN_009d3fb0((int)(short)param_1[0x3c]);
    FUN_009d42e0();
    return;
  }
  return;
}



// --- FUN_0082b310 @ 0082b310 (205 bytes) ---

void __thiscall FUN_0082b310(int *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  
  if (param_1[0x53] == 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = (short)(param_1[0x54] - param_1[0x53] >> 5);
  }
  sVar1 = (short)param_1[0x3c];
  if (sVar1 + 1 <= (int)(short)(sVar2 + -6)) {
    if (param_1[0x53] == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = (short)(param_1[0x54] - param_1[0x53] >> 5);
    }
    if (sVar1 + param_2 < (int)(short)(sVar2 + -6)) {
      *(short *)(param_1 + 0x3c) = sVar1 + (short)param_2;
    }
    else if (param_1[0x53] == 0) {
      *(undefined2 *)(param_1 + 0x3c) = 0xfffa;
    }
    else {
      *(short *)(param_1 + 0x3c) = (short)(param_1[0x54] - param_1[0x53] >> 5) + -6;
    }
    (**(code **)(*param_1 + 0xa8))();
    FUN_009d3fb0((int)(short)param_1[0x3c]);
    FUN_009d42e0();
  }
  return;
}



// --- FUN_0082b3e0 @ 0082b3e0 (81 bytes) ---

undefined4 __thiscall FUN_0082b3e0(int param_1,int param_2)

{
  if (((*(int *)(param_1 + 0x14c) != 0) &&
      (*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 5 != 0)) &&
     (*(int *)(*(int *)(param_1 + 4) + 0x28) != 0)) {
    if (0 < param_2) {
      FUN_0082ae70(param_2);
      return 1;
    }
    FUN_0082b310(-param_2);
    return 1;
  }
  return 0;
}



// --- FUN_0082b440 @ 0082b440 (114 bytes) ---

undefined4 __thiscall FUN_0082b440(int *param_1,undefined4 param_2,short param_3)

{
  code *pcVar1;
  short sVar2;
  
  if ((param_1[0x57] != 0) && (param_1[0x58] - param_1[0x57] >> 2 != 0)) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_1[0x53] == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = (short)(param_1[0x54] - param_1[0x53] >> 5);
    }
    if ((short)(sVar2 + -6) < param_3) {
      param_3 = sVar2 + -6;
    }
    pcVar1 = *(code **)(*param_1 + 0xa8);
    *(short *)(param_1 + 0x3c) = param_3;
    (*pcVar1)();
    return 1;
  }
  return 0;
}



// --- FUN_0082b4c0 @ 0082b4c0 (915 bytes) ---

void FUN_0082b4c0(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c58a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_24 = FUN_00455150("main.dds");
  local_8 = 0;
  iVar3 = FUN_009bbd10(&local_24,1);
  iVar4 = local_24;
  local_8 = 0xffffffff;
  local_20 = iVar3;
  if (local_24 != 0) {
    uVar2 = *(undefined2 *)(local_24 + -2);
    piVar6 = (int *)(local_24 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  iVar4 = 0;
  if (iVar3 != 0) {
    local_18 = 0;
    if (DAT_00d7729c != 1 && -1 < DAT_00d7729c + -1) {
      local_1c = local_14 + 0x108;
      iVar4 = 300;
      do {
        if (*(int *)(local_14 + 4) != 0) {
          uVar10 = 0;
          pTVar9 = &CPicture::RTTI_Type_Descriptor;
          pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar5 = FUN_009c0700(iVar4 + -100);
          piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
          if (piVar6 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar4 + -100);
          }
          else {
            FUN_009c4920(local_20);
            (**(code **)(*piVar6 + 0x34))(local_1c);
            (**(code **)(*piVar6 + 0x38))(1);
          }
          if (*(int *)(local_14 + 4) != 0) {
            uVar10 = 0;
            pTVar9 = &CPicture::RTTI_Type_Descriptor;
            pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar7 = 0;
            uVar5 = FUN_009c0700(iVar4);
            piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
            if (piVar6 == (int *)0x0) {
              FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar4);
            }
            else {
              FUN_009c4920(local_20);
              (**(code **)(*piVar6 + 0x34))(local_1c);
              (**(code **)(*piVar6 + 0x38))(1);
            }
          }
        }
        local_1c = local_1c + 0x10;
        local_18 = local_18 + 1;
        iVar4 = iVar4 + 1;
      } while (local_18 < DAT_00d7729c + -1);
    }
    iVar4 = local_18;
    iVar3 = local_18 + 200;
    if (*(int *)(local_14 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(iVar3);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar3);
      }
      else {
        FUN_009c4920(local_20);
        (**(code **)(*piVar6 + 0x34))(local_14 + 0xf8);
        (**(code **)(*piVar6 + 0x38))(1);
      }
    }
    iVar3 = iVar4 + 300;
    if (*(int *)(local_14 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(iVar3);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar3);
      }
      else {
        FUN_009c4920(local_20);
        (**(code **)(*piVar6 + 0x34))(local_14 + 0xf8);
        (**(code **)(*piVar6 + 0x38))(1);
      }
    }
    iVar4 = iVar4 + 1;
    local_18 = iVar4;
    if (4 < iVar4) {
      ExceptionList = local_10;
      return;
    }
  }
  local_20 = 5 - iVar4;
  iVar4 = iVar4 + 300;
  do {
    if (*(int *)(local_14 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(iVar4 + -100);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar4 + -100);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
      if (*(int *)(local_14 + 4) != 0) {
        uVar10 = 0;
        pTVar9 = &CPicture::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar5 = FUN_009c0700(iVar4);
        piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
        if (piVar6 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar4);
        }
        else {
          (**(code **)(*piVar6 + 0x38))(0);
        }
      }
    }
    iVar4 = iVar4 + 1;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  ExceptionList = local_10;
  return;
}



// --- FUN_0082b860 @ 0082b860 (1376 bytes) ---

byte __thiscall FUN_0082b860(int *param_1,undefined4 param_2)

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
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  int iVar32;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006e3de0(param_1 + 0x2b,0x67,"..\\FamilyAffairWnd.cpp");
  bVar3 = FUN_006e3de0(param_1 + 0x2c,0x68,"..\\FamilyAffairWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x2d,0x69,"..\\FamilyAffairWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0x2e,0x6a,"..\\FamilyAffairWnd.cpp");
  bVar6 = FUN_006e3de0(param_1 + 0x2f,0x13ec,"..\\FamilyAffairWnd.cpp");
  bVar7 = FUN_006e3de0(param_1 + 0x30,0x1450,"..\\FamilyAffairWnd.cpp");
  bVar8 = FUN_006e3de0(param_1 + 0x37,0x14b4,"..\\FamilyAffairWnd.cpp");
  bVar9 = FUN_006d6e80(param_1 + 0x38,2000,"..\\FamilyAffairWnd.cpp");
  bVar10 = FUN_006e3de0(param_1 + 0x39,0x1fa4,"..\\FamilyAffairWnd.cpp");
  bVar11 = FUN_006e3de0(param_1 + 0x3a,0x206c,"..\\FamilyAffairWnd.cpp");
  bVar12 = FUN_0070b400(param_1 + 0x3b,0x2008,"..\\FamilyAffairWnd.cpp");
  bVar13 = FUN_006e3de0(param_1 + 0x31,0x1bbc,"..\\FamilyAffairWnd.cpp");
  bVar14 = FUN_006e3de0(param_1 + 0x32,0x1c20,"..\\FamilyAffairWnd.cpp");
  bVar15 = FUN_006e3de0(param_1 + 0x33,0x1c84,"..\\FamilyAffairWnd.cpp");
  bVar16 = FUN_006e3de0(param_1 + 0x34,0x1ce8,"..\\FamilyAffairWnd.cpp");
  bVar17 = FUN_006e3de0(param_1 + 0x35,0x1db0,"..\\FamilyAffairWnd.cpp");
  bVar18 = FUN_006e3de0(param_1 + 0x36,0x1d4c,"..\\FamilyAffairWnd.cpp");
  bVar19 = FUN_006d36d0(param_1[1],3,0x1ac,"..\\FamilyAffairWnd.cpp");
  bVar20 = FUN_006d36d0(param_1[1],4,0x1bc,"..\\FamilyAffairWnd.cpp");
  bVar21 = FUN_006d36d0(param_1[1],5,0x1bd,"..\\FamilyAffairWnd.cpp");
  bVar22 = FUN_006d36d0(param_1[1],0x15,0x347,"..\\FamilyAffairWnd.cpp");
  bVar23 = FUN_006d36d0(param_1[1],0x16,0x349,"..\\FamilyAffairWnd.cpp");
  bVar24 = FUN_006d36d0(param_1[1],0x17,0x26b3,"..\\FamilyAffairWnd.cpp");
  bVar25 = FUN_006d36d0(param_1[1],0x1b,0x3a6,"..\\FamilyAffairWnd.cpp");
  bVar26 = FUN_006d36d0(param_1[1],0x1d,0x3a7,"..\\FamilyAffairWnd.cpp");
  bVar27 = FUN_006d36d0(param_1[1],0x157c,0x34a,"..\\FamilyAffairWnd.cpp");
  bVar28 = FUN_006d36d0(param_1[1],0x16,0x3a3,"..\\FamilyAffairWnd.cpp");
  bVar29 = FUN_006d36d0(param_1[1],0x15e0,0x3a4,"..\\FamilyAffairWnd.cpp");
  bVar30 = FUN_006d36d0(param_1[1],0x1518,0x3a5,"..\\FamilyAffairWnd.cpp");
  bVar31 = FUN_006d36d0(param_1[1],0x16a8,0x2dbe,"..\\FamilyAffairWnd.cpp");
  bVar31 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 &
           bVar22 & bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29 & bVar30 & bVar31;
  if (bVar31 != 0) {
    iVar32 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1ac);
    if (*(uint *)(iVar32 + 0x18) < 0x10) {
      iVar32 = iVar32 + 4;
    }
    else {
      iVar32 = *(int *)(iVar32 + 4);
    }
    FUN_009c15e0(iVar32);
    iVar32 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1b9);
    if (*(uint *)(iVar32 + 0x18) < 0x10) {
      iVar32 = iVar32 + 4;
    }
    else {
      iVar32 = *(int *)(iVar32 + 4);
    }
    FUN_009c15e0(iVar32);
    iVar32 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26aa);
    if (*(uint *)(iVar32 + 0x18) < 0x10) {
      iVar32 = iVar32 + 4;
    }
    else {
      iVar32 = *(int *)(iVar32 + 4);
    }
    FUN_009c15e0(iVar32);
    iVar32 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3720);
    if (*(uint *)(iVar32 + 0x18) < 0x10) {
      iVar32 = iVar32 + 4;
    }
    else {
      iVar32 = *(int *)(iVar32 + 4);
    }
    FUN_009c15e0(iVar32);
    iVar32 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1ba);
    if (*(uint *)(iVar32 + 0x18) < 0x10) {
      iVar32 = iVar32 + 4;
    }
    else {
      iVar32 = *(int *)(iVar32 + 4);
    }
    FUN_009c15e0(iVar32);
    iVar32 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1bb);
    if (*(uint *)(iVar32 + 0x18) < 0x10) {
      iVar32 = iVar32 + 4;
    }
    else {
      iVar32 = *(int *)(iVar32 + 4);
    }
    FUN_009c15e0(iVar32);
    iVar32 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34f);
    if (*(uint *)(iVar32 + 0x18) < 0x10) {
      iVar32 = iVar32 + 4;
    }
    else {
      iVar32 = *(int *)(iVar32 + 4);
    }
    FUN_009c15e0(iVar32);
    iVar32 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1ad);
    if (*(uint *)(iVar32 + 0x18) < 0x10) {
      iVar32 = iVar32 + 4;
    }
    else {
      iVar32 = *(int *)(iVar32 + 4);
    }
    FUN_009c15e0(iVar32);
    iVar32 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1af);
    if (*(uint *)(iVar32 + 0x18) < 0x10) {
      iVar32 = iVar32 + 4;
    }
    else {
      iVar32 = *(int *)(iVar32 + 4);
    }
    FUN_009c15e0(iVar32);
    iVar32 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1b4);
    if (*(uint *)(iVar32 + 0x18) < 0x10) {
      iVar32 = iVar32 + 4;
    }
    else {
      iVar32 = *(int *)(iVar32 + 4);
    }
    FUN_009c15e0(iVar32);
    iVar32 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1b5);
    if (*(uint *)(iVar32 + 0x18) < 0x10) {
      iVar32 = iVar32 + 4;
    }
    else {
      iVar32 = *(int *)(iVar32 + 4);
    }
    FUN_009c15e0(iVar32);
    iVar32 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26a8);
    if (*(uint *)(iVar32 + 0x18) < 0x10) {
      iVar32 = iVar32 + 4;
    }
    else {
      iVar32 = *(int *)(iVar32 + 4);
    }
    FUN_009c15e0(iVar32);
    iVar32 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26a7);
    if (*(uint *)(iVar32 + 0x18) < 0x10) {
      iVar32 = iVar32 + 4;
    }
    else {
      iVar32 = *(int *)(iVar32 + 4);
    }
    FUN_009c15e0(iVar32);
    FUN_0082ac40();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return bVar31;
}



// --- FUN_0082bdc0 @ 0082bdc0 (422 bytes) ---

void __fastcall FUN_0082bdc0(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  
  uVar6 = (uint)*(short *)(param_1 + 0xf0);
  iVar7 = *(int *)(param_1 + 0x14c);
  iVar3 = uVar6 + 5;
  if (iVar7 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x150) - iVar7 >> 5;
  }
  if (iVar2 <= iVar3) {
    if (iVar7 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x150) - iVar7 >> 5;
    }
    iVar3 = iVar3 + -1;
  }
  sVar1 = 0;
  if ((int)uVar6 <= iVar3) {
    iVar7 = uVar6 << 5;
    do {
      if ((*(int *)(param_1 + 0x14c) == 0) ||
         ((uint)(*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 5) <= uVar6)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(param_1 + 0x14c) + iVar7;
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar4 = FUN_009c0700(sVar1 + 0xb);
        piVar5 = (int *)___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar5 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyAffairWnd.cpp",sVar1 + 0xb);
        }
        else {
          if (*(uint *)(iVar2 + 0x18) < 0x10) {
            iVar2 = iVar2 + 4;
          }
          else {
            iVar2 = *(int *)(iVar2 + 4);
          }
          (**(code **)(*piVar5 + 0x48))(iVar2,DAT_00d44290,1);
          (**(code **)(*piVar5 + 0x38))(1);
        }
      }
      sVar1 = sVar1 + 1;
      iVar7 = iVar7 + 0x20;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 <= iVar3);
  }
  for (; iVar3 = sVar1 + 0xb, iVar3 < 0x11; sVar1 = sVar1 + 1) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar4 = FUN_009c0700(iVar3);
      piVar5 = (int *)___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar5 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar5 + 0x38))(0);
      }
    }
  }
  return;
}



// --- FUN_0082bf70 @ 0082bf70 (544 bytes) ---

void __fastcall FUN_0082bf70(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_10;
  int local_c;
  
  local_c = 0x1c;
  iVar3 = 6;
  while ((iVar4 = iVar3, *(int *)(param_1 + 0x170) != 0 &&
         (iVar4 - 5U < (uint)((*(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170)) / 0x1c)))) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CText::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar4);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar4);
      }
      else {
        if ((*(int *)(param_1 + 0x170) == 0) ||
           ((uint)((*(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170)) / 0x1c) <= iVar4 - 5U)) {
          FUN_004dd294();
        }
        iVar3 = *(int *)(param_1 + 0x170) + local_c;
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        (**(code **)(*piVar2 + 0x48))(iVar3,DAT_00d44290,1);
        (**(code **)(*piVar2 + 0x38))(1);
      }
    }
    local_c = local_c + 0x1c;
    local_10 = iVar4;
    iVar3 = iVar4 + 1;
  }
  iVar3 = local_10 + 1;
  if ((iVar3 < 0xb) && (*(int *)(param_1 + 4) != 0)) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(iVar3);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar3);
    }
    else {
      if ((*(int *)(param_1 + 0x170) == 0) ||
         (iVar4 = *(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170), iVar3 = iVar4 >> 0x1f,
         iVar4 / 0x1c + iVar3 == iVar3)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(param_1 + 0x170);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      (**(code **)(*piVar2 + 0x48))(iVar3,DAT_00d44290,1);
      (**(code **)(*piVar2 + 0x38))(1);
    }
  }
  for (iVar3 = local_10 + 2; iVar3 < 0xb; iVar3 = iVar3 + 1) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CText::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar3);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar2 + 0x38))(0);
      }
    }
  }
  return;
}



// --- FUN_0082c190 @ 0082c190 (486 bytes) ---

void __fastcall FUN_0082c190(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined4 local_c;
  int local_8;
  
  uVar2 = 0;
  if ((DAT_00d772a0 < 4) || (*(int *)(param_1 + 0x184) == 0x14)) {
    uVar2 = 3;
  }
  FUN_009c0f00(uVar2);
  iVar3 = FUN_00604210();
  if (*(int *)(param_1 + 0xd4) != 0) {
    FUN_009c0f00(-(*(char *)(iVar3 + 0x390) != '\x01') & 3);
  }
  FUN_009c0f00(-(*(char *)(iVar3 + 0x390) != '\x01') & 3);
  FUN_009c0f00(-(*(char *)(iVar3 + 0x390) != '\x01') & 3);
  FUN_009c0f00(-(*(char *)(iVar3 + 0x390) != '\x01') & 3);
  uVar2 = 0;
  FUN_00604210(0);
  cVar1 = FUN_0067ef70(uVar2);
  if (cVar1 == '\0') {
    FUN_009c0f00(3);
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x42);
    if (cVar1 != '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_c);
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24fb);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    }
  }
  else {
    FUN_009c0f00(0);
  }
  uVar2 = 2;
  FUN_00604210(2);
  cVar1 = FUN_0067ef70(uVar2);
  if (cVar1 == '\0') {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  FUN_009c0f00(uVar2);
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x16a8);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\FamilyAffairWnd.cpp",0x16a8);
    }
    else {
      uVar2 = 0xb;
      FUN_00604210(0xb);
      cVar1 = FUN_0067ef70(uVar2);
      if ((cVar1 != '\0') && ('\x05' < DAT_00d7ba0d)) {
        FUN_009c0f00(0);
        return;
      }
      FUN_009c0f00(3);
    }
  }
  return;
}



// --- FUN_0082c380 @ 0082c380 (101 bytes) ---

int FUN_0082c380(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  switch(param_1) {
  case 0:
    uVar1 = 0x345;
    break;
  case 1:
    uVar1 = 0x33f;
    break;
  case 2:
    uVar1 = 0x340;
    break;
  case 3:
    uVar1 = 0x341;
    break;
  case 4:
    uVar1 = 0x342;
    break;
  case 5:
    uVar1 = 0x343;
    break;
  case 6:
    uVar1 = 0x344;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar1);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    return iVar2 + 4;
  }
  return *(int *)(iVar2 + 4);
}



// --- FUN_0082c410 @ 0082c410 (40 bytes) ---

void __fastcall FUN_0082c410(int *param_1)

{
  (**(code **)(*param_1 + 0xb0))();
  (**(code **)(*param_1 + 0xa8))();
  FUN_0082bf70();
  FUN_0082b0c0();
  return;
}



// --- FUN_0082c440 @ 0082c440 (1053 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0082c440(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c5ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_009ecf20(0xd);
  local_2c = FUN_00455150("main.dds");
  local_8 = 0;
  uVar3 = FUN_009bbd10(&local_2c,1);
  iVar11 = local_2c;
  local_8 = 0xffffffff;
  if (local_2c != 0) {
    uVar2 = *(undefined2 *)(local_2c + -2);
    piVar4 = (int *)(local_2c + -8);
    LOCK();
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      FUN_00401000();
      FUN_00455030(iVar11,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  local_20 = (uint)*(short *)(param_1 + 0xf0);
  iVar11 = *(int *)(param_1 + 0x14c);
  local_28 = local_20 + 5;
  if (iVar11 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x150) - iVar11 >> 5;
  }
  if (iVar5 <= local_28) {
    if (iVar11 == 0) {
      local_28 = 0;
    }
    else {
      local_28 = *(int *)(param_1 + 0x150) - iVar11 >> 5;
    }
    local_28 = local_28 + -1;
  }
  local_14 = 0;
  if ((int)local_20 <= local_28) {
    iVar11 = local_20 << 5;
    do {
      local_24 = iVar11;
      if ((*(int *)(param_1 + 0x14c) == 0) ||
         ((uint)(*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 5) <= local_20)) {
        FUN_004dd294();
      }
      iVar11 = *(int *)(param_1 + 0x14c) + iVar11;
      local_18 = 0;
      switch(param_2) {
      case 1:
        local_18 = 1;
        break;
      case 2:
        local_18 = 2;
        break;
      case 3:
        local_18 = 4;
        break;
      case 4:
        local_18 = 8;
      }
      iVar5 = (int)(short)local_14 + (param_2 + 4) * 100;
      if (param_2 == 4) {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1c1);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar9 = (char *)(iVar6 + 4);
        }
        else {
          pcVar9 = *(char **)(iVar6 + 4);
        }
        pcVar7 = pcVar9;
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        iVar6 = FUN_00535f10(0,*(undefined4 *)(iVar11 + 0x14),pcVar9,(int)pcVar7 - (int)(pcVar9 + 1)
                            );
        param_1 = local_1c;
        if (iVar6 != 0) goto LAB_0082c666;
        if (*(int *)(local_1c + 4) != 0) {
          pTVar13 = &CPicture::RTTI_Type_Descriptor;
          pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
          iVar11 = iVar6;
          uVar8 = FUN_009c0700(iVar5);
          piVar4 = (int *)___RTDynamicCast(uVar8,iVar6,pTVar12,pTVar13,iVar11);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar5);
            param_1 = local_1c;
          }
          else {
            (**(code **)(*piVar4 + 0x38))(0);
            param_1 = local_1c;
          }
        }
      }
      else {
LAB_0082c666:
        if ((*(uint *)(iVar11 + 0x1c) & local_18) == 0) {
          if (*(int *)(param_1 + 4) != 0) {
            uVar14 = 0;
            pTVar13 = &CPicture::RTTI_Type_Descriptor;
            pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar15 = 0;
            uVar8 = FUN_009c0700(iVar5);
            piVar4 = (int *)___RTDynamicCast(uVar8,uVar15,pTVar12,pTVar13,uVar14);
            if (piVar4 != (int *)0x0) {
              FUN_009c4920(uVar3);
              uVar8 = FUN_009d7950(_DAT_00c9e6c4,_DAT_00c9e354,_DAT_00c9e6c8,_DAT_00c9b850);
              local_8 = 2;
              (**(code **)(*piVar4 + 0x34))(uVar8);
              goto LAB_0082c7a4;
            }
            FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar5);
          }
        }
        else if (*(int *)(param_1 + 4) != 0) {
          uVar14 = 0;
          pTVar13 = &CPicture::RTTI_Type_Descriptor;
          pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar8 = FUN_009c0700(iVar5);
          piVar4 = (int *)___RTDynamicCast(uVar8,uVar15,pTVar12,pTVar13,uVar14);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar5);
          }
          else {
            FUN_009c4920(uVar3);
            uVar8 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,_DAT_00c9b850);
            local_8 = 1;
            (**(code **)(*piVar4 + 0x34))(uVar8);
LAB_0082c7a4:
            local_8 = 0xffffffff;
            FUN_009d79a0();
            (**(code **)(*piVar4 + 0x38))(1);
          }
        }
      }
      local_14 = local_14 + 1;
      iVar11 = local_24 + 0x20;
      local_20 = local_20 + 1;
    } while ((int)local_20 <= local_28);
    local_24 = iVar11;
    if (5 < (short)local_14) {
      ExceptionList = local_10;
      return;
    }
  }
  iVar11 = (param_2 + 4) * 100 + (int)(short)local_14;
  uVar10 = 6U - local_14 & 0xffff;
  do {
    if (*(int *)(local_1c + 4) != 0) {
      uVar15 = 0;
      pTVar13 = &CPicture::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar3 = FUN_009c0700(iVar11);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar12,pTVar13,uVar15);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar11);
      }
      else {
        (**(code **)(*piVar4 + 0x38))(0);
      }
    }
    iVar11 = iVar11 + 1;
    uVar10 = uVar10 - 1;
  } while (uVar10 != 0);
  ExceptionList = local_10;
  return;
}



// --- FUN_0082c880 @ 0082c880 (500 bytes) ---

void __thiscall FUN_0082c880(int param_1,uint param_2)

{
  short *psVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  undefined4 local_18;
  short *local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  FUN_008a7e30(&local_c,(undefined2 *)(param_1 + 0x1a8));
  local_10 = *(int **)(param_1 + 0x180);
  if ((local_c == 0) || (local_c != param_1 + 0x17c)) {
    FUN_004dd294();
  }
  if ((int *)local_8 == local_10) {
    *(undefined2 *)(param_1 + 0x1a8) = 0xffff;
  }
  else {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    psVar1 = *(short **)(local_8 + 0x10);
    if (psVar1 != (short *)0x0) {
      cVar3 = (**(code **)(*DAT_00d76b9c + 8))(0x47);
      if (cVar3 != '\0') {
        local_10 = (int *)(param_2 & 0xff);
        local_14 = (short *)0x57;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&local_14);
        local_10 = (int *)(int)*psVar1;
        local_14 = (short *)0x58;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&local_14);
        if (*(uint *)(psVar1 + 0x1e) < 0x10) {
          local_10 = (int *)(psVar1 + 0x14);
        }
        else {
          local_10 = *(int **)(psVar1 + 0x14);
        }
        if (*(uint *)(psVar1 + 0x10) < 0x10) {
          local_14 = psVar1 + 6;
        }
        else {
          local_14 = *(short **)(psVar1 + 6);
        }
        local_18 = 0x55;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&local_18);
        if (*(uint *)(psVar1 + 0x2c) < 0x10) {
          local_10 = (int *)(psVar1 + 0x22);
        }
        else {
          local_10 = *(int **)(psVar1 + 0x22);
        }
        local_14 = (short *)0xfd;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&local_14);
        local_10 = *(int **)(psVar1 + 2);
        local_14 = (short *)0x56;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&local_14);
        iVar4 = *(int *)(*(int *)(param_1 + 4) + 8);
        local_c = *(int *)(iVar4 + 0xc) + 0xc3;
        local_8 = *(int *)(iVar4 + 0x10) + 0x12;
        local_10 = &local_c;
        local_14 = (short *)0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&local_14);
        param_2 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&param_2);
        iVar4 = FUN_00604210();
        uVar2 = *(uint *)(iVar4 + 0x374);
        if (*psVar1 < 0x14) {
          puVar5 = (uint *)FUN_0060f2f0((int)*psVar1);
          if ((*puVar5 & uVar2) == 0) {
            FUN_0063a950(*psVar1);
            return;
          }
        }
      }
    }
  }
  return;
}



// --- FUN_0082ca80 @ 0082ca80 (63 bytes) ---

undefined4 FUN_0082ca80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 - 0x44dU < 0x140) {
    FUN_0082aef0(iVar1);
    FUN_0082afa0(iVar1);
    FUN_0082c880(1);
  }
  return 1;
}



// --- FUN_0082cad0 @ 0082cad0 (175 bytes) ---

undefined4 __thiscall FUN_0082cad0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c5be;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  ExceptionList = &local_10;
  FUN_0082aef0(uVar1);
  FUN_0082afa0(uVar1);
  if (3 < DAT_00d772a0) {
    uVar3 = 5;
    FUN_00604210(5);
    cVar2 = FUN_0067ef70(uVar3);
    if (((cVar2 != '\0') && (0x578 < uVar1)) && (uVar1 < 0x461)) {
      uVar3 = FUN_00409840(&DAT_00c4f132);
      local_8 = 0;
      FUN_006d23b0(7,(int)*(short *)(param_1 + 0x1a8),uVar3,0,0,0,0xffffffff);
      FUN_006703d0();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0082cb80 @ 0082cb80 (1520 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0082cb80(int *param_1)

{
  char cVar1;
  undefined2 uVar2;
  DWORD DVar3;
  short sVar4;
  int *piVar5;
  DWORD DVar6;
  DWORD DVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 ******ppppppuVar10;
  undefined4 uVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  undefined4 *****local_74 [4];
  uint local_64;
  uint local_60;
  uint local_5c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c5e8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  (**(code **)(*param_1 + 0xb4))();
  iVar16 = 1;
  local_1c = 1;
  iVar15 = local_1c;
  if ('\x01' < DAT_00d7729c) {
    do {
      (**(code **)(*param_1 + 0xac))(iVar16);
      iVar16 = iVar16 + 1;
      iVar15 = iVar16;
    } while (iVar16 < DAT_00d7729c);
  }
  local_1c = iVar15;
  FUN_009ecf20(0xd);
  local_20 = (uint)(short)param_1[0x3c];
  iVar15 = param_1[0x53];
  local_34 = local_20 + 5;
  if (iVar15 == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = param_1[0x54] - iVar15 >> 5;
  }
  if (iVar16 <= local_34) {
    if (iVar15 == 0) {
      local_34 = 0;
    }
    else {
      local_34 = param_1[0x54] - iVar15 >> 5;
    }
    local_34 = local_34 + -1;
  }
  local_18 = 0;
  if ((int)local_20 <= local_34) {
    local_38 = (local_1c + 4) * 100;
    local_28 = local_20 << 5;
    do {
      piVar5 = local_14;
      if ((local_14[0x53] == 0) || ((uint)(local_14[0x54] - local_14[0x53] >> 5) <= local_20)) {
        FUN_004dd294();
      }
      iVar15 = piVar5[0x53] + local_28;
      local_60 = 0xf;
      local_64 = 0;
      local_74[0] = (undefined4 *****)((uint)local_74[0] & 0xffffff00);
      FUN_004095b0(iVar15,0,0xffffffff);
      local_5c = *(uint *)(iVar15 + 0x1c);
      local_8 = 0;
      local_2c = FUN_00455150("main.dds");
      local_8._0_1_ = 1;
      local_30 = FUN_009bbd10(&local_2c,1);
      iVar15 = local_2c;
      local_8._0_1_ = 0;
      if (local_2c != 0) {
        uVar2 = *(undefined2 *)(local_2c + -2);
        piVar5 = (int *)(local_2c + -8);
        LOCK();
        iVar16 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar16 == 2) {
          DVar6 = GetCurrentThreadId();
          do {
            DVar7 = 0;
            LOCK();
            DVar3 = DVar6;
            if (DAT_00d5a270 != 0) {
              DVar7 = DAT_00d5a270;
              DVar3 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar3;
            UNLOCK();
          } while (DVar7 != 0);
          FUN_00455030(iVar15,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      local_24 = (short)local_18 + local_38;
      iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1b0);
      uVar14 = local_64;
      if (*(uint *)(iVar15 + 0x18) < 0x10) {
        pcVar13 = (char *)(iVar15 + 4);
      }
      else {
        pcVar13 = *(char **)(iVar15 + 4);
      }
      pcVar8 = pcVar13;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar9 = (int)pcVar8 - (int)(pcVar13 + 1);
      uVar12 = local_64;
      if (uVar9 <= local_64) {
        uVar12 = uVar9;
      }
      ppppppuVar10 = (undefined4 ******)local_74[0];
      if (local_60 < 0x10) {
        ppppppuVar10 = local_74;
      }
      iVar15 = FUN_004fe2e0(ppppppuVar10,pcVar13,uVar12);
      if (((iVar15 == 0) && (uVar9 <= uVar14)) && (uVar14 == uVar9)) {
LAB_0082cf5e:
        iVar15 = local_24;
        if (local_14[1] != 0) {
          uVar20 = 0;
          pTVar19 = &CPicture::RTTI_Type_Descriptor;
          pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar17 = 0;
          uVar11 = FUN_009c0700(local_24);
          piVar5 = (int *)___RTDynamicCast(uVar11,uVar17,pTVar18,pTVar19,uVar20);
          if (piVar5 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar15);
          }
          else {
            (**(code **)(*piVar5 + 0x38))(0);
          }
        }
      }
      else {
        iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1c1);
        uVar14 = local_64;
        if (*(uint *)(iVar15 + 0x18) < 0x10) {
          pcVar13 = (char *)(iVar15 + 4);
        }
        else {
          pcVar13 = *(char **)(iVar15 + 4);
        }
        pcVar8 = pcVar13;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        uVar9 = (int)pcVar8 - (int)(pcVar13 + 1);
        uVar12 = local_64;
        if (uVar9 <= local_64) {
          uVar12 = uVar9;
        }
        ppppppuVar10 = (undefined4 ******)local_74[0];
        if (local_60 < 0x10) {
          ppppppuVar10 = local_74;
        }
        iVar16 = FUN_004fe2e0(ppppppuVar10,pcVar13,uVar12);
        iVar15 = local_24;
        if (((iVar16 == 0) && (uVar9 <= uVar14)) && (uVar14 == uVar9)) goto LAB_0082cf5e;
        if ((local_5c & 0x80) == 0) {
          if (local_14[1] != 0) {
            uVar20 = 0;
            pTVar19 = &CPicture::RTTI_Type_Descriptor;
            pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar17 = 0;
            uVar11 = FUN_009c0700(local_24);
            piVar5 = (int *)___RTDynamicCast(uVar11,uVar17,pTVar18,pTVar19,uVar20);
            if (piVar5 != (int *)0x0) {
              FUN_009c4920(local_30);
              uVar11 = FUN_009d7950(_DAT_00c9e6c4,_DAT_00c9e354,_DAT_00c9e6c8,_DAT_00c9b850);
              local_8 = CONCAT31(local_8._1_3_,3);
              (**(code **)(*piVar5 + 0x34))(uVar11);
              goto LAB_0082cf33;
            }
            FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar15);
          }
        }
        else if (local_14[1] != 0) {
          uVar20 = 0;
          pTVar19 = &CPicture::RTTI_Type_Descriptor;
          pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar17 = 0;
          uVar11 = FUN_009c0700(local_24);
          piVar5 = (int *)___RTDynamicCast(uVar11,uVar17,pTVar18,pTVar19,uVar20);
          if (piVar5 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar15);
          }
          else {
            FUN_009c4920(local_30);
            uVar11 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,_DAT_00c9b850);
            local_8 = CONCAT31(local_8._1_3_,2);
            (**(code **)(*piVar5 + 0x34))(uVar11);
LAB_0082cf33:
            local_8 = local_8 & 0xffffff00;
            FUN_009d79a0();
            (**(code **)(*piVar5 + 0x38))(1);
          }
        }
      }
      local_18 = local_18 + 1;
      if (0xf < local_60) {
        local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_74[0]);
      }
      local_8 = 0xffffffff;
      local_28 = local_28 + 0x20;
      local_20 = local_20 + 1;
      local_74[0] = (undefined4 *****)((uint)local_74[0] & 0xffffff00);
      local_64 = 0;
      local_60 = 0xf;
    } while ((int)local_20 <= local_34);
  }
  FUN_009ecf70(DAT_00d4499c);
  if ((short)local_18 < 6) {
    iVar15 = (local_1c + 4) * 100 + (int)(short)local_18;
    uVar14 = 6U - local_18 & 0xffff;
    do {
      if (local_14[1] != 0) {
        uVar20 = 0;
        pTVar19 = &CPicture::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        uVar11 = FUN_009c0700(iVar15);
        piVar5 = (int *)___RTDynamicCast(uVar11,uVar17,pTVar18,pTVar19,uVar20);
        if (piVar5 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar15);
        }
        else {
          (**(code **)(*piVar5 + 0x38))(0);
        }
      }
      iVar15 = iVar15 + 1;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  if (local_1c < 5) {
    iVar15 = (local_1c + 5) * 100;
    do {
      iVar16 = 6;
      local_28 = iVar15;
      do {
        if (local_14[1] != 0) {
          uVar20 = 0;
          pTVar19 = &CPicture::RTTI_Type_Descriptor;
          pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar17 = 0;
          uVar11 = FUN_009c0700(iVar15);
          piVar5 = (int *)___RTDynamicCast(uVar11,uVar17,pTVar18,pTVar19,uVar20);
          if (piVar5 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar15);
          }
          else {
            (**(code **)(*piVar5 + 0x38))(0);
          }
        }
        iVar15 = iVar15 + 1;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      iVar15 = local_28 + 100;
      local_28 = iVar15;
    } while (iVar15 < 1000);
  }
  piVar5 = local_14;
  if ((short)local_14[0x3c] + -1 < 0) {
    uVar11 = 3;
  }
  else {
    uVar11 = 0;
  }
  FUN_009c0f00(uVar11);
  if (piVar5[0x53] == 0) {
    sVar4 = 0;
  }
  else {
    sVar4 = (short)(piVar5[0x54] - piVar5[0x53] >> 5);
  }
  if ((short)piVar5[0x3c] + 1 < (int)(short)(sVar4 + -5)) {
    uVar11 = 0;
  }
  else {
    uVar11 = 3;
  }
  FUN_009c0f00(uVar11);
  ExceptionList = local_10;
  return;
}



// --- FUN_0082d180 @ 0082d180 (829 bytes) ---

int FUN_0082d180(int param_1,undefined4 ****param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined1 local_f4 [4];
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_ac;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  undefined4 ***local_84 [4];
  undefined4 local_74;
  uint local_70;
  undefined4 ***local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0c639;
  local_10 = ExceptionList;
  local_18 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8c = (int)param_2 >> 0x1f;
  local_90 = (int)param_2;
  local_8 = 0;
  local_18 = 1;
  iVar2 = FUN_00a2e2e8(local_f4,&local_90);
  if (iVar2 == 0) {
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x346);
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      local_14 = local_14 + 4;
    }
    else {
      local_14 = *(int *)(local_14 + 4);
    }
    FUN_004ff490("%s1,%s2,%s3,%s4");
    local_8 = 1;
    if (local_e4 + 1 < 10) {
      ppuVar5 = &PTR_LAB_00c9b114;
    }
    else {
      ppuVar5 = (undefined **)&DAT_00c48228;
    }
    pcVar3 = (char *)FUN_004fea80(ppuVar5,local_e4 + 1);
    local_54 = 0xf;
    local_58 = 0;
    local_68[0] = (undefined4 ***)((uint)local_68[0] & 0xffffff00);
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
    local_8._0_1_ = 2;
    if (local_e8 < 10) {
      ppuVar5 = &PTR_LAB_00c9b114;
    }
    else {
      ppuVar5 = (undefined **)&DAT_00c48228;
    }
    pcVar3 = (char *)FUN_004fea80(ppuVar5,local_e8);
    local_38 = 0xf;
    local_3c = 0;
    local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
    local_8._0_1_ = 3;
    if (local_ec < 10) {
      ppuVar5 = &PTR_LAB_00c9b114;
    }
    else {
      ppuVar5 = (undefined **)&DAT_00c48228;
    }
    pcVar3 = (char *)FUN_004fea80(ppuVar5,local_ec);
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
    local_8._0_1_ = 4;
    if (local_f0 < 10) {
      ppuVar5 = &PTR_LAB_00c9b114;
    }
    else {
      ppuVar5 = (undefined **)&DAT_00c48228;
    }
    pcVar3 = (char *)FUN_004fea80(ppuVar5,local_f0);
    local_70 = 0xf;
    local_74 = 0;
    local_84[0] = (undefined4 ***)((uint)local_84[0] & 0xffffff00);
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
    local_8 = CONCAT31(local_8._1_3_,5);
    if (local_54 < 0x10) {
      param_2 = local_68;
    }
    else {
      param_2 = (undefined4 ****)local_68[0];
    }
    FUN_0084c690(&param_2);
    if (local_38 < 0x10) {
      param_2 = local_4c;
    }
    else {
      param_2 = (undefined4 ****)local_4c[0];
    }
    FUN_0084c690(&param_2);
    if (local_1c < 0x10) {
      param_2 = local_30;
    }
    else {
      param_2 = (undefined4 ****)local_30[0];
    }
    FUN_0084c690(&param_2);
    if (local_70 < 0x10) {
      param_2 = local_84;
    }
    else {
      param_2 = (undefined4 ****)local_84[0];
    }
    FUN_0084c690(&param_2);
    FUN_004fef90(param_1,local_14);
    if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_84[0]);
    }
    local_70 = 0xf;
    local_74 = 0;
    local_84[0] = (undefined4 ***)((uint)local_84[0] & 0xffffff00);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c[0]);
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68[0]);
    }
    local_54 = 0xf;
    local_58 = 0;
    local_68[0] = (undefined4 ***)((uint)local_68[0] & 0xffffff00);
    if (local_9c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_9c);
    }
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    if (local_ac != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_ac);
    }
  }
  else {
    FUN_004fe8f0(0,"FamilyWnd:[Get Schedule date error]","UI.log","..\\FamilyAffairWnd.cpp",0x3e2);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0082d4e0 @ 0082d4e0 (485 bytes) ---

void __thiscall FUN_0082d4e0(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_40 [36];
  int local_1c;
  int local_18;
  uint local_14 [2];
  uint local_c;
  int local_8;
  
  uVar4 = *(uint *)(param_1 + 400);
  if (uVar4 < *(uint *)(param_1 + 0x18c)) {
    FUN_004dd294();
  }
  local_14[0] = *(uint *)(param_1 + 0x18c);
  if (*(uint *)(param_1 + 400) < local_14[0]) {
    FUN_004dd294();
  }
  FUN_00754a00(&local_1c,param_1 + 0x188,local_14[0],param_1 + 0x188,uVar4);
  local_18 = **(int **)(param_1 + 0x180);
  local_1c = param_1 + 0x17c;
  while( true ) {
    iVar1 = local_1c;
    local_c = *(int *)(param_1 + 0x180);
    if ((local_1c == 0) || (local_1c != param_1 + 0x17c)) {
      FUN_004dd294();
    }
    if (local_18 == local_c) break;
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (local_18 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    local_14[0] = *(uint *)(local_18 + 0x10);
    if (local_14[0] != 0) {
      FUN_0084c690(local_14);
    }
    FUN_00b36cd0();
  }
  uVar4 = 0;
LAB_0082d58e:
  iVar1 = *(int *)(param_1 + 0x18c);
  if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= uVar4)) {
    return;
  }
  local_14[0] = uVar4;
  local_c = uVar4;
  if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= uVar4)) {
    FUN_004dd294();
  }
  local_18 = *(int *)(*(int *)(param_1 + 0x18c) + uVar4 * 4);
  local_8 = local_18;
  if (local_18 != 0) {
    uVar2 = uVar4 + 1;
    local_8 = local_18;
LAB_0082d5e0:
    do {
      uVar3 = uVar2;
      uVar2 = local_c;
      iVar1 = *(int *)(param_1 + 0x18c);
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= uVar3))
      goto LAB_0082d671;
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x18c) + uVar3 * 4);
      if (iVar1 != 0) {
        FUN_006d1670(local_40,*(undefined4 *)(local_8 + 4));
        FUN_006d1670(local_40,*(undefined4 *)(iVar1 + 4));
        if (param_2 == '\0') {
          if (*(int *)(iVar1 + 4) < *(int *)(local_8 + 4)) {
            local_c = uVar3;
            local_8 = iVar1;
          }
        }
        else if (*(int *)(local_8 + 4) < *(int *)(iVar1 + 4)) {
          uVar2 = uVar3 + 1;
          uVar4 = local_14[0];
          local_c = uVar3;
          local_8 = iVar1;
          goto LAB_0082d5e0;
        }
      }
      uVar2 = uVar3 + 1;
      uVar4 = local_14[0];
    } while( true );
  }
  goto LAB_0082d6b7;
LAB_0082d671:
  if (local_c != uVar4) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= local_c)) {
      FUN_004dd294();
    }
    *(int *)(*(int *)(param_1 + 0x18c) + uVar2 * 4) = local_18;
  }
  if ((*(int *)(param_1 + 0x18c) == 0) ||
     ((uint)(*(int *)(param_1 + 400) - *(int *)(param_1 + 0x18c) >> 2) <= uVar4)) {
    FUN_004dd294();
  }
  *(int *)(*(int *)(param_1 + 0x18c) + uVar4 * 4) = local_8;
LAB_0082d6b7:
  uVar4 = uVar4 + 1;
  goto LAB_0082d58e;
}



// --- FUN_0082d6d0 @ 0082d6d0 (630 bytes) ---

void __thiscall FUN_0082d6d0(int param_1,char param_2)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_24 [4];
  short *local_20;
  int local_1c;
  short *local_18;
  short *local_10;
  uint local_c;
  uint local_8;
  
  uVar3 = *(uint *)(param_1 + 400);
  if (uVar3 < *(uint *)(param_1 + 0x18c)) {
    FUN_004dd294();
  }
  local_20 = *(short **)(param_1 + 0x18c);
  if (*(short **)(param_1 + 400) < local_20) {
    FUN_004dd294();
  }
  FUN_00754a00(local_24,param_1 + 0x188,local_20,param_1 + 0x188,uVar3);
  local_18 = (short *)**(undefined4 **)(param_1 + 0x180);
  local_1c = param_1 + 0x17c;
  while( true ) {
    iVar2 = local_1c;
    local_10 = *(short **)(param_1 + 0x180);
    if ((local_1c == 0) || (local_1c != param_1 + 0x17c)) {
      FUN_004dd294();
    }
    if (local_18 == local_10) break;
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (local_18 == *(short **)(iVar2 + 4)) {
      FUN_004dd294();
    }
    local_20 = *(short **)(local_18 + 8);
    if (local_20 != (short *)0x0) {
      FUN_0084c690(&local_20);
    }
    FUN_00b36cd0();
  }
  local_8 = 0;
  do {
    uVar3 = local_8;
    iVar2 = *(int *)(param_1 + 0x18c);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar2 >> 2) <= local_8)) {
      return;
    }
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar2 >> 2) <= local_8)) {
      FUN_004dd294();
    }
    psVar1 = *(short **)(*(int *)(param_1 + 0x18c) + uVar3 * 4);
    local_18 = psVar1;
    if (psVar1 != (short *)0x0) {
      iVar2 = FUN_00604210();
      local_10 = *(short **)(iVar2 + 0x374);
      uVar3 = (uint)*psVar1;
      iVar2 = *(int *)(param_1 + 0x19c);
      if (param_2 == '\0') {
        if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x1a0) - iVar2 >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        uVar4 = local_8;
        if ((*(uint *)(*(int *)(param_1 + 0x19c) + uVar3 * 4) & (uint)local_10) != 0)
        goto LAB_0082d84b;
      }
      else {
        if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x1a0) - iVar2 >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        uVar4 = local_8;
        if ((*(uint *)(*(int *)(param_1 + 0x19c) + uVar3 * 4) & (uint)local_10) == 0) {
LAB_0082d84b:
          do {
            do {
              iVar2 = *(int *)(param_1 + 0x18c);
              uVar4 = uVar4 + 1;
              local_c = uVar4;
              if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar2 >> 2) <= uVar4))
              goto LAB_0082d90d;
              if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar2 >> 2) <= uVar4)) {
                FUN_004dd294();
              }
              local_20 = *(short **)(*(int *)(param_1 + 0x18c) + uVar4 * 4);
            } while (local_20 == (short *)0x0);
            uVar3 = (uint)*local_20;
            iVar2 = *(int *)(param_1 + 0x19c);
            if (param_2 == '\0') {
              if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x1a0) - iVar2 >> 2) <= uVar3)) {
                FUN_004dd294();
              }
              uVar3 = *(uint *)(*(int *)(param_1 + 0x19c) + uVar3 * 4) & (uint)local_10;
              uVar4 = local_c;
            }
            else {
              if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x1a0) - iVar2 >> 2) <= uVar3)) {
                FUN_004dd294();
              }
              uVar3 = *(uint *)(*(int *)(param_1 + 0x19c) + uVar3 * 4) & (uint)local_10;
              uVar4 = local_c;
            }
          } while (uVar3 != 0);
          local_c = uVar4;
          if ((*(int *)(param_1 + 0x18c) == 0) ||
             ((uint)(*(int *)(param_1 + 400) - *(int *)(param_1 + 0x18c) >> 2) <= uVar4)) {
            FUN_004dd294();
          }
          *(short **)(*(int *)(param_1 + 0x18c) + local_c * 4) = local_18;
          if ((*(int *)(param_1 + 0x18c) == 0) ||
             ((uint)(*(int *)(param_1 + 400) - *(int *)(param_1 + 0x18c) >> 2) <= local_8)) {
            FUN_004dd294();
          }
          *(short **)(*(int *)(param_1 + 0x18c) + local_8 * 4) = local_20;
        }
      }
    }
LAB_0082d90d:
    local_8 = local_8 + 1;
  } while( true );
}



// --- FUN_0082d950 @ 0082d950 (523 bytes) ---

void __thiscall FUN_0082d950(int param_1,char param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int local_20;
  uint local_1c;
  uint local_18 [2];
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar8 = *(uint *)(param_1 + 400);
  if (uVar8 < *(uint *)(param_1 + 0x18c)) {
    FUN_004dd294();
  }
  local_18[0] = *(uint *)(param_1 + 0x18c);
  if (*(uint *)(param_1 + 400) < local_18[0]) {
    FUN_004dd294();
  }
  FUN_00754a00(&local_20,param_1 + 0x188,local_18[0],param_1 + 0x188,uVar8);
  local_1c = **(uint **)(param_1 + 0x180);
  local_20 = param_1 + 0x17c;
  while( true ) {
    iVar5 = local_20;
    local_10 = *(uint *)(param_1 + 0x180);
    if ((local_20 == 0) || (local_20 != param_1 + 0x17c)) {
      FUN_004dd294();
    }
    if (local_1c == local_10) break;
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (local_1c == *(uint *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    local_18[0] = *(uint *)(local_1c + 0x10);
    if (local_18[0] != 0) {
      FUN_0084c690(local_18);
    }
    FUN_00b36cd0();
  }
  local_10 = 0;
LAB_0082da01:
  uVar8 = local_10;
  iVar5 = *(int *)(param_1 + 0x18c);
  if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar5 >> 2) <= local_10)) {
    return;
  }
  local_c = local_10;
  if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar5 >> 2) <= local_10)) {
    FUN_004dd294();
  }
  local_18[0] = *(uint *)(*(int *)(param_1 + 0x18c) + uVar8 * 4);
  local_1c = uVar8 + 1;
  uVar3 = local_1c;
  local_8 = local_18[0];
LAB_0082da50:
  do {
    uVar7 = uVar3;
    uVar3 = local_c;
    iVar5 = *(int *)(param_1 + 0x18c);
    if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar5 >> 2) <= uVar7)) break;
    if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar5 >> 2) <= uVar7)) {
      FUN_004dd294();
    }
    uVar2 = *(uint *)(*(int *)(param_1 + 0x18c) + uVar7 * 4);
    uVar8 = local_10;
    if ((local_18[0] != 0) && (uVar2 != 0)) {
      if (*(uint *)(uVar2 + 0x58) < 0x10) {
        pbVar6 = (byte *)(uVar2 + 0x44);
      }
      else {
        pbVar6 = *(byte **)(uVar2 + 0x44);
      }
      if (*(uint *)(local_8 + 0x58) < 0x10) {
        pbVar4 = (byte *)(local_8 + 0x44);
      }
      else {
        pbVar4 = *(byte **)(local_8 + 0x44);
      }
      do {
        bVar1 = *pbVar4;
        bVar9 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_0082dad2:
          iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_0082dad7;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar9 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_0082dad2;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_0082dad7:
      if (param_2 == '\0') {
        if (iVar5 < 0) {
          local_c = uVar7;
          local_8 = uVar2;
        }
      }
      else if (0 < iVar5) {
        uVar3 = uVar7 + 1;
        local_c = uVar7;
        local_8 = uVar2;
        goto LAB_0082da50;
      }
    }
    uVar3 = uVar7 + 1;
  } while( true );
  if (local_c != uVar8) {
    if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar5 >> 2) <= local_c)) {
      FUN_004dd294();
    }
    *(uint *)(*(int *)(param_1 + 0x18c) + uVar3 * 4) = local_18[0];
  }
  if ((*(int *)(param_1 + 0x18c) == 0) ||
     ((uint)(*(int *)(param_1 + 400) - *(int *)(param_1 + 0x18c) >> 2) <= uVar8)) {
    FUN_004dd294();
  }
  local_10 = local_1c;
  *(uint *)(*(int *)(param_1 + 0x18c) + uVar8 * 4) = local_8;
  goto LAB_0082da01;
}



// --- FUN_0082db70 @ 0082db70 (1424 bytes) ---

void __fastcall FUN_0082db70(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  short *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c653;
  local_10 = ExceptionList;
  uVar7 = 0;
  iVar6 = 0x4b1;
  ExceptionList = &local_10;
  local_14 = param_1;
  do {
    iVar2 = *(int *)(param_1 + 0x18c);
    local_20 = uVar7;
    local_1c = iVar6;
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar2 >> 2) <= uVar7)) {
      if (uVar7 + 0x44d < 0x461) {
        iVar6 = uVar7 + 0x4b1;
        do {
          if (*(int *)(param_1 + 4) != 0) {
            uVar11 = 0;
            pTVar10 = &CText::RTTI_Type_Descriptor;
            pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar8 = 0;
            uVar3 = FUN_009c0700(iVar6 + 200);
            piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
            if (piVar4 == (int *)0x0) {
              FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar6 + 200);
            }
            else {
              (**(code **)(*piVar4 + 0x38))(0);
            }
            param_1 = local_14;
            if (*(int *)(local_14 + 4) != 0) {
              uVar11 = 0;
              pTVar10 = &CText::RTTI_Type_Descriptor;
              pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar8 = 0;
              uVar3 = FUN_009c0700(iVar6);
              piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
              if (piVar4 == (int *)0x0) {
                FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar6);
              }
              else {
                (**(code **)(*piVar4 + 0x38))(0);
              }
              param_1 = local_14;
              if (*(int *)(local_14 + 4) != 0) {
                uVar11 = 0;
                pTVar10 = &CText::RTTI_Type_Descriptor;
                pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar8 = 0;
                uVar3 = FUN_009c0700(iVar6 + -100);
                piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
                if (piVar4 == (int *)0x0) {
                  FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar6 + -100);
                }
                else {
                  (**(code **)(*piVar4 + 0x38))(0);
                }
                param_1 = local_14;
                if (*(int *)(local_14 + 4) != 0) {
                  uVar11 = 0;
                  pTVar10 = &CText::RTTI_Type_Descriptor;
                  pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar8 = 0;
                  uVar3 = FUN_009c0700(iVar6 + 100);
                  piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
                  if (piVar4 == (int *)0x0) {
                    FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar6 + 100);
                    param_1 = local_14;
                  }
                  else {
                    (**(code **)(*piVar4 + 0x38))(0);
                    param_1 = local_14;
                  }
                }
              }
            }
          }
          uVar7 = iVar6 - 99;
          iVar6 = iVar6 + 1;
        } while (uVar7 < 0x461);
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar3 = FUN_009c0700(0x1c);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyAffairWnd.cpp",0x1c);
        }
        else {
          iVar6 = *piVar4;
          uVar3 = FUN_004fea80(&DAT_00c48228,0x14 - *(int *)(param_1 + 0x184),DAT_00d44290,1);
          (**(code **)(iVar6 + 0x48))(uVar3);
        }
      }
      FUN_0082c190();
      ExceptionList = local_10;
      return;
    }
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar2 >> 2) <= uVar7)) {
      FUN_004dd294();
    }
    local_18 = *(short **)(*(int *)(param_1 + 0x18c) + uVar7 * 4);
    if (local_18 != (short *)0x0) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar3 = FUN_009c0700(iVar6 + -100);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar6 + -100);
        }
        else {
          if (*(int *)(param_1 + 0x19c) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c) >> 2;
          }
          if ((uint)(int)*local_18 < uVar7) {
            iVar6 = FUN_00604210();
            uVar7 = *(uint *)(iVar6 + 0x374);
            sVar1 = *local_18;
            if ((*(int *)(local_14 + 0x19c) == 0) ||
               ((uint)(*(int *)(local_14 + 0x1a0) - *(int *)(local_14 + 0x19c) >> 2) <=
                (uint)(int)sVar1)) {
              FUN_004dd294();
            }
            if ((*(uint *)(*(int *)(local_14 + 0x19c) + sVar1 * 4) & uVar7) == 0) {
              iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26b5);
              if (*(uint *)(iVar6 + 0x18) < 0x10) {
                iVar6 = iVar6 + 4;
              }
              else {
                iVar6 = *(int *)(iVar6 + 4);
              }
              (**(code **)(*piVar4 + 0x48))(iVar6,DAT_00d44290,1);
              uVar3 = 1;
            }
            else {
              uVar3 = 0;
            }
            (**(code **)(*piVar4 + 0x38))(uVar3);
            param_1 = local_14;
          }
        }
      }
      iVar6 = local_1c;
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar3 = FUN_009c0700(local_1c);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar6);
        }
        else {
          local_24 = 0xf;
          local_28 = 0;
          local_38 = local_38 & 0xffffff00;
          FUN_004096a0(&DAT_00c5747c,3);
          psVar5 = local_18;
          local_8 = 0;
          FUN_004ff130(local_18 + 4,local_3c,0x22);
          local_8 = 0xffffffff;
          if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_38);
          }
          if (*(uint *)(psVar5 + 0x10) < 0x10) {
            psVar5 = psVar5 + 6;
          }
          else {
            psVar5 = *(short **)(psVar5 + 6);
          }
          (**(code **)(*piVar4 + 0x48))(psVar5,DAT_00d44290,1);
          (**(code **)(*piVar4 + 0x38))(1);
          piVar4[7] = (int)*local_18;
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        iVar6 = local_1c + 100;
        uVar3 = FUN_009c0700(iVar6);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar6);
        }
        else {
          if (*(uint *)(local_18 + 0x2c) < 0x10) {
            psVar5 = local_18 + 0x22;
          }
          else {
            psVar5 = *(short **)(local_18 + 0x22);
          }
          (**(code **)(*piVar4 + 0x48))(psVar5,DAT_00d44290,1);
          (**(code **)(*piVar4 + 0x38))(1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        iVar6 = local_1c + 200;
        uVar3 = FUN_009c0700(iVar6);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyAffairWnd.cpp",iVar6);
        }
        else {
          iVar6 = FUN_0082d180(local_58,*(undefined4 *)(local_18 + 2));
          local_8 = 1;
          if (*(uint *)(iVar6 + 0x18) < 0x10) {
            iVar6 = iVar6 + 4;
          }
          else {
            iVar6 = *(int *)(iVar6 + 4);
          }
          (**(code **)(*piVar4 + 0x48))(iVar6,DAT_00d44290,1);
          local_8 = 0xffffffff;
          if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_54);
          }
          local_40 = 0xf;
          local_44 = 0;
          local_54 = local_54 & 0xffffff00;
          (**(code **)(*piVar4 + 0x38))(1);
        }
      }
    }
    uVar7 = local_20 + 1;
    iVar6 = local_1c + 1;
  } while( true );
}



// --- FUN_0082e110 @ 0082e110 (479 bytes) ---

undefined4 * __thiscall FUN_0082e110(undefined4 *param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c6d1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009957a0();
  local_8 = 0;
  *param_1 = CFamilyAffairWnd::vftable;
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
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  *(undefined2 *)((int)param_1 + 0xf2) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x3e,0x10,5,FUN_009d7930,FUN_009d79a0);
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  *(undefined1 *)(param_1 + 0x5a) = 1;
  *(undefined1 *)((int)param_1 + 0x169) = 1;
  *(undefined1 *)((int)param_1 + 0x16a) = 1;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  local_8._0_1_ = 4;
  iVar1 = FUN_00b28680();
  param_1[0x60] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x60] + 4) = param_1[0x60];
  *(undefined4 *)param_1[0x60] = param_1[0x60];
  *(undefined4 *)(param_1[0x60] + 8) = param_1[0x60];
  param_1[0x61] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  local_8 = CONCAT31(local_8._1_3_,7);
  *(undefined2 *)(param_1 + 0x6a) = 0xffff;
  FUN_009c0290(param_2);
  if (param_2 == 0x23) {
    DAT_00d77298 = param_1;
  }
  param_2 = 0;
  FUN_006a4260(0x14,&param_2);
  param_2 = 0;
  do {
    if ((param_1[0x67] == 0) || ((uint)((int)(param_1[0x68] - param_1[0x67]) >> 2) <= param_2)) {
      FUN_004dd294();
    }
    bVar2 = (byte)param_2;
    param_2 = param_2 + 1;
    *(int *)(param_1[0x67] + -4 + param_2 * 4) = 1 << (bVar2 & 0x1f);
  } while (param_2 < 0x14);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0082e2f0 @ 0082e2f0 (186 bytes) ---

void __fastcall FUN_0082e2f0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0c74f;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CFamilyAffairWnd::vftable;
  local_8 = 7;
  local_14 = param_1;
  if (DAT_00d77298 == param_1) {
    FUN_0082fc10(param_1 + 0x5f);
    DAT_00d77298 = (undefined4 *)0x0;
  }
  if (param_1[0x67] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x67]);
  }
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  if (param_1[99] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[99]);
  }
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_00b2a000(local_1c,param_1 + 0x5f,*(undefined4 *)param_1[0x60],param_1 + 0x5f,
               (undefined4 *)param_1[0x60]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x60]);
}



