// === GrandFantasia.exe FULL DECOMPILE batch_0344.c (funcs 13721..13760 / 52225) ===

// --- FUN_00736fa0 @ 00736fa0 (5 bytes) ---

undefined1 FUN_00736fa0(void)

{
  return 1;
}



// --- FUN_00736fb0 @ 00736fb0 (36 bytes) ---

undefined4 __thiscall FUN_00736fb0(int param_1,uint param_2)

{
  if ((2000 < param_2) && (param_2 <= *(uint *)(param_1 + 0xbc))) {
    return 1;
  }
  return 0;
}



// --- FUN_00736fe0 @ 00736fe0 (27 bytes) ---

bool FUN_00736fe0(int param_1)

{
  return param_1 - 3000U < 5;
}



// --- FUN_00737000 @ 00737000 (37 bytes) ---

undefined4 FUN_00737000(undefined4 param_1,undefined4 param_2)

{
  FUN_00604210();
  FUN_00699ec0(param_1,param_2,1,4);
  return 1;
}



// --- FUN_00737060 @ 00737060 (35 bytes) ---

int FUN_00737060(ushort param_1)

{
  if (4 < param_1 - 3000) {
    return 0xffff;
  }
  return param_1 - 3000;
}



// --- FUN_00737090 @ 00737090 (39 bytes) ---

int __thiscall FUN_00737090(int param_1,short param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if ((2000 < uVar1) && (uVar1 <= *(uint *)(param_1 + 0xbc))) {
    return uVar1 - 0x7d1;
  }
  return CONCAT22(param_2 >> 0xf,0xffff);
}



// --- FUN_007370c0 @ 007370c0 (106 bytes) ---

void FUN_007370c0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) != 0) {
    cVar1 = FUN_00692230(4,param_1,&local_10,&local_14);
    if (cVar1 != '\0') {
      cVar1 = FUN_00692230(4,param_2,&local_8,&local_c);
      if (cVar1 != '\0') {
        FUN_00698920(4,local_14,local_10,4,local_c,local_8);
      }
    }
  }
  return;
}



// --- FUN_00737130 @ 00737130 (111 bytes) ---

undefined4 __thiscall FUN_00737130(int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if ((2000 < param_2) && (param_2 <= *(int *)(param_1 + 0xbc))) {
    *param_3 = 2;
    return 1;
  }
  if (param_2 - 0xbb9U < 4) {
    FUN_00604210();
    iVar1 = FUN_006948a0(4,param_2 + -3000);
    if (iVar1 != 0) {
      *param_3 = (*(int *)(iVar1 + 0x5c) != 0) + 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_007371b0 @ 007371b0 (95 bytes) ---

void __fastcall FUN_007371b0(int param_1)

{
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0xa4))();
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0xa4))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb4) + 0xa4))();
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  return;
}



// --- FUN_00737210 @ 00737210 (25 bytes) ---

void __fastcall FUN_00737210(int param_1)

{
  if (*(int *)(param_1 + 0xd8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xd8) + 0xac) = 0;
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_00737280 @ 00737280 (70 bytes) ---

void __fastcall FUN_00737280(int param_1)

{
  short sVar1;
  
  if ((*(int *)(param_1 + 0xdc) != 0) &&
     (*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0xb4) = 0, *(int *)(param_1 + 0xd4) == 0)) {
    sVar1 = FUN_006d7620();
    FUN_006d9840(sVar1 + *(short *)(param_1 + 0xd0));
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_007372d0 @ 007372d0 (401 bytes) ---

void __fastcall FUN_007372d0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  local_c = (int *)(**(code **)(*param_1 + 0x20))();
  for (uVar5 = param_1[0x30]; 0x7f0 < uVar5; uVar5 = uVar5 - 1) {
    if (param_1[1] != 0) {
      uVar9 = 0;
      pTVar8 = &CSlot::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar1 = FUN_009c0700(uVar5);
      iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\StorageUI.cpp",uVar5);
      }
      else {
        FUN_009c0a70(iVar2);
      }
    }
  }
  iVar2 = (int)(short)param_1[0x32];
  while( true ) {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      if (param_1[1] != 0) {
        uVar9 = 0;
        pTVar8 = &CPicture::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar1 = FUN_009c0700(0x3ea);
        piVar4 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\StorageUI.cpp",0x3ea);
        }
        else {
          local_14 = *local_c;
          local_10 = local_c[1] + 0xa7;
          (**(code **)(*piVar4 + 0x10))(&local_14);
        }
      }
      return;
    }
    local_8 = (int)(short)((short)iVar2 * 10 + 0x3f3);
    if (param_1[1] != 0) {
      uVar9 = 0;
      pTVar8 = &CPicture::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar1 = FUN_009c0700(local_8);
      iVar3 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\StorageUI.cpp",local_8);
      }
      else {
        FUN_009c0a70(iVar3);
      }
    }
    piVar4 = (int *)param_1[1];
    if (piVar4 == (int *)0x0) break;
    iVar3 = piVar4[2];
    local_14 = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
    local_10 = (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + -0x22;
    (**(code **)(*piVar4 + 0x14))(&local_14);
  }
  return;
}



