// === GrandFantasia.exe FULL DECOMPILE batch_0360.c (funcs 14361..14400 / 52225) ===

// --- FUN_007719f0 @ 007719f0 (259 bytes) ---

void __fastcall FUN_007719f0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05fd4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CTreasureInfoWnd::vftable;
  local_8 = 2;
  if (param_1[0x2c] != 0) {
    puVar2 = (undefined4 *)param_1[0x2a];
    while (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar2;
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*piVar1);
      }
    }
    FUN_00578f70();
  }
  if (param_1[0x30] != 0) {
    puVar2 = (undefined4 *)param_1[0x2e];
    while (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar2;
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*piVar1);
      }
    }
    FUN_00578f70();
  }
  DAT_00d76ef4 = 0;
  param_1[0x2d] =
       NiTPointerListBase<class_NiTPointerAllocator<unsigned_int>,struct_STreasureInfo*>::vftable;
  local_8._0_1_ = 3;
  FUN_00578f70();
  param_1[0x2d] =
       NiTListBase<class_NiTPointerAllocator<unsigned_int>,struct_STreasureInfo*>::vftable;
  param_1[0x29] =
       NiTPointerListBase<class_NiTPointerAllocator<unsigned_int>,struct_STreasureInfo*>::vftable;
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_00578f70();
  param_1[0x29] =
       NiTListBase<class_NiTPointerAllocator<unsigned_int>,struct_STreasureInfo*>::vftable;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00771b00 @ 00771b00 (297 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00771b00(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  
  fVar1 = _DAT_00c8a20c;
  iVar5 = 5;
  *(float *)(param_1 + 0xe8) = _DAT_00c8a20c / (float)DAT_00d71354;
  *(float *)(param_1 + 0xec) = fVar1 / (float)DAT_00d71358;
  fVar1 = fVar1 / (float)DAT_00d71354;
  fVar2 = _DAT_00c8b620 * (1.0 / (float)DAT_00d71358);
  fVar3 = (1.0 / (float)DAT_00d71358) * _DAT_00c93c78;
  *(float *)(param_1 + 0xf4) = fVar1;
  *(float *)(param_1 + 0x100) = fVar1;
  *(float *)(param_1 + 0xf8) = fVar2;
  *(float *)(param_1 + 0x104) = fVar3 + fVar2;
  *(float *)(param_1 + 0x10c) = fVar1;
  *(float *)(param_1 + 0x110) = fVar3 + fVar3 + fVar2;
  *(float *)(param_1 + 0x118) = fVar1;
  *(float *)(param_1 + 0x11c) = fVar3 * _DAT_00c46898 + fVar2;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(float *)(param_1 + 0xf0) = 0.0;
  pfVar4 = (float *)(param_1 + 0xf0);
  do {
    iVar5 = iVar5 + -1;
    fVar1 = pfVar4[-2] - *(float *)(param_1 + 0xdc);
    fVar2 = pfVar4[-1] - *(float *)(param_1 + 0xe0);
    fVar3 = *pfVar4 - *(float *)(param_1 + 0xe4);
    fVar1 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
    fVar2 = _DAT_00d3f6cc * fVar1;
    fVar3 = fVar1 * _DAT_00d3f6d0;
    pfVar4[0xd] = _DAT_00d3f6c8 * fVar1;
    pfVar4[0xe] = fVar2;
    pfVar4[0xf] = fVar3;
    pfVar4 = pfVar4 + 3;
  } while (iVar5 != 0);
  return;
}



// --- FUN_00771c30 @ 00771c30 (67 bytes) ---

int __fastcall FUN_00771c30(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = (int *)(param_1 + 200);
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      iVar2 = FUN_0045b650(3);
      if (iVar2 != 0) {
        if (NAN(*(float *)(iVar2 + 0x54)) != (*(float *)(iVar2 + 0x54) == 0.0)) {
          return iVar1;
        }
      }
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 5);
  return 0;
}



// --- FUN_00771c80 @ 00771c80 (92 bytes) ---

void __fastcall FUN_00771c80(int *param_1)

{
  int *piVar1;
  int local_c;
  int local_8;
  
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = ((*piVar1 - piVar1[2]) + DAT_00d71354) / 2;
  local_8 = 0x96 - (piVar1[3] - piVar1[1]) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_c,1);
  return;
}



// --- FUN_00771ce0 @ 00771ce0 (177 bytes) ---

undefined4 * __fastcall FUN_00771ce0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06002;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CTreasureInfoWnd::vftable;
  param_1[0x2c] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x29] = NiTPointerList<struct_STreasureInfo*>::vftable;
  param_1[0x30] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x2d] = NiTPointerList<struct_STreasureInfo*>::vftable;
  *(undefined2 *)(param_1 + 0x31) = 0;
  local_8 = 2;
  DAT_00d76ef4 = param_1;
  FUN_009c0290(9);
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00771da0 @ 00771da0 (383 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00771da0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 *puVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_8;
  
  if (*(int *)(param_1 + 0xc0) != 0) {
    puVar10 = *(undefined4 **)(param_1 + 0xb8);
    while (puVar10 != (undefined4 *)0x0) {
      iVar11 = puVar10[2];
      puVar10 = (undefined4 *)*puVar10;
      if (*(char *)(iVar11 + 8) != '\0') {
        fVar12 = _DAT_00d7136c - *(float *)(iVar11 + 0xc);
        if (_DAT_00c9a83c < fVar12 != (_DAT_00c9a83c == fVar12)) {
          local_8 = iVar11;
          FUN_0046c940(&local_8);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar11);
        }
        fVar12 = fVar12 * _DAT_00c92aa4;
        iVar1 = param_1 + *(short *)(iVar11 + 6) * 0xc;
        fVar8 = fVar12 * fVar12;
        fVar9 = fVar8 * fVar12;
        fVar15 = fVar8 * _DAT_00c46898 - (fVar9 + fVar9);
        fVar2 = *(float *)(iVar1 + 0xec);
        fVar3 = *(float *)(iVar1 + 0xf0);
        fVar4 = *(float *)(iVar1 + 0x128);
        fVar5 = *(float *)(iVar1 + 300);
        fVar13 = fVar9 - fVar8;
        fVar12 = (fVar9 - (fVar8 + fVar8)) + fVar12;
        fVar6 = *(float *)(iVar1 + 0x128);
        fVar7 = *(float *)(iVar1 + 300);
        iVar11 = *(int *)(iVar11 + 0x10);
        fVar14 = ((fVar9 + fVar9) - fVar8 * _DAT_00c46898) + _DAT_00c4688c;
        fVar8 = *(float *)(param_1 + 0xe0);
        fVar9 = *(float *)(param_1 + 0xe4);
        *(float *)(iVar11 + 0x54) =
             fVar14 * *(float *)(param_1 + 0xdc) + *(float *)(iVar1 + 0x124) * fVar12 +
             -*(float *)(iVar1 + 0x124) * fVar13 + *(float *)(iVar1 + 0xe8) * fVar15;
        *(float *)(iVar11 + 0x58) =
             fVar8 * fVar14 + fVar6 * fVar12 + -fVar4 * fVar13 + fVar2 * fVar15;
        *(float *)(iVar11 + 0x5c) =
             fVar9 * fVar14 + fVar7 * fVar12 + fVar13 * -fVar5 + fVar3 * fVar15;
      }
    }
  }
  return;
}



// --- FUN_00771f30 @ 00771f30 (739 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00771f30(int *param_1)

