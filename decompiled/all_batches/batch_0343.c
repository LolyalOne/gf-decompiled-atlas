// === GrandFantasia.exe FULL DECOMPILE batch_0343.c (funcs 13681..13720 / 52225) ===

// --- FUN_00733ec0 @ 00733ec0 (25 bytes) ---

void __fastcall FUN_00733ec0(int param_1)

{
  if (*(int *)(param_1 + 0xd8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xd8) + 0xac) = 0;
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_00733ee0 @ 00733ee0 (70 bytes) ---

void __fastcall FUN_00733ee0(int param_1)

{
  short sVar1;
  
  if ((*(int *)(param_1 + 0xdc) != 0) &&
     (*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0xb0) = 0, *(int *)(param_1 + 0xd4) == 0)) {
    sVar1 = FUN_006d7620();
    FUN_006d9840(sVar1 + *(short *)(param_1 + 0xd0));
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_00733f30 @ 00733f30 (212 bytes) ---

undefined4 * __fastcall FUN_00733f30(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0447e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CIsleStorageWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0x7e0;
  param_1[0x2f] = 0x7e0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)((int)param_1 + 0xc1) = 0;
  *(undefined1 *)((int)param_1 + 0xc2) = 0;
  *(undefined2 *)(param_1 + 0x31) = 0;
  local_8 = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  FUN_009c0290(0xc4);
  FUN_009bf5a0();
  if (DAT_00d76e30 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleStorageWnd!","UI.log",
                 "..\\IsleStorageWnd.cpp",0xd9);
  }
  DAT_00d76e30 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00734010 @ 00734010 (454 bytes) ---

byte __thiscall FUN_00734010(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006d36d0(param_1[1],0x138a,0x128,"..\\IsleStorageWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0x1389,0x15d,"..\\IsleStorageWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0xfa4,0x30fe,"..\\IsleStorageWnd.cpp");
    bVar4 = bVar2 & 1 & bVar3 & bVar4;
    if (bVar4 != 0) {
      FUN_009bfcb0();
      cVar1 = FUN_009bf710();
      if (cVar1 != '\0') {
        piVar5 = (int *)(**(code **)(*param_1 + 0x20))();
        local_c = (DAT_00d71354 / 2 - piVar5[2]) + *piVar5;
        local_8 = ((piVar5[1] - piVar5[3]) + DAT_00d71358) / 2;
        (**(code **)(*param_1 + 0x1c))(&local_c,0);
      }
      uVar6 = (**(code **)(*DAT_00d76c38 + 0x20))();
      cVar1 = FUN_009bf160(uVar6);
      if ((cVar1 != '\0') || (cVar1 = FUN_009bf710(), cVar1 != '\0')) {
        piVar5 = (int *)(**(code **)(*param_1 + 0x20))();
        local_c = piVar5[2];
        local_8 = piVar5[1];
        local_10 = &local_c;
        local_14 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_14);
        cVar1 = FUN_009bf710();
        if (cVar1 != '\0') {
          local_14 = (DAT_00d71354 / 2 - piVar5[2]) + *piVar5;
          local_10 = (int *)(((piVar5[1] - piVar5[3]) + DAT_00d71358) / 2);
          (**(code **)(*param_1 + 0x1c))(&local_14,0);
          iVar7 = (**(code **)(*param_1 + 0x20))();
          uVar6 = *(undefined4 *)(iVar7 + 4);
          iVar7 = (**(code **)(*param_1 + 0x20))();
          local_1c = *(int *)(iVar7 + 8);
          local_10 = &local_1c;
          local_14 = 0x48;
          local_18 = uVar6;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_14);
        }
      }
      (**(code **)(*param_1 + 0x5c))(1);
    }
    return bVar4;
  }
  return 0;
}



// --- FUN_007341e0 @ 007341e0 (204 bytes) ---

undefined4 __thiscall FUN_007341e0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int local_8;
  
  local_8 = param_1;
  FUN_00604210();
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0xa4))();
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0xa4))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if (((cVar2 == '\0') && (2000 < uVar1)) && (uVar1 <= *(uint *)(param_1 + 0xb8))) {
    param_2 = 0xffffffff;
    local_8 = -1;
    cVar2 = FUN_00692230(9,uVar1 - 0x7d1,&param_2,&local_8);
    if (cVar2 != '\0') {
      FUN_00698920(9,local_8,param_2,0,0xffffffff,0xffffffff);
      return 1;
    }
  }
  return 0;
}



// --- FUN_007342b0 @ 007342b0 (28 bytes) ---

undefined4 __thiscall FUN_007342b0(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(*(int *)(param_2 + 8) + 4);
  }
  return 1;
}



// --- FUN_007342d0 @ 007342d0 (39 bytes) ---

int __thiscall FUN_007342d0(int param_1,short param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if ((2000 < uVar1) && (uVar1 <= *(uint *)(param_1 + 0xb8))) {
    return uVar1 - 0x7d1;
  }
  return CONCAT22(param_2 >> 0xf,0xffff);
}



// --- FUN_00734300 @ 00734300 (398 bytes) ---

void __fastcall FUN_00734300(int *param_1)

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
  for (uVar5 = param_1[0x2f]; 0x7e0 < uVar5; uVar5 = uVar5 - 1) {
    if (param_1[1] != 0) {
      uVar9 = 0;
      pTVar8 = &CSlot::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar1 = FUN_009c0700(uVar5);
      iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\IsleStorageWnd.cpp",uVar5);
      }
      else {
        FUN_009c0a70(iVar2);
      }
    }
  }
  iVar2 = (int)(short)param_1[0x31];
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
          FUN_009bfc70("..\\IsleStorageWnd.cpp",0x3ea);
        }
        else {
          local_14 = *local_c;
          local_10 = local_c[1] + 0x61;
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
        FUN_009bfc70("..\\IsleStorageWnd.cpp",local_8);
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



// --- FUN_007344a0 @ 007344a0 (105 bytes) ---

void __fastcall FUN_007344a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar3 = 0x7d1;
  if (2000 < *(uint *)(param_1 + 0xb8)) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CSlot::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(uVar3);
        iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\IsleStorageWnd.cpp",uVar3);
        }
        else {
          FUN_009c1790();
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 <= *(uint *)(param_1 + 0xb8));
  }
  return;
}



// --- FUN_00734510 @ 00734510 (207 bytes) ---

