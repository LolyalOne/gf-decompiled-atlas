// === GrandFantasia.exe FULL DECOMPILE batch_0346.c (funcs 13801..13840 / 52225) ===

// --- FUN_0073cf70 @ 0073cf70 (3 bytes) ---

void FUN_0073cf70(void)

{
  return;
}



// --- FUN_0073cf80 @ 0073cf80 (5 bytes) ---

undefined1 FUN_0073cf80(void)

{
  return 0;
}



// --- FUN_0073cf90 @ 0073cf90 (74 bytes) ---

undefined4 FUN_0073cf90(int param_1,undefined4 *param_2)

{
  if ((0xc < param_1 - 0x961U) && (0x15 < param_1 - 0x1771U)) {
    if (param_1 - 0x993U < 0xd) {
      *param_2 = 2;
      return 1;
    }
    return 0;
  }
  *param_2 = 2;
  return 1;
}



// --- FUN_0073cfe0 @ 0073cfe0 (29 bytes) ---

bool FUN_0073cfe0(int param_1)

{
  int iVar1;
  
  FUN_00605bf0();
  iVar1 = FUN_00621aa0();
  return param_1 <= iVar1;
}



// --- FUN_0073d000 @ 0073d000 (144 bytes) ---

undefined4 * __fastcall FUN_0073d000(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c048ea;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CItemMallMailWnd::vftable;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  FUN_009c0290(0x7b);
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0073d0a0 @ 0073d0a0 (33 bytes) ---

undefined4 FUN_0073d0a0(int param_1,undefined4 *param_2)

{
  if (param_1 == 4000) {
    *param_2 = 2;
    return 1;
  }
  return 0;
}



// --- FUN_0073d0d0 @ 0073d0d0 (57 bytes) ---

undefined4 __thiscall
FUN_0073d0d0(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  if (((param_3 == 4000) && (param_4 == 2)) && (*(int *)(param_5 + 4) == 2)) {
    *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(param_1 + 0xc4);
    *param_2 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_0073d110 @ 0073d110 (15 bytes) ---

void FUN_0073d110(void)

{
  FUN_009c98d0();
  return;
}



// --- FUN_0073d120 @ 0073d120 (132 bytes) ---

int FUN_0073d120(uint param_1)

{
  short sVar1;
  
  sVar1 = -1;
  if (param_1 - 0x44c < 3) {
    sVar1 = (short)(param_1 % 10);
  }
  if (param_1 - 0x80e9 < 3) {
    sVar1 = (short)(param_1 % 10) + -1;
  }
  if (param_1 - 0x84d1 < 3) {
    sVar1 = (short)(param_1 % 10) + -1;
  }
  if (2 < sVar1) {
    return -1;
  }
  return (int)sVar1;
}



// --- FUN_0073d1b0 @ 0073d1b0 (103 bytes) ---

undefined4 FUN_0073d1b0(int param_1)

{
  int iVar1;
  char cVar2;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\ItemMallNewWnd.cpp",0x234);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
    if (iVar1 - 0x1771U < 0x16) {
      param_1 = 0;
      cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\ItemMallNewWnd.cpp");
      if ((cVar2 != '\0') && (*(int *)(param_1 + 0x1c) != 0)) {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_0073d220 @ 0073d220 (345 bytes) ---

void __fastcall FUN_0073d220(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x19b);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ItemMallNewWnd.cpp",0x19b);
    }
    else {
      iVar1 = *piVar3;
      iVar4 = FUN_00604210(DAT_00d44290,1);
      uVar2 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar4 + 0x210));
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x19c);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ItemMallNewWnd.cpp",0x19c);
    }
    else {
      iVar1 = *piVar3;
      iVar4 = FUN_00604210(DAT_00d44290,1);
      uVar2 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar4 + 0x214));
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x19d);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ItemMallNewWnd.cpp",0x19d);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c600c4,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  return;
}



// --- FUN_0073d380 @ 0073d380 (199 bytes) ---

undefined4 __thiscall FUN_0073d380(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*param_2 == 0x3ea) {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x5c))(0);
      *(undefined2 *)(param_1 + 0x2f) = 0;
      *(undefined2 *)((int)param_1 + 0xbe) = 0;
      *(undefined2 *)(param_1 + 0x30) = 0;
      param_1[0x31] = 0;
      *(undefined1 *)(param_1 + 0x32) = 0;
      FUN_009c5940();
      FUN_009c5940();
      FUN_009c5940();
      if (DAT_00d76e54 != (int *)0x0) {
        (**(code **)(*DAT_00d76e54 + 0xa4))();
      }
      if (DAT_00d76e58 != (int *)0x0) {
        (**(code **)(*DAT_00d76e58 + 0xa4))();
      }
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2a,&local_c);
    }
  }
  return 1;
}



// --- FUN_0073d450 @ 0073d450 (219 bytes) ---

void __thiscall
FUN_0073d450(int *param_1,undefined4 param_2,undefined2 param_3,short param_4,ushort *param_5)

{
  ushort *puVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  
  if (DAT_00d76e54 != (int *)0x0) {
    (**(code **)(*DAT_00d76e54 + 0xa4))();
  }
  puVar1 = param_5;
  *(short *)(param_1 + 0x30) = param_4;
  *(undefined2 *)(param_1 + 0x2f) = (undefined2)param_2;
  *(undefined2 *)((int)param_1 + 0xbe) = param_3;
  param_1[0x31] = (uint)*param_5;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*param_5);
  if (iVar4 != 0) {
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,4000,"..\\ItemMallNewWnd.cpp");
    if (cVar2 != '\0') {
      FUN_006d40c0(param_2,*puVar1);
      if (*(ushort *)(iVar4 + 0x19e) < 2) {
        sVar3 = 0;
      }
      else {
        sVar3 = puVar1[1] * param_4;
      }
      FUN_009c39f0(sVar3,0xffffff,0);
    }
    FUN_009c98d0(iVar4 + 0x88);
    (**(code **)(*param_1 + 0x5c))(1);
  }
  return;
}



// --- FUN_0073d530 @ 0073d530 (250 bytes) ---

byte __thiscall FUN_0073d530(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),10000,0x2fb6,"..\\ItemMallNewWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x2711,0x127,"..\\ItemMallNewWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0xa8,0x5209,"..\\ItemMallNewWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0xac,0x520a,"..\\ItemMallNewWnd.cpp");
  bVar6 = FUN_0070b400((undefined4 *)(param_1 + 0xb4),22000,"..\\ItemMallNewWnd.cpp");
  bVar6 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6;
  if (bVar6 != 0) {
    FUN_009d3f70(0);
    FUN_009d3f30(1);
    FUN_009d4070(3);
    FUN_009d42e0();
    FUN_009bfcb0();
  }
  return bVar6;
}



// --- FUN_0073d630 @ 0073d630 (83 bytes) ---

uint __thiscall FUN_0073d630(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 - 0x80e9 < 3) {
    iVar1 = param_2 - 0x80e9;
    if (*(int *)(param_1 + 0xbc) == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3;
    }
    if ((uint)(*(int *)(param_1 + 0xb0) + iVar1) < param_2) {
      *param_3 = 2;
      return CONCAT31((int3)(param_2 >> 8),1);
    }
  }
  return param_2 & 0xffffff00;
}



// --- FUN_0073d690 @ 0073d690 (133 bytes) ---

undefined4 __fastcall FUN_0073d690(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 0x15e) != *(short *)(param_1 + 0x15c)) {
    *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + 1;
    *(short *)(param_1 + 0x15e) = *(short *)(param_1 + 0x15c);
    if (*(int *)(param_1 + 0x124) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x124) >> 2;
    }
    if (iVar2 <= *(int *)(param_1 + 0x158)) {
      *(undefined4 *)(param_1 + 0x158) = 0;
    }
  }
  iVar2 = *(int *)(param_1 + 0x124);
  uVar1 = *(uint *)(param_1 + 0x158);
  if ((iVar2 != 0) && (uVar1 < (uint)(*(int *)(param_1 + 0x128) - iVar2 >> 2))) {
    return *(undefined4 *)(iVar2 + uVar1 * 4);
  }
  FUN_004dd294();
  return *(undefined4 *)(*(int *)(param_1 + 0x124) + uVar1 * 4);
}



// --- FUN_0073d720 @ 0073d720 (190 bytes) ---

uint __thiscall FUN_0073d720(int param_1,undefined1 *param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = param_5;
  uVar3 = param_3;
  if (((param_3 - 0x80e9 < 3) && (param_4 == 2)) && (*(int *)(param_5 + 4) == 2)) {
    iVar1 = param_3 - 0x80e9;
    param_3 = 0;
    uVar3 = FUN_006e3e40(&param_3,uVar3,"..\\ItemMallNewWnd.cpp");
    if ((char)uVar3 != '\0') {
      param_3 = param_1 + 0xb8;
      uVar3 = FUN_007458d0();
      if ((uint)(*(int *)(param_1 + 0xb0) + iVar1) < uVar3) {
        iVar4 = ___RTDynamicCast(iVar4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                                 &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
        puVar5 = (undefined4 *)FUN_008c2050(*(int *)(param_1 + 0xb0) + iVar1);
        uVar2 = *puVar5;
        *(undefined4 *)(iVar4 + 0x40) = uVar2;
        *param_2 = 1;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    return uVar3 & 0xffffff00;
  }
  return param_3 & 0xffffff00;
}



// --- FUN_0073d7e0 @ 0073d7e0 (57 bytes) ---

undefined4 __thiscall FUN_0073d7e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_2 - 0x1771U < 0x16) &&
     (iVar1 = (*(short *)(param_1 + 0xc4) - param_2) + 6000, -1 < iVar1)) {
    puVar2 = (undefined4 *)FUN_0070b6f0(iVar1);
    return *puVar2;
  }
  return 0;
}



// --- FUN_0073d820 @ 0073d820 (1442 bytes) ---