{
  int iVar1;
  ushort uVar2;
  float fVar3;
  DWORD DVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  DWORD DVar8;
  int iVar9;
  int *local_2c;
  uint local_28;
  DWORD local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06049;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))();
  fVar3 = _DAT_00c468a4;
  param_1[0x37] =
       (int)(((float)((*piVar5 - piVar5[2]) + DAT_00d71354) * _DAT_00c468a4) / (float)DAT_00d71354);
  local_14 = param_1 + 0x32;
  local_1c = 5;
  param_1[0x38] =
       (int)((_DAT_00c46f4c * (float)DAT_00d71358 - (float)(piVar5[3] - piVar5[1]) * fVar3) /
            (float)DAT_00d71358);
  param_1[0x39] = 0;
  do {
    piVar6 = (int *)FUN_009f4240(0x20,0x20,0);
    *local_14 = (int)piVar6;
    piVar7 = (int *)FUN_004d95b0(0x20);
    local_8 = 0;
    piVar5 = (int *)0x0;
    local_2c = piVar7;
    if (piVar7 != (int *)0x0) {
      FUN_0045ab60();
      *piVar7 = (int)NiVertexColorProperty::vftable;
      *(undefined2 *)(piVar7 + 7) = 8;
      piVar5 = piVar7;
    }
    local_8 = 0xffffffff;
    *(ushort *)(piVar5 + 7) = *(ushort *)(piVar5 + 7) & 0xffdf | 0x10;
    FUN_0045c070(piVar5);
    piVar5 = (int *)FUN_004d95b0(0x24);
    local_8 = 1;
    local_2c = piVar5;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      FUN_0045ab60();
      *piVar5 = (int)NiAlphaProperty::vftable;
      *(undefined1 *)(piVar5 + 8) = 0;
      piVar5[7] = 0x10000ec;
    }
    piVar5[7] = piVar5[7] & 0xfffffeedU | 0xed;
    local_8 = 0xffffffff;
    FUN_0045c070(piVar5);
    FUN_009ecf20(0xe);
    local_18 = FUN_00455150("W12001.dds");
    local_8 = 2;
    local_2c = (int *)FUN_009bbd10(&local_18,1);
    iVar9 = local_18;
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      local_28 = (uint)*(ushort *)(local_18 + -2);
      piVar5 = (int *)(local_18 + -8);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        local_24 = GetCurrentThreadId();
        do {
          DVar8 = 0;
          LOCK();
          DVar4 = local_24;
          if (DAT_00d5a270 != 0) {
            DVar8 = DAT_00d5a270;
            DVar4 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar4;
          UNLOCK();
        } while (DVar8 != 0);
        FUN_00455030(iVar9,local_28);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if (local_2c != (int *)0x0) {
      FUN_0045c070(local_2c);
    }
    FUN_009ecf70(DAT_00d4499c);
    local_2c = (int *)FUN_004d95b0(0x60);
    local_8 = 3;
    if (local_2c == (int *)0x0) {
      iVar9 = 0;
    }
    else {
      iVar9 = FUN_00463650();
    }
    *(int *)(iVar9 + 0x58) = *(int *)(iVar9 + 0x58) + 1;
    *(undefined4 *)(iVar9 + 0x54) = 0;
    local_8 = 0xffffffff;
    FUN_0045c070(iVar9);
    FUN_0045b550(0,1);
    FUN_0045b9f0();
    piVar6[0x15] = param_1[0x37];
    piVar6[0x16] = param_1[0x38];
    piVar6[0x17] = param_1[0x39];
    LOCK();
    piVar6[1] = piVar6[1] + 1;
    UNLOCK();
    uVar2 = *(ushort *)(DAT_00d71340 + 0xd2);
    local_8 = 4;
    local_2c = piVar6;
    if (*(ushort *)(DAT_00d71340 + 0xd0) <= uVar2) {
      FUN_004fbdc0((uint)*(ushort *)(DAT_00d71340 + 0xd6) + (uint)uVar2);
    }
    FUN_0060d6b0(uVar2,&local_2c);
    local_8 = 0xffffffff;
    LOCK();
    iVar9 = piVar6[1] + -1;
    piVar6[1] = iVar9;
    UNLOCK();
    if (iVar9 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
    local_14 = local_14 + 1;
    local_1c = local_1c + -1;
    param_1 = local_20;
  } while (local_1c != 0);
  ExceptionList = local_10;
  return;
}



// --- FUN_00772220 @ 00772220 (460 bytes) ---

byte __thiscall FUN_00772220(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int *local_c;
  int *local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  piVar3 = (int *)0x0;
  param_2._3_1_ = 1;
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  uVar4 = 0x13ec;
  do {
    if (param_1[1] == 0) {
      bVar5 = false;
    }
    else {
      uVar11 = 0;
      pTVar10 = &CPicture::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar2 = FUN_009c0700(uVar4 - 100);
      local_8 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
      if (local_8 == (int *)0x0) {
        FUN_009bfc70("..\\TreasureInfoWnd.cpp",uVar4 - 100);
      }
      bVar5 = local_8 != (int *)0x0;
    }
    if (param_1[1] == 0) {
      bVar6 = false;
    }
    else {
      uVar11 = 0;
      pTVar10 = &CSlot::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar2 = FUN_009c0700(uVar4);
      local_c = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
      if (local_c == (int *)0x0) {
        FUN_009bfc70("..\\TreasureInfoWnd.cpp",uVar4);
      }
      bVar6 = local_c != (int *)0x0;
    }
    if (param_1[1] == 0) {
      bVar7 = false;
    }
    else {
      uVar11 = 0;
      pTVar10 = &CEdit::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar2 = FUN_009c0700(uVar4 + 100);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\TreasureInfoWnd.cpp",uVar4 + 100);
      }
      bVar7 = piVar3 != (int *)0x0;
    }
    param_2._3_1_ = param_2._3_1_ & bVar5 & bVar6 & bVar7;
    if (param_2._3_1_ != 0) {
      (**(code **)(*local_8 + 0x38))(0);
      (**(code **)(*local_c + 0x38))(0);
      (**(code **)(*piVar3 + 0x38))(0);
      FUN_009c4ca0(1);
    }
    uVar4 = uVar4 + 10;
  } while (uVar4 < 0x140a);
  if (param_2._3_1_ != 0) {
    FUN_00771f30();
    FUN_00771b00();
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x18))
              (((DAT_00d71354 - piVar3[2]) + *piVar3) / 2,0x96 - (piVar3[3] - piVar3[1]) / 2,0);
    *(undefined1 *)((int)param_1 + 0xd) = 1;
    FUN_009bf470(0,0);
    FUN_009bf470(1,0);
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return param_2._3_1_;
}



