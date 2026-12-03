// === GrandFantasia.exe FULL DECOMPILE batch_0379.c (funcs 15121..15160 / 52225) ===

// --- FUN_007b1850 @ 007b1850 (44 bytes) ---

void __fastcall FUN_007b1850(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = COptimizeRecommendedEventsWnd::CCheckWnd::vftable;
  iVar1 = FUN_006bc060(0xce);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x100) = 0;
  }
  FUN_009ce120();
  return;
}



// --- FUN_007b1880 @ 007b1880 (1131 bytes) ---

void __fastcall FUN_007b1880(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 ****ppppuVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07ec0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_30 = param_1;
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),32000,0x27d,"..\\OptimizeRecommendedEventsWnd.cpp");
  iVar1 = FUN_00604210();
  if (*(char *)(iVar1 + 0x1439) < 1) {
    local_2c = 6;
  }
  else {
    local_2c = (ushort)(short)*(char *)(iVar1 + 0x1439) - 1;
  }
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x38))(1);
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d01,
               (-(uint)(*(int *)(param_1 + 0xd0) != 3) & 0x40) + 0x32a9,
               "..\\OptimizeRecommendedEventsWnd.cpp");
  local_14 = 0;
  local_24 = 0;
  local_20 = 21000;
  do {
    iVar1 = local_20;
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar2 = FUN_009c0700(local_20);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",iVar1);
      }
      else {
        uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x32fb);
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        FUN_004095b0(uVar2,0,0xffffffff);
        local_8 = 0;
        (**(code **)(*DAT_00d7c4e4 + 100))(local_14 + 299);
        uVar2 = FUN_004dcc30();
        FUN_004ff500(local_54,&DAT_00c48228,uVar2);
        ppppuVar4 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar4 = local_50;
        }
        (**(code **)(*piVar3 + 0x48))(ppppuVar4,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        iVar1 = local_20;
      }
    }
    iVar1 = iVar1 + 29000;
    local_18 = 0;
    local_1c = 0;
    do {
      local_34 = iVar1;
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CSlot::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar2 = FUN_009c0700(iVar1);
        local_28 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
        if (local_28 == 0) {
          FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",iVar1);
          local_34 = iVar1;
        }
        else {
          local_38 = DAT_00d7c4e4;
          if ((DAT_00d770a4 == 0) || ((uint)(DAT_00d770a8 - DAT_00d770a4 >> 4) < 2)) {
            FUN_004dd294();
          }
          uVar7 = (uint)(short)local_2c;
          piVar3 = (int *)(DAT_00d770a4 + 0x14);
          if ((*(int *)(DAT_00d770a4 + 0x14) == 0) ||
             ((uint)(*(int *)(DAT_00d770a4 + 0x18) - *(int *)(DAT_00d770a4 + 0x14) >> 4) <= uVar7))
          {
            FUN_004dd294();
          }
          iVar1 = uVar7 * 0x10 + *piVar3;
          if ((*(int *)(iVar1 + 4) == 0) ||
             ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 4) <= local_14)) {
            FUN_004dd294();
          }
          iVar1 = *(int *)(iVar1 + 4) + local_24;
          if ((*(int *)(iVar1 + 4) == 0) ||
             ((uint)((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0xc) <= local_18)) {
            FUN_004dd294();
          }
          puVar5 = (undefined4 *)
                   (**(code **)(*local_38 + 0x18))(*(undefined4 *)(*(int *)(iVar1 + 4) + local_1c));
          iVar1 = local_28;
          if (puVar5 == (undefined4 *)0x0) {
            *(undefined4 *)(local_28 + 0x1c) = 0xffffffff;
            FUN_006d1940(local_28);
          }
          else {
            FUN_006d40c0(local_28,*puVar5);
            *(uint *)(iVar1 + 0x1c) = local_14 << 0x10 | local_18;
          }
          if (((local_14 == *(uint *)(local_30 + 0xc4)) &&
              (iVar1 = *(int *)(local_30 + 0xbc), -1 < iVar1)) && (local_18 == iVar1 % 5)) {
            uVar6 = iVar1 / 5 & 0xffffff00;
          }
          else {
            uVar6 = 1;
          }
          FUN_009c2280(uVar6,0);
          FUN_009c3970(0,0xffffffff);
          if ((DAT_00d770a4 == 0) || ((uint)(DAT_00d770a8 - DAT_00d770a4 >> 4) < 2)) {
            FUN_004dd294();
          }
          piVar3 = (int *)(DAT_00d770a4 + 0x14);
          if ((*(int *)(DAT_00d770a4 + 0x14) == 0) ||
             ((uint)(*(int *)(DAT_00d770a4 + 0x18) - *(int *)(DAT_00d770a4 + 0x14) >> 4) <= uVar7))
          {
            FUN_004dd294();
          }
          iVar1 = uVar7 * 0x10 + *piVar3;
          if ((*(int *)(iVar1 + 4) == 0) ||
             ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 4) <= local_14)) {
            FUN_004dd294();
          }
          iVar1 = *(int *)(iVar1 + 4) + local_24;
          if ((*(int *)(iVar1 + 4) == 0) ||
             ((uint)((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0xc) <= local_18)) {
            FUN_004dd294();
          }
          FUN_009c39f0(*(undefined2 *)(local_1c + 8 + *(int *)(iVar1 + 4)),0xffffff,0);
          param_1 = local_30;
        }
      }
      local_18 = local_18 + 1;
      local_1c = local_1c + 0xc;
      iVar1 = local_34 + 1;
    } while (local_1c < 0x3c);
    local_14 = local_14 + 1;
    local_24 = local_24 + 0x10;
    local_20 = local_20 + 1000;
    local_34 = iVar1;
  } while (local_20 < 26000);
  FUN_009c0f00(-(*(int *)(param_1 + 0xd0) != 3) & 3);
  if (((*(int *)(param_1 + 0xd0) == 1) || (*(int *)(param_1 + 0xd0) == 2)) ||
     (3 < *(int *)(param_1 + 0xc4))) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  FUN_009c0f00(uVar2);
  ExceptionList = local_10;
  return;
}



// --- FUN_007b1cf0 @ 007b1cf0 (1043 bytes) ---

void __fastcall FUN_007b1cf0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 ****ppppuVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_58 [4];
  undefined4 ***local_54 [4];
  undefined4 local_44;
  uint local_40;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07ed2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24 = param_1;
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),32000,0x32f0,"..\\OptimizeRecommendedEventsWnd.cpp");
  iVar2 = FUN_00604210();
  if (*(char *)(iVar2 + 0x1439) < 1) {
    local_2c = 6;
  }
  else {
    local_2c = (ushort)(short)*(char *)(iVar2 + 0x1439) - 1;
  }
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x38))(0);
  local_14 = 0;
  local_20 = 0;
  local_34 = 21000;
  do {
    iVar2 = local_34;
    if (*(int *)(param_1 + 4) != 0) {
      uVar12 = 0;
      pTVar11 = &CText::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar3 = FUN_009c0700(local_34);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",iVar2);
      }
      else {
        uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x32fb);
        local_40 = 0xf;
        local_44 = 0;
        local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
        FUN_004095b0(uVar3,0,0xffffffff);
        local_8 = 0;
        (**(code **)(*DAT_00d7c4e4 + 100))(local_14 + 0x126);
        uVar3 = FUN_004dcc30();
        FUN_004ff500(local_58,&DAT_00c48228,uVar3);
        ppppuVar5 = (undefined4 ****)local_54[0];
        if (local_40 < 0x10) {
          ppppuVar5 = local_54;
        }
        (**(code **)(*piVar4 + 0x48))(ppppuVar5,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_54[0]);
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
      }
    }
    local_18 = 0;
    local_1c = 0;
    iVar7 = iVar2 + 29000;
    do {
      local_30 = iVar7;
      if (*(int *)(local_24 + 4) != 0) {
        uVar12 = 0;
        pTVar11 = &CSlot::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar3 = FUN_009c0700(iVar7);
        local_28 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
        if (local_28 == 0) {
          FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",iVar7);
          local_30 = iVar7;
        }
        else {
          local_38 = DAT_00d7c4e4;
          if ((DAT_00d770a4 == 0) || (DAT_00d770a8 - DAT_00d770a4 >> 4 == 0)) {
            FUN_004dd294();
          }
          uVar8 = (uint)(short)local_2c;
          piVar4 = (int *)(DAT_00d770a4 + 4);
          if ((*(int *)(DAT_00d770a4 + 4) == 0) ||
             ((uint)(*(int *)(DAT_00d770a4 + 8) - *(int *)(DAT_00d770a4 + 4) >> 4) <= uVar8)) {
            FUN_004dd294();
          }
          iVar2 = uVar8 * 0x10 + *piVar4;
          if ((*(int *)(iVar2 + 4) == 0) ||
             ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 4) <= local_14)) {
            FUN_004dd294();
          }
          iVar2 = *(int *)(iVar2 + 4) + local_20;
          if ((*(int *)(iVar2 + 4) == 0) ||
             ((uint)((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0xc) <= local_18)) {
            FUN_004dd294();
          }
          puVar6 = (undefined4 *)
                   (**(code **)(*local_38 + 0x18))(*(undefined4 *)(*(int *)(iVar2 + 4) + local_1c));
          iVar2 = local_28;
          if (puVar6 == (undefined4 *)0x0) {
            FUN_006d1940(local_28);
            *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
          }
          else {
            FUN_006d40c0(local_28,*puVar6);
            *(uint *)(iVar2 + 0x1c) = local_14 << 0x10 | local_18;
          }
          if ((*(int *)(local_24 + 0xa8) < 0) ||
             (*(int *)(local_24 + 0xa8) != *(int *)(iVar2 + 0x1c))) {
            uVar9 = 0xffffffff;
            uVar3 = 0;
          }
          else {
            uVar9 = 1;
            uVar3 = 1;
          }
          FUN_009c3970(uVar3,uVar9);
          FUN_009c2280(0,0);
          if ((DAT_00d770a4 == 0) || (DAT_00d770a8 - DAT_00d770a4 >> 4 == 0)) {
            FUN_004dd294();
          }
          piVar4 = (int *)(DAT_00d770a4 + 4);
          if ((*(int *)(DAT_00d770a4 + 4) == 0) ||
             ((uint)(*(int *)(DAT_00d770a4 + 8) - *(int *)(DAT_00d770a4 + 4) >> 4) <= uVar8)) {
            FUN_004dd294();
          }
          iVar2 = uVar8 * 0x10 + *piVar4;
          if ((*(int *)(iVar2 + 4) == 0) ||
             ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 4) <= local_14)) {
            FUN_004dd294();
          }
          iVar2 = *(int *)(iVar2 + 4) + local_20;
          if ((*(int *)(iVar2 + 4) == 0) ||
             ((uint)((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0xc) <= local_18)) {
            FUN_004dd294();
          }
          FUN_009c39f0(*(undefined2 *)(local_1c + 8 + *(int *)(iVar2 + 4)),0xffffff,0);
          iVar2 = local_34;
        }
      }
      iVar1 = local_24;
      local_18 = local_18 + 1;
      local_1c = local_1c + 0xc;
      iVar7 = local_30 + 1;
    } while (local_1c < 0x3c);
    local_14 = local_14 + 1;
    local_20 = local_20 + 0x10;
    local_34 = iVar2 + 1000;
    param_1 = local_24;
    local_30 = iVar7;
  } while (local_34 < 26000);
  if (*(int **)(local_24 + 0xd4) != (int *)0x0) {
    (**(code **)(**(int **)(local_24 + 0xd4) + 0xa4))();
  }
  *(undefined4 *)(iVar1 + 0xd4) = 0;
  FUN_009c0f00((-(uint)(*(int *)(iVar1 + 0xd0) != 1) & 0xfffffffd) + 3);
  ExceptionList = local_10;
  return;
}



// --- FUN_007b2110 @ 007b2110 (359 bytes) ---

void __fastcall FUN_007b2110(int param_1)

{
  ushort uVar1;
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
    uVar2 = FUN_009c0700(0x4e23);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",0x4e23);
    }
    else {
      iVar4 = FUN_00604210();
      uVar1 = *(ushort *)(iVar4 + 0x143a);
      if ((short)uVar1 < 0) {
        uVar1 = uVar1 ^ 0x8000;
      }
      iVar4 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c9746c,(int)(short)uVar1,DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(31000);
    iVar4 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",31000);
    }
    else {
      FUN_009c0f00(*(int *)(param_1 + 0xa4) == 0);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x7919);
    iVar4 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",0x7919);
    }
    else {
      FUN_009c0f00(*(int *)(param_1 + 0xa4) == 1);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_007b1880();
    return;
  }
  FUN_007b1cf0();
  return;
}



// --- FUN_007b2280 @ 007b2280 (185 bytes) ---

undefined4 FUN_007b2280(undefined4 param_1)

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



// --- FUN_007b2340 @ 007b2340 (157 bytes) ---

undefined4 __thiscall FUN_007b2340(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 0x174) {
    iVar1 = param_2[1];
    FUN_007b04e0(*(undefined4 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0x14),
                 *(undefined2 *)(iVar1 + 0x16),*(undefined2 *)(iVar1 + 0x18));
  }
  else {
    if (iVar1 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar1 != 0x3ec) {
      return 1;
    }
    iVar1 = FUN_00604210();
    if (*(int *)(iVar1 + 0x144c) == 0) {
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 0xbc) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xac) = 0;
      *(undefined2 *)(param_1 + 0xb4) = 0;
      *(undefined4 *)(param_1 + 0xd0) = 0;
      FUN_007b2110();
      return 1;
    }
  }
  FUN_007b2110();
  return 1;
}



// --- FUN_007b23e0 @ 007b23e0 (569 bytes) ---

void __thiscall FUN_007b23e0(int param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c07eef;
  local_10 = ExceptionList;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  local_8 = 0;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xf0))(*(undefined4 *)(param_1 + 0xac));
    if (iVar2 == 0) goto LAB_007b25f7;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x10));
    if (iVar3 == 0) goto LAB_007b25f7;
    uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))((-(uint)(param_3 != '\0') & 0xfffffffa) + 0x32fd);
    FUN_004095b0(uVar4,0,0xffffffff);
    if (*(uint *)(iVar3 + 0xa0) < 0x10) {
      iVar3 = iVar3 + 0x8c;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x8c);
    }
    FUN_004ff500(local_34,"%s,%hu",iVar3,*(undefined2 *)(iVar2 + 0x18));
  }
  else {
    ExceptionList = &local_10;
    uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))
                      ((-(uint)(*(int *)(param_1 + 0xd0) != 3) & 0xffffffd0) + 0x332c);
    FUN_004095b0(uVar4,0,0xffffffff);
    (**(code **)(*DAT_00d7c4e4 + 100))(*(short *)(param_1 + 0xb4) + 299);
    uVar4 = FUN_004dcc30();
    FUN_004ff500(local_34,&DAT_00c48228,uVar4);
  }
  if (*(int *)(param_1 + 0xd4) == 0) {
    puVar5 = (undefined4 *)FUN_00401370(0xd8);
    local_8._0_1_ = 1;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_009ce420();
      *puVar5 = CREStarRewardListWnd::CConvertCheckWnd::vftable;
      puVar5[0x34] = param_2;
    }
    local_8 = (uint)local_8._1_3_ << 8;
    *(undefined4 **)(param_1 + 0xd4) = puVar5;
    if (puVar5 != (undefined4 *)0x0) {
      local_18 = 0;
      local_14 = 0;
      cVar1 = FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
      if (cVar1 == '\0') {
        (**(code **)(**(int **)(param_1 + 0xd4) + 0xa4))();
        *(undefined4 *)(param_1 + 0xd4) = 0;
      }
      else {
        iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          iVar2 = iVar2 + 4;
        }
        else {
          iVar2 = *(int *)(iVar2 + 4);
        }
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_009ce5a0(iVar2,iVar3,0);
        FUN_009ce170();
      }
    }
  }
LAB_007b25f7:
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007b2620 @ 007b2620 (448 bytes) ---