// --- FUN_00737470 @ 00737470 (28 bytes) ---

undefined4 __thiscall FUN_00737470(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(*(int *)(param_2 + 8) + 4);
  }
  return 1;
}



// --- FUN_00737490 @ 00737490 (105 bytes) ---

void __fastcall FUN_00737490(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar3 = 0x7d1;
  if (2000 < *(uint *)(param_1 + 0xbc)) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CSlot::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(uVar3);
        iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\StorageUI.cpp",uVar3);
        }
        else {
          FUN_009c1790();
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 <= *(uint *)(param_1 + 0xbc));
  }
  return;
}



// --- FUN_00737500 @ 00737500 (207 bytes) ---

void __thiscall FUN_00737500(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar3 = 0x7d1;
  if (2000 < *(uint *)(param_1 + 0xbc)) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CSlot::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(uVar3);
        iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\StorageUI.cpp",uVar3);
        }
        else {
          FUN_009c18f0(param_2);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 <= *(uint *)(param_1 + 0xbc));
  }
  uVar3 = 0xbb9;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(uVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\StorageUI.cpp",uVar3);
      }
      else {
        FUN_009c18f0(param_2);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xbbd);
  return;
}



// --- FUN_007375d0 @ 007375d0 (91 bytes) ---

undefined1 __thiscall FUN_007375d0(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CSlot::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 != 0) {
      return *(undefined1 *)(iVar2 + 0x6d);
    }
    FUN_009bfc70("..\\StorageUI.cpp",param_2);
  }
  return 0;
}



// --- FUN_00737630 @ 00737630 (56 bytes) ---

void __fastcall FUN_00737630(int param_1)

{
  if (*(int *)(param_1 + 0xd8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xd8) + 0xb0) = 0;
  }
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  FUN_009be870();
  FUN_009ce1f0();
  return;
}



// --- FUN_00737670 @ 00737670 (53 bytes) ---

void __thiscall FUN_00737670(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_2 != 0) && (param_2 == *(int *)(param_1 + 0xb0))) {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    FUN_009be850(1,param_4);
  }
  return;
}



// --- FUN_007376b0 @ 007376b0 (109 bytes) ---

void __fastcall FUN_007376b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 3000;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\StorageUI.cpp",iVar3);
      }
      else {
        FUN_009c1790();
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xbbd);
  FUN_00737490();
  return;
}



// --- FUN_00737720 @ 00737720 (173 bytes) ---

undefined4
FUN_00737720(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_2;
  local_8 = param_3;
  cVar1 = FUN_009d02a0(param_1,&local_c,param_4,param_5,param_6,0,0,0);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar3 = (char *)(iVar2 + 4);
  }
  else {
    pcVar3 = *(char **)(iVar2 + 4);
  }
  if ((*pcVar4 != '\0') && (*pcVar3 != '\0')) {
    FUN_009ce5a0(pcVar4,pcVar3,0);
    return 1;
  }
  return 0;
}



// --- FUN_007377d0 @ 007377d0 (299 bytes) ---

undefined4 __thiscall
FUN_007377d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar1 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
  if (cVar1 != '\0') {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    if (iVar4 == 0) {
      uVar5 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\StorageUI.cpp",0x102);
      FUN_004fe8f0(0,uVar5);
    }
    if (iVar3 == 0) {
      uVar5 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\StorageUI.cpp",0x103);
      FUN_004fe8f0(0,uVar5);
    }
    FUN_009ce5a0(iVar3,iVar4,0);
    if ((*(int *)(param_1 + 0xd4) == 0) && (DAT_00d76c38 != 0)) {
      sVar2 = FUN_006d7620();
      FUN_006dd170(sVar2 + *(short *)(param_1 + 0xd0));
    }
    return 1;
  }
  return 0;
}



// --- FUN_00737900 @ 00737900 (217 bytes) ---

