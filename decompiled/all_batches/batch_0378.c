// === GrandFantasia.exe FULL DECOMPILE batch_0378.c (funcs 15081..15120 / 52225) ===

// --- Catch_All@007b028c @ 007b028c (18 bytes) ---

void Catch_All_007b028c(void)

{
  code *pcVar1;
  
  FUN_006b4ab0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_007b02a0 @ 007b02a0 (30 bytes) ---

undefined4 __thiscall FUN_007b02a0(undefined4 param_1,byte param_2)

{
  FUN_007aac30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007b02d0 @ 007b02d0 (18 bytes) ---

undefined4 * __fastcall FUN_007b02d0(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = COptimizeRecommendedEventsWnd::CCheckWnd::vftable;
  return param_1;
}



// --- FUN_007b0300 @ 007b0300 (44 bytes) ---

void __thiscall FUN_007b0300(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0063dba0(param_1[0x34]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_007b0330 @ 007b0330 (33 bytes) ---

undefined4 * __thiscall FUN_007b0330(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CREStarRewardListWnd::CCheckWnd::vftable;
  return param_1;
}



// --- FUN_007b0360 @ 007b0360 (33 bytes) ---

undefined4 * __thiscall FUN_007b0360(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CREStarRewardListWnd::CConvertCheckWnd::vftable;
  return param_1;
}



// --- FUN_007b0390 @ 007b0390 (179 bytes) ---

undefined4 * __fastcall FUN_007b0390(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07e28;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x2a] = 0xffffffff;
  param_1[0x2f] = 0xffffffff;
  local_8 = 0;
  *param_1 = CREStarRewardListWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  FUN_009c0290(0xd0);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007b0450 @ 007b0450 (99 bytes) ---

void __fastcall FUN_007b0450(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c07e3a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CREStarRewardListWnd::vftable;
  local_8 = 0;
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 0xa4))();
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_007b04c0 @ 007b04c0 (31 bytes) ---

int FUN_007b04c0(void)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (*(char *)(iVar1 + 0x1439) < 1) {
    return 6;
  }
  return (ushort)(short)*(char *)(iVar1 + 0x1439) - 1;
}



// --- FUN_007b04e0 @ 007b04e0 (190 bytes) ---

void __thiscall FUN_007b04e0(int param_1,int param_2,undefined2 param_3,short param_4,short param_5)

{
  DWORD DVar1;
  int iVar2;
  
  if (param_2 < 1) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined2 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0xffffffff;
    return;
  }
  *(undefined4 *)(param_1 + 0xd0) = 2;
  *(undefined2 *)(param_1 + 0xb0) = param_3;
  *(short *)(param_1 + 0xb2) = param_5;
  *(int *)(param_1 + 0xc4) = (int)*(short *)(param_1 + 0xb4);
  *(short *)(param_1 + 0xb4) = param_4 + 1;
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0xb8) = DVar1;
  iVar2 = _rand();
  *(undefined4 *)(param_1 + 0xbc) = 0xffffffff;
  iVar2 = iVar2 % 0x14 + 0x1e;
  *(int *)(param_1 + 0xc0) = ((int)param_5 - iVar2 % 5) + iVar2;
  *(int *)(param_1 + 0xac) = param_2;
  return;
}



// --- FUN_007b05a0 @ 007b05a0 (34 bytes) ---

void __thiscall FUN_007b05a0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0063d6f0();
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_007b05d0 @ 007b05d0 (18 bytes) ---

undefined4 * __fastcall FUN_007b05d0(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CREStarShopWnd::CShopBuyWnd::vftable;
  return param_1;
}



// --- FUN_007b05f0 @ 007b05f0 (95 bytes) ---

undefined4 * __fastcall FUN_007b05f0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07e4c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CREStarShopWnd::vftable;
  *(undefined2 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  FUN_009c0290(0xcf);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007b0650 @ 007b0650 (99 bytes) ---

void __fastcall FUN_007b0650(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c07e5e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CREStarShopWnd::vftable;
  local_8 = 0;
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 0xa4))();
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_007b06c0 @ 007b06c0 (18 bytes) ---

undefined4 * __fastcall FUN_007b06c0(undefined4 *param_1)

