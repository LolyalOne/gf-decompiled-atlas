// === GrandFantasia.exe FULL DECOMPILE batch_0469.c (funcs 18721..18760 / 52225) ===

// --- FUN_008f7e70 @ 008f7e70 (470 bytes) ---

void __fastcall FUN_008f7e70(int *param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int *local_8;
  
  bVar2 = false;
  local_8 = param_1;
  if ((param_1[0x46] == 0) || (param_1[0x47] - param_1[0x46] >> 2 == 0)) {
    FUN_004dd294();
  }
  piVar1 = (int *)param_1[0x46];
  if (*piVar1 == 0) {
    if ((piVar1 == (int *)0x0) || ((uint)(param_1[0x47] - (int)piVar1 >> 2) < 2)) {
      FUN_004dd294();
    }
    iVar5 = param_1[0x46];
    if (*(int *)(iVar5 + 4) == 0) {
      if ((iVar5 == 0) || ((uint)(param_1[0x47] - iVar5 >> 2) < 3)) {
        FUN_004dd294();
      }
      if (*(int *)(param_1[0x46] + 8) == 0) goto LAB_008f7ef2;
    }
  }
  bVar2 = true;
LAB_008f7ef2:
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar4 = FUN_009c0700(0xbbc);
    iVar5 = ___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\LotteryGoWnd.cpp",0xbbc);
    }
    else {
      if (((char)param_1[0x4d] == '\0') && (bVar2)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 3;
      }
      FUN_009c0f00(uVar4);
    }
  }
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar4 = FUN_009c0700(0xbbb);
    iVar5 = ___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\LotteryGoWnd.cpp",0xbbb);
    }
    else {
      if (((char)param_1[0x4d] != '\0') || (bVar2)) {
        uVar4 = 3;
      }
      else {
        uVar4 = 0;
      }
      FUN_009c0f00(uVar4);
    }
  }
  if ((char)param_1[0x4d] != '\0') {
    local_8 = (int *)0x0;
    cVar3 = FUN_006d6e20(&local_8,0x7da,"..\\LotteryGoWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar3 = FUN_006d6e20(&local_8,0x7e4,"..\\LotteryGoWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar3 = FUN_006d6e20(&local_8,0x7ee,"..\\LotteryGoWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
  }
  return;
}



// --- FUN_008f8050 @ 008f8050 (657 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008f8050(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c144b0;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0x148) == 0x50) && (*(int *)(param_1 + 0x170) == 8)) {
    uVar4 = 0;
    local_14 = 0x3f2;
    ExceptionList = &local_10;
    while ((iVar1 = *(int *)(param_1 + 0xf8), iVar1 != 0 &&
           (uVar4 < (uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2)))) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xf8) + uVar4 * 4);
      if (iVar1 == 0) {
LAB_008f8249:
        uVar4 = uVar4 + 1;
        local_14 = local_14 + 10;
      }
      else {
        if ((*(float *)(iVar1 + 0x10) <= _DAT_00d71370) &&
           (((_DAT_00c93df0 < *(float *)(iVar1 + 8) !=
              (NAN(_DAT_00c93df0) || NAN(*(float *)(iVar1 + 8))) &&
             (*(float *)(iVar1 + 4) < _DAT_00c93df0)) ||
            ((NAN(_DAT_00c93df0) || NAN(*(float *)(iVar1 + 4))) !=
             (_DAT_00c93df0 == *(float *)(iVar1 + 4)))))) {
          *(undefined4 *)(iVar1 + 0x10) = 0;
          *(undefined1 *)(iVar1 + 0x14) = 1;
          local_18 = (int *)0x0;
          cVar3 = FUN_006d6e20(&local_18,local_14 + 1000,"..\\LotteryGoWnd.cpp");
          if (cVar3 != '\0') {
            (**(code **)(*local_18 + 0x38))(1);
          }
        }
        cVar3 = FUN_006d6e80(&local_1c,local_14,"..\\LotteryGoWnd.cpp");
        if (cVar3 == '\0') {
          *(undefined4 *)(iVar1 + 0x10) = 0;
          goto LAB_008f8249;
        }
        if (*(float *)(iVar1 + 4) <= 0.0) {
          *(float *)(iVar1 + 4) = *(float *)(iVar1 + 4) + _DAT_00c93cac;
        }
        FUN_009d7930();
        local_2c = 0;
        local_8 = 0;
        local_24 = _DAT_00c8b61c;
        local_28 = *(undefined4 *)(iVar1 + 4);
        local_20 = *(float *)(iVar1 + 4) + _DAT_00c91ad4;
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
        if ((*(int *)(param_1 + 200) == 0) ||
           ((uint)(*(int *)(param_1 + 0xcc) - *(int *)(param_1 + 200) >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        piVar2 = local_1c;
        FUN_009c4920(*(undefined4 *)(*(int *)(param_1 + 200) + uVar4 * 4));
        (**(code **)(*piVar2 + 0x34))(&local_2c);
        FUN_009d7930();
        local_8._0_1_ = 1;
        FUN_009d79b0(piVar2[2] + 0x58);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_009d79a0();
        local_8 = 0xffffffff;
        FUN_009d79a0();
        uVar4 = uVar4 + 1;
        local_14 = local_14 + 10;
      }
    }
    if ((iVar1 == 0) || (*(int *)(param_1 + 0xfc) - iVar1 >> 2 == 0)) {
      FUN_004dd294();
    }
    piVar2 = *(int **)(param_1 + 0xf8);
    if (*(char *)(*piVar2 + 0x14) != '\0') {
      if ((piVar2 == (int *)0x0) || ((uint)(*(int *)(param_1 + 0xfc) - (int)piVar2 >> 2) < 2)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(param_1 + 0xf8);
      if (*(char *)(*(int *)(iVar1 + 4) + 0x14) != '\0') {
        if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar1 >> 2) < 3)) {
          FUN_004dd294();
        }
        if (*(char *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0x14) != '\0') {
          *(undefined1 *)(param_1 + 0x134) = 0;
          FUN_008f7e70();
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008f82f0 @ 008f82f0 (230 bytes) ---

void __fastcall FUN_008f82f0(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_c;
  int local_8;
  
  uVar6 = 0;
  uVar5 = 0;
  if (*(char *)(param_1 + 0x135) == '\0') {
    uVar4 = 0xaa13;
    uVar3 = 0;
    FUN_00604210(0,0xaa13,0,0);
    sVar1 = FUN_006912d0(uVar3,uVar4,uVar5,uVar6);
    uVar5 = 0xaa12;
  }
  else {
    uVar4 = 0x664a;
    uVar3 = 0;
    FUN_00604210(0,0x664a);
    sVar1 = FUN_006912d0(uVar3,uVar4,uVar5,uVar6);
    uVar5 = 0x6649;
  }
  uVar4 = 0;
  uVar3 = 0;
  uVar6 = 0;
  FUN_00604210(0,uVar5,0,0);
  sVar2 = FUN_006912d0(uVar6,uVar5,uVar3,uVar4);
  if ((short)(sVar1 + sVar2) < 3) {
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))
                        (0x307e - (uint)(*(char *)(param_1 + 0x135) != '\0'));
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    return;
  }
  FUN_006381e0(*(undefined1 *)(param_1 + 0x135),*(undefined2 *)(param_1 + 0x176));
  return;
}



// --- FUN_008f83e0 @ 008f83e0 (871 bytes) ---

void __fastcall FUN_008f83e0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1455c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CLotteryGoWnd::vftable;
  local_8 = 0xb;
  local_14 = 0;
  do {
    if ((param_1[0x32] == 0) || ((uint)((int)(param_1[0x33] - param_1[0x32]) >> 2) <= local_14)) {
      FUN_004dd294();
    }
    iVar1 = local_14 * 4;
    iVar2 = param_1[0x32];
    piVar7 = *(int **)(iVar2 + iVar1);
    if (piVar7 != (int *)0x0) {
      LOCK();
      iVar5 = piVar7[1] + -1;
      piVar7[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar7 + 4))();
      }
      *(undefined4 *)(iVar2 + iVar1) = 0;
    }
    if ((param_1[0x36] == 0) || ((uint)((int)(param_1[0x37] - param_1[0x36]) >> 2) <= local_14)) {
      FUN_004dd294();
    }
    iVar2 = param_1[0x36];
    piVar7 = *(int **)(iVar2 + iVar1);
    if (piVar7 != (int *)0x0) {
      LOCK();
      iVar5 = piVar7[1] + -1;
      piVar7[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar7 + 4))();
      }
      *(undefined4 *)(iVar2 + iVar1) = 0;
    }
    if ((param_1[0x3a] == 0) || ((uint)((int)(param_1[0x3b] - param_1[0x3a]) >> 2) <= local_14)) {
      FUN_004dd294();
    }
    iVar2 = param_1[0x3a];
    piVar7 = *(int **)(iVar2 + iVar1);
    if (piVar7 != (int *)0x0) {
      LOCK();
      iVar5 = piVar7[1] + -1;
      piVar7[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar7 + 4))();
      }
      *(undefined4 *)(iVar2 + iVar1) = 0;
    }
    local_14 = local_14 + 1;
  } while ((int)local_14 < 3);
  for (uVar6 = 0;
      (iVar1 = param_1[0x3e], iVar1 != 0 && (uVar6 < (uint)(param_1[0x3f] - iVar1 >> 2)));
      uVar6 = uVar6 + 1) {
    if ((iVar1 == 0) || ((uint)(param_1[0x3f] - iVar1 >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(param_1[0x3e] + uVar6 * 4);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
  }
  if (param_1[0x60] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x60]);
  }
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  if (param_1[0x4a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4a]);
  }
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  if (param_1[0x46] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x46]);
  }
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  if (param_1[0x42] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  if (param_1[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  piVar7 = (int *)param_1[0x3a];
  local_8 = CONCAT31(local_8._1_3_,2);
  if (piVar7 == (int *)0x0) {
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
    param_1[0x3c] = 0;
    piVar7 = (int *)param_1[0x36];
    local_8 = CONCAT31(local_8._1_3_,1);
    if (piVar7 != (int *)0x0) {
      piVar3 = (int *)param_1[0x37];
      for (; piVar7 != piVar3; piVar7 = piVar7 + 1) {
        piVar4 = (int *)*piVar7;
        if (piVar4 != (int *)0x0) {
          LOCK();
          iVar1 = piVar4[1] + -1;
          piVar4[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*piVar4 + 4))();
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_1[0x36]);
    }
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    param_1[0x38] = 0;
    piVar7 = (int *)param_1[0x32];
    local_8 = (uint)local_8._1_3_ << 8;
    if (piVar7 == (int *)0x0) {
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      param_1[0x34] = 0;
      local_8 = 0xffffffff;
      FUN_0099b4d0();
      ExceptionList = local_10;
      return;
    }
    piVar3 = (int *)param_1[0x33];
    for (; piVar7 != piVar3; piVar7 = piVar7 + 1) {
      piVar4 = (int *)*piVar7;
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar1 = piVar4[1] + -1;
        piVar4[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x32]);
  }
  piVar3 = (int *)param_1[0x3b];
  for (; piVar7 != piVar3; piVar7 = piVar7 + 1) {
    piVar4 = (int *)*piVar7;
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar1 = piVar4[1] + -1;
      piVar4[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x3a]);
}



// --- FUN_008f8780 @ 008f8780 (227 bytes) ---

void __thiscall FUN_008f8780(int param_1,short param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)(param_1 + 0x180);
      if (uVar1 == 0) {
        return;
      }
      if ((uint)((int)(*(int *)(param_1 + 0x184) - uVar1) >> 2) <= uVar2) {
        return;
      }
      if (uVar2 != (int)param_2) break;
      if ((uVar1 == 0) || ((uint)((int)(*(uint *)(param_1 + 0x184) - uVar1) >> 2) <= uVar2))
      goto LAB_008f8855;
      if (*(uint *)(param_1 + 0x184) < uVar1) {
        FUN_004dd294();
      }
      uVar1 = uVar1 + uVar2 * 4;
      if ((*(uint *)(param_1 + 0x184) < uVar1) || (uVar1 < *(uint *)(param_1 + 0x180))) {
        FUN_004dd294();
      }
      if (*(uint *)(param_1 + 0x184) <= uVar1) {
        FUN_004dd294();
      }
      FUN_009c0f00(1);
      uVar2 = uVar2 + 1;
    }
    if ((uVar1 == 0) || ((uint)((int)(*(uint *)(param_1 + 0x184) - uVar1) >> 2) <= uVar2)) break;
    if (*(uint *)(param_1 + 0x184) < uVar1) {
      FUN_004dd294();
    }
    uVar1 = uVar1 + uVar2 * 4;
    if ((*(uint *)(param_1 + 0x184) < uVar1) || (uVar1 < *(uint *)(param_1 + 0x180))) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x184) <= uVar1) {
      FUN_004dd294();
    }
    FUN_009c0f00(3);
    uVar2 = uVar2 + 1;
  }