void __fastcall FUN_00737900(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0464c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CStorageUI::vftable;
  local_8 = 1;
  FUN_009bfbd0("STORAGE");
  if (((int *)param_1[0x2b] != (int *)0x0) && (DAT_00d76e3c != 0)) {
    (**(code **)(*(int *)param_1[0x2b] + 0xa4))();
  }
  if (((int *)param_1[0x2c] != (int *)0x0) && (DAT_00d76e40 != 0)) {
    (**(code **)(*(int *)param_1[0x2c] + 0xa4))();
  }
  if (((int *)param_1[0x2d] != (int *)0x0) && (DAT_00d76e44 != 0)) {
    (**(code **)(*(int *)param_1[0x2d] + 0xa4))();
  }
  DAT_00d76e48 = 0;
  if (param_1[0x36] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_007379e0 @ 007379e0 (17 bytes) ---

undefined1 __fastcall FUN_007379e0(int param_1)

{
  *(undefined1 *)(param_1 + 0xc4) = 0;
  FUN_007376b0();
  return 0;
}



// --- FUN_00737a00 @ 00737a00 (307 bytes) ---

undefined4 FUN_00737a00(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_c;
  int local_8;
  
  if (((short)param_1 == -1) || (6 < (short)param_1)) {
    return 0;
  }
  FUN_00604210();
  uVar7 = 0;
  uVar6 = 0;
  uVar5 = 0xa09b;
  uVar4 = 0;
  FUN_00604210(0,0xa09b,0,0);
  sVar1 = FUN_006912d0(uVar4,uVar5,uVar6,uVar7);
  uVar7 = 0;
  uVar6 = 0;
  uVar5 = 0xa081;
  uVar4 = 0;
  FUN_00604210(0,0xa081,0,0);
  sVar2 = FUN_006912d0(uVar4,uVar5,uVar6,uVar7);
  if ((short)(sVar1 + sVar2) < 1) {
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2405);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    return 0;
  }
  uVar3 = FUN_006937a0(param_1 + 1);
  if (0x4f1a00 < uVar3) {
    local_c = 3;
    local_8 = FUN_005f96d0(0x2404);
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    return 0;
  }
  FUN_006356a0(param_1,param_2,4);
  return 1;
}



// --- FUN_00737b40 @ 00737b40 (335 bytes) ---

undefined4 FUN_00737b40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  FUN_00604210();
  if ((short)param_4 == 0) {
    return 0;
  }
  iVar2 = 0;
  if (param_1 == 0) {
    iVar2 = FUN_00694510(param_2,param_3);
  }
  else if (param_1 == 4) {
    iVar2 = FUN_006946f0(param_2,param_3);
  }
  else if ((param_1 == 5) && (iVar2 = FUN_006948a0(param_2,param_3), (short)param_2 == 0)) {
    cVar1 = FUN_006920f0(0,param_3);
    if (cVar1 != '\0') {
      return 1;
    }
    local_10 = 1;
    local_c = FUN_005f96d0(0x2379);
    local_8 = 0xc;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
    return 0;
  }
  cVar1 = FUN_00690bb0(*(undefined4 *)(iVar2 + 0x5c));
  if (cVar1 != '\0') {
    cVar1 = FUN_006976b0(*(undefined2 *)(iVar2 + 0x6c),4,param_4);
    if (cVar1 != '\0') {
      return 1;
    }
    local_c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2378);
    if (*(uint *)(local_c + 0x18) < 0x10) {
      local_c = local_c + 4;
    }
    else {
      local_c = *(int *)(local_c + 4);
    }
    local_10 = 1;
    local_8 = 0xc;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
  }
  return 0;
}



// --- FUN_00737c90 @ 00737c90 (253 bytes) ---

void __thiscall FUN_00737c90(int *param_1,int param_2)

{
  char ***_Str;
  uint uVar1;
  undefined1 local_2c [4];
  char **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0465e;
  local_10 = ExceptionList;
  if ((param_1[0x36] == 0) || (param_2 != 0)) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0xa4))();
    ExceptionList = local_10;
    return;
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (char **)((uint)local_28[0] & 0xffffff00);
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009cf100(local_2c);
  _Str = (char ***)local_28[0];
  if (local_14 < 0x10) {
    _Str = local_28;
  }
  uVar1 = _atol((char *)_Str);
  if ((0 < (short)uVar1) && ((short)uVar1 <= (short)param_1[0x35])) {
    FUN_00737670(param_1,param_1[0x34],uVar1 & 0xffff);
    if (param_1[0x36] != 0) {
      *(undefined4 *)(param_1[0x36] + 0xb0) = 0;
    }
    FUN_009ce1f0();
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  }
  (**(code **)(*param_1 + 0xa4))();
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00737d90 @ 00737d90 (257 bytes) ---