// --- FUN_007723f0 @ 007723f0 (1337 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007723f0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 *******pppppppuVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  ushort uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  char local_19c [260];
  undefined1 local_98 [16];
  undefined1 local_88 [4];
  uint local_84;
  undefined4 local_74;
  uint local_70;
  undefined1 local_6c [4];
  undefined4 *******local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined4 *******local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined4 *local_34;
  int local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06097;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  local_1c = param_1;
  (**(code **)(*param_1 + 0x5c))(1);
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  local_8 = 0;
  if (param_1[0x2c] != 0) {
    puVar4 = (undefined4 *)param_1[0x2a];
    piVar5 = local_2c;
    piVar11 = local_2c;
    while ((local_2c = piVar5, puVar4 != (undefined4 *)0x0 && ((short)local_14 < 3))) {
      piVar2 = (int *)puVar4[2];
      local_34 = (undefined4 *)*puVar4;
      puVar4 = local_34;
      piVar5 = local_2c;
      local_24 = piVar2;
      if (*piVar2 != 0) {
        iVar12 = (int)(short)local_14;
        local_2c = piVar11;
        FUN_006d6e80(&local_20,(iVar12 * 5 + 0x9c4) * 2,"..\\TreasureInfoWnd.cpp");
        FUN_006e3e40(&local_18,(iVar12 * 5 + 0x9f6) * 2,"..\\TreasureInfoWnd.cpp");
        FUN_0070b390(&local_2c,(iVar12 * 5 + 0xa28) * 2,"..\\TreasureInfoWnd.cpp");
        piVar5 = local_2c;
        if (((local_20 == (int *)0x0) || (local_18 == (int *)0x0)) || (local_2c == (int *)0x0))
        goto LAB_00772914;
        FUN_009c5940();
        iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x24))((int)(short)piVar2[1]);
        uVar14 = *(ushort *)(*piVar2 + 0xe8);
        FUN_00409770(*piVar2 + 0x88);
        local_8._0_1_ = 1;
        if (iVar12 != 0) {
          uVar6 = FUN_006e4370(local_88,iVar12 + 0x20,*local_24 + 0x88);
          local_8._0_1_ = 2;
          FUN_004095b0(uVar6,0,0xffffffff);
          local_8._0_1_ = 1;
          FUN_006703d0();
          uVar14 = *(ushort *)(iVar12 + 0x50);
        }
        if (uVar14 < 8) {
          local_28 = *(int *)(&DAT_00d3f6a8 + (uint)uVar14 * 4);
        }
        else {
          local_28 = 0;
        }
        iVar12 = *(int *)(piVar5[2] + 0x14);
        iVar3 = *(int *)(piVar5[2] + 0xc);
        FUN_009d33e0();
        uVar6 = DAT_00d71348;
        local_8._0_1_ = 3;
        pppppppuVar10 = local_4c[0];
        if (local_38 < 0x10) {
          pppppppuVar10 = local_4c;
        }
        uVar7 = FUN_009c4020(pppppppuVar10);
        uVar8 = FUN_009d3100(uVar6,iVar12 - iVar3,uVar7,pppppppuVar10);
        uVar13 = 0;
        if (uVar8 != 0) {
          do {
            FUN_009d2f20(uVar13,local_19c,0x104);
            pcVar9 = local_19c;
            local_70 = 0xf;
            local_74 = 0;
            local_84 = local_84 & 0xffffff00;
            do {
              cVar1 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0(local_19c,(int)pcVar9 - (int)(local_19c + 1));
            local_8._0_1_ = 4;
            FUN_009c9580(local_88,local_28,0,0);
            local_8._0_1_ = 3;
            if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_84);
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar8);
        }
        piVar11 = local_24;
        FUN_006829f0(local_6c,*local_24 + 4,&DAT_00c74dd8);
        piVar2 = local_18;
        local_8._0_1_ = 5;
        FUN_009c3c50(*(undefined4 *)*piVar11,0,0);
        FUN_009ecf20(0xe);
        pppppppuVar10 = local_68[0];
        if (local_54 < 0x10) {
          pppppppuVar10 = local_68;
        }
        local_30 = FUN_00455150(pppppppuVar10);
        local_8._0_1_ = 6;
        local_28 = FUN_009bbd10(&local_30,1);
        iVar12 = local_30;
        local_8 = CONCAT31(local_8._1_3_,5);
        if (local_30 != 0) {
          local_24 = (int *)(uint)*(ushort *)(local_30 + -2);
          piVar11 = (int *)(local_30 + -8);
          LOCK();
          iVar3 = *piVar11;
          *piVar11 = *piVar11 + -1;
          UNLOCK();
          if (iVar3 == 2) {
            FUN_00401000();
            FUN_00455030(iVar12,local_24);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if (local_28 != 0) {
          FUN_009c4920(local_28);
          (**(code **)(*piVar2 + 0x34))(local_98);
        }
        FUN_009ecf70(DAT_00d4499c);
        (**(code **)(*local_20 + 0x38))(1);
        (**(code **)(*piVar2 + 0x38))(1);
        (**(code **)(*piVar5 + 0x38))(1);
        local_14 = local_14 + 1;
        if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_68[0]);
        }
        local_54 = 0xf;
        local_58 = 0;
        local_68[0] = (undefined4 *******)((uint)local_68[0] & 0xffffff00);
        local_8._0_1_ = 1;
        FUN_009d3430();
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_4c[0]);
        }
        local_38 = 0xf;
        local_3c = 0;
        local_4c[0] = (undefined4 *******)((uint)local_4c[0] & 0xffffff00);
        puVar4 = local_34;
        piVar11 = local_2c;
      }
    }
  }
  if ((uint)(int)(short)local_14 < 3) {
    uVar8 = ((short)local_14 * 5 + 0x9f6) * 2;
    piVar11 = local_2c;
    do {
      if (local_1c[1] != 0) {
        uVar17 = 0;
        pTVar16 = &CPicture::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar6 = FUN_009c0700(uVar8 - 100);
        local_20 = (int *)___RTDynamicCast(uVar6,uVar7,pTVar15,pTVar16,uVar17);
        if (local_20 == (int *)0x0) {
          FUN_009bfc70("..\\TreasureInfoWnd.cpp",uVar8 - 100);
        }
        piVar5 = local_1c;
        if (local_1c[1] != 0) {
          uVar17 = 0;
          pTVar16 = &CSlot::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar6 = FUN_009c0700(uVar8);
          local_18 = (int *)___RTDynamicCast(uVar6,uVar7,pTVar15,pTVar16,uVar17);
          if (local_18 == (int *)0x0) {
            FUN_009bfc70("..\\TreasureInfoWnd.cpp",uVar8);
          }
          if (piVar5[1] != 0) {
            uVar17 = 0;
            pTVar16 = &CEdit::RTTI_Type_Descriptor;
            pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar7 = 0;
            uVar6 = FUN_009c0700(uVar8 + 100);
            piVar11 = (int *)___RTDynamicCast(uVar6,uVar7,pTVar15,pTVar16,uVar17);
            if (piVar11 == (int *)0x0) {
              FUN_009bfc70("..\\TreasureInfoWnd.cpp",uVar8 + 100);
            }
          }
        }
      }
      if (((local_20 == (int *)0x0) || (local_18 == (int *)0x0)) || (piVar11 == (int *)0x0))
      goto LAB_00772914;
      (**(code **)(*local_20 + 0x38))(0);
      (**(code **)(*local_18 + 0x38))(0);
      FUN_009c5940();
      (**(code **)(*piVar11 + 0x38))(0);
      uVar8 = uVar8 + 10;
    } while (uVar8 < 0x140a);
  }
  if ((short)local_14 == 0) {
    (**(code **)(*local_1c + 0x5c))(0);
  }
LAB_00772914:
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00772940 @ 00772940 (242 bytes) ---

void FUN_00772940(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 ***pppuVar5;
  int iVar6;
  undefined1 local_2c [4];
  undefined4 **local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c060b1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xe);
  FUN_006829f0(local_2c,param_2,&DAT_00c74dd8);
  local_8 = 0;
  pppuVar5 = (undefined4 ***)local_28[0];
  if (local_14 < 0x10) {
    pppuVar5 = local_28;
  }
  param_2 = FUN_00455150(pppuVar5);
  local_8._0_1_ = 1;
  iVar6 = FUN_009bbd10(&param_2,1);
  iVar4 = param_2;
  local_8 = (uint)local_8._1_3_ << 8;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar1 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  if (iVar6 != 0) {
    FUN_009f5000(param_1,iVar6);
    FUN_0045b9f0();
  }
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00772a40 @ 00772a40 (299 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00772a40(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0xb0) != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0xa8) + 8);
    iVar3 = FUN_00771c30();
    if ((piVar1 != (int *)0x0) && (iVar3 != 0)) {
      FUN_00772940(iVar3,*piVar1 + 4);
      *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(param_1 + 0xdc);
      *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(param_1 + 0xe0);
      *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(param_1 + 0xe4);
      FUN_0045b550(_DAT_00d7136c,1);
      uVar4 = FUN_0045b650(3);
      FUN_009f40b0(uVar4,_DAT_00c9a83c,0x3f800000,0);
      piVar1[4] = iVar3;
      *(undefined1 *)(piVar1 + 2) = 1;
      piVar1[3] = _DAT_00d7136c;
      (**(code **)(*DAT_00d76b9c + 0x80))(8);
    }
    piVar2 = *(int **)(param_1 + 0xa8);
    iVar3 = *piVar2;
    *(int *)(param_1 + 0xa8) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xac) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    (**(code **)(*(int *)(param_1 + 0xa4) + 8))(piVar2);
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
    puVar5 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0xb4) + 4))();
    puVar5[2] = piVar1;
    *puVar5 = 0;
    puVar5[1] = *(undefined4 *)(param_1 + 0xbc);
    if (*(undefined4 **)(param_1 + 0xbc) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0xbc) = puVar5;
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
      *(undefined4 **)(param_1 + 0xbc) = puVar5;
      return;
    }
    *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
    *(undefined4 **)(param_1 + 0xb8) = puVar5;
    *(undefined4 **)(param_1 + 0xbc) = puVar5;
  }
  return;
}