void __thiscall FUN_007b2620(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c07f0c;
  local_10 = ExceptionList;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xf0))(param_2);
  if ((iVar2 != 0) &&
     (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x10)), iVar3 != 0)) {
    uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x32fd);
    FUN_004095b0(uVar4,0,0xffffffff);
    if (*(uint *)(iVar3 + 0xa0) < 0x10) {
      iVar3 = iVar3 + 0x8c;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x8c);
    }
    FUN_004ff500(local_34,"%s,%hu",iVar3,*(undefined2 *)(iVar2 + 0x18));
    if (*(int *)(param_1 + 0xd8) == 0) {
      local_14 = FUN_00401370(0xd8);
      local_8._0_1_ = 1;
      if (local_14 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_007b0330(param_2);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      *(int *)(param_1 + 0xd8) = iVar2;
      if (iVar2 != 0) {
        local_18 = 0;
        local_14 = 0;
        cVar1 = FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
        if (cVar1 == '\0') {
          (**(code **)(**(int **)(param_1 + 0xd8) + 0xa4))();
          *(undefined4 *)(param_1 + 0xd8) = 0;
        }
        else {
          uVar4 = FUN_005f96d0(0x127);
          uVar5 = FUN_005f96d0(0x24f);
          FUN_009ce5a0(uVar4,uVar5,0);
          FUN_009ce170();
        }
      }
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0xd8) + 0xd0) = param_2;
      FUN_009cf090(local_34);
    }
  }
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_007b27f0 @ 007b27f0 (822 bytes) ---

void __thiscall FUN_007b27f0(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 extraout_ECX;
  undefined8 uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  char local_7c;
  undefined1 local_7b [63];
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  int local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07f1e;
  local_10 = ExceptionList;
  param_2 = param_2 * 1000;
  ExceptionList = &local_10;
  local_18 = FUN_007b0a00(param_3);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x32e6);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar2 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar2 + 4);
  }
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  pcVar3 = pcVar7;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar3 - (int)(pcVar7 + 1));
  local_8 = 0;
  FUN_004ff500(local_3c,&DAT_00c48228,param_3 + 1);
  iVar2 = param_2 + 0x2afa;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CEdit::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(iVar2);
    iVar5 = ___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",iVar2);
    }
    else {
      FUN_009c98d0(local_3c);
    }
  }
  local_7c = '\0';
  _memset(local_7b,0,0x3f);
  uVar8 = __alldvrm(local_18,10000,0);
  local_20 = extraout_ECX;
  local_1c = iVar2;
  _sprintf_s(&local_7c,0x40,"%lld",(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(param_2 + 0x2b0c);
    piVar6 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",param_2 + 0x2b0c);
    }
    else {
      (**(code **)(*piVar6 + 0x48))(&local_7c,DAT_00d44290,1);
    }
  }
  uVar8 = __alldiv(local_20,local_1c,100,0);
  _sprintf_s(&local_7c,0x40,"%lld",(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(param_2 + 0x2b0d);
    piVar6 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",param_2 + 0x2b0d);
    }
    else {
      (**(code **)(*piVar6 + 0x48))(&local_7c,DAT_00d44290,1);
    }
  }
  uVar8 = __allrem(local_18,100,0);
  _sprintf_s(&local_7c,0x40,"%lld",(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(param_2 + 0x2b0e);
    piVar6 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",param_2 + 0x2b0e);
    }
    else {
      (**(code **)(*piVar6 + 0x48))(&local_7c,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(param_2 + 0x2b5c);
    piVar6 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",param_2 + 0x2b5c);
    }
    else {
      iVar2 = *piVar6;
      iVar5 = FUN_00604210();
      (**(code **)(iVar2 + 0x38))(*(short *)(iVar5 + 0x1448) != param_3);
    }
  }
  if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007b2b30 @ 007b2b30 (214 bytes) ---

char __thiscall FUN_007b2b30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07f30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0("ComboBox.xml",0xc);
  local_8 = 0;
  cVar1 = FUN_009bc870(local_2c,param_1,0);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_009ecf70(DAT_00d4499c);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x30) = 1;
    FUN_00992c30(param_4);
    (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
  }
  ExceptionList = local_10;
  return cVar1;
}



// --- FUN_007b2c10 @ 007b2c10 (190 bytes) ---

undefined4 FUN_007b2c10(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_3 == *(int *)(param_4 + 4)) {
    if (param_3 == 1) {
      param_1 = 0;
      cVar1 = FUN_006e3e40(&param_1,param_2,"..\\OptimizeRecommendedEventsWnd.cpp");
      if ((cVar1 != '\0') && (0 < *(int *)(param_1 + 0x1c))) {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(int *)(param_1 + 0x1c));
        if (0xf < *(uint *)(iVar3 + 0x44)) {
          FUN_005000d0(*(undefined4 *)(iVar3 + 0x30));
          return 1;
        }
        FUN_005000d0(iVar3 + 0x30);
        return 1;
      }
    }
    else {
      if (param_3 == 2) {
        uVar2 = FUN_007b11c0(param_1,param_2,2,param_4);
        return uVar2;
      }
      if (param_3 == 4) {
        uVar2 = FUN_007b1150(param_1,param_2,4,param_4);
        return uVar2;
      }
    }
  }
  return 0;
}



// --- FUN_007b2cd0 @ 007b2cd0 (114 bytes) ---

void FUN_007b2cd0(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0:
    uVar1 = 0x2653;
    break;
  case 1:
    uVar1 = 0x264d;
    break;
  case 2:
    uVar1 = 0x264e;
    break;
  case 3:
    uVar1 = 0x264f;
    break;
  case 4:
    uVar1 = 0x2650;
    break;
  case 5:
    uVar1 = 0x2651;
    break;
  case 6:
    uVar1 = 0x2652;
    break;
  case 7:
    uVar1 = 0x2654;
    break;
  case 8:
    uVar1 = 0x2655;
    break;
  case 0xffff:
    uVar1 = 0x2cb2;
    break;
  default:
    goto switchD_007b2cdf_default;
  }
  uVar1 = FUN_005f96d0(uVar1);
  FUN_005000d0(uVar1);
switchD_007b2cdf_default:
  return;
}



// --- FUN_007b2d70 @ 007b2d70 (3123 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007b2d70(int param_1)

{
  ushort uVar1;
  DWORD DVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  DWORD DVar8;
  DWORD DVar9;
  short sVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  undefined1 local_70 [4];
  undefined4 ***local_6c [4];
  undefined4 local_5c;
  uint local_58;
  int local_54;
  int local_50;
  uint local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  DWORD local_38;
  int local_34;
  int local_30;
  uint local_2c;
  DWORD local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07f70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  local_2c = iVar4;
  FUN_009c0f00(0);
  FUN_009c0f00(1);
  FUN_009c0fe0();
  FUN_009c0f00(0);
  FUN_009c0fe0();
  FUN_009c0f00(0);
  FUN_009c0fe0();
  *(undefined4 *)(param_1 + 0xcc) = 0;
  local_58 = 0xf;
  local_5c = 0;
  local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
  cVar3 = *(char *)(iVar4 + 0x1439);
  local_8 = 0;
  FUN_007b2cd0(local_70,*(undefined2 *)(param_1 + 200));
  uVar1 = *(ushort *)(param_1 + 200);
  bVar13 = uVar1 != 0xffff;
  if (bVar13) {
    *(bool *)(param_1 + 0x104) = uVar1 == (short)cVar3;
  }
  else {
    *(undefined1 *)(param_1 + 0x104) = 1;
    uVar1 = (short)cVar3;
  }
  local_14 = (uint)uVar1;
  FUN_009c0f00(!bVar13);
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CText::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar5 = FUN_009c0700(0x7919);
    iVar4 = ___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xa4) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",0x7919);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      ppppuVar6 = (undefined4 ****)local_6c[0];
      if (local_58 < 0x10) {
        ppppuVar6 = local_6c;
      }
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x48))(ppppuVar6,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CText::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar5 = FUN_009c0700(0x7d01);
    iVar4 = ___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xa4) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",0x7d01);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      if (*(char *)(param_1 + 0x104) == '\0') {
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x48))(&DAT_00c9e2fc,DAT_00d44290,1);
      }
      else {
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        local_24 = 0;
        do {
          uVar11 = local_14;
          sVar10 = (short)local_14;
          if ((*(int *)(param_1 + 0xd8) == 0) ||
             ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 4) <= (uint)(int)sVar10)
             ) {
            FUN_004dd294();
          }
          iVar4 = sVar10 * 0x10 + *(int *)(param_1 + 0xd8);
          if ((*(int *)(iVar4 + 4) == 0) ||
             ((uint)((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0xc) <= local_20)) {
            FUN_004dd294();
          }
          local_1c = *(int *)(iVar4 + 4) + local_24;
          local_18 = **(int **)(local_1c + 4);
          while( true ) {
            if ((*(int *)(param_1 + 0xd8) == 0) ||
               ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 4) <=
                (uint)(int)(short)uVar11)) {
              FUN_004dd294();
            }
            iVar4 = (short)uVar11 * 0x10 + *(int *)(param_1 + 0xd8);
            if ((*(int *)(iVar4 + 4) == 0) ||
               ((uint)((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0xc) <= local_20)) {
              FUN_004dd294();
            }
            iVar12 = *(int *)(iVar4 + 4) + local_24;
            iVar4 = *(int *)(iVar12 + 4);
            if ((local_1c == 0) || (local_1c != iVar12)) {
              FUN_004dd294();
            }
            if (local_18 == iVar4) break;
            if (local_1c == 0) {
              FUN_004dd294();
            }
            if (local_18 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            cVar3 = FUN_00680470(*(undefined2 *)(local_18 + 0xc),0xffffffff);
            if (cVar3 != '\0') {
              local_28 = local_28 + 1;
            }
            FUN_00b36cd0();
            uVar11 = local_14;
          }
          if ((*(int *)(param_1 + 0xd8) == 0) ||
             ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 4) <=
              (uint)(int)(short)local_14)) {
            FUN_004dd294();
          }
          iVar4 = (short)local_14 * 0x10 + *(int *)(param_1 + 0xd8);
          if ((*(int *)(iVar4 + 4) == 0) ||
             ((uint)((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0xc) <= local_20)) {
            FUN_004dd294();
          }
          local_30 = local_30 + *(int *)(*(int *)(iVar4 + 4) + 8 + local_24);
          local_20 = local_20 + 1;
          local_24 = local_24 + 0xc;
        } while (local_24 < 0x3c);
        if (local_30 == 0) {
          iVar4 = **(int **)(param_1 + 0xa4);
          uVar5 = FUN_004fea80(&DAT_00c9e300,DAT_00d44290,1);
          (**(code **)(iVar4 + 0x48))(uVar5);
        }
        else {
          iVar4 = **(int **)(param_1 + 0xa4);
          uVar5 = FUN_004dcc30(DAT_00d44290);
          uVar5 = FUN_004fea80(&DAT_00c9e304,uVar5);
          (**(code **)(iVar4 + 0x48))(uVar5);
        }
      }
    }
  }
  local_14 = (uint)(short)local_14;
  local_20 = 4;
  local_24 = 0x30;
  local_34 = 0xa1b8;
  iVar4 = local_50;
  do {
    local_50 = iVar4;
    iVar4 = local_34;
    if ((*(int *)(param_1 + 0xd8) == 0) ||
       ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 4) <= local_14)) {
      FUN_004dd294();
    }
    iVar12 = local_14 * 0x10 + *(int *)(param_1 + 0xd8);
    if ((*(int *)(iVar12 + 4) == 0) ||
       ((uint)((*(int *)(iVar12 + 8) - *(int *)(iVar12 + 4)) / 0xc) <= local_20)) {
      FUN_004dd294();
    }
    local_1c = *(int *)(iVar12 + 4) + local_24;
    local_18 = **(int **)(local_1c + 4);
    local_50 = 5;
    do {
      local_54 = iVar4;
      if (*(int *)(param_1 + 4) != 0) {
        uVar17 = 0;
        pTVar16 = &CSlot::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar5 = FUN_009c0700(iVar4);
        iVar12 = ___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
        *(int *)(param_1 + 0xa8) = iVar12;
        if (iVar12 == 0) {
          FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",iVar4);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          if ((*(int *)(param_1 + 0xd8) == 0) ||
             ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 4) <= local_14)) {
            FUN_004dd294();
          }
          iVar4 = local_14 * 0x10 + *(int *)(param_1 + 0xd8);
          if ((*(int *)(iVar4 + 4) == 0) ||
             ((uint)((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0xc) <= local_20)) {
            FUN_004dd294();
          }
          iVar12 = *(int *)(iVar4 + 4) + local_24;
          iVar4 = *(int *)(iVar12 + 4);
          if ((local_1c == 0) || (local_1c != iVar12)) {
            FUN_004dd294();
          }
          if (local_18 == iVar4) {
            FUN_009ecf20(0xd);
            local_28 = FUN_00455150("uiobj12.dds");
            local_8._0_1_ = 1;
            uVar5 = FUN_009bbd10(&local_28,1);
            local_8._0_1_ = 0;
            local_38 = local_28;
            if (local_28 != 0) {
              local_4c = (uint)*(ushort *)(local_28 - 2);
              piVar7 = (int *)(local_28 - 8);
              LOCK();
              iVar4 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar4 == 2) {
                DVar8 = GetCurrentThreadId();
                do {
                  DVar9 = 0;
                  LOCK();
                  DVar2 = DVar8;
                  if (DAT_00d5a270 != 0) {
                    DVar9 = DAT_00d5a270;
                    DVar2 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = DVar2;
                  UNLOCK();
                } while (DVar9 != 0);
                FUN_00455030(local_38,local_4c);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            FUN_009c4920(uVar5);
            uVar5 = FUN_009d7950(_DAT_00c9e2f0,_DAT_00c9e2f4,_DAT_00c9e2f8,_DAT_00c93dc0);
            local_8._0_1_ = 2;
            (**(code **)(**(int **)(param_1 + 0xa8) + 0x34))(uVar5);
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_009d79a0();
            FUN_009ecf70(DAT_00d4499c);
            *(int *)(*(int *)(param_1 + 0xa8) + 0x1c) =
                 -*(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 4);
            uVar11 = *(uint *)(param_1 + 0xd0);
            if (((int)uVar11 < 0) &&
               ((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f) ==
                *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 4))) {
              uVar5 = 0;
            }
            else {
              uVar5 = 1;
            }
            FUN_009c2280(uVar5,0);
            FUN_009c3090(0);
          }
          else {
            FUN_009ecf20(0x10);
            iVar4 = local_1c;
            if (local_1c == 0) {
              FUN_004dd294();
            }
            iVar12 = local_18;
            if (local_18 == *(int *)(iVar4 + 4)) {
              FUN_004dd294();
            }
            iVar4 = *(int *)(iVar12 + 0x10);
            if (*(uint *)(iVar4 + 0x20) < 0x10) {
              iVar4 = iVar4 + 0xc;
            }
            else {
              iVar4 = *(int *)(iVar4 + 0xc);
            }
            uVar5 = FUN_004fea80("%s.dds",iVar4);
            local_30 = FUN_00455150(uVar5);
            local_8._0_1_ = 3;
            uVar5 = FUN_009bbd10(&local_30,1);
            iVar4 = local_30;
            local_8._0_1_ = 0;
            if (local_30 != 0) {
              local_4c = (uint)*(ushort *)(local_30 + -2);
              piVar7 = (int *)(local_30 + -8);
              LOCK();
              iVar12 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar12 == 2) {
                local_38 = GetCurrentThreadId();
                do {
                  DVar8 = 0;
                  LOCK();
                  DVar9 = local_38;
                  if (DAT_00d5a270 != 0) {
                    DVar8 = DAT_00d5a270;
                    DVar9 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = DVar9;
                  UNLOCK();
                } while (DVar8 != 0);
                FUN_00455030(iVar4,local_4c);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            FUN_009c4920(uVar5);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8._0_1_ = 4;
            (**(code **)(**(int **)(param_1 + 0xa8) + 0x34))(uVar5);
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_009d79a0();
            FUN_009ecf70(DAT_00d4499c);
            if (*(char *)(param_1 + 0x104) == '\0') {
LAB_007b3577:
              uVar14 = 0xffffffff;
              uVar5 = 0;
            }
            else {
              iVar4 = *(int *)(local_2c + 0x1440);
              iVar12 = local_2c + 0x143c;
              if (local_18 == *(int *)(local_1c + 4)) {
                FUN_004dd294();
              }
              piVar7 = (int *)FUN_0062a180(&local_40,local_18 + 0xc);
              if ((*piVar7 == 0) || (*piVar7 != iVar12)) {
                FUN_004dd294();
              }
              if (piVar7[1] == iVar4) goto LAB_007b3577;
              uVar14 = 1;
              uVar5 = 1;
            }
            FUN_009c3970(uVar5,uVar14);
            iVar4 = local_18;
            if (local_18 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            piVar7 = (int *)(iVar4 + 0xc);
            *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x1c) = *(undefined4 *)(iVar4 + 0xc);
            if (*(int *)(param_1 + 0xcc) == 0) {
              if (iVar4 == *(int *)(local_1c + 4)) {
                FUN_004dd294();
              }
              iVar12 = *piVar7;
              *(int *)(param_1 + 0xcc) = iVar12;
              if (*(int *)(param_1 + 0xd0) == 0) {
                *(int *)(param_1 + 0xd0) = iVar12;
              }
            }
            if (*(char *)(param_1 + 0x104) == '\0') {
LAB_007b35fe:
              uVar5 = 0;
            }
            else {
              if (iVar4 == *(int *)(local_1c + 4)) {
                FUN_004dd294();
              }
              cVar3 = FUN_00680470(*(undefined2 *)piVar7,0xffffffff);
              if (cVar3 == '\0') goto LAB_007b35fe;
              uVar5 = 1;
            }
            FUN_009c3090(uVar5);
            if (iVar4 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            FUN_009c2280(*piVar7 != *(int *)(param_1 + 0xd0),0);
          }
          if ((*(int *)(param_1 + 0xd8) == 0) ||
             ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 4) <= local_14)) {
            FUN_004dd294();
          }
          iVar4 = local_14 * 0x10 + *(int *)(param_1 + 0xd8);
          if ((*(int *)(iVar4 + 4) == 0) ||
             ((uint)((*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) / 0xc) <= local_20)) {
            FUN_004dd294();
          }
          iVar12 = *(int *)(iVar4 + 4) + local_24;
          iVar4 = *(int *)(iVar12 + 4);
          if ((local_1c == 0) || (local_1c != iVar12)) {
            FUN_004dd294();
          }
          if (local_18 != iVar4) {
            FUN_00b36cd0();
          }
        }
      }
      iVar4 = local_54 + 1;
      local_50 = local_50 + -1;
    } while (local_50 != 0);
    local_20 = local_20 - 1;
    local_24 = local_24 + -0xc;
    local_34 = local_34 + -100;
    local_54 = iVar4;
    iVar4 = 0;
    if (local_34 < 41000) {
      if ((*(int *)(param_1 + 0xd0) == -0xa1b8) && (*(int *)(param_1 + 4) != 0)) {
        uVar17 = 0;
        pTVar16 = &CSlot::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar5 = FUN_009c0700(0xa1b8);
        iVar4 = ___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
        *(int *)(param_1 + 0xa8) = iVar4;
        if (iVar4 == 0) {
          FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",0xa1b8);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x1c);
          FUN_009c2280(0,0);
        }
      }
      local_2c = *(ushort *)(local_2c + 0x143a) & 0x7fff;
      local_28 = 0;
      iVar4 = 51000;
      local_34 = 10;
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar17 = 0;
          pTVar16 = &CPicture::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar5 = FUN_009c0700(iVar4 + -1000);
          iVar12 = ___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
          *(int *)(param_1 + 0xac) = iVar12;
          if (iVar12 == 0) {
            FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",iVar4 + -1000);
          }
          if (*(int *)(param_1 + 0xac) != 0) {
            DVar8 = (int)local_2c / 0x14;
            local_38 = DVar8;
            FUN_009d7950((float)(int)DVar8 * _DAT_00c8d774 + _DAT_00c9e2e8,_DAT_00c93bfc,
                         _DAT_00c9e2ec,_DAT_00c9e2ec);
            local_40 = local_40 + local_48;
            local_8 = CONCAT31(local_8._1_3_,5);
            local_3c = local_3c + local_44;
            (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(&local_48);
            if (*(int *)(param_1 + 4) != 0) {
              uVar17 = 0;
              pTVar16 = &CPicture::RTTI_Type_Descriptor;
              pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar14 = 0;
              uVar5 = FUN_009c0700(iVar4);
              iVar12 = ___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
              *(int *)(param_1 + 0xac) = iVar12;
              if (iVar12 == 0) {
                FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",iVar4);
              }
              if (*(int *)(param_1 + 0xac) != 0) {
                iVar12 = (local_2c + DVar8 * -0x14) - local_28;
                if (0 < iVar12) {
                  local_48 = local_48 + _DAT_00c8d774;
                  local_40 = local_40 + _DAT_00c8d774;
                  if (iVar12 == 1) {
                    local_44 = local_44 + _DAT_00c8d774;
                    local_3c = _DAT_00c8d774 + local_3c;
                  }
                }
                (**(code **)(**(int **)(param_1 + 0xac) + 0x34))(&local_48);
              }
            }
            local_8 = local_8 & 0xffffff00;
            FUN_009d79a0();
          }
        }
        local_28 = local_28 + 2;
        iVar4 = iVar4 + 1;
        local_34 = local_34 + -1;
      } while (local_34 != 0);
      if (*(int *)(param_1 + 4) != 0) {
        uVar17 = 0;
        pTVar16 = &CText::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar5 = FUN_009c0700(0x80e9);
        iVar4 = ___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
        *(int *)(param_1 + 0xa4) = iVar4;
        if (iVar4 == 0) {
          FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",0x80e9);
        }
        if (*(int *)(param_1 + 0xa4) != 0) {
          iVar4 = **(int **)(param_1 + 0xa4);
          uVar5 = FUN_004fea80(&DAT_00c9746c,local_2c,DAT_00d44290,1);
          (**(code **)(iVar4 + 0x48))(uVar5);
        }
      }
      if (local_58 < 0x10) {
        ExceptionList = local_10;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c[0]);
    }
  } while( true );
}