undefined4 __thiscall FUN_00737d90(int param_1,uint param_2)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  int local_8;
  
  local_8 = param_1;
  FUN_00604210();
  puVar1 = *(uint **)(param_1 + 0xdc);
  param_2 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (puVar1 < *(uint **)(param_1 + 0xd8)) {
    FUN_004dd294();
  }
  puVar4 = *(uint **)(param_1 + 0xd8);
  if (*(uint **)(param_1 + 0xdc) < puVar4) {
    FUN_004dd294();
  }
  for (; (puVar4 != puVar1 && (*puVar4 != param_2)); puVar4 = puVar4 + 1) {
  }
  puVar1 = *(uint **)(param_1 + 0xdc);
  if (puVar1 < *(uint **)(param_1 + 0xd8)) {
    FUN_004dd294();
  }
  if (param_1 == -0xd4) {
    FUN_004dd294();
  }
  iVar3 = local_8;
  if (puVar4 == puVar1) {
    FUN_007371b0();
    FUN_005ec360();
    cVar2 = FUN_005ec040(4);
    if (((cVar2 == '\0') && (2000 < param_2)) && (param_2 <= *(uint *)(iVar3 + 0xbc))) {
      iVar3 = param_2 - 0x7d1;
      param_2 = 0xffffffff;
      local_8 = -1;
      cVar2 = FUN_00692230(4,iVar3,&param_2,&local_8);
      if (cVar2 != '\0') {
        FUN_00698920(4,local_8,param_2,0,0xffffffff,0xffffffff);
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00737ea0 @ 00737ea0 (333 bytes) ---

void __thiscall FUN_00737ea0(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  uint local_8;
  
  iVar2 = FUN_00604210();
  iVar2 = *(int *)(iVar2 + 0x208);
  if (iVar2 != 0) {
    iVar1 = **(int **)(iVar2 + 0x28);
    local_8 = 0x7d1;
    while( true ) {
      iVar5 = *(int *)(iVar2 + 0x28);
      if (iVar2 == -0x24) {
        FUN_004dd294();
      }
      if (iVar1 == iVar5) break;
      if (iVar2 == -0x24) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(iVar2 + 0x28)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(iVar1 + 0x10);
      if (*(uint *)(param_1 + 0xbc) < local_8) {
        return;
      }
      if (iVar1 == *(int *)(iVar2 + 0x28)) {
        FUN_004dd294();
      }
      if (*(short *)(iVar1 + 0xc) == param_2) {
        for (uVar6 = 0;
            (*(int *)(iVar5 + 8) != 0 &&
            (uVar6 < (uint)(*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2))); uVar6 = uVar6 + 1)
        {
          if (*(int *)(param_1 + 4) != 0) {
            uVar10 = 0;
            pTVar9 = &CSlot::RTTI_Type_Descriptor;
            pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar7 = 0;
            uVar3 = FUN_009c0700(local_8);
            iVar4 = ___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
            if (iVar4 == 0) {
              FUN_009bfc70("..\\StorageUI.cpp",local_8);
            }
            else {
              FUN_009c2810();
              FUN_009c1780();
            }
          }
          local_8 = local_8 + 1;
        }
      }
      else {
        if (*(int *)(iVar5 + 8) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2;
        }
        local_8 = local_8 + iVar5;
      }
      FUN_00b36cd0();
    }
  }
  return;
}



// --- FUN_00737ff0 @ 00737ff0 (197 bytes) ---

undefined4 FUN_00737ff0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_00604210();
  if ((*(int *)(iVar2 + 0x208) == 0) || ((short)param_4 == 0)) {
    return 0;
  }
  if (param_1 == 0) {
    iVar2 = FUN_00694510(param_2,param_3);
  }
  else {
    if (param_1 != 4) {
      return 0;
    }
    iVar2 = FUN_006946f0(param_2,param_3);
  }
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) &&
     (cVar1 = FUN_00690bb0(*(int *)(iVar2 + 0x5c)), cVar1 != '\0')) {
    iVar2 = FUN_006948a0(4,param_4);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) &&
       (cVar1 = FUN_006920f0(4,param_4), cVar1 == '\0')) {
      uVar3 = FUN_00737b40(param_1,param_2,param_3,param_4);
      return uVar3;
    }
    return 1;
  }
  return 0;
}



// --- FUN_007380c0 @ 007380c0 (249 bytes) ---