void __thiscall FUN_00734510(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar3 = 0x7d1;
  if (2000 < *(uint *)(param_1 + 0xb8)) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CSlot::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(uVar3);
        iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\IsleStorageWnd.cpp",uVar3);
        }
        else {
          FUN_009c18f0(param_2);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 <= *(uint *)(param_1 + 0xb8));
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
        FUN_009bfc70("..\\IsleStorageWnd.cpp",uVar3);
      }
      else {
        FUN_009c18f0(param_2);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xbbd);
  return;
}



// --- FUN_007345e0 @ 007345e0 (109 bytes) ---

void __fastcall FUN_007345e0(int param_1)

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
        FUN_009bfc70("..\\IsleStorageWnd.cpp",iVar3);
      }
      else {
        FUN_009c1790();
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xbbd);
  FUN_007344a0();
  return;
}



// --- FUN_00734650 @ 00734650 (173 bytes) ---

undefined4
FUN_00734650(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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



// --- FUN_00734700 @ 00734700 (299 bytes) ---

undefined4 __thiscall
FUN_00734700(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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
      uVar5 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\IsleStorageWnd.cpp",0x8f);
      FUN_004fe8f0(0,uVar5);
    }
    if (iVar3 == 0) {
      uVar5 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\IsleStorageWnd.cpp",0x90);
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



// --- FUN_00734830 @ 00734830 (17 bytes) ---

undefined1 __fastcall FUN_00734830(int param_1)

{
  *(undefined1 *)(param_1 + 0xc0) = 0;
  FUN_007345e0();
  return 0;
}



// --- FUN_00734850 @ 00734850 (307 bytes) ---

undefined4 FUN_00734850(int param_1,undefined4 param_2)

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
  uVar3 = FUN_00693800(param_1 + 1);
  if (0x4f1a00 < uVar3) {
    local_c = 3;
    local_8 = FUN_005f96d0(0x2404);
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    return 0;
  }
  FUN_006356a0(param_1,param_2,9);
  return 1;
}



// --- FUN_00734990 @ 00734990 (204 bytes) ---

bool FUN_00734990(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  FUN_00604210();
  if ((short)param_4 == 0) {
    return false;
  }
  iVar2 = 0;
  if (param_1 == 0) {
    iVar2 = FUN_00694510(param_2,param_3);
  }
  cVar1 = FUN_006920f0(param_5,param_4);
  if (cVar1 == '\0') {
    local_c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2379);
    if (*(uint *)(local_c + 0x18) < 0x10) {
      local_c = local_c + 4;
    }
    else {
      local_c = *(int *)(local_c + 4);
    }
    local_10 = 1;
    local_8 = 0xc;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
    return false;
  }
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) {
    cVar1 = FUN_006920f0(param_5,param_4);
    return cVar1 != '\0';
  }
  return true;
}



// --- FUN_00734a60 @ 00734a60 (333 bytes) ---

void __thiscall FUN_00734a60(int param_1,short param_2)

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
    iVar1 = **(int **)(iVar2 + 0x4c);
    local_8 = 0x7d1;
    while( true ) {
      iVar5 = *(int *)(iVar2 + 0x4c);
      if (iVar2 == -0x48) {
        FUN_004dd294();
      }
      if (iVar1 == iVar5) break;
      if (iVar2 == -0x48) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(iVar2 + 0x4c)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(iVar1 + 0x10);
      if (*(uint *)(param_1 + 0xb8) < local_8) {
        return;
      }
      if (iVar1 == *(int *)(iVar2 + 0x4c)) {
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
              FUN_009bfc70("..\\IsleStorageWnd.cpp",local_8);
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



// --- FUN_00734bb0 @ 00734bb0 (110 bytes) ---

void FUN_00734bb0(uint param_1)

{
  short sVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  
  FUN_007345e0();
  uVar2 = param_1;
  sVar1 = (short)param_1;
  if ((ushort)(sVar1 - 3000U) < 5) {
    uVar4 = param_1 & 0xffff;
    param_1 = 0;
    cVar3 = FUN_006e3e40(&param_1,uVar4,"..\\IsleStorageWnd.cpp");
    if ((cVar3 != '\0') && ((*(int *)(param_1 + 0x1c) != 0 || (sVar1 == 3000)))) {
      FUN_009c2810();
      FUN_009c1780();
      FUN_00734a60(uVar2 - 3000);
    }
  }
  return;
}



// --- FUN_00734c20 @ 00734c20 (67 bytes) ---

void __thiscall FUN_00734c20(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 200) = *param_2;
  *(undefined4 *)(param_1 + 0xcc) = param_2[1];
  if (((DAT_00d779dc == param_1) && (iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28), iVar1 != 0)) &&
     (*(char *)(param_1 + 0xc0) == '\0')) {
    FUN_00734bb0(*(undefined2 *)(*(int *)(iVar1 + 8) + 4));
  }
  return;
}



// --- FUN_00734c70 @ 00734c70 (270 bytes) ---

undefined4 __thiscall FUN_00734c70(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0xa4))();
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0xa4))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  if (((uVar1 < 0x7d1) || (*(uint *)(param_1 + 0xb8) < uVar1)) && (4 < uVar1 - 3000)) {
    return 0;
  }
  FUN_00604210();
  if ((2000 < uVar1) && (uVar1 <= *(uint *)(param_1 + 0xb8))) {
    cVar2 = FUN_00695c10(9,uVar1 - 0x7d1,0xffffffff);
    if (cVar2 == '\0') {
      return 0;
    }
    local_8 = 0xffffffff;
    local_c = 0xffffffff;
    cVar2 = FUN_00692230(9,uVar1 - 0x7d1,&local_c,&local_8);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  if (uVar1 - 3000 < 5) {
    cVar2 = FUN_00695c10(5,uVar1 - 3000,9);
    if (cVar2 == '\0') {
      return 0;
    }
    FUN_00734bb0(*(undefined2 *)(*(int *)(param_2 + 8) + 4));
  }
  *(undefined1 *)(param_1 + 0xc0) = 1;
  return 1;
}



// --- FUN_00734d80 @ 00734d80 (487 bytes) ---