// --- FUN_007b39b0 @ 007b39b0 (255 bytes) ---

int * FUN_007b39b0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07f90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(param_7);
  iVar2 = 0;
  piVar3 = (int *)0x0;
  iVar1 = FUN_00401370(0xa8);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = 0x10000001;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    FUN_009d79b0(param_4);
    *(undefined4 *)(iVar2 + 4) = param_5;
    iVar1 = FUN_00401370(0x40);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009d08d0(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007b3ab0 @ 007b3ab0 (291 bytes) ---

int * FUN_007b3ab0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07fb0;
  local_10 = ExceptionList;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(200);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 0x20001;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar1 + 0xc) = *param_2;
    *(undefined4 *)(iVar1 + 0x10) = param_2[1];
    *(undefined4 *)(iVar1 + 0x14) = param_2[2];
    *(undefined4 *)(iVar1 + 0x18) = param_2[3];
    *(undefined4 *)(iVar1 + 4) = param_6;
    *(undefined4 *)(iVar1 + 0x90) = 1;
    *(undefined4 *)(iVar1 + 0x8c) = 0xffffff;
    FUN_009d79b0(param_4);
    FUN_009d79b0(param_4);
    FUN_009d79b0(param_5);
    FUN_009d79b0(param_4);
    iVar2 = FUN_00401370(0x54);
    local_8 = 1;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar1);
      piVar3[7] = param_7;
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007b3be0 @ 007b3be0 (265 bytes) ---

int * FUN_007b3be0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07fd0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(param_7);
  iVar2 = 0;
  piVar3 = (int *)0x0;
  iVar1 = FUN_00401370(0x94);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7a40();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = 0x20000001;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    FUN_009d79b0(param_4);
    *(undefined4 *)(iVar2 + 4) = param_5;
    iVar1 = FUN_00401370(0x90);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009c16d0(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
      FUN_009c2810();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007b3cf0 @ 007b3cf0 (89 bytes) ---

int FUN_007b3cf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  
  iVar1 = FUN_007b3be0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if (iVar1 != 0) {
    if (1 < (ushort)param_8) {
      FUN_009c39f0(param_8,0xffffff,0);
    }
    FUN_009c3c50(param_5,0,0);
  }
  return iVar1;
}



// --- FUN_007b3d50 @ 007b3d50 (553 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_007b3d50(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08010;
  local_10 = ExceptionList;
  piVar7 = (int *)0x0;
  ExceptionList = &local_10;
  iVar4 = FUN_00401370(200);
  local_8 = 0;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = 0x40001;
    FUN_004096a0("main.dds",8);
    uVar1 = _DAT_00c9e2ec;
    *(undefined4 *)(iVar4 + 0xc) = *param_2;
    *(undefined4 *)(iVar4 + 0x10) = param_2[1];
    uVar3 = _DAT_00c9e31c;
    *(undefined4 *)(iVar4 + 0x14) = param_2[2];
    uVar2 = _DAT_00c9e318;
    uVar5 = _DAT_00c46898;
    *(undefined4 *)(iVar4 + 0x18) = param_2[3];
    *(undefined4 *)(iVar4 + 4) = param_3;
    *(undefined4 *)(iVar4 + 0x90) = 1;
    *(undefined4 *)(iVar4 + 0x8c) = 0xffffff;
    uVar5 = FUN_009d7950(uVar2,uVar5,uVar3,uVar1);
    local_8 = 1;
    FUN_009d79b0(uVar5);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar5 = FUN_009d7950(_DAT_00c9e318,_DAT_00c6032c,_DAT_00c9e31c,_DAT_00c95034);
    local_8 = 2;
    FUN_009d79b0(uVar5);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar5 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e314,_DAT_00c9e31c,_DAT_00c8e2f0);
    local_8 = 3;
    FUN_009d79b0(uVar5);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar5 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e30c,_DAT_00c9e31c,_DAT_00c9e310);
    local_8 = 4;
    FUN_009d79b0(uVar5);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar6 = FUN_00401370(0x54);
    local_8 = 5;
    if (iVar6 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x30))(iVar4);
      piVar7[7] = param_4;
    }
  }
  ExceptionList = local_10;
  return piVar7;
}



// --- FUN_007b3f80 @ 007b3f80 (121 bytes) ---

void FUN_007b3f80(void)

{
  char cVar1;
  char *pcVar2;
  float10 fVar3;
  char local_104 [256];
  
  local_104[0] = '\0';
  _memset(local_104 + 1,0,0xff);
  fVar3 = (float10)FUN_007b1030();
  FUN_007b9f70(local_104,"%4.2f%%",(double)fVar3);
  pcVar2 = local_104;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0();
  return;
}



// --- FUN_007b4000 @ 007b4000 (1123 bytes) ---

undefined4 __thiscall FUN_007b4000(int *param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar9 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar9 < 0x791a) {
    if (uVar9 == 0x7919) {
      if ((param_1[0x29] != 1) && ((param_1[0x34] == 0 || (param_1[0x34] == 3)))) {
        param_1[0x2a] = -1;
        param_1[0x29] = 1;
        FUN_007b0980();
      }
      FUN_007b2110();
      return 1;
    }
    if (uVar9 == 30000) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd0,&local_c);
      return 1;
    }
    if (uVar9 == 0x7531) {
      local_30 = 0xd8;
      local_2c = 0xd0;
      local_28 = 0x32eb;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_30);
      return 1;
    }
    if (uVar9 == 31000) {
      if ((param_1[0x29] != uVar9 - 31000) && ((param_1[0x34] == 0 || (param_1[0x34] == 3)))) {
        param_1[0x2a] = -1;
        param_1[0x29] = 0;
      }
      FUN_007b2110();
      return 1;
    }
  }
  else {
    if (uVar9 == 32000) {
      if (param_1[0x29] == 0) {
        iVar4 = FUN_00604210();
        uVar10 = *(ushort *)(iVar4 + 0x143a);
        if ((short)uVar10 < 0) {
          uVar10 = uVar10 ^ 0x8000;
        }
        uVar9 = param_1[0x2a];
        if (-1 < (int)uVar9) {
          uVar8 = uVar9 & 0xff;
          iVar4 = (int)uVar9 >> 0x10;
          sVar3 = FUN_007b04c0(iVar4,uVar8);
          iVar5 = (int)sVar3;
          FUN_00a4a0e0(param_1[0x29]);
          FUN_00a4a0e0(iVar5);
          FUN_00a4a0e0(iVar4);
          piVar7 = (int *)FUN_008e4960(uVar8);
          if (*piVar7 != 0) {
            (**(code **)(*DAT_00d7c4e4 + 100))(*(short *)((int)param_1 + 0xaa) + 0x126);
            sVar3 = FUN_004dcc30();
            if (sVar3 <= (short)uVar10) {
              uVar9 = param_1[0x2a] & 0xff;
              iVar4 = param_1[0x2a] >> 0x10;
              sVar3 = FUN_007b04c0(iVar4,uVar9);
              iVar5 = (int)sVar3;
              FUN_00a4a0e0(param_1[0x29]);
              FUN_00a4a0e0(iVar5);
              FUN_00a4a0e0(iVar4);
              iVar4 = FUN_008e4960(uVar9);
              FUN_007b2620(*(undefined4 *)(iVar4 + 4));
              return 1;
            }
            local_48 = 2;
            local_44 = 0x32f6;
            local_40 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_48);
            return 1;
          }
        }
        local_54 = 2;
        local_50 = 0x32f5;
        local_4c = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_54);
        return 1;
      }
      if (param_1[0x29] != 1) {
        return 1;
      }
      if (param_1[0x34] != 3) {
        return 1;
      }
      FUN_007b23e0(0,0);
      return 1;
    }
    if (uVar9 == 0x7d01) {
      if (param_1[0x29] != 1) {
        return 1;
      }
      if ((param_1[0x34] != 0) && (param_1[0x34] != 3)) {
        return 1;
      }
      if (3 < param_1[0x31]) {
        return 1;
      }
      iVar4 = FUN_00604210();
      uVar10 = *(ushort *)(iVar4 + 0x143a);
      if ((short)uVar10 < 0) {
        uVar10 = uVar10 ^ 0x8000;
      }
      (**(code **)(*DAT_00d7c4e4 + 100))((short)param_1[0x2d] + 299);
      sVar3 = FUN_004dcc30();
      if (sVar3 <= (short)uVar10) {
        FUN_007b23e0(1,0);
        return 1;
      }
      local_3c = 2;
      local_38 = 0x32f6;
      local_34 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_3c);
      return 1;
    }
  }
  if (uVar9 - 50000 < 0x1389) {
    if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) == 0) {
      if ((param_1[0x29] == 0) && (-1 < *(int *)(param_2 + 0x1c))) {
        param_1[0x2a] = *(int *)(param_2 + 0x1c);
        FUN_007b2110();
        return 1;
      }
    }
    else if (-1 < *(int *)(param_2 + 0x1c)) {
      uVar9 = *(uint *)(param_2 + 0x1c) & 0xff;
      iVar4 = (int)*(uint *)(param_2 + 0x1c) >> 0x10;
      sVar3 = FUN_007b04c0(iVar4,uVar9);
      iVar5 = (int)sVar3;
      FUN_00a4a0e0(param_1[0x29]);
      FUN_00a4a0e0(iVar5);
      FUN_00a4a0e0(iVar4);
      puVar6 = (undefined4 *)FUN_008e4960(uVar9);
      uVar1 = *puVar6;
      cVar2 = FUN_007b2280(uVar1);
      if (cVar2 != '\0') {
        local_14 = 0x101;
        local_10 = uVar1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_14);
        iVar4 = (**(code **)(*param_1 + 0x20))();
        local_18 = *(undefined4 *)(iVar4 + 4);
        local_1c = *(undefined4 *)(iVar4 + 8);
        local_20 = &local_1c;
        local_24 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_24);
        return 1;
      }
    }
  }
  return 1;
}