LAB_008f8855:
  FUN_006f2580();
  return;
}



// --- FUN_008f8870 @ 008f8870 (450 bytes) ---

uint __fastcall FUN_008f8870(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_8;
  
  iVar3 = FUN_00604210();
  sVar1 = *(short *)(*(int *)(iVar3 + 0x208) + 0x362);
  *(short *)(param_1 + 0x176) = sVar1;
  sVar2 = *(short *)(*(int *)(iVar3 + 0x208) + 0x360);
  *(short *)(param_1 + 0x174) = sVar2;
  if ((sVar1 != 0) && (sVar2 != 0)) {
    FUN_005f3210();
    FUN_005f3210();
    FUN_005f3210();
    uVar5 = *(uint *)(iVar3 + 0x208);
    uVar6 = 0;
    if (*(int *)(uVar5 + 0x2e4) != 0) {
      do {
        uVar4 = FUN_00745a90(uVar6);
        FUN_008093a0(uVar4);
        uVar4 = FUN_00809040(uVar6);
        FUN_008094a0(uVar4);
        uVar5 = *(uint *)(iVar3 + 0x208);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(uVar5 + 0x2e4));
    }
    iVar7 = *(int *)(iVar3 + 0x208);
    local_8 = 0;
    if (*(int *)(iVar7 + 800) != 0) {
      do {
        uVar5 = *(uint *)(iVar7 + 0x31c);
        if (*(int *)(iVar7 + 800) + uVar5 < uVar5) {
          FUN_004dd294();
        }
        uVar5 = uVar5 + local_8;
        if ((*(int *)(iVar7 + 800) + *(uint *)(iVar7 + 0x31c) < uVar5) ||
           (uVar5 < *(uint *)(iVar7 + 0x31c))) {
          FUN_004dd294();
        }
        uVar6 = uVar5 >> 2;
        if ((uint)(*(int *)(iVar7 + 0x31c) + *(int *)(iVar7 + 800)) <= uVar5) {
          FUN_004dd294();
        }
        if (*(uint *)(iVar7 + 0x318) <= uVar6) {
          uVar6 = uVar6 - *(uint *)(iVar7 + 0x318);
        }
        FUN_008093a0(*(int *)(*(int *)(iVar7 + 0x314) + uVar6 * 4) + (uVar5 & 3) * 4);
        iVar7 = *(int *)(iVar3 + 0x208);
        uVar5 = local_8 + 1;
        local_8 = uVar5;
      } while (uVar5 < *(uint *)(iVar7 + 800));
    }
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  if (*(int *)(param_1 + 0x170) != 8) {
    *(undefined2 *)(param_1 + 0x176) = 0;
  }
  uVar5 = FUN_00636a20(*(undefined2 *)(param_1 + 0x176),*(undefined2 *)(param_1 + 0x174),1);
  return uVar5 & 0xffffff00;
}



// --- FUN_008f8a40 @ 008f8a40 (2533 bytes) ---

void __fastcall FUN_008f8a40(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 ****ppppuVar8;
  undefined2 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  code *pcVar15;
  short sVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  TypeDescriptor *pTVar20;
  char *pcVar21;
  TypeDescriptor *pTVar22;
  undefined4 uVar23;
  undefined1 local_9c [4];
  undefined4 local_98;
  uint local_84;
  uint local_80;
  undefined4 ***local_78 [4];
  undefined4 local_68;
  uint local_64;
  undefined4 ***local_5c [4];
  undefined4 local_4c;
  uint local_48;
  int local_44;
  int local_40 [2];
  uint local_38;
  uint local_34;
  undefined4 local_30;
  short *local_2c;
  int local_28;
  int *local_24;
  int *local_20;
  uint local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c145c9;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0x148) == 0x50) && (*(int *)(param_1 + 0x170) == 8)) {
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_8 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    do {
      iVar13 = local_28;
      FUN_005fda40(&local_28);
      uVar17 = local_34;
      local_28 = iVar13 + 1;
    } while ((short)local_28 < 0x28);
    if (local_34 < local_38) {
      FUN_004dd294();
    }
    uVar18 = local_38;
    if (local_34 < local_38) {
      FUN_004dd294();
    }
    if (uVar18 != uVar17) {
      FUN_008fb0c0(uVar18,uVar17,0);
    }
    local_80 = (-(uint)(*(char *)(param_1 + 0x135) != '\0') & 0xffffffd8) + 0x28 & 0xffff;
    for (uVar17 = 0;
        (iVar13 = *(int *)(param_1 + 0xf8), local_1c = uVar17, iVar13 != 0 &&
        (uVar17 < (uint)(*(int *)(param_1 + 0xfc) - iVar13 >> 2))); uVar17 = uVar17 + 1) {
      if ((iVar13 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar13 >> 2) <= uVar17)) {
        FUN_004dd294();
      }
      iVar13 = uVar17 * 4;
      local_2c = *(short **)(iVar13 + *(int *)(param_1 + 0xf8));
      if (local_2c != (short *)0x0) {
        if (*(int *)(param_1 + 0x108) == 0) {
          sVar4 = 0;
        }
        else {
          sVar4 = (short)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2);
        }
        if (sVar4 <= *local_2c) {
          *local_2c = 0;
        }
        local_28 = 0;
        if ((*(int *)(param_1 + 0x118) == 0) ||
           ((uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2) <= uVar17)) {
          FUN_004dd294();
        }
        iVar11 = *(int *)(param_1 + 0x118);
        if (*(int *)(iVar13 + iVar11) < 1) {
          iVar13 = (local_1c * 5 + 0x3ed) * 2;
          if (*(int *)(param_1 + 4) != 0) {
            uVar23 = 0;
            pTVar22 = &CText::RTTI_Type_Descriptor;
            pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar19 = 0;
            uVar7 = FUN_009c0700(iVar13);
            piVar5 = (int *)___RTDynamicCast(uVar7,uVar19,pTVar20,pTVar22,uVar23);
            if (piVar5 == (int *)0x0) {
              FUN_009bfc70("..\\LotteryGoWnd.cpp",iVar13);
            }
            else {
              if ((uint)((int)*local_2c + (int)(short)local_80) < *(uint *)(param_1 + 0x15c)) {
                iVar13 = *piVar5;
                puVar9 = (undefined2 *)FUN_00809040((int)*local_2c + (int)(short)local_80);
                uVar19 = 1;
                uVar7 = DAT_00d44290;
                puVar10 = (undefined1 *)FUN_004fea80(&DAT_00c9746c,*puVar9,DAT_00d44290,1);
                pcVar15 = *(code **)(iVar13 + 0x48);
              }
              else {
                pcVar15 = *(code **)(*piVar5 + 0x48);
                uVar19 = 1;
                puVar10 = &DAT_00c4f132;
                uVar7 = DAT_00d44290;
              }
              (*pcVar15)(puVar10,uVar7,uVar19);
            }
          }
        }
        else {
          if ((iVar11 == 0) || ((uint)(*(int *)(param_1 + 0x11c) - iVar11 >> 2) <= uVar17)) {
            FUN_004dd294();
          }
          iVar11 = *(int *)(iVar13 + *(int *)(param_1 + 0x118));
          sVar2 = (short)(iVar11 >> 0x1f);
          sVar4 = (short)(iVar11 / 100000000) + sVar2;
          sVar16 = sVar4 - sVar2;
          if (sVar4 == sVar2) {
            local_64 = 0xf;
            local_68 = 0;
            local_78[0] = (undefined4 ***)((uint)local_78[0] & 0xffffff00);
            FUN_004096a0(&DAT_00c4f132,0);
            piVar5 = DAT_00d7c4e4;
            local_8._0_1_ = 7;
            if ((*(int *)(param_1 + 0x118) == 0) ||
               ((uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2) <= local_1c)) {
              FUN_004dd294();
            }
            iVar13 = (**(code **)(*piVar5 + 0x18))
                               (*(int *)(*(int *)(param_1 + 0x118) + iVar13) % 100000);
            if (iVar13 == 0) {
              FUN_004096a0("I99999.dds",10);
            }
            else {
              uVar7 = FUN_006829f0(local_9c,iVar13 + 4,&DAT_00c74dd8);
              local_8._0_1_ = 8;
              FUN_004095b0(uVar7,0,0xffffffff);
              local_8._0_1_ = 7;
              if (0xf < local_84) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_98);
              }
            }
            FUN_009ecf20(0xe);
            ppppuVar8 = (undefined4 ****)local_78[0];
            if (local_64 < 0x10) {
              ppppuVar8 = local_78;
            }
            local_40[0] = FUN_00455150(ppppuVar8);
            local_8._0_1_ = 9;
            local_14 = (int *)FUN_009bbd10(local_40,1);
            iVar13 = local_40[0];
            if (local_14 != (int *)0x0) {
              LOCK();
              local_14[1] = local_14[1] + 1;
              UNLOCK();
            }
            local_8 = CONCAT31(local_8._1_3_,0xb);
            if (local_40[0] != 0) {
              uVar1 = *(undefined2 *)(local_40[0] + -2);
              piVar5 = (int *)(local_40[0] + -8);
              LOCK();
              iVar11 = *piVar5;
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              if (iVar11 == 2) {
                FUN_00401000();
                FUN_00455030(iVar13,uVar1);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if ((*(int *)local_14[9] == 0) ||
               (piVar5 = *(int **)(*(int *)local_14[9] + 8), piVar5 == (int *)0x0)) {
              piVar5 = (int *)0x0;
            }
            else {
              for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
                  puVar6 = (undefined4 *)puVar6[1]) {
                if (puVar6 == &DAT_00d6fb84) {
                  bVar3 = 1;
                  goto LAB_008f8f55;
                }
              }
              bVar3 = 0;
LAB_008f8f55:
              piVar5 = (int *)(-(uint)bVar3 & (uint)piVar5);
            }
            if (piVar5 != (int *)0x0) {
              LOCK();
              piVar5[1] = piVar5[1] + 1;
              UNLOCK();
            }
            local_8._0_1_ = 0xc;
            local_20 = piVar5;
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 0x50))();
              piVar12 = (int *)piVar5[0x11];
              if (piVar12 != (int *)0x0) {
                LOCK();
                piVar12[1] = piVar12[1] + 1;
                UNLOCK();
              }
              local_8._0_1_ = 0xd;
              local_24 = piVar12;
              local_28 = FUN_0046fec0(0,0,0,0);
              local_8._0_1_ = 0xc;
              if (piVar12 != (int *)0x0) {
                LOCK();
                iVar13 = piVar12[1] + -1;
                piVar12[1] = iVar13;
                UNLOCK();
                if (iVar13 == 0) {
                  (**(code **)(*piVar12 + 4))();
                }
              }
            }
            FUN_009ecf70(DAT_00d4499c);
            local_8._0_1_ = 0xb;
            if (piVar5 != (int *)0x0) {
              LOCK();
              iVar13 = piVar5[1] + -1;
              piVar5[1] = iVar13;
              UNLOCK();
              if (iVar13 == 0) {
                (**(code **)(*piVar5 + 4))();
              }
            }
            local_8._0_1_ = 7;
            LOCK();
            iVar13 = local_14[1] + -1;
            local_14[1] = iVar13;
            UNLOCK();
            if (iVar13 == 0) {
              (**(code **)(*local_14 + 4))();
            }
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_78[0]);
            }
            local_64 = 0xf;
            local_68 = 0;
            local_78[0] = (undefined4 ***)((uint)local_78[0] & 0xffffff00);
          }
          else {
            local_48 = 0xf;
            local_4c = 0;
            local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
            FUN_004096a0(&DAT_00c4f132,0);
            local_8._0_1_ = 1;
            if (sVar16 == 1) {
              pcVar21 = "EF131.dds";
LAB_008f8c2b:
              FUN_004096a0(pcVar21,9);
            }
            else {
              if (sVar16 == 2) {
                pcVar21 = "EF069.dds";
                goto LAB_008f8c2b;
              }
              if (sVar16 == 3) {
                pcVar21 = "EF116.dds";
                goto LAB_008f8c2b;
              }
            }
            FUN_009ecf20(0x10);
            ppppuVar8 = (undefined4 ****)local_5c[0];
            if (local_48 < 0x10) {
              ppppuVar8 = local_5c;
            }
            local_44 = FUN_00455150(ppppuVar8);
            local_8._0_1_ = 2;
            local_14 = (int *)FUN_009bbd10(&local_44,1);
            iVar13 = local_44;
            if (local_14 != (int *)0x0) {
              LOCK();
              local_14[1] = local_14[1] + 1;
              UNLOCK();
            }
            local_8 = CONCAT31(local_8._1_3_,4);
            if (local_44 != 0) {
              uVar1 = *(undefined2 *)(local_44 + -2);
              piVar5 = (int *)(local_44 + -8);
              LOCK();
              iVar11 = *piVar5;
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              if (iVar11 == 2) {
                FUN_00401000();
                FUN_00455030(iVar13,uVar1);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if ((*(int *)local_14[9] == 0) ||
               (piVar5 = *(int **)(*(int *)local_14[9] + 8), piVar5 == (int *)0x0)) {
              piVar5 = (int *)0x0;
            }
            else {
              for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
                  puVar6 = (undefined4 *)puVar6[1]) {
                if (puVar6 == &DAT_00d6fb84) {
                  bVar3 = 1;
                  goto LAB_008f8cf4;
                }
              }
              bVar3 = 0;
LAB_008f8cf4:
              piVar5 = (int *)(-(uint)bVar3 & (uint)piVar5);
            }
            if (piVar5 != (int *)0x0) {
              LOCK();
              piVar5[1] = piVar5[1] + 1;
              UNLOCK();
            }
            local_8._0_1_ = 5;
            local_20 = piVar5;
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 0x50))();
              piVar12 = (int *)piVar5[0x11];
              if (piVar12 != (int *)0x0) {
                LOCK();
                piVar12[1] = piVar12[1] + 1;
                UNLOCK();
              }
              local_8._0_1_ = 6;
              local_24 = piVar12;
              local_28 = FUN_0046fec0(0,0,0,0);
              local_8._0_1_ = 5;
              if (piVar12 != (int *)0x0) {
                LOCK();
                iVar13 = piVar12[1] + -1;
                piVar12[1] = iVar13;
                UNLOCK();
                if (iVar13 == 0) {
                  (**(code **)(*piVar12 + 4))();
                }
              }
            }
            FUN_009ecf70(DAT_00d4499c);
            local_8._0_1_ = 4;
            if (piVar5 != (int *)0x0) {
              LOCK();
              iVar13 = piVar5[1] + -1;
              piVar5[1] = iVar13;
              UNLOCK();
              if (iVar13 == 0) {
                (**(code **)(*piVar5 + 4))();
              }
            }
            local_8._0_1_ = 1;
            LOCK();
            iVar13 = local_14[1] + -1;
            local_14[1] = iVar13;
            UNLOCK();
            if (iVar13 == 0) {
              (**(code **)(*local_14 + 4))();
            }
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_5c[0]);
            }
            local_48 = 0xf;
            local_4c = 0;
            local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
          }
        }
        uVar17 = local_1c;
        local_18 = 0;
        if ((*(int *)(param_1 + 0xd8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 2) <= local_1c)) {
          FUN_004dd294();
        }
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xd8) + uVar17 * 4) + 0x48) = 0;
        if ((*(int *)(param_1 + 0xe8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 2) <= uVar17)) {
          FUN_004dd294();
        }
        local_14 = (int *)FUN_0046fec0(0,0,0,0);
        uVar17 = uVar17 * 10;
        local_24 = (int *)0x6;
        local_20 = (int *)uVar17;
        do {
          if ((local_38 == 0) || ((uint)((int)(local_34 - local_38) >> 1) <= uVar17)) {
            FUN_004dd294();
          }
          uVar18 = (uint)*(short *)(local_38 + uVar17 * 2);
          if ((*(int *)(param_1 + 0x108) == 0) ||
             ((uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2) <= uVar18)) {
            FUN_004dd294();
          }
          iVar13 = *(int *)(*(int *)(param_1 + 0x108) + uVar18 * 4);
          iVar11 = 0;
          do {
            *(undefined1 *)((int)local_14 + iVar11 + (short)local_18 * 0x1000) =
                 *(undefined1 *)(iVar11 + iVar13);
            iVar11 = iVar11 + 1;
          } while (iVar11 < 0x1000);
          local_18 = local_18 + 1;
          uVar17 = uVar17 + 1;
          local_24 = (int *)((int)local_24 + -1);
        } while (local_24 != (int *)0x0);
        sVar4 = local_2c[1];
        if ((*(int *)(param_1 + 0x108) == 0) ||
           ((uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2) <= (uint)(int)sVar4))
        {
          FUN_004dd294();
        }
        iVar13 = *(int *)(*(int *)(param_1 + 0x108) + sVar4 * 4);
        iVar11 = 0;
        piVar5 = local_14 + (short)local_18 * 0x400;
        do {
          *(undefined1 *)piVar5 = *(undefined1 *)(iVar11 + iVar13);
          iVar11 = iVar11 + 1;
          piVar5 = (int *)((int)piVar5 + 1);
        } while (iVar11 < 0x1000);
        local_18 = local_18 + 1;
        uVar17 = (int)local_20 + 6;
        local_24 = (int *)0x3;
        do {
          if ((local_38 == 0) || ((uint)((int)(local_34 - local_38) >> 1) <= uVar17)) {
            FUN_004dd294();
          }
          uVar18 = (uint)*(short *)(local_38 + uVar17 * 2);
          if ((*(int *)(param_1 + 0x108) == 0) ||
             ((uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2) <= uVar18)) {
            FUN_004dd294();
          }
          piVar5 = local_20;
          iVar13 = *(int *)(*(int *)(param_1 + 0x108) + uVar18 * 4);
          iVar11 = 0;
          piVar12 = local_14 + (short)local_18 * 0x400;
          do {
            *(undefined1 *)piVar12 = *(undefined1 *)(iVar11 + iVar13);
            iVar11 = iVar11 + 1;
            piVar12 = (int *)((int)piVar12 + 1);
          } while (iVar11 < 0x1000);
          local_18 = local_18 + 1;
          uVar17 = uVar17 + 1;
          local_24 = (int *)((int)local_24 + -1);
        } while (local_24 != (int *)0x0);
        local_20 = (int *)0x3;
        local_24 = (int *)0x0;
        do {
          if ((local_38 == 0) || ((uint)((int)(local_34 - local_38) >> 1) <= piVar5)) {
            FUN_004dd294();
          }
          uVar17 = (uint)*(short *)(local_38 + (int)piVar5 * 2);
          if ((*(int *)(param_1 + 0x108) == 0) ||
             ((uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2) <= uVar17)) {
            FUN_004dd294();
          }
          iVar11 = local_28;
          iVar13 = *(int *)(*(int *)(param_1 + 0x108) + uVar17 * 4);
          iVar14 = 0;
          piVar12 = local_14 + (short)local_18 * 0x400;
          do {
            *(undefined1 *)piVar12 = *(undefined1 *)(iVar14 + iVar13);
            iVar14 = iVar14 + 1;
            piVar12 = (int *)((int)piVar12 + 1);
          } while (iVar14 < 0x1000);
          local_18 = local_18 + 1;
          piVar5 = (int *)((int)piVar5 + 1);
          local_20 = (int *)((int)local_20 + -1);
        } while (local_20 != (int *)0x0);
        iVar13 = local_28;
        if (local_28 == 0) {
          sVar4 = *local_2c;
          if ((*(int *)(param_1 + 0x108) == 0) ||
             ((uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2) <= (uint)(int)sVar4
             )) {
            FUN_004dd294();
          }
          iVar13 = *(int *)(*(int *)(param_1 + 0x108) + sVar4 * 4);
        }
        iVar14 = 0;
        piVar5 = local_14 + 0x400;
        do {
          *(undefined1 *)piVar5 = *(undefined1 *)(iVar14 + iVar13);
          iVar14 = iVar14 + 1;
          piVar5 = (int *)((int)piVar5 + 1);
        } while (iVar14 < 0x1000);
        if (iVar11 == 0) {
          sVar4 = *local_2c;
          if ((*(int *)(param_1 + 0x108) == 0) ||
             ((uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2) <= (uint)(int)sVar4
             )) {
            FUN_004dd294();
          }
          iVar11 = *(int *)(*(int *)(param_1 + 0x108) + sVar4 * 4);
        }
        iVar13 = 0;
        piVar5 = local_14 + 0x2c00;
        do {
          *(undefined1 *)piVar5 = *(undefined1 *)(iVar13 + iVar11);
          iVar13 = iVar13 + 1;
          piVar5 = (int *)((int)piVar5 + 1);
        } while (iVar13 < 0x1000);
        if ((*(int *)(param_1 + 0xe8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 2) <= local_1c)) {
          FUN_004dd294();
        }
        piVar5 = (int *)(*(int *)(local_1c * 4 + *(int *)(param_1 + 0xe8)) + 0x68);
        *piVar5 = *piVar5 + 1;
        uVar17 = local_1c;
      }
    }
    if (local_38 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008f9440 @ 008f9440 (1145 bytes) ---

void __thiscall FUN_008f9440(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint local_10;
  uint local_c;
  int *local_8;
  
  if ((*(int *)(param_1 + 0x148) == 0x50) && (*(int *)(param_1 + 0x170) == 8)) {
    if ((*(int *)(param_1 + 0x118) == 0) ||
       (*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2 == 0)) {
      FUN_004dd294();
    }
    **(int **)(param_1 + 0x118) = param_2;
    if ((*(int *)(param_1 + 0x118) == 0) ||
       ((uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2) < 2)) {
      FUN_004dd294();
    }
    *(int *)(*(int *)(param_1 + 0x118) + 4) = param_3;
    if ((*(int *)(param_1 + 0x118) == 0) ||
       ((uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2) < 3)) {
      FUN_004dd294();
    }
    *(int *)(*(int *)(param_1 + 0x118) + 8) = param_4;
    if (((param_2 != 0) && (param_3 != 0)) && (param_4 != 0)) {
      local_8 = (int *)0x0;
      cVar2 = FUN_006d6e20(&local_8,0x7da,"..\\LotteryGoWnd.cpp");
      if (cVar2 != '\0') {
        if ((short)((short)(param_2 / 100000000) + (short)(param_2 >> 0x1f)) ==
            (short)((longlong)param_2 * 0x55e63b89 >> 0x3f)) {
          sVar3 = FUN_008f7c60(param_2);
          puVar5 = (undefined1 *)FUN_004fea80(&DAT_00c9746c,(int)sVar3);
        }
        else {
          puVar5 = &DAT_00c4f132;
        }
        (**(code **)(*local_8 + 0x48))(puVar5,DAT_00d44290,1);
      }
      cVar2 = FUN_006d6e20(&local_8,0x7e4,"..\\LotteryGoWnd.cpp");
      if (cVar2 != '\0') {
        if ((short)((short)(param_3 / 100000000) + (short)(param_3 >> 0x1f)) ==
            (short)((longlong)param_3 * 0x55e63b89 >> 0x3f)) {
          sVar3 = FUN_008f7c60(param_3);
          puVar5 = (undefined1 *)FUN_004fea80(&DAT_00c9746c,(int)sVar3);
        }
        else {
          puVar5 = &DAT_00c4f132;
        }
        (**(code **)(*local_8 + 0x48))(puVar5,DAT_00d44290,1);
      }
      cVar2 = FUN_006d6e20(&local_8,0x7ee,"..\\LotteryGoWnd.cpp");
      if (cVar2 != '\0') {
        if ((short)((short)(param_4 / 100000000) + (short)(param_4 >> 0x1f)) ==
            (short)((longlong)param_4 * 0x55e63b89 >> 0x3f)) {
          sVar3 = FUN_008f7c60(param_4);
          puVar5 = (undefined1 *)FUN_004fea80(&DAT_00c9746c,(int)sVar3);
        }
        else {
          puVar5 = &DAT_00c4f132;
        }
        (**(code **)(*local_8 + 0x48))(puVar5,DAT_00d44290,1);
      }
      puVar6 = (undefined4 *)FUN_0060f2f0(0);
      *puVar6 = 0;
      puVar6 = (undefined4 *)FUN_0060f2f0(1);
      *puVar6 = 0;
      puVar6 = (undefined4 *)FUN_0060f2f0(2);
      *puVar6 = 0;
      iVar7 = FUN_008f7c30(param_2);
      iVar8 = FUN_008f7c30(param_3);
      iVar9 = FUN_008f7c30(param_4);
      uVar4 = (-(ushort)(*(char *)(param_1 + 0x135) != '\0') & 0xffd8) + 0x28;
      uVar10 = (uint)uVar4;
      uVar12 = (uint)(short)uVar4;
      uVar1 = uVar12 + 0x28;
      local_8 = (int *)0x0;
      local_c = 0;
      local_c._0_2_ = 0;
      local_10 = 0;
      local_10._0_2_ = 0;
      for (; uVar12 < uVar1; uVar12 = uVar12 + 1) {
        piVar11 = (int *)FUN_00745a90(uVar12);
        if (*piVar11 == iVar7) {
          local_8 = (int *)(uVar12 - uVar10 & 0xffff);
        }
        piVar11 = (int *)FUN_00745a90(uVar12);
        if (*piVar11 == iVar8) {
          local_c = uVar12 - uVar10 & 0xffff;
        }
        piVar11 = (int *)FUN_00745a90(uVar12);
        if (*piVar11 == iVar9) {
          local_10 = uVar12 - uVar10 & 0xffff;
        }
      }
      if ((short)(param_2 / 100000000) == 0) {
        piVar11 = (int *)FUN_0060f2f0(0);
        *piVar11 = iVar7;
      }
      else {
        local_8 = (int *)((param_2 / 100000000 & 0xffffU) + 0x27 & 0xffff);
      }
      sVar3 = (short)(param_3 / 100000000);
      if (sVar3 == 0) {
        piVar11 = (int *)FUN_0060f2f0(1);
        *piVar11 = iVar8;
      }
      else {
        local_c._0_2_ = sVar3 + 0x27;
      }
      sVar3 = (short)(param_4 / 100000000);
      if (sVar3 == 0) {
        piVar11 = (int *)FUN_0060f2f0(2);
        *piVar11 = iVar9;
      }
      else {
        local_10._0_2_ = sVar3 + 0x27;
      }
      if (0x2a < (short)local_8) {
        local_8 = (int *)0x0;
      }
      if (0x2a < (short)local_c) {
        local_c._0_2_ = 0;
      }
      if (0x2a < (short)local_10) {
        local_10._0_2_ = 0;
      }
      if ((*(int *)(param_1 + 0xf8) == 0) ||
         (*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2 == 0)) {
        FUN_004dd294();
      }
      *(short *)(**(int **)(param_1 + 0xf8) + 2) = (short)local_8;
      if ((*(int *)(param_1 + 0xf8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2) < 2)) {
        FUN_004dd294();
      }
      *(short *)(*(int *)(*(int *)(param_1 + 0xf8) + 4) + 2) = (short)local_c;
      if ((*(int *)(param_1 + 0xf8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2) < 3)) {
        FUN_004dd294();
      }
      *(short *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 2) = (short)local_10;
      FUN_008f8a40();
      if (param_5 != '\0') {
        *(undefined1 *)(param_1 + 0x134) = 1;
        FUN_009d5630(0);
        FUN_008f7be0();
        FUN_009d5630(1);
        FUN_008f7be0();
        FUN_009d5630(2);
        FUN_008f7be0();
        *(undefined2 *)(param_1 + 0x18c) = 0;
        *(undefined2 *)(param_1 + 0x18e) = 1;
      }
    }
    FUN_008f7e70();
  }
  return;
}



// --- FUN_008f98c0 @ 008f98c0 (66 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008f98c0(int param_1,float param_2)

{
  FUN_008f8780(*(undefined2 *)(param_1 + 0x18c));
  if (*(float *)(param_1 + 400) < _DAT_00d7136c) {
    *(float *)(param_1 + 400) = _DAT_00d7136c + param_2;
    FUN_008f7d00();
    return;
  }
  return;
}



// --- FUN_008f9910 @ 008f9910 (816 bytes) ---

byte __thiscall FUN_008f9910(int *param_1,int param_2)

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
  int iVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  int local_c;
  int local_8;
  
  bVar1 = FUN_009c0090(param_2);
  if (bVar1 == 0) {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0xbbb,0x304c,"..\\LotteryGoWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0xbbc,0x27d,"..\\LotteryGoWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0xbbd,0x128,"..\\LotteryGoWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0xc1c,0x3079,"..\\LotteryGoWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0xc80,0x307a,"..\\LotteryGoWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x7d1,0x3044,"..\\LotteryGoWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x7d2,0x3045,"..\\LotteryGoWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x834,0x4158,"..\\LotteryGoWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x835,0x4159,"..\\LotteryGoWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0xbbe,0x3eec,"..\\LotteryGoWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x7d5,0x3047,"..\\LotteryGoWnd.cpp");
  bVar13 = FUN_006d6e80(&param_2,0x3f2,"..\\LotteryGoWnd.cpp");
  bVar13 = bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13;
  if (bVar13 != 0) {
    iVar14 = FUN_00401370(0x18);
    if (iVar14 == 0) {
      local_c = 0;
    }
    else {
      local_c = FUN_008f7bb0();
    }
    FUN_0084c690(&local_c);
  }
  bVar1 = FUN_006d6e80(&param_2,0x3fc,"..\\LotteryGoWnd.cpp");
  bVar13 = bVar13 & bVar1;
  if (bVar13 != 0) {
    iVar14 = FUN_00401370(0x18);
    if (iVar14 == 0) {
      local_c = 0;
    }
    else {
      local_c = FUN_008f7bb0();
    }
    FUN_0084c690(&local_c);
  }
  bVar1 = FUN_006d6e80(&param_2,0x406,"..\\LotteryGoWnd.cpp");
  bVar13 = bVar13 & bVar1;
  if (bVar13 != 0) {
    iVar14 = FUN_00401370(0x18);
    if (iVar14 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_008f7bb0();
    }
    FUN_0084c690(&param_2);
  }
  bVar1 = FUN_006e3de0(&param_2,0xc1c,"..\\LotteryGoWnd.cpp");
  bVar13 = bVar13 & bVar1;
  if (bVar13 != 0) {
    FUN_009c0f00(1);
    FUN_009c0fe0();
  }
  bVar1 = FUN_006e3de0(&param_2,0xc80,"..\\LotteryGoWnd.cpp");
  bVar13 = bVar13 & bVar1;
  if (bVar13 != 0) {
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar1 = FUN_006e3de0(&param_2,0xbbc,"..\\LotteryGoWnd.cpp");
  bVar13 = bVar13 & bVar1;
  if (bVar13 != 0) {
    FUN_009c0f00(3);
  }
  local_8 = 0x1771;
  local_c = 5;
  do {
    if (param_1[1] == 0) {
      bVar16 = false;
    }
    else {
      uVar20 = 0;
      pTVar19 = &CButton::RTTI_Type_Descriptor;
      pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar17 = 0;
      uVar15 = FUN_009c0700(local_8);
      iVar14 = ___RTDynamicCast(uVar15,uVar17,pTVar18,pTVar19,uVar20);
      param_2 = iVar14;
      if (iVar14 == 0) {
        FUN_009bfc70("..\\LotteryGoWnd.cpp",local_8);
      }
      bVar16 = iVar14 != 0;
    }
    bVar13 = bVar13 & bVar16;
    if (bVar13 != 0) {
      FUN_0084c690(&param_2);
    }
    FUN_009c0f00(3);
    local_8 = local_8 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar13;
}



// --- FUN_008f9c40 @ 008f9c40 (341 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008f9c40(int param_1)

{
  short sVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  short sVar7;
  uint uVar8;
  
  bVar6 = false;
  uVar8 = 0;
  fVar3 = _DAT_00c8d774;
  do {
    while( true ) {
      iVar2 = *(int *)(param_1 + 0xf8);
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar2 >> 2) <= uVar8)) {
        if (bVar6) {
          FUN_008f8050();
          FUN_008f8780(*(undefined2 *)(param_1 + 0x18c));
          if (*(float *)(param_1 + 400) < _DAT_00d7136c) {
            sVar1 = *(short *)(param_1 + 0x18c);
            *(float *)(param_1 + 400) = _DAT_00d7136c + _DAT_00c8bde8;
            if ((sVar1 != 0) && (sVar1 != 4)) {
              *(short *)(param_1 + 0x18c) = *(short *)(param_1 + 0x18e) + sVar1;
              return;
            }
            sVar7 = (ushort)(sVar1 == 0) * 2 + -1;
            *(short *)(param_1 + 0x18e) = sVar7;
            *(short *)(param_1 + 0x18c) = sVar7 + sVar1;
            return;
          }
        }
        return;
      }
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar2 >> 2) <= uVar8)) {
        FUN_004dd294();
        fVar3 = _DAT_00c8d774;
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0xf8) + uVar8 * 4);
      if ((iVar2 != 0) && (0.0 < *(float *)(iVar2 + 0x10) != NAN(*(float *)(iVar2 + 0x10)))) break;
