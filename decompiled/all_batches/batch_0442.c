// === GrandFantasia.exe FULL DECOMPILE batch_0442.c (funcs 17641..17680 / 52225) ===

// --- FUN_008a11c0 @ 008a11c0 (87 bytes) ---

void __thiscall FUN_008a11c0(int param_1,short param_2,char param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xb0);
  if (uVar1 != 0) {
    uVar1 = (int)(*(int *)(param_1 + 0xb4) - uVar1) / 0x2c;
  }
  if (((uint)(int)param_2 < uVar1) && (-1 < param_2)) {
    FUN_008a1e30((int)param_2);
    FUN_009c2230(-(param_3 != '\0') & 2);
  }
  return;
}



// --- FUN_008a1220 @ 008a1220 (208 bytes) ---

void __thiscall FUN_008a1220(int param_1,short param_2,undefined4 param_3)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0xb0);
  if (uVar3 != 0) {
    uVar3 = (int)(*(int *)(param_1 + 0xb4) - uVar3) / 0x2c;
  }
  uVar2 = (uint)param_2;
  if ((uVar2 < uVar3) && (-1 < param_2)) {
    if (uVar2 != 0) {
      uVar3 = 0;
      do {
        FUN_008a11c0(uVar3,param_3);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    for (; (*(int *)(param_1 + 0xb0) != 0 &&
           (uVar2 < (uint)((*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0)) / 0x2c)));
        uVar2 = uVar2 + 1) {
      uVar3 = *(uint *)(param_1 + 0xb0);
      if (uVar3 != 0) {
        uVar3 = (int)(*(int *)(param_1 + 0xb4) - uVar3) / 0x2c;
      }
      sVar1 = (short)uVar2;
      if (((uint)(int)sVar1 < uVar3) && (-1 < sVar1)) {
        FUN_008a1e30((int)sVar1);
        FUN_009c2230(0);
      }
    }
  }
  return;
}



// --- FUN_008a12f0 @ 008a12f0 (263 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008a12f0(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  
  if (*(short *)(param_1 + 0xaa) == 1) {
    sVar3 = *(short *)(param_1 + 0xa8);
    if ((*(short *)(param_1 + 0xa6) <= sVar3) ||
       (_DAT_00d71370 < *(float *)(param_1 + 0xd0) ==
        (NAN(_DAT_00d71370) || NAN(*(float *)(param_1 + 0xd0))))) {
      FUN_008a1120(*(short *)(param_1 + 0xa6));
      uVar1 = *(undefined2 *)(param_1 + 0xa6);
LAB_008a13d5:
      FUN_008a1220(uVar1,1);
      *(undefined2 *)(param_1 + 0xaa) = 2;
      return;
    }
    if (*(float *)(param_1 + 0xcc) < _DAT_00d71370) {
      sVar2 = FUN_004dcc30();
      sVar3 = sVar3 + sVar2;
      FUN_008a1120(sVar3);
      FUN_008a1220(sVar3,1);
      *(float *)(param_1 + 0xcc) = (float)(sVar2 + 1) + *(float *)(param_1 + 200);
      if ((*(short *)(param_1 + 0xa6) <= *(short *)(param_1 + 0xa8)) ||
         (*(float *)(param_1 + 0xd0) < _DAT_00d71370 !=
          (NAN(*(float *)(param_1 + 0xd0)) || NAN(_DAT_00d71370)))) {
        FUN_008a1120(*(short *)(param_1 + 0xa6));
        uVar1 = *(undefined2 *)(param_1 + 0xa6);
        goto LAB_008a13d5;
      }
    }
  }
  return;
}



// --- FUN_008a1400 @ 008a1400 (306 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008a1400(int param_1,int param_2)