{
  FUN_00991a40();
  *param_1 = COptimizeRecommendedEventsWnd::CWeekSelectMenu::vftable;
  return param_1;
}



// --- FUN_007b06e0 @ 007b06e0 (34 bytes) ---

void __thiscall FUN_007b06e0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0063d670();
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_007b0710 @ 007b0710 (33 bytes) ---

void __fastcall FUN_007b0710(int param_1)

{
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0xf4));
  FUN_009d42e0();
  return;
}



// --- FUN_007b0740 @ 007b0740 (146 bytes) ---

void __fastcall FUN_007b0740(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xf0) / 0xc + 1;
  FUN_009d3f70(0);
  iVar1 = FUN_009d4140();
  if (iVar2 < iVar1) {
    iVar2 = FUN_009d4140();
  }
  FUN_009d3f30(iVar2);
  iVar2 = FUN_009d40b0();
  iVar1 = FUN_009d4140();
  *(int *)(param_1 + 0xf8) = iVar2 - iVar1;
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0xf4));
  FUN_009d42e0();
  return;
}



// --- FUN_007b07e0 @ 007b07e0 (76 bytes) ---

undefined4 FUN_007b07e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 50000U < 0x1389) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\OptimizeRecommendedEventsWnd.cpp");
    if ((cVar2 != '\0') && (-1 < *(int *)(param_1 + 0x1c))) {
      *param_2 = 2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_007b0830 @ 007b0830 (324 bytes) ---

void __fastcall FUN_007b0830(int param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  DWORD DVar4;
  uint uVar5;
  int iVar6;
  int local_8;
  
  if ((*(int *)(param_1 + 0xd0) == 2) && (*(int *)(param_1 + 0xa4) == 1)) {
    local_8 = param_1;
    DVar4 = GetTickCount();
    uVar2 = *(uint *)(param_1 + 0xc0);
    uVar5 = (DVar4 - *(int *)(param_1 + 0xb8)) / 100;
    iVar1 = uVar2 - 8;
    if (iVar1 <= (int)uVar5) {
      iVar6 = uVar5 - iVar1;
      if (iVar6 < 8) {
        uVar5 = iVar6 / 2 + iVar1;
      }
      else {
        uVar5 = ((int)(iVar6 + -8 + (iVar6 + -8 >> 0x1f & 3U)) >> 2) + 4 + iVar1;
      }
    }
    if ((int)uVar2 < (int)uVar5) {
      uVar5 = uVar2;
    }
    local_8 = 0;
    if (-1 < *(int *)(param_1 + 0xbc)) {
      cVar3 = FUN_006e3e40(&local_8,(*(int *)(param_1 + 0xc4) + 0x32) * 1000 +
                                    *(int *)(param_1 + 0xbc) % 5,
                           "..\\OptimizeRecommendedEventsWnd.cpp");
      if (cVar3 != '\0') {
        FUN_009c2280(1,0);
      }
    }
    cVar3 = FUN_006e3e40(&local_8,uVar5 + ((*(int *)(param_1 + 0xc4) + 0x32) * 200 - (int)uVar5 / 5)
                                          * 5,"..\\OptimizeRecommendedEventsWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c2280(0,0);
    }
    *(uint *)(param_1 + 0xbc) = uVar5;
    if (uVar5 == *(uint *)(param_1 + 0xc0)) {
      *(undefined4 *)(param_1 + 0xd0) = 3;
      local_8 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd0,&local_8);
    }
  }
  return;
}



// --- FUN_007b0980 @ 007b0980 (128 bytes) ---

void __fastcall FUN_007b0980(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x144c) != 0) {
    iVar4 = FUN_00604210();
    uVar3 = *(undefined4 *)(iVar4 + 0x144c);
    *(undefined4 *)(param_1 + 0xac) = uVar3;
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xf0))(uVar3);
    if (iVar4 != 0) {
      *(undefined2 *)(param_1 + 0xb0) = *(undefined2 *)(iVar4 + 10);
      sVar1 = *(short *)(iVar4 + 8);
      *(short *)(param_1 + 0xb2) = sVar1;
      sVar2 = *(short *)(iVar4 + 0xc);
      *(int *)(param_1 + 0xc4) = (int)sVar2;
      *(short *)(param_1 + 0xb4) = sVar2 + 1;
      *(int *)(param_1 + 0xbc) = (int)sVar1;
      *(int *)(param_1 + 0xc0) = (int)sVar1;
      *(undefined4 *)(param_1 + 0xd0) = 3;
    }
  }
  return;
}