byte __thiscall FUN_0073d820(int *param_1,int param_2)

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
  bool bVar13;
  bool bVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
  bool bVar18;
  undefined4 uVar19;
  TypeDescriptor *pTVar20;
  TypeDescriptor *pTVar21;
  undefined4 uVar22;
  int local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006d36d0(param_1[1],3000,0x26c,"..\\ItemMallNewWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0xbb9,0x273,"..\\ItemMallNewWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0xbba,0x274,"..\\ItemMallNewWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0xbbb,0x275,"..\\ItemMallNewWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0xbbc,0x277,"..\\ItemMallNewWnd.cpp");
    bVar7 = FUN_0070b390(param_1 + 0x29,0xbc2,"..\\ItemMallNewWnd.cpp");
    bVar8 = FUN_0070b390(param_1 + 0x2a,0xbcc,"..\\ItemMallNewWnd.cpp");
    bVar9 = FUN_0070b390(param_1 + 0x2b,6000,"..\\ItemMallNewWnd.cpp");
    bVar10 = FUN_0070b390(param_1 + 0x2c,0xc80,"..\\ItemMallNewWnd.cpp");
    bVar11 = FUN_0070b390(param_1 + 0x2d,0xc81,"..\\ItemMallNewWnd.cpp");
    bVar12 = FUN_0070b390(param_1 + 0x2e,0xc82,"..\\ItemMallNewWnd.cpp");
    bVar12 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
             bVar12;
    piVar17 = (int *)0x0;
    param_2 = 0xc1c;
    local_8 = 3;
    do {
      if (param_1[1] == 0) {
        bVar18 = false;
      }
      else {
        uVar22 = 0;
        pTVar21 = &CText::RTTI_Type_Descriptor;
        pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar15 = FUN_009c0700(param_2);
        piVar17 = (int *)___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
        if (piVar17 == (int *)0x0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",param_2);
        }
        bVar18 = piVar17 != (int *)0x0;
      }
      bVar12 = bVar12 & bVar18;
      if (bVar12 != 0) {
        (**(code **)(*piVar17 + 0x48))(&DAT_00c600c4,DAT_00d44290,1);
      }
      param_2 = param_2 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    if (param_1[1] == 0) {
      bVar18 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CSlot::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar15 = FUN_009c0700(4000);
      iVar16 = ___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
      if (iVar16 == 0) {
        FUN_009bfc70("..\\ItemMallNewWnd.cpp",4000);
      }
      bVar18 = iVar16 != 0;
    }
    param_2 = 0;
    if (param_1[1] == 0) {
      bVar13 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CTrackBar::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar15 = FUN_009c0700(5000);
      param_2 = ___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
      if (param_2 == 0) {
        FUN_009bfc70("..\\ItemMallNewWnd.cpp",5000);
      }
      bVar13 = param_2 != 0;
    }
    bVar2 = bVar12 & bVar18 & bVar13;
    if (bVar2 != 0) {
      uVar15 = FUN_009d40b0();
      FUN_009d4070(uVar15);
      FUN_009d42e0();
    }
    local_c = 0;
    local_8 = 0;
    if (param_1[1] == 0) {
      bVar18 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CButton::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar15 = FUN_009c0700(2000);
      iVar16 = ___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
      if (iVar16 == 0) {
        FUN_009bfc70("..\\ItemMallNewWnd.cpp",2000);
      }
      bVar18 = iVar16 != 0;
    }
    if (param_1[1] == 0) {
      bVar13 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CButton::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar15 = FUN_009c0700(0x834);
      local_c = ___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
      if (local_c == 0) {
        FUN_009bfc70("..\\ItemMallNewWnd.cpp",0x834);
      }
      bVar13 = local_c != 0;
    }
    if (param_1[1] == 0) {
      bVar14 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CButton::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar15 = FUN_009c0700(0x83e);
      local_8 = ___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
      if (local_8 == 0) {
        FUN_009bfc70("..\\ItemMallNewWnd.cpp",0x83e);
      }
      bVar14 = local_8 != 0;
    }
    FUN_009c4d30(param_2,local_c,local_8);
    if (param_1[1] != 0) {
      uVar22 = 0;
      pTVar21 = &CButton::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar15 = FUN_009c0700(0x7da);
      iVar16 = ___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
      if (iVar16 == 0) {
        FUN_009bfc70("..\\ItemMallNewWnd.cpp",0x7da);
      }
      else {
        iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26d);
        if (*(uint *)(iVar16 + 0x18) < 0x10) {
          iVar16 = iVar16 + 4;
        }
        else {
          iVar16 = *(int *)(iVar16 + 4);
        }
        FUN_009c15e0(iVar16);
        FUN_009c0fe0();
        FUN_009c0f00(3);
      }
    }
    if (param_1[1] != 0) {
      uVar22 = 0;
      pTVar21 = &CButton::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar15 = FUN_009c0700(0x7e4);
      iVar16 = ___RTDynamicCast(uVar15,uVar19,pTVar20,pTVar21,uVar22);
      if (iVar16 == 0) {
        FUN_009bfc70("..\\ItemMallNewWnd.cpp",0x7e4);
      }
      else {
        iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26e);
        if (*(uint *)(iVar16 + 0x18) < 0x10) {
          iVar16 = iVar16 + 4;
        }
        else {
          iVar16 = *(int *)(iVar16 + 4);
        }
        FUN_009c15e0(iVar16);
        FUN_009c0f00(1);
        FUN_009c0fe0();
      }
    }
    bVar3 = FUN_006d36d0(param_1[1],0x7ee,0x276,"..\\ItemMallNewWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0x802,0x128,"..\\ItemMallNewWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x7f8,0x278,"..\\ItemMallNewWnd.cpp");
    bVar5 = bVar2 & bVar18 & bVar13 & bVar14 & bVar3 & bVar4 & bVar5;
    if (bVar5 != 0) {
      FUN_009c5940();
      *(undefined4 *)(param_1[0x29] + 0xa0) = 0xc;
      FUN_009c5940();
      *(undefined4 *)(param_1[0x2a] + 0xa0) = 0x18;
      FUN_009c5940();
      *(undefined4 *)(param_1[0x2b] + 0xa0) = 600;
      *(undefined4 *)(param_1[0x2b] + 0xa4) = 0xf;
      FUN_009c5940();
      FUN_009c4ca0(1);
      FUN_009c5940();
      FUN_009c4ca0(1);
      FUN_009c5940();
      FUN_009c4ca0(1);
      FUN_009bfcb0();
      (**(code **)(*param_1 + 0x5c))(0);
    }
    return bVar5;
  }
  return 0;
}



// --- FUN_0073ddd0 @ 0073ddd0 (156 bytes) ---

void __fastcall FUN_0073ddd0(undefined4 *param_1)

{
  *param_1 = CCheckBuyNewDlg::vftable;
  DAT_00d76e58 = 0;
  if (0xf < (uint)param_1[0x4a]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x45]);
  }
  param_1[0x4a] = 0xf;
  param_1[0x49] = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  if (0xf < (uint)param_1[0x43]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x43] = 0xf;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  if (0xf < (uint)param_1[0x3c]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x37]);
  }
  param_1[0x3b] = 0;
  param_1[0x3c] = 0xf;
  *(undefined1 *)(param_1 + 0x37) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_0073de80 @ 0073de80 (424 bytes) ---

void __fastcall FUN_0073de80(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_10;
  short local_c;
  
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    iVar6 = *(int *)(param_1 + 0xc4) + -1;
    local_c = 0;
    if (-1 < iVar6) {
      local_10 = 0x1771;
      local_c = 0;
      do {
        local_c = local_c + 1;
        if (0x15 < iVar6) break;
        if (*(int *)(param_1 + 4) != 0) {
          uVar11 = 0;
          pTVar10 = &CSlot::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar2 = FUN_009c0700(local_10);
          piVar3 = (int *)___RTDynamicCast(uVar2,uVar7,pTVar9,pTVar10,uVar11);
          if (piVar3 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",local_10);
          }
          else {
            iVar5 = *DAT_00d7c4e4;
            iVar4 = FUN_0070b6f0(iVar6);
            iVar5 = (**(code **)(iVar5 + 0x18))(*(undefined2 *)(iVar4 + 4));
            if (iVar5 != 0) {
              iVar4 = FUN_0070b6f0(iVar6);
              FUN_006d40c0(piVar3,*(undefined2 *)(iVar4 + 4));
              uVar7 = 0;
              uVar2 = 0xffffff;
              if (*(ushort *)(iVar5 + 0x19e) < 2) {
                uVar8 = 0;
              }
              else {
                iVar5 = FUN_0070b6f0(iVar6);
                uVar8 = *(undefined2 *)(iVar5 + 6);
              }
              FUN_009c39f0(uVar8,uVar2,uVar7);
              (**(code **)(*piVar3 + 0x38))(1);
            }
          }
        }
        iVar6 = iVar6 + -1;
        local_10 = local_10 + 1;
      } while (-1 < iVar6);
    }
    iVar6 = (int)local_c;
    if (iVar6 < 0x15) {
      iVar5 = iVar6 + 0x1771;
      iVar6 = 0x15 - iVar6;
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar11 = 0;
          pTVar10 = &CSlot::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar2 = FUN_009c0700(iVar5);
          piVar3 = (int *)___RTDynamicCast(uVar2,uVar7,pTVar9,pTVar10,uVar11);
          if (piVar3 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar5);
          }
          else {
            FUN_006d1940(piVar3);
            (**(code **)(*piVar3 + 0x38))(0);
          }
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return;
}



// --- FUN_0073e030 @ 0073e030 (200 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0073e030(int param_1)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  
  *(undefined2 *)(param_1 + 0x15c) = 0;
  *(undefined2 *)(param_1 + 0x15e) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined2 *)(param_1 + 0x14c) = 0;
  *(undefined2 *)(param_1 + 0x14e) = 0;
  *(undefined2 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0xac) + 8);
  *(int *)(param_1 + 0x140) = (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + -0x14;
  FUN_00b3a590(*(undefined4 *)(*(int *)(param_1 + 0x108) + 4));
  *(int *)(*(int *)(param_1 + 0x108) + 4) = *(int *)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x108);
  *(int *)(*(int *)(param_1 + 0x108) + 8) = *(int *)(param_1 + 0x108);
  iVar1 = *(int *)(*(int *)(param_1 + 0xac) + 8);
  local_8 = *(undefined4 *)(iVar1 + 0x10);
  local_c = (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 0xc)) + *(int *)(iVar1 + 0x14);
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))(&local_c);
  *(undefined4 *)(param_1 + 0x148) = _DAT_00d7136c;
  *(undefined4 *)(param_1 + 0x144) = 0;
  return;
}



// --- FUN_0073e100 @ 0073e100 (555 bytes) ---