{
  short sVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  
  iVar3 = param_2;
  sVar1 = *(short *)(param_2 + 0x10);
  if (sVar1 == 6) {
    sVar1 = *(short *)(param_2 + 0x14);
    if (sVar1 == 0) {
      FUN_008a1120(*(undefined2 *)(param_2 + 0x18));
      *(undefined2 *)(param_1 + 0xa6) = *(undefined2 *)(iVar3 + 0x18);
      *(undefined2 *)(param_1 + 0xaa) = 2;
      return;
    }
    *(undefined2 *)(param_1 + 0xa8) = *(undefined2 *)(param_1 + 0xa6);
    *(undefined2 *)(param_1 + 0xa6) = *(undefined2 *)(param_2 + 0x18);
    *(float *)(param_1 + 200) = _DAT_00d71370;
    *(float *)(param_1 + 0xcc) = *(float *)(param_1 + 200) + _DAT_00c4688c;
    fVar2 = (float)(int)sVar1 + _DAT_00d71370;
    *(undefined2 *)(param_1 + 0xaa) = 1;
    *(float *)(param_1 + 0xd0) = fVar2;
  }
  else if (sVar1 == 7) {
    *(undefined2 *)(param_1 + 0xa4) = *(undefined2 *)(param_2 + 0x14);
    FUN_008a0c60();
    if (*(int *)(iVar3 + 0x18) == 1) {
      cVar4 = (**(code **)(*DAT_00d76b9c + 0x14))(0x107);
      if (cVar4 != '\0') {
        param_2 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x109,&param_2);
        return;
      }
    }
  }
  else if (sVar1 == 0xe) {
    *(undefined2 *)(param_1 + 0xa6) = *(undefined2 *)(param_2 + 0x14);
    FUN_008a1120(*(undefined2 *)(param_2 + 0x14));
    FUN_008a1220(*(undefined2 *)(param_1 + 0xa6),1);
    return;
  }
  return;
}



// --- FUN_008a1540 @ 008a1540 (388 bytes) ---

undefined4 __thiscall FUN_008a1540(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      puStack_24 = (undefined4 *)0x1;
      iStack_28 = 0x8a1613;
      (**(code **)(*param_1 + 0x5c))();
      iStack_28 = 0x107;
      puStack_2c = (undefined4 *)0x8a161d;
      piVar3 = (int *)FUN_006bc060();
      iStack_28 = 0x8a1629;
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x20))();
      local_14 = *puVar4;
      local_10 = puVar4[1];
      iStack_28 = 0;
      puStack_2c = &local_14;
      uStack_30 = 0x8a1643;
      (**(code **)(*param_1 + 0x1c))();
      return 1;
    }
    if (iVar1 == 0x1aa) {
      if (*(short *)(param_2[1] + 0x10) == 6) {
        puStack_24 = (undefined4 *)0x0;
        *(undefined2 *)((int)param_1 + 0xa6) = 0;
        iStack_28 = 0x8a15d0;
        iStack_28 = FUN_0091ebb0();
        iStack_28 = iStack_28 + -1;
        puStack_2c = (undefined4 *)0x8a15db;
        FUN_008a1220();
        puStack_24 = &local_c;
        local_c = 0x3ea;
        local_8 = 1;
        iStack_28 = 0x109;
        puStack_2c = (undefined4 *)0x8a15ff;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        return 1;
      }
    }
    else {
      if (iVar1 == 0x1ab) {
        puStack_24 = (undefined4 *)param_2[1];
        iStack_28 = 0x8a15a3;
        FUN_008a1400();
        return 1;
      }
      if (iVar1 == 0x1ac) {
        piVar3 = param_2 + 1;
        param_2 = &uStack_30;
        FUN_0062b5e0(*piVar3 + 0x10);
        FUN_008a0e10();
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ea) {
    puStack_24 = (undefined4 *)0x0;
    iStack_28 = 0x8a16bb;
    (**(code **)(*param_1 + 0x5c))();
  }
  else if (iVar1 == 0x3ed) {
    puStack_24 = (undefined4 *)0x8a165f;
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      puStack_24 = &param_2;
      param_2 = (int *)0x3e9;
      iStack_28 = 0x109;
      puStack_2c = (undefined4 *)0x8a1680;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      return 1;
    }
    puStack_24 = &local_1c;
    local_1c = 0x3ea;
    local_18 = 1;
    iStack_28 = 0x109;
    puStack_2c = (undefined4 *)0x8a16a7;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    return 1;
  }
  return 1;
}