// --- FUN_007b4470 @ 007b4470 (217 bytes) ---

void __fastcall FUN_007b4470(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar2 = FUN_009d4110();
  FUN_007b27f0(0,uVar2);
  iVar3 = FUN_009d4110();
  FUN_007b27f0(1,iVar3 + 1);
  iVar3 = FUN_009d4110();
  FUN_007b27f0(2,iVar3 + 2);
  FUN_009d42e0();
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(30000);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\OptimizeRecommendedEventsWnd.cpp",30000);
    }
    else {
      (**(code **)(*DAT_00d7c4e4 + 100))(0x125);
      sVar1 = FUN_004dcc30();
      iVar3 = FUN_00604210();
      FUN_009c0f00((*(short *)(iVar3 + 0x1448) < sVar1) - 1U & 3);
    }
  }
  return;
}



// --- FUN_007b4550 @ 007b4550 (258 bytes) ---

int * FUN_007b4550(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined2 param_4,
                  short param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9
                  )

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08030;
  local_10 = ExceptionList;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = *param_2;
    *(undefined4 *)(iVar1 + 0x10) = param_2[1];
    *(undefined4 *)(iVar1 + 0x14) = param_2[2];
    *(undefined4 *)(iVar1 + 0x18) = param_2[3];
    *(undefined4 *)(iVar1 + 8) = 0x2000001;
    *(int *)(iVar1 + 4) = (int)param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar1 + 0x8c) = param_7;
    *(undefined2 *)(iVar1 + 0x88) = param_4;
    *(undefined4 *)(iVar1 + 0x94) = param_9;
    *(undefined4 *)(iVar1 + 0x90) = param_8;
    iVar2 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar1);
      piVar3[7] = param_6;
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007b4660 @ 007b4660 (1502 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007b4c31) */
/* WARNING: Removing unreachable block (ram,0x007b4be4) */
/* WARNING: Removing unreachable block (ram,0x007b4c38) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007b4660(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  undefined1 local_9c [4];
  uint local_98;
  undefined4 local_88;
  uint local_84;
  undefined1 local_80 [4];
  uint local_7c;
  uint local_6c;
  uint local_68;
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  int local_48;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08086;
  local_10 = ExceptionList;
  uVar11 = 0;
  ExceptionList = &local_10;
  FUN_007b1350(0);
  local_18 = 0;
  local_4c = 0xf;
  local_50 = 0;
  local_60 = local_60 & 0xffffff00;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  local_28 = 0;
  iVar3 = FUN_009d2a70();
  if (iVar3 != 0) {
    local_1c = 0;
    do {
      if ((*(int *)(param_2 + 4) == 0) ||
         ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= uVar11)) {
        FUN_004dd294();
      }
      piVar2 = *(int **)(*(int *)(param_2 + 4) + uVar11 * 4);
      if (piVar2 == (int *)0x0) {
        if (local_4c < 0x10) {
          ExceptionList = local_10;
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60);
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x114) + 8);
      local_b8 = *(int *)(iVar3 + 0x10) + 8 + local_1c;
      local_bc = *(int *)(iVar3 + 0xc) + 4;
      local_b4 = (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc)) + local_bc;
      local_b0 = local_b8 + 0x2c;
      local_84 = 0xf;
      local_88 = 0;
      local_98 = local_98 & 0xffffff00;
      FUN_004096a0("uiobj01.dds",0xb);
      iVar3 = *(int *)(*(int *)(param_1 + 0x114) + 8);
      local_14 = (int *)(*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc));
      local_8._0_1_ = 2;
      uVar4 = FUN_009d7950(_DAT_00c9e32c,_DAT_00c9e328,(float)(int)local_14 + _DAT_00c9e32c,
                           _DAT_00c9e330);
      local_8._0_1_ = 3;
      piVar5 = (int *)FUN_007b39b0(param_1,&local_bc,local_9c,uVar4,*piVar2 + 10000,*piVar2,0x10);
      local_8._0_1_ = 2;
      local_14 = piVar5;
      FUN_009d79a0();
      local_8._0_1_ = 1;
      if (0xf < local_84) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_98);
      }
      local_84 = 0xf;
      local_88 = 0;
      local_98 = local_98 & 0xffffff00;
      if (piVar5 != (int *)0x0) {
        local_24 = *(int *)(piVar5[2] + 0xc);
        local_20 = *(int *)(piVar5[2] + 0x10);
        FUN_009c0d50(piVar5,0);
        if ((uint)piVar2[0xf] < 0x10) {
          piVar5 = piVar2 + 10;
        }
        else {
          piVar5 = (int *)piVar2[10];
        }
        pcVar6 = (char *)FUN_004fea80("%s.dds",piVar5);
        local_2c = 0xf;
        local_30 = 0;
        local_40 = local_40 & 0xffffff00;
        pcVar10 = pcVar6;
        do {
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar6,(int)pcVar10 - (int)(pcVar6 + 1));
        local_8._0_1_ = 4;
        uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_c8 = local_20 + 6;
        local_c0 = local_20 + 0x26;
        local_cc = local_24 + 6;
        local_c4 = local_24 + 0x26;
        local_8._0_1_ = 5;
        iVar3 = FUN_007b3be0(param_1,&local_cc,local_44,uVar4,*piVar2 + 11000,*piVar2,0x10);
        local_8._0_1_ = 4;
        FUN_009d79a0();
        local_8._0_1_ = 1;
        if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_40);
        }
        local_2c = 0xf;
        local_30 = 0;
        local_40 = local_40 & 0xffffff00;
        if (iVar3 != 0) {
          FUN_009c0d50(iVar3,0);
        }
        if ((uint)piVar2[8] < 0x10) {
          piVar5 = piVar2 + 3;
        }
        else {
          piVar5 = (int *)piVar2[3];
        }
        local_68 = 0xf;
        local_6c = 0;
        local_7c = local_7c & 0xffffff00;
        piVar7 = piVar5;
        do {
          iVar3 = *piVar7;
          piVar7 = (int *)((int)piVar7 + 1);
        } while ((char)iVar3 != '\0');
        FUN_004096a0(piVar5,(int)piVar7 - (int)((int)piVar5 + 1));
        local_8._0_1_ = 6;
        if (0x16 < local_6c) {
          local_2c = 0xf;
          local_30 = 0;
          local_40 = local_40 & 0xffffff00;
          FUN_004096a0(&DAT_00c5747c,3);
          local_8._0_1_ = 7;
          FUN_004ff130(local_80,local_44,0x16);
          local_8._0_1_ = 6;
          if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_40);
          }
        }
        iVar3 = local_24;
        local_8._0_1_ = 6;
        local_a8 = local_20 + 5;
        local_a0 = local_20 + 0x15;
        iVar12 = local_24 + 0x2d;
        local_a4 = local_24 + 0xbe;
        local_ac = iVar12;
        iVar8 = FUN_007b4550(param_1,&local_ac,local_80,1,*piVar2 + 12000,(int)(short)*piVar2,
                             0xffffff,1,0);
        if (iVar8 != 0) {
          FUN_009c0d50(iVar8,0);
        }
        FUN_007b2cd0(local_80,(short)piVar2[0x11]);
        local_d8 = local_20 + 0x17;
        local_d0 = local_20 + 0x27;
        local_d4 = iVar3 + 0x69;
        local_dc = iVar12;
        local_48 = local_d8;
        iVar3 = FUN_007b4550(param_1,&local_dc,local_80,1,*piVar2 + 13000,(int)(short)*piVar2,
                             0xffffff,1,0);
        if (iVar3 != 0) {
          FUN_009c0d50(iVar3,0);
        }
        if ((uint)piVar2[0x18] < 0x10) {
          piVar5 = piVar2 + 0x13;
        }
        else {
          piVar5 = (int *)piVar2[0x13];
        }
        piVar7 = piVar5;
        do {
          iVar3 = *piVar7;
          piVar7 = (int *)((int)piVar7 + 1);
        } while ((char)iVar3 != '\0');
        FUN_004096a0(piVar5,(int)piVar7 - (int)((int)piVar5 + 1));
        local_ec = local_24 + 0x69;
        local_e4 = local_24 + 0xbe;
        local_e8 = local_48;
        local_e0 = local_48 + 0x10;
        iVar3 = FUN_007b4550(param_1,&local_ec,local_80,1,*piVar2 + 21000,(int)(short)*piVar2,
                             0xffffff,1,0);
        piVar2 = local_14;
        if (iVar3 != 0) {
          FUN_009c0d50(iVar3,0);
        }
        (**(code **)(*piVar2 + 0x38))(0);
        local_18 = local_18 + 1;
        local_1c = local_1c + 0x2c;
        local_8._0_1_ = 1;
        if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_7c);
        }
      }
      local_8._0_1_ = 1;
      uVar11 = local_28 + 1;
      local_28 = uVar11;
      uVar9 = FUN_009d2a70();
      iVar3 = local_18;
    } while (uVar11 < uVar9);
    if (local_18 != 0) {
      iVar8 = *(int *)(param_1 + 0x114);
      if ((*(int *)(iVar8 + 0x30) == 0) ||
         (*(int *)(iVar8 + 0x34) - *(int *)(iVar8 + 0x30) >> 2 == 0)) {
        FUN_004dd294();
      }
      uVar4 = *(undefined4 *)(**(int **)(iVar8 + 0x30) + 0x1c);
      goto LAB_007b4bf2;
    }
  }
  uVar4 = 0;
  iVar3 = local_18;
LAB_007b4bf2:
  *(undefined4 *)(param_1 + 0xd0) = uVar4;
  *(int *)(param_1 + 0x118) = iVar3 * 0x2c;
  if (local_4c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_60);
}



// --- FUN_007b4c60 @ 007b4c60 (329 bytes) ---

byte __thiscall FUN_007b4c60(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x32e5,
                       "..\\OptimizeRecommendedEventsWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),30000,0x32e3,
                       "..\\OptimizeRecommendedEventsWnd.cpp");
  bVar4 = FUN_0070b400(param_1 + 0xa8,0x791b,"..\\OptimizeRecommendedEventsWnd.cpp");
  bVar4 = bVar2 & 1 & bVar3 & bVar4;
  param_2 = 0;
  cVar1 = FUN_006e3e40(&param_2,0x2af9,"..\\OptimizeRecommendedEventsWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c39f0(1,0xffffff,0);
  }
  cVar1 = FUN_006e3e40(&param_2,0x2ee1,"..\\OptimizeRecommendedEventsWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c39f0(1,0xffffff,0);
  }
  cVar1 = FUN_006e3e40(&param_2,0x32c9,"..\\OptimizeRecommendedEventsWnd.cpp");
  if (cVar1 != '\0') {
    FUN_009c39f0(1,0xffffff,0);
  }
  if (bVar4 != 0) {
    FUN_009d3f70(0);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x125);
    sVar5 = FUN_004dcc30();
    FUN_009d3f30((int)sVar5);
    FUN_009d4070(3);
    FUN_009d42e0();
    FUN_009bfcb0();
    FUN_007b4470();
  }
  return bVar4;
}



// --- FUN_007b4db0 @ 007b4db0 (48 bytes) ---

undefined4 __thiscall FUN_007b4db0(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
  }
  else if (*param_2 == 0x3ec) {
    FUN_007b4470();
    return 1;
  }
  return 1;
}



// --- FUN_007b4de0 @ 007b4de0 (748 bytes) ---

undefined4 __thiscall FUN_007b4de0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 local_60 [28];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c080a3;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (0x7532 < uVar1) {
    if (uVar1 == 0x7919) {
      ExceptionList = &local_10;
      iVar4 = FUN_009d4110();
      if (iVar4 < 1) {
        ExceptionList = local_10;
        return 1;
      }
      iVar4 = FUN_009d4110();
      iVar4 = iVar4 + -1;
    }
    else {
      if (uVar1 != 0x791a) {
        return 1;
      }
      ExceptionList = &local_10;
      iVar4 = FUN_009d4110();
      iVar7 = FUN_009d40b0();
      if (iVar7 <= iVar4) {
        ExceptionList = local_10;
        return 1;
      }
      iVar4 = FUN_009d4110();
      iVar4 = iVar4 + 1;
    }
    FUN_009d3fb0(iVar4);
    FUN_007b4470();
    ExceptionList = local_10;
    return 1;
  }
  if (uVar1 == 0x7532) {
    local_44 = 0xd8;
    local_40 = 0xcf;
    local_3c = 0x32ec;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_44);
    ExceptionList = local_10;
    return 1;
  }
  if (uVar1 != 30000) {
    if (uVar1 != 0x7531) {
      return 1;
    }
    local_20 = 0x3ea;
    local_1c = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xcf,&local_20);
    ExceptionList = local_10;
    return 1;
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    return 1;
  }
  ExceptionList = &local_10;
  (**(code **)(*DAT_00d7c4e4 + 100))(0x125);
  sVar3 = FUN_004dcc30();
  iVar4 = FUN_00604210();
  if (sVar3 <= *(short *)(iVar4 + 0x1448)) {
    ExceptionList = local_10;
    return 1;
  }
  iVar4 = FUN_00401370(0xd0);
  local_8 = 0;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_007b05d0();
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0xac) = iVar4;
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return 1;
  }
  iVar4 = FUN_00604210();
  uVar8 = FUN_007b0a00((int)*(short *)(iVar4 + 0x1448));
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  local_2c = uVar6;
  uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x32f3);
  FUN_00409770(uVar5);
  local_8 = 1;
  local_18 = __alldvrm(uVar8,10000,0);
  local_38 = extraout_ECX;
  uVar8 = __allrem((int)uVar8,local_2c,100,0);
  uVar9 = __alldiv(local_38,uVar6,100,0);
  FUN_004ff500(local_60,"%lld,%lld,%lld",local_18,uVar9,uVar8);
  local_28 = 0;
  local_24 = 0;
  cVar2 = FUN_009d02a0(local_60,&local_28,3,0,1,0,0,0);
  if (cVar2 != '\0') {
    uVar5 = FUN_005f96d0(0x127);
    uVar6 = FUN_005f96d0(0x24f);
    FUN_009ce5a0(uVar5,uVar6,0);
    FUN_009ce170();
    FUN_006703d0();
    ExceptionList = local_10;
    return 1;
  }
  (**(code **)(**(int **)(param_1 + 0xac) + 0xa4))();
  *(undefined4 *)(param_1 + 0xac) = 0;
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007b50d0 @ 007b50d0 (89 bytes) ---

undefined4 FUN_007b50d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_009d4110();
  iVar1 = iVar1 - param_1 / 2;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  iVar2 = FUN_009d40b0();
  if (iVar2 < iVar1) {
    iVar1 = FUN_009d40b0();
  }
  FUN_009d3fb0(iVar1);
  FUN_007b4470();
  return 1;
}



// --- FUN_007b5130 @ 007b5130 (29 bytes) ---

undefined4 FUN_007b5130(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x791b) {
    FUN_007b4470();
  }
  return 1;
}



// --- FUN_007b5150 @ 007b5150 (691 bytes) ---

void __fastcall FUN_007b5150(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_7c [4];
  undefined4 local_78;
  uint local_64;
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_20;
  undefined8 local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c080c5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_007b1350(1);
  if (*(int *)(param_1 + 0xd0) != 0) {
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(0);
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0xac))(*(undefined4 *)(param_1 + 0xd0));
    if (local_14 != 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 300) + 8);
      iVar1 = *(int *)(iVar4 + 0xc);
      iVar6 = *(int *)(iVar4 + 0x10) + 4;
      local_20 = iVar6;
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb2);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      uVar5 = FUN_009f6dc0(1,iVar4);
      local_1c = FUN_009f32a0(uVar5);
      local_48 = 0xf;
      local_4c = 0;
      local_5c = local_5c & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_38 = iVar6 + local_1c._4_4_;
      local_3c = (int)local_1c + iVar1;
      local_8 = 0;
      local_44 = iVar1;
      local_40 = iVar6;
      uVar5 = FUN_007b4550(param_1,&local_44,local_60,1,15000,0,0xffff,1,0);
      if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_5c);
      }
      local_48 = 0xf;
      local_4c = 0;
      local_5c = local_5c & 0xffffff00;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_8 = 1;
      if (*(uint *)(local_14 + 0x98) < 0x10) {
        iVar4 = local_14 + 0x84;
      }
      else {
        iVar4 = *(int *)(local_14 + 0x84);
      }
      FUN_00409840(iVar4);
      iVar4 = *(int *)(*(int *)(param_1 + 300) + 8);
      local_8._0_1_ = 2;
      FUN_006d49b0(local_7c,local_34,(*(short *)(iVar4 + 0x14) - *(short *)(iVar4 + 0xc)) + -0x1e,
                   uVar5);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_78);
      }
      iVar4 = *(int *)(*(int *)(param_1 + 300) + 8);
      local_3c = (*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc)) + iVar1;
      local_44 = iVar1;
      uVar3 = local_1c;
      for (uVar7 = 0;
          (local_1c._4_4_ = (int)((ulonglong)uVar3 >> 0x20), local_1c = uVar3, local_30 != 0 &&
          (uVar2 = (local_2c - local_30) / 0x1c, uVar7 < uVar2)); uVar7 = uVar7 + 1) {
        local_40 = local_20 + 2;
        local_38 = local_1c._4_4_ + local_40;
        if (uVar2 <= uVar7) {
          FUN_004dd294();
        }
        iVar4 = FUN_007b4550(param_1,&local_44,local_30 + uVar7 * 0x1c,1,uVar7 + 16000,0xffffffff,
                             0xffffff,1,0);
        uVar3 = local_1c;
        if (iVar4 != 0) {
          if (uVar7 == 0) {
            FUN_009cc260(0xffff);
          }
          FUN_009c0d50(iVar4,0);
          local_20 = local_38;
          uVar3 = local_1c;
        }
      }
      *(int *)(param_1 + 0x130) = local_20 - *(int *)(*(int *)(*(int *)(param_1 + 300) + 8) + 0x10);
      if (local_30 != 0) {
        FUN_004fd590(local_30,local_2c,local_34,local_14);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007b5410 @ 007b5410 (405 bytes) ---

undefined4 FUN_007b5410(undefined4 param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_48 [4];
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  undefined1 local_38 [12];
  uint local_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c080d7;
  local_10 = ExceptionList;
  local_18 = 0;
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_8 = 0;
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x1434) == 0)) {
    FUN_006ae890(local_48);
    if (local_44 == 0) {
      ExceptionList = local_10;
      return param_1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  iVar5 = iVar4 + 0x142c;
  local_1c = **(int **)(iVar4 + 0x1430);
  local_20 = iVar5;
  local_18 = iVar5;
  while( true ) {
    iVar3 = local_1c;
    iVar4 = local_20;
    local_24 = *(int *)(iVar5 + 4);
    if ((local_20 == 0) || (local_20 != iVar5)) {
      FUN_004dd294();
    }
    if (iVar3 == local_24) break;
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(iVar4 + 4)) {
      FUN_004dd294();
    }
    local_14 = (uint)*(ushort *)(iVar3 + 0xc);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(local_14);
    if (iVar4 != 0) {
      uVar1 = *(ushort *)(iVar4 + 4);
      uVar6 = 0;
      while (((local_44 != 0 && (uVar6 < (uint)((int)(local_40 - local_44) >> 2))) &&
             (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(undefined4 *)(local_44 + uVar6 * 4)),
             *(ushort *)(iVar4 + 4) <= uVar1))) {
        uVar6 = uVar6 + 1;
      }
      uVar2 = local_44;
      if (local_40 < local_44) {
        FUN_004dd294();
      }
      uVar6 = uVar2 + uVar6 * 4;
      local_2c = uVar2;
      if ((local_40 < uVar6) || (uVar6 < local_44)) {
        FUN_004dd294();
      }
      FUN_00746220(local_38,local_48,uVar6,&local_14);
      iVar5 = local_18;
    }
    FUN_00b36cd0();
  }
  FUN_006ae890(local_48);
  if (local_44 == 0) {
    ExceptionList = local_10;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_44);
}



// --- FUN_007b55b0 @ 007b55b0 (228 bytes) ---

void FUN_007b55b0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_2c [12];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_14 = FUN_00b24270();
  local_10 = **(int **)(local_14 + 4);
  local_c = local_14;
  while( true ) {
    iVar4 = local_10;
    iVar3 = local_14;
    iVar5 = *(int *)(local_c + 4);
    if ((local_14 == 0) || (local_14 != local_c)) {
      FUN_004dd294();
    }
    if (iVar4 == iVar5) break;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(iVar4 + 0x10) + 4) != 0) {
      if (iVar4 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      iVar5 = FUN_005ec360();
      uVar1 = *(uint *)(*(int *)(iVar4 + 0x10) + 0x9c);
      if ((uVar1 == 0) || ((uVar1 & *(ushort *)(iVar5 + 4)) != 0)) {
        if (iVar4 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
          if (iVar4 == *(int *)(iVar3 + 4)) {
            FUN_004dd294();
          }
        }
        uVar2 = **(undefined4 **)(iVar4 + 0x10);
        if (iVar4 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        local_20 = *(undefined4 *)(*(int *)(iVar4 + 0x10) + 4);
        local_18 = *(undefined4 *)(iVar4 + 0x10);
        local_1c = uVar2;
        FUN_007ba2e0(local_2c,&local_20);
      }
    }
    FUN_00b36cd0();
  }
  return;
}



// --- FUN_007b56a0 @ 007b56a0 (1434 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_007b56a0(undefined4 param_1,int param_2,short param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *******pppppppuVar5;
  int iVar6;
  undefined1 local_114 [28];
  int local_f8 [48];
  undefined4 *******local_38 [4];
  undefined4 local_28;
  uint local_24;
  int local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c080fc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00604210();
  if ((iVar1 == 0) || (param_2 == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 *******)((uint)local_38[0] & 0xffffff00);
  local_8 = 0;
  local_f8[0] = 0x2bb5;
  local_f8[1] = 0x2bbb;
  local_f8[2] = 0x2bbc;
  local_f8[3] = 0x2bbd;
  local_f8[4] = 0x2bbe;
  local_f8[5] = 0x2bbf;
  local_f8[6] = 0x2bc0;
  local_f8[7] = 0x2bc1;
  local_f8[8] = 0x2bc4;
  local_f8[9] = 0x2bc5;
  local_f8[10] = 0x2bc6;
  local_f8[0xb] = 0x2bc7;
  local_f8[0xc] = 0x2bc8;
  local_f8[0xd] = 0x2bc9;
  local_f8[0xe] = 0x2bca;
  local_f8[0xf] = 0x2bd5;
  local_f8[0x10] = 0x2bd6;
  local_f8[0x11] = 0x2cb5;
  local_f8[0x12] = 0x2d02;
  local_f8[0x13] = 0x2d9e;
  local_f8[0x14] = 0x2da0;
  local_f8[0x15] = 0x2f42;
  local_f8[0x16] = 0x2f43;
  local_f8[0x17] = 0x2f44;
  local_f8[0x18] = 0x2f47;
  local_f8[0x19] = 0x2f83;
  local_f8[0x1a] = 0x2f84;
  local_f8[0x1b] = 0x2f85;
  local_f8[0x1c] = 0x2f86;
  local_f8[0x1d] = 0x307b;
  local_f8[0x1e] = 0x307c;
  local_f8[0x1f] = 0x344c;
  local_f8[0x20] = 0x34c9;
  local_f8[0x2c] = 0x2bc2;
  local_f8[0x2d] = 0x2bc3;
  local_f8[0x2e] = 0x2cc2;
  local_f8[0x27] = 0x4379;
  local_f8[0x28] = 0x26ba;
  local_f8[0x29] = 0x26bb;
  local_f8[0x2a] = 0x3079;
  local_f8[0x2b] = 0x307a;
  local_f8[0x21] = 0x2cfc;
  local_f8[0x22] = 0x2cfd;
  local_f8[0x23] = 0x2cfe;
  local_f8[0x24] = 0x2cff;
  local_f8[0x25] = 0x2d00;
  local_f8[0x26] = 0x2d01;
  FUN_00682aa0(param_2 + 0xc0);
  iVar6 = (int)param_3;
  iVar1 = *DAT_00d7c4e4;
  local_8._0_1_ = 1;
  piVar2 = (int *)FUN_006821f0(iVar6);
  uVar3 = (**(code **)(iVar1 + 0x38))(local_f8[*piVar2]);
  FUN_004095b0(uVar3,0,0xffffffff);
  puVar4 = (undefined4 *)FUN_006821f0(iVar6);
  switch(*puVar4) {
  case 0:
  case 1:
    iVar1 = *DAT_00d7c4e4;
    iVar6 = FUN_006821f0(iVar6);
    iVar1 = (**(code **)(iVar1 + 0x10))(*(undefined4 *)(iVar6 + 4));
    if (iVar1 == 0) break;
    if (*(uint *)(iVar1 + 0x3c) < 0x10) {
      iVar1 = iVar1 + 0x28;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x28);
    }
    goto LAB_007b5be4;
  case 2:
  case 5:
  case 6:
    goto switchD_007b58f7_caseD_2;
  case 3:
  case 4:
    iVar1 = *DAT_00d7c4e4;
    iVar6 = FUN_006821f0(iVar6);
    iVar1 = (**(code **)(iVar1 + 0xa0))(*(undefined4 *)(iVar6 + 4));
    if (iVar1 != 0) {
      FUN_004095b0(iVar1 + 4,0,0xffffffff);
    }
    break;
  case 7:
    iVar1 = *DAT_00d7c4e4;
    iVar6 = FUN_006821f0(iVar6);
    uVar3 = (**(code **)(iVar1 + 0x38))(local_f8[*(int *)(iVar6 + 4) + 0x2b]);
    FUN_004095b0(uVar3,0,0xffffffff);
    break;
  case 8:
  case 0xb:
  case 0xc:
  case 0xd:
    iVar1 = FUN_006821f0(iVar6);
    FUN_004ff500(param_1,&DAT_00c9e334,*(undefined4 *)(iVar1 + 4));
    goto switchD_007b58f7_caseD_2;
  case 9:
    iVar1 = *DAT_00d7c4e4;
    iVar6 = FUN_006821f0(iVar6);
    iVar1 = (**(code **)(iVar1 + 0x4c))(*(undefined4 *)(iVar6 + 4));
    if (iVar1 != 0) {
      uVar3 = FUN_007ba140(local_114);
      local_8._0_1_ = 2;
      FUN_004095b0(uVar3,0,0xffffffff);
      local_8._0_1_ = 1;
      FUN_006703d0();
    }
    break;
  case 10:
    iVar1 = *DAT_00d7c4e4;
    iVar6 = FUN_006821f0(iVar6);
    iVar1 = (**(code **)(iVar1 + 0x34))(*(undefined4 *)(iVar6 + 4));
    if (iVar1 != 0) {
      FUN_004095b0(iVar1 + 0x44,0,0xffffffff);
    }
    break;
  case 0xe:
    iVar1 = *DAT_00d7c4e4;
    iVar6 = FUN_006821f0(iVar6);
    iVar6 = local_f8[*(int *)(iVar6 + 4) + 0x26];
    goto LAB_007b5a7e;
  case 0xf:
  case 0x10:
    iVar1 = *DAT_00d7c4e4;
    iVar6 = FUN_006821f0(iVar6);
    iVar1 = (**(code **)(iVar1 + 0x18))(*(undefined4 *)(iVar6 + 4));
    if (iVar1 != 0) {
      FUN_004095b0(iVar1 + 0x88,0,0xffffffff);
    }
    break;
  case 0x11:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    iVar1 = FUN_006821f0(iVar6);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    goto LAB_007b5bd7;
  case 0x12:
    iVar1 = *DAT_00d7c4e4;
    iVar6 = FUN_006821f0(iVar6);
    iVar6 = local_f8[*(int *)(iVar6 + 4) + 0x21];
LAB_007b5a7e:
    uVar3 = (**(code **)(iVar1 + 0x38))(iVar6);
    FUN_004095b0(uVar3,0,0xffffffff);
    break;
  case 0x13:
    iVar1 = FUN_006821f0(iVar6);
    if (*(int *)(iVar1 + 4) == 0) {
      iVar1 = FUN_006821f0(iVar6);
      uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar1 + 8));
      FUN_005000d0(uVar3);
      iVar1 = *DAT_00d7c4e4;
      piVar2 = (int *)FUN_006821f0(iVar6);
      uVar3 = (**(code **)(iVar1 + 0x38))(local_f8[*piVar2] + 1);
      FUN_00500040(uVar3);
    }
    else {
      iVar1 = FUN_006821f0(iVar6);
      uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar1 + 4));
      FUN_005000d0(uVar3);
      iVar1 = *DAT_00d7c4e4;
      piVar2 = (int *)FUN_006821f0(iVar6);
      uVar3 = (**(code **)(iVar1 + 0x38))(local_f8[*piVar2]);
      FUN_00500040(uVar3);
    }
    break;
  case 0x14:
  case 0x17:
    iVar1 = FUN_006821f0(iVar6);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    goto LAB_007b5bd7;
  case 0x15:
  case 0x18:
    iVar1 = FUN_006821f0(iVar6);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    goto LAB_007b5bd7;
  case 0x16:
    iVar1 = FUN_006821f0(iVar6);
    uVar3 = *(undefined4 *)(iVar1 + 8);
LAB_007b5bd7:
    iVar1 = FUN_004fea80(&DAT_00c89c54,uVar3);
LAB_007b5be4:
    FUN_005000d0(iVar1);
  }
  pppppppuVar5 = local_38[0];
  if (local_24 < 0x10) {
    pppppppuVar5 = local_38;
  }
  FUN_004ff500(param_1,pppppppuVar5);
  if (local_1c == 0) {
    if (local_24 < 0x10) {
      ExceptionList = local_10;
      return 1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38[0]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_1c);
switchD_007b58f7_caseD_2:
  FUN_006b4ab0();
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007b5ca0 @ 007b5ca0 (556 bytes) ---

int FUN_007b5ca0(undefined4 param_1,ushort *param_2,short param_3)

{
  char cVar1;
  ushort *puVar2;
  int iVar3;
  uint3 uVar7;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar8;
  undefined4 uVar9;
  char local_138 [264];
  int local_30;
  int local_24;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08116;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  puVar2 = param_2;
  uVar7 = (uint3)((uint)iVar3 >> 8);
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x1434) == 0)) {
    ExceptionList = local_10;
    return (uint)uVar7 << 8;
  }
  if (param_2 == (ushort *)0x0) {
    ExceptionList = local_10;
    return (uint)uVar7 << 8;
  }
  FUN_007ba930();
  param_2 = (ushort *)(uint)*puVar2;
  local_8 = 0;
  FUN_006825b0(&local_18,&param_2);
  iVar5 = *(int *)(iVar3 + 0x1430);
  if ((local_18 == 0) || (local_18 != iVar3 + 0x142c)) {
    FUN_004dd294();
  }
  if ((local_14 != iVar5) && (*(char *)(local_24 + 0x104) != '\0')) {
    FUN_0087bd80();
  }
  local_138[0] = '\0';
  _memset(local_138 + 1,0,0xff);
  FUN_00682aa0(puVar2 + 0x60);
  iVar3 = (int)param_3;
  local_8 = CONCAT31(local_8._1_3_,1);
  puVar4 = (undefined4 *)FUN_006821f0(iVar3);
  switch(*puVar4) {
  case 0:
  case 7:
  case 0x11:
  case 0x16:
    puVar4 = (undefined4 *)FUN_0060f2f0(iVar3);
    iVar3 = FUN_006821f0(iVar3);
    uVar8 = *(undefined4 *)(iVar3 + 8);
    uVar9 = *puVar4;
    goto LAB_007b5e58;
  case 1:
  case 3:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x12:
    puVar4 = (undefined4 *)FUN_0060f2f0(iVar3);
    _sprintf_s(local_138,0x100,"%lu/1",*puVar4);
    goto switchD_007b5da8_default;
  case 2:
  case 5:
  case 6:
  case 0x14:
  case 0x15:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
LAB_007b5e08:
    puVar4 = (undefined4 *)FUN_0060f2f0(iVar3);
    iVar3 = FUN_006821f0(iVar3);
    uVar8 = *(undefined4 *)(iVar3 + 4);
    break;
  case 0x13:
    iVar5 = FUN_006821f0(iVar3);
    if (*(int *)(iVar5 + 4) != 0) goto LAB_007b5e08;
    puVar4 = (undefined4 *)FUN_0060f2f0(iVar3);
    iVar3 = FUN_006821f0(iVar3);
    uVar8 = *(undefined4 *)(iVar3 + 8);
    break;
  default:
    goto switchD_007b5da8_default;
  }
  uVar9 = *puVar4;
LAB_007b5e58:
  _sprintf_s(local_138,0x100,"%lu/%lu",uVar9,uVar8);
switchD_007b5da8_default:
  pcVar6 = local_138;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(local_138,(int)pcVar6 - (int)(local_138 + 1));
  if (local_1c == 0) {
    if (local_30 == 0) {
      ExceptionList = local_10;
      return 1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_1c);
}



// --- FUN_007b5f10 @ 007b5f10 (91 bytes) ---

void FUN_007b5f10(int param_1)

{
  int iVar1;
  undefined4 *local_10;
  int local_c;
  
  FUN_00682aa0(param_1 + 0xc0);
  if ((local_10 == (undefined4 *)0x0) ||
     (iVar1 = local_c - (int)local_10 >> 0x1f, (local_c - (int)local_10) / 0xc + iVar1 == iVar1)) {
    FUN_004dd294();
  }
  switch(*local_10) {
  case 0:
  case 1:
  case 3:
  case 4:
  case 5:
  case 6:
  case 0xe:
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_10);
}



// --- FUN_007b5f90 @ 007b5f90 (347 bytes) ---

void __fastcall FUN_007b5f90(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *local_30;
  int local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08128;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(undefined4 *)(param_1 + 0xd0));
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_00682aa0(iVar1 + 0xc0);
  local_8 = 0;
  if ((local_30 == (undefined4 *)0x0) ||
     (iVar1 = local_2c - (int)local_30 >> 0x1f, (local_2c - (int)local_30) / 0xc + iVar1 == iVar1))
  {
    FUN_004dd294();
  }
  switch(*local_30) {
  case 0:
  case 1:
    iVar1 = FUN_006821f0(0);
    local_20 = *(undefined4 *)(iVar1 + 4);
    puVar4 = &local_24;
    local_24 = 0xdb;
    uVar3 = 0x11;
    break;
  default:
    goto switchD_007b6016_caseD_2;
  case 3:
  case 4:
    iVar1 = *DAT_00d7c4e4;
    iVar2 = FUN_006821f0(0);
    iVar1 = (**(code **)(iVar1 + 0xa0))(*(undefined4 *)(iVar2 + 4));
    if (iVar1 != 0) {
      FUN_00636f40(*(undefined2 *)(iVar1 + 0x20),1);
    }
    goto switchD_007b6016_caseD_2;
  case 5:
  case 6:
    puVar4 = &local_14;
    local_14 = 0x3e9;
    uVar3 = 0x2b;
    break;
  case 0xe:
    iVar1 = FUN_006821f0(0);
    if (*(int *)(iVar1 + 4) != 1) {
      if (*(int *)(iVar1 + 4) - 2U < 2) {
        local_18 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_18);
      }
      goto switchD_007b6016_caseD_2;
    }
    puVar4 = &local_1c;
    local_1c = 0x3ed;
    uVar3 = 0x7a;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar3,puVar4);
switchD_007b6016_caseD_2:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_007b6120 @ 007b6120 (294 bytes) ---

void __thiscall FUN_007b6120(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_2c [4];
  undefined4 *local_28;
  undefined4 *local_24;
  int local_20;
  undefined1 local_1c [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0813a;
  local_10 = ExceptionList;
  puVar5 = (undefined4 *)0x0;
  puVar4 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_20 = 0;
  local_14 = (uint)(short)(*(short *)(param_1 + 0x16c) * 0x14 + -0x14);
  local_8 = 0;
  ExceptionList = &local_10;
  uVar3 = FUN_009d2a70();
  if (local_14 < uVar3) {
    do {
      if ((*(int *)(param_2 + 4) == 0) ||
         ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= local_14)) {
        FUN_004dd294();
        puVar4 = local_24;
        puVar5 = local_28;
      }
      puVar1 = (undefined4 *)(*(int *)(param_2 + 4) + local_14 * 4);
      if ((puVar5 == (undefined4 *)0x0) ||
         ((uint)(local_20 - (int)puVar5 >> 2) <= (uint)((int)puVar4 - (int)puVar5 >> 2))) {
        if (puVar4 < puVar5) {
          FUN_004dd294();
        }
        FUN_00746220(local_1c,local_2c,puVar4,puVar1);
      }
      else {
        *puVar4 = *puVar1;
        local_24 = puVar4 + 1;
      }
      puVar4 = local_24;
      puVar5 = local_28;
      if ((local_28 != (undefined4 *)0x0) && (0x13 < (uint)((int)local_24 - (int)local_28 >> 2)))
      break;
      local_14 = local_14 + 1;
      uVar3 = FUN_009d2a70();
    } while (local_14 < uVar3);
  }
  local_28 = *(undefined4 **)(param_2 + 4);
  *(undefined4 **)(param_2 + 4) = puVar5;
  local_24 = *(undefined4 **)(param_2 + 8);
  *(undefined4 **)(param_2 + 8) = puVar4;
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  *(int *)(param_2 + 0xc) = local_20;
  if (local_28 != (undefined4 *)0x0) {
    local_20 = uVar2;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007b6250 @ 007b6250 (1254 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007b6250(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *******pppppppuVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int *local_d0;
  int local_cc;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  undefined1 local_a4 [4];
  uint local_a0;
  undefined4 local_90;
  uint local_8c;
  undefined1 local_88 [4];
  undefined4 *******local_84 [4];
  undefined4 local_74;
  uint local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined8 local_48;
  undefined1 local_40 [4];
  undefined4 *******local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  int *local_20;
  byte local_19;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c081a5;
  local_10 = ExceptionList;
  local_14 = 0;
  local_70 = 0xf;
  local_74 = 0;
  local_84[0] = (undefined4 *******)((uint)local_84[0] & 0xffffff00);
  local_28 = 0xf;
  local_2c = 0;
  local_3c[0] = (undefined4 *******)((uint)local_3c[0] & 0xffffff00);
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(undefined4 *)(param_1 + 0xd0));
  local_5c = iVar2;
  if (iVar2 == 0) {
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c[0]);
    }
  }
  else {
    FUN_00682aa0(iVar2 + 0xc0);
    local_8._0_1_ = 2;
    local_18 = 0;
    local_20 = local_d0;
    while (local_d0 != (int *)0x0) {
      uVar1 = (local_cc - (int)local_d0) / 0xc;
      if (uVar1 <= local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d0);
      }
      local_24 = local_18 & 0xffff;
      FUN_007b56a0(local_88,iVar2,local_24);
      FUN_007b5ca0(local_40,iVar2,local_24);
      pppppppuVar5 = local_84[0];
      if (local_70 < 0x10) {
        pppppppuVar5 = local_84;
      }
      uVar3 = FUN_009f6dc0(1,pppppppuVar5);
      uVar8 = FUN_009f32a0(uVar3);
      local_58 = *param_2;
      iVar2 = (int)((ulonglong)uVar8 >> 0x20) / 2;
      local_54 = param_2[1] + iVar2;
      local_4c = local_54 + 0xc;
      local_50 = local_58 + 0xc;
      local_48 = uVar8;
      local_19 = FUN_00680470(*(undefined2 *)(param_1 + 0xd0),local_18 & 0xffff);
      local_19 = local_19 & *(byte *)(param_1 + 0x104);
      if (uVar1 <= local_18) {
        FUN_004dd294();
      }
      uVar8 = local_48;
      if (*local_20 == 0) {
LAB_007b63f1:
        if (uVar1 <= local_18) {
          local_48 = uVar8;
          FUN_004dd294();
          uVar8 = local_48;
        }
        local_48._4_4_ = (int)((ulonglong)uVar8 >> 0x20);
        iVar4 = local_48._4_4_;
        local_c4 = *param_2 + -0xe + local_48._4_4_;
        local_c0 = param_2[1] + -1 + iVar2;
        local_bc = local_c4 + 0xe;
        local_b8 = local_c0 + 0xe;
        local_48 = uVar8;
        iVar2 = FUN_007b3d50(param_1,&local_c4,local_18 + 60000,local_20[1]);
        uVar8 = local_48;
        if (iVar2 != 0) {
          local_58 = local_58 + iVar4;
          local_50 = local_50 + iVar4;
          FUN_009c0d50(iVar2,0);
          uVar8 = local_48;
        }
      }
      else {
        if (uVar1 <= local_18) {
          FUN_004dd294();
          uVar8 = local_48;
        }
        local_48._4_4_ = (int)((ulonglong)uVar8 >> 0x20);
        iVar4 = local_48._4_4_;
        if (*local_20 == 1) goto LAB_007b63f1;
      }
      local_48 = uVar8;
      if (local_19 == 0) {
        uVar3 = FUN_009d7950(_DAT_00c9e348,_DAT_00c9e354,_DAT_00c9e34c,_DAT_00c9e350);
        local_14 = local_14 | 2;
        local_8 = 4;
      }
      else {
        uVar3 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,_DAT_00c9b850);
        local_14 = local_14 | 1;
        local_8 = CONCAT31(local_8._1_3_,3);
      }
      local_8c = 0xf;
      local_90 = 0;
      local_a0 = local_a0 & 0xffffff00;
      FUN_004096a0("main.dds",8);
      local_8 = 5;
      iVar2 = FUN_007b39b0(param_1,&local_58,local_a4,uVar3,17000,0,0x10);
      if (0xf < local_8c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_a0);
      }
      local_8c = 0xf;
      local_90 = 0;
      local_a0 = local_a0 & 0xffffff00;
      local_8 = 3;
      if ((local_14 & 2) != 0) {
        local_14 = local_14 & 0xfffffffd;
        FUN_009d79a0();
      }
      local_8._0_1_ = 2;
      local_8._1_3_ = 0;
      if ((local_14 & 1) != 0) {
        local_14 = local_14 & 0xfffffffe;
        FUN_009d79a0();
      }
      if (iVar2 != 0) {
        FUN_009c0d50(iVar2,0);
        local_b0 = *(int *)(*(int *)(iVar2 + 8) + 0x10);
        local_b4 = *(int *)(*(int *)(iVar2 + 8) + 0x14) + 2;
        local_ac = (int)local_48 + local_b4;
        local_a8 = iVar4 + local_b0;
        iVar4 = FUN_007b4550(param_1,&local_b4,local_88,1,0x4269,0xffffffff,0xffffff,1,0);
        if (iVar4 != 0) {
          FUN_009c0d50(iVar4,0);
        }
        local_24 = (uint)*(short *)(iVar4 + 0x40);
        iVar4 = FUN_004dcc30();
        iVar4 = local_58 - iVar4;
        pppppppuVar5 = local_3c[0];
        if (local_28 < 0x10) {
          pppppppuVar5 = local_3c;
        }
        uVar3 = FUN_009f6dc0(1,pppppppuVar5);
        uVar8 = FUN_009f32a0(uVar3);
        iVar6 = (int)((ulonglong)uVar8 >> 0x20);
        local_68 = *(int *)(*(int *)(iVar2 + 8) + 0x10);
        local_64 = *(int *)(*(int *)(*(int *)(param_1 + 0xec) + 8) + 0x14) + -4;
        local_6c = local_64 - (int)uVar8;
        iVar2 = iVar6 + local_68;
        iVar7 = iVar2;
        if (local_6c < iVar4) {
          iVar7 = iVar2 + iVar6;
          local_68 = iVar2;
        }
        local_60 = iVar7;
        iVar2 = FUN_007b4550(param_1,&local_6c,local_40,1,0x426a,0xffffffff,0xffffff,1,0);
        if (iVar2 != 0) {
          FUN_009c0d50(iVar2,0);
        }
        param_2[1] = iVar7;
      }
      local_18 = local_18 + 1;
      local_20 = local_20 + 3;
      iVar2 = local_5c;
    }
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c[0]);
    }
  }
  if (local_70 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_28 = 0xf;
  local_2c = 0;
  local_3c[0] = (undefined4 *******)((uint)local_3c[0] & 0xffffff00);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_84[0]);
}



// --- FUN_007b6750 @ 007b6750 (5657 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007b6750(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 local_a0 [4];
  uint local_9c;
  undefined4 local_8c;
  uint local_88;
  undefined1 local_84 [4];
  uint local_80;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  int local_68;
  int local_64;
  int local_60;
  uint local_5c;
  int local_58;
  uint local_54;
  int local_4c;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  undefined4 *local_1c;
  char *local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08250;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (char *)FUN_00604210();
  if (local_18 != (char *)0x0) {
    if (*(int *)(param_1 + 0xd0) == 0) {
      if (*(int *)(param_1 + 0xcc) == 0) {
        *(undefined4 *)(param_1 + 0xd0) = 0xffff5e48;
      }
      else {
        *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xcc);
      }
    }
    if (*(int *)(param_1 + 0xd0) < 1) {
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(undefined4 *)(param_1 + 0xf0) = 0;
      FUN_009c0c40();
      iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
      uVar11 = *(int *)(iVar2 + 0x10) + 2;
      iVar10 = *(int *)(iVar2 + 0xc) + 2;
      local_54 = uVar11;
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb2);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      uVar3 = FUN_009f6dc0(1,iVar2);
      uVar12 = FUN_009f32a0(uVar3);
      local_4c = (int)((ulonglong)uVar12 >> 0x20);
      local_1c = (undefined4 *)(uVar11 + local_4c);
      local_20 = iVar10 + (int)uVar12;
      local_28 = iVar10;
      local_24 = uVar11;
      uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb2,1,15000,0,0xffff,1,0);
      iVar2 = FUN_007b4550(param_1,&local_28,uVar3);
      if (iVar2 != 0) {
        FUN_009c0d50(iVar2,0);
        local_54 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 6;
      }
      local_64 = 0;
      local_5c = 0;
      local_74 = 0;
      local_70 = 0;
      local_6c = 0;
      local_8 = 0x11;
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x32fe);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4);
      }
      FUN_00409840(iVar7);
      iVar7 = *(int *)(*(int *)(param_1 + 0xec) + 8);
      local_8._0_1_ = 0x12;
      FUN_006d49b0(local_a0,&local_78,(*(short *)(iVar7 + 0x14) - *(short *)(iVar7 + 0xc)) + -0x23,
                   iVar2);
      local_8._0_1_ = 0x11;
      if (0xf < local_88) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_9c);
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
      local_60 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
      local_2c = 0;
      local_68 = iVar10;
      for (uVar11 = 0; (local_74 != 0 && (uVar9 = (local_70 - local_74) / 0x1c, uVar11 < uVar9));
          uVar11 = uVar11 + 1) {
        local_64 = local_54 + 2;
        local_5c = local_64 + local_4c;
        if (uVar9 <= uVar11) {
          FUN_004dd294();
        }
        iVar2 = FUN_007b4550(param_1,&local_68,local_2c + local_74,1,uVar11 + 16000,0xffffffff,
                             0xffffff,1,0);
        if (iVar2 != 0) {
          FUN_009c0d50(iVar2,0);
          local_54 = local_5c;
        }
        local_2c = local_2c + 0x1c;
      }
      (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(0);
      *(uint *)(param_1 + 0xf0) = local_54 - *(int *)(*(int *)(*(int *)(param_1 + 0xec) + 8) + 0x10)
      ;
      if (local_74 != 0) {
        FUN_004fd590(local_74,local_70,&local_78,local_18);
        iVar2 = local_74;
LAB_007b7d80:
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
    }
    else {
      local_2c = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(int *)(param_1 + 0xd0));
      if (local_2c != 0) {
        *(undefined4 *)(param_1 + 0xf4) = 0;
        *(undefined4 *)(param_1 + 0xf0) = 0;
        *(undefined4 *)(param_1 + 0xf8) = 0;
        FUN_009c0c40();
        FUN_009d3fb0(0);
        iVar2 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
        local_54 = *(undefined4 *)(iVar2 + 0x10);
        local_58 = *(int *)(iVar2 + 0xc);
        (**(code **)(**(int **)(param_1 + 0xec) + 0x10))(&local_58);
        FUN_007b0740();
        iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
        uVar11 = *(int *)(iVar2 + 0x10) + 2;
        iVar10 = *(int *)(iVar2 + 0xc) + 2;
        local_58 = iVar10;
        local_54 = uVar11;
        iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb2);
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          iVar2 = iVar2 + 4;
        }
        else {
          iVar2 = *(int *)(iVar2 + 4);
        }
        uVar3 = FUN_009f6dc0(1,iVar2);
        uVar12 = FUN_009f32a0(uVar3);
        local_4c = (int)((ulonglong)uVar12 >> 0x20);
        local_20 = (int)uVar12 + iVar10;
        local_1c = (undefined4 *)(uVar11 + local_4c);
        local_28 = iVar10;
        local_24 = uVar11;
        uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb2,1,15000,0,0xffff,1,0);
        iVar2 = FUN_007b4550(param_1,&local_28,uVar3);
        if (iVar2 != 0) {
          FUN_009c0d50(iVar2,0);
          local_54 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 6;
        }
        local_74 = 0;
        local_6c = 0;
        local_64 = 0;
        local_60 = 0;
        local_5c = 0;
        local_8._0_1_ = 0;
        local_8._1_3_ = 0;
        iVar7 = *(int *)(*(int *)(param_1 + 0xec) + 8);
        FUN_006d49b0(local_2c + 0x48,&local_68,
                     (*(short *)(iVar7 + 0x14) - *(short *)(iVar7 + 0xc)) + -0x23,iVar2);
        iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
        local_70 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
        local_14 = (char *)0x0;
        local_78 = iVar10;
        for (uVar11 = 0; (local_64 != 0 && (uVar9 = (local_60 - local_64) / 0x1c, uVar11 < uVar9));
            uVar11 = uVar11 + 1) {
          local_74 = local_54 + 2;
          local_6c = local_4c + local_74;
          if (uVar9 <= uVar11) {
            FUN_004dd294();
          }
          iVar2 = FUN_007b4550(param_1,&local_78,local_64 + (int)local_14,1,uVar11 + 16000,
                               0xffffffff,0xffffff,1,0);
          if (iVar2 != 0) {
            FUN_009c0d50(iVar2,0);
            local_54 = local_6c;
          }
          local_14 = (char *)((int)local_14 + 0x1c);
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
        local_24 = local_54 + local_4c;
        local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
        local_1c = (undefined4 *)(local_24 + local_4c);
        local_28 = iVar10;
        uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb3,1,0x3a99,0,0xffff,1,0);
        iVar2 = FUN_007b4550(param_1,&local_28,uVar3);
        if (iVar2 != 0) {
          FUN_009c0d50(iVar2,0);
          local_54 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
        }
        FUN_007b6250(&local_58,*(undefined4 *)(param_1 + 0xd0),local_18);
        uVar11 = local_54;
        iVar10 = local_58;
        iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
        local_24 = local_4c + local_54;
        local_1c = (undefined4 *)(local_24 + local_4c);
        local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + local_58;
        local_28 = local_58;
        uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb4,1,0x3a9a,0,0xffff,1,0);
        iVar2 = FUN_007b4550(param_1,&local_28,uVar3);
        local_14 = (char *)iVar2;
        if (iVar2 != 0) {
          FUN_009c0d50(iVar2,0);
          uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
        local_24 = uVar11 + 5;
        local_1c = (undefined4 *)(local_24 + local_4c);
        local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
        local_28 = iVar10;
        uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb6,1,0x3a9b,0xffffffff,0xffffff,1,0);
        iVar2 = FUN_007b4550(param_1,&local_28,uVar3);
        local_14 = (char *)iVar2;
        if (iVar2 != 0) {
          FUN_009c0d50(iVar2,0);
          uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
        }
        local_18 = (char *)(**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(local_2c + 0x80));
        if (local_18 != (char *)0x0) {
          iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
          local_24 = uVar11 + 5;
          local_1c = (undefined4 *)(local_24 + local_4c);
          local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
          local_28 = iVar10;
          uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb7,1,0x3a9c,0xffffffff,0xffffff,1,0);
          iVar2 = FUN_007b4550(param_1,&local_28,uVar3);
          local_14 = (char *)iVar2;
          if (iVar2 != 0) {
            FUN_009c0d50(iVar2,0);
            uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
          }
          if (*(uint *)((int)local_18 + 0x1c) < 0x10) {
            puVar6 = (undefined4 *)((int)local_18 + 8);
          }
          else {
            puVar6 = *(undefined4 **)((int)local_18 + 8);
          }
          pcVar4 = (char *)FUN_004fea80("%s.dds",puVar6);
          local_14 = pcVar4 + 1;
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          pcVar8 = pcVar4;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar4,(int)pcVar8 - (int)local_14);
          local_8._0_1_ = 1;
          uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          uVar3 = *(undefined4 *)local_18;
          local_24 = uVar11 + 5;
          local_1c = (undefined4 *)(uVar11 + 0x25);
          local_20 = iVar10 + 0x20;
          local_8._0_1_ = 2;
          local_28 = iVar10;
          local_18 = (char *)local_1c;
          local_14 = (char *)FUN_007b3be0(param_1,&local_28,local_48,uVar5,55000,uVar3,0xf);
          local_8._0_1_ = 1;
          FUN_009d79a0();
          pcVar8 = local_14;
          local_8._0_1_ = 0;
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44);
          }
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          if (local_14 != (char *)0x0) {
            FUN_009c0d50(local_14,0);
            uVar11 = *(int *)(*(int *)((int)pcVar8 + 8) + 0x18) + 2;
          }
        }
        local_18 = (char *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(local_2c + 0x88));
        if (local_18 != (char *)0x0) {
          iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
          local_24 = uVar11 + 5;
          local_1c = (undefined4 *)(local_24 + local_4c);
          local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
          local_28 = iVar10;
          uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb8,1,0x3a9e,0xffffffff,0xffffff,1,0);
          iVar2 = FUN_007b4550(param_1,&local_28,uVar3);
          local_14 = (char *)iVar2;
          if (iVar2 != 0) {
            FUN_009c0d50(iVar2,0);
            uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
          }
          if (*(uint *)((int)local_18 + 0x1c) < 0x10) {
            puVar6 = (undefined4 *)((int)local_18 + 8);
          }
          else {
            puVar6 = *(undefined4 **)((int)local_18 + 8);
          }
          pcVar4 = (char *)FUN_004fea80("%s.dds",puVar6);
          local_14 = pcVar4 + 1;
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          pcVar8 = pcVar4;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar4,(int)pcVar8 - (int)local_14);
          local_8._0_1_ = 3;
          uVar3 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_14 = *(char **)local_18;
          local_24 = uVar11 + 5;
          local_1c = (undefined4 *)(uVar11 + 0x25);
          local_20 = iVar10 + 0x20;
          local_8._0_1_ = 4;
          local_28 = iVar10;
          local_18 = (char *)local_1c;
          local_14 = (char *)FUN_007b3cf0(param_1,&local_28,local_48,uVar3,0xd6df,local_14,0xe,
                                          *(undefined2 *)(local_2c + 0x8c));
          local_8._0_1_ = 3;
          FUN_009d79a0();
          pcVar8 = local_14;
          local_8._0_1_ = 0;
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44);
          }
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          if (local_14 != (char *)0x0) {
            FUN_009c0d50(local_14,0);
            uVar11 = *(int *)(*(int *)((int)pcVar8 + 8) + 0x18) + 2;
          }
        }
        local_18 = *(char **)(local_2c + 0x98);
        if (local_18 != (char *)0x0) {
          iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x140);
          if (*(uint *)(iVar2 + 0x18) < 0x10) {
            iVar2 = iVar2 + 4;
          }
          else {
            iVar2 = *(int *)(iVar2 + 4);
          }
          pcVar4 = (char *)FUN_004fea80("%s %lu",iVar2,local_18);
          local_18 = pcVar4 + 1;
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          pcVar8 = pcVar4;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar4,(int)pcVar8 - (int)local_18);
          iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
          local_24 = uVar11 + 5;
          local_1c = (undefined4 *)(local_24 + local_4c);
          local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
          local_8._0_1_ = 5;
          local_28 = iVar10;
          iVar2 = FUN_007b4550(param_1,&local_28,local_48,1,0x3aa0,0xffffffff,0xffffff,1,0);
          local_8._0_1_ = 0;
          local_14 = (char *)iVar2;
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44);
          }
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          if (iVar2 != 0) {
            FUN_009c0d50(iVar2,0);
            uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
          }
        }
        if (*(int *)(local_2c + 0x90) != 0) {
          iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb9);
          if (*(uint *)(iVar2 + 0x18) < 0x10) {
            local_18 = (char *)(iVar2 + 4);
          }
          else {
            local_18 = *(char **)(iVar2 + 4);
          }
          uVar3 = FUN_007b0f90(local_2c);
          pcVar4 = (char *)FUN_004fea80("%s %lu",local_18,uVar3);
          local_18 = pcVar4 + 1;
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          pcVar8 = pcVar4;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar4,(int)pcVar8 - (int)local_18);
          iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
          local_24 = uVar11 + 5;
          local_1c = (undefined4 *)(local_24 + local_4c);
          local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
          local_8._0_1_ = 6;
          local_28 = iVar10;
          iVar2 = FUN_007b4550(param_1,&local_28,local_48,1,0x3aa1,0xffffffff,0xffffff,1,0);
          local_8._0_1_ = 0;
          local_14 = (char *)iVar2;
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44);
          }
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          if (iVar2 != 0) {
            FUN_009c0d50(iVar2,0);
            uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
          }
        }
        if (*(int *)(local_2c + 0x94) != 0) {
          iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bba);
          if (*(uint *)(iVar2 + 0x18) < 0x10) {
            local_18 = (char *)(iVar2 + 4);
          }
          else {
            local_18 = *(char **)(iVar2 + 4);
          }
          uVar3 = FUN_007b0fe0(local_2c);
          pcVar4 = (char *)FUN_004fea80("%s %lu",local_18,uVar3);
          local_18 = pcVar4 + 1;
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          pcVar8 = pcVar4;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar4,(int)pcVar8 - (int)local_18);
          iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
          local_24 = uVar11 + 5;
          local_1c = (undefined4 *)(local_24 + local_4c);
          local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
          local_8._0_1_ = 7;
          local_28 = iVar10;
          iVar2 = FUN_007b4550(param_1,&local_28,local_48,1,0x3aa2,0xffffffff,0xffffff,1,0);
          local_8._0_1_ = 0;
          local_14 = (char *)iVar2;
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44);
          }
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          if (iVar2 != 0) {
            FUN_009c0d50(iVar2,0);
            uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
          }
        }
        local_18 = *(char **)(local_2c + 0xa4);
        if (local_18 != (char *)0x0) {
          iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f45);
          if (*(uint *)(iVar2 + 0x18) < 0x10) {
            iVar2 = iVar2 + 4;
          }
          else {
            iVar2 = *(int *)(iVar2 + 4);
          }
          pcVar4 = (char *)FUN_004fea80("%s %lu",iVar2,local_18);
          local_18 = pcVar4 + 1;
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          pcVar8 = pcVar4;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar4,(int)pcVar8 - (int)local_18);
          iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
          local_24 = uVar11 + 5;
          local_1c = (undefined4 *)(local_24 + local_4c);
          local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
          local_8._0_1_ = 8;
          local_28 = iVar10;
          iVar2 = FUN_007b4550(param_1,&local_28,local_48,1,0x3aa3,0xffffffff,0xffffff,1,0);
          local_8._0_1_ = 0;
          local_14 = (char *)iVar2;
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44);
          }
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          if (iVar2 != 0) {
            FUN_009c0d50(iVar2,0);
            uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
          }
        }
        local_18 = *(char **)(local_2c + 0xa0);
        if (local_18 != (char *)0x0) {
          iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3877);
          if (*(uint *)(iVar2 + 0x18) < 0x10) {
            iVar2 = iVar2 + 4;
          }
          else {
            iVar2 = *(int *)(iVar2 + 4);
          }
          pcVar4 = (char *)FUN_004fea80("%s %lu",iVar2,local_18);
          local_18 = pcVar4 + 1;
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          pcVar8 = pcVar4;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar4,(int)pcVar8 - (int)local_18);
          iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
          local_24 = uVar11 + 5;
          local_1c = (undefined4 *)(local_24 + local_4c);
          local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
          local_8._0_1_ = 9;
          local_28 = iVar10;
          iVar2 = FUN_007b4550(param_1,&local_28,local_48,1,0x3aa4,0xffffffff,0xffffff,1,0);
          local_8._0_1_ = 0;
          local_14 = (char *)iVar2;
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44);
          }
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          if (iVar2 != 0) {
            FUN_009c0d50(iVar2,0);
            uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
          }
        }
        if (*(short *)(local_2c + 0xbc) != 0) {
          iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
          local_24 = uVar11 + 5;
          local_1c = (undefined4 *)(local_24 + local_4c);
          local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
          local_28 = iVar10;
          uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cb6,1,0x3aa3,0,0xffff,1,0);
          iVar2 = FUN_007b4550(param_1,&local_28,uVar3);
          local_14 = (char *)iVar2;
          if (iVar2 != 0) {
            FUN_009c0d50(iVar2,0);
            uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
          }
          uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cb7);
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          FUN_004095b0(uVar3,0,0xffffffff);
          local_8._0_1_ = 10;
          FUN_004ff500(local_48,&DAT_00c9dc08,*(undefined2 *)(local_2c + 0xbc));
          iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
          local_24 = uVar11 + 5;
          local_1c = (undefined4 *)(local_24 + local_4c);
          local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
          local_28 = iVar10;
          iVar2 = FUN_007b4550(param_1,&local_28,local_48,1,0x3aa4,0xffffffff,0xffffff,1,0);
          local_14 = (char *)iVar2;
          if (iVar2 != 0) {
            FUN_009c0d50(iVar2,0);
            uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
          }
          local_18 = *(char **)(local_2c + 0xb8);
          if (local_18 != (char *)0x0) {
            iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x140);
            if (*(uint *)(iVar2 + 0x18) < 0x10) {
              iVar2 = iVar2 + 4;
            }
            else {
              iVar2 = *(int *)(iVar2 + 4);
            }
            uVar3 = FUN_004fea80("%s %lu",iVar2,local_18);
            FUN_00409840(uVar3);
            iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
            local_24 = uVar11 + 5;
            local_1c = (undefined4 *)(local_24 + local_4c);
            local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
            local_8._0_1_ = 0xb;
            local_28 = iVar10;
            iVar2 = FUN_007b4550(param_1,&local_28,local_84,1,0x3aa5,0xffffffff,0xffffff,1,0);
            local_8._0_1_ = 10;
            local_14 = (char *)iVar2;
            if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_80);
            }
            local_6c = 0xf;
            local_70 = 0;
            local_80 = local_80 & 0xffffff00;
            if (iVar2 != 0) {
              FUN_009c0d50(iVar2,0);
              uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
            }
          }
          local_18 = (char *)(**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(local_2c + 0xa8));
          if (local_18 != (char *)0x0) {
            iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
            local_24 = uVar11 + 5;
            local_1c = (undefined4 *)(local_24 + local_4c);
            local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
            local_28 = iVar10;
            uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb7,1,0x3aa6,0xffffffff,0xffffff,1,0);
            iVar2 = FUN_007b4550(param_1,&local_28,uVar3);
            local_14 = (char *)iVar2;
            if (iVar2 != 0) {
              FUN_009c0d50(iVar2,0);
              uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
            }
            if (*(uint *)((int)local_18 + 0x1c) < 0x10) {
              puVar6 = (undefined4 *)((int)local_18 + 8);
            }
            else {
              puVar6 = *(undefined4 **)((int)local_18 + 8);
            }
            uVar3 = FUN_004fea80("%s.dds",puVar6);
            FUN_00409840(uVar3);
            local_8._0_1_ = 0xc;
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            uVar3 = *(undefined4 *)local_18;
            local_24 = uVar11 + 5;
            local_1c = (undefined4 *)(uVar11 + 0x25);
            local_20 = iVar10 + 0x20;
            local_8._0_1_ = 0xd;
            local_28 = iVar10;
            local_18 = (char *)local_1c;
            local_14 = (char *)FUN_007b3be0(param_1,&local_28,local_a0,uVar5,55000,uVar3,0xf);
            local_8._0_1_ = 0xc;
            FUN_009d79a0();
            pcVar8 = local_14;
            local_8._0_1_ = 10;
            if (0xf < local_88) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_9c);
            }
            local_88 = 0xf;
            local_8c = 0;
            local_9c = local_9c & 0xffffff00;
            if (local_14 != (char *)0x0) {
              FUN_009c0d50(local_14,0);
              uVar11 = *(int *)(*(int *)((int)pcVar8 + 8) + 0x18) + 2;
            }
          }
          local_18 = (char *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(local_2c + 0xb0));
          if (local_18 != (char *)0x0) {
            iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
            local_24 = uVar11 + 5;
            local_1c = (undefined4 *)(local_24 + local_4c);
            local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
            local_28 = iVar10;
            uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb8,1,0x3aa8,0xffffffff,0xffffff,1,0);
            iVar2 = FUN_007b4550(param_1,&local_28,uVar3);
            local_14 = (char *)iVar2;
            if (iVar2 != 0) {
              FUN_009c0d50(iVar2,0);
              uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
            }
            if (*(uint *)((int)local_18 + 0x1c) < 0x10) {
              puVar6 = (undefined4 *)((int)local_18 + 8);
            }
            else {
              puVar6 = *(undefined4 **)((int)local_18 + 8);
            }
            uVar3 = FUN_004fea80("%s.dds",puVar6);
            FUN_00409840(uVar3);
            local_8._0_1_ = 0xe;
            uVar3 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_14 = *(char **)local_18;
            local_24 = uVar11 + 5;
            local_1c = (undefined4 *)(uVar11 + 0x25);
            local_20 = iVar10 + 0x20;
            local_8._0_1_ = 0xf;
            local_28 = iVar10;
            local_18 = (char *)local_1c;
            local_14 = (char *)FUN_007b3cf0(param_1,&local_28,local_a0,uVar3,0xd6df,local_14,0xe,
                                            *(undefined2 *)(local_2c + 0xb4));
            local_8._0_1_ = 0xe;
            FUN_009d79a0();
            pcVar8 = local_14;
            local_8._0_1_ = 10;
            if (0xf < local_88) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_9c);
            }
            local_88 = 0xf;
            local_8c = 0;
            local_9c = local_9c & 0xffffff00;
            if (local_14 != (char *)0x0) {
              FUN_009c0d50(local_14,0);
              uVar11 = *(int *)(*(int *)((int)pcVar8 + 8) + 0x18) + 2;
            }
          }
          local_8._0_1_ = 0;
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44);
          }
        }
        local_18 = *(char **)(local_2c + 0x9c);
        if (local_18 != (char *)0x0) {
          iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2deb);
          if (*(uint *)(iVar2 + 0x18) < 0x10) {
            iVar2 = iVar2 + 4;
          }
          else {
            iVar2 = *(int *)(iVar2 + 4);
          }
          pcVar4 = (char *)FUN_004fea80("%s %lu",iVar2,local_18);
          local_18 = pcVar4 + 1;
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          pcVar8 = pcVar4;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar4,(int)pcVar8 - (int)local_18);
          iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 8);
          local_24 = uVar11 + 5;
          local_1c = (undefined4 *)(local_24 + local_4c);
          local_20 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar10;
          local_8._0_1_ = 0x10;
          local_28 = iVar10;
          iVar2 = FUN_007b4550(param_1,&local_28,local_48,1,0x3aaa,0xffffffff,0xffffff,1,0);
          local_8._0_1_ = 0;
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44);
          }
          local_30 = 0xf;
          local_34 = 0;
          local_44 = local_44 & 0xffffff00;
          if (iVar2 != 0) {
            FUN_009c0d50(iVar2,0);
            uVar11 = *(int *)(*(int *)(iVar2 + 8) + 0x18) + 2;
          }
        }
        local_18 = (char *)((uint)local_18 & 0xffffff00);
        if (*(char *)(param_1 + 0x104) != '\0') {
          uVar9 = (uint)*(ushort *)(param_1 + 0xd0);
          uVar3 = 0xffffffff;
          FUN_00604210(uVar9,0xffffffff);
          cVar1 = FUN_00680470(uVar9,uVar3);
          if (cVar1 != '\0') {
            local_18 = (char *)CONCAT31(local_18._1_3_,1);
          }
        }
        (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(local_18);
        *(uint *)(param_1 + 0xf0) = uVar11 - *(int *)(*(int *)(*(int *)(param_1 + 0xec) + 8) + 0x10)
        ;
        if (local_64 != 0) {
          FUN_004fd590(local_64,local_60,&local_68,local_18);
          iVar2 = local_64;
          goto LAB_007b7d80;
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007b7da0 @ 007b7da0 (23 bytes) ---

void FUN_007b7da0(void)

{
  FUN_007b6750();
  FUN_007b0740();
  FUN_007b12d0();
  return;
}



// --- FUN_007b7dc0 @ 007b7dc0 (1825 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007b7dc0(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 ****ppppuVar7;
  int iVar8;
  int iVar9;
  undefined1 local_148 [44];
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  undefined1 local_d8 [4];
  uint local_d4;
  uint local_c4;
  uint local_c0;
  undefined1 local_bc [4];
  uint local_b8;
  undefined4 local_a8;
  uint local_a4;
  undefined1 local_a0 [4];
  undefined4 ***local_9c [4];
  undefined4 local_8c;
  uint local_88;
  undefined1 local_84 [4];
  undefined4 ***local_80 [4];
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  int local_48;
  int local_44;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c082b9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_3c = FUN_00604210();
  if ((local_3c != 0) && (*(int *)(local_3c + 0x1434) != 0)) {
    FUN_007b1350(0);
    FUN_007b5410(local_4c);
    local_8 = 0;
    if (local_48 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = local_44 - local_48 >> 2;
    }
    *(int *)(param_1 + 0x174) = iVar3;
    FUN_007b6120(local_4c);
    local_34 = 0;
    local_6c = 0xf;
    local_70 = 0;
    local_80[0] = (undefined4 ***)((uint)local_80[0] & 0xffffff00);
    local_88 = 0xf;
    local_8c = 0;
    local_9c[0] = (undefined4 ***)((uint)local_9c[0] & 0xffffff00);
    local_8 = CONCAT31(local_8._1_3_,2);
    local_38 = 0;
    for (local_30 = 0;
        (iVar8 = local_34, iVar3 = local_3c, local_48 != 0 &&
        (local_30 < (uint)(local_44 - local_48 >> 2))); local_30 = local_30 + 1) {
      local_14 = (int *)(uint)*(ushort *)(local_48 + local_30 * 4);
      iVar8 = local_3c + 0x142c;
      piVar4 = (int *)FUN_006825b0(local_148,&local_14);
      local_1c = *piVar4;
      local_11c = *(int *)(iVar3 + 0x1430);
      iVar3 = piVar4[1];
      if ((local_1c == 0) || (local_1c != iVar8)) {
        FUN_004dd294();
      }
      if (iVar3 != local_11c) {
        iVar5 = FUN_0060aa80();
        iVar8 = local_1c;
        if (*(char *)(iVar5 + 0x249) != '\0') {
          if (local_1c == 0) {
            FUN_004dd294();
          }
          if (iVar3 == *(int *)(iVar8 + 4)) {
            FUN_004dd294();
          }
          cVar2 = FUN_00680470(*(undefined2 *)(iVar3 + 0xc),0xffffffff);
          if (cVar2 != '\0') goto LAB_007b842e;
        }
        local_14 = DAT_00d7c4e4;
        if (iVar8 == 0) {
          FUN_004dd294();
        }
        if (iVar3 == *(int *)(iVar8 + 4)) {
          FUN_004dd294();
        }
        iVar8 = (**(code **)(*local_14 + 0xcc))(*(undefined2 *)(iVar3 + 0xc));
        if (iVar8 != 0) {
          iVar8 = *(int *)(*(int *)(param_1 + 0x114) + 8);
          local_114 = *(int *)(iVar8 + 0x10) + 8 + local_38;
          local_118 = *(int *)(iVar8 + 0xc) + 4;
          local_110 = (*(int *)(iVar8 + 0x14) - *(int *)(iVar8 + 0xc)) + local_118;
          local_10c = local_114 + 0x2c;
          local_2c = 0;
          local_28 = 0;
          local_a4 = 0xf;
          local_a8 = 0;
          local_b8 = local_b8 & 0xffffff00;
          FUN_004096a0("uiobj01.dds",0xb);
          iVar8 = *(int *)(*(int *)(param_1 + 0x114) + 8);
          local_14 = (int *)(*(int *)(iVar8 + 0x14) - *(int *)(iVar8 + 0xc));
          local_8._0_1_ = 3;
          uVar6 = FUN_009d7950(0,_DAT_00c9e364,(float)(int)local_14,_DAT_00c93cf4);
          local_8 = CONCAT31(local_8._1_3_,4);
          if (iVar3 == *(int *)(local_1c + 4)) {
            FUN_004dd294();
          }
          if (iVar3 == *(int *)(local_1c + 4)) {
            FUN_004dd294();
          }
          piVar4 = (int *)FUN_007b39b0(param_1,&local_118,local_bc,uVar6,
                                       *(ushort *)(iVar3 + 0xc) + 10000,*(undefined2 *)(iVar3 + 0xc)
                                       ,0x10);
          local_8._0_1_ = 3;
          local_20 = piVar4;
          FUN_009d79a0();
          local_8 = CONCAT31(local_8._1_3_,2);
          if (0xf < local_a4) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b8);
          }
          local_a4 = 0xf;
          local_a8 = 0;
          local_b8 = local_b8 & 0xffffff00;
          if (piVar4 != (int *)0x0) {
            local_2c = *(int *)(piVar4[2] + 0xc);
            local_28 = *(int *)(piVar4[2] + 0x10);
            FUN_009c0d50(piVar4,0);
          }
          local_14 = DAT_00d7c4e4;
          if (iVar3 == *(int *)(local_1c + 4)) {
            FUN_004dd294();
          }
          local_14 = (int *)(**(code **)(*local_14 + 0xcc))(*(undefined2 *)(iVar3 + 0xc));
          if (local_14 != (int *)0x0) {
            if ((uint)local_14[8] < 0x10) {
              piVar4 = local_14 + 3;
            }
            else {
              piVar4 = (int *)local_14[3];
            }
            uVar6 = FUN_004fea80("%s.dds",piVar4);
            FUN_00409840(uVar6);
            local_8._0_1_ = 5;
            local_24 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = CONCAT31(local_8._1_3_,6);
            if (iVar3 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            if (iVar3 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            local_f4 = local_28 + 6;
            local_ec = local_28 + 0x26;
            local_f8 = local_2c + 6;
            local_f0 = local_2c + 0x26;
            local_24 = FUN_007b3be0(param_1,&local_f8,local_68,local_24,
                                    *(ushort *)(iVar3 + 0xc) + 11000,*(undefined2 *)(iVar3 + 0xc),
                                    0x10);
            local_8._0_1_ = 5;
            FUN_009d79a0();
            local_8._0_1_ = 2;
            if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_64);
            }
            local_50 = 0xf;
            local_54 = 0;
            local_64 = local_64 & 0xffffff00;
            if (local_24 != 0) {
              FUN_009c0d50(local_24,0);
            }
            local_c0 = 0xf;
            local_c4 = 0;
            local_d4 = local_d4 & 0xffffff00;
            FUN_004095b0(local_14 + 0xb,0,0xffffffff);
            local_8._0_1_ = 7;
            uVar1 = (undefined1)local_8;
            local_8._0_1_ = 7;
            if (0x16 < local_c4) {
              uVar6 = FUN_00409840(&DAT_00c5747c);
              local_8._0_1_ = 8;
              FUN_004ff130(local_d8,uVar6,0x16);
              local_8._0_1_ = 7;
              FUN_006703d0();
              uVar1 = (undefined1)local_8;
            }
            local_8._0_1_ = uVar1;
            iVar8 = local_1c;
            if ((iVar3 == *(int *)(local_1c + 4)) && (FUN_004dd294(), iVar3 == *(int *)(iVar8 + 4)))
            {
              FUN_004dd294();
            }
            iVar8 = local_2c;
            local_e4 = local_28 + 5;
            local_dc = local_28 + 0x15;
            iVar9 = local_2c + 0x2d;
            local_e0 = local_2c + 0xbe;
            local_e8 = iVar9;
            iVar5 = FUN_007b4550(param_1,&local_e8,local_d8,1,*(short *)(iVar3 + 0xc) + 12000,
                                 *(undefined2 *)(iVar3 + 0xc),0xffffff,1,0);
            if (iVar5 != 0) {
              FUN_009c0d50(iVar5,0);
            }
            uVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bcc);
            FUN_004095b0(uVar6,0,0xffffffff);
            FUN_007b3f80(local_14,local_a0);
            ppppuVar7 = (undefined4 ****)local_9c[0];
            if (local_88 < 0x10) {
              ppppuVar7 = local_9c;
            }
            FUN_004ff500(local_84,&DAT_00c4f13c,ppppuVar7);
            ppppuVar7 = (undefined4 ****)local_80[0];
            if (local_6c < 0x10) {
              ppppuVar7 = local_80;
            }
            FUN_00409840(ppppuVar7);
            local_8 = CONCAT31(local_8._1_3_,9);
            if (iVar3 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            if (iVar3 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            local_104 = local_28 + 0x17;
            local_fc = local_28 + 0x27;
            local_100 = iVar8 + 0xbe;
            local_108 = iVar9;
            iVar3 = FUN_007b4550(param_1,&local_108,local_68,1,*(short *)(iVar3 + 0xc) + 13000,
                                 *(undefined2 *)(iVar3 + 0xc),0xffffff,1,0);
            local_8._0_1_ = 7;
            if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_64);
            }
            local_50 = 0xf;
            local_54 = 0;
            local_64 = local_64 & 0xffffff00;
            if (iVar3 != 0) {
              FUN_009c0d50(iVar3,0);
            }
            local_8 = CONCAT31(local_8._1_3_,2);
            piVar4 = local_20;
            if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_d4);
            }
          }
          (**(code **)(*piVar4 + 0x38))(0);
          local_34 = local_34 + 1;
          local_38 = local_38 + 0x2c;
        }
      }
LAB_007b842e:
    }
    if (local_34 == 0) {
      uVar6 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x114);
      if ((*(int *)(iVar3 + 0x30) == 0) ||
         (*(int *)(iVar3 + 0x34) - *(int *)(iVar3 + 0x30) >> 2 == 0)) {
        FUN_004dd294();
      }
      uVar6 = *(undefined4 *)(**(int **)(iVar3 + 0x30) + 0x1c);
    }
    *(int *)(param_1 + 0x118) = iVar8 * 0x2c;
    *(undefined4 *)(param_1 + 0xd0) = uVar6;
    if (0xf < local_88) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_9c[0]);
    }
    local_88 = 0xf;
    local_8c = 0;
    local_9c[0] = (undefined4 ***)((uint)local_9c[0] & 0xffffff00);
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80[0]);
    }
    local_6c = 0xf;
    local_70 = 0;
    local_80[0] = (undefined4 ***)((uint)local_80[0] & 0xffffff00);
    if (local_48 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
  }
  ExceptionList = local_10;
  return;
}