LAB_008f9cf6:
      uVar8 = uVar8 + 1;
    }
    fVar5 = *(float *)(iVar2 + 0x10) - _DAT_00d71370;
    fVar4 = fVar3;
    if ((_DAT_00c46894 < fVar5) || (fVar4 = (fVar5 - 1.0) * fVar3, fVar4 < 1.0 == (fVar4 == 1.0))) {
      bVar6 = true;
      *(float *)(iVar2 + 4) = *(float *)(iVar2 + 4) - fVar4;
      goto LAB_008f9cf6;
    }
    bVar6 = true;
    uVar8 = uVar8 + 1;
    *(float *)(iVar2 + 4) = *(float *)(iVar2 + 4) - 1.0;
  } while( true );
}



// --- FUN_008f9da0 @ 008f9da0 (1026 bytes) ---

undefined4 * __fastcall FUN_008f9da0(undefined4 *param_1)

{
  rsize_t rVar1;
  int *piVar2;
  void *_Src;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int *local_24;
  int *local_20;
  void *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1468d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0099b3f0();
  *param_1 = CLotteryGoWnd::vftable;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[100] = 0;
  local_8 = 0xb;
  *(undefined2 *)(param_1 + 99) = 0;
  FUN_009c0290(0xbd);
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)((int)param_1 + 0x135) = 1;
  param_1[0x5e] = 0;
  local_1c = (void *)0x3;
  do {
    local_18 = (int *)FUN_009f3360(0x20,0x200,1);
    if (local_18 != (int *)0x0) {
      LOCK();
      local_18[1] = local_18[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 0xc;
    if ((*(int *)local_18[9] == 0) ||
       (piVar2 = *(int **)(*(int *)local_18[9] + 8), piVar2 == (int *)0x0)) {
      local_14 = (int *)0x0;
    }
    else {
      for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00d6fb84) {
          bVar3 = 1;
          goto LAB_008f9f44;
        }
      }
      bVar3 = 0;
LAB_008f9f44:
      local_14 = (int *)(-(uint)bVar3 & (uint)piVar2);
    }
    if (local_14 != (int *)0x0) {
      LOCK();
      local_14[1] = local_14[1] + 1;
      UNLOCK();
    }
    piVar2 = (int *)local_14[0x11];
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 0xe;
    local_24 = piVar2;
    local_20 = local_14;
    FUN_008fb380(&local_18);
    FUN_008fb380(&local_20);
    FUN_008fb380(&local_24);
    local_8._0_1_ = 0xd;
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar5 = piVar2[1] + -1;
      piVar2[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    local_8._0_1_ = 0xc;
    LOCK();
    iVar5 = local_14[1] + -1;
    local_14[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*local_14 + 4))();
    }
    local_8 = CONCAT31(local_8._1_3_,0xb);
    LOCK();
    iVar5 = local_18[1] + -1;
    local_18[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*local_18 + 4))();
    }
    local_1c = (void *)((int)local_1c + -1);
    if (local_1c == (void *)0x0) {
      local_14 = (int *)param_1[0x47];
      local_20 = (int *)0x0;
      if (local_14 < (void *)param_1[0x46]) {
        FUN_004dd294();
      }
      local_1c = (void *)param_1[0x46];
      if ((void *)param_1[0x47] < local_1c) {
        FUN_004dd294();
      }
      if ((int *)local_1c != local_14) {
        iVar5 = param_1[0x47] - (int)local_14 >> 2;
        rVar1 = iVar5 * 4;
        local_24 = (int *)((int)local_1c + rVar1);
        if (0 < iVar5) {
          _memmove_s(local_1c,rVar1,local_14,rVar1);
        }
        param_1[0x47] = local_24;
      }
      local_24 = (int *)param_1[0x46];
      if ((int *)param_1[0x47] < local_24) {
        FUN_004dd294();
      }
      FUN_006c6ed0(param_1 + 0x45,local_24,3,&local_20);
      local_14 = (int *)param_1[0x4b];
      local_20 = (int *)0x0;
      if (local_14 < (void *)param_1[0x4a]) {
        FUN_004dd294();
      }
      local_1c = (void *)param_1[0x4a];
      if ((void *)param_1[0x4b] < local_1c) {
        FUN_004dd294();
      }
      if ((int *)local_1c != local_14) {
        iVar5 = param_1[0x4b] - (int)local_14 >> 2;
        rVar1 = iVar5 * 4;
        local_24 = (int *)((int)local_1c + rVar1);
        if (0 < iVar5) {
          _memmove_s(local_1c,rVar1,local_14,rVar1);
        }
        param_1[0x4b] = local_24;
      }
      local_24 = (int *)param_1[0x4a];
      if ((int *)param_1[0x4b] < local_24) {
        FUN_004dd294();
      }
      FUN_006c6ed0(param_1 + 0x49,local_24,3,&local_20);
      _Src = (void *)param_1[0x61];
      if (_Src < (void *)param_1[0x60]) {
        FUN_004dd294();
      }
      local_1c = (void *)param_1[0x60];
      if ((void *)param_1[0x61] < local_1c) {
        FUN_004dd294();
      }
      if (local_1c != _Src) {
        iVar5 = param_1[0x61] - (int)_Src >> 2;
        rVar1 = iVar5 * 4;
        local_24 = (int *)((int)local_1c + rVar1);
        if (0 < iVar5) {
          _memmove_s(local_1c,rVar1,_Src,rVar1);
        }
        param_1[0x61] = local_24;
      }
      FUN_009bf5a0();
      ExceptionList = local_10;
      return param_1;
    }
  } while( true );
}