// --- FUN_007b0a00 @ 007b0a00 (93 bytes) ---

void FUN_007b0a00(int param_1)

{
  short sVar1;
  
  (**(code **)(*DAT_00d7c4e4 + 100))(0x123);
  sVar1 = 0;
  if (0 < param_1) {
    do {
      (**(code **)(*DAT_00d7c4e4 + 100))(0x124);
      sVar1 = sVar1 + 1;
    } while (sVar1 < param_1);
  }
  FUN_004dcc66();
  return;
}



// --- FUN_007b0a60 @ 007b0a60 (1187 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall FUN_007b0a60(int *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  DWORD DVar3;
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
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  int iVar29;
  undefined4 uVar30;
  int *piVar31;
  DWORD DVar32;
  DWORD DVar33;
  int iVar34;
  bool bVar35;
  undefined4 uVar36;
  TypeDescriptor *pTVar37;
  TypeDescriptor *pTVar38;
  undefined4 uVar39;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07e78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar4 = FUN_009c0090(param_2);
  if (cVar4 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  bVar5 = FUN_006d36d0(param_1[1],30000,0x2baf,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x4e24,0x128,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],21000,0x2ca2,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x5209,0x2ca3,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],32000,0x32dd,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x520a,0x368a,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar11 = FUN_006e3de0(param_1 + 0x30,0x520a,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x520b,0x36ec,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar13 = FUN_006e3de0(param_1 + 0x31,0x520b,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0x7531,0x32df,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0x7532,0x32e0,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],33000,0x32e1,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar17 = FUN_006d36d0(param_1[1],0x80ea,0x32e2,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar18 = FUN_006d36d0(param_1[1],31000,0x2cb1,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar19 = FUN_006e3de0(param_1 + 0x2c,0x4e29,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar20 = FUN_006d6e80(param_1 + 0x2d,0x2afa,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar21 = FUN_006e3de0(param_1 + 0x2e,0x5209,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar22 = FUN_006e3de0(param_1 + 0x2f,21000,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar23 = FUN_006d36d0(param_1[1],0x4e25,0x32e3,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar24 = FUN_006d36d0(param_1[1],0x4e26,0x32e4,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar25 = FUN_006d36d0(param_1[1],0x4e27,0x32de,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar26 = FUN_0070b400(param_1 + 0x39,0x55f2,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar27 = FUN_006d6e80(param_1 + 0x3a,11000,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar28 = FUN_006d6e80(param_1 + 0x3b,0x2af9,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar28 = bVar5 & 1 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 & bVar14 &
           bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 & bVar22 & bVar23 & bVar24 &
           bVar25 & bVar26 & bVar27 & bVar28;
  FUN_009d4070((*(int *)(*(int *)(param_1[0x3b] + 8) + 0x18) -
               *(int *)(*(int *)(param_1[0x3b] + 8) + 0x10)) / 0xc);
  param_2 = 0xd5;
  iVar34 = 40000;
  do {
    if (param_1[1] == 0) {
      bVar35 = false;
    }
    else {
      uVar39 = 0;
      pTVar38 = &CSlot::RTTI_Type_Descriptor;
      pTVar37 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar36 = 0;
      uVar30 = FUN_009c0700(iVar34);
      iVar29 = ___RTDynamicCast(uVar30,uVar36,pTVar37,pTVar38,uVar39);
      param_1[0x2a] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",iVar34);
      }
      bVar35 = param_1[0x2a] != 0;
    }
    bVar28 = bVar28 & bVar35;
    if (bVar28 == 0) goto LAB_007b0ee3;
    FUN_009ecf20(0x10);
    uVar30 = FUN_004fea80("F%04d.dds",param_2);
    local_14 = FUN_00455150(uVar30);
    local_8 = 0;
    uVar30 = FUN_009bbd10(&local_14,1);
    iVar29 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar2 = *(undefined2 *)(local_14 + -2);
      piVar31 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar31;
      *piVar31 = *piVar31 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        DVar32 = GetCurrentThreadId();
        do {
          DVar33 = 0;
          LOCK();
          DVar3 = DVar32;
          if (DAT_00d5a270 != 0) {
            DVar33 = DAT_00d5a270;
            DVar3 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar3;
          UNLOCK();
        } while (DVar33 != 0);
        FUN_00455030(iVar29,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009c4920(uVar30);
    uVar30 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 1;
    (**(code **)(*(int *)param_1[0x2a] + 0x34))(uVar30);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    FUN_009ecf70(DAT_00d4499c);
    param_2 = param_2 + -1;
    iVar29 = iVar34 + -39999;
    iVar34 = iVar34 + 1;
  } while (iVar29 < 5);
  FUN_009c0f00(1);
  (**(code **)(*(int *)param_1[0x2d] + 0x38))(0);
LAB_007b0ee3:
  (**(code **)(*param_1 + 0x5c))(0);
  ExceptionList = local_10;
  return bVar28;
}



// --- FUN_007b0f10 @ 007b0f10 (119 bytes) ---

undefined4 FUN_007b0f10(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 == 55000) {
    *param_2 = 4;
    return 1;
  }
  if (param_1 != 0xd6df) {
    if (param_1 - 41000U < 0x3e9) {
      param_1 = 0;
      cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\OptimizeRecommendedEventsWnd.cpp");
      if ((cVar2 != '\0') && (0 < *(int *)(param_1 + 0x1c))) {
        *param_2 = 1;
        return 1;
      }
    }
    return 0;
  }
  *param_2 = 2;
  return 1;
}



// --- FUN_007b0f90 @ 007b0f90 (67 bytes) ---

int FUN_007b0f90(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_00604210();
  if ((iVar1 != 0) && (param_1 != 0)) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 8))(*(undefined1 *)(iVar1 + 0x1c));
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 100) * *(int *)(param_1 + 0x90);
    }
    return iVar2;
  }
  return 0;
}



// --- FUN_007b0fe0 @ 007b0fe0 (67 bytes) ---

int FUN_007b0fe0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_00604210();
  if ((iVar1 != 0) && (param_1 != 0)) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 8))(*(undefined1 *)(iVar1 + 0x1c));
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 100) * *(int *)(param_1 + 0x94);
    }
    return iVar2;
  }
  return 0;
}



// --- FUN_007b1030 @ 007b1030 (279 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_007b1030(int param_1)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar3 = FUN_00604210();
  if ((iVar3 != 0) && (param_1 != 0)) {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(iVar3 + 0x1c) + '\x01');
    if (iVar4 != 0) {
      if (0 < *(int *)(iVar3 + 0xe0)) {
        uVar1 = *(uint *)(iVar4 + 0x9c);
        uVar2 = *(ulonglong *)(iVar4 + 0x98);
        iVar3 = FUN_007b0f90(param_1);
        fVar5 = (float10)iVar3;
        if (iVar3 < 0) {
          fVar5 = fVar5 + (float10)_DAT_00c48174;
        }
        return (fVar5 / (-(float10)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
                        (float10)(uVar2 & 0x7fffffffffffffff))) * (float10)_DAT_00c49f78;
      }
      uVar1 = *(uint *)(iVar4 + 0xc);
      uVar2 = *(ulonglong *)(iVar4 + 8);
      iVar3 = FUN_007b0f90(param_1);
      fVar5 = (float10)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + (float10)_DAT_00c48174;
      }
      return (fVar5 / (-(float10)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
                      (float10)(uVar2 & 0x7fffffffffffffff))) * (float10)_DAT_00c49f78;
    }
  }
  return (float10)0.0 * (float10)_DAT_00c49f78;
}