void __thiscall FUN_00734d80(int *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_3c [4];
  undefined4 **local_38 [5];
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 **local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04490;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x208) == 0) {
      ExceptionList = local_10;
      return;
    }
    if (param_1[0x35] == 0) {
      local_14 = 0;
      param_2 = 0;
      cVar1 = FUN_00692230(0,(short)param_1[0x34],&param_2,&local_14);
      if (cVar1 == '\0') {
        ExceptionList = local_10;
        return;
      }
      iVar2 = FUN_00694510(param_2,local_14);
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x91) & 0x60) != 0)) {
        uVar3 = FUN_005f96d0(0x28ad);
        FUN_00409840(uVar3);
        local_8 = 0;
        iVar2 = FUN_006c3f30();
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          iVar2 = iVar2 + 4;
        }
        else {
          iVar2 = *(int *)(iVar2 + 4);
        }
        FUN_004ff500(local_3c,&DAT_00c4f13c,iVar2);
        if (local_24 < 0x10) {
          local_38[0] = local_38;
        }
        local_1c = 3;
        local_18 = local_38[0];
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
        (**(code **)(*DAT_00d76b9c + 8))(0x71);
        local_18 = (undefined4 **)(local_14 & 0xffff);
        local_1c = param_2 & 0xffff;
        local_20 = 0x12;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_20);
        local_18 = (undefined4 **)param_1[0x35];
        local_1c = 0xf5;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
        local_1c = 0x10b;
        local_18 = (undefined4 **)0xd;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
        (**(code **)(*param_1 + 0xa4))();
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      FUN_00698920(0,local_14,param_2,5,*(undefined2 *)((int)param_1 + 0xd2),9);
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_00734f70 @ 00734f70 (669 bytes) ---