// --- FUN_008fa1b0 @ 008fa1b0 (1515 bytes) ---

void __fastcall FUN_008fa1b0(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int *piVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  DWORD DVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 ****ppppuVar11;
  int *piVar12;
  DWORD DVar13;
  DWORD DVar14;
  int *piVar15;
  undefined1 local_78 [4];
  undefined4 local_74;
  uint local_60;
  undefined1 local_5c [4];
  undefined4 ***local_58 [4];
  undefined4 local_48;
  uint local_44;
  undefined1 local_40 [4];
  int local_3c;
  int local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c14707;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0x148) == 0x50) && (*(int *)(param_1 + 0x170) == 8)) {
    cVar1 = *(char *)(param_1 + 0x135);
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    ExceptionList = &local_10;
    local_14 = param_1;
    FUN_00984f80();
    local_24 = (int)(short)((-(ushort)(cVar1 != '\0') & 0xffd8) + 0x28);
    local_18 = 0;
    do {
      iVar9 = *DAT_00d7c4e4;
      puVar8 = (undefined4 *)FUN_00745a90(local_24 + local_18);
      iVar9 = (**(code **)(iVar9 + 0x18))(*puVar8);
      local_44 = 0xf;
      local_48 = 0;
      local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c4f132,0);
      local_8._0_1_ = 1;
      if (iVar9 == 0) {
        FUN_004096a0("I99999.dds",10);
      }
      else {
        uVar10 = FUN_006829f0(local_78,iVar9 + 4,&DAT_00c74dd8);
        local_8._0_1_ = 2;
        FUN_004095b0(uVar10,0,0xffffffff);
        local_8._0_1_ = 1;
        if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_74);
        }
      }
      FUN_009ecf20(0xe);
      ppppuVar11 = (undefined4 ****)local_58[0];
      if (local_44 < 0x10) {
        ppppuVar11 = local_58;
      }
      local_1c = FUN_00455150(ppppuVar11);
      local_8._0_1_ = 3;
      local_20 = (int *)FUN_009bbd10(&local_1c,1);
      uVar5 = local_1c;
      if (local_20 != (int *)0x0) {
        LOCK();
        local_20[1] = local_20[1] + 1;
        UNLOCK();
      }
      local_8 = CONCAT31(local_8._1_3_,5);
      if (local_1c != 0) {
        uVar2 = *(undefined2 *)(local_1c - 2);
        piVar12 = (int *)(local_1c - 8);
        LOCK();
        iVar9 = *piVar12;
        *piVar12 = *piVar12 + -1;
        UNLOCK();
        if (iVar9 == 2) {
          DVar13 = GetCurrentThreadId();
          do {
            DVar14 = 0;
            LOCK();
            DVar7 = DVar13;
            if (DAT_00d5a270 != 0) {
              DVar14 = DAT_00d5a270;
              DVar7 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar7;
            UNLOCK();
          } while (DVar14 != 0);
          FUN_00455030(uVar5,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if ((*(int *)local_20[9] == 0) ||
         (piVar12 = *(int **)(*(int *)local_20[9] + 8), piVar12 == (int *)0x0)) {
        piVar12 = (int *)0x0;
      }
      else {
        for (puVar8 = (undefined4 *)(**(code **)(*piVar12 + 8))(); puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)puVar8[1]) {
          if (puVar8 == &DAT_00d6fb84) {
            bVar4 = 1;
            goto LAB_008fa394;
          }
        }
        bVar4 = 0;
LAB_008fa394:
        piVar12 = (int *)(-(uint)bVar4 & (uint)piVar12);
      }
      if (piVar12 != (int *)0x0) {
        LOCK();
        piVar12[1] = piVar12[1] + 1;
        UNLOCK();
      }
      local_8._0_1_ = 6;
      local_2c = piVar12;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 0x50))();
        piVar15 = (int *)piVar12[0x11];
        if (piVar15 != (int *)0x0) {
          LOCK();
          piVar15[1] = piVar15[1] + 1;
          UNLOCK();
        }
        local_8._0_1_ = 7;
        local_30 = piVar15;
        if (piVar15 != (int *)0x0) {
          local_28 = (int *)(*(int *)piVar15[0x17] + piVar15[0x14]);
          FUN_0084c690(&local_28);
        }
        local_8._0_1_ = 6;
        if (piVar15 != (int *)0x0) {
          LOCK();
          iVar9 = piVar15[1] + -1;
          piVar15[1] = iVar9;
          UNLOCK();
          if (iVar9 == 0) {
            (**(code **)(*piVar15 + 4))();
          }
        }
      }
      FUN_009ecf70(DAT_00d4499c);
      local_8._0_1_ = 5;
      if (piVar12 != (int *)0x0) {
        LOCK();
        iVar9 = piVar12[1] + -1;
        piVar12[1] = iVar9;
        UNLOCK();
        if (iVar9 == 0) {
          (**(code **)(*piVar12 + 4))();
        }
      }
      local_8._0_1_ = 1;
      LOCK();
      iVar9 = local_20[1] + -1;
      local_20[1] = iVar9;
      UNLOCK();
      if (iVar9 == 0) {
        (**(code **)(*local_20 + 4))();
      }
      local_8._0_1_ = 0;
      if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58[0]);
      }
      local_18 = local_18 + 1;
    } while (local_18 < 0x28);
    local_44 = 0xf;
    local_48 = 0;
    local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
    FUN_004096a0("EF131.dds",9);
    local_8._0_1_ = 8;
    FUN_00500860(local_5c);
    local_8._0_1_ = 0;
    if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58[0]);
    }
    local_44 = 0xf;
    local_48 = 0;
    local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
    FUN_004096a0("EF069.dds",9);
    local_8._0_1_ = 9;
    FUN_00500860(local_5c);
    local_8._0_1_ = 0;
    if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58[0]);
    }
    local_44 = 0xf;
    local_48 = 0;
    local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
    FUN_004096a0("EF116.dds",9);
    local_8._0_1_ = 10;
    FUN_00500860(local_5c);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58[0]);
    }
    local_18 = 0;
    for (local_1c = 0;
        (uVar6 = local_18, uVar5 = local_1c, local_3c != 0 &&
        (local_1c < (uint)((local_38 - local_3c) / 0x1c))); local_1c = local_1c + 1) {
      FUN_009ecf20(0x10);
      if ((local_3c == 0) || ((uint)((local_38 - local_3c) / 0x1c) <= uVar5)) {
        FUN_004dd294();
      }
      if (*(uint *)(uVar6 + 0x18 + local_3c) < 0x10) {
        iVar9 = uVar6 + 4 + local_3c;
      }
      else {
        iVar9 = *(int *)(uVar6 + 4 + local_3c);
      }
      local_20 = (int *)FUN_00455150(iVar9);
      local_8._0_1_ = 0xb;
      local_28 = (int *)FUN_009bbd10(&local_20,1);
      piVar12 = local_20;
      if (local_28 != (int *)0x0) {
        LOCK();
        local_28[1] = local_28[1] + 1;
        UNLOCK();
      }
      local_8 = CONCAT31(local_8._1_3_,0xd);
      if (local_20 != (int *)0x0) {
        uVar2 = *(undefined2 *)((int)local_20 + -2);
        piVar15 = local_20 + -2;
        LOCK();
        iVar9 = *piVar15;
        *piVar15 = *piVar15 + -1;
        UNLOCK();
        if (iVar9 == 2) {
          DVar13 = GetCurrentThreadId();
          do {
            DVar14 = 0;
            LOCK();
            DVar7 = DVar13;
            if (DAT_00d5a270 != 0) {
              DVar14 = DAT_00d5a270;
              DVar7 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar7;
            UNLOCK();
          } while (DVar14 != 0);
          FUN_00455030(piVar12,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      piVar12 = local_28;
      if ((*(int *)local_28[9] == 0) ||
         (piVar15 = *(int **)(*(int *)local_28[9] + 8), piVar15 == (int *)0x0)) {
        piVar15 = (int *)0x0;
      }
      else {
        for (puVar8 = (undefined4 *)(**(code **)(*piVar15 + 8))(); puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)puVar8[1]) {
          if (puVar8 == &DAT_00d6fb84) {
            bVar4 = 1;
            goto LAB_008fa684;
          }
        }
        bVar4 = 0;
LAB_008fa684:
        piVar15 = (int *)(-(uint)bVar4 & (uint)piVar15);
      }
      if (piVar15 != (int *)0x0) {
        LOCK();
        piVar15[1] = piVar15[1] + 1;
        UNLOCK();
      }
      local_8._0_1_ = 0xe;
      local_30 = piVar15;
      if (piVar15 != (int *)0x0) {
        (**(code **)(*piVar15 + 0x50))();
        piVar3 = (int *)piVar15[0x11];
        if (piVar3 != (int *)0x0) {
          LOCK();
          piVar3[1] = piVar3[1] + 1;
          UNLOCK();
        }
        local_8._0_1_ = 0xf;
        local_2c = piVar3;
        local_24 = FUN_0046fec0(0,0,0,0);
        FUN_0084c690(&local_24);
        local_8._0_1_ = 0xe;
        if (piVar3 != (int *)0x0) {
          LOCK();
          iVar9 = piVar3[1] + -1;
          piVar3[1] = iVar9;
          UNLOCK();
          if (iVar9 == 0) {
            (**(code **)(*piVar3 + 4))();
          }
        }
      }
      FUN_009ecf70(DAT_00d4499c);
      local_8._0_1_ = 0xd;
      if (piVar15 != (int *)0x0) {
        LOCK();
        iVar9 = piVar15[1] + -1;
        piVar15[1] = iVar9;
        UNLOCK();
        if (iVar9 == 0) {
          (**(code **)(*piVar15 + 4))();
        }
      }
      local_8 = (uint)local_8._1_3_ << 8;
      piVar15 = piVar12 + 1;
      LOCK();
      iVar9 = *piVar15 + -1;
      *piVar15 = iVar9;
      UNLOCK();
      if (iVar9 == 0) {
        (**(code **)(*piVar12 + 4))();
      }
      local_18 = local_18 + 0x1c;
    }
    FUN_008f8a40();
    FUN_008f8050();
    if (local_3c != 0) {
      FUN_004fd590(local_3c,local_38,local_40,local_30);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008fa7b0 @ 008fa7b0 (642 bytes) ---

void __fastcall FUN_008fa7b0(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  short local_c;
  uint local_8;
  
  local_c = 0;
  if (*(char *)(param_1 + 0x135) == '\0') {
    local_c = 0x28;
  }
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar12 = &CSlot::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar2 = FUN_009c0700(local_8 + 0xfa1);
      iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\LotteryGoWnd.cpp",local_8 + 0xfa1);
      }
      else {
        sVar1 = local_c + (short)local_8;
        if ((sVar1 < *(short *)(param_1 + 0x148)) && (sVar1 < *(short *)(param_1 + 0x15c))) {
          iVar9 = (int)sVar1;
          piVar4 = (int *)FUN_00745a90(iVar9);
          if ((*piVar4 != 0) && (psVar5 = (short *)FUN_00809040(iVar9), *psVar5 != 0)) {
            puVar6 = (undefined4 *)FUN_00745a90(iVar9);
            FUN_006d40c0(iVar3,*puVar6);
            puVar7 = (undefined2 *)FUN_00809040(iVar9);
            FUN_009c39f0(*puVar7,0xffffff,0);
            puVar6 = (undefined4 *)FUN_00745a90(iVar9);
            *(undefined4 *)(iVar3 + 0x1c) = *puVar6;
            goto LAB_008fa8be;
          }
        }
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        FUN_006d1940(iVar3);
      }
    }
LAB_008fa8be:
    local_8 = local_8 + 1;
  } while (local_8 < 0x28);
  uVar8 = 0;
LAB_008fa8d2:
  do {
    iVar3 = *(int *)(param_1 + 0xf8);
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar3 >> 2) <= uVar8)) {
      FUN_008fa1b0();
      if (*(int *)(param_1 + 0x170) != 8) {
        *(undefined2 *)(param_1 + 0x176) = 0;
      }
      FUN_00636a20(*(undefined2 *)(param_1 + 0x176),*(undefined2 *)(param_1 + 0x174),1);
      return;
    }
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar3 >> 2) <= uVar8)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(param_1 + 0xf8);
    if (**(short **)(iVar3 + uVar8 * 4) < 0x28) {
      if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0xfc) - iVar3 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      iVar3 = **(short **)(*(int *)(param_1 + 0xf8) + uVar8 * 4) + 0xfa1;
      if (*(int *)(param_1 + 4) != 0) {
        uVar13 = 0;
        pTVar12 = &CSlot::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar2 = FUN_009c0700(iVar3);
        iVar9 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
        if (iVar9 != 0) {
          uVar2 = *(undefined4 *)(iVar9 + 0x1c);
          if ((*(int *)(param_1 + 0x128) == 0) ||
             ((uint)(*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 2) <= uVar8)) {
            FUN_004dd294();
          }
          *(undefined4 *)(*(int *)(param_1 + 0x128) + uVar8 * 4) = uVar2;
          uVar8 = uVar8 + 1;
          goto LAB_008fa8d2;
        }
        FUN_009bfc70("..\\LotteryGoWnd.cpp",iVar3);
      }
    }
    else {
      if ((*(int *)(param_1 + 0x128) == 0) ||
         ((uint)(*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x128) + uVar8 * 4) = 0;
    }
    uVar8 = uVar8 + 1;
  } while( true );
}