undefined4
FUN_007380c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  FUN_00604210();
  if ((short)param_4 == 0) {
    return 0;
  }
  iVar3 = 0;
  if (param_1 == 0) {
    iVar3 = FUN_00694510(param_2,param_3);
  }
  else if (param_1 == 4) {
    iVar3 = FUN_006946f0(param_2,param_3);
  }
  cVar1 = FUN_006920f0(param_5,param_4);
  if (cVar1 != '\0') {
    if (((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) &&
       (cVar1 = FUN_006920f0(param_5,param_4), cVar1 == '\0')) {
      uVar2 = FUN_00737b40(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    return 1;
  }
  local_10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2379);
  if (*(uint *)(local_10 + 0x18) < 0x10) {
    local_10 = local_10 + 4;
  }
  else {
    local_10 = *(int *)(local_10 + 4);
  }
  local_14 = 1;
  local_c = 0xc;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
  return 0;
}



// --- FUN_007381c0 @ 007381c0 (211 bytes) ---

void __thiscall FUN_007381c0(int param_1,ushort param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined1 local_10 [4];
  uint *local_c;
  int local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar4 = FUN_009c0700(param_2);
    local_8 = ___RTDynamicCast(uVar4,uVar5,pTVar6,pTVar7,uVar8);
    if (local_8 == 0) {
      FUN_009bfc70("..\\StorageUI.cpp",param_2);
    }
    else {
      puVar1 = *(uint **)(param_1 + 0xdc);
      if (puVar1 < *(uint **)(param_1 + 0xd8)) {
        FUN_004dd294();
      }
      puVar2 = *(uint **)(param_1 + 0xd8);
      puVar3 = puVar2;
      if (*(uint **)(param_1 + 0xdc) < puVar2) {
        FUN_004dd294();
      }
      for (; (puVar3 != puVar1 && (*puVar3 != (uint)param_2)); puVar3 = puVar3 + 1) {
      }
      puVar1 = *(uint **)(param_1 + 0xdc);
      local_c = puVar2;
      if (puVar1 < *(uint **)(param_1 + 0xd8)) {
        FUN_004dd294();
      }
      if (param_1 + 0xd4 == 0) {
        FUN_004dd294();
      }
      if (puVar3 != puVar1) {
        FUN_007cf9e0(local_10,param_1 + 0xd4,puVar3);
      }
      FUN_009c2280(0,1);
    }
  }
  return;
}



// --- FUN_007382a0 @ 007382a0 (110 bytes) ---

void FUN_007382a0(uint param_1)

{
  short sVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  
  FUN_007376b0();
  uVar2 = param_1;
  sVar1 = (short)param_1;
  if ((ushort)(sVar1 - 3000U) < 5) {
    uVar4 = param_1 & 0xffff;
    param_1 = 0;
    cVar3 = FUN_006e3e40(&param_1,uVar4,"..\\StorageUI.cpp");
    if ((cVar3 != '\0') && ((*(int *)(param_1 + 0x1c) != 0 || (sVar1 == 3000)))) {
      FUN_009c2810();
      FUN_009c1780();
      FUN_00737ea0(uVar2 - 3000);
    }
  }
  return;
}



// --- FUN_00738310 @ 00738310 (100 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00738310(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xcc) = *param_2;
  *(undefined4 *)(param_1 + 0xd0) = param_2[1];
  if (DAT_00d779dc == param_1) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
    if (iVar1 == 0) {
      return;
    }
    if (*(char *)(param_1 + 0xc4) == '\0') {
      FUN_007382a0(*(undefined2 *)(*(int *)(iVar1 + 8) + 4));
    }
  }
  if (*(float *)(param_1 + 0xe4) < _DAT_00d7136c) {
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  return;
}



// --- FUN_00738380 @ 00738380 (229 bytes) ---