undefined4 __thiscall FUN_00734f70(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_58 [28];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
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
  puStack_c = &LAB_00c044ad;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  ExceptionList = &local_10;
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0xac) + 0xa4))();
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0xa4))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  if (uVar1 < 0x138c) {
    if (uVar1 < 0x138a) {
      if (uVar1 == 0x1389) {
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 0xa09b;
        uVar6 = 0;
        FUN_00604210(0,0xa09b,0,0);
        sVar3 = FUN_006912d0(uVar6,uVar7,uVar8,uVar9);
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 0xa081;
        uVar6 = 0;
        FUN_00604210(0,0xa081,0,0);
        sVar4 = FUN_006912d0(uVar6,uVar7,uVar8,uVar9);
        if ((short)(sVar3 + sVar4) < 1) {
          local_1c = FUN_005f96d0(0x2405);
          local_20 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
        }
        else if (DAT_00d77960 == (int *)0x0) {
          iVar5 = FUN_00401370(0xbc);
          local_8 = 0;
          if (iVar5 == 0) {
            DAT_00d77960 = (int *)0x0;
          }
          else {
            DAT_00d77960 = (int *)FUN_009946a0(0xc4);
          }
          local_8 = 0xffffffff;
          FUN_00409840("RentStorageBag.xml");
          local_8 = 1;
          FUN_009bc870(local_58,DAT_00d77960,0);
          local_8 = 0xffffffff;
          FUN_006703d0();
        }
        else {
          (**(code **)(*DAT_00d77960 + 0x5c))(1);
          FUN_00994810();
        }
      }
    }
    else {
      FUN_006341b0(0x2b08);
      local_28 = 0x3ea;
      local_24 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc4,&local_28);
      local_30 = 0x68;
      local_2c = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_30);
      FUN_006d1f20();
    }
  }
  else if (uVar1 == 9000) {
    local_3c = 0xd8;
    local_38 = 0xc4;
    local_34 = 0x30a1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_3c);
  }
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if (cVar2 != '\0') {
    FUN_00604210();
    if ((2000 < uVar1) && (uVar1 <= *(uint *)(param_1 + 0xb8))) {
      local_14 = 0xffffffff;
      local_18 = 0xffffffff;
      cVar2 = FUN_00692230(9,uVar1 - 0x7d1,&local_14,&local_18);
      if (cVar2 != '\0') {
        FUN_00698920(9,local_18,local_14,0,0xffffffff,0xffffffff);
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00735210 @ 00735210 (498 bytes) ---

undefined4 __thiscall
FUN_00735210(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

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
  puStack_c = &LAB_00c044bf;
  local_10 = ExceptionList;
  local_18 = 0;
  local_14 = 0;
  if ((((param_3 < 0x7d1) || (*(int *)(param_1 + 0xb8) < param_3)) || (param_4 != 2)) ||
     (*(int *)(param_5 + 4) != 2)) {
    if (param_3 - 0xbb9U < 4) {
      ExceptionList = &local_10;
      FUN_00604210();
      uVar5 = param_3 - 3000U & 0xffff;
      iVar2 = FUN_006948a0(9,uVar5);
      iVar3 = FUN_00693800(uVar5);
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
         (cVar1 = FUN_00692230(9,param_3 + -0x7d1,&local_18,&local_14), cVar1 != '\0')) &&
        (iVar2 = FUN_006947a0(local_18,local_14), iVar2 != 0)) && (*(int *)(iVar2 + 0x5c) != 0)) {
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



// --- FUN_00735410 @ 00735410 (467 bytes) ---

undefined4 __thiscall
FUN_00735410(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_34 [28];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c044dc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  local_18 = *(undefined4 *)(iVar3 + 0x208);
  uVar2 = 0;
  iVar3 = 0;
  local_14 = 0;
  if (param_4 == 0) {
    uVar2 = FUN_006d7760(param_2);
    iVar3 = FUN_006945b0(uVar2);
  }
  if (param_5 == 5) {
    local_14 = param_3 - 3000U & 0xffff;
  }
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar3 + 0x5c));
    if ((iVar4 != 0) &&
       (((*(byte *)(iVar4 + 0xac) & 0x80) != 0 && ((*(byte *)(iVar3 + 0x91) & 8) == 0)))) {
      iVar3 = FUN_00401370(0xe0);
      local_8 = 0;
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00733ae0(param_1,uVar2,local_14,param_4,param_5);
      }
      local_8 = 0xffffffff;
      *(int *)(param_1 + 0xb0) = iVar3;
      if (iVar3 != 0) {
        uVar5 = FUN_005f96d0(0x219);
        FUN_00409840(uVar5);
        local_8 = 1;
        cVar1 = FUN_00734700(local_34,0,0,3,0,1);
        if (cVar1 != '\0') {
          iVar3 = FUN_005f96d0(0x127);
          iVar4 = FUN_005f96d0(0x128);
          if ((iVar3 != 0) && (iVar4 != 0)) {
            FUN_009ce5a0(iVar3,iVar4,0);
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



// --- FUN_007355f0 @ 007355f0 (1065 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007355f0(void)

{
  int iVar1;
  char cVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  undefined4 ******ppppppuVar10;
  DWORD DVar11;
  DWORD DVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined2 uVar17;
  TypeDescriptor *pTVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  undefined1 local_88 [4];
  undefined4 *****local_84 [5];
  uint local_70;
  undefined4 *****local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [16];
  int local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04511;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  local_20 = *(undefined4 *)(iVar4 + 0x208);
  local_18 = 0x7d1;
  local_34 = 0;
  do {
    uVar14 = local_34;
    uVar15 = local_34 & 0xffff;
    iVar4 = FUN_00691f50(uVar15);
    local_40 = iVar4;
    if (iVar4 != 0) {
      if (*(uint *)(local_24 + 0xb8) < local_18) {
        ExceptionList = local_10;
        return;
      }
      local_11 = '\x01';
      iVar5 = FUN_00693800(uVar15);
      if (iVar5 == 0) {
        local_11 = '\0';
      }
      FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8 = 0;
      for (local_1c = 0;
          (uVar14 = local_1c, *(int *)(iVar4 + 8) != 0 &&
          (local_1c < (uint)(*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) >> 2)));
          local_1c = local_1c + 1) {
        if (*(int *)(local_24 + 4) == 0) {
LAB_00735a07:
          local_8 = 0xffffffff;
          FUN_009d79a0();
          ExceptionList = local_10;
          return;
        }
        uVar20 = 0;
        pTVar19 = &CSlot::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar16 = 0;
        uVar6 = FUN_009c0700(local_18);
        piVar7 = (int *)___RTDynamicCast(uVar6,uVar16,pTVar18,pTVar19,uVar20);
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\IsleStorageWnd.cpp",local_18);
          goto LAB_00735a07;
        }
        if ((*(int *)(iVar4 + 8) == 0) ||
           ((uint)(*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) >> 2) <= uVar14)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(*(int *)(iVar4 + 8) + uVar14 * 4);
        piVar7[7] = *(int *)(iVar4 + 0x5c);
        if (*(int *)(iVar4 + 0x5c) == 0) {
          pcVar13 = "Slot32.dds";
          if (local_11 == '\0') {
            pcVar13 = "invalid.dds";
          }
          local_54 = 0xf;
          local_58 = 0;
          local_68[0] = (undefined4 *****)((uint)local_68[0] & 0xffffff00);
          pcVar9 = pcVar13;
          do {
            cVar2 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar2 != '\0');
          FUN_004096a0(pcVar13,(int)pcVar9 - (int)(pcVar13 + 1));
          local_8._0_1_ = 3;
          FUN_009c1f20();
          FUN_009ecf20(0xe);
          ppppppuVar10 = (undefined4 ******)local_68[0];
          if (local_54 < 0x10) {
            ppppppuVar10 = local_68;
          }
          local_30 = FUN_00455150(ppppppuVar10);
          local_8._0_1_ = 4;
          local_38 = FUN_009bbd10(&local_30,1);
          iVar4 = local_30;
          local_8 = CONCAT31(local_8._1_3_,3);
          if (local_30 != 0) {
            local_3c = (uint)*(ushort *)(local_30 + -2);
            piVar8 = (int *)(local_30 + -8);
            LOCK();
            iVar5 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar5 == 2) {
              DVar11 = GetCurrentThreadId();
              do {
                DVar12 = 0;
                LOCK();
                DVar3 = DVar11;
                if (DAT_00d5a270 != 0) {
                  DVar12 = DAT_00d5a270;
                  DVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar3;
                UNLOCK();
              } while (DVar12 != 0);
              FUN_00455030(iVar4,local_3c);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          iVar4 = local_38;
          FUN_009ecf70(DAT_00d4499c);
          if (iVar4 != 0) {
            FUN_009c4920(iVar4);
            (**(code **)(*piVar7 + 0x34))(local_50);
          }
          FUN_009c39f0(0,0xffffff,0);
          if (*(char *)((int)piVar7 + 0x6d) != '\0') {
            FUN_009c2280(0,1);
          }
          local_8 = local_8 & 0xffffff00;
          if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_68[0]);
          }
          local_54 = 0xf;
          local_58 = 0;
          local_68[0] = (undefined4 *****)((uint)local_68[0] & 0xffffff00);
        }
        else {
          FUN_009c3c50(*(int *)(iVar4 + 0x5c),0,0);
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c));
          local_2c = iVar5;
          if (iVar5 != 0) {
            FUN_006829f0(local_88,iVar5 + 4,&DAT_00c74dd8);
            local_8._0_1_ = 1;
            FUN_009ecf20(0xe);
            ppppppuVar10 = (undefined4 ******)local_84[0];
            if (local_70 < 0x10) {
              ppppppuVar10 = local_84;
            }
            local_28 = FUN_00455150(ppppppuVar10);
            local_8._0_1_ = 2;
            local_3c = FUN_009bbd10(&local_28,1);
            local_8 = CONCAT31(local_8._1_3_,1);
            local_38 = local_28;
            if (local_28 != 0) {
              uVar17 = *(undefined2 *)(local_28 + -2);
              piVar8 = (int *)(local_28 + -8);
              LOCK();
              iVar1 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              iVar5 = local_2c;
              if (iVar1 == 2) {
                FUN_00401000();
                FUN_00455030(local_38,uVar17);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
                iVar5 = local_2c;
              }
            }
            FUN_009ecf70(DAT_00d4499c);
            if (local_3c != 0) {
              FUN_009c4920(local_3c);
              (**(code **)(*piVar7 + 0x34))(local_50);
            }
            if (*(ushort *)(iVar5 + 0x19e) < 2) {
              uVar17 = 0;
            }
            else {
              uVar17 = *(undefined2 *)(iVar4 + 0x6c);
            }
            FUN_009c39f0(uVar17,0xffffff,0);
            FUN_009c2280(local_11 == '\0',1);
            local_8 = local_8 & 0xffffff00;
            if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_84[0]);
            }
          }
        }
        local_18 = local_18 + 1;
        iVar4 = local_40;
      }
      local_8 = 0xffffffff;
      FUN_009d79a0();
      uVar14 = local_34;
    }
    local_34 = uVar14 + 1;
    if (4 < (int)local_34) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00735a30 @ 00735a30 (955 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00735a30(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  undefined4 ****ppppuVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined1 local_7c [4];
  undefined4 ***local_78 [5];
  uint local_64;
  undefined4 ***local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [16];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  iVar3 = *(int *)(iVar3 + 0x208);
  local_20 = 9;
  local_28 = iVar3;
  FUN_008a7e30(&local_34,&local_20);
  iVar6 = *(int *)(iVar3 + 0x34);
  if ((local_34 == 0) || (local_34 != iVar3 + 0x30)) {
    FUN_004dd294();
  }
  if (local_30 != iVar6) {
    local_18 = 3000;
    if (local_34 == 0) {
      FUN_004dd294();
    }
    if (local_30 == *(int *)(local_34 + 4)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(local_30 + 0x10);
    local_30 = iVar3;
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 0;
    local_14 = 0;
    iVar6 = 3000;
    while( true ) {
      if (((*(int *)(iVar3 + 8) == 0) ||
          ((uint)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2) <= local_14)) ||
         (*(int *)(local_24 + 4) == 0)) goto LAB_00735de4;
      uVar14 = 0;
      pTVar13 = &CSlot::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar4 = FUN_009c0700(iVar6);
      piVar5 = (int *)___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
      if (piVar5 == (int *)0x0) break;
      iVar6 = FUN_00693800(local_14);
      if ((*(int *)(iVar3 + 8) == 0) ||
         ((uint)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2) <= local_14)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 8) + local_14 * 4);
      piVar5[7] = *(int *)(iVar3 + 0x5c);
      if (*(int *)(iVar3 + 0x5c) == 0) {
        pcVar10 = "Slot32.dds";
        if (iVar6 == 0) {
          pcVar10 = "invalidbank.dds";
        }
        local_48 = 0xf;
        local_4c = 0;
        local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
        pcVar7 = pcVar10;
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar7 - (int)(pcVar10 + 1));
        local_8._0_1_ = 3;
        FUN_009c1f20();
        FUN_009ecf20(0xe);
        ppppuVar8 = (undefined4 ****)local_5c[0];
        if (local_48 < 0x10) {
          ppppuVar8 = local_5c;
        }
        local_20 = FUN_00455150(ppppuVar8);
        local_8._0_1_ = 4;
        local_2c = FUN_009bbd10(&local_20,1);
        iVar3 = local_20;
        local_8 = CONCAT31(local_8._1_3_,3);
        if (local_20 != 0) {
          uVar2 = *(undefined2 *)(local_20 + -2);
          piVar9 = (int *)(local_20 + -8);
          LOCK();
          iVar6 = *piVar9;
          *piVar9 = *piVar9 + -1;
          UNLOCK();
          if (iVar6 == 2) {
            FUN_00401000();
            FUN_00455030(iVar3,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        if (local_2c != 0) {
          FUN_009c4920(local_2c);
          (**(code **)(*piVar5 + 0x34))(local_44);
        }
        FUN_009c39f0(0,0xffffff,0);
        (**(code **)(*piVar5 + 0x24))(0xffffff);
        FUN_009c1f60(0xffffff);
        local_8 = local_8 & 0xffffff00;
        if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_5c[0]);
        }
        local_48 = 0xf;
        local_4c = 0;
        local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
LAB_00735dd1:
        local_18 = local_18 + 1;
      }
      else {
        FUN_009c3c50(*(int *)(iVar3 + 0x5c),0,0);
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
        if (iVar3 != 0) {
          FUN_006829f0(local_7c,iVar3 + 4,&DAT_00c74dd8);
          local_8._0_1_ = 1;
          FUN_009ecf20(0xe);
          ppppuVar8 = (undefined4 ****)local_78[0];
          if (local_64 < 0x10) {
            ppppuVar8 = local_78;
          }
          local_1c = FUN_00455150(ppppuVar8);
          local_8._0_1_ = 2;
          iVar3 = FUN_009bbd10(&local_1c,1);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_00401710();
          FUN_009ecf70(DAT_00d4499c);
          if (iVar3 != 0) {
            FUN_009c4920(iVar3);
            (**(code **)(*piVar5 + 0x34))(local_44);
          }
          FUN_009c39f0(0,0xffffff,0);
          if (iVar6 != 0) {
            (**(code **)(*piVar5 + 0x24))(0xffffff);
            uVar4 = 0xffffff;
          }
          else {
            (**(code **)(*piVar5 + 0x24))(0x646464);
            uVar4 = 0x646464;
          }
          FUN_009c1f60(uVar4);
          local_8 = local_8 & 0xffffff00;
          if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_78[0]);
          }
          goto LAB_00735dd1;
        }
      }
      local_14 = local_14 + 1;
      iVar6 = local_18;
      iVar3 = local_30;
    }
    FUN_009bfc70("..\\IsleStorageWnd.cpp",iVar6);
LAB_00735de4:
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00735e10 @ 00735e10 (1007 bytes) ---

undefined4 __thiscall FUN_00735e10(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_f0 [28];
  undefined1 local_d4 [28];
  undefined1 local_b8 [28];
  undefined1 local_9c [28];
  undefined1 local_80 [28];
  undefined1 local_64 [4];
  undefined4 ******local_60 [5];
  uint local_4c;
  undefined1 local_48 [28];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 ******local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c045b7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  FUN_00604210();
  if (*(char *)(param_1 + 0xc0) == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = 0;
  local_14 = 0;
  local_1c = 9;
  if ((param_2 < 0x7d1) || (*(uint *)(param_1 + 0xb8) < param_2)) {
    if (4 < param_2 - 3000) {
      ExceptionList = local_10;
      return 0;
    }
    param_2 = param_2 - 3000;
    local_14 = param_2 & 0xffff;
    local_18 = 9;
    cVar1 = FUN_006920f0(9,local_14);
    if (cVar1 == '\0') {
      local_2c = 1;
      local_28 = FUN_005f96d0(0x2379);
      local_24 = (undefined4 ******)0xc;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
      ExceptionList = local_10;
      return 0;
    }
    iVar2 = FUN_006948a0(9,local_14);
    local_1c = 5;
  }
  else {
    param_2 = param_2 - 0x7d1;
    cVar1 = FUN_00692230(9,param_2,&local_18,&local_14);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    iVar2 = FUN_006947a0(local_18,local_14);
  }
  param_2 = param_2 & 0xffff;
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x5c));
  if (iVar3 != 0) {
    if ((*(uint *)(iVar3 + 0xac) & 8) == 0) {
      uVar4 = FUN_005f96d0(0x156);
      FUN_00409840(uVar4);
      local_8 = 1;
      if (*(ushort *)(iVar3 + 0x19e) < 2) {
        uVar4 = FUN_006829f0(local_80,local_48,&DAT_00c98794);
        local_8._0_1_ = 2;
        uVar4 = FUN_006e4370(local_9c,uVar4,iVar3 + 0x88);
        local_8._0_1_ = 3;
        uVar4 = FUN_006829f0(local_64,uVar4,&DAT_00c76c3c);
        local_8 = CONCAT31(local_8._1_3_,4);
        FUN_004095b0(uVar4,0,0xffffffff);
        FUN_006703d0();
        FUN_006703d0();
      }
      else {
        uVar4 = FUN_006829f0(local_f0,local_48,&DAT_00c98794);
        local_8._0_1_ = 5;
        uVar4 = FUN_006e4370(local_d4,uVar4,iVar3 + 0x88);
        local_8._0_1_ = 6;
        uVar4 = FUN_006829f0(local_b8,uVar4,&DAT_00c94db0);
        local_8._0_1_ = 7;
        uVar5 = FUN_004fea80(&DAT_00c48228,(int)*(short *)(iVar2 + 0x6c));
        uVar4 = FUN_006829f0(local_9c,uVar4,uVar5);
        local_8._0_1_ = 8;
        uVar4 = FUN_006829f0(local_80,uVar4,&DAT_00c94dac);
        local_8 = CONCAT31(local_8._1_3_,9);
        FUN_004095b0(uVar4,0,0xffffffff);
        FUN_006703d0();
        FUN_006703d0();
        FUN_006703d0();
        FUN_006703d0();
      }
      local_8._0_1_ = 1;
      FUN_006703d0();
      local_24 = (undefined4 ******)FUN_00401370(0xe0);
      iVar2 = local_20;
      local_8._0_1_ = 10;
      if (local_24 == (undefined4 ******)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00733990(local_20,param_2,local_1c);
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      *(int *)(iVar2 + 0xac) = iVar3;
      if ((iVar3 == 0) || (cVar1 = FUN_00734650(local_48,0,0,3,0,1), cVar1 == '\0')) {
        if (*(int **)(iVar2 + 0xac) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0xac) + 0x98))(1);
          *(undefined4 *)(iVar2 + 0xac) = 0;
        }
      }
      else {
        iVar3 = FUN_005f96d0(0x127);
        iVar6 = FUN_005f96d0(0x128);
        if ((iVar3 != 0) && (iVar6 != 0)) {
          FUN_009ce5a0(iVar3,iVar6,0);
        }
        FUN_006d1db0(*(undefined4 *)(iVar2 + 0xac));
      }
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    uVar4 = FUN_005f96d0(0x242e);
    FUN_00409840(uVar4);
    local_8 = 0;
    if (local_4c < 0x10) {
      local_60[0] = local_60;
    }
    local_28 = 3;
    local_24 = local_60[0];
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
    FUN_006703d0();
    ExceptionList = local_10;
    return 0;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00736200 @ 00736200 (702 bytes) ---

undefined4 __fastcall FUN_00736200(int param_1)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  iVar5 = *(int *)(DAT_00d76c00 + 8);
  if (iVar5 != 0) {
    local_8 = *(int *)(*(int *)(iVar5 + 8) + 4);
    if (*(int **)(param_1 + 0xac) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xac) + 0xa4))();
      *(undefined4 *)(param_1 + 0xac) = 0;
    }
    if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xb0) + 0xa4))();
      *(undefined4 *)(param_1 + 0xb0) = 0;
    }
    iVar4 = FUN_00604210();
    local_14 = *(undefined4 *)(iVar4 + 0x208);
    if (DAT_00d779dc == DAT_00d779d4) {
      if (DAT_00d76c00 == 0) {
        FUN_006cf9f0();
      }
      cVar2 = FUN_009be870();
      if (cVar2 == '\0') {
        FUN_00735e10(local_8);
        return 1;
      }
    }
    else {
      iVar4 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                               &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
      iVar4 = *(int *)(*(int *)(iVar4 + 8) + 4);
      iVar5 = ___RTDynamicCast(iVar5,0,&CWnd::RTTI_Type_Descriptor,
                               &CContainerWnd::RTTI_Type_Descriptor,0);
      iVar1 = local_8;
      iVar5 = *(int *)(*(int *)(iVar5 + 0x24) + 0x10);
      if (iVar5 == 4) {
        cVar2 = FUN_006d7640(local_8);
        if (cVar2 != '\0') {
          if (DAT_00d76c00 == 0) {
            FUN_006cf9f0();
          }
          if (*(char *)(DAT_00d76c00 + 0x11) == '\0') {
            local_c = 0xffffffff;
            local_10 = 0xffffffff;
            uVar3 = FUN_006d7760(iVar1);
            cVar2 = FUN_00692230(0,uVar3,&local_c,&local_10);
            if (cVar2 != '\0') {
              if (4 < iVar4 - 3000U) {
                cVar2 = FUN_00733cf0(iVar4);
                if (cVar2 == '\0') {
                  return 0;
                }
                local_14 = FUN_005f96d0(0x30fa);
                local_18 = 3;
                (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
                return 0;
              }
              uVar6 = iVar4 - 3000U & 0xffff;
              cVar2 = FUN_00733d70(0,local_c,local_10,uVar6);
              if (cVar2 != '\0') {
                cVar2 = FUN_00735410(local_8,iVar4,0,5);
                if (cVar2 == '\0') {
                  FUN_00698920(0,local_10,local_c,5,uVar6,9);
                }
                return 1;
              }
            }
          }
LAB_0073646f:
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
          return 0;
        }
      }
      else if ((iVar5 == 0xc4) && (iVar4 - 3000U < 5)) {
        if (iVar4 != 3000) {
          iVar5 = FUN_00693800(iVar4 + -3000);
          if (iVar5 != 0) {
            if (4 < local_8 - 3000U) {
              return 0;
            }
            FUN_00698920(5,local_8 + -3000,9,5,iVar4 + -3000,9);
            *(undefined1 *)(param_1 + 0xc1) = 1;
            return 0;
          }
          local_14 = FUN_005f96d0(0x3105);
          local_18 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        }
        goto LAB_0073646f;
      }
    }
  }
  return 0;
}