// --- FUN_007b1150 @ 007b1150 (103 bytes) ---

undefined4 __thiscall
FUN_007b1150(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,int param_5)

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
    uVar1 = FUN_009c0700(param_3);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 != 0) {
      *param_2 = 1;
      *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(iVar2 + 0x1c);
      return 1;
    }
    FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",param_3);
  }
  return 0;
}



// --- FUN_007b11c0 @ 007b11c0 (104 bytes) ---

undefined4 __thiscall
FUN_007b11c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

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
    uVar1 = FUN_009c0700(param_3);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 != 0) {
      *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)(param_5 + 0x48) = 0;
      return 1;
    }
    FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",param_3);
  }
  return 0;
}



// --- FUN_007b1230 @ 007b1230 (153 bytes) ---

undefined4 __thiscall
FUN_007b1230(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  
  iVar1 = param_5;
  if ((param_4 == *(int *)(param_5 + 4)) && (param_3 - 50000U < 0x1389)) {
    param_5 = 0;
    cVar2 = FUN_006e3e40(&param_5,param_3,"..\\OptimizeRecommendedEventsWnd.cpp");
    if ((cVar2 != '\0') && (-1 < *(int *)(param_5 + 0x1c))) {
      uVar6 = *(uint *)(param_5 + 0x1c) & 0xff;
      iVar4 = (int)*(uint *)(param_5 + 0x1c) >> 0x10;
      sVar3 = FUN_007b04c0(iVar4,uVar6);
      iVar7 = (int)sVar3;
      FUN_00a4a0e0(*(undefined4 *)(param_1 + 0xa4));
      FUN_00a4a0e0(iVar7);
      FUN_00a4a0e0(iVar4);
      puVar5 = (undefined4 *)FUN_008e4960(uVar6);
      *(undefined4 *)(iVar1 + 0x40) = *puVar5;
      return 1;
    }
  }
  return 0;
}