// --- FUN_008a16d0 @ 008a16d0 (189 bytes) ---

undefined4 * __fastcall FUN_008a16d0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11764;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CRainbowRoadGameWnd::vftable;
  *(undefined2 *)(param_1 + 0x29) = 0;
  *(undefined2 *)((int)param_1 + 0xa6) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined2 *)((int)param_1 + 0xaa) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  local_8 = 1;
  FUN_009c0290(0x109);
  FUN_009bf5a0();
  uVar1 = param_1[0x2d];
  DAT_00d77538 = param_1;
  if (uVar1 < (uint)param_1[0x2c]) {
    FUN_004dd294();
  }
  local_14 = param_1[0x2c];
  if ((uint)param_1[0x2d] < local_14) {
    FUN_004dd294();
  }
  FUN_008a2080(local_18,param_1 + 0x2b,local_14,param_1 + 0x2b,uVar1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008a1790 @ 008a1790 (89 bytes) ---

void __fastcall FUN_008a1790(undefined4 *param_1)

{
  *param_1 = CRainbowRoadGameWnd::vftable;
  DAT_00d77538 = 0;
  if (param_1[0x2c] != 0) {
    FUN_007e7020(param_1[0x2c],param_1[0x2d],param_1 + 0x2b,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2c]);
  }
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_008a17f0 @ 008a17f0 (438 bytes) ---

uint __fastcall FUN_008a17f0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int *local_4c;
  int local_48;
  undefined2 local_44;
  undefined2 local_40;
  undefined2 local_3e;
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined1 local_20 [8];
  int local_18;
  bool local_12;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1177e;
  local_10 = ExceptionList;
  uVar2 = *(uint *)(param_1 + 0xb4);
  local_11 = 1;
  ExceptionList = &local_10;
  local_18 = param_1;
  if (uVar2 < *(uint *)(param_1 + 0xb0)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar3 = *(uint *)(param_1 + 0xb0);
  if (*(uint *)(param_1 + 0xb4) < uVar3) {
    FUN_004dd294();
  }
  FUN_008a2080(local_20,param_1 + 0xac,uVar3,param_1 + 0xac,uVar2);
  iVar5 = 0xbb9;
  do {
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
    local_8 = 0;
    local_4c = (int *)0x0;
    local_44 = 0;
    local_40 = 0;
    local_3e = 0;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 1;
    if (*(int *)(local_18 + 4) == 0) {
      local_12 = false;
    }
    else {
      uVar10 = 0;
      pTVar9 = &CSlot::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar4 = FUN_009c0700(iVar5 + -1000);
      local_4c = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
      bVar6 = local_4c == (int *)0x0;
      if (bVar6) {
        FUN_009bfc70("..\\RainbowRoadGameWnd.cpp",iVar5 + -1000);
        bVar6 = local_4c == (int *)0x0;
      }
      local_12 = !bVar6;
    }
    local_11 = local_11 & local_12;
    if (*(int *)(local_18 + 4) == 0) {
      local_12 = false;
    }
    else {
      uVar10 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar4 = FUN_009c0700(iVar5);
      local_48 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
      bVar6 = local_48 == 0;
      if (bVar6) {
        FUN_009bfc70("..\\RainbowRoadGameWnd.cpp",iVar5);
        bVar6 = local_48 == 0;
      }
      local_12 = !bVar6;
    }
    local_11 = local_11 & local_12;
    if (local_11 == 0) {
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      ExceptionList = local_10;
      return (uint)local_4c & 0xffffff00;
    }
    (**(code **)(*local_4c + 0x38))(0);
    FUN_008a2560(&local_4c);
    local_8 = 0xffffffff;
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    iVar1 = iVar5 + -3000;
    iVar5 = iVar5 + 1;
  } while (iVar1 < 0x27);
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)iVar1 >> 8),local_11);
}