undefined4 __thiscall FUN_00738380(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  FUN_007371b0();
  if (((uVar1 < 0x7d1) || (*(uint *)(param_1 + 0xbc) < uVar1)) && (4 < uVar1 - 3000)) {
    return 0;
  }
  FUN_00604210();
  if ((2000 < uVar1) && (uVar1 <= *(uint *)(param_1 + 0xbc))) {
    cVar2 = FUN_00695c10(4,uVar1 - 0x7d1,0xffffffff);
    if (cVar2 == '\0') {
      return 0;
    }
    local_8 = 0xffffffff;
    local_c = 0xffffffff;
    cVar2 = FUN_00692230(4,uVar1 - 0x7d1,&local_c,&local_8);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  if (uVar1 - 3000 < 5) {
    cVar2 = FUN_00695c10(5,uVar1 - 3000,4);
    if (cVar2 == '\0') {
      return 0;
    }
    FUN_007382a0(*(undefined2 *)(*(int *)(param_2 + 8) + 4));
  }
  *(undefined1 *)(param_1 + 0xc4) = 1;
  return 1;
}



// --- FUN_00738470 @ 00738470 (892 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_00738470(int *param_1,uint param_2)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *******pppppppuVar5;
  uint uVar6;
  undefined1 local_68 [4];
  undefined4 *******local_64 [5];
  uint local_50;
  undefined1 local_4c [4];
  undefined4 *******local_48 [5];
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 *******local_20;
  uint local_1c [2];
  undefined4 *******local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04678;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    iVar3 = FUN_00604210();
    if (*(int *)(iVar3 + 0x208) == 0) {
      ExceptionList = local_10;
      return;
    }
    if (param_1[0x35] == 4) {
      if (param_1[0x36] == -1) {
        ExceptionList = local_10;
        return;
      }
      local_14 = (undefined4 *******)0x0;
      param_2 = 0;
      cVar2 = FUN_00692230(4,(short)param_1[0x34],&param_2,&local_14);
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return;
      }
      iVar3 = FUN_006946f0(param_2,local_14);
      if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x91) & 0x60) != 0)) {
        uVar4 = FUN_005f96d0(0x28ad);
        FUN_00409840(uVar4);
        local_8 = 0;
        iVar3 = FUN_006c3f30();
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_004ff500(local_4c,&DAT_00c4f13c,iVar3);
        if (local_34 < 0x10) {
          local_48[0] = local_48;
        }
        local_24 = 3;
        local_20 = local_48[0];
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
        (**(code **)(*DAT_00d76b9c + 8))(0x71);
        local_28 = (uint)local_14 & 0xffff;
        local_2c = param_2 & 0xffff;
        local_30 = 0x12;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_30);
        local_20 = (undefined4 *******)param_1[0x35];
        local_24 = 0xf5;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_24);
        local_24 = 0x10b;
        local_20 = (undefined4 *******)0xd;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_24);
        (**(code **)(*param_1 + 0xa4))();
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      uVar1 = *(undefined2 *)((int)param_1 + 0xd2);
      uVar4 = 4;
      pppppppuVar5 = local_14;
      uVar6 = param_2;
    }
    else {
      if (param_1[0x35] != 0) goto LAB_007387cd;
      local_20 = (undefined4 *******)0x0;
      local_1c[0] = 0;
      cVar2 = FUN_00692230(0,(short)param_1[0x34],local_1c,&local_20);
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return;
      }
      iVar3 = FUN_00694510(local_1c[0],local_20);
      if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x91) & 0x60) != 0)) {
        uVar4 = FUN_005f96d0(0x28ad);
        FUN_00409840(uVar4);
        local_8 = 1;
        iVar3 = FUN_006c3f30();
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_004ff500(local_68,&DAT_00c4f13c,iVar3);
        if (local_50 < 0x10) {
          local_64[0] = local_64;
        }
        local_1c[1] = 3;
        local_14 = local_64[0];
        (**(code **)(*DAT_00d76b9c + 0x10))(7,local_1c + 1);
        (**(code **)(*DAT_00d76b9c + 8))(0x71);
        local_2c = local_1c[0] & 0xffff;
        local_28 = (uint)local_20 & 0xffff;
        local_30 = 0x12;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_30);
        local_14 = (undefined4 *******)param_1[0x35];
        local_1c[1] = 0xf5;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,local_1c + 1);
        local_2c = 0x10b;
        local_28 = 0xd;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_2c);
        (**(code **)(*param_1 + 0xa4))();
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      uVar1 = *(undefined2 *)((int)param_1 + 0xd2);
      uVar4 = 0;
      pppppppuVar5 = local_20;
      uVar6 = local_1c[0];
    }
    FUN_00698920(uVar4,pppppppuVar5,uVar6,5,uVar1,4);
  }
LAB_007387cd:
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_007387f0 @ 007387f0 (478 bytes) ---