// --- FUN_007b12d0 @ 007b12d0 (121 bytes) ---

void __fastcall FUN_007b12d0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0xec);
    iVar2 = *(int *)(iVar1 + 0x30);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) break;
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    piVar3 = *(int **)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
    iVar1 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
    if ((*(int *)(piVar3[2] + 0x10) < *(int *)(iVar1 + 0x10)) ||
       (*(int *)(iVar1 + 0x18) < *(int *)(piVar3[2] + 0x18))) {
      (**(code **)(*piVar3 + 0x38))(0);
      uVar4 = uVar4 + 1;
    }
    else {
      (**(code **)(*piVar3 + 0x38))(1);
      uVar4 = uVar4 + 1;
    }
  }
  return;
}



// --- FUN_007b1350 @ 007b1350 (164 bytes) ---

void __thiscall FUN_007b1350(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = param_1 + param_2 * 0x18;
  iVar2 = *(int *)(*(int *)(iVar1 + 0x110) + 8);
  local_c = *(undefined4 *)(iVar2 + 0x10);
  local_10 = *(undefined4 *)(iVar2 + 0xc);
  local_8 = param_1;
  (**(code **)(**(int **)(iVar1 + 0x114) + 0x10))(&local_10);
  if (param_2 == 0) {
    uVar4 = 0;
    while( true ) {
      iVar2 = *(int *)(local_8 + 0x114);
      iVar3 = *(int *)(iVar2 + 0x30);
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0x34) - iVar3 >> 2) <= uVar4)) break;
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0x34) - iVar3 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      FUN_009c0c40();
      uVar4 = uVar4 + 1;
    }
  }
  FUN_009c0c40();
  *(undefined4 *)(iVar1 + 0x11c) = 0;
  *(undefined4 *)(iVar1 + 0x118) = 0;
  return;
}



// --- FUN_007b1400 @ 007b1400 (270 bytes) ---