// --- FUN_00772b70 @ 00772b70 (262 bytes) ---

undefined4 __thiscall FUN_00772b70(int param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int *local_8;
  
  if (*param_2 == 0x79) {
    iVar2 = param_2[1];
    uVar1 = *(undefined2 *)(iVar2 + 0x16);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined2 *)(iVar2 + 0x14));
    if ((iVar4 != 0) && (piVar5 = (int *)FUN_00401370(0x14), piVar5 != (int *)0x0)) {
      *piVar5 = iVar4;
      *(undefined2 *)(piVar5 + 1) = uVar1;
      *(undefined2 *)((int)piVar5 + 6) = 0;
      iVar2 = *(int *)(iVar2 + 0x10);
      local_8 = piVar5;
      iVar4 = FUN_00604210();
      if ((iVar2 != *(int *)(iVar4 + 0x114)) && (DAT_00d77948 != 0)) {
        sVar3 = FUN_00987610(iVar2);
        *(short *)((int)piVar5 + 6) = sVar3 + 1;
      }
      FUN_004131e0(&local_8);
      if (3 < *(uint *)(param_1 + 0xb0)) {
        FUN_00772a40();
        *(short *)(param_1 + 0xc4) = *(short *)(param_1 + 0xc4) + 1;
      }
      FUN_007723f0();
    }
  }
  else if (*param_2 == 0x3ec) {
    if (*(short *)(param_1 + 0xc4) < 1) {
      FUN_00772a40();
      FUN_007723f0();
      return 1;
    }
    *(short *)(param_1 + 0xc4) = *(short *)(param_1 + 0xc4) + -1;
    return 1;
  }
  return 1;
}



// --- FUN_00772c80 @ 00772c80 (30 bytes) ---

undefined4 __thiscall FUN_00772c80(undefined4 param_1,byte param_2)

{
  FUN_007719f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00772cb0 @ 00772cb0 (26 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00772cb0(undefined4 param_1,undefined4 param_2,int param_3)

{
  LOCK();
  DAT_00d76ef8 = DAT_00d76ef8 + param_3;
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00772cc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00d76f04)();
  return;
}



// --- FUN_00772cd0 @ 00772cd0 (26 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00772cd0(undefined4 param_1,undefined4 param_2,int param_3)

{
  LOCK();
  DAT_00d76ef8 = DAT_00d76ef8 + param_3;
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00772ce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00d76f04)();
  return;
}



// --- FUN_00772cf0 @ 00772cf0 (55 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00772cf0(HANDLE param_1,undefined4 param_2,LPCVOID param_3,int param_4)

{
  SIZE_T SVar1;
  
  if (param_3 != (LPCVOID)0x0) {
    SVar1 = HeapSize(param_1,0,param_3);
    LOCK();
    DAT_00d76ef8 = DAT_00d76ef8 - SVar1;
    UNLOCK();
  }
  LOCK();
  DAT_00d76ef8 = DAT_00d76ef8 + param_4;
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00772d21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00d76f00)();
  return;
}



// --- FUN_00772d30 @ 00772d30 (55 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00772d30(HANDLE param_1,undefined4 param_2,LPCVOID param_3,int param_4)

{
  SIZE_T SVar1;
  
  if (param_3 != (LPCVOID)0x0) {
    SVar1 = HeapSize(param_1,0,param_3);
    LOCK();
    DAT_00d76ef8 = DAT_00d76ef8 - SVar1;
    UNLOCK();
  }
  LOCK();
  DAT_00d76ef8 = DAT_00d76ef8 + param_4;
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00772d61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00d76f00)();
  return;
}



// --- FUN_00772d70 @ 00772d70 (44 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00772d70(HANDLE param_1,undefined4 param_2,LPCVOID param_3)