// --- FUN_008faa40 @ 008faa40 (1032 bytes) ---

uint __thiscall FUN_008faa40(int *param_1,int param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
  param_2 = iVar3;
  switch(iVar3) {
  case 0xbb9:
    if ((char)param_1[0x4d] == '\0') {
      local_1c = 0x3ea;
      local_18 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xbd,&local_1c);
    }
    break;
  case 0xbba:
    puVar6 = &local_48;
    local_48 = 0xd8;
    local_44 = 0xbd;
    local_40 = 0x3048;
    uVar10 = 0x48;
    goto LAB_008fad79;
  case 0xbbb:
    FUN_008f82f0();
    break;
  case 0xbbc:
    FUN_00638240();
    break;
  case 0xbbd:
    if ((char)param_1[0x4d] == '\0') {
      local_24 = 0x3ea;
      local_20 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xbd,&local_24);
    }
    break;
  case 0xbbe:
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x106);
    if (cVar2 == '\0') {
      (**(code **)(*DAT_00d76b9c + 8))(0x106);
      local_14 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x106,&local_14);
      iVar7 = (**(code **)(*param_1 + 0x20))();
      local_8 = *(undefined4 *)(iVar7 + 4);
      local_c = *(int *)(iVar7 + 8);
      if (DAT_00d71354 <= local_c) {
        uVar10 = FUN_006bc060(0x106,0,&CFrameWnd::RTTI_Type_Descriptor,
                              &CLotteryGoSpecialWnd::RTTI_Type_Descriptor,0);
        piVar4 = (int *)___RTDynamicCast(uVar10);
        piVar5 = (int *)(**(code **)(*param_1 + 0x20))();
        iVar3 = piVar5[2];
        iVar7 = *piVar5;
        piVar4 = (int *)(**(code **)(*piVar4 + 0x20))();
        local_30 = &local_c;
        local_c = local_c + ((*piVar4 - piVar4[2]) - (iVar3 - iVar7));
        local_34 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x106,&local_34);
        iVar3 = param_2;
        break;
      }
      local_28 = &local_c;
      local_2c = 0x48;
      puVar6 = &local_2c;
    }
    else {
      local_3c = 0x3ea;
      local_38 = (undefined4 *)0x1;
      puVar6 = &local_3c;
    }
    uVar10 = 0x106;