undefined4 __thiscall
FUN_0073e100(int param_1,undefined1 *param_2,int param_3,int param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  iVar4 = param_5;
  iVar2 = param_3;
  if (((param_3 - 0x961U < 0xd) && (param_4 == 2)) && (*(int *)(param_5 + 4) == 2)) {
    param_3 = 0;
    cVar1 = FUN_006e3e40(&param_3,iVar2,"..\\ItemMallNewWnd.cpp");
    if (cVar1 != '\0') {
      FUN_007f2160(&local_14,param_1 + 0xea);
      local_8 = *(undefined4 *)(param_1 + 0xcc);
      local_c = param_1 + 200;
      cVar1 = FUN_00893b70(&local_c);
      if (cVar1 == '\0') {
        iVar2 = FUN_0087bd80(*(undefined4 *)(param_3 + 0x1c));
        puVar3 = (ushort *)FUN_00745c10(iVar2 + 4);
        if (puVar3 != (ushort *)0x0) {
          iVar2 = ___RTDynamicCast(iVar4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                                   &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
          *(uint *)(iVar2 + 0x40) = (uint)*puVar3;
          *param_2 = 1;
          return 1;
        }
      }
    }
  }
  else if (((param_3 - 0x1771U < 0x16) && (param_4 == 2)) && (*(int *)(param_5 + 4) == 2)) {
    param_3 = 0;
    cVar1 = FUN_006e3e40(&param_3,iVar2,"..\\ItemMallNewWnd.cpp");
    if ((cVar1 != '\0') && (iVar2 = *(int *)(param_3 + 0x1c), iVar2 != 0)) {
      iVar4 = ___RTDynamicCast(iVar4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
      *(int *)(iVar4 + 0x40) = iVar2;
      *param_2 = 1;
      return 1;
    }
  }
  else if (((param_3 - 0x993U < 0xd) && (param_4 == 2)) && (*(int *)(param_5 + 4) == 2)) {
    param_3 = 0;
    cVar1 = FUN_006e3e40(&param_3,iVar2,"..\\ItemMallNewWnd.cpp");
    if (cVar1 != '\0') {
      param_5 = (uint)(ushort)(*(short *)(param_1 + 0xe8) * 100 + 0x32);
      FUN_007f2160(&local_c,&param_5);
      local_10 = *(undefined4 *)(param_1 + 0xcc);
      local_14 = param_1 + 200;
      cVar1 = FUN_00893b70(&local_14);
      if (cVar1 == '\0') {
        iVar2 = FUN_0087bd80(*(undefined4 *)(param_3 + 0x1c));
        puVar3 = (ushort *)FUN_00745c10(iVar2 + 4);
        if (puVar3 != (ushort *)0x0) {
          iVar2 = ___RTDynamicCast(iVar4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                                   &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
          *(uint *)(iVar2 + 0x40) = (uint)*puVar3;
          *param_2 = 1;
          return 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_0073e330 @ 0073e330 (67 bytes) ---

void __fastcall FUN_0073e330(undefined4 *param_1)

{
  *param_1 = CItemMallNewDetailWnd::vftable;
  DAT_00d76e5c = 0;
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



// --- FUN_0073e380 @ 0073e380 (285 bytes) ---

undefined4 * __thiscall
FUN_0073e380(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined4 param_6,uint param_7)

{
  undefined4 in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000034;
  undefined4 in_stack_00000044;
  uint in_stack_00000048;
  undefined4 in_stack_00000050;
  uint in_stack_00000064;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c04930;
  local_10 = ExceptionList;
  local_8 = 2;
  ExceptionList = &local_10;
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  *(undefined2 *)(param_1 + 0x35) = param_4;
  *param_1 = CCheckBuyNewDlg::vftable;
  *(undefined2 *)((int)param_1 + 0xd6) = param_5;
  param_1[0x3c] = 0xf;
  param_1[0x3b] = 0;
  local_8._0_1_ = 3;
  *(undefined1 *)(param_1 + 0x37) = 0;
  FUN_004095b0(&param_6,0,0xffffffff);
  param_1[0x43] = 0xf;
  param_1[0x42] = 0;
  local_8._0_1_ = 4;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  FUN_004095b0(&stack0x00000030,0,0xffffffff);
  param_1[0x4a] = 0xf;
  param_1[0x49] = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  *(undefined1 *)(param_1 + 0x45) = 0;
  FUN_004095b0(&stack0x0000004c,0,0xffffffff);
  DAT_00d76e58 = param_1;
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_7);
  }
  in_stack_0000002c = 0xf;
  in_stack_00000028 = 0;
  param_7 = param_7 & 0xffffff00;
  if (0xf < in_stack_00000048) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000034);
  }
  in_stack_00000048 = 0xf;
  in_stack_00000044 = 0;
  in_stack_00000034 = in_stack_00000034 & 0xffffff00;
  if (0xf < in_stack_00000064) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000050);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0073e4b0 @ 0073e4b0 (234 bytes) ---

void __thiscall FUN_0073e4b0(int *param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0494a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004095b0();
    local_8 = 0;
    FUN_004095b0();
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_004095b0(param_1 + 0x36,0,0xffffffff);
    local_8 = 0xffffffff;
    FUN_0063aca0((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),(short)param_1[0x35],
                 *(undefined2 *)((int)param_1 + 0xd6));
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_0073e5a0 @ 0073e5a0 (185 bytes) ---

undefined4 FUN_0073e5a0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  longlong local_c;
  
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0xa8);
    if ((((0 < iVar1) && (iVar1 < 0xb)) || (iVar1 == 0x1c)) || (*(int *)(iVar3 + 0xa4) == 0x1f)) {
      return 1;
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar3 + 0x184));
    if ((iVar3 != 0) && (cVar2 = FUN_00745a20(), cVar2 == '\0')) {
      FUN_0070b760(&local_c);
      piVar4 = (int *)FUN_00754880();
      if (*piVar4 != 0) {
        local_c = (longlong)ROUND(*(float *)(*piVar4 + 4));
        iVar3 = FUN_00670470((undefined4)local_c);
        if (iVar3 != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_0073e660 @ 0073e660 (309 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0073e660(int *param_1,int param_2)

{
  undefined4 *******pppppppuVar1;
  undefined4 *******pppppppuVar2;
  undefined1 local_48 [4];
  undefined4 *******local_44 [4];
  int local_34;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 *******local_28 [4];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04964;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0xa4))();
    ExceptionList = local_10;
    return;
  }
  local_30 = 0xf;
  local_34 = 0;
  local_44[0] = (undefined4 *******)((uint)local_44[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 *******)((uint)local_28[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_009cf100(local_48);
  FUN_009cf170(local_2c);
  if ((local_34 == 0) || (local_18 == 0)) {
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  else {
    pppppppuVar2 = local_28[0];
    if (local_14 < 0x10) {
      pppppppuVar2 = local_28;
    }
    pppppppuVar1 = local_44[0];
    if (local_30 < 0x10) {
      pppppppuVar1 = local_44;
    }
    FUN_0063cf00(pppppppuVar1,pppppppuVar2);
    (**(code **)(*param_1 + 0xa4))();
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  if (local_30 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 *******)((uint)local_28[0] & 0xffffff00);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_44[0]);
}



// --- FUN_0073e7a0 @ 0073e7a0 (246 bytes) ---

uint FUN_0073e7a0(undefined4 param_1)

{
  char cVar1;
  char ***_Str;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  char **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c0497e;
  local_10 = ExceptionList;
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
  lVar2 = _atol((char *)_Str);
  FUN_005ec360();
  cVar1 = FUN_005ec040(0x310);
  uVar3 = (-(uint)(cVar1 != '\0') & 0x1f) + 0x13;
  if ((short)uVar3 < (short)lVar2) {
    pcVar4 = (char *)FUN_004fea80(&DAT_00c9746c,(short)uVar3);
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    pcVar5 = pcVar4;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar5 - (int)(pcVar4 + 1));
    local_8._0_1_ = 1;
    FUN_009c98d0(local_48);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    uVar3 = FUN_009bb490(param_1);
  }
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}



// --- FUN_0073e8a0 @ 0073e8a0 (233 bytes) ---

void __thiscall
FUN_0073e8a0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5
            ,undefined4 param_6,uint param_7)

{
  undefined4 in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000034;
  undefined4 in_stack_00000044;
  uint in_stack_00000048;
  undefined4 in_stack_00000050;
  uint in_stack_00000064;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c049a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined2 *)(param_1 + 0xd2) = param_3;
  *(undefined2 *)(param_1 + 0xd0) = param_2;
  local_8 = 2;
  *(undefined2 *)(param_1 + 0xd4) = param_4;
  *(undefined2 *)(param_1 + 0xd6) = param_5;
  FUN_004095b0(&param_6,0,0xffffffff);
  FUN_004095b0(&stack0x00000030,0,0xffffffff);
  FUN_004095b0(&stack0x0000004c,0,0xffffffff);
  FUN_009ce170();
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_7);
  }
  in_stack_0000002c = 0xf;
  in_stack_00000028 = 0;
  param_7 = param_7 & 0xffffff00;
  if (0xf < in_stack_00000048) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000034);
  }
  in_stack_00000048 = 0xf;
  in_stack_00000044 = 0;
  in_stack_00000034 = in_stack_00000034 & 0xffffff00;
  if (0xf < in_stack_00000064) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000050);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0073e9a0 @ 0073e9a0 (469 bytes) ---

void FUN_0073e9a0(void)

{
  int iVar1;
  int iVar2;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c049cd;
  local_10 = ExceptionList;
  if (DAT_00d76e50 != 0) {
    ExceptionList = &local_10;
    FUN_009ce170();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  local_14 = FUN_00401370(0xd0);
  local_8 = 0;
  if (local_14 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0073ce50();
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 1;
    FUN_009d02a0(local_34,&local_18,3,0,7,0,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_009ce5a0(iVar2,iVar1,0);
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25ef);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00409840(iVar1);
    local_8 = 2;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25ee);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00409840(iVar1);
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_009ce510(local_50,local_6c);
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    local_8 = 0xffffffff;
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68);
    }
    local_54 = 0xf;
    local_58 = 0;
    local_68 = local_68 & 0xffffff00;
    FUN_009ce170();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0073eb80 @ 0073eb80 (226 bytes) ---

int FUN_0073eb80(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_40 [12];
  undefined4 local_34;
  int local_30;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c049f0;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_18 = param_2 >> 0x1f;
  local_1c = param_2;
  local_8 = 0;
  local_14 = 1;
  iVar2 = FUN_00a2e2e8(local_40,&local_1c);
  if (iVar2 == 0) {
    pcVar3 = (char *)FUN_004fea80("%d/%d",local_30 + 1,local_34);
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
    ExceptionList = local_10;
    return param_1;
  }
  FUN_004fe8f0(0,"CItemMallNewWnd:[Get Schedule date error]","UI.log","..\\ItemMallNewWnd.cpp",0x81c
              );
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0073ec70 @ 0073ec70 (1949 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0073ec70(int param_1)

{
  int iVar1;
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
  bool bVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined2 uVar20;
  TypeDescriptor *pTVar21;
  TypeDescriptor *pTVar22;
  undefined4 uVar23;
  undefined1 local_78 [20];
  uint local_64;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int *local_44;
  uint local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  undefined2 *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04a18;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009bf150();
  if (cVar2 != '\0') {
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 0;
    local_18 = 0;
    local_28 = (int *)(uint)(ushort)(*(short *)(param_1 + 0xe8) * 100 + 0x32);
    FUN_007f2160(&local_54,&local_28);
    iVar13 = local_54;
    local_48 = *(int *)(param_1 + 0xcc);
    if ((local_54 == 0) || (local_54 != param_1 + 200)) {
      FUN_004dd294();
    }
    iVar17 = local_50;
    if (local_50 == local_48) goto LAB_0073f071;
    if (iVar13 == 0) {
      FUN_004dd294();
    }
    if (iVar17 == *(int *)(iVar13 + 4)) {
      FUN_004dd294();
    }
    local_48 = **(int **)(iVar17 + 0x14);
    local_4c = iVar17 + 0x10;
    while( true ) {
      iVar17 = local_48;
      iVar13 = local_4c;
      if (local_50 == *(int *)(local_54 + 4)) {
        FUN_004dd294();
      }
      local_58 = *(int *)(local_50 + 0x14);
      if ((iVar13 == 0) || (iVar13 != local_50 + 0x10)) {
        FUN_004dd294();
      }
      if (iVar17 == local_58) break;
      if (iVar13 == 0) {
        FUN_004dd294();
      }
      if (iVar17 == *(int *)(iVar13 + 4)) {
        FUN_004dd294();
      }
      local_2c = *(undefined2 **)(iVar17 + 0x10);
      if (iVar17 == *(int *)(iVar13 + 4)) {
        FUN_004dd294();
      }
      local_40 = (uint)*(ushort *)(iVar17 + 0xc);
      if (local_2c != (undefined2 *)0x0) {
        if (7 < (ushort)local_18) goto LAB_0073f3ea;
        uVar18 = local_18 & 0xffff;
        bVar3 = FUN_006e3e40(&local_1c,uVar18 + 0x993,"..\\ItemMallNewWnd.cpp");
        bVar4 = FUN_006d6e20(&local_20,uVar18 + 0x9f7,"..\\ItemMallNewWnd.cpp");
        bVar5 = FUN_006d6e20(&local_24,uVar18 + 0x803,"..\\ItemMallNewWnd.cpp");
        bVar6 = FUN_006d6e80(&local_44,uVar18 + 0x97,"..\\ItemMallNewWnd.cpp");
        bVar7 = FUN_006d6e80(&local_30,uVar18 + 0x60f,"..\\ItemMallNewWnd.cpp");
        bVar8 = FUN_006d6e80(&local_34,uVar18 + 0xb23,"..\\ItemMallNewWnd.cpp");
        bVar9 = FUN_006d6e80(&local_28,uVar18 + 0xa5b,"..\\ItemMallNewWnd.cpp");
        bVar10 = FUN_006d6e80(&local_3c,uVar18 + 0xabf,"..\\ItemMallNewWnd.cpp");
        bVar11 = FUN_006e3de0(&local_38,uVar18 + 0x673,"..\\ItemMallNewWnd.cpp");
        if ((bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11) == 0)
        break;
        (**(code **)(*local_20 + 0x4c))();
        iVar13 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*local_2c);
        if (iVar13 != 0) {
          FUN_00409770(iVar13 + 0x88);
          local_8._0_1_ = 1;
          if (0x12 < local_64) {
            uVar14 = FUN_00409840(&DAT_00c5747c);
            local_8._0_1_ = 2;
            FUN_004ff130(local_78,uVar14,0x12);
            local_8._0_1_ = 1;
            FUN_006703d0();
          }
          if (*(uint *)(iVar13 + 0xe8) < 8) {
            uVar14 = *(undefined4 *)(&DAT_00d3f17c + *(uint *)(iVar13 + 0xe8) * 4);
          }
          else {
            uVar14 = 0xffffff;
          }
          FUN_006d5370(local_78,uVar14,1);
          piVar15 = local_1c;
          FUN_006d40c0(local_1c,*local_2c);
          if (*(ushort *)(iVar13 + 0x19e) < 2) {
            uVar20 = 0;
          }
          else {
            uVar20 = local_2c[1];
          }
          FUN_009c39f0(uVar20,0xffffff,0);
          iVar17 = (int)(short)local_40;
          piVar15[7] = iVar17;
          iVar13 = *(int *)(local_2c + 2);
          if (*(int *)(local_2c + 4) != 0) {
            iVar13 = *(int *)(local_2c + 4);
          }
          iVar1 = *local_24;
          uVar14 = FUN_004fea80(&DAT_00c89c54,iVar13,DAT_00d44290,1);
          (**(code **)(iVar1 + 0x48))(uVar14);
          piVar15 = local_38;
          local_38[7] = iVar17;
          (**(code **)(*local_1c + 0x38))(1);
          (**(code **)(*local_20 + 0x38))(1);
          (**(code **)(*local_24 + 0x38))(1);
          (**(code **)(*local_44 + 0x38))(1);
          (**(code **)(*local_30 + 0x38))(1);
          (**(code **)(*piVar15 + 0x38))(1);
          (**(code **)(*local_34 + 0x38))(*(short *)(param_1 + 0xe8) == 1);
          (**(code **)(*local_28 + 0x38))(*(short *)(param_1 + 0xe8) == 2);
          (**(code **)(*local_3c + 0x38))(*(short *)(param_1 + 0xe8) == 3);
          local_18 = local_18 + 1;
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_006703d0();
        }
      }
      FUN_00b36cd0();
    }
    while ((ushort)local_18 < 8) {
LAB_0073f071:
      uVar18 = local_18 & 0xffff;
      if (*(int *)(param_1 + 4) == 0) {
        local_11 = false;
      }
      else {
        uVar23 = 0;
        pTVar22 = &CSlot::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar14 = FUN_009c0700(uVar18 + 0x993);
        local_1c = (int *)___RTDynamicCast(uVar14,uVar19,pTVar21,pTVar22,uVar23);
        bVar12 = local_1c == (int *)0x0;
        if (bVar12) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",uVar18 + 0x993);
          bVar12 = local_1c == (int *)0x0;
        }
        local_11 = !bVar12;
      }
      if (*(int *)(param_1 + 4) == 0) {
        bVar12 = false;
      }
      else {
        uVar23 = 0;
        pTVar22 = &CText::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar14 = FUN_009c0700(uVar18 + 0x9f7);
        local_20 = (int *)___RTDynamicCast(uVar14,uVar19,pTVar21,pTVar22,uVar23);
        bVar12 = local_20 == (int *)0x0;
        if (bVar12) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",uVar18 + 0x9f7);
          bVar12 = local_20 == (int *)0x0;
        }
        bVar12 = !bVar12;
      }
      local_11 = local_11 & bVar12;
      if (*(int *)(param_1 + 4) == 0) {
        bVar12 = false;
      }
      else {
        uVar23 = 0;
        pTVar22 = &CText::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar14 = FUN_009c0700(uVar18 + 0x803);
        piVar15 = (int *)___RTDynamicCast(uVar14,uVar19,pTVar21,pTVar22,uVar23);
        local_24 = piVar15;
        if (piVar15 == (int *)0x0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",uVar18 + 0x803);
        }
        bVar12 = piVar15 != (int *)0x0;
      }
      local_11 = local_11 & bVar12;
      if (*(int *)(param_1 + 4) == 0) {
        bVar12 = false;
      }
      else {
        uVar23 = 0;
        pTVar22 = &CPicture::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar14 = FUN_009c0700(uVar18 + 0x97);
        piVar15 = (int *)___RTDynamicCast(uVar14,uVar19,pTVar21,pTVar22,uVar23);
        local_44 = piVar15;
        if (piVar15 == (int *)0x0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",uVar18 + 0x97);
        }
        bVar12 = piVar15 != (int *)0x0;
      }
      local_11 = local_11 & bVar12;
      if (*(int *)(param_1 + 4) == 0) {
        bVar12 = false;
      }
      else {
        uVar23 = 0;
        pTVar22 = &CPicture::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar14 = FUN_009c0700(uVar18 + 0x60f);
        piVar15 = (int *)___RTDynamicCast(uVar14,uVar19,pTVar21,pTVar22,uVar23);
        local_30 = piVar15;
        if (piVar15 == (int *)0x0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",uVar18 + 0x60f);
        }
        bVar12 = piVar15 != (int *)0x0;
      }
      local_11 = local_11 & bVar12;
      if (*(int *)(param_1 + 4) == 0) {
        bVar12 = false;
      }
      else {
        uVar23 = 0;
        pTVar22 = &CPicture::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar14 = FUN_009c0700(uVar18 + 0xb23);
        piVar15 = (int *)___RTDynamicCast(uVar14,uVar19,pTVar21,pTVar22,uVar23);
        local_34 = piVar15;
        if (piVar15 == (int *)0x0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",uVar18 + 0xb23);
        }
        bVar12 = piVar15 != (int *)0x0;
      }
      local_11 = local_11 & bVar12;
      if (*(int *)(param_1 + 4) == 0) {
        bVar12 = false;
      }
      else {
        uVar23 = 0;
        pTVar22 = &CPicture::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar14 = FUN_009c0700(uVar18 + 0xa5b);
        piVar15 = (int *)___RTDynamicCast(uVar14,uVar19,pTVar21,pTVar22,uVar23);
        local_28 = piVar15;
        if (piVar15 == (int *)0x0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",uVar18 + 0xa5b);
        }
        bVar12 = piVar15 != (int *)0x0;
      }
      local_11 = local_11 & bVar12;
      if (*(int *)(param_1 + 4) == 0) {
        bVar12 = false;
        piVar15 = local_3c;
      }
      else {
        uVar23 = 0;
        pTVar22 = &CPicture::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar14 = FUN_009c0700(uVar18 + 0xabf);
        piVar15 = (int *)___RTDynamicCast(uVar14,uVar19,pTVar21,pTVar22,uVar23);
        local_3c = piVar15;
        if (piVar15 == (int *)0x0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",uVar18 + 0xabf);
        }
        bVar12 = piVar15 != (int *)0x0;
      }
      local_11 = local_11 & bVar12;
      local_40 = uVar18 + 0x673;
      if (*(int *)(param_1 + 4) == 0) {
        bVar12 = false;
        piVar16 = local_38;
      }
      else {
        uVar23 = 0;
        pTVar22 = &CButton::RTTI_Type_Descriptor;
        pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar14 = FUN_009c0700(local_40);
        piVar16 = (int *)___RTDynamicCast(uVar14,uVar19,pTVar21,pTVar22,uVar23);
        local_38 = piVar16;
        if (piVar16 == (int *)0x0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",local_40);
        }
        bVar12 = piVar16 != (int *)0x0;
      }
      if ((local_11 & bVar12) == 0) break;
      piVar16[7] = 0;
      (**(code **)(*local_1c + 0x38))(0);
      (**(code **)(*local_20 + 0x38))(0);
      (**(code **)(*local_24 + 0x38))(0);
      (**(code **)(*local_44 + 0x38))(0);
      (**(code **)(*local_30 + 0x38))(0);
      (**(code **)(*piVar16 + 0x38))(0);
      (**(code **)(*local_34 + 0x38))(0);
      (**(code **)(*local_28 + 0x38))(0);
      (**(code **)(*piVar15 + 0x38))(0);
      local_18 = local_18 + 1;
    }
LAB_0073f3ea:
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0073f410 @ 0073f410 (1698 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0073f410(int param_1)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *******pppppppuVar6;
  int *piVar7;
  char *******pppppppcVar8;
  char *******pppppppcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  undefined1 local_a0 [4];
  uint local_9c;
  undefined4 local_8c;
  uint local_88;
  undefined1 local_84 [4];
  undefined4 ******local_80 [4];
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  char ******local_48 [4];
  undefined4 local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04a63;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  if (*(int *)(param_1 + 4) == 0) goto LAB_0073f565;
  uVar17 = 0;
  pTVar16 = &CTrackBar::RTTI_Type_Descriptor;
  pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar14 = 0;
  ExceptionList = &local_10;
  uVar3 = FUN_009c0700(22000);
  iVar4 = ___RTDynamicCast(uVar3,uVar14,pTVar15,pTVar16,uVar17);
  if (iVar4 == 0) {
    FUN_009bfc70("..\\ItemMallNewWnd.cpp",22000);
    goto LAB_0073f565;
  }
  local_18 = FUN_009d4110();
  if (*(int *)(param_1 + 0xbc) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3;
  }
  local_14 = 3;
  if (iVar4 < 1) {
    iVar4 = 1;
LAB_0073f4c1:
    local_14 = iVar4;
  }
  else if (iVar4 < 3) goto LAB_0073f4c1;
  if (iVar4 - local_14 < local_18) {
    local_18 = iVar4 - local_14;
  }
  FUN_009d3f30(iVar4);
  FUN_009d3f70(0);
  FUN_009d4070(local_14);
  FUN_009d3fb0(local_18);
  FUN_009d42e0();
  cVar2 = FUN_006e3de0(&local_1c,0x5209,"..\\ItemMallNewWnd.cpp");
  if (cVar2 != '\0') {
    FUN_009c0f00((-(uint)(local_18 != 0) & 0xfffffffd) + 3);
  }
  cVar2 = FUN_006e3de0(&local_1c,0x520a,"..\\ItemMallNewWnd.cpp");
  if (cVar2 != '\0') {
    FUN_009c0f00((local_14 < iVar4 - local_18) - 1U & 3);
  }
LAB_0073f565:
  uVar3 = FUN_009d4110();
  *(undefined4 *)(param_1 + 0xb0) = uVar3;
  if (*(int *)(param_1 + 0xbc) == 0) {
    local_30 = 0;
  }
  else {
    local_30 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3;
  }
  local_18 = 0;
  do {
    if (local_30 <= (uint)(*(int *)(param_1 + 0xb0) + local_18)) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar17 = 0;
      pTVar16 = &CSlot::RTTI_Type_Descriptor;
      pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
      iVar10 = local_18 + 0x84d1;
      uVar14 = 0;
      iVar4 = local_18 + 0x80e9;
      uVar3 = FUN_009c0700(iVar4);
      local_1c = (int *)___RTDynamicCast(uVar3,uVar14,pTVar15,pTVar16,uVar17);
      bVar13 = local_1c == (int *)0x0;
      if (bVar13) {
        FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar4);
        bVar13 = local_1c == (int *)0x0;
      }
      if ((!bVar13) && (*(int *)(param_1 + 4) != 0)) {
        uVar17 = 0;
        pTVar16 = &CEdit::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar3 = FUN_009c0700(iVar10);
        local_2c = ___RTDynamicCast(uVar3,uVar14,pTVar15,pTVar16,uVar17);
        piVar7 = DAT_00d7c4e4;
        if (local_2c == 0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar10);
        }
        else {
          uVar11 = *(int *)(param_1 + 0xb0) + local_18;
          if ((*(int *)(param_1 + 0xbc) == 0) ||
             ((uint)(*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3) <= uVar11)) {
            FUN_004dd294();
          }
          iVar4 = (**(code **)(*piVar7 + 0x18))
                            (*(undefined4 *)(*(int *)(param_1 + 0xbc) + uVar11 * 8));
          local_24 = iVar4;
          if (iVar4 != 0) {
            FUN_006829f0(local_84,iVar4 + 4,&DAT_00c74dd8);
            local_8 = 0;
            local_34 = 0xf;
            local_38 = 0;
            local_48[0] = (char ******)((uint)local_48[0] & 0xffffff00);
            FUN_004095b0(iVar4 + 0x88,0,0xffffffff);
            local_8 = CONCAT31(local_8._1_3_,1);
            FUN_009c3c50(0,0,0);
            iVar4 = *(int *)(iVar4 + 0x194);
            if (iVar4 != 0) {
              iVar10 = iVar4 / 0x15180;
              if (iVar4 == iVar10 * 0x15180) {
                iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x289);
                if (*(uint *)(iVar5 + 0x18) < 0x10) {
                  iVar5 = iVar5 + 4;
                }
                else {
                  iVar5 = *(int *)(iVar5 + 4);
                }
              }
              else {
                iVar10 = iVar4 / 0xe10;
                if (iVar4 == iVar10 * 0xe10) {
                  iVar5 = FUN_005f96d0(0x288);
                }
                else {
                  iVar5 = FUN_005f96d0(0x287);
                  iVar10 = iVar4 / 0x3c;
                }
              }
              uVar3 = FUN_004fea80("(%ld%s)",iVar10,iVar5);
              FUN_005efb80(uVar3);
            }
            FUN_009ecf20(0xe);
            pppppppuVar6 = (undefined4 *******)local_80[0];
            if (local_6c < 0x10) {
              pppppppuVar6 = local_80;
            }
            local_28 = FUN_00455150(pppppppuVar6);
            local_8._0_1_ = 2;
            iVar10 = FUN_009bbd10(&local_28,1);
            iVar4 = local_28;
            local_8._0_1_ = 1;
            if (local_28 != 0) {
              uVar1 = *(undefined2 *)(local_28 + -2);
              piVar7 = (int *)(local_28 + -8);
              LOCK();
              iVar5 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar5 == 2) {
                FUN_00401000();
                FUN_00455030(iVar4,uVar1);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            piVar7 = local_1c;
            if (iVar10 != 0) {
              FUN_009c4920(iVar10);
              uVar3 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8._0_1_ = 3;
              (**(code **)(*piVar7 + 0x34))(uVar3);
              local_8._0_1_ = 1;
              FUN_009d79a0();
            }
            FUN_009ecf70(DAT_00d4499c);
            iVar4 = local_20;
            uVar11 = *(int *)(local_20 + 0xb0) + local_18;
            if ((*(int *)(local_20 + 0xbc) == 0) ||
               ((uint)(*(int *)(local_20 + 0xc0) - *(int *)(local_20 + 0xbc) >> 3) <= uVar11)) {
              FUN_004dd294();
            }
            FUN_009c39f0(*(undefined2 *)(*(int *)(iVar4 + 0xbc) + 4 + uVar11 * 8),0xffffff,0);
            FUN_009d33e0();
            local_8._0_1_ = 4;
            FUN_005ec360();
            pppppppcVar9 = (char *******)local_48[0];
            if (local_34 < 0x10) {
              pppppppcVar9 = local_48;
            }
            local_88 = 0xf;
            local_8c = 0;
            local_9c = local_9c & 0xffffff00;
            pppppppcVar8 = pppppppcVar9;
            do {
              cVar2 = *(char *)pppppppcVar8;
              pppppppcVar8 = (char *******)((int)pppppppcVar8 + 1);
            } while (cVar2 != '\0');
            FUN_004096a0(pppppppcVar9,(int)pppppppcVar8 - (int)((int)pppppppcVar9 + 1));
            iVar4 = *(int *)(*(int *)(local_2c + 8) + 0x14);
            iVar10 = *(int *)(*(int *)(local_2c + 8) + 0xc);
            local_8._0_1_ = 5;
            uVar3 = FUN_005ec040(0x47c0);
            uVar11 = FUN_009d3500(iVar4 - iVar10,local_a0,0,0,uVar3);
            local_8._0_1_ = 4;
            if (0xf < local_88) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_9c);
            }
            FUN_004096a0(&DAT_00c4f132,0);
            uVar12 = 0;
            if (uVar11 != 0) {
              do {
                local_50 = 0xf;
                local_54 = 0;
                local_64 = local_64 & 0xffffff00;
                local_8._0_1_ = 6;
                FUN_009d3070(uVar12,local_68);
                FUN_00404100(local_68,0,0xffffffff);
                local_8._0_1_ = 4;
                if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_64);
                }
                uVar12 = uVar12 + 1;
                local_50 = 0xf;
                local_54 = 0;
                local_64 = local_64 & 0xffffff00;
              } while (uVar12 < uVar11);
            }
            FUN_009c98d0(local_4c);
            switch(*(undefined4 *)(local_24 + 0xe8)) {
            case 0:
              local_14 = 0xffffff;
              break;
            case 1:
              local_14 = 0x939393;
              break;
            case 2:
              local_14 = 0x1ce16f;
              break;
            case 3:
              local_14 = 0xebab21;
              break;
            case 4:
              local_14 = 0x7bff;
              break;
            case 5:
              local_14 = 0xe1ea;
              break;
            case 6:
              local_14 = 0xec14fc;
              break;
            case 7:
              local_14 = 0xff;
            }
            FUN_009c6570(local_14);
            local_8 = CONCAT31(local_8._1_3_,1);
            FUN_009d3430();
            if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_48[0]);
            }
            local_34 = 0xf;
            local_38 = 0;
            local_48[0] = (char ******)((uint)local_48[0] & 0xffffff00);
            local_8 = 0xffffffff;
            if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_80[0]);
            }
            local_70 = 0;
            local_6c = 0xf;
            local_80[0] = (undefined4 ******)((uint)local_80[0] & 0xffffff00);
            param_1 = local_20;
          }
        }
      }
    }
    local_18 = local_18 + 1;
    if (2 < local_18) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_0073fae0 @ 0073fae0 (137 bytes) ---