// --- FUN_007364c0 @ 007364c0 (1075 bytes) ---

void __fastcall FUN_007364c0(int *param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  bool bVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  char *local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c045ed;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x208) != 0) {
    sVar2 = FUN_00691250();
    FUN_00734300();
    param_1[0x2e] = sVar2 + 2000;
    param_1[0x2f] = sVar2 + 2000;
    uVar7 = (uint)(short)(sVar2 + -0x10);
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    sVar3 = (short)((int)(uVar7 + ((int)uVar7 >> 0x1f & 7U)) >> 3);
    *(short *)(param_1 + 0x31) = sVar3;
    if (0 < (short)(sVar2 + -0x10)) {
      uVar7 = uVar7 & 0x80000007;
      bVar10 = uVar7 == 0;
      if ((int)uVar7 < 0) {
        bVar10 = (uVar7 - 1 | 0xfffffff8) == 0xffffffff;
      }
      if (!bVar10) {
        *(short *)(param_1 + 0x31) = sVar3 + 1;
      }
    }
    if (0 < (short)param_1[0x31]) {
      cVar1 = FUN_006e3e40(&local_2c,0x7d1,"..\\IsleStorageWnd.cpp");
      if (cVar1 != '\0') {
        local_34 = *(undefined4 *)(local_2c + 8);
        local_1c = 0;
        cVar1 = FUN_006d6e80(&local_28,0x3e9,"..\\IsleStorageWnd.cpp");
        if (cVar1 != '\0') {
          local_1c = *(int *)(local_28 + 8);
        }
        local_14 = 0x7e1;
        local_44 = 0;
        local_40 = 0;
        local_30 = 0;
        if (0 < (short)param_1[0x31]) {
          local_18 = 0;
          local_24 = 0x3f3;
          do {
            piVar9 = (int *)0x0;
            if (local_1c != 0) {
              local_38 = (char *)FUN_00401370(0x40);
              local_8 = 0;
              if (local_38 != (char *)0x0) {
                piVar9 = (int *)FUN_009d08d0(param_1);
              }
              local_8 = 0xffffffff;
              local_38 = (char *)FUN_00401370(0xa8);
              local_8 = 1;
              if (local_38 == (char *)0x0) {
                local_20 = 0;
              }
              else {
                local_20 = FUN_009d7b00();
              }
              iVar4 = local_20;
              local_8 = 0xffffffff;
              if ((piVar9 != (int *)0x0) && (local_20 != 0)) {
                FUN_006e4750(local_1c);
                FUN_005000d0("uiobj01.dds");
                *(int *)(iVar4 + 4) = local_24;
                iVar4 = *(int *)(local_28 + 8);
                (**(code **)(*piVar9 + 0x30))(local_20);
                local_44 = *(int *)(iVar4 + 0xc);
                local_40 = *(int *)(iVar4 + 0x10) + 0x22 + local_18;
                (**(code **)(*piVar9 + 0x10))(&local_44);
                iVar4 = *piVar9;
                uVar5 = FUN_009bf150();
                (**(code **)(iVar4 + 0x38))(uVar5);
                FUN_009c0d50(piVar9,0);
              }
            }
            FUN_009ecf20(0xe);
            local_20 = 0;
            do {
              local_38 = (char *)FUN_00401370(0x90);
              local_8 = 2;
              if (local_38 == (char *)0x0) {
                piVar9 = (int *)0x0;
              }
              else {
                piVar9 = (int *)FUN_009c16d0(param_1);
              }
              local_8 = 0xffffffff;
              local_38 = (char *)FUN_00401370(0x94);
              local_8 = 3;
              if (local_38 == (char *)0x0) {
                iVar4 = 0;
              }
              else {
                iVar4 = FUN_009d7a40();
              }
              local_8 = 0xffffffff;
              if ((piVar9 != (int *)0x0) && (iVar4 != 0)) {
                FUN_006e4620(local_34);
                *(uint *)(iVar4 + 4) = local_14;
                pcVar8 = "invalid.dds";
                if (local_14 <= (uint)param_1[0x2e]) {
                  pcVar8 = "Slot32.dds";
                }
                local_38 = pcVar8 + 1;
                pcVar6 = pcVar8;
                do {
                  cVar1 = *pcVar6;
                  pcVar6 = pcVar6 + 1;
                } while (cVar1 != '\0');
                FUN_004096a0(pcVar8,(int)pcVar6 - (int)local_38);
                if ((uint)param_1[0x2e] < local_14) {
                  param_1[0x2f] = param_1[0x2f] + 1;
                }
                cVar1 = (**(code **)(*piVar9 + 0x30))(iVar4);
                if (cVar1 != '\0') {
                  local_44 = *(int *)(*(int *)(local_2c + 8) + 0xc) + local_20;
                  local_40 = *(int *)(*(int *)(local_2c + 8) + 0x10) + 0x44 + local_18;
                  (**(code **)(*piVar9 + 0x10))(&local_44);
                  iVar4 = *piVar9;
                  uVar5 = FUN_009bf150();
                  (**(code **)(iVar4 + 0x38))(uVar5);
                  FUN_009c0d50(piVar9,0);
                  local_14 = local_14 + 1;
                }
              }
              local_20 = local_20 + 0x22;
            } while (local_20 < 0x110);
            FUN_009ecf70(DAT_00d4499c);
            piVar9 = (int *)param_1[1];
            if (piVar9 == (int *)0x0) {
              ExceptionList = local_10;
              return;
            }
            iVar4 = piVar9[2];
            local_4c = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
            local_48 = (*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10)) + 0x22;
            (**(code **)(*piVar9 + 0x14))(&local_4c);
            local_24 = local_24 + 10;
            local_18 = local_18 + 0x22;
            local_30 = local_30 + 1;
          } while (local_30 < (short)param_1[0x31]);
        }
      }
      if (param_1[1] != 0) {
        uVar14 = 0;
        pTVar13 = &CPicture::RTTI_Type_Descriptor;
        pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar11 = 0;
        uVar5 = FUN_009c0700(0x3ea);
        piVar9 = (int *)___RTDynamicCast(uVar5,uVar11,pTVar12,pTVar13,uVar14);
        if (piVar9 == (int *)0x0) {
          FUN_009bfc70("..\\IsleStorageWnd.cpp",0x3ea);
        }
        else {
          local_3c = *(undefined4 *)(piVar9[2] + 0xc);
          local_38 = (char *)(*(int *)(piVar9[2] + 0x10) + (short)param_1[0x31] * 0x22);
          (**(code **)(*piVar9 + 0x10))(&local_3c);
        }
      }
      (**(code **)(*param_1 + 0x18))(0,0,0);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00736900 @ 00736900 (36 bytes) ---

void FUN_00736900(void)

{
  char cVar1;
  
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    FUN_007364c0();
    FUN_007355f0();
    FUN_00735a30();
    return;
  }
  return;
}