// --- FUN_008a19b0 @ 008a19b0 (117 bytes) ---

undefined1 __thiscall FUN_008a19b0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_008a17f0();
  FUN_006d6e80(param_1 + 0x2f,0x1772,"..\\RainbowRoadGameWnd.cpp");
  FUN_006e3e40(param_1 + 0x30,0x1773,"..\\RainbowRoadGameWnd.cpp");
  FUN_009c3970(1,1);
  FUN_008a05f0();
  (**(code **)(*param_1 + 0x5c))(0);
  return 1;
}



// --- FUN_008a1a30 @ 008a1a30 (84 bytes) ---

void FUN_008a1a30(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x2c) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x2c);
  return;
}



// --- FUN_008a1a90 @ 008a1a90 (83 bytes) ---

undefined4 __thiscall FUN_008a1a90(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  
  if (-1 < param_2) {
    iVar1 = *(int *)(param_1 + 100);
    if (iVar1 == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = (short)(*(int *)(param_1 + 0x68) - iVar1 >> 2);
    }
    if (param_2 < sVar2) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x68) - iVar1 >> 2) <= (uint)(int)param_2)) {
        FUN_004dd294();
      }
      return *(undefined4 *)(*(int *)(param_1 + 100) + param_2 * 4);
    }
  }
  return 0;
}



// --- FUN_008a1af0 @ 008a1af0 (35 bytes) ---

void __fastcall FUN_008a1af0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x28) = 0xf;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



// --- FUN_008a1b20 @ 008a1b20 (88 bytes) ---

undefined4 * __thiscall FUN_008a1b20(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)((int)param_2 + 10);
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 3);
  *(undefined2 *)((int)param_1 + 0xe) = *(undefined2 *)((int)param_2 + 0xe);
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  FUN_004095b0(param_2 + 4,0,0xffffffff);
  return param_1;
}



// --- FUN_008a1b80 @ 008a1b80 (42 bytes) ---

void FUN_008a1b80(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x28) = 0xf;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



// --- FUN_008a1bb0 @ 008a1bb0 (101 bytes) ---

undefined4 * FUN_008a1bb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    *(undefined2 *)(param_3 + 2) = *(undefined2 *)(param_1 + 2);
    *(undefined2 *)((int)param_3 + 10) = *(undefined2 *)((int)param_1 + 10);
    *(undefined2 *)(param_3 + 3) = *(undefined2 *)(param_1 + 3);
    *(undefined2 *)((int)param_3 + 0xe) = *(undefined2 *)((int)param_1 + 0xe);
    FUN_004095b0(param_1 + 4,0,0xffffffff);
    param_1 = param_1 + 0xb;
    param_3 = param_3 + 0xb;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_008a1c20 @ 008a1c20 (102 bytes) ---

undefined4 * FUN_008a1c20(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x2c;
    puVar2 = param_3 + -0xb;
    *puVar2 = *(undefined4 *)(param_2 + -0x2c);
    param_3[-10] = *(undefined4 *)(param_2 + -0x28);
    *(undefined2 *)(param_3 + -9) = *(undefined2 *)(param_2 + -0x24);
    *(undefined2 *)((int)param_3 + -0x22) = *(undefined2 *)(param_2 + -0x22);
    *(undefined2 *)(param_3 + -8) = *(undefined2 *)(param_2 + -0x20);
    *(undefined2 *)((int)param_3 + -0x1e) = *(undefined2 *)(param_2 + -0x1e);
    FUN_004095b0(param_2 + -0x1c,0,0xffffffff);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_008a1c90 @ 008a1c90 (88 bytes) ---

void FUN_008a1c90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_3 + 2);
      *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)((int)param_3 + 10);
      *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_3 + 3);
      *(undefined2 *)((int)param_1 + 0xe) = *(undefined2 *)((int)param_3 + 0xe);
      FUN_004095b0(param_3 + 4,0,0xffffffff);
      param_1 = param_1 + 0xb;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_008a1cf0 @ 008a1cf0 (155 bytes) ---