LAB_008fad79:
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar10,puVar6);
    break;
  case 0xbbf:
  case 0xbc0:
  case 0xbc1:
  case 0xbc2:
  case 0xbc3:
  case 0xbc4:
  case 0xbc5:
  case 0xbc6:
  case 0xbc7:
  case 0xbc8:
  case 0xbc9:
  case 0xbca:
  case 0xbcb:
  case 0xbcc:
  case 0xbcd:
  case 0xbce:
  case 0xbcf:
  case 0xbd0:
  case 0xbd1:
  case 0xbd2:
  case 0xbd3:
  case 0xbd4:
  case 0xbd5:
  case 0xbd6:
  case 0xbd7:
  case 0xbd8:
  case 0xbd9:
  case 0xbda:
  case 0xbdb:
  case 0xbdc:
  case 0xbdd:
  case 0xbde:
  case 0xbdf:
  case 0xbe0:
  case 0xbe1:
  case 0xbe2:
  case 0xbe3:
  case 0xbe4:
  case 0xbe5:
  case 0xbe6:
  case 0xbe7:
  case 0xbe8:
  case 0xbe9:
  case 0xbea:
  case 0xbeb:
  case 0xbec:
  case 0xbed:
  case 0xbee:
  case 0xbef:
  case 0xbf0:
  case 0xbf1:
  case 0xbf2:
  case 0xbf3:
  case 0xbf4:
  case 0xbf5:
  case 0xbf6:
  case 0xbf7:
  case 0xbf8:
  case 0xbf9:
  case 0xbfa:
  case 0xbfb:
  case 0xbfc:
  case 0xbfd:
  case 0xbfe:
  case 0xbff:
  case 0xc00:
  case 0xc01:
  case 0xc02:
  case 0xc03:
  case 0xc04:
  case 0xc05:
  case 0xc06:
  case 0xc07:
  case 0xc08:
  case 0xc09:
  case 0xc0a:
  case 0xc0b:
  case 0xc0c:
  case 0xc0d:
  case 0xc0e:
  case 0xc0f:
  case 0xc10:
  case 0xc11:
  case 0xc12:
  case 0xc13:
  case 0xc14:
  case 0xc15:
  case 0xc16:
  case 0xc17:
  case 0xc18:
  case 0xc19:
  case 0xc1a:
  case 0xc1b:
  case 0xc1d:
  case 0xc1e:
  case 0xc1f:
  case 0xc20:
  case 0xc21:
  case 0xc22:
  case 0xc23:
  case 0xc24:
  case 0xc25:
  case 0xc26:
  case 0xc27:
  case 0xc28:
  case 0xc29:
  case 0xc2a:
  case 0xc2b:
  case 0xc2c:
  case 0xc2d:
  case 0xc2e:
  case 0xc2f:
  case 0xc30:
  case 0xc31:
  case 0xc32:
  case 0xc33:
  case 0xc34:
  case 0xc35:
  case 0xc36:
  case 0xc37:
  case 0xc38:
  case 0xc39:
  case 0xc3a:
  case 0xc3b:
  case 0xc3c:
  case 0xc3d:
  case 0xc3e:
  case 0xc3f:
  case 0xc40:
  case 0xc41:
  case 0xc42:
  case 0xc43:
  case 0xc44:
  case 0xc45:
  case 0xc46:
  case 0xc47:
  case 0xc48:
  case 0xc49:
  case 0xc4a:
  case 0xc4b:
  case 0xc4c:
  case 0xc4d:
  case 0xc4e:
  case 0xc4f:
  case 0xc50:
  case 0xc51:
  case 0xc52:
  case 0xc53:
  case 0xc54:
  case 0xc55:
  case 0xc56:
  case 0xc57:
  case 0xc58:
  case 0xc59:
  case 0xc5a:
  case 0xc5b:
  case 0xc5c:
  case 0xc5d:
  case 0xc5e:
  case 0xc5f:
  case 0xc60:
  case 0xc61:
  case 0xc62:
  case 0xc63:
  case 0xc64:
  case 0xc65:
  case 0xc66:
  case 0xc67:
  case 0xc68:
  case 0xc69:
  case 0xc6a:
  case 0xc6b:
  case 0xc6c:
  case 0xc6d:
  case 0xc6e:
  case 0xc6f:
  case 0xc70:
  case 0xc71:
  case 0xc72:
  case 0xc73:
  case 0xc74:
  case 0xc75:
  case 0xc76:
  case 0xc77:
  case 0xc78:
  case 0xc79:
  case 0xc7a:
  case 0xc7b:
  case 0xc7c:
  case 0xc7d:
  case 0xc7e:
  case 0xc7f:
    break;
  case 0xc1c:
  case 0xc80:
    bVar9 = false;
    if ((char)param_1[0x4d] == '\0') {
      cVar2 = *(char *)((int)param_1 + 0x135);
      if (((cVar2 == '\0') || (bVar9 = iVar3 == 0xc80, cVar2 == '\0')) && (iVar3 == 0xc1c)) {
        bVar9 = true;
      }
      else if (!bVar9) goto LAB_008fab55;
      *(bool *)((int)param_1 + 0x135) = cVar2 == '\0';
    }