// --- FUN_00736930 @ 00736930 (229 bytes) ---

undefined4 __thiscall FUN_00736930(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0x11e) {
    iVar1 = param_2[1];
    *(undefined1 *)(param_1 + 0xc0) = 1;
    FUN_00735e10((short)iVar1 + 0x7d1);
  }
  else {
    if (iVar1 == 0x3ea) {
      if ((char)param_2[1] != '\0') {
        FUN_006341b0(0x2b08);
      }
      local_c = 0x68;
      local_8 = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_c);
      local_14 = 0x3ea;
      local_10 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_14);
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar1 == 0x3ec) {
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        FUN_007364c0();
        FUN_007355f0();
        FUN_00735a30();
        return 1;
      }
    }
  }
  return 1;
}



// --- FUN_00736a20 @ 00736a20 (341 bytes) ---

void __thiscall FUN_00736a20(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = param_2;
  FUN_009bfd00(param_2);
  if ((char)uVar2 == '\0') {
    if (DAT_00d77960 != 0) {
      FUN_009bca80(DAT_00d77960,0);
    }
    if (((int *)param_1[0x2c] != (int *)0x0) && (DAT_00d76e38 != 0)) {
      (**(code **)(*(int *)param_1[0x2c] + 0xa4))();
    }
    if (((int *)param_1[0x2b] != (int *)0x0) && (DAT_00d76e34 != 0)) {
      (**(code **)(*(int *)param_1[0x2b] + 0xa4))();
    }
    param_1[0x2c] = 0;
    param_1[0x2b] = 0;
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    FUN_009be870();
  }
  else {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      FUN_007364c0();
      FUN_007355f0();
      FUN_00735a30();
    }
    cVar1 = FUN_009bf150();
    if (cVar1 == '\0') {
      param_2 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    }
    uVar2 = (**(code **)(*DAT_00d76c38 + 0x20))();
    cVar1 = FUN_009bf160(uVar2);
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*param_1 + 0x20))();
      local_8 = *(undefined4 *)(iVar3 + 4);
      local_c = *(undefined4 *)(iVar3 + 8);
      local_10 = &local_c;
      local_14 = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_14);
      param_1[0x2c] = 0;
      return;
    }
  }
  param_1[0x2c] = 0;
  return;
}