void __thiscall FUN_007b1400(int param_1,short param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  if (((-1 < param_2) || (*(int *)(param_1 + 0xf4) < *(int *)(param_1 + 0xf8))) &&
     ((param_2 < 1 || (iVar2 = FUN_009d40e0(), *(int *)(param_1 + 0xf4) != iVar2)))) {
    iVar2 = *(int *)(param_1 + 0xf8);
    iVar4 = *(int *)(param_1 + 0xf4) - (int)param_2 / 0xc;
    if (iVar2 < iVar4) {
      param_2 = (*(short *)(param_1 + 0xf4) - (short)iVar2) * 0xc;
      *(int *)(param_1 + 0xf4) = iVar2;
    }
    else {
      iVar2 = FUN_009d40e0();
      if (iVar4 < iVar2) {
        sVar1 = FUN_009d40e0();
        param_2 = (*(short *)(param_1 + 0xf4) - sVar1) * 0xc;
        uVar3 = FUN_009d40e0();
        *(undefined4 *)(param_1 + 0xf4) = uVar3;
      }
      else {
        *(int *)(param_1 + 0xf4) = iVar4;
      }
    }
    FUN_009d3fb0(*(undefined4 *)(param_1 + 0xf4));
    FUN_009d42e0();
    local_8 = (int)param_2;
    local_c = 0;
    (**(code **)(**(int **)(param_1 + 0xec) + 0xc))(&local_c);
    FUN_007b12d0();
  }
  return;
}



// --- FUN_007b1510 @ 007b1510 (116 bytes) ---

void __thiscall FUN_007b1510(int param_1,int param_2)

{
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (*(int *)(param_1 + 0xf8) < param_2) {
    param_2 = *(int *)(param_1 + 0xf8);
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xec))[2] + 0xc);
  local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0x10) + param_2 * -0xc;
  (**(code **)(**(int **)(param_1 + 0xec) + 0x10))(&local_c);
  *(int *)(param_1 + 0xf4) = param_2;
  FUN_007b12d0();
  return;
}



// --- FUN_007b1590 @ 007b1590 (112 bytes) ---

undefined4 __thiscall FUN_007b1590(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  iVar2 = iVar1 / 1000;
  if ((((iVar1 == 11000) || (iVar1 == 0x2af9)) || (iVar2 == 0xe)) ||
     (((iVar2 == 0xf || (iVar2 == 0x10)) || ((iVar2 == 0x11 || (iVar1 == 0x2afa)))))) {
    FUN_007b1400(param_2 * 0xc,1);
  }
  return 1;
}



// --- FUN_007b1600 @ 007b1600 (53 bytes) ---

undefined1 FUN_007b1600(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_009bf150();
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x55f2) {
    FUN_007b1510(param_2);
  }
  return 1;
}



// --- FUN_007b1640 @ 007b1640 (123 bytes) ---

void __fastcall FUN_007b1640(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c07e8a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CREStarRewardListWnd::CCheckWnd::vftable;
  local_8 = 0;
  uVar1 = FUN_006bc060(0xd0,0,&CFrameWnd::RTTI_Type_Descriptor,
                       &CREStarRewardListWnd::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xd8) = 0;
  }
  local_8 = 0xffffffff;
  FUN_009ce120();
  ExceptionList = local_10;
  return;
}



// --- FUN_007b16c0 @ 007b16c0 (133 bytes) ---

void __thiscall FUN_007b16c0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 == 0) && (FUN_0063dc20(param_1[0x34]), param_1[0x34] == 1)) {
    uVar1 = FUN_006bc060(0xd0,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CREStarRewardListWnd::RTTI_Type_Descriptor,0);
    iVar2 = ___RTDynamicCast(uVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xd0) = 1;
      FUN_009c0f00(3);
      FUN_009c0f00(3);
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_007b1750 @ 007b1750 (123 bytes) ---

void __fastcall FUN_007b1750(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c07e9c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CREStarRewardListWnd::CConvertCheckWnd::vftable;
  local_8 = 0;
  uVar1 = FUN_006bc060(0xd0,0,&CFrameWnd::RTTI_Type_Descriptor,
                       &CREStarRewardListWnd::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xd4) = 0;
  }
  local_8 = 0xffffffff;
  FUN_009ce120();
  ExceptionList = local_10;
  return;
}



// --- FUN_007b17d0 @ 007b17d0 (123 bytes) ---

void __fastcall FUN_007b17d0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c07eae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CREStarShopWnd::CShopBuyWnd::vftable;
  local_8 = 0;
  uVar1 = FUN_006bc060(0xcf,0,&CFrameWnd::RTTI_Type_Descriptor,&CREStarShopWnd::RTTI_Type_Descriptor
                       ,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xac) = 0;
  }
  local_8 = 0xffffffff;
  FUN_009ce120();
  ExceptionList = local_10;
  return;
}