undefined4 __thiscall FUN_007387f0(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 local_50 [32];
  undefined4 ****local_30 [5];
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0469d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  sVar2 = FUN_00692a60(param_2 + -0x7d1);
  if ((sVar2 != 1) && (sVar2 != -1)) {
    iVar3 = FUN_00401370(0xe0);
    local_8 = 0;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00736d80(param_1,param_2,sVar2);
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 0xb0) = iVar3;
    if (iVar3 != 0) {
      pcVar4 = (char *)FUN_005f96d0(0x157);
      if (*pcVar4 != '\0') {
        iVar3 = (int)sVar2;
        uVar5 = FUN_004fea80("%s (1-%hd)",pcVar4,iVar3);
        FUN_00409840(uVar5);
        local_8 = 1;
        local_18 = 0;
        local_14 = 0;
        if (local_1c < 0x10) {
          local_30[0] = local_30;
        }
        FUN_00409840(local_30[0]);
        local_8._0_1_ = 2;
        cVar1 = FUN_009d02a0(local_50,&local_18,3,0,3,1,iVar3,iVar3 >> 0x1f);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_006703d0();
        if (cVar1 != '\0') {
          pcVar4 = (char *)FUN_005f96d0(0x127);
          pcVar6 = (char *)FUN_005f96d0(0x128);
          if ((*pcVar4 != '\0') && (*pcVar6 != '\0')) {
            FUN_009ce5a0(pcVar4,pcVar6,0);
          }
          FUN_006d1db0(*(undefined4 *)(param_1 + 0xb0));
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0xb0) + 0x98))(1);
          *(undefined4 *)(param_1 + 0xb0) = 0;
        }
        *(undefined4 *)(param_1 + 0xb0) = 0;
        FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007389d0 @ 007389d0 (852 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_007389d0(int param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 local_80 [28];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 *local_50;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c046ba;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_007371b0();
  if (uVar1 < 0x1b59) {
    if (uVar1 == 7000) {
      if (NAN(*(float *)(param_1 + 0xe4)) == (*(float *)(param_1 + 0xe4) == 0.0)) {
        local_58 = 2;
        local_54 = 0x3550;
        local_50 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_58);
        ExceptionList = local_10;
        return 1;
      }
      iVar6 = FUN_00604210();
      if (*(int *)(iVar6 + 0x208) == 0) {
        ExceptionList = local_10;
        return 1;
      }
      FUN_006a0cd0(4);
      fVar2 = _DAT_00d7136c + _DAT_00c8b788;
      iVar6 = *DAT_00d76b9c;
      uVar7 = FUN_006e3ea0(0x184,fVar2);
      (**(code **)(iVar6 + 0x10))(4,uVar7);
      iVar6 = *DAT_00d76b9c;
      uVar7 = FUN_006e3ea0(0x184,fVar2);
      (**(code **)(iVar6 + 0x10))(0xc5,uVar7);
      iVar6 = *DAT_00d76b9c;
      uVar7 = FUN_006e3ea0(0x184,fVar2);
      (**(code **)(iVar6 + 0x10))(0x10,uVar7);
      param_1 = local_1c;
    }
    else if (uVar1 == 0x1389) {
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0xa09b;
      uVar7 = 0;
      FUN_00604210(0,0xa09b,0,0);
      sVar4 = FUN_006912d0(uVar7,uVar8,uVar9,uVar10);
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0xa081;
      uVar7 = 0;
      FUN_00604210(0,0xa081,0,0);
      sVar5 = FUN_006912d0(uVar7,uVar8,uVar9,uVar10);
      if ((short)(sVar4 + sVar5) < 1) {
        local_30 = FUN_005f96d0(0x2405);
        local_34 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
      }
      else if (DAT_00d77960 == (int *)0x0) {
        iVar6 = FUN_00401370(0xbc);
        local_8 = 0;
        if (iVar6 == 0) {
          DAT_00d77960 = (int *)0x0;
        }
        else {
          DAT_00d77960 = (int *)FUN_009946a0(0x10);
        }
        local_8 = 0xffffffff;
        FUN_00409840("RentStorageBag.xml");
        local_8 = 1;
        FUN_009bc870(local_80,DAT_00d77960,0);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      else {
        (**(code **)(*DAT_00d77960 + 0x5c))(1);
        FUN_00994810();
      }
    }
    else if ((0x1389 < uVar1) && (uVar1 < 0x138c)) {
      FUN_006341b0(0xffffffff);
      local_24 = 0x3ea;
      local_20 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10,&local_24);
      local_2c = 0x68;
      local_28 = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_2c);
      FUN_006d1f20();
    }
  }
  else if (uVar1 == 9000) {
    local_64 = 0xd8;
    local_60 = 0x10;
    local_5c = 0x20f8;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_64);
  }
  FUN_005ec360();
  cVar3 = FUN_005ec040(4);
  if (((cVar3 != '\0') && (FUN_00604210(), 2000 < uVar1)) && (uVar1 <= *(uint *)(param_1 + 0xbc))) {
    local_14 = 0xffffffff;
    local_18 = 0xffffffff;
    cVar3 = FUN_00692230(4,uVar1 - 0x7d1,&local_14,&local_18);
    if (cVar3 != '\0') {
      FUN_00698920(4,local_18,local_14,0,0xffffffff,0xffffffff);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00738d30 @ 00738d30 (124 bytes) ---

bool FUN_00738d30(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  FUN_007371b0();
  FUN_00604210();
  iVar3 = FUN_00694740(iVar1 + -0x7d1);
  if (iVar3 != 0) {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
    if (((iVar4 != 0) && (1 < *(ushort *)(iVar4 + 0x19e))) &&
       ((*(byte *)(iVar3 + 0x91) & 0x60) == 0)) {
      cVar2 = FUN_007387f0(iVar1);
      return cVar2 != '\0';
    }
  }
  return false;
}



// --- FUN_00738db0 @ 00738db0 (495 bytes) ---

undefined4 __thiscall FUN_00738db0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_34 [28];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c046d7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  local_18 = *(undefined4 *)(iVar2 + 0x208);
  uVar5 = 0;
  iVar2 = 0;
  local_14 = 0;
  if (param_4 == 4) {
    uVar5 = param_2 - 0x7d1U & 0xffff;
    iVar2 = FUN_00694740(uVar5);
  }
  else if (param_4 == 0) {
    uVar5 = FUN_006d7760(param_2);
    uVar5 = uVar5 & 0xffff;
    iVar2 = FUN_006945b0(uVar5);
  }
  if (param_5 == 5) {
    local_14 = param_3 - 3000U & 0xffff;
  }
  if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) &&
      (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar2 + 0x5c)), iVar3 != 0)) &&
     (((*(byte *)(iVar3 + 0xac) & 0x80) != 0 && ((*(byte *)(iVar2 + 0x91) & 8) == 0)))) {
    iVar2 = FUN_00401370(0xe0);
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00736e10(param_1,uVar5,local_14,param_4,param_5);
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 0xb4) = iVar2;
    if (iVar2 != 0) {
      uVar4 = FUN_005f96d0(0x219);
      FUN_00409840(uVar4);
      local_8 = 1;
      cVar1 = FUN_007377d0(local_34,0,0,3,0,1);
      if (cVar1 != '\0') {
        iVar2 = FUN_005f96d0(0x127);
        iVar3 = FUN_005f96d0(0x128);
        if ((iVar2 != 0) && (iVar3 != 0)) {
          FUN_009ce5a0(iVar2,iVar3,0);
        }
        FUN_006d1db0(*(undefined4 *)(param_1 + 0xb4));
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xb4) + 0x98))(1);
        *(undefined4 *)(param_1 + 0xb4) = 0;
      }
      *(undefined4 *)(param_1 + 0xb4) = 0;
      FUN_006703d0();
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00738fa0 @ 00738fa0 (498 bytes) ---