LAB_008fab55:
    cVar2 = FUN_006e3de0(&local_8,0xc1c,"..\\LotteryGoWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c0f00(*(char *)((int)param_1 + 0x135) != '\0');
      FUN_009c0fe0();
      iVar3 = param_2;
    }
    cVar2 = FUN_006e3de0(&local_8,0xc80,"..\\LotteryGoWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c0f00(*(char *)((int)param_1 + 0x135) == '\0');
      FUN_009c0fe0();
      iVar3 = param_2;
    }
    if (bVar9) {
      for (uVar8 = 0;
          (iVar3 = param_1[0x3e], iVar3 != 0 && (uVar8 < (uint)(param_1[0x3f] - iVar3 >> 2)));
          uVar8 = uVar8 + 1) {
        if ((iVar3 == 0) || ((uint)(param_1[0x3f] - iVar3 >> 2) <= uVar8)) {
          FUN_004dd294();
        }
        *(undefined4 *)(*(int *)(param_1[0x3e] + uVar8 * 4) + 4) = 0;
        if ((param_1[0x3e] == 0) || ((uint)(param_1[0x3f] - param_1[0x3e] >> 2) <= uVar8)) {
          FUN_004dd294();
        }
        puVar1 = *(undefined2 **)(param_1[0x3e] + uVar8 * 4);
        iVar3 = _rand();
        *puVar1 = (short)(iVar3 % 0x28);
      }
      FUN_008fa7b0();
      local_10 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x106,&local_10);
      iVar3 = param_2;
    }
    break;
  default:
    goto switchD_008faa6f_default;
  }