undefined4 * FUN_008a1cf0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c117a1;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0xb) {
    local_8 = 1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined2 *)(param_3 + 2) = *(undefined2 *)(param_1 + 2);
      *(undefined2 *)((int)param_3 + 10) = *(undefined2 *)((int)param_1 + 10);
      *(undefined2 *)(param_3 + 3) = *(undefined2 *)(param_1 + 3);
      *(undefined2 *)((int)param_3 + 0xe) = *(undefined2 *)((int)param_1 + 0xe);
      param_3[10] = 0xf;
      param_3[9] = 0;
      *(undefined1 *)(param_3 + 5) = 0;
      FUN_004095b0(param_1 + 4,0,0xffffffff);
    }
    param_3 = param_3 + 0xb;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@008a1d8b @ 008a1d8b (56 bytes) ---

int Catch_All_008a1d8b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    FUN_008a1b80(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_008a1dd0 @ 008a1dd0 (90 bytes) ---

uint __thiscall FUN_008a1dd0(int param_1,uint param_2)

{
  uint uVar1;
  uint extraout_ECX;
  uint uVar2;
  uint unaff_EBX;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 8);
    unaff_EBX = param_2;
    if (param_2 < (uint)((int)(uVar2 - uVar1) >> 1)) goto LAB_008a1df7;
  }
  FUN_006f2580();
  uVar2 = extraout_ECX;
  param_2 = unaff_EBX;
LAB_008a1df7:
  if (uVar2 < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + param_2 * 2;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    FUN_004dd294();
  }
  return uVar1;
}



// --- FUN_008a1e30 @ 008a1e30 (106 bytes) ---

uint __thiscall FUN_008a1e30(int param_1,uint param_2)

{
  uint unaff_EBX;
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    unaff_EBX = param_2;
    if (param_2 < (uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x2c)) goto LAB_008a1e64;
  }
  FUN_006f2580();
  param_2 = unaff_EBX;
LAB_008a1e64:
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + param_2 * 0x2c;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    FUN_004dd294();
  }
  return uVar1;
}



// --- FUN_008a1ea0 @ 008a1ea0 (80 bytes) ---

int FUN_008a1ea0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_008a1bb0(param_1,param_2,param_3,param_3,local_c,local_8);
  return ((param_2 - param_1) / 0x2c) * 0x2c + param_3;
}



// --- FUN_008a1ef0 @ 008a1ef0 (156 bytes) ---

void FUN_008a1ef0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c117c1;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_3 + 2);
      *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)((int)param_3 + 10);
      *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_3 + 3);
      *(undefined2 *)((int)param_1 + 0xe) = *(undefined2 *)((int)param_3 + 0xe);
      param_1[10] = 0xf;
      param_1[9] = 0;
      *(undefined1 *)(param_1 + 5) = 0;
      FUN_004095b0(param_3 + 4,0,0xffffffff);
    }
    param_1 = param_1 + 0xb;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@008a1f8c @ 008a1f8c (61 bytes) ---