{
  SIZE_T SVar1;
  
  if (param_3 != (LPCVOID)0x0) {
    SVar1 = HeapSize(param_1,0,param_3);
    LOCK();
    DAT_00d76ef8 = DAT_00d76ef8 - SVar1;
    UNLOCK();
  }
                    /* WARNING: Could not recover jumptable at 0x00772d96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00d76efc)();
  return;
}



// --- FUN_00772da0 @ 00772da0 (44 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00772da0(HANDLE param_1,undefined4 param_2,LPCVOID param_3)

{
  SIZE_T SVar1;
  
  if (param_3 != (LPCVOID)0x0) {
    SVar1 = HeapSize(param_1,0,param_3);
    LOCK();
    DAT_00d76ef8 = DAT_00d76ef8 - SVar1;
    UNLOCK();
  }
                    /* WARNING: Could not recover jumptable at 0x00772dc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00d76efc)();
  return;
}



// --- FUN_00772dd0 @ 00772dd0 (334 bytes) ---

uint FUN_00772dd0(LPCSTR param_1,LPCSTR param_2,int param_3,int *param_4,byte *param_5)

{
  HMODULE hModule;
  FARPROC lpAddress;
  HANDLE pvVar1;
  BOOL BVar2;
  uint uVar3;
  byte *pbVar4;
  char cVar5;
  int iVar6;
  FARPROC pFVar7;
  SIZE_T SVar8;
  SIZE_T *pSVar9;
  byte local_20 [9];
  int local_17;
  DWORD local_10;
  DWORD local_c;
  char local_5;
  
  hModule = GetModuleHandleA(param_1);
  if ((hModule == (HMODULE)0x0) || (hModule == (HMODULE)0xffffffff)) {
    return 0;
  }
  lpAddress = GetProcAddress(hModule,param_2);
  if (lpAddress == (FARPROC)0x0) {
    return 0;
  }
  *param_4 = (int)(lpAddress + 5);
  local_17 = (param_3 - (int)lpAddress) + -5;
  cVar5 = '\0';
  local_20[8] = 0xe9;
  local_5 = '\0';
  VirtualProtect(lpAddress,5,4,&local_c);
  pSVar9 = (SIZE_T *)0x0;
  SVar8 = 5;
  pbVar4 = local_20;
  pFVar7 = lpAddress;
  pvVar1 = GetCurrentProcess();
  BVar2 = ReadProcessMemory(pvVar1,pFVar7,pbVar4,SVar8,pSVar9);
  if (BVar2 != 1) goto LAB_00772ef9;
  uVar3 = 5;
  pbVar4 = local_20;
  do {
    if (*(int *)pbVar4 != *(int *)param_5) goto LAB_00772e78;
    uVar3 = uVar3 - 4;
    param_5 = param_5 + 4;
    pbVar4 = pbVar4 + 4;
  } while (3 < uVar3);
  if (uVar3 == 0) {
LAB_00772edb:
    pSVar9 = (SIZE_T *)0x0;
  }
  else {
LAB_00772e78:
    iVar6 = (uint)*pbVar4 - (uint)*param_5;
    cVar5 = local_5;
    if (iVar6 == 0) {
      if (uVar3 == 1) goto LAB_00772edb;
      iVar6 = (uint)pbVar4[1] - (uint)param_5[1];
      if (iVar6 == 0) {
        if (uVar3 == 2) goto LAB_00772edb;
        iVar6 = (uint)pbVar4[2] - (uint)param_5[2];
        if (iVar6 == 0) {
          if ((uVar3 == 3) || (iVar6 = (uint)pbVar4[3] - (uint)param_5[3], iVar6 == 0))
          goto LAB_00772edb;
        }
      }
    }
    pSVar9 = (SIZE_T *)&DAT_00000001;
    if (iVar6 < 1) {
      pSVar9 = (SIZE_T *)0xffffffff;
    }
  }
  if (pSVar9 == (SIZE_T *)0x0) {
    SVar8 = 5;
    pbVar4 = local_20 + 8;
    pFVar7 = lpAddress;
    pvVar1 = GetCurrentProcess();
    WriteProcessMemory(pvVar1,pFVar7,pbVar4,SVar8,pSVar9);
    cVar5 = '\x01';
  }
LAB_00772ef9:
  VirtualProtect(lpAddress,5,local_c,&local_10);
  return -(uint)(cVar5 != '\0') & (uint)lpAddress;
}



// --- FUN_00772f20 @ 00772f20 (274 bytes) ---

void FUN_00772f20(void)

{
  HANDLE hHeap;
  DWORD NumberOfHeaps;
  PHANDLE ProcessHeaps;
  BOOL BVar1;
  uint uVar2;
  _PROCESS_HEAP_ENTRY local_50;
  HANDLE local_34;
  PHANDLE local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00cf87b0;
  puStack_10 = &LAB_004dc66c;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffa4;
  LOCK();
  DAT_00d76ef8 = 0;
  UNLOCK();
  ExceptionList = &local_14;
  NumberOfHeaps = GetProcessHeaps(0,(PHANDLE)0x0);
  if (NumberOfHeaps != 0) {
    ProcessHeaps = (PHANDLE)FUN_004013f0(-(uint)((int)((ulonglong)NumberOfHeaps * 4 >> 0x20) != 0) |
                                         (uint)((ulonglong)NumberOfHeaps * 4));
    if (ProcessHeaps != (PHANDLE)0x0) {
      local_30 = ProcessHeaps;
      local_2c = GetProcessHeaps(NumberOfHeaps,ProcessHeaps);
      uVar2 = 0;
      local_20 = 0;
      local_24 = 0;
      while (local_28 = uVar2, uVar2 < local_2c) {
        hHeap = ProcessHeaps[uVar2];
        local_34 = hHeap;
        BVar1 = HeapLock(hHeap);
        if (BVar1 == 1) {
          local_8 = 0;
          local_50.lpData = (PVOID)0x0;
          local_50.cbData = 0;
          local_50.cbOverhead = '\0';
          local_50.iRegionIndex = '\0';
          local_50.wFlags = 0;
          local_50.u.Block.hMem = (HANDLE)0x0;
          local_50.u.Block.dwReserved[0] = 0;
          local_50.u.Block.dwReserved[1] = 0;
          local_50.u.Block.dwReserved[2] = 0;
          while( true ) {
            BVar1 = HeapWalk(hHeap,&local_50);
            if (BVar1 != 1) break;
            local_20 = local_20 + local_50.cbData;
            if ((local_50._8_4_ & 0x40000) != 0) {
              local_24 = local_24 + local_50.cbData;
            }
          }
          local_8 = 0xffffffff;
          HeapUnlock(hHeap);
          uVar2 = uVar2 + 1;
        }
        else {
          uVar2 = uVar2 + 1;
        }
      }
      FUN_00401430(ProcessHeaps);
      LOCK();
      DAT_00d76ef8 = local_20;
      UNLOCK();
    }
  }
  ExceptionList = local_14;
  return;
}



// --- FUN_00773060 @ 00773060 (263 bytes) ---

undefined4 __fastcall FUN_00773060(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_5;
  
  FUN_00772f20();
  uVar1 = FUN_00772dd0("ntdll.dll","RtlAllocateHeap",FUN_00772cb0,&DAT_00d76f04,&DAT_00c9aa10);
  uVar2 = FUN_00772dd0("ntdll.dll","RtlReAllocateHeap",FUN_00772cf0,&DAT_00d76f00,&DAT_00c9a9f8);
  uVar3 = FUN_00772dd0("ntdll.dll","RtlFreeHeap",FUN_00772d70,&DAT_00d76efc,&DAT_00c9a9dc);
  uVar4 = FUN_00772dd0("ntdll.dll","RtlAllocateHeap",FUN_00772cd0,&DAT_00d76f04,&DAT_00c9a9c8);
  uVar5 = FUN_00772dd0("ntdll.dll","RtlReAllocateHeap",FUN_00772d30,&DAT_00d76f00,&DAT_00c9a9c8);
  uVar6 = FUN_00772dd0("ntdll.dll","RtlFreeHeap",FUN_00772da0,&DAT_00d76efc,&DAT_00c9a9c8);
  DAT_00d715ac = "main.log";
  FUN_004fe9a0(&local_5,"HookHeapAllocation : %p %p %p %p %p %p",uVar1,uVar2,uVar3,uVar4,uVar5,uVar6
              );
  return param_1;
}



// --- FUN_00773170 @ 00773170 (168 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00773170(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar3 = *(int *)(DAT_00d6fcd8 + 0xa4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6fa58);
  _DAT_00d6fa70 = GetCurrentThreadId();
  _DAT_00d6fa74 = _DAT_00d6fa74 + 1;
  for (iVar4 = DAT_00d6fa48; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0xec)) {
    if (*(int *)(iVar4 + 0xb8) != 0) {
      uVar5 = (uint)*(ushort *)(*(int *)(iVar4 + 0xb8) + 0xc);
      param_1[4] = param_1[4] + 1;
      uVar2 = *param_1;
      *param_1 = *param_1 + uVar5;
      param_1[1] = param_1[1] + (uint)CARRY4(uVar2,uVar5);
      if (*(int *)(iVar4 + 0xe0) == iVar3) {
        param_1[5] = param_1[5] + 1;
        puVar1 = param_1 + 2;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + uVar5;
        param_1[3] = param_1[3] + (uint)CARRY4(uVar2,uVar5);
      }
    }
  }
  _DAT_00d6fa74 = _DAT_00d6fa74 + -1;
  if (_DAT_00d6fa74 == 0) {
    _DAT_00d6fa70 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6fa58);
  return param_1;
}



// --- FUN_00773220 @ 00773220 (422 bytes) ---

int FUN_00773220(int param_1,uint param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if ((param_3 != 0) || (1000000000 < param_2)) {
    uVar5 = __aulldvrm(param_2,param_3,1000,0);
    uVar5 = __aullrem(uVar5,1000,0);
    uVar6 = __aulldiv(param_2,param_3,1000000,0);
    uVar6 = __aullrem(uVar6,1000,0);
    uVar7 = __aulldiv(param_2,param_3,1000000000,0);
    uVar7 = __aullrem(uVar7,1000,0);
    pcVar2 = (char *)FUN_004fea80("%llu,%03llu,%03llu,%03llu",uVar7,uVar6,uVar5);
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    pcVar4 = pcVar2;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar2,(int)pcVar4 - (int)(pcVar2 + 1));
    return param_1;
  }
  if (1000000 < param_2) {
    uVar5 = __aulldvrm(param_2,0,1000,0);
    uVar3 = extraout_ECX;
    uVar5 = __aullrem(uVar5,1000,0);
    uVar6 = __aulldiv(param_2,0,1000000,0);
    uVar6 = __aullrem(uVar6,1000,0);
    uVar3 = FUN_004fea80("%llu,%03llu,%03llu",uVar6,uVar5,uVar3);
    FUN_00409840(uVar3);
    return param_1;
  }
  if (1000 < param_2) {
    uVar5 = __aulldvrm(param_2,0,1000,0);
    uVar3 = extraout_ECX_00;
    uVar5 = __aullrem(uVar5,1000,0);
    uVar3 = FUN_004fea80("%llu,%03llu",uVar5,uVar3);
    FUN_00409840(uVar3);
    return param_1;
  }
  uVar5 = __aullrem(param_2,0,1000,0);
  uVar3 = FUN_004fea80(&DAT_00c9aa18,uVar5);
  FUN_00409840(uVar3);
  return param_1;
}



// --- FUN_007733d0 @ 007733d0 (1643 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007733d0(int param_1)

{
  undefined3 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *******pppppppuVar10;
  undefined4 uVar11;
  undefined4 *******pppppppuVar12;
  int iVar13;
  char *pcVar14;
  double dVar15;
  undefined1 local_1e0 [28];
  undefined1 local_1c4 [28];
  undefined1 local_1a8 [28];
  undefined1 local_18c [28];
  undefined1 local_170 [28];
  undefined1 local_154 [28];
  undefined1 local_138 [28];
  undefined1 local_11c [28];
  undefined1 local_100 [28];
  undefined1 local_e4 [28];
  undefined1 local_c8 [28];
  undefined1 local_ac [28];
  undefined1 local_90 [44];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 ******local_58 [4];
  undefined4 local_48;
  uint local_44;
  int local_40 [2];
  undefined4 ******local_38 [4];
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0616a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  iVar2 = FUN_004dcc30();
  if (*(int *)(param_1 + 0xb0) == iVar2) {
    ExceptionList = local_10;
    return;
  }
  *(int *)(param_1 + 0xb0) = iVar2;
  iVar2 = iVar2 % 0x12;
  local_44 = 0xf;
  local_48 = 0;
  local_58[0] = (undefined4 ******)((uint)local_58[0] & 0xffffff00);
  local_40[0] = iVar2;
  FUN_004095b0(&DAT_00d3f810 + iVar2 * 0x1c,0,0xffffffff);
  iVar13 = local_18;
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 ******)((uint)local_38[0] & 0xffffff00);
  local_8._1_3_ = 0;
  uVar1 = local_8._1_3_;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  switch(iVar2) {
  case 0:
    dVar15 = (double)_DAT_00d71380;
    pcVar14 = "%.0f FPS";
    local_8._1_3_ = uVar1;
    goto LAB_00773960;
  case 3:
    if (*(int *)(local_18 + 0xac) == 0) {
      local_1c = FUN_00401370();
      local_8._0_1_ = 2;
      if (local_1c == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00773060();
      }
      local_8._0_1_ = 1;
      *(int *)(iVar13 + 0xac) = iVar2;
      uVar1 = local_8._1_3_;
      if (iVar2 == 0) break;
    }
    local_8._1_3_ = uVar1;
    local_8._0_1_ = 1;
    iVar2 = FUN_00773220(local_c8,DAT_00d76ef8,0);
    local_8._0_1_ = 3;
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_004fea80("%s bytes",iVar2);
    FUN_005000d0();
    local_8._0_1_ = 1;
    FUN_006703d0();
    break;
  case 4:
    local_14 = 0;
    local_8._1_3_ = uVar1;
    uVar11 = FUN_009e1830();
    iVar2 = FUN_00773220(local_90,local_14,0);
    local_8._0_1_ = 4;
    iVar13 = FUN_00773220(local_1c4,uVar11,0);
    local_8._0_1_ = 5;
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    if (*(uint *)(iVar13 + 0x18) < 0x10) {
      iVar13 = iVar13 + 4;
    }
    else {
      iVar13 = *(int *)(iVar13 + 4);
    }
    FUN_004fea80("%s / %s bytes",iVar13,iVar2);
    FUN_005000d0();
    FUN_006703d0();
    local_8._0_1_ = 1;
    FUN_006703d0();
    break;
  case 5:
    local_8._1_3_ = uVar1;
    uVar11 = FUN_00a15930();
    iVar2 = FUN_00773220(local_100,uVar11,0);
    local_8._0_1_ = 6;
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_004fea80("%s bytes",iVar2);
    FUN_005000d0();
    local_8._0_1_ = 1;
    FUN_006703d0();
    break;
  case 6:
    local_8._1_3_ = uVar1;
    uVar11 = (**(code **)(*DAT_00d7c4e4 + 4))();
    iVar2 = FUN_00773220(local_18c,uVar11,0);
    local_8._0_1_ = 7;
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_004fea80("%s bytes",iVar2);
    FUN_005000d0();
    local_8._0_1_ = 1;
    FUN_006703d0();
    break;
  case 7:
    local_8._1_3_ = uVar1;
    FUN_005ef650();
    uVar11 = FUN_00600ed0();
    FUN_005ef650();
    uVar3 = FUN_00600ee0();
    FUN_005ef650();
    uVar4 = FUN_00600ef0();
    iVar2 = FUN_00773220(local_e4,uVar3,0);
    local_8._0_1_ = 8;
    iVar13 = FUN_00773220(local_ac,uVar4,0);
    local_8._0_1_ = 9;
    iVar5 = FUN_00773220(local_154,uVar11,0);
    local_8._0_1_ = 10;
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    if (*(uint *)(iVar13 + 0x18) < 0x10) {
      iVar13 = iVar13 + 4;
    }
    else {
      iVar13 = *(int *)(iVar13 + 4);
    }
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    FUN_004fea80("%s / %s / %s bytes",iVar5,iVar13,iVar2);
    FUN_005000d0();
    FUN_006703d0();
    FUN_006703d0();
    local_8._0_1_ = 1;
    FUN_006703d0();
    break;
  case 8:
    local_8._1_3_ = uVar1;
    uVar11 = FUN_009ed280();
    iVar2 = FUN_00773220(local_138,uVar11,0);
    local_8._0_1_ = 0xb;
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_004fea80("%s bytes",iVar2);
    FUN_005000d0();
    local_8._0_1_ = 1;
    FUN_006703d0();
    break;
  case 0xc:
    local_14 = 0;
    local_8._1_3_ = uVar1;
    iVar13 = FUN_009e1830();
    iVar2 = FUN_00a15930();
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 4))();
    FUN_005ef650();
    iVar6 = FUN_00600ed0();
    iVar7 = FUN_009ed280();
    iVar7 = iVar2 + iVar5 + iVar6 + iVar7;
    local_14 = local_14 - iVar7;
    iVar2 = FUN_00773220(local_1a8,local_14,0);
    local_8._0_1_ = 0xc;
    iVar13 = FUN_00773220(local_170,iVar13 - iVar7,0);
    local_8._0_1_ = 0xd;
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    if (*(uint *)(iVar13 + 0x18) < 0x10) {
      iVar13 = iVar13 + 4;
    }
    else {
      iVar13 = *(int *)(iVar13 + 4);
    }
    FUN_004fea80("%s / %s bytes",iVar13,iVar2);
    FUN_005000d0();
    FUN_006703d0();
    local_8._0_1_ = 1;
    FUN_006703d0();
    break;
  case 0xf:
    local_8._1_3_ = uVar1;
    puVar8 = (undefined4 *)FUN_00773170();
    local_64 = puVar8[4];
    uVar11 = puVar8[2];
    uVar3 = puVar8[3];
    local_60 = puVar8[5];
    iVar2 = FUN_00773220(local_11c,*puVar8,puVar8[1]);
    local_8._0_1_ = 0xe;
    iVar13 = FUN_00773220(local_1e0,uVar11,uVar3);
    local_8._0_1_ = 0xf;
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    if (*(uint *)(iVar13 + 0x18) < 0x10) {
      iVar13 = iVar13 + 4;
    }
    else {
      iVar13 = *(int *)(iVar13 + 4);
    }
    FUN_004fea80("%d (%d) / %s / %s vertices",local_60,local_64,iVar13,iVar2);
    FUN_005000d0();
    FUN_006703d0();
    local_8._0_1_ = 1;
    FUN_006703d0();
    break;
  case 0x11:
    local_8._1_3_ = uVar1;
    iVar2 = FUN_00a20450();
    if (iVar2 == 0) break;
    iVar2 = 0;
    local_14 = 0;
    piVar9 = (int *)FUN_00a1ff40();
    while (piVar9 != (int *)0x0) {
      iVar2 = iVar2 + 1;
      iVar13 = (**(code **)(*piVar9 + 0xf8))();
      if (iVar13 == 1) {
        local_14 = local_14 + 1;
      }
      piVar9 = (int *)FUN_00a1ff70();
    }
    dVar15 = (double)CONCAT44(iVar2,local_14);
    pcVar14 = "%d / %d";
LAB_00773960:
    FUN_004fea80(pcVar14,dVar15);
    FUN_005000d0();
  }
  iVar2 = local_18;
  iVar13 = local_18 + 0xb4;
  FUN_006fb9a0(&local_20,local_40);
  iVar2 = *(int *)(iVar2 + 0xb8);
  if ((local_20 == 0) || (local_20 != iVar13)) {
    FUN_004dd294();
  }
  iVar13 = local_1c;
  if (local_1c != iVar2) {
    if (local_20 == 0) {
      FUN_004dd294();
    }
    if (iVar13 == *(int *)(local_20 + 4)) {
      FUN_004dd294();
    }
    piVar9 = *(int **)(iVar13 + 0x10);
    if (piVar9 != (int *)0x0) {
      pppppppuVar12 = (undefined4 *******)local_38[0];
      if (local_24 < 0x10) {
        pppppppuVar12 = local_38;
      }
      pppppppuVar10 = (undefined4 *******)local_58[0];
      if (local_44 < 0x10) {
        pppppppuVar10 = local_58;
      }
      uVar11 = FUN_004fea80("%s: %s",pppppppuVar10,pppppppuVar12);
      (**(code **)(*piVar9 + 0x48))(uVar11,DAT_00d44290,1);
    }
  }
  if (local_24 < 0x10) {
    local_24 = 0xf;
    local_28 = 0;
    local_38[0] = (undefined4 ******)((uint)local_38[0] & 0xffffff00);
    if (local_44 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_58[0]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_00773a90 @ 00773a90 (566 bytes) ---

undefined1 __thiscall FUN_00773a90(int *param_1,uint param_2)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int local_3c;
  undefined1 local_38 [12];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  undefined4 local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0618a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  bVar3 = FUN_006d6e80(param_1 + 0x29,0x65,"..\\ProgramInfomationWnd.cpp");
  bVar4 = FUN_006d6e80(param_1 + 0x2a,0x66,"..\\ProgramInfomationWnd.cpp");
  if ((bVar3 & 1 & bVar4) != 0) {
    local_1c = 0x113;
    local_18 = 0xea;
    (**(code **)(*(int *)param_1[0x29] + 0x14))(&local_1c);
    iVar6 = 0x30;
    local_3c = 0x3d;
    param_2 = 0;
    do {
      local_18 = FUN_00401370(0x9c);
      iVar7 = 0;
      local_8 = 0;
      if (local_18 != 0) {
        iVar7 = FUN_009d7ca0();
      }
      *(undefined4 *)(iVar7 + 0xc) = 0x15;
      *(int *)(iVar7 + 0x10) = iVar6;
      *(undefined4 *)(iVar7 + 0x14) = 0xfb;
      *(int *)(iVar7 + 0x18) = local_3c;
      *(undefined4 *)(iVar7 + 0x8c) = 0;
      *(undefined4 *)(iVar7 + 0x94) = 0;
      *(undefined4 *)(iVar7 + 8) = 0x2000001;
      *(uint *)(iVar7 + 4) = param_2;
      *(undefined2 *)(iVar7 + 0x88) = 1;
      uVar1 = *(undefined4 *)(param_1[0x29] + 0x24);
      local_8 = 0xffffffff;
      local_18 = FUN_00401370(0x8c);
      local_8 = 1;
      if (local_18 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_009ccc10(uVar1);
      }
      local_8 = 0xffffffff;
      (**(code **)(*piVar5 + 0x30))(iVar7);
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        (**(code **)(*piVar5 + 0x38))(0);
      }
      FUN_009c0d50(piVar5,0);
      local_24 = *(undefined4 *)(iVar7 + 4);
      iVar6 = local_3c + 1;
      local_3c = local_3c + 0xe;
      local_20 = piVar5;
      FUN_00b57430(local_38,&local_24);
      param_2 = param_2 + 1;
      param_1 = local_14;
    } while (param_2 < 0x12);
    local_20 = *(int **)(*(int *)(local_14[0x29] + 8) + 0x18);
    local_24 = *(undefined4 *)(((int *)local_14[0x2a])[2] + 0xc);
    (**(code **)(*(int *)local_14[0x2a] + 0x10))(&local_24);
    local_2c = 0;
    local_28 = 0;
    (**(code **)(*local_14 + 4))(&local_2c);
    FUN_009bfcb0();
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00773cd0 @ 00773cd0 (85 bytes) ---

void __fastcall FUN_00773cd0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0619c;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CProgramInfoWndWnd::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_00b2a000(local_1c,param_1 + 0x2d,*(undefined4 *)param_1[0x2e],param_1 + 0x2d,
               (undefined4 *)param_1[0x2e]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x2e]);
}



// --- FUN_00773d60 @ 00773d60 (143 bytes) ---

undefined4 * __fastcall FUN_00773d60(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c061bc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CProgramInfoWndWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  iVar1 = FUN_00b28680();
  param_1[0x2e] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x2e] + 4) = param_1[0x2e];
  *(undefined4 *)param_1[0x2e] = param_1[0x2e];
  *(undefined4 *)(param_1[0x2e] + 8) = param_1[0x2e];
  param_1[0x2f] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_009c0290(0xfb);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00773df0 @ 00773df0 (30 bytes) ---

undefined4 __thiscall FUN_00773df0(undefined4 param_1,byte param_2)

{
  FUN_00773cd0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00773e20 @ 00773e20 (84 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00773e20(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06298;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfPickSettingWnd::vftable;
  local_8 = 0;
  _DAT_00d76f14 = param_1;
  FUN_009c0290(0x113);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00773ea0 @ 00773ea0 (260 bytes) ---

undefined4 __thiscall FUN_00773ea0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  switch(*(undefined4 *)(*(int *)(param_2 + 8) + 4)) {
  case 0x7d2:
    local_10 = 0xd8;
    local_c = 0x113;
    local_8 = 0x4458;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
    break;
  case 0x7d3:
  case 0x7d5:
    (**(code **)(*param_1 + 0x5c))(0);
    break;
  case 0x7d6:
    FUN_00636a80((short)param_1[0x29]);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = FUN_00603a70();
    *(short *)(iVar4 + 0x36a) = (short)param_1[0x29];
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  if (((3000 < uVar1) && (uVar1 < 0xbc1)) &&
     (cVar3 = FUN_006e3de0(&param_2,uVar1,"..\\ElfPickSettingWnd.cpp"), cVar3 != '\0')) {
    bVar5 = (char)*(undefined4 *)(*(int *)(iVar2 + 8) + 4) + 0x47;
    if (*(int *)(param_2 + 0x3c) == 0) {
      *(ushort *)(param_1 + 0x29) = *(ushort *)(param_1 + 0x29) ^ (ushort)(1 << (bVar5 & 0x1f));
    }
    else if (*(int *)(param_2 + 0x3c) == 1) {
      *(ushort *)(param_1 + 0x29) = *(ushort *)(param_1 + 0x29) | (ushort)(1 << (bVar5 & 0x1f));
      return 1;
    }
  }
  return 1;
}



// --- FUN_00773fc0 @ 00773fc0 (344 bytes) ---

undefined4 __thiscall FUN_00773fc0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_c;
  int local_8;
  
  if (*param_2 == 0x3e9) {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    *(undefined2 *)(param_1 + 0x29) = *(undefined2 *)(iVar2 + 0x36a);
    param_2 = (int *)0x0;
    do {
      if (param_1[1] != 0) {
        uVar8 = 0;
        pTVar7 = &CButton::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar3 = FUN_009c0700((int)param_2 + 0xbb9U);
        iVar2 = ___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\ElfPickSettingWnd.cpp",(int)param_2 + 0xbb9U);
        }
        else {
          FUN_009c0f00((*(ushort *)(param_1 + 0x29) & (ushort)(1 << ((byte)param_2 & 0x1f))) != 0);
        }
      }
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < 8);
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
    iVar2 = (**(code **)(*DAT_00d76e00 + 0x20))();
    local_c = (*piVar4 - piVar4[2]) + *(int *)(iVar2 + 8);
    local_8 = *(int *)(iVar2 + 4) - (piVar4[3] - piVar4[1]);
    (**(code **)(*param_1 + 0x1c))(&local_c,0);
    (**(code **)(*param_1 + 0x5c))(1);
  }
  else if (*param_2 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    return 1;
  }
  return 1;
}



// --- FUN_00774120 @ 00774120 (531 bytes) ---

byte __thiscall FUN_00774120(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  int local_c;
  int *local_8;
  
  local_8 = param_1;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006d36d0(param_1[1],0x7d1,0x4456,"..\\ElfPickSettingWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0x7d4,0x4457,"..\\ElfPickSettingWnd.cpp");
    bVar4 = FUN_006e3de0(&local_c,0x7d5,"..\\ElfPickSettingWnd.cpp");
    bVar4 = bVar2 & 1 & bVar3 & bVar4;
    if (bVar4 != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_009c15e0(iVar5);
      FUN_009c0f00(0);
    }
    bVar2 = FUN_006e3de0(&local_c,0x7d6,"..\\ElfPickSettingWnd.cpp");
    bVar4 = bVar4 & bVar2;
    if (bVar4 != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_009c15e0(iVar5);
      FUN_009c0f00(0);
    }
    iVar5 = 0xc1d;
    local_c = 8;
    do {
      if (param_1[1] != 0) {
        uVar12 = 0;
        pTVar11 = &CButton::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar6 = FUN_009c0700(iVar5 + -100);
        iVar7 = ___RTDynamicCast(uVar6,uVar9,pTVar10,pTVar11,uVar12);
        if (iVar7 == 0) {
          FUN_009bfc70("..\\ElfPickSettingWnd.cpp",iVar5 + -100);
        }
        else {
          FUN_009c0f00((*(ushort *)(local_8 + 0x29) & (ushort)(1 << ((char)iVar5 - 0x1dU & 0x1f)))
                       != 0);
        }
        param_1 = local_8;
        if (local_8[1] != 0) {
          uVar12 = 0;
          pTVar11 = &CText::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar6 = FUN_009c0700(iVar5);
          piVar8 = (int *)___RTDynamicCast(uVar6,uVar9,pTVar10,pTVar11,uVar12);
          if (piVar8 == (int *)0x0) {
            FUN_009bfc70("..\\ElfPickSettingWnd.cpp",iVar5);
            param_1 = local_8;
          }
          else {
            iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(iVar5 + 0x383c);
            if (*(uint *)(iVar7 + 0x18) < 0x10) {
              iVar7 = iVar7 + 4;
            }
            else {
              iVar7 = *(int *)(iVar7 + 4);
            }
            (**(code **)(*piVar8 + 0x48))(iVar7,DAT_00d44290,1);
            param_1 = local_8;
          }
        }
      }
      iVar5 = iVar5 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
    (**(code **)(*param_1 + 0x5c))(0);
    return bVar4;
  }
  return 0;
}



// --- FUN_00774340 @ 00774340 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00774340(undefined4 *param_1,byte param_2)

{
  _DAT_00d76f14 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00774380 @ 00774380 (39 bytes) ---

undefined4 * __thiscall FUN_00774380(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CCancelEnchantDlg::vftable;
  DAT_00d76f18 = param_1;
  return param_1;
}



// --- FUN_007743d0 @ 007743d0 (44 bytes) ---

void __thiscall FUN_007743d0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00634f50(param_1[0x34]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00774400 @ 00774400 (101 bytes) ---

undefined4 * __thiscall FUN_00774400(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c062b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00991a40();
  *param_1 = CEnchantListPopupBuff::vftable;
  param_1[0x31] = param_2;
  *(undefined1 *)(param_1 + 0x32) = 0;
  local_8 = 0;
  if (DAT_00d76f18 != (int *)0x0) {
    (**(code **)(*DAT_00d76f18 + 0xa4))();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00774470 @ 00774470 (57 bytes) ---

undefined4 __thiscall FUN_00774470(int param_1,int param_2,undefined4 *param_3)

{
  if ((999 < param_2) && (param_2 < *(int *)(param_1 + 0x120) * *(int *)(param_1 + 0x11c) + 1000)) {
    *param_3 = 4;
    return 1;
  }
  return 0;
}



// --- FUN_007744b0 @ 007744b0 (117 bytes) ---

void __thiscall FUN_007744b0(int param_1,undefined4 param_2,char param_3)

{
  if ((*(int *)(param_1 + 0x10c) != 1) || (param_3 != '\0')) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x20))(param_2);
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x20))(param_2);
  }
  if ((*(int *)(param_1 + 0x10c) == 3) || (param_3 != '\0')) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x20))(param_2);
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x20))(param_2);
    (**(code **)(**(int **)(param_1 + 0xac) + 0x20))(param_2);
  }
  return;
}



// --- FUN_00774530 @ 00774530 (438 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00774530(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  cVar1 = FUN_009bf140();
  if ((*(char *)(param_1 + 0x104) != cVar1) &&
     ((cVar1 = FUN_009bf140(), cVar1 == '\0' ||
      ((*(int **)(param_1 + 0xb0) != (int *)0x0 &&
       (cVar1 = (**(code **)(**(int **)(param_1 + 0xb0) + 4))(param_2), cVar1 != '\0')))))) {
    uVar2 = FUN_009bf140();
    *(undefined1 *)(param_1 + 0x104) = uVar2;
    *(float *)(param_1 + 0x100) = _DAT_00d7136c;
  }
  local_14 = 0.0;
  if (NAN(*(float *)(param_1 + 0x100)) == (*(float *)(param_1 + 0x100) == 0.0)) {
    if (*(float *)(param_1 + 0x100) + _DAT_00c468a4 < _DAT_00d7136c) {
      *(undefined4 *)(param_1 + 0x100) = 0;
      if (*(char *)(param_1 + 0x104) != '\0') {
        local_14 = 1.0;
        local_10 = 1.0;
        local_c = 1.0;
        local_8 = 1.0;
        if (*(int *)(param_1 + 0x10c) != 1) {
          (**(code **)(**(int **)(param_1 + 0xb0) + 0x20))(&local_14);
          (**(code **)(**(int **)(param_1 + 0xb4) + 0x20))(&local_14);
        }
        if (*(int *)(param_1 + 0x10c) != 3) {
          return;
        }
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x20))(&local_14);
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x20))(&local_14);
        (**(code **)(**(int **)(param_1 + 0xac) + 0x20))(&local_14);
        return;
      }
    }
    else {
      local_14 = _DAT_00d7136c - *(float *)(param_1 + 0x100);
      local_14 = local_14 + local_14;
      if (*(char *)(param_1 + 0x104) == '\0') {
        local_14 = 1.0 - local_14;
      }
    }
    local_10 = local_14;
    local_c = local_14;
    local_8 = local_14;
    if (*(int *)(param_1 + 0x10c) != 1) {
      (**(code **)(**(int **)(param_1 + 0xb0) + 0x20))(&local_14);
      (**(code **)(**(int **)(param_1 + 0xb4) + 0x20))(&local_14);
    }
    if (*(int *)(param_1 + 0x10c) == 3) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x20))(&local_14);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x20))(&local_14);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x20))(&local_14);
      return;
    }
  }
  return;
}