// --- FUN_00736b80 @ 00736b80 (46 bytes) ---

undefined4 * __thiscall FUN_00736b80(undefined4 *param_1,byte param_2)

{
  *param_1 = CIsleStorageWnd::CStoDropAnswerWnd::vftable;
  DAT_00d76e34 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00736bc0 @ 00736bc0 (46 bytes) ---

undefined4 * __thiscall FUN_00736bc0(undefined4 *param_1,byte param_2)

{
  *param_1 = CIsleStorageWnd::CStoItemBindWnd::vftable;
  DAT_00d76e38 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00736c00 @ 00736c00 (30 bytes) ---

undefined4 __thiscall FUN_00736c00(undefined4 param_1,byte param_2)

{
  FUN_00733bb0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00736c30 @ 00736c30 (139 bytes) ---

undefined4 * __thiscall
FUN_00736c30(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04608;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CStoDropAnswerWnd::vftable;
  *(undefined2 *)(param_1 + 0x34) = param_3;
  param_1[0x35] = param_4;
  param_1[0x36] = param_2;
  local_8 = 0;
  if (DAT_00d76e3c != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CxDropAnswerWnd!","UI.log",
                 "..\\StorageUI.cpp",0x45);
  }
  DAT_00d76e3c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00736ce0 @ 00736ce0 (159 bytes) ---

void __thiscall FUN_00736ce0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_8;
  
  local_8 = param_1;
  if (param_2 == 0) {
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x208) == 0) {
      return;
    }
    param_2 = 0;
    local_8 = (int *)0x0;
    if (param_1[0x35] == 4) {
      cVar1 = FUN_00692230(4,(short)param_1[0x34],&param_2,&local_8);
      if (cVar1 == '\0') {
        return;
      }
      if ((short)param_2 < 0) {
        return;
      }
      if ((short)local_8 < 0) {
        return;
      }
      uVar3 = 4;
    }
    else {
      if (param_1[0x35] != 5) goto LAB_00736d6b;
      local_8 = (int *)(uint)*(ushort *)(param_1 + 0x34);
      uVar3 = 5;
      param_2 = 4;
    }
    FUN_00695fa0(param_2,local_8,uVar3);
  }
LAB_00736d6b:
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00736d80 @ 00736d80 (142 bytes) ---

undefined4 * __thiscall
FUN_00736d80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0461a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CStoDivideItemWnd::vftable;
  param_1[0x34] = param_3;
  *(undefined2 *)(param_1 + 0x35) = param_4;
  param_1[0x36] = param_2;
  local_8 = 0;
  if (DAT_00d76e40 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CxDivideItemWnd!","UI.log",
                 "..\\StorageUI.cpp",0x9e);
  }
  DAT_00d76e40 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00736e10 @ 00736e10 (162 bytes) ---

undefined4 * __thiscall
FUN_00736e10(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0462c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_3;
  *(undefined2 *)((int)param_1 + 0xd2) = param_4;
  *param_1 = CStoItemBindWnd::vftable;
  param_1[0x35] = param_5;
  param_1[0x36] = param_6;
  param_1[0x37] = param_2;
  local_8 = 0;
  if (DAT_00d76e44 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CStoItemBindWnd!","UI.log",
                 "..\\StorageUI.cpp",0xe9);
  }
  DAT_00d76e44 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00736ee0 @ 00736ee0 (177 bytes) ---

byte __thiscall FUN_00736ee0(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x138a,0x128,"..\\StorageUI.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x1389,0x15d,"..\\StorageUI.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0xfa4,0x15c,"..\\StorageUI.cpp");
  bVar5 = FUN_006d36d0(param_1[1],7000,0x354e,"..\\StorageUI.cpp");
  bVar5 = bVar2 & 1 & bVar3 & bVar4 & bVar5;
  if (bVar5 != 0) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
    FUN_009bfa80("STORAGE",0);
  }
  return bVar5;
}