void Catch_All_008a1f8c(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    FUN_008a1b80(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_008a1fd0 @ 008a1fd0 (35 bytes) ---

undefined4 __thiscall FUN_008a1fd0(int param_1,undefined4 param_2)

{
  FUN_0062b5e0(param_1 + 0x24);
  return param_2;
}



// --- FUN_008a2000 @ 008a2000 (28 bytes) ---

void __thiscall FUN_008a2000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_007e7020(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_008a2020 @ 008a2020 (84 bytes) ---

int FUN_008a2020(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_008a1c20(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x2c) * -0x2c;
}



// --- FUN_008a2080 @ 008a2080 (87 bytes) ---

void __thiscall
FUN_008a2080(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    uVar1 = FUN_008a1ea0(param_6,*(undefined4 *)(param_1 + 8),param_4);
    FUN_007e7020(uVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_008a20e0 @ 008a20e0 (54 bytes) ---

int __thiscall FUN_008a20e0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008a1ef0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x2c + param_2;
}



// --- FUN_008a2120 @ 008a2120 (64 bytes) ---

void __fastcall FUN_008a2120(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_007e7020(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_008a2170 @ 008a2170 (43 bytes) ---

void __thiscall FUN_008a2170(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008a1cf0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_008a21a0 @ 008a21a0 (571 bytes) ---

void __thiscall
FUN_008a21a0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined1 local_48 [20];
  undefined4 uStack_34;
  uint uStack_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c117d8;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffac;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_008a1b20(param_5);
  iVar2 = *(int *)(param_1 + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x2c;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
    }
    if (0x5d1745dU - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x5d1745d - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_0091ebb0();
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_008a1a30(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_008a1cf0(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_008a20e0(uVar3,param_4,local_48);
      local_1c = local_1c & 0xffffff00;
      FUN_008a1cf0(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
      }
      if (iVar2 != 0) {
        FUN_007e7020(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x2c + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x2c + iVar1;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x2c) < param_4) {
        FUN_008a2170(param_3,iVar2,param_4 * 0x2c + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_008a20e0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x2c,
                     local_48);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x2c;
        local_8 = 0;
        FUN_008a1c90(param_3,*(int *)(param_1 + 8) + param_4 * -0x2c,local_48);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x2c;
        uVar3 = FUN_008a2170(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_008a2020(param_3,iVar1,iVar2);
        FUN_008a1c90(param_3,param_4 * 0x2c + param_3,local_48);
      }
    }
  }
  if (0xf < uStack_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uStack_34);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@008a2357 @ 008a2357 (22 bytes) ---

void Catch_All_008a2357(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_008a2000(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@008a2400 @ 008a2400 (122 bytes) ---

void Catch_All_008a2400(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x2c;
  FUN_008a2000(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EBX * -0x2c;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_008a2170(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_008a2020();
  FUN_008a1c90();
  if (0xf < *(uint *)(unaff_EBP + -0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x30));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_008a2480 @ 008a2480 (30 bytes) ---

undefined4 __thiscall FUN_008a2480(undefined4 param_1,byte param_2)

{
  FUN_008a1790();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008a24b0 @ 008a24b0 (167 bytes) ---

void __thiscall FUN_008a24b0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 != 0) {
    iVar1 = *(uint *)(param_1 + 8) - uVar3;
    iVar2 = iVar1 >> 0x1f;
    if (iVar1 / 0x2c + iVar2 != iVar2) {
      if (*(uint *)(param_1 + 8) < uVar3) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar2 = (int)(param_4 - uVar3) / 0x2c;
      goto LAB_008a2510;
    }
  }
  iVar2 = 0;
LAB_008a2510:
  FUN_008a21a0(param_3,param_4,1,param_5);
  uVar3 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar3) {
    FUN_004dd294();
  }
  uVar3 = iVar2 * 0x2c + uVar3;
  if ((*(uint *)(param_1 + 8) < uVar3) || (uVar3 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  *param_2 = param_1;
  param_2[1] = uVar3;
  return;
}



// --- FUN_008a2560 @ 008a2560 (157 bytes) ---

void __thiscall FUN_008a2560(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x2c) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x2c))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_008a1ef0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x2c;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_008a24b0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_008a2600 @ 008a2600 (95 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_008a2600(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c117f8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CCommonInviteWnd::vftable;
  *(undefined1 *)(param_1 + 0x29) = 0;
  FUN_009c0290(0x108);
  FUN_009bf5a0();
  _DAT_00d77548 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008a2680 @ 008a2680 (38 bytes) ---

undefined4 __thiscall FUN_008a2680(int param_1,int *param_2)

{
  if (*param_2 == 0x3ea) {
    *(undefined1 *)(param_1 + 0xa4) = 0;
    FUN_009bca80(param_1,0);
  }
  return 1;
}



// --- FUN_008a26b0 @ 008a26b0 (3 bytes) ---

void FUN_008a26b0(void)

{
  return;
}