switchD_008faa6f_default:
  puVar6 = (undefined4 *)(iVar3 - 0xfa1);
  if (puVar6 < (undefined4 *)0x28) {
    param_2 = 0;
    puVar6 = (undefined4 *)FUN_006e3e40(&param_2,iVar3,"..\\LotteryGoWnd.cpp");
    iVar3 = param_2;
    if ((char)puVar6 != '\0') {
      local_38 = *(undefined4 **)(param_2 + 0x1c);
      local_3c = 0x101;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_3c);
      iVar7 = (**(code **)(*param_1 + 0x20))();
      local_30 = *(int **)(iVar7 + 4);
      local_34 = *(undefined4 *)(iVar7 + 8);
      local_38 = &local_34;
      local_3c = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_3c);
      puVar6 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x1c));
      if ((puVar6 != (undefined4 *)0x0) && ((puVar6[0x29] == 0x1d || (puVar6[0x29] == 0x3f)))) {
        puVar6 = (undefined4 *)FUN_006364d0(*puVar6);
      }
    }
  }
  return (uint)puVar6 & 0xffffff00;
}



// --- FUN_008faf30 @ 008faf30 (221 bytes) ---

undefined4 __thiscall FUN_008faf30(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3eb) {
    if (iVar1 == 0x3ea) {
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        FUN_009bca80(param_1,0);
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x106,&local_c);
        return 1;
      }
    }
    else {
      if (iVar1 == 0x166) {
        iVar1 = param_2[1];
        FUN_008f9440(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                     *(undefined4 *)(iVar1 + 0x18),*(undefined1 *)(iVar1 + 0x1c));
        return 1;
      }
      if (iVar1 == 0x3e9) {
        FUN_008f8870();
        FUN_008fa7b0();
        (**(code **)(*param_1 + 0x5c))(1);
        return 1;
      }
    }
  }
  else if ((iVar1 == 0x3ec) && ((char)param_1[0x4d] == '\0')) {
    FUN_008f8870();
    FUN_008fa7b0();
  }
  return 1;
}



// --- FUN_008fb010 @ 008fb010 (93 bytes) ---

int * FUN_008fb010(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)param_3[-1];
    param_3 = param_3 + -1;
    param_2 = param_2 + -1;
    if (piVar1 != (int *)*param_2) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      iVar2 = *param_2;
      *param_3 = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
    }
  } while (param_2 != param_1);
  return param_3;
}



// --- FUN_008fb070 @ 008fb070 (80 bytes) ---

void FUN_008fb070(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    do {
      piVar1 = (int *)*param_1;
      if (piVar1 != (int *)*param_3) {
        if (piVar1 != (int *)0x0) {
          LOCK();
          iVar2 = piVar1[1] + -1;
          piVar1[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        iVar2 = *param_3;
        *param_1 = iVar2;
        if (iVar2 != 0) {
          LOCK();
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          UNLOCK();
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_008fb0c0 @ 008fb0c0 (130 bytes) ---

void FUN_008fb0c0(int param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  local_8 = 2;
  puVar3 = (undefined2 *)(param_1 + 2);
  do {
    if (puVar3 == param_2) {
      return;
    }
    uVar6 = 0x7fff;
    uVar4 = _rand();
    uVar4 = uVar4 & 0x7fff;
    if (0x7fff < local_8) {
      do {
        if (uVar6 == 0xffffffff) break;
        uVar5 = _rand();
        uVar6 = uVar6 << 0xf | 0x7fff;
        uVar4 = uVar4 << 0xf | uVar5 & 0x7fff;
      } while (uVar6 < local_8);
    }
    uVar4 = uVar4 % local_8;
    uVar2 = *puVar3;
    local_8 = local_8 + 1;
    puVar1 = (undefined2 *)(param_1 + uVar4 * 2);
    *puVar3 = *puVar1;
    *puVar1 = uVar2;
    puVar3 = puVar3 + 1;
  } while( true );
}



// --- FUN_008fb150 @ 008fb150 (56 bytes) ---

void FUN_008fb150(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 != param_2) {
    do {
      if (param_3 != (int *)0x0) {
        iVar1 = *param_1;
        *param_3 = iVar1;
        if (iVar1 != 0) {
          LOCK();
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          UNLOCK();
        }
      }
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_008fb190 @ 008fb190 (56 bytes) ---

void FUN_008fb190(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (int *)0x0) {
        iVar1 = *param_3;
        *param_1 = iVar1;
        if (iVar1 != 0) {
          LOCK();
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          UNLOCK();
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_008fb1d0 @ 008fb1d0 (52 bytes) ---

void FUN_008fb1d0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    do {
      piVar1 = (int *)*param_1;
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_008fb210 @ 008fb210 (50 bytes) ---

int __thiscall FUN_008fb210(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008fb190(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 4;
}



// --- FUN_008fb250 @ 008fb250 (28 bytes) ---

void __thiscall FUN_008fb250(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008fb1d0(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_008fb270 @ 008fb270 (64 bytes) ---

void __fastcall FUN_008fb270(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_008fb1d0(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_008fb2c0 @ 008fb2c0 (137 bytes) ---

void __thiscall FUN_008fb2c0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 2 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 2;
  }
  FUN_00538790(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 4;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_008fb350 @ 008fb350 (30 bytes) ---

undefined4 __thiscall FUN_008fb350(undefined4 param_1,byte param_2)

{
  FUN_008f83e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008fb380 @ 008fb380 (127 bytes) ---

void __thiscall FUN_008fb380(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 2) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 2))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_008fb190(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 4;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_008fb2c0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_008fb400 @ 008fb400 (147 bytes) ---

undefined4 * __fastcall FUN_008fb400(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14728;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CProgressWnd::vftable;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  FUN_009c0290(0xba);
  FUN_009bf5a0();
  if (DAT_00d77748 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CProgressWnd!","UI.log",
                 "..\\ProgressWnd.cc",0x1e);
  }
  DAT_00d77748 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008fb4c0 @ 008fb4c0 (49 bytes) ---

void __fastcall FUN_008fb4c0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0xac);
  DVar2 = GetTickCount();
  iVar3 = DVar2 + (iVar1 - *(int *)(param_1 + 0xa8));
  if (iVar1 < iVar3) {
    iVar3 = iVar1;
  }
  FUN_009cdd40(iVar3);
  return;
}



// --- FUN_008fb500 @ 008fb500 (131 bytes) ---

undefined4 __thiscall FUN_008fb500(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_006d6dc0(param_1 + 0x29,50000,"..\\ProgressWnd.cc");
    if (cVar1 != '\0') {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
      local_c = ((*piVar2 - piVar2[2]) + DAT_00d71354) / 2;
      local_8 = (piVar2[1] - piVar2[3]) + -0x46 + DAT_00d71358;
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
      return 1;
    }
  }
  return 0;
}



// --- FUN_008fb590 @ 008fb590 (98 bytes) ---

undefined4 __thiscall FUN_008fb590(int param_1,int *param_2)

{
  DWORD DVar1;
  int iVar2;
  
  if (*param_2 == 0x162) {
    iVar2 = *(int *)(param_2[1] + 0x18) * 1000;
    *(int *)(param_1 + 0xac) = iVar2;
    DVar1 = GetTickCount();
    *(DWORD *)(param_1 + 0xa8) = DVar1 + iVar2;
    FUN_009cd770(iVar2);
  }
  else if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_008fb600 @ 008fb600 (46 bytes) ---

undefined4 * __thiscall FUN_008fb600(undefined4 *param_1,byte param_2)

{
  DAT_00d77748 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008fb640 @ 008fb640 (24 bytes) ---

undefined4 * __fastcall FUN_008fb640(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CCheckToKusoCombineDlg::vftable;
  DAT_00d7775c = param_1;
  return param_1;
}



// --- FUN_008fb680 @ 008fb680 (12 bytes) ---

undefined1 __fastcall FUN_008fb680(int param_1)

{
  *(undefined1 *)(param_1 + 200) = 0;
  return 0;
}



// --- FUN_008fb690 @ 008fb690 (130 bytes) ---

undefined2 FUN_008fb690(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0;
  switch(param_1) {
  case 0x13:
    uVar2 = 0xd1;
    break;
  case 0x14:
    uVar2 = 0xd2;
    break;
  case 0x15:
    uVar2 = 0xd3;
    break;
  case 0x16:
    uVar2 = 0xd4;
    break;
  case 0x17:
    uVar2 = 0xd5;
    break;
  case 0x18:
    uVar2 = 0xd6;
    break;
  case 0x19:
    uVar2 = 0xd7;
    break;
  case 0x1a:
    uVar2 = 0xd8;
    break;
  case 0x1b:
    uVar2 = 0xd9;
    break;
  case 0x1c:
    uVar2 = 0xda;
    break;
  case 0x1d:
    uVar2 = 0xdb;
    break;
  case 0x1e:
    uVar2 = 0xdc;
    break;
  default:
    goto switchD_008fb6a0_default;
  }
  (**(code **)(*DAT_00d7c4e4 + 100))(uVar2);
  uVar1 = FUN_004dcc30();
switchD_008fb6a0_default:
  return uVar1;
}



// --- FUN_008fb750 @ 008fb750 (90 bytes) ---

undefined4 __thiscall FUN_008fb750(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 2000) {
    iVar1 = *(int *)(param_1 + 0xa4);
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    iVar2 = iVar2 - *(int *)(iVar1 + 0x50);
    if (iVar2 < param_3) {
      param_3 = iVar2;
    }
    param_3 = param_3 - *(int *)(iVar1 + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
    }
  }
  return 1;
}



// --- FUN_008fb7b0 @ 008fb7b0 (130 bytes) ---

void __fastcall FUN_008fb7b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  if (*(int *)(iVar1 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0xa4) + 0x50);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  if (iVar2 < iVar4) {
    iVar4 = iVar2;
  }
  iVar3 = *(int *)(iVar1 + 0x58);
  if (iVar2 - iVar4 < *(int *)(iVar1 + 0x58)) {
    iVar3 = iVar2 - iVar4;
  }
  FUN_009d3f30(iVar2);
  FUN_009d3f70(0);
  FUN_009d4070(iVar4);
  FUN_009d3fb0(iVar3);
  FUN_009d42e0();
  return;
}



// --- FUN_008fb840 @ 008fb840 (98 bytes) ---

undefined4 __thiscall FUN_008fb840(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if ((iVar1 == 2000) || (iVar1 == 5000)) {
    if (0 < param_2) {
      FUN_009c77b0(param_2);
      FUN_008fb7b0();
      return 1;
    }
    FUN_009c7b70(-param_2);
    FUN_008fb7b0();
  }
  return 1;
}



// --- FUN_008fb8b0 @ 008fb8b0 (98 bytes) ---

undefined4 __fastcall FUN_008fb8b0(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_008a7e30(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0xb0);
  if ((local_c == 0) || (local_c != param_1 + 0xac)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(local_8 + 0x10);
  }
  return 0;
}