undefined4 __thiscall FUN_0073fae0(int param_1,int param_2)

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
    uVar1 = FUN_009c0700(22000);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ItemMallNewWnd.cpp",22000);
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
  FUN_0073f410();
  return 1;
}



// --- FUN_0073fb70 @ 0073fb70 (29 bytes) ---

undefined4 FUN_0073fb70(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 22000) {
    FUN_0073f410();
  }
  return 1;
}



// --- FUN_0073fb90 @ 0073fb90 (291 bytes) ---

void __fastcall FUN_0073fb90(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((*(short *)(param_1 + 0xea) == 0x65) || (*(short *)(param_1 + 0xea) == 0x6d)) {
    FUN_007f2160(&local_10,param_1 + 0xea);
    iVar3 = local_10;
    local_14 = *(int *)(param_1 + 0xcc);
    if ((local_10 == 0) || (local_10 != param_1 + 200)) {
      FUN_004dd294();
    }
    iVar5 = local_c;
    if (local_c != local_14) {
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (iVar5 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      local_14 = **(int **)(iVar5 + 0x14);
      local_18 = iVar5 + 0x10;
      while( true ) {
        iVar4 = local_14;
        iVar3 = local_18;
        if (iVar5 == *(int *)(local_10 + 4)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(iVar5 + 0x14);
        if ((iVar3 == 0) || (iVar3 != iVar5 + 0x10)) {
          FUN_004dd294();
        }
        if (iVar4 == iVar2) break;
        if (iVar3 == 0) {
          FUN_004dd294();
        }
        if (iVar4 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(iVar4 + 0x10);
        sVar1 = *(short *)(iVar5 + 0x36);
        if ((uint)*(ushort *)(iVar5 + 0x30) == (uint)*(ushort *)(iVar5 + 0x32) ||
            (int)((uint)*(ushort *)(iVar5 + 0x30) - (uint)*(ushort *)(iVar5 + 0x32)) < 0) {
LAB_0073fc77:
          if (sVar1 != 0) {
            if (local_c == *(int *)(local_10 + 4)) {
              FUN_004dd294();
            }
            FUN_00b299c0(local_20,iVar3,iVar4);
          }
        }
        else {
          local_8 = *(int *)(iVar5 + 0x38);
          FUN_00605bf0();
          iVar5 = FUN_00621aa0();
          if (local_8 <= iVar5) goto LAB_0073fc77;
        }
        FUN_00b36cd0();
        iVar5 = local_c;
      }
    }
  }
  return;
}



// --- FUN_0073fcc0 @ 0073fcc0 (264 bytes) ---

int * __thiscall
FUN_0073fcc0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            short param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04a83;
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



// --- FUN_0073fdd0 @ 0073fdd0 (437 bytes) ---

undefined4 __thiscall FUN_0073fdd0(int *param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x520b) {
    if (uVar1 == 0x520a) {
      FUN_0070b400(&param_2,22000,"..\\ItemMallNewWnd.cpp");
      iVar3 = FUN_009d4110();
      FUN_009d3fb0(iVar3 + 1);
      FUN_0073f410();
      goto LAB_0073fe94;
    }
    if (uVar1 != 0x2711) {
      if (uVar1 == 0x5209) {
        FUN_0070b400(&param_2,22000,"..\\ItemMallNewWnd.cpp");
        iVar3 = FUN_009d4110();
        FUN_009d3fb0(iVar3 + -1);
        FUN_0073f410();
      }
      goto LAB_0073fe94;
    }
  }
  else if (uVar1 != 0x520b) goto LAB_0073fe94;
  local_c = 0x3ea;
  local_8 = (undefined4 *)0x1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xb8,&local_c);
LAB_0073fe94:
  if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0) {
    sVar2 = FUN_0073d120(uVar1);
    if (sVar2 != -1) {
      if ((param_1[0x2f] != 0) &&
         ((uint)((int)sVar2 + param_1[0x2c]) < (uint)(param_1[0x30] - param_1[0x2f] >> 3))) {
        iVar3 = *DAT_00d7c4e4;
        puVar4 = (undefined4 *)FUN_008c2050((int)sVar2 + param_1[0x2c]);
        puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x18))(*puVar4);
        if (puVar4 != (undefined4 *)0x0) {
          if ((puVar4[0x29] == 0x1d) || (puVar4[0x29] == 0x3f)) {
            FUN_006364d0(*puVar4);
          }
          local_8 = (undefined4 *)*puVar4;
          local_c = 0x101;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_c);
          iVar3 = (**(code **)(*param_1 + 0x20))();
          local_10 = *(undefined4 *)(iVar3 + 4);
          local_14 = *(undefined4 *)(iVar3 + 8);
          local_8 = &local_14;
          local_c = 0x48;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_c);
        }
      }
      return 0;
    }
  }
  return 1;
}