undefined4 __thiscall
FUN_00738fa0(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_34 [28];
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c046e9;
  local_10 = ExceptionList;
  local_18 = 0;
  local_14 = 0;
  if ((((param_3 < 0x7d1) || (*(int *)(param_1 + 0xbc) < param_3)) || (param_4 != 2)) ||
     (*(int *)(param_5 + 4) != 2)) {
    if (param_3 - 0xbb9U < 4) {
      ExceptionList = &local_10;
      FUN_00604210();
      uVar5 = param_3 - 3000U & 0xffff;
      iVar2 = FUN_006948a0(4,uVar5);
      iVar3 = FUN_006937a0(uVar5);
      if (iVar3 == 0) {
        if (iVar2 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        if (*(int *)(iVar2 + 0x5c) != 0) {
          FUN_005000d0(&DAT_00c600c4);
        }
      }
      else if ((iVar2 == 0) || (*(int *)(iVar2 + 0x5c) == 0)) {
        uVar4 = FUN_006d2df0(local_34,iVar3);
        local_8 = 0;
        FUN_004095b0(uVar4,0,0xffffffff);
        FUN_006703d0();
        *param_2 = 1;
      }
      else {
        uVar4 = FUN_004fea80(&DAT_00c89c54,iVar3);
        FUN_005000d0(uVar4);
        *param_2 = 1;
      }
      if ((iVar2 == 0) || (*(int *)(iVar2 + 0x5c) == 0)) {
        if (iVar3 != 0) {
          ExceptionList = local_10;
          return 1;
        }
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) {
          ExceptionList = local_10;
          return 1;
        }
      }
      else if (param_5 != 0) {
        if ((*(int *)(param_5 + 0x48) != 0) && (*(int *)(param_5 + 0x48) != iVar2)) {
          *param_2 = 1;
        }
        *(int *)(param_5 + 0x48) = iVar2;
        *(undefined1 *)(param_5 + 0x4f) = 1;
        *(undefined1 *)(param_5 + 0x4e) = 1;
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else {
    ExceptionList = &local_10;
    iVar2 = FUN_00604210();
    if ((((*(int *)(iVar2 + 0x208) != 0) &&
         (cVar1 = FUN_00692230(4,param_3 + -0x7d1,&local_18,&local_14), cVar1 != '\0')) &&
        (iVar2 = FUN_006946f0(local_18,local_14), iVar2 != 0)) && (*(int *)(iVar2 + 0x5c) != 0)) {
      if ((*(int *)(param_5 + 0x48) != 0) && (*(int *)(param_5 + 0x48) != iVar2)) {
        *param_2 = 1;
      }
      *(int *)(param_5 + 0x48) = iVar2;
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