// --- FUN_0073ff90 @ 0073ff90 (6148 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0073ff90(int param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  char cVar4;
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
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  ushort uVar36;
  short sVar37;
  undefined4 uVar38;
  undefined4 ****ppppuVar39;
  int *piVar40;
  int iVar41;
  undefined2 *puVar42;
  int iVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined2 uVar47;
  TypeDescriptor *pTVar48;
  TypeDescriptor *pTVar49;
  undefined1 local_cc [20];
  uint local_b8;
  uint local_b0;
  uint local_ac;
  int local_a8;
  int local_a4;
  undefined1 local_a0 [4];
  undefined4 ***local_9c [5];
  uint local_88;
  int *local_84;
  int local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int local_70;
  int local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  uint local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  char local_2d;
  int *local_2c;
  int *local_28;
  undefined2 *local_24;
  char local_1d;
  undefined4 ***local_1c;
  int *local_18;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04ae5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar4 = FUN_009bf150();
  if (cVar4 != '\0') {
    if ((*(int *)(param_1 + 0xf8) != 0) &&
       (iVar41 = *(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8), iVar43 = iVar41 >> 0x1f,
       iVar41 / 0x1c + iVar43 != iVar43)) {
      FUN_0073e030();
    }
    FUN_0073fb90();
    local_80 = 0;
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 0;
    local_ac = 0;
    FUN_007f2160(&local_70,param_1 + 0xea);
    iVar43 = *(int *)(param_1 + 0xcc);
    if ((local_70 == 0) || (local_70 != param_1 + 200)) {
      FUN_004dd294();
    }
    iVar41 = local_6c;
    if (local_6c == iVar43) {
      cVar4 = FUN_006e3de0(&local_48,0xc9,"..\\ItemMallNewWnd.cpp");
      if (cVar4 != '\0') {
        *(undefined2 *)(param_1 + 0xec) = 0;
        FUN_009c0f00(3);
      }
      cVar4 = FUN_006e3de0(&local_48,0xca,"..\\ItemMallNewWnd.cpp");
      if (cVar4 != '\0') {
        *(undefined2 *)(param_1 + 0xec) = *(undefined2 *)(param_1 + 0xee);
        FUN_009c0f00(3);
      }
      cVar4 = FUN_006d6e20(&local_4c,0xcb,"..\\ItemMallNewWnd.cpp");
      if (cVar4 != '\0') {
        iVar43 = *local_4c;
        uVar38 = FUN_004fea80("%hd/%hd",1,1,DAT_00d44290,1);
        (**(code **)(iVar43 + 0x48))(uVar38);
      }
    }
    else {
      if (local_70 == 0) {
        FUN_004dd294();
      }
      if (iVar41 == *(int *)(local_70 + 4)) {
        FUN_004dd294();
      }
      *(short *)(param_1 + 0xee) = (short)(*(uint *)(iVar41 + 0x18) / 0xc);
      if (iVar41 == *(int *)(local_70 + 4)) {
        FUN_004dd294();
      }
      if (*(uint *)(iVar41 + 0x18) == (*(uint *)(iVar41 + 0x18) / 0xc) * 0xc) {
        *(short *)(param_1 + 0xee) = *(short *)(param_1 + 0xee) + -1;
      }
      if (*(short *)(param_1 + 0xec) < 0) {
        *(undefined2 *)(param_1 + 0xec) = *(undefined2 *)(param_1 + 0xee);
      }
      if (*(short *)(param_1 + 0xee) < *(short *)(param_1 + 0xec)) {
        *(undefined2 *)(param_1 + 0xec) = 0;
      }
      uVar36 = *(short *)(param_1 + 0xec) * 0xc;
      local_48 = (uint)uVar36;
      uVar36 = uVar36 + 0xc;
      local_b0 = (uint)uVar36;
      if (iVar41 == *(int *)(local_70 + 4)) {
        FUN_004dd294();
      }
      if (*(short *)(iVar41 + 0x18) < (short)uVar36) {
        if (iVar41 == *(int *)(local_70 + 4)) {
          FUN_004dd294();
        }
        local_b0 = (uint)*(ushort *)(iVar41 + 0x18);
      }
      if ((short)local_48 < 0) {
        local_48 = 0;
      }
      cVar4 = FUN_006e3de0(&local_2c,0xc9,"..\\ItemMallNewWnd.cpp");
      if (cVar4 != '\0') {
        FUN_009c0f00((-(uint)(*(short *)(param_1 + 0xee) != 0) & 0xfffffffd) + 3);
      }
      cVar4 = FUN_006e3de0(&local_2c,0xca,"..\\ItemMallNewWnd.cpp");
      if (cVar4 != '\0') {
        FUN_009c0f00((-(uint)(*(short *)(param_1 + 0xee) != 0) & 0xfffffffd) + 3);
      }
      cVar4 = FUN_006d6e20(&local_2c,0xcb,"..\\ItemMallNewWnd.cpp");
      if (cVar4 != '\0') {
        iVar43 = *local_2c;
        uVar38 = FUN_004fea80("%hd/%hd",*(short *)(param_1 + 0xec) + 1,
                              *(short *)(param_1 + 0xee) + 1,DAT_00d44290,1);
        (**(code **)(iVar43 + 0x48))(uVar38);
      }
      if (iVar41 == *(int *)(local_70 + 4)) {
        FUN_004dd294();
      }
      local_a4 = **(int **)(iVar41 + 0x14);
      local_a8 = iVar41 + 0x10;
      while( true ) {
        iVar43 = local_a8;
        if (iVar41 == *(int *)(local_70 + 4)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(iVar41 + 0x14);
        if ((iVar43 == 0) || (iVar43 != iVar41 + 0x10)) {
          FUN_004dd294();
        }
        if (local_a4 == iVar2) break;
        if (iVar43 == 0) {
          FUN_004dd294();
        }
        if (local_a4 == *(int *)(iVar43 + 4)) {
          FUN_004dd294();
        }
        puVar42 = *(undefined2 **)(local_a4 + 0x10);
        local_24 = puVar42;
        if (local_a4 == *(int *)(iVar43 + 4)) {
          FUN_004dd294();
        }
        local_1c = (undefined4 ***)(uint)*(ushort *)(local_a4 + 0xc);
        if (puVar42 != (undefined2 *)0x0) {
          local_ac = local_ac + 1;
          if ((int)(short)local_48 < (int)(local_ac & 0xffff)) {
            if ((int)(short)local_b0 < (int)(local_ac & 0xffff)) break;
            iVar43 = (int)(short)local_80;
            local_11 = puVar42[0x1b] != 0;
            bVar5 = FUN_006e3e40(&local_28,iVar43 + 0x961,"..\\ItemMallNewWnd.cpp");
            bVar6 = FUN_006d6e20(&local_64,iVar43 + 0x9c5,"..\\ItemMallNewWnd.cpp");
            bVar7 = FUN_006d6e20(&local_50,iVar43 + 0x7d1,"..\\ItemMallNewWnd.cpp");
            bVar8 = FUN_006d6e80(&local_74,iVar43 + 0x65,"..\\ItemMallNewWnd.cpp");
            bVar9 = FUN_006d6e80(&local_84,iVar43 + 0x5dd,"..\\ItemMallNewWnd.cpp");
            bVar10 = FUN_006d6e80(&local_78,iVar43 + 0xaf1,"..\\ItemMallNewWnd.cpp");
            bVar11 = FUN_006d6e80(&local_7c,iVar43 + 0xa29,"..\\ItemMallNewWnd.cpp");
            bVar12 = FUN_006d6e80(&local_2c,iVar43 + 0xa8d,"..\\ItemMallNewWnd.cpp");
            bVar13 = FUN_006d6e20(&local_18,iVar43 + 0x835,"..\\ItemMallNewWnd.cpp");
            bVar14 = FUN_006e3de0(&local_34,iVar43 + 0x641,"..\\ItemMallNewWnd.cpp");
            bVar15 = FUN_006e3de0(&local_40,iVar43 + 0x6a5,"..\\ItemMallNewWnd.cpp");
            bVar16 = FUN_006e3de0(&local_3c,iVar43 + 0x709,"..\\ItemMallNewWnd.cpp");
            bVar17 = FUN_006d6e80(&local_54,iVar43 + 0x579,"..\\ItemMallNewWnd.cpp");
            bVar18 = FUN_006d6e20(&local_38,iVar43 + 0x76d,"..\\ItemMallNewWnd.cpp");
            bVar19 = FUN_006d6e20(&local_44,iVar43 + 0x899,"..\\ItemMallNewWnd.cpp");
            bVar20 = FUN_006d6e80(&local_5c,iVar43 + 0x8fd,"..\\ItemMallNewWnd.cpp");
            bVar21 = FUN_006d6e80(&local_60,iVar43 + 0x44d,"..\\ItemMallNewWnd.cpp");
            bVar22 = FUN_006d6e80(&local_58,iVar43 + 0x4b1,"..\\ItemMallNewWnd.cpp");
            bVar23 = FUN_006d6e80(&local_68,iVar43 + 0x515,"..\\ItemMallNewWnd.cpp");
            if ((bVar5 & 1 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 &
                 bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 & bVar22 &
                bVar23) == 0) break;
            (**(code **)(*local_64 + 0x4c))();
            iVar43 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*local_24);
            if (iVar43 != 0) {
              FUN_00409770(iVar43 + 0x88);
              local_8._0_1_ = 1;
              if (0x18 < local_b8) {
                uVar38 = FUN_00409840(&DAT_00c5747c);
                local_8._0_1_ = 2;
                FUN_004ff130(local_cc,uVar38,0x18);
                local_8._0_1_ = 1;
                FUN_006703d0();
              }
              if (*(uint *)(iVar43 + 0xe8) < 8) {
                uVar38 = *(undefined4 *)(&DAT_00d3f17c + *(uint *)(iVar43 + 0xe8) * 4);
              }
              else {
                uVar38 = 0xffffff;
              }
              FUN_006d5370(local_cc,uVar38,1);
              FUN_006d40c0(local_28,*local_24);
              if (*(ushort *)(iVar43 + 0x19e) < 2) {
                uVar47 = 0;
              }
              else {
                uVar47 = local_24[1];
              }
              FUN_009c39f0(uVar47,0xffffff,0);
              iVar41 = (int)(short)local_1c;
              local_28[7] = iVar41;
              iVar43 = *local_50;
              uVar38 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(local_24 + 2),DAT_00d44290,1);
              (**(code **)(iVar43 + 0x48))(uVar38);
              iVar43 = *(int *)(local_24 + 8);
              if (((iVar43 == 0) || ((int)*(short *)(param_1 + 0xea) % 100 == 9)) || (local_11 != 0)
                 ) {
                FUN_009c1950();
                (**(code **)(*local_18 + 0x4c))();
              }
              else {
                if (local_24[6] == 0) {
                  FUN_0073eb80(local_a0,iVar43);
                  local_8 = CONCAT31(local_8._1_3_,3);
                  if (local_88 < 0x10) {
                    local_1c = local_9c;
                  }
                  else {
                    local_1c = local_9c[0];
                  }
                  iVar43 = *local_18;
                  uVar46 = 1;
                  uVar45 = 0xff;
                  uVar38 = FUN_005f96d0(0x27de);
                  uVar38 = FUN_004fea80(&DAT_00c46f74,local_1c,uVar38,uVar45,uVar46);
                }
                else {
                  FUN_0073eb80(local_a0,iVar43);
                  local_8 = CONCAT31(local_8._1_3_,4);
                  local_4c = DAT_00d7c4e4;
                  if (local_88 < 0x10) {
                    local_1c = local_9c;
                  }
                  else {
                    local_1c = local_9c[0];
                  }
                  iVar43 = *local_18;
                  uVar44 = 1;
                  uVar46 = 0xff;
                  uVar38 = FUN_005f96d0(0x2924);
                  uVar45 = FUN_005f96d0(0x27de);
                  uVar38 = FUN_004fea80("%s%s %s",local_1c,uVar45,uVar38,uVar46,uVar44);
                }
                (**(code **)(iVar43 + 0x48))(uVar38);
                local_8._0_1_ = 1;
                FUN_006703d0();
                uVar45 = 0x2952;
                uVar38 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2952,0xff);
                FUN_009c22f0(uVar38,uVar45);
              }
              local_1d = '\0';
              FUN_009c0f00(0);
              if (((int)*(short *)(param_1 + 0xea) % 100 == 9) && (local_11 == 0)) {
                if (local_24[0x18] == 0) {
                  FUN_009c1950();
                  (**(code **)(*local_18 + 0x4c))();
                }
                else {
                  sVar37 = local_24[0x18] - local_24[0x19];
                  if (sVar37 < 1) {
                    uVar38 = 1;
                    uVar44 = 0xff;
                    uVar46 = 0x2ed9;
                    uVar45 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ed9,0xff,1);
                    FUN_006d5370(uVar45,uVar46,uVar44);
                    FUN_009c0f00(3);
                  }
                  else {
                    uVar38 = FUN_005f96d0(0x2ed8);
                    FUN_00409840(uVar38);
                    local_8._0_1_ = 5;
                    FUN_004ff500(local_a0,&DAT_00c9746c,(int)sVar37);
                    ppppuVar39 = (undefined4 ****)local_9c[0];
                    if (local_88 < 0x10) {
                      ppppuVar39 = local_9c;
                    }
                    uVar38 = 1;
                    (**(code **)(*local_18 + 0x48))(ppppuVar39,0xff,1);
                    local_8._0_1_ = 1;
                    FUN_006703d0();
                  }
                  uVar45 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2eda,0xff);
                  FUN_009c22f0(uVar45,uVar38);
                  local_1d = '\x01';
                }
              }
              puVar42 = local_24;
              local_2d = FUN_0073e5a0(*local_24);
              if ((*(int *)(puVar42 + 0x14) == 0) && (local_2d == '\0')) {
                FUN_009c0f00(3);
LAB_00740868:
                uVar38 = 0x291d;
              }
              else {
                FUN_009c0f00(0);
                if (local_2d == '\0') goto LAB_00740868;
                uVar38 = 0x2bd9;
              }
              uVar38 = FUN_005f96d0(uVar38);
              FUN_009c15e0(uVar38);
              piVar40 = local_34;
              local_34[7] = iVar41;
              local_40[7] = iVar41;
              local_3c[7] = iVar41;
              (**(code **)(*local_28 + 0x38))(1);
              (**(code **)(*local_64 + 0x38))(1);
              (**(code **)(*local_50 + 0x38))(1);
              (**(code **)(*local_74 + 0x38))(1);
              (**(code **)(*local_84 + 0x38))(1);
              (**(code **)(*local_18 + 0x38))(1);
              (**(code **)(*piVar40 + 0x38))(1);
              FUN_005ec360();
              iVar43 = *local_40;
              cVar4 = FUN_005ec040(0x350);
              (**(code **)(iVar43 + 0x38))(cVar4 == '\0');
              (**(code **)(*local_3c + 0x38))(1);
              (**(code **)(*local_54 + 0x38))(0);
              (**(code **)(*local_78 + 0x38))(*(short *)(param_1 + 0xe8) == 1);
              (**(code **)(*local_7c + 0x38))(*(short *)(param_1 + 0xe8) == 2);
              (**(code **)(*local_2c + 0x38))(*(short *)(param_1 + 0xe8) == 3);
              if (*(int *)(local_24 + 4) == 0) {
                (**(code **)(*local_5c + 0x38))(0);
                (**(code **)(*local_38 + 0x38))(0);
                (**(code **)(*local_54 + 0x38))(0);
                (**(code **)(*local_60 + 0x38))(0);
                (**(code **)(*local_58 + 0x38))(0);
                (**(code **)(*local_68 + 0x38))(0);
                puVar42 = local_24;
              }
              else {
                (**(code **)(*local_5c + 0x38))(1);
                (**(code **)(*local_38 + 0x38))(1);
                (**(code **)(*local_54 + 0x38))(1);
                if (local_1d == '\0') {
                  uVar45 = 0xff;
                  uVar38 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27df,0xff);
                  FUN_009c22f0(uVar38,uVar45);
                }
                puVar42 = local_24;
                iVar43 = *local_38;
                uVar38 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(local_24 + 4),DAT_00d44290,1);
                (**(code **)(iVar43 + 0x48))(uVar38);
                (**(code **)(*local_60 + 0x38))(*(short *)(param_1 + 0xe8) == 1);
                (**(code **)(*local_58 + 0x38))(*(short *)(param_1 + 0xe8) == 2);
                (**(code **)(*local_68 + 0x38))(*(short *)(param_1 + 0xe8) == 3);
              }
              if ((puVar42[6] == 0) || (local_11 != 0)) {
                (**(code **)(*local_44 + 0x38))(0);
                if (local_11 != 0) {
                  FUN_00605bf0();
                  iVar43 = FUN_00621aa0();
                  sVar37 = puVar42[0x18];
                  sVar1 = puVar42[0x19];
                  sVar3 = (short)((*(int *)(puVar42 + 0x1c) - iVar43) / 0xe10);
                  FUN_00409840(&DAT_00c4f132);
                  local_8._0_1_ = 7;
                  if ((short)(sVar37 - sVar1) < 1) {
                    uVar38 = FUN_005f96d0(0x2ed9);
                    FUN_005000d0(uVar38);
                    FUN_009c0f00(3);
                  }
                  else {
                    if (sVar3 < 0x18) {
                      if (sVar3 < 0) {
                        uVar38 = FUN_005f96d0(0x2ed9);
                        FUN_005000d0(uVar38);
                        goto LAB_00740ce1;
                      }
                      uVar38 = FUN_005f96d0(0x4071);
                      FUN_005000d0(uVar38);
                      iVar43 = (int)sVar3;
                    }
                    else {
                      uVar38 = FUN_005f96d0(0x4070);
                      FUN_005000d0(uVar38);
                      iVar43 = (int)sVar3 / 0x18;
                    }
                    FUN_004ff500(local_a0,"%hd,%hd",iVar43,(int)(short)(sVar37 - sVar1));
                  }
LAB_00740ce1:
                  FUN_006d5370(local_a0,0xff,1);
                  uVar45 = 0xff;
                  uVar38 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x4072,0xff);
                  FUN_009c22f0(uVar38,uVar45);
                  FUN_006703d0();
                }
              }
              else {
                (**(code **)(*local_44 + 0x38))(1);
                if (*(int *)(puVar42 + 8) == 0) {
                  iVar43 = *local_18;
                  uVar46 = 1;
                  uVar45 = 0xff;
                  uVar38 = FUN_005f96d0(0x2924);
                  uVar38 = FUN_004fea80(&DAT_00c4f13c,uVar38,uVar45,uVar46);
                  (**(code **)(iVar43 + 0x48))(uVar38);
                }
                else {
                  FUN_0073eb80(local_a0,*(int *)(puVar42 + 8));
                  local_8._0_1_ = 6;
                  local_4c = DAT_00d7c4e4;
                  if (local_88 < 0x10) {
                    local_1c = local_9c;
                  }
                  else {
                    local_1c = local_9c[0];
                  }
                  iVar43 = *local_18;
                  uVar44 = 1;
                  uVar46 = 0xff;
                  uVar38 = FUN_005f96d0(0x2924);
                  uVar45 = FUN_005f96d0(0x27de);
                  uVar38 = FUN_004fea80("%s%s %s",local_1c,uVar45,uVar38,uVar46,uVar44);
                  (**(code **)(iVar43 + 0x48))(uVar38);
                  local_8._0_1_ = 1;
                  FUN_006703d0();
                }
                if (local_1d == '\0') {
                  uVar45 = 0xff;
                  uVar38 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27df,0xff);
                  FUN_009c22f0(uVar38,uVar45);
                }
                iVar43 = *local_44;
                uVar38 = FUN_004fea80(&DAT_00c48228,puVar42[6],0xff,1);
                (**(code **)(iVar43 + 0x48))(uVar38);
              }
              local_80 = local_80 + 1;
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
            }
          }
        }
        FUN_00b36cd0();
        iVar41 = local_6c;
      }
    }
    FUN_0073ec70();
    local_1c = (undefined4 ***)(int)(short)local_80;
    if ((int)local_1c < 0xc) {
      iVar43 = (int)local_1c + 0x9c5;
      do {
        if (*(int *)(param_1 + 4) == 0) {
          bVar35 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CSlot::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -100);
          local_28 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_28 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -100);
          }
          bVar35 = local_28 != (int *)0x0;
        }
        if (*(int *)(param_1 + 4) == 0) {
          bVar24 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CText::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43);
          local_64 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_64 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43);
          }
          bVar24 = local_64 != (int *)0x0;
        }
        if (*(int *)(param_1 + 4) == 0) {
          bVar25 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CText::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -500);
          local_50 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_50 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -500);
          }
          bVar25 = local_50 != (int *)0x0;
        }
        if (*(int *)(param_1 + 4) == 0) {
          bVar26 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CPicture::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -0x960);
          local_74 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_74 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -0x960);
          }
          bVar26 = local_74 != (int *)0x0;
        }
        if (*(int *)(param_1 + 4) == 0) {
          bVar27 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CPicture::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -1000);
          local_84 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_84 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -1000);
          }
          bVar27 = local_84 != (int *)0x0;
        }
        if (*(int *)(param_1 + 4) == 0) {
          bVar28 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CPicture::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + 300);
          local_78 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_78 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + 300);
          }
          bVar28 = local_78 != (int *)0x0;
        }
        if (*(int *)(param_1 + 4) == 0) {
          bVar29 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CPicture::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + 100);
          local_7c = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_7c == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + 100);
          }
          bVar29 = local_7c != (int *)0x0;
        }
        if (*(int *)(param_1 + 4) == 0) {
          bVar30 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CPicture::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + 200);
          local_2c = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_2c == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + 200);
          }
          bVar30 = local_2c != (int *)0x0;
        }
        if (*(int *)(param_1 + 4) == 0) {
          bVar31 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CText::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -400);
          local_18 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_18 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -400);
          }
          bVar31 = local_18 != (int *)0x0;
        }
        if (*(int *)(param_1 + 4) == 0) {
          bVar32 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CButton::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -900);
          local_34 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_34 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -900);
          }
          bVar32 = local_34 != (int *)0x0;
        }
        if (*(int *)(param_1 + 4) == 0) {
          bVar33 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CButton::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -800);
          local_40 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_40 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -800);
          }
          bVar33 = local_40 != (int *)0x0;
        }
        if (*(int *)(param_1 + 4) == 0) {
          bVar34 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CButton::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -700);
          local_3c = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_3c == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -700);
          }
          bVar34 = local_3c != (int *)0x0;
        }
        local_11 = bVar35 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29 & bVar30 & bVar31 &
                   bVar32 & bVar33 & bVar34;
        if (*(int *)(param_1 + 4) == 0) {
          bVar35 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CPicture::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -0x44c);
          local_54 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_54 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -0x44c);
          }
          bVar35 = local_54 != (int *)0x0;
        }
        local_11 = local_11 & bVar35;
        if (*(int *)(param_1 + 4) == 0) {
          bVar35 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CText::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -600);
          local_38 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_38 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -600);
          }
          bVar35 = local_38 != (int *)0x0;
        }
        local_11 = local_11 & bVar35;
        if (*(int *)(param_1 + 4) == 0) {
          bVar35 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CText::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -300);
          local_44 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_44 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -300);
          }
          bVar35 = local_44 != (int *)0x0;
        }
        local_11 = local_11 & bVar35;
        if (*(int *)(param_1 + 4) == 0) {
          bVar35 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CPicture::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -200);
          local_5c = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_5c == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -200);
          }
          bVar35 = local_5c != (int *)0x0;
        }
        local_11 = local_11 & bVar35;
        if (*(int *)(param_1 + 4) == 0) {
          bVar35 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CPicture::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -0x578);
          local_60 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_60 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -0x578);
          }
          bVar35 = local_60 != (int *)0x0;
        }
        local_11 = local_11 & bVar35;
        if (*(int *)(param_1 + 4) == 0) {
          bVar35 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CPicture::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -0x514);
          local_58 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_58 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -0x514);
          }
          bVar35 = local_58 != (int *)0x0;
        }
        local_11 = local_11 & bVar35;
        if (*(int *)(param_1 + 4) == 0) {
          bVar35 = false;
        }
        else {
          uVar46 = 0;
          pTVar49 = &CPicture::RTTI_Type_Descriptor;
          pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar45 = 0;
          uVar38 = FUN_009c0700(iVar43 + -0x4b0);
          local_68 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
          if (local_68 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43 + -0x4b0);
          }
          bVar35 = local_68 != (int *)0x0;
        }
        piVar40 = local_28;
        if ((local_11 & bVar35) == 0) break;
        FUN_006d1940(local_28);
        (**(code **)(*piVar40 + 0x38))(0);
        FUN_009c1950();
        piVar40 = local_64;
        (**(code **)(*local_64 + 0x4c))();
        (**(code **)(*piVar40 + 0x38))(0);
        (**(code **)(*local_50 + 0x38))(0);
        (**(code **)(*local_74 + 0x38))(0);
        (**(code **)(*local_84 + 0x38))(0);
        (**(code **)(*local_78 + 0x38))(0);
        (**(code **)(*local_7c + 0x38))(0);
        (**(code **)(*local_2c + 0x38))(0);
        (**(code **)(*local_18 + 0x38))(0);
        (**(code **)(*local_34 + 0x38))(0);
        (**(code **)(*local_40 + 0x38))(0);
        piVar40 = local_3c;
        (**(code **)(*local_3c + 0x38))(0);
        (**(code **)(*local_54 + 0x38))(0);
        (**(code **)(*local_38 + 0x38))(0);
        (**(code **)(*local_44 + 0x38))(0);
        (**(code **)(*local_5c + 0x38))(0);
        (**(code **)(*local_60 + 0x38))(0);
        (**(code **)(*local_58 + 0x38))(0);
        (**(code **)(*local_68 + 0x38))(0);
        local_34[7] = 0;
        local_40[7] = 0;
        piVar40[7] = 0;
        local_1c = (undefined4 ***)((int)local_1c + 1);
        iVar43 = iVar43 + 1;
      } while ((int)local_1c < 0xc);
    }
    iVar43 = 0x1c3;
    local_1c = (undefined4 ***)0x3;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar46 = 0;
        pTVar49 = &CPicture::RTTI_Type_Descriptor;
        pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar45 = 0;
        uVar38 = FUN_009c0700(iVar43);
        piVar40 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
        if (piVar40 == (int *)0x0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",iVar43);
        }
        else {
          (**(code **)(*piVar40 + 0x38))(iVar43 == *(short *)(param_1 + 0xe8) + 0x1c2);
        }
      }
      iVar43 = iVar43 + 1;
      local_1c = (undefined4 ***)((int)local_1c + -1);
    } while (local_1c != (undefined4 ***)0x0);
    FUN_005ec360();
    cVar4 = FUN_005ec040(0x350);
    if (cVar4 != '\0') {
      if (*(int *)(param_1 + 4) != 0) {
        uVar46 = 0;
        pTVar49 = &CText::RTTI_Type_Descriptor;
        pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar45 = 0;
        uVar38 = FUN_009c0700(0x19c);
        piVar40 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
        if (piVar40 == (int *)0x0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",0x19c);
        }
        else {
          (**(code **)(*piVar40 + 0x38))(0);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar46 = 0;
        pTVar49 = &CButton::RTTI_Type_Descriptor;
        pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar45 = 0;
        uVar38 = FUN_009c0700(0x12e);
        piVar40 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
        if (piVar40 == (int *)0x0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",0x12e);
        }
        else {
          (**(code **)(*piVar40 + 0x38))(0);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar46 = 0;
        pTVar49 = &CPicture::RTTI_Type_Descriptor;
        pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar45 = 0;
        uVar38 = FUN_009c0700(0x1c4);
        piVar40 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
        if (piVar40 == (int *)0x0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",0x1c4);
        }
        else {
          (**(code **)(*piVar40 + 0x38))(0);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar46 = 0;
        pTVar49 = &CPicture::RTTI_Type_Descriptor;
        pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar45 = 0;
        uVar38 = FUN_009c0700(0x193);
        piVar40 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
        if (piVar40 == (int *)0x0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",0x193);
        }
        else {
          (**(code **)(*piVar40 + 0x38))(0);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar46 = 0;
        pTVar49 = &CPicture::RTTI_Type_Descriptor;
        pTVar48 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar45 = 0;
        uVar38 = FUN_009c0700(0x196);
        piVar40 = (int *)___RTDynamicCast(uVar38,uVar45,pTVar48,pTVar49,uVar46);
        if (piVar40 == (int *)0x0) {
          FUN_009bfc70("..\\ItemMallNewWnd.cpp",0x196);
        }
        else {
          (**(code **)(*piVar40 + 0x38))(0);
        }
      }
    }
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



