// === GrandFantasia.exe FULL DECOMPILE batch_0324.c (funcs 12921..12960 / 52225) ===

// --- FUN_006d9ef0 @ 006d9ef0 (185 bytes) ---

undefined1 FUN_006d9ef0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = FUN_00604210();
  if ((*(int *)(iVar3 + 0x208) == 0) || ((short)param_4 == 0)) {
    return 0;
  }
  if (param_1 == 0) {
    iVar3 = FUN_00694510(param_2,param_3);
  }
  else {
    if (param_1 != 4) goto LAB_006d9f5b;
    iVar3 = FUN_006946f0(param_2,param_3);
  }
  if (iVar3 != 0) {
    cVar1 = FUN_00690bb0(*(undefined4 *)(iVar3 + 0x5c));
    if (cVar1 == '\0') {
      return 0;
    }
  }
LAB_006d9f5b:
  iVar3 = FUN_006948a0(0,param_4);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
    cVar1 = FUN_006920f0(0,param_4);
    if (cVar1 == '\0') {
      uVar2 = FUN_006d9700(param_1,param_2,param_3,param_4);
      return uVar2;
    }
  }
  return 1;
}



// --- FUN_006d9fb0 @ 006d9fb0 (253 bytes) ---

undefined4
FUN_006d9fb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  iVar2 = FUN_00604210();
  if ((*(int *)(iVar2 + 0x208) == 0) || ((short)param_4 == 0)) {
    return 0;
  }
  iVar2 = 0;
  if (param_1 == 0) {
    iVar2 = FUN_00694510(param_2,param_3);
  }
  else if (param_1 == 4) {
    iVar2 = FUN_006946f0(param_2,param_3);
  }
  cVar1 = FUN_006920f0(param_5,param_4);
  if (cVar1 != '\0') {
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) &&
       (cVar1 = FUN_006920f0(param_5,param_4), cVar1 == '\0')) {
      uVar3 = FUN_006d9700(param_1,param_2,param_3,param_4);
      return uVar3;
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



// --- FUN_006da0b0 @ 006da0b0 (325 bytes) ---

void __fastcall FUN_006da0b0(int param_1)

{
  undefined2 uVar1;
  void *pvVar2;
  void *_Src;
  rsize_t _DstSize;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  for (uVar5 = 0;
      (pvVar2 = *(void **)(param_1 + 0xec), pvVar2 != (void *)0x0 &&
      (uVar5 < (uint)(*(int *)(param_1 + 0xf0) - (int)pvVar2 >> 1))); uVar5 = uVar5 + 1) {
    if ((pvVar2 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0xf0) - (int)pvVar2 >> 1) <= uVar5)) {
      FUN_004dd294();
    }
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0xec) + uVar5 * 2);
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CSlot::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar3 = FUN_009c0700(uVar1);
      iVar4 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar4 == 0) {
        FUN_009bfc70("..\\InventoryUI.cpp",uVar1);
      }
      else {
        if ((*(int *)(param_1 + 0xec) == 0) ||
           ((uint)(*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 1) <= uVar5)) {
          FUN_004dd294();
        }
        FUN_006d9840(*(undefined2 *)(*(int *)(param_1 + 0xec) + uVar5 * 2));
      }
    }
  }
  _Src = *(void **)(param_1 + 0xf0);
  if (_Src < pvVar2) {
    FUN_004dd294();
  }
  pvVar2 = *(void **)(param_1 + 0xec);
  if (*(void **)(param_1 + 0xf0) < pvVar2) {
    FUN_004dd294();
  }
  if (pvVar2 != _Src) {
    iVar4 = *(int *)(param_1 + 0xf0) - (int)_Src >> 1;
    _DstSize = iVar4 * 2;
    if (0 < iVar4) {
      _memmove_s(pvVar2,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 0xf0) = (void *)(_DstSize + (int)pvVar2);
  }
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x208) != 0) {
    FUN_00699b70(*(undefined2 *)(iVar4 + 0x200),0);
  }
  return;
}



// --- FUN_006da200 @ 006da200 (243 bytes) ---

void __thiscall FUN_006da200(int *param_1,int param_2)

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
  puStack_c = &LAB_00c00b18;
  local_10 = ExceptionList;
  if ((DAT_00d76c38 == 0) || (param_2 != 0)) {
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
  if ((0 < (short)uVar1) && ((short)uVar1 <= *(short *)((int)param_1 + 0xd2))) {
    FUN_006d9330(param_1,(short)param_1[0x34],uVar1 & 0xffff);
    FUN_006d9a40();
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



// --- FUN_006da300 @ 006da300 (95 bytes) ---

void __fastcall FUN_006da300(undefined4 *param_1)

{
  *param_1 = CSellCheckWnd::vftable;
  DAT_00d76c2c = 0;
  if (param_1[0x39] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  if (param_1[0x35] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  FUN_009ce120();
  return;
}



// --- FUN_006da370 @ 006da370 (95 bytes) ---

void __fastcall FUN_006da370(undefined4 *param_1)

{
  *param_1 = CSellEquipTrainCheckWnd::vftable;
  DAT_00d76c40 = 0;
  if (param_1[0x3a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  if (param_1[0x36] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  FUN_009ce120();
  return;
}



// --- FUN_006da3e0 @ 006da3e0 (288 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006da3e0(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  float10 extraout_ST0;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  cVar1 = FUN_009bf150();
  if ((cVar1 != '\0') && (iVar2 = FUN_004dcc30(), 0x1e < iVar2)) {
    *(float *)(param_1 + 0x108) = (float)extraout_ST0;
    FUN_006d7fb0();
  }
  *(undefined4 *)(param_1 + 0x100) = *param_2;
  *(undefined4 *)(param_1 + 0x104) = param_2[1];
  cVar1 = FUN_009bf140();
  if (cVar1 == '\0') {
    FUN_006d9370();
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x28);
    if (iVar2 == 0) {
      return;
    }
    if (*(char *)(param_1 + 0xac) == '\0') {
      FUN_006d9e80(*(undefined2 *)(*(int *)(iVar2 + 8) + 4));
    }
  }
  uVar5 = 0x7d1;
  if (2000 < *(uint *)(param_1 + 0xb0)) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CSlot::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar3 = FUN_009c0700(uVar5);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\InventoryUI.cpp",uVar5);
        }
        else if (piVar4[0x14] == 3) {
          (**(code **)(*piVar4 + 8))(param_2,0);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 <= *(uint *)(param_1 + 0xb0));
  }
  if (*(float *)(param_1 + 0x118) < _DAT_00d7136c) {
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  return;
}



// --- FUN_006da510 @ 006da510 (629 bytes) ---

undefined4 __thiscall FUN_006da510(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00b2a;
  local_10 = ExceptionList;
  if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0) {
    uVar5 = *(ushort *)(*(int *)(param_2 + 8) + 4);
    ExceptionList = &local_10;
    FUN_00604210();
    cVar1 = FUN_00692230(0,uVar5 - 0x7d1,&local_14,&param_2);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    iVar2 = FUN_00694510(local_14,param_2);
    puVar3 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x5c));
    if (puVar3 == (undefined4 *)0x0) {
      ExceptionList = local_10;
      return 0;
    }
    iVar2 = puVar3[0x29];
    if ((iVar2 != 0x1d) && (iVar2 != 0x3f)) {
      if (iVar2 == 0x3d) {
        cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x10b);
        if (cVar1 == '\0') {
          ExceptionList = local_10;
          return 0;
        }
        local_18 = *puVar3;
        puVar3 = &local_1c;
        local_1c = 0x1b3;
        iVar2 = *DAT_00d76b9c;
        uVar6 = 0x10b;
      }
      else {
        local_18 = *puVar3;
        local_1c = 0x101;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_1c);
        iVar2 = (**(code **)(*param_1 + 0x20))();
        local_20 = *(undefined4 *)(iVar2 + 4);
        local_24 = *(undefined4 *)(iVar2 + 8);
        local_28 = &local_24;
        puVar3 = &local_2c;
        local_2c = 0x48;
        iVar2 = *DAT_00d76b9c;
        uVar6 = 0x62;
      }
      (**(code **)(iVar2 + 0x10))(uVar6,puVar3);
      ExceptionList = local_10;
      return 0;
    }
    FUN_006364d0(*puVar3);
    ExceptionList = local_10;
    return 0;
  }
  ExceptionList = &local_10;
  FUN_006d8cb0();
  if (param_1[0x45] != 0) {
    ExceptionList = local_10;
    return 0;
  }
  cVar1 = FUN_0072ce40();
  if (cVar1 != '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_14 = *(int *)(*(int *)(DAT_00d71340 + 0xc4) + 0x40);
  iVar2 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (local_14 != 0) {
    LOCK();
    *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + 1;
    UNLOCK();
  }
  local_8 = 0;
  if ((local_14 == 0) ||
     (((*(byte *)(local_14 + 0x2f) & 0x40) == 0 && ((*(byte *)(local_14 + 0x28) & 1) == 0)))) {
    cVar1 = FUN_006d7640(iVar2);
    uVar5 = (ushort)iVar2;
    if (((cVar1 != '\0') || ((2999 < uVar5 && (uVar5 < 0xbbf)))) &&
       ((iVar4 = FUN_00604210(), *(int *)(iVar4 + 0x208) != 0 &&
        ((cVar1 = FUN_006d7640(iVar2), cVar1 == '\0' ||
         (cVar1 = FUN_00695c10(0,iVar2 + -0x7d1,0xffffffff), cVar1 != '\0')))))) {
      if ((2999 < uVar5) && (uVar5 < 0xbbf)) {
        cVar1 = FUN_00695c10(5,iVar2 + -3000,0);
        if (cVar1 == '\0') goto LAB_006da6c2;
        FUN_006d9e80(*(undefined4 *)(*(int *)(param_2 + 8) + 4));
      }
      *(undefined1 *)(param_1 + 0x2b) = 1;
      local_8 = 0xffffffff;
      FUN_005380d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    FUN_006d79c0(iVar2);
  }
LAB_006da6c2:
  local_8 = 0xffffffff;
  FUN_005380d0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006da790 @ 006da790 (259 bytes) ---

void FUN_006da790(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int local_14;
  int local_10;
  undefined4 local_8;
  
  iVar4 = FUN_00604210();
  iVar4 = *(int *)(iVar4 + 0x208);
  if (iVar4 != 0) {
    local_8 = 0;
    FUN_008a7e30(&local_14,&local_8);
    iVar1 = *(int *)(iVar4 + 0x34);
    if ((local_14 == 0) || (local_14 != iVar4 + 0x30)) {
      FUN_004dd294();
    }
    if (local_10 != iVar1) {
      iVar4 = 3000;
      if (local_14 == 0) {
        FUN_004dd294();
      }
      if (local_10 == *(int *)(local_14 + 4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(local_10 + 0x10);
      uVar5 = 0;
      while ((*(int *)(iVar1 + 8) != 0 &&
             (uVar5 < (uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2)))) {
        local_8 = 0;
        cVar3 = FUN_006e3e40(&local_8,iVar4,"..\\InventoryUI.cpp");
        if (cVar3 == '\0') {
          return;
        }
        if ((*(int *)(iVar1 + 8) == 0) ||
           ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(iVar1 + 8) + uVar5 * 4);
        if (iVar2 == 0) {
LAB_006da884:
          uVar5 = uVar5 + 1;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x5c);
          if (iVar2 == 0) {
            FUN_006d1940(local_8);
            iVar4 = iVar4 + 1;
            goto LAB_006da884;
          }
          FUN_006d40c0(local_8,iVar2);
          iVar4 = iVar4 + 1;
          uVar5 = uVar5 + 1;
        }
      }
    }
  }
  return;
}



// --- FUN_006da8a0 @ 006da8a0 (205 bytes) ---

undefined4 * __thiscall
FUN_006da8a0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint in_stack_0000002c;
  undefined2 in_stack_00000030;
  undefined2 in_stack_00000034;
  undefined2 in_stack_00000038;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c00b44;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  *(undefined2 *)(param_1 + 0x35) = param_4;
  *(undefined2 *)((int)param_1 + 0xd6) = in_stack_00000030;
  *(undefined2 *)(param_1 + 0x36) = in_stack_00000034;
  *(undefined2 *)((int)param_1 + 0xda) = in_stack_00000038;
  *param_1 = CCheckToUseBindDlg::vftable;
  param_1[0x37] = param_5;
  param_1[0x3e] = 0xf;
  param_1[0x3d] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined1 *)(param_1 + 0x39) = 0;
  FUN_004095b0(&param_6,0,0xffffffff);
  DAT_00d76c10 = param_1;
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_7);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006da970 @ 006da970 (205 bytes) ---

undefined4 * __thiscall
FUN_006da970(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint in_stack_0000002c;
  undefined2 in_stack_00000030;
  undefined2 in_stack_00000034;
  undefined2 in_stack_00000038;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c00b5e;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  *(undefined2 *)(param_1 + 0x35) = param_4;
  *(undefined2 *)((int)param_1 + 0xd6) = in_stack_00000030;
  *(undefined2 *)(param_1 + 0x36) = in_stack_00000034;
  *(undefined2 *)((int)param_1 + 0xda) = in_stack_00000038;
  *param_1 = CUseItemToItemWnd::vftable;
  param_1[0x37] = param_5;
  param_1[0x3e] = 0xf;
  param_1[0x3d] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined1 *)(param_1 + 0x39) = 0;
  FUN_004095b0(&param_6,0,0xffffffff);
  DAT_00d76c20 = param_1;
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_7);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006daa40 @ 006daa40 (248 bytes) ---

undefined4 * __thiscall
FUN_006daa40(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint in_stack_0000002c;
  undefined2 in_stack_00000030;
  undefined2 in_stack_00000034;
  undefined2 in_stack_00000038;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c00b86;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  *(undefined2 *)(param_1 + 0x35) = param_4;
  *param_1 = CRentItemWnd::vftable;
  param_1[0x36] = param_5;
  param_1[0x3d] = 0xf;
  param_1[0x3c] = 0;
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 0x38) = 0;
  FUN_004095b0(&param_6,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x3e) = in_stack_00000030;
  *(undefined2 *)((int)param_1 + 0xfa) = in_stack_00000034;
  *(undefined2 *)(param_1 + 0x3f) = in_stack_00000038;
  local_8 = CONCAT31(local_8._1_3_,2);
  if (DAT_00d76c30 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CRentItemWnd!","UI.log",
                 "..\\InventoryUI.cpp",0x373);
  }
  DAT_00d76c30 = param_1;
  if (0xf < in_stack_0000002c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_7);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006dab40 @ 006dab40 (1344 bytes) ---

void __thiscall FUN_006dab40(int *param_1,int param_2)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_54 [4];
  undefined4 ******local_50 [5];
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 ******local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00ba0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 != 0) goto LAB_006db061;
  ExceptionList = &local_10;
  uVar5 = FUN_006bc060(5,0,&CFrameWnd::RTTI_Type_Descriptor,&CEquipmentUI::RTTI_Type_Descriptor,0);
  param_2 = ___RTDynamicCast(uVar5);
  if (param_1[0x36] == 0) {
    FUN_006d9840((short)param_1[0x34] + 0x7d1);
  }
  iVar6 = FUN_00604210();
  if (*(int *)(iVar6 + 0x208) == 0) {
    ExceptionList = local_10;
    return;
  }
  local_14 = 0;
  local_18 = 0;
  if (param_1[0x36] == 1) {
    uVar7 = 0;
    if (param_2 != 0) {
      sVar2 = (short)param_1[0x35];
      if (sVar2 == 0) {
        sVar2 = FUN_00718280();
        sVar2 = sVar2 + (short)param_1[0x34];
      }
      uVar3 = FUN_00718140(sVar2);
      if (0 < (short)uVar3) {
        local_18 = 1;
        local_14 = (uint)uVar3;
        goto LAB_006dac6b;
      }
      uVar3 = FUN_00718830(sVar2);
      uVar7 = (uint)uVar3;
      if (uVar3 == 0) {
        ExceptionList = local_10;
        return;
      }
    }
    local_18 = 0;
    local_14 = uVar7;
  }
  else {
    cVar1 = FUN_00692230(param_1[0x36],(short)param_1[0x34],&local_18,&local_14);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return;
    }
  }
LAB_006dac6b:
  iVar6 = param_1[0x36];
  if (iVar6 == 0) {
    iVar6 = FUN_00694510(local_18,local_14);
LAB_006daca2:
    if ((iVar6 != 0) && ((*(byte *)(iVar6 + 0x91) & 0x60) != 0)) {
      uVar5 = FUN_005f96d0(0x28ad);
      FUN_00409840(uVar5);
      local_8 = 0;
      iVar6 = FUN_006c3f30();
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_004ff500(local_54,&DAT_00c4f13c,iVar6);
      if (local_3c < 0x10) {
        local_50[0] = local_50;
      }
      local_34 = 3;
      local_30 = local_50[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
      (**(code **)(*DAT_00d76b9c + 8))(0x71);
      local_30 = (undefined4 ******)(local_14 & 0xffff);
      local_34 = local_18 & 0xffff;
      local_38 = 0x12;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_38);
      local_30 = (undefined4 ******)param_1[0x36];
      goto LAB_006dad6c;
    }
  }
  else {
    if (iVar6 == 1) {
      iVar6 = FUN_00694850(local_18,local_14);
      goto LAB_006daca2;
    }
    if (iVar6 == 4) {
      iVar6 = FUN_006946f0(local_18,local_14);
      goto LAB_006daca2;
    }
  }
  if (param_1[0x37] != -1) {
    local_1c = 0;
    local_20 = 0;
    cVar1 = FUN_00692230(0,*(undefined2 *)((int)param_1 + 0xd2),&local_20,&local_1c);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return;
    }
    iVar6 = FUN_00694510(local_20,local_1c);
    if ((iVar6 != 0) && ((*(byte *)(iVar6 + 0x91) & 0x60) != 0)) {
      uVar5 = FUN_005f96d0(0x28ad);
      FUN_00409840(uVar5);
      local_8 = 1;
      iVar6 = FUN_006c3f30();
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_004ff500(local_54,&DAT_00c4f13c,iVar6);
      if (local_3c < 0x10) {
        local_50[0] = local_50;
      }
      local_34 = 3;
      local_30 = local_50[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
      (**(code **)(*DAT_00d76b9c + 8))(0x71);
      local_34 = local_20 & 0xffff;
      local_30 = (undefined4 ******)(local_1c & 0xffff);
      local_38 = 0x12;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_38);
      local_30 = (undefined4 ******)param_1[0x37];
LAB_006dad6c:
      local_34 = 0xf5;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_34);
      local_34 = 0x10b;
      local_30 = (undefined4 ******)0xd;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_34);
      (**(code **)(*param_1 + 0xa4))();
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
  }
  iVar6 = param_1[0x36];
  if (iVar6 == 0) {
    param_2 = 0;
    local_20 = 0;
    if (param_1[0x37] == -1) {
      cVar1 = FUN_00692230(0,(short)param_1[0x34],&param_2,&local_20);
      if (cVar1 == '\0') {
        ExceptionList = local_10;
        return;
      }
      if ((short)param_2 < 0) {
        ExceptionList = local_10;
        return;
      }
      if ((short)local_20 < 0) {
        ExceptionList = local_10;
        return;
      }
      FUN_0069c060((short)param_1[0x34],0);
    }
    else {
      cVar1 = FUN_00692230(0,(short)param_1[0x34],&param_2,&local_20);
      if (cVar1 == '\0') {
        ExceptionList = local_10;
        return;
      }
      FUN_00698920(0,local_20,param_2,5,*(undefined2 *)((int)param_1 + 0xd2),0);
    }
  }
  else if (iVar6 == 4) {
    local_30 = (undefined4 ******)0x0;
    local_28 = 0;
    local_2c = 0;
    local_24 = 0;
    cVar1 = FUN_00692230(4,(short)param_1[0x34],&local_2c,&local_30);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return;
    }
    cVar1 = FUN_00692230(0,*(undefined2 *)((int)param_1 + 0xd2),&local_24,&local_28);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_00698920(4,local_30,local_2c,5,local_28,local_24);
  }
  else if (iVar6 == 1) {
    uVar5 = 0;
    sVar2 = 0;
    if (param_2 != 0) {
      sVar4 = (short)param_1[0x35];
      if (sVar4 == 0) {
        sVar4 = FUN_00718280();
        sVar4 = sVar4 + (short)param_1[0x34];
      }
      sVar2 = FUN_00718140(sVar4);
      if (sVar2 < 1) {
        sVar2 = FUN_00718830(sVar4);
        if (sVar2 == 0) {
          ExceptionList = local_10;
          return;
        }
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
    }
    FUN_0069acd0(sVar2,uVar5,*(undefined2 *)((int)param_1 + 0xd2));
  }
LAB_006db061:
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_006db080 @ 006db080 (710 bytes) ---

undefined4 __thiscall FUN_006db080(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 in_stack_00000018;
  uint in_stack_0000002c;
  undefined1 auStack_8c [4];
  undefined4 uStack_88;
  undefined1 *puStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  char *pcStack_6c;
  undefined4 ******ppppppuStack_68;
  undefined4 uStack_64;
  undefined1 local_54 [32];
  undefined4 ******local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c00bcd;
  local_10 = ExceptionList;
  uStack_64 = 0x3591;
  local_8 = 0;
  ppppppuStack_68 = (undefined4 ******)0x6db0b7;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcStack_6c = (char *)(iVar2 + 4);
  }
  else {
    pcStack_6c = *(char **)(iVar2 + 4);
  }
  local_24 = 0;
  local_20 = 0xf;
  local_34[0] = (undefined4 ******)((uint)local_34[0] & 0xffffff00);
  pcVar3 = pcStack_6c;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  ppppppuStack_68 = (undefined4 ******)((int)pcVar3 - (int)(pcStack_6c + 1));
  uStack_70 = 0x6db0ed;
  FUN_004096a0();
  local_8._0_1_ = 1;
  ppppppuStack_68 = (undefined4 ******)0x6db0f6;
  FUN_00604210();
  ppppppuStack_68 = (undefined4 ******)(uint)*(ushort *)(param_1 + 0xda);
  pcStack_6c = (char *)(uint)*(ushort *)(param_1 + 0xd8);
  uStack_70 = (uint)*(short *)(param_1 + 0xd6);
  uStack_74 = 0x6db11b;
  iVar2 = FUN_00697b80();
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x91) & 0x18) == 0)) {
    ppppppuStack_68 = *(undefined4 *******)(iVar2 + 0x5c);
    pcStack_6c = (char *)0x6db143;
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
    if (iVar4 != 0) {
      ppppppuStack_68 = *(undefined4 *******)(iVar2 + 0x5c);
      pcStack_6c = (char *)0x6db15c;
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
      if ((*(byte *)(iVar2 + 0xac) & 4) == 0) {
        ppppppuStack_68 = (undefined4 ******)(uint)*(ushort *)(param_1 + 0xd4);
        pcStack_6c = (char *)(uint)*(ushort *)(param_1 + 0xd2);
        uStack_70 = (uint)*(short *)(param_1 + 0xd0);
        uStack_74 = 0x6db188;
        iVar2 = FUN_00697b80();
        if (iVar2 != 0) {
          ppppppuStack_68 = (undefined4 ******)0x6db1ac;
          iVar2 = FUN_006a1fd0();
          if (iVar2 != 0) {
            ppppppuStack_68 = (undefined4 ******)0x6db1b7;
            iVar2 = FUN_006a1fd0();
            if ((*(byte *)(iVar2 + 0xb0) & 0x20) != 0) {
              if (DAT_00d76c10 == (int *)0x0) {
                ppppppuStack_68 = (undefined4 ******)0x100;
                pcStack_6c = (char *)0x6db20d;
                local_14 = FUN_00401370();
                local_8._0_1_ = 2;
                if (local_14 == 0) {
                  iVar2 = 0;
                }
                else {
                  ppppppuStack_68 = (undefined4 ******)(uint)*(ushort *)(param_1 + 0xda);
                  pcStack_6c = (char *)(uint)*(ushort *)(param_1 + 0xd8);
                  uStack_70 = (uint)*(ushort *)(param_1 + 0xd6);
                  local_18 = auStack_8c;
                  FUN_00409770(param_1 + 0xe0);
                  iVar2 = FUN_006da8a0(*(undefined2 *)(param_1 + 0xd0),
                                       *(undefined2 *)(param_1 + 0xd2),
                                       *(undefined2 *)(param_1 + 0xd4),
                                       *(undefined4 *)(param_1 + 0xdc));
                }
                local_8._0_1_ = 1;
                if (iVar2 != 0) {
                  local_1c = 0;
                  local_18 = (undefined1 *)0x0;
                  ppppppuStack_68 = local_34[0];
                  if (local_20 < 0x10) {
                    ppppppuStack_68 = local_34;
                  }
                  pcStack_6c = (char *)0x6db29c;
                  FUN_00409840();
                  ppppppuStack_68 = (undefined4 ******)0x0;
                  pcStack_6c = (char *)0x0;
                  uStack_70 = 0;
                  uStack_74 = 1;
                  uStack_78 = 0;
                  uStack_7c = 3;
                  puStack_80 = &local_1c;
                  puStack_84 = local_54;
                  local_8._0_1_ = 3;
                  uStack_88 = 0x6db2b7;
                  FUN_009d02a0();
                  local_8._0_1_ = 1;
                  ppppppuStack_68 = (undefined4 ******)0x6db2c3;
                  FUN_006703d0();
                  ppppppuStack_68 = (undefined4 ******)0x0;
                  pcStack_6c = (char *)0x24f;
                  uStack_70 = 0x6db2d6;
                  pcStack_6c = (char *)FUN_005f96d0();
                  uStack_70 = 0x127;
                  uStack_74 = 0x6db2e3;
                  uStack_70 = FUN_005f96d0();
                  uStack_74 = 0x6db2eb;
                  FUN_009ce5a0();
                  ppppppuStack_68 = (undefined4 ******)0x6db2f2;
                  FUN_009ce170();
                  *(undefined1 *)(iVar2 + 0xbe) = 1;
                }
              }
              else {
                ppppppuStack_68 = (undefined4 ******)0x1;
                pcStack_6c = (char *)0x6db1d3;
                (**(code **)(*DAT_00d76c10 + 0x5c))();
                ppppppuStack_68 = (undefined4 ******)0x6db1de;
                FUN_009ce170();
              }
              ppppppuStack_68 = (undefined4 ******)0x6db1e6;
              FUN_006703d0();
              ppppppuStack_68 = (undefined4 ******)0x6db1ee;
              FUN_006703d0();
              ExceptionList = local_10;
              return 1;
            }
          }
        }
        ppppppuStack_68 = (undefined4 ******)0x6db198;
        FUN_006703d0();
        ppppppuStack_68 = (undefined4 ******)0x6db1a0;
        FUN_006703d0();
        ExceptionList = local_10;
        return 0;
      }
    }
  }
  if (local_20 < 0x10) {
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = (undefined4 ******)((uint)local_34[0] & 0xffffff00);
    if (in_stack_0000002c < 0x10) {
      ExceptionList = local_10;
      return 0;
    }
    ppppppuStack_68 = (undefined4 ******)in_stack_00000018;
                    /* WARNING: Subroutine does not return */
    pcStack_6c = &UNK_006db334;
    FUN_004013b0();
  }
  ppppppuStack_68 = local_34[0];
                    /* WARNING: Subroutine does not return */
  pcStack_6c = &UNK_006db311;
  FUN_004013b0();
}



// --- FUN_006db350 @ 006db350 (293 bytes) ---

void __thiscall FUN_006db350(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00bdf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x208) == 0) {
      ExceptionList = local_10;
      return;
    }
    local_14 = 0;
    param_2 = 0;
    cVar1 = FUN_00692230(0,(short)param_1[0x34],&local_14,&param_2);
    if (cVar1 != '\0') {
      FUN_00409840(&DAT_00c4f132);
      local_8 = 0;
      FUN_006980e0(0,local_14,param_2,0,local_3c,0,0,0);
      local_8 = 0xffffffff;
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      local_18 = 0x87;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_18);
      local_18 = 0x87;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_18);
      local_20 = 0x88;
      local_1c = 2;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_20);
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_006db480 @ 006db480 (293 bytes) ---

void __thiscall FUN_006db480(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00bf1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x208) == 0) {
      ExceptionList = local_10;
      return;
    }
    local_14 = 0;
    param_2 = 0;
    cVar1 = FUN_00692230(0,(short)param_1[0x34],&local_14,&param_2);
    if (cVar1 != '\0') {
      FUN_00409840(&DAT_00c4f132);
      local_8 = 0;
      FUN_006980e0(0,local_14,param_2,0,local_3c,0,0,0);
      local_8 = 0xffffffff;
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      local_18 = 0x87;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_18);
      local_18 = 0x87;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_18);
      local_20 = 0x88;
      local_1c = 2;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_20);
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_006db5b0 @ 006db5b0 (293 bytes) ---

void __thiscall FUN_006db5b0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00c03;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x208) == 0) {
      ExceptionList = local_10;
      return;
    }
    local_14 = 0;
    param_2 = 0;
    cVar1 = FUN_00692230(0,(short)param_1[0x34],&local_14,&param_2);
    if (cVar1 != '\0') {
      FUN_00409840(&DAT_00c4f132);
      local_8 = 0;
      FUN_006980e0(0,local_14,param_2,0,local_3c,0,0,0);
      local_8 = 0xffffffff;
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      local_18 = 0x87;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_18);
      local_18 = 0x87;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_18);
      local_20 = 0x88;
      local_1c = 2;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_20);
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_006db6e0 @ 006db6e0 (235 bytes) ---

void __thiscall FUN_006db6e0(int *param_1,int param_2)

{
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00c15;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_00604210();
    param_2 = -1;
    local_14 = 0xffffffff;
    FUN_00692230(0,(short)param_1[0x34],&local_14,&param_2);
    if ((-1 < (short)local_14) && (-1 < (short)param_2)) {
      FUN_00604210();
      FUN_00409840(&DAT_00c4f132);
      local_8 = 0;
      FUN_006980e0(0,local_14,param_2,0,local_30,0,0,0);
      local_8 = 0xffffffff;
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_006db7d0 @ 006db7d0 (293 bytes) ---

void __thiscall FUN_006db7d0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00c27;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x208) == 0) {
      ExceptionList = local_10;
      return;
    }
    local_14 = 0;
    param_2 = 0;
    cVar1 = FUN_00692230(0,(short)param_1[0x34],&local_14,&param_2);
    if (cVar1 != '\0') {
      FUN_00409840(&DAT_00c4f132);
      local_8 = 0;
      FUN_006980e0(0,local_14,param_2,0,local_3c,0,0,0);
      local_8 = 0xffffffff;
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      local_18 = 0x87;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_18);
      local_18 = 0x87;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_18);
      local_20 = 0x88;
      local_1c = 2;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_20);
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_006db900 @ 006db900 (316 bytes) ---

void __thiscall FUN_006db900(int *param_1,undefined1 *param_2)

{
  char cVar1;
  undefined1 auStack_3c [4];
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 *local_28;
  int *local_24;
  undefined4 *puStack_20;
  uint uStack_1c;
  undefined4 *puStack_18;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == (undefined1 *)0x0) {
    puStack_18 = (undefined4 *)(uint)*(ushort *)((int)param_1 + 0xda);
    uStack_1c = (uint)*(ushort *)(param_1 + 0x36);
    puStack_20 = (undefined4 *)(uint)*(ushort *)((int)param_1 + 0xd6);
    param_2 = auStack_3c;
    local_24 = (int *)0xf;
    local_28 = (undefined4 *)0x0;
    local_38 = local_38 & 0xffffff00;
    FUN_004095b0(param_1 + 0x38,0,0xffffffff);
    cVar1 = FUN_006db080((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),
                         (short)param_1[0x35],param_1[0x37]);
    if (cVar1 == '\0') {
      puStack_18 = (undefined4 *)0x6db989;
      FUN_00604210();
      puStack_18 = (undefined4 *)(uint)*(ushort *)((int)param_1 + 0xda);
      uStack_1c = (uint)*(ushort *)(param_1 + 0x36);
      puStack_20 = (undefined4 *)(uint)*(ushort *)((int)param_1 + 0xd6);
      local_28 = (undefined4 *)param_1[0x37];
      uStack_2c = (uint)*(ushort *)(param_1 + 0x35);
      uStack_30 = (uint)*(ushort *)((int)param_1 + 0xd2);
      uStack_34 = (uint)*(ushort *)(param_1 + 0x34);
      local_38 = 0x6db9cc;
      local_24 = param_1 + 0x38;
      FUN_006980e0();
      puStack_18 = &local_c;
      local_c = 0x88;
      local_8 = 2;
      uStack_1c = 6;
      puStack_20 = (undefined4 *)0x6db9ee;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      puStack_20 = &local_c;
      local_c = 0x88;
      local_8 = 2;
      local_24 = (int *)0xf4;
      local_28 = (undefined4 *)0x6dba0e;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      local_28 = &param_2;
      param_2 = (undefined1 *)0x87;
      uStack_2c = 4;
      uStack_30 = 0x6dba28;
      (**(code **)(*DAT_00d76b9c + 0x10))();
    }
  }
  puStack_18 = (undefined4 *)0x6dba34;
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_006dba40 @ 006dba40 (5354 bytes) ---

undefined4 __thiscall FUN_006dba40(int param_1,undefined1 *param_2)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  byte bVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 ******ppppppuStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  char *pcStack_f8;
  undefined1 **ppuStack_f4;
  undefined1 **ppuStack_f0;
  undefined1 **ppuStack_ec;
  char *pcStack_e8;
  undefined4 local_d8;
  uint local_d4;
  uint local_d0;
  undefined4 local_cc;
  uint local_c8;
  uint local_c4;
  undefined4 local_c0;
  uint local_bc;
  uint local_b8;
  undefined4 local_b4;
  uint local_b0;
  uint local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [4];
  undefined1 local_8c;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  uint local_70;
  uint local_6c;
  undefined1 local_68 [4];
  undefined4 ******local_64 [4];
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  undefined1 local_48;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  int local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 ******local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00ccc;
  local_10 = ExceptionList;
  if (*(short *)(param_1 + 0x10e) < 0) {
    return 1;
  }
  if (*(short *)(param_1 + 0x110) < 0) {
    return 1;
  }
  pcStack_e8 = (char *)0x6dba87;
  ExceptionList = &local_10;
  local_24 = param_1;
  local_30 = (undefined1 *)FUN_00604210();
  if (*(int *)(local_30 + 0x208) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  pcVar11 = param_2 + -0x7d1;
  ppuStack_ec = (undefined1 **)0x6dbaa9;
  pcStack_e8 = pcVar11;
  local_20 = (undefined1 *)FUN_006945b0();
  if (local_20 == (undefined1 *)0x0) {
    ExceptionList = local_10;
    return 1;
  }
  if (*(int *)(local_20 + 0x5c) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  pcStack_e8 = (char *)(uint)*(ushort *)(param_1 + 0x110);
  ppuStack_ec = (undefined1 **)(uint)*(ushort *)(param_1 + 0x10e);
  ppuStack_f0 = (undefined1 **)0x6dbad5;
  local_28 = (undefined1 *)FUN_00694510();
  if (local_28 == (undefined1 *)0x0) {
    ExceptionList = local_10;
    return 1;
  }
  pcStack_e8 = *(char **)(local_28 + 0x5c);
  if (pcStack_e8 == (char *)0x0) {
    ExceptionList = local_10;
    return 1;
  }
  ppuStack_ec = (undefined1 **)0x6dbaf9;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
  iVar7 = *(int *)(iVar6 + 0xa4);
  pcStack_f8 = pcVar11;
  if (iVar7 == 0x232f) {
    ppuStack_ec = (undefined1 **)0x71;
    ppuStack_f0 = (undefined1 **)0x6dcdcc;
    (**(code **)(*DAT_00d76b9c + 8))();
    ppuStack_f0 = (undefined1 **)param_2;
    local_28 = (undefined1 *)0xffffffff;
    local_1c = (undefined1 *)0xffffffff;
    ppuStack_f4 = (undefined1 **)0x6dcde1;
    cVar3 = FUN_006d85b0();
    if (cVar3 != '\0') {
      ppuStack_f0 = (undefined1 **)0x6dcded;
      FUN_006d9940();
      ExceptionList = local_10;
      return 0;
    }
    ppuStack_f0 = &local_1c;
    ppuStack_f4 = &local_28;
    uStack_fc = 0;
    puStack_100 = (undefined4 *)0x6dce14;
    FUN_00692230();
    local_c4 = (uint)local_1c & 0xffff;
    local_c8 = (uint)local_28 & 0xffff;
    ppuStack_f0 = (undefined1 **)&local_cc;
    local_cc = 0x12;
    ppuStack_f4 = (undefined1 **)0x71;
    pcStack_f8 = (char *)0x6dce48;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    local_ac = (uint)*(ushort *)(local_24 + 0x110);
    local_b0 = (uint)*(ushort *)(local_24 + 0x10e);
    pcStack_f8 = (char *)&local_b4;
    local_b4 = 0x6b;
    uStack_fc = 0x71;
    puStack_100 = (undefined4 *)0x6dce85;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    puStack_100 = &local_98;
    local_98 = 0xf5;
    local_94 = 0;
    puStack_104 = (undefined4 *)0x71;
    ppppppuStack_108 = (undefined4 ******)0x6dceaf;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    if (*(int *)(iVar6 + 0x184) == 0xd650) {
      ppppppuStack_108 = (undefined4 ******)&local_a8;
      local_a8 = 0x10b;
      local_a4 = 0;
      uStack_10c = 0x71;
      uStack_110 = 0x6dcee5;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      ExceptionList = local_10;
      return 0;
    }
    ppppppuStack_108 = (undefined4 ******)&local_70;
    local_70 = 0x10b;
    local_6c = 2;
    uStack_10c = 0x71;
    uStack_110 = 0x6dcf15;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    ExceptionList = local_10;
    return 0;
  }
  if (iVar7 == 0x2334) {
    ppuStack_ec = (undefined1 **)0x5a;
    ppuStack_f0 = (undefined1 **)0x6dccd8;
    (**(code **)(*DAT_00d76b9c + 8))();
    local_1c = (undefined1 *)0xffffffff;
    param_2 = (undefined1 *)0xffffffff;
    ppuStack_f0 = &param_2;
    ppuStack_f4 = &local_1c;
    uStack_fc = 0;
    puStack_100 = (undefined4 *)0x6dccf3;
    FUN_00692230();
    local_d0 = (uint)param_2 & 0xffff;
    local_d4 = (uint)local_1c & 0xffff;
    ppuStack_f0 = (undefined1 **)&local_d8;
    local_d8 = 0x12;
    ppuStack_f4 = (undefined1 **)0x5a;
    pcStack_f8 = (char *)0x6dcd27;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    local_b8 = (uint)*(ushort *)(local_24 + 0x110);
    local_bc = (uint)*(ushort *)(local_24 + 0x10e);
    pcStack_f8 = (char *)&local_c0;
    local_c0 = 0x6b;
    uStack_fc = 0x5a;
    puStack_100 = (undefined4 *)0x6dcd64;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    puStack_100 = &local_a0;
    local_a0 = 0xf5;
    local_9c = 0;
    puStack_104 = (undefined4 *)0x5a;
    ppppppuStack_108 = (undefined4 ******)0x6dcd8e;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    ppppppuStack_108 = &local_14;
    local_14 = (undefined4 ******)0x3e9;
    uStack_10c = 0x5a;
    uStack_110 = 0x6dcda8;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    ExceptionList = local_10;
    return 0;
  }
  ppuStack_f4 = (undefined1 **)pcVar11;
  if (iVar7 != 0x18) {
    if (iVar7 == 0x2c) {
      ppuStack_ec = &param_2;
      ppuStack_f0 = &local_1c;
      pcStack_f8 = (undefined1 *)0x0;
      local_1c = (undefined1 *)0xffffffff;
      param_2 = (undefined1 *)0xffffffff;
      uStack_fc = 0x6dc1ac;
      cVar3 = FUN_00692230();
      puVar12 = local_20;
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      ppuStack_ec = *(undefined1 ***)(local_20 + 0x5c);
      ppuStack_f0 = (undefined1 **)0x6dc1c8;
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
      if (iVar7 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      if ((0x22 < *(int *)(iVar7 + 0xa4)) && (*(int *)(iVar7 + 0xa4) < 0x2b)) {
        local_34 = 0xf;
        local_38 = 0;
        local_48 = 0;
        ppuStack_ec = (undefined1 **)0x3ca;
        local_8 = 4;
        local_20 = &DAT_00000001;
        ppuStack_f0 = (undefined1 **)0x6dc218;
        ppuStack_ec = (undefined1 **)FUN_005f96d0();
        ppuStack_f0 = (undefined1 **)0x6dc221;
        FUN_005000d0();
        ppuStack_ec = (undefined1 **)0x6dc229;
        iVar7 = FUN_006c3f30();
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        ppuStack_ec = (undefined1 **)0x6dc23e;
        iVar8 = FUN_006c3f30();
        if (*(uint *)(iVar8 + 0x18) < 0x10) {
          ppuStack_f0 = (undefined1 **)(iVar8 + 4);
        }
        else {
          ppuStack_f0 = *(undefined1 ***)(iVar8 + 4);
        }
        pcStack_f8 = local_4c;
        ppuStack_f4 = (undefined1 **)0xc91e38;
        uStack_fc = 0x6dc25c;
        ppuStack_ec = (undefined1 **)iVar7;
        FUN_004ff500();
        if ((*(short *)(puVar12 + 0xac) != 0) && (*(int *)(iVar6 + 0xa4) == 0x2c)) {
          ppuStack_ec = (undefined1 **)&DAT_00c455b4;
          ppuStack_f0 = (undefined1 **)0x6dc27f;
          FUN_005efb80();
          ppuStack_ec = (undefined1 **)0x2ca1;
          ppuStack_f0 = (undefined1 **)0x6dc28f;
          ppuStack_ec = (undefined1 **)FUN_005f96d0();
          ppuStack_f0 = (undefined1 **)0x6dc298;
          FUN_005efb80();
          local_20 = (undefined1 *)0x8;
        }
        ppuStack_ec = (undefined1 **)0x100;
        ppuStack_f0 = (undefined1 **)0x6dc2a9;
        local_14 = (undefined4 ******)FUN_00401370();
        local_8._0_1_ = 5;
        if (local_14 == (undefined4 ******)0x0) {
          iVar6 = 0;
          iVar7 = local_24;
        }
        else {
          ppuStack_ec = (undefined1 **)param_2;
          ppuStack_f0 = (undefined1 **)local_1c;
          ppuStack_f4 = (undefined1 **)0x0;
          local_2c = (undefined1 *)&uStack_110;
          FUN_00409840(&DAT_00c4f132);
          iVar7 = local_24;
          iVar6 = FUN_006da970(0,*(undefined2 *)(local_24 + 0x10e),*(undefined2 *)(local_24 + 0x110)
                               ,0);
        }
        local_8 = CONCAT31(local_8._1_3_,4);
        *(int *)(iVar7 + 200) = iVar6;
        if (iVar6 == 0) goto LAB_006dc73b;
        ppuStack_ec = (undefined1 **)0x0;
        ppuStack_f0 = (undefined1 **)0x0;
        ppuStack_f4 = (undefined1 **)0x0;
        pcStack_f8 = local_20;
        uStack_fc = 0;
        puStack_100 = (undefined4 *)0x3;
        puStack_104 = &local_18;
        ppppppuStack_108 = (undefined4 ******)local_4c;
        local_18 = 0;
        local_14 = (undefined4 ******)0x0;
        uStack_10c = 0x6dc32a;
        cVar3 = FUN_009d02a0();
        if (cVar3 == '\0') {
          ppuStack_ec = (undefined1 **)0x6dc33e;
          (**(code **)(**(int **)(iVar7 + 200) + 0xa4))();
          *(undefined4 *)(iVar7 + 200) = 0;
          goto LAB_006dc73b;
        }
        ppuStack_ec = (undefined1 **)0x127;
        ppuStack_f0 = (undefined1 **)0x6dc35c;
        pcVar11 = (char *)FUN_005f96d0();
        ppuStack_ec = (undefined1 **)0x24f;
        ppuStack_f0 = (undefined1 **)0x6dc36e;
        ppuStack_f0 = (undefined1 **)FUN_005f96d0();
        ppuStack_f4 = (undefined1 **)pcVar11;
LAB_006dc16a:
        ppuStack_ec = (undefined1 **)0x0;
        pcStack_f8 = (undefined1 *)0x6dc175;
        FUN_009ce5a0();
        ppuStack_ec = (undefined1 **)0x6dc180;
        FUN_009ce170();
LAB_006dc73b:
        ppuStack_ec = (undefined1 **)0x6dc740;
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
    else {
      if (iVar7 == 0x2e) {
        local_1c = (undefined1 *)0xffffffff;
        param_2 = (undefined1 *)0xffffffff;
        ppuStack_ec = &param_2;
        ppuStack_f0 = &local_1c;
        pcStack_f8 = (undefined1 *)0x0;
        uStack_fc = 0x6dc3a2;
        cVar3 = FUN_00692230();
        puVar12 = local_20;
        if (cVar3 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        ppuStack_ec = *(undefined1 ***)(local_20 + 0x5c);
        ppuStack_f0 = (undefined1 **)0x6dc3be;
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
        if (iVar7 == 0) {
          ExceptionList = local_10;
          return 1;
        }
        if ((puVar12[0x91] & 8) != 0) {
          ppuStack_ec = (undefined1 **)param_2;
          ppuStack_f0 = (undefined1 **)local_1c;
          ppuStack_f4 = (undefined1 **)0x6dc3e2;
          cVar3 = FUN_00694d00();
          if (cVar3 != '\0') {
            local_34 = 0xf;
            local_38 = 0;
            local_48 = 0;
            ppuStack_ec = (undefined1 **)0x3ca;
            local_8 = 6;
            ppuStack_f0 = (undefined1 **)0x6dc413;
            ppuStack_ec = (undefined1 **)FUN_005f96d0();
            ppuStack_f0 = (undefined1 **)0x6dc41c;
            FUN_005000d0();
            ppuStack_ec = (undefined1 **)0x6dc424;
            iVar7 = FUN_006c3f30();
            if (*(uint *)(iVar7 + 0x18) < 0x10) {
              iVar7 = iVar7 + 4;
            }
            else {
              iVar7 = *(int *)(iVar7 + 4);
            }
            ppuStack_ec = (undefined1 **)0x6dc43d;
            iVar6 = FUN_006c3f30();
            if (*(uint *)(iVar6 + 0x18) < 0x10) {
              ppuStack_f0 = (undefined1 **)(iVar6 + 4);
            }
            else {
              ppuStack_f0 = *(undefined1 ***)(iVar6 + 4);
            }
            pcStack_f8 = local_4c;
            ppuStack_f4 = (undefined1 **)0xc91e38;
            uStack_fc = 0x6dc45a;
            ppuStack_ec = (undefined1 **)iVar7;
            FUN_004ff500();
            ppuStack_ec = (undefined1 **)&DAT_00c94d34;
            ppuStack_f0 = (undefined1 **)0x6dc46a;
            FUN_005efb80();
            ppuStack_ec = (undefined1 **)0x2ec1;
            ppuStack_f0 = (undefined1 **)0x6dc47a;
            ppuStack_ec = (undefined1 **)FUN_005f96d0();
            ppuStack_f0 = (undefined1 **)0x6dc483;
            FUN_005efb80();
            ppuStack_ec = (undefined1 **)0x100;
            ppuStack_f0 = (undefined1 **)0x6dc48d;
            local_14 = (undefined4 ******)FUN_00401370();
            local_8._0_1_ = 7;
            if (local_14 == (undefined4 ******)0x0) {
              iVar6 = 0;
              iVar7 = local_24;
            }
            else {
              ppuStack_ec = (undefined1 **)param_2;
              ppuStack_f0 = (undefined1 **)local_1c;
              ppuStack_f4 = (undefined1 **)0x0;
              local_2c = (undefined1 *)&uStack_110;
              FUN_00409840(&DAT_00c4f132);
              iVar7 = local_24;
              iVar6 = FUN_006da970(0,*(undefined2 *)(local_24 + 0x10e),
                                   *(undefined2 *)(local_24 + 0x110),0);
            }
            local_8 = CONCAT31(local_8._1_3_,6);
            *(int *)(iVar7 + 200) = iVar6;
            if (iVar6 == 0) goto LAB_006dc73b;
            ppuStack_ec = (undefined1 **)0x0;
            ppuStack_f0 = (undefined1 **)0x0;
            ppuStack_f4 = (undefined1 **)0x0;
            pcStack_f8 = (undefined1 *)0x8;
            uStack_fc = 0;
            puStack_100 = (undefined4 *)0x3;
            puStack_104 = &local_18;
            ppppppuStack_108 = (undefined4 ******)local_4c;
            local_18 = 0;
            local_14 = (undefined4 ******)0x0;
            uStack_10c = 0x6dc50c;
            cVar3 = FUN_009d02a0();
            if (cVar3 == '\0') {
              ppuStack_ec = (undefined1 **)0x6dc520;
              (**(code **)(**(int **)(iVar7 + 200) + 0xa4))();
              *(undefined4 *)(iVar7 + 200) = 0;
              goto LAB_006dc73b;
            }
            ppuStack_ec = (undefined1 **)0x127;
            ppuStack_f0 = (undefined1 **)0x6dc53e;
            pcVar11 = (char *)FUN_005f96d0();
            ppuStack_ec = (undefined1 **)0x24f;
            ppuStack_f0 = (undefined1 **)0x6dc550;
            ppuStack_f0 = (undefined1 **)FUN_005f96d0();
            ppuStack_f4 = (undefined1 **)pcVar11;
            goto LAB_006dc16a;
          }
        }
        ppuStack_ec = (undefined1 **)0x2ec0;
        goto LAB_006dbe90;
      }
      iVar7 = *(int *)(iVar6 + 0x184);
      if (iVar7 == 0xe29e) {
        ppuStack_ec = &param_2;
        ppuStack_f0 = &local_1c;
        pcStack_f8 = (undefined1 *)0x0;
        local_1c = (undefined1 *)0xffffffff;
        param_2 = (undefined1 *)0xffffffff;
        uStack_fc = 0x6dc58f;
        cVar3 = FUN_00692230();
        if (cVar3 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        ppuStack_ec = *(undefined1 ***)(local_20 + 0x5c);
        bVar2 = false;
        ppuStack_f0 = (undefined1 **)0x6dc5ad;
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
        if (iVar7 == 0) {
          ExceptionList = local_10;
          return 1;
        }
        iVar6 = *(int *)(iVar7 + 0xa4);
        if (((((6 < iVar6) && (iVar6 < 0x12)) || ((0x35 < iVar6 && (iVar6 < 0x39)))) ||
            ((0x3a < iVar6 && (iVar6 < 0x3d)))) &&
           ((2 < *(int *)(iVar7 + 0xe8) && (*(int *)(iVar7 + 0xe8) < 7)))) {
          bVar2 = true;
        }
        if ((((0 < iVar6) && (iVar6 < 6)) && (2 < *(int *)(iVar7 + 0xe8))) &&
           (*(int *)(iVar7 + 0xe8) < 7)) {
          bVar2 = true;
        }
        if (((0x22 < iVar6) && (iVar6 < 0x2b)) || (bVar2)) {
          local_78 = 0xf;
          local_7c = 0;
          local_8c = 0;
          ppuStack_ec = (undefined1 **)0x3ca;
          local_8 = 8;
          ppuStack_f0 = (undefined1 **)0x6dc645;
          ppuStack_ec = (undefined1 **)FUN_005f96d0();
          ppuStack_f0 = (undefined1 **)0x6dc651;
          FUN_005000d0();
          ppuStack_ec = (undefined1 **)0x6dc659;
          iVar7 = FUN_006c3f30();
          if (*(uint *)(iVar7 + 0x18) < 0x10) {
            iVar7 = iVar7 + 4;
          }
          else {
            iVar7 = *(int *)(iVar7 + 4);
          }
          ppuStack_ec = (undefined1 **)0x6dc673;
          iVar6 = FUN_006c3f30();
          if (*(uint *)(iVar6 + 0x18) < 0x10) {
            ppuStack_f0 = (undefined1 **)(iVar6 + 4);
          }
          else {
            ppuStack_f0 = *(undefined1 ***)(iVar6 + 4);
          }
          pcStack_f8 = local_90;
          ppuStack_f4 = (undefined1 **)0xc91e38;
          uStack_fc = 0x6dc693;
          ppuStack_ec = (undefined1 **)iVar7;
          FUN_004ff500();
          uStack_fc = 0x100;
          puStack_100 = (undefined4 *)0x6dc69d;
          local_14 = (undefined4 ******)FUN_00401370();
          local_8._0_1_ = 9;
          if (local_14 == (undefined4 ******)0x0) {
            iVar6 = 0;
            iVar7 = local_24;
          }
          else {
            ppuStack_ec = (undefined1 **)param_2;
            ppuStack_f0 = (undefined1 **)local_1c;
            ppuStack_f4 = (undefined1 **)0x0;
            local_2c = (undefined1 *)&uStack_110;
            FUN_00409840(&DAT_00c4f132);
            iVar7 = local_24;
            iVar6 = FUN_006da970(0,*(undefined2 *)(local_24 + 0x10e),
                                 *(undefined2 *)(local_24 + 0x110),0);
          }
          local_8 = CONCAT31(local_8._1_3_,8);
          *(int *)(iVar7 + 200) = iVar6;
          if (iVar6 != 0) {
            ppuStack_ec = (undefined1 **)0x0;
            ppuStack_f0 = (undefined1 **)0x0;
            ppuStack_f4 = (undefined1 **)0x0;
            pcStack_f8 = &DAT_00000001;
            uStack_fc = 0;
            puStack_100 = (undefined4 *)0x3;
            puStack_104 = &local_18;
            ppppppuStack_108 = (undefined4 ******)local_90;
            local_18 = 0;
            local_14 = (undefined4 ******)0x0;
            uStack_10c = 0x6dc71b;
            cVar3 = FUN_009d02a0();
            if (cVar3 == '\0') {
              ppuStack_ec = (undefined1 **)0x6dc72f;
              (**(code **)(**(int **)(iVar7 + 200) + 0xa4))();
              *(undefined4 *)(iVar7 + 200) = 0;
            }
            else {
              ppuStack_ec = (undefined1 **)0x127;
              ppuStack_f0 = (undefined1 **)0x6dc765;
              pcVar11 = (char *)FUN_005f96d0();
              ppuStack_ec = (undefined1 **)0x24f;
              ppuStack_f0 = (undefined1 **)0x6dc777;
              ppuStack_f0 = (undefined1 **)FUN_005f96d0();
              ppuStack_ec = (undefined1 **)0x0;
              pcStack_f8 = (undefined1 *)0x6dc785;
              ppuStack_f4 = (undefined1 **)pcVar11;
              FUN_009ce5a0();
              ppuStack_ec = (undefined1 **)0x6dc790;
              FUN_009ce170();
            }
          }
          goto LAB_006dc73b;
        }
        ppuStack_ec = (undefined1 **)0x2b3c;
        goto LAB_006dbe90;
      }
      if (iVar7 == 0xb07b) {
        ppuStack_ec = &param_2;
        ppuStack_f0 = &local_1c;
        pcStack_f8 = (undefined1 *)0x0;
        local_1c = (undefined1 *)0xffffffff;
        param_2 = (undefined1 *)0xffffffff;
        uStack_fc = 0x6dc7c4;
        cVar3 = FUN_00692230();
        if (cVar3 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        if (*(int *)(local_20 + 0xb0) != 0) {
          local_50 = 0xf;
          local_54 = 0;
          local_64[0] = (undefined4 ******)((uint)local_64[0] & 0xffffff00);
          ppuStack_ec = (undefined1 **)0x306f;
          local_8 = 10;
          ppuStack_f0 = (undefined1 **)0x6dc805;
          ppuStack_ec = (undefined1 **)FUN_005f96d0();
          ppuStack_f0 = (undefined1 **)0x6dc80e;
          FUN_005000d0();
          ppuStack_ec = (undefined1 **)0x100;
          ppuStack_f0 = (undefined1 **)0x6dc818;
          local_14 = (undefined4 ******)FUN_00401370();
          local_8._0_1_ = 0xb;
          if (local_14 == (undefined4 ******)0x0) {
            iVar6 = 0;
            iVar7 = local_24;
          }
          else {
            ppuStack_ec = (undefined1 **)param_2;
            ppuStack_f0 = (undefined1 **)local_1c;
            ppuStack_f4 = (undefined1 **)0x0;
            local_2c = (undefined1 *)&uStack_110;
            FUN_00409840(&DAT_00c4f132);
            iVar7 = local_24;
            iVar6 = FUN_006da970(0,*(undefined2 *)(local_24 + 0x10e),
                                 *(undefined2 *)(local_24 + 0x110),0);
          }
          local_8 = CONCAT31(local_8._1_3_,10);
          *(int *)(iVar7 + 200) = iVar6;
          if (iVar6 != 0) {
            ppuStack_ec = (undefined1 **)0x0;
            ppuStack_f0 = (undefined1 **)0x0;
            ppuStack_f4 = (undefined1 **)0x0;
            pcStack_f8 = &DAT_00000001;
            uStack_fc = 0;
            puStack_100 = (undefined4 *)0x3;
            puStack_104 = &local_18;
            ppppppuStack_108 = (undefined4 ******)local_68;
            local_18 = 0;
            local_14 = (undefined4 ******)0x0;
            uStack_10c = 0x6dc891;
            cVar3 = FUN_009d02a0();
            if (cVar3 == '\0') {
              ppuStack_ec = (undefined1 **)0x6dc8a5;
              (**(code **)(**(int **)(iVar7 + 200) + 0xa4))();
              *(undefined4 *)(iVar7 + 200) = 0;
            }
            else {
              ppuStack_ec = (undefined1 **)0x127;
              ppuStack_f0 = (undefined1 **)0x6dc8bd;
              uVar9 = FUN_005f96d0();
              ppuStack_ec = (undefined1 **)0x24f;
              ppuStack_f0 = (undefined1 **)0x6dc8cf;
              ppuStack_f0 = (undefined1 **)FUN_005f96d0();
              ppuStack_ec = (undefined1 **)0x0;
              pcStack_f8 = (undefined1 *)0x6dc8dd;
              ppuStack_f4 = (undefined1 **)uVar9;
              FUN_009ce5a0();
              ppuStack_ec = (undefined1 **)0x6dc8e8;
              FUN_009ce170();
            }
          }
          ppuStack_ec = &local_30;
          local_30 = (undefined1 *)0x6f;
          ppuStack_f0 = (undefined1 **)0x5;
          ppuStack_f4 = (undefined1 **)0x6dc902;
          (**(code **)(*DAT_00d76b9c + 0x10))();
          goto LAB_006dc73b;
        }
        ppuStack_ec = (undefined1 **)0x3070;
        goto LAB_006dbcbe;
      }
      if ((0xbc20 < iVar7) && (iVar7 < 0xbc28)) {
        ppuStack_ec = &param_2;
        ppuStack_f0 = &local_1c;
        pcStack_f8 = (undefined1 *)0x0;
        local_1c = (undefined1 *)0xffffffff;
        param_2 = (undefined1 *)0xffffffff;
        uStack_fc = 0x6dc93e;
        cVar3 = FUN_00692230();
        if (cVar3 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        if (*(int *)(local_20 + 0xb0) != 0) {
          ppuStack_ec = (undefined1 **)0x6dc95c;
          iVar7 = FUN_006a1fd0();
          if (iVar7 != 0) {
            ppuStack_ec = (undefined1 **)0x6dc96b;
            iVar7 = FUN_006a1fd0();
            if ((*(byte *)(iVar7 + 0xac) & 1) != 0) {
              local_50 = 0xf;
              local_54 = 0;
              local_64[0] = (undefined4 ******)((uint)local_64[0] & 0xffffff00);
              ppuStack_ec = (undefined1 **)0x332a;
              local_8 = 0xc;
              ppuStack_f0 = (undefined1 **)0x6dc99c;
              ppuStack_ec = (undefined1 **)FUN_005f96d0();
              ppuStack_f0 = (undefined1 **)0x6dc9a5;
              FUN_005000d0();
              ppuStack_ec = (undefined1 **)0x100;
              ppuStack_f0 = (undefined1 **)0x6dc9af;
              local_14 = (undefined4 ******)FUN_00401370();
              local_8._0_1_ = 0xd;
              if (local_14 == (undefined4 ******)0x0) {
                iVar6 = 0;
                iVar7 = local_24;
              }
              else {
                ppuStack_ec = (undefined1 **)param_2;
                ppuStack_f0 = (undefined1 **)local_1c;
                ppuStack_f4 = (undefined1 **)0x0;
                local_2c = (undefined1 *)&uStack_110;
                FUN_00409840(&DAT_00c4f132);
                iVar7 = local_24;
                iVar6 = FUN_006da970(0,*(undefined2 *)(local_24 + 0x10e),
                                     *(undefined2 *)(local_24 + 0x110),0);
              }
              local_8 = CONCAT31(local_8._1_3_,0xc);
              *(int *)(iVar7 + 200) = iVar6;
              if (iVar6 != 0) {
                ppuStack_ec = (undefined1 **)0x0;
                ppuStack_f0 = (undefined1 **)0x0;
                ppuStack_f4 = (undefined1 **)0x0;
                pcStack_f8 = &DAT_00000001;
                uStack_fc = 0;
                puStack_100 = (undefined4 *)0x3;
                puStack_104 = &local_18;
                ppppppuStack_108 = (undefined4 ******)local_68;
                local_18 = 0;
                local_14 = (undefined4 ******)0x0;
                uStack_10c = 0x6dca28;
                cVar3 = FUN_009d02a0();
                if (cVar3 == '\0') {
                  ppuStack_ec = (undefined1 **)0x6dca3c;
                  (**(code **)(**(int **)(iVar7 + 200) + 0xa4))();
                  *(undefined4 *)(iVar7 + 200) = 0;
                }
                else {
                  ppuStack_ec = (undefined1 **)0x127;
                  ppuStack_f0 = (undefined1 **)0x6dca5a;
                  pcVar11 = (char *)FUN_005f96d0();
                  ppuStack_ec = (undefined1 **)0x24f;
                  ppuStack_f0 = (undefined1 **)0x6dca6c;
                  ppuStack_f0 = (undefined1 **)FUN_005f96d0();
                  ppuStack_ec = (undefined1 **)0x0;
                  pcStack_f8 = (undefined1 *)0x6dca7a;
                  ppuStack_f4 = (undefined1 **)pcVar11;
                  FUN_009ce5a0();
                  ppuStack_ec = (undefined1 **)0x6dca85;
                  FUN_009ce170();
                }
              }
              goto LAB_006dc73b;
            }
          }
        }
        ppuStack_ec = (undefined1 **)0x3070;
        goto LAB_006dbe90;
      }
      ppuStack_ec = (undefined1 **)0x6dca9c;
      iVar7 = FUN_00604210();
      if (*(int *)(iVar7 + 0x208) == 0) {
        ExceptionList = local_10;
        return 1;
      }
      ppuStack_ec = &local_30;
      ppuStack_f0 = &local_2c;
      pcStack_f8 = (undefined1 *)0x0;
      uStack_fc = 0x6dcaba;
      cVar3 = FUN_00692230();
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      ppuStack_ec = *(undefined1 ***)(local_20 + 0x5c);
      ppuStack_f0 = (undefined1 **)0x6dcad6;
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
      if (iVar7 == 0) {
        ppuStack_ec = (undefined1 **)0x2449;
        goto LAB_006dbe90;
      }
      iVar6 = *(int *)(iVar7 + 0xa4);
      if (((((0 < iVar6) && (iVar6 < 0x2b)) || ((0x35 < iVar6 && (iVar6 < 0x39)))) ||
          ((0x3a < iVar6 && (iVar6 < 0x3d)))) && ((iVar6 < 0x13 || (0x22 < iVar6)))) {
        local_78 = 0xf;
        local_7c = 0;
        local_8c = 0;
        local_8 = 0xe;
        param_2 = &DAT_00000001;
        if (*(int *)(iVar7 + 0x194) == 0) {
          ppuStack_ec = (undefined1 **)0x3ca;
          ppuStack_f0 = (undefined1 **)0x6dcb7a;
          ppuStack_ec = (undefined1 **)FUN_005f96d0();
          ppuStack_f0 = (undefined1 **)0x6dcb86;
          FUN_005000d0();
        }
        else {
          ppuStack_ec = (undefined1 **)0x2ada;
          ppuStack_f0 = (undefined1 **)0x6dcb5b;
          ppuStack_ec = (undefined1 **)FUN_005f96d0();
          ppuStack_f0 = (undefined1 **)0x6dcb67;
          FUN_005000d0();
          param_2 = (undefined1 *)0x8;
        }
        ppuStack_ec = (undefined1 **)0x6dcb8e;
        iVar7 = FUN_006c3f30();
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        ppuStack_ec = (undefined1 **)0x6dcba8;
        iVar6 = FUN_006c3f30();
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          ppuStack_f0 = (undefined1 **)(iVar6 + 4);
        }
        else {
          ppuStack_f0 = *(undefined1 ***)(iVar6 + 4);
        }
        pcStack_f8 = local_90;
        ppuStack_f4 = (undefined1 **)0xc91e38;
        uStack_fc = 0x6dcbc8;
        ppuStack_ec = (undefined1 **)iVar7;
        FUN_004ff500();
        uStack_fc = 0x100;
        puStack_100 = (undefined4 *)0x6dcbd2;
        local_14 = (undefined4 ******)FUN_00401370();
        local_8._0_1_ = 0xf;
        if (local_14 == (undefined4 ******)0x0) {
          iVar6 = 0;
          iVar7 = local_24;
        }
        else {
          ppuStack_ec = (undefined1 **)local_30;
          ppuStack_f0 = (undefined1 **)local_2c;
          ppuStack_f4 = (undefined1 **)0x0;
          local_1c = (undefined1 *)&uStack_110;
          FUN_00409840(&DAT_00c4f132);
          iVar7 = local_24;
          iVar6 = FUN_006da970(0,*(undefined2 *)(local_24 + 0x10e),*(undefined2 *)(local_24 + 0x110)
                               ,0);
        }
        local_8 = CONCAT31(local_8._1_3_,0xe);
        *(int *)(iVar7 + 200) = iVar6;
        if (iVar6 != 0) {
          ppuStack_ec = (undefined1 **)0x0;
          ppuStack_f0 = (undefined1 **)0x0;
          ppuStack_f4 = (undefined1 **)0x0;
          pcStack_f8 = param_2;
          uStack_fc = 0;
          puStack_100 = (undefined4 *)0x3;
          puStack_104 = &local_18;
          ppppppuStack_108 = (undefined4 ******)local_90;
          local_18 = 0;
          local_14 = (undefined4 ******)0x0;
          uStack_10c = 0x6dcc53;
          cVar3 = FUN_009d02a0();
          if (cVar3 == '\0') {
            ppuStack_ec = (undefined1 **)0x6dcc67;
            (**(code **)(**(int **)(iVar7 + 200) + 0xa4))();
            *(undefined4 *)(iVar7 + 200) = 0;
          }
          else {
            ppuStack_ec = (undefined1 **)0x127;
            ppuStack_f0 = (undefined1 **)0x6dcc7f;
            uVar9 = FUN_005f96d0();
            ppuStack_ec = (undefined1 **)0x24f;
            ppuStack_f0 = (undefined1 **)0x6dcc91;
            ppuStack_f0 = (undefined1 **)FUN_005f96d0();
            ppuStack_ec = (undefined1 **)0x0;
            pcStack_f8 = (undefined1 *)0x6dcc9f;
            ppuStack_f4 = (undefined1 **)uVar9;
            FUN_009ce5a0();
            ppuStack_ec = (undefined1 **)0x6dccaa;
            FUN_009ce170();
          }
        }
        ppuStack_ec = &local_20;
        local_20 = (undefined1 *)0x6f;
        ppuStack_f0 = (undefined1 **)0x5;
        ppuStack_f4 = (undefined1 **)0x6dccc4;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        goto LAB_006dc73b;
      }
    }
    ppuStack_ec = (undefined1 **)0x2449;
    goto LAB_006dbcbe;
  }
  ppuStack_ec = &param_2;
  ppuStack_f0 = &local_1c;
  pcStack_f8 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0xffffffff;
  param_2 = (undefined1 *)0xffffffff;
  uStack_fc = 0x6dbb3b;
  cVar3 = FUN_00692230();
  puVar12 = local_20;
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return 1;
  }
  ppuStack_ec = *(undefined1 ***)(local_20 + 0x5c);
  ppuStack_f0 = (undefined1 **)0x6dbb57;
  iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
  if (iVar7 == 0) {
    ExceptionList = local_10;
    return 1;
  }
  if ((puVar12[0x91] & 0x60) != 0) {
    ppuStack_ec = (undefined1 **)0x28ad;
    ppuStack_f0 = (undefined1 **)0x6dbb7e;
    ppuStack_ec = (undefined1 **)FUN_005f96d0();
    ppuStack_f0 = (undefined1 **)0x6dbb87;
    FUN_00409840();
    local_8 = 0;
    ppuStack_ec = (undefined1 **)0x6dbb95;
    iVar7 = FUN_006c3f30();
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      ppuStack_ec = (undefined1 **)(iVar7 + 4);
    }
    else {
      ppuStack_ec = *(undefined1 ***)(iVar7 + 4);
    }
    ppuStack_f4 = (undefined1 **)local_68;
    ppuStack_f0 = (undefined1 **)&DAT_00c4f13c;
    pcStack_f8 = (char *)0x6dbbb6;
    FUN_004ff500();
    if (local_50 < 0x10) {
      local_64[0] = local_64;
    }
    ppuStack_ec = (undefined1 **)&local_18;
    local_18 = 3;
    ppuStack_f0 = (undefined1 **)0x7;
    ppuStack_f4 = (undefined1 **)0x6dbbe1;
    local_14 = local_64[0];
    (**(code **)(*DAT_00d76b9c + 0x10))();
    ppuStack_f4 = (undefined1 **)0x71;
    pcStack_f8 = (char *)0x6dbbf0;
    (**(code **)(*DAT_00d76b9c + 8))();
    local_70 = (uint)local_1c & 0xffff;
    local_6c = (uint)param_2 & 0xffff;
    pcStack_f8 = (char *)&local_74;
    local_74 = 0x12;
    uStack_fc = 0x71;
    puStack_100 = (undefined4 *)0x6dbc18;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    puStack_100 = &local_18;
    local_18 = 0xf5;
    local_14 = (undefined4 ******)0x0;
    puStack_104 = (undefined4 *)0x71;
    ppppppuStack_108 = (undefined4 ******)0x6dbc39;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    ppppppuStack_108 = (undefined4 ******)&local_18;
    local_18 = 0x10b;
    local_14 = (undefined4 ******)0xd;
    uStack_10c = 0x71;
    uStack_110 = 0x6dbc5a;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    uStack_110 = 0x6dbc62;
    FUN_006703d0();
    ExceptionList = local_10;
    return 0;
  }
  iVar8 = *(int *)(iVar7 + 0xa4);
  bVar2 = false;
  if ((((6 < iVar8) && (iVar8 < 0x12)) || ((0x35 < iVar8 && (iVar8 < 0x39)))) ||
     ((0x3a < iVar8 && (iVar8 < 0x3d)))) {
    bVar2 = true;
  }
  if ((0 < iVar8) && (iVar8 < 6)) {
    bVar2 = true;
  }
  if (((iVar8 < 0x23) || (0x2a < iVar8)) && (!bVar2)) {
LAB_006dbcb9:
    ppuStack_ec = (undefined1 **)0x2518;
LAB_006dbcbe:
    ppuStack_f0 = (undefined1 **)0x6dbcc9;
    local_14 = (undefined4 ******)FUN_005f96d0();
    ppuStack_ec = (undefined1 **)&local_18;
    local_18 = 3;
    ppuStack_f0 = (undefined1 **)0x7;
    ppuStack_f4 = (undefined1 **)0x6dbce6;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    ExceptionList = local_10;
    return 1;
  }
  ppuStack_ec = *(undefined1 ***)(local_30 + 0x1c);
  ppuStack_f0 = (undefined1 **)0x6dbcf9;
  FUN_00b3d760();
  iVar8 = *(int *)(iVar7 + 0xa4);
  if ((((6 < iVar8) && (iVar8 < 0x12)) || ((0x23 < iVar8 && (iVar8 < 0x2a)))) ||
     (((0x35 < iVar8 && (iVar8 < 0x39)) || ((0x3a < iVar8 && (iVar8 < 0x3d)))))) {
    ppuStack_ec = (undefined1 **)0x6dbd3b;
    sVar4 = FUN_00b3d640();
    if (sVar4 == 0) {
      ppuStack_ec = (undefined1 **)0x6dbd4b;
      iVar8 = FUN_00b3d660();
      if (iVar8 == 0) {
        ppuStack_ec = (undefined1 **)0x6dbd5a;
        sVar4 = FUN_00b3d680();
        if (sVar4 == 0) {
          ppuStack_ec = (undefined1 **)0x6dbd66;
          iVar8 = FUN_00b3d6a0();
          if (iVar8 == 0) {
            ppuStack_ec = (undefined1 **)0x6dbd71;
            sVar4 = FUN_00b3d6e0();
            if (sVar4 == 0) {
              ppuStack_ec = (undefined1 **)0x6dbd7d;
              sVar4 = FUN_00b3d700();
              if ((sVar4 == 0) &&
                 (((((*(int *)(iVar6 + 0x14c) < 1 || (6 < *(int *)(iVar6 + 0x14c))) ||
                    (*(int *)(iVar6 + 0x150) == 0)) || (*(short *)(iVar6 + 0x154) == 0)) &&
                  (((*(int *)(iVar6 + 0x15c) < 1 || (0x40 < *(int *)(iVar6 + 0x15c))) ||
                   ((*(short *)(iVar6 + 0x160) == 0 || (*(int *)(iVar6 + 0x164) == 0))))))))
              goto LAB_006dbcb9;
            }
          }
        }
      }
    }
  }
  iVar8 = *(int *)(iVar7 + 0xa4);
  if (((iVar8 < 1) || (5 < iVar8)) && ((iVar8 != 0x23 && (iVar8 != 0x2a)))) {
LAB_006dbebd:
    uVar1 = *(uint *)(iVar6 + 0xb0);
    if (((uVar1 & 0x10) != 0) &&
       (((*(int *)(iVar7 + 0xe8) != 6 || (*(int *)(iVar7 + 0xa8) < 1)) ||
        (5 < *(int *)(iVar7 + 0xa8))))) goto LAB_006dbcb9;
    if (((uVar1 & 8) == 0) ||
       (((*(int *)(iVar7 + 0xe8) == 6 && (6 < *(int *)(iVar7 + 0xa8))) &&
        (*(int *)(iVar7 + 0xa8) < 0xb)))) {
      if (((uVar1 & 0x4000) != 0) &&
         (((*(int *)(iVar7 + 0xe8) != 7 || (*(int *)(iVar7 + 0xa8) < 1)) ||
          (5 < *(int *)(iVar7 + 0xa8))))) goto LAB_006dbcb9;
      if (((uVar1 & 0x2000) == 0) ||
         (((*(int *)(iVar7 + 0xe8) == 7 && (6 < *(int *)(iVar7 + 0xa8))) &&
          (*(int *)(iVar7 + 0xa8) < 0xb)))) {
        bVar10 = local_20[0x91] & 7;
        if ((bVar10 == 0) || (uVar5 = 0, bVar10 == 0)) {
LAB_006dbf79:
          ppuStack_ec = (undefined1 **)0x2519;
        }
        else {
          do {
            if (*(short *)(local_20 + (uint)uVar5 * 2 + 0x60) == -1) goto LAB_006dbf79;
            if (*(short *)(local_20 + (uint)uVar5 * 2 + 0x60) == 0) {
              if ((short)uVar5 < 0) goto LAB_006dbf79;
              local_34 = 0xf;
              local_38 = 0;
              local_48 = 0;
              puVar12 = &DAT_00000001;
              local_8 = 1;
              if (*(int *)(iVar7 + 0x194) == 0) {
                ppuStack_ec = (undefined1 **)0x326;
                ppuStack_f0 = (undefined1 **)0x6dc008;
                ppuStack_ec = (undefined1 **)FUN_005f96d0();
                ppuStack_f0 = (undefined1 **)0x6dc011;
                FUN_005000d0();
                if (*(short *)(local_28 + 0x98) != 0) {
                  ppuStack_ec = (undefined1 **)local_4c;
                  ppuStack_f0 = (undefined1 **)0x3eee;
                  puVar12 = (undefined1 *)0xa;
                  ppuStack_f4 = (undefined1 **)0x6dc037;
                  ppuStack_f0 = (undefined1 **)FUN_005f96d0();
                  ppuStack_f4 = (undefined1 **)local_68;
                  pcStack_f8 = (char *)0x6dc041;
                  ppuStack_f4 = (undefined1 **)FUN_006184a0();
                  ppuStack_ec = (undefined1 **)0xffffffff;
                  ppuStack_f0 = (undefined1 **)0x0;
                  local_8._0_1_ = 2;
                  pcStack_f8 = (undefined1 *)0x6dc055;
                  FUN_004095b0();
                  local_8 = CONCAT31(local_8._1_3_,1);
                  ppuStack_ec = (undefined1 **)0x6dc061;
                  FUN_006703d0();
                }
              }
              else {
                ppuStack_ec = (undefined1 **)0x2ad4;
                ppuStack_f0 = (undefined1 **)0x6dbfee;
                ppuStack_ec = (undefined1 **)FUN_005f96d0();
                ppuStack_f0 = (undefined1 **)0x6dbff7;
                FUN_005000d0();
                puVar12 = (undefined1 *)0x8;
              }
              ppuStack_ec = (undefined1 **)0x6dc069;
              iVar7 = FUN_006c3f30();
              if (*(uint *)(iVar7 + 0x18) < 0x10) {
                iVar7 = iVar7 + 4;
              }
              else {
                iVar7 = *(int *)(iVar7 + 4);
              }
              ppuStack_ec = (undefined1 **)0x6dc07e;
              iVar6 = FUN_006c3f30();
              if (*(uint *)(iVar6 + 0x18) < 0x10) {
                ppuStack_f0 = (undefined1 **)(iVar6 + 4);
              }
              else {
                ppuStack_f0 = *(undefined1 ***)(iVar6 + 4);
              }
              pcStack_f8 = local_4c;
              ppuStack_f4 = (undefined1 **)0xc91e38;
              uStack_fc = 0x6dc09b;
              ppuStack_ec = (undefined1 **)iVar7;
              FUN_004ff500();
              uStack_fc = 0x100;
              puStack_100 = (undefined4 *)0x6dc0a5;
              local_14 = (undefined4 ******)FUN_00401370();
              local_8._0_1_ = 3;
              if (local_14 == (undefined4 ******)0x0) {
                iVar6 = 0;
                iVar7 = local_24;
              }
              else {
                ppuStack_ec = (undefined1 **)param_2;
                ppuStack_f0 = (undefined1 **)local_1c;
                ppuStack_f4 = (undefined1 **)0x0;
                local_2c = (undefined1 *)&uStack_110;
                FUN_00409840(&DAT_00c4f132);
                iVar7 = local_24;
                iVar6 = FUN_006da970(0,*(undefined2 *)(local_24 + 0x10e),
                                     *(undefined2 *)(local_24 + 0x110),0);
              }
              local_8 = CONCAT31(local_8._1_3_,1);
              *(int *)(iVar7 + 200) = iVar6;
              if (iVar6 == 0) goto LAB_006dc73b;
              ppuStack_ec = (undefined1 **)0x0;
              ppuStack_f0 = (undefined1 **)0x0;
              ppuStack_f4 = (undefined1 **)0x0;
              uStack_fc = 0;
              puStack_100 = (undefined4 *)0x3;
              puStack_104 = &local_18;
              ppppppuStack_108 = (undefined4 ******)local_4c;
              local_18 = 0;
              local_14 = (undefined4 ******)0x0;
              uStack_10c = 0x6dc122;
              pcStack_f8 = puVar12;
              cVar3 = FUN_009d02a0();
              if (cVar3 == '\0') {
                ppuStack_ec = (undefined1 **)0x6dc136;
                (**(code **)(**(int **)(iVar7 + 200) + 0xa4))();
                *(undefined4 *)(iVar7 + 200) = 0;
                goto LAB_006dc73b;
              }
              ppuStack_ec = (undefined1 **)0x127;
              ppuStack_f0 = (undefined1 **)0x6dc154;
              pcVar11 = (char *)FUN_005f96d0();
              ppuStack_ec = (undefined1 **)0x24f;
              ppuStack_f0 = (undefined1 **)0x6dc166;
              ppuStack_f0 = (undefined1 **)FUN_005f96d0();
              ppuStack_f4 = (undefined1 **)pcVar11;
              goto LAB_006dc16a;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < bVar10);
          ppuStack_ec = (undefined1 **)0x2519;
        }
        goto LAB_006dbcbe;
      }
    }
  }
  else {
    ppuStack_ec = (undefined1 **)0x6dbe00;
    sVar4 = FUN_00b3d480();
    if (sVar4 != 0) goto LAB_006dbebd;
    ppuStack_ec = (undefined1 **)0x6dbe10;
    sVar4 = FUN_00b3d4a0();
    if (sVar4 != 0) goto LAB_006dbebd;
    ppuStack_ec = (undefined1 **)0x6dbe20;
    sVar4 = FUN_00b3d4c0();
    if (sVar4 != 0) goto LAB_006dbebd;
    ppuStack_ec = (undefined1 **)0x6dbe30;
    sVar4 = FUN_00b3d4e0();
    if (sVar4 != 0) goto LAB_006dbebd;
    ppuStack_ec = (undefined1 **)0x6dbe40;
    sVar4 = FUN_00b3d500();
    if (sVar4 != 0) goto LAB_006dbebd;
    ppuStack_ec = (undefined1 **)0x6dbe4c;
    cVar3 = FUN_00b3d600();
    if (cVar3 != '\0') goto LAB_006dbebd;
    ppuStack_ec = (undefined1 **)0x6dbe57;
    cVar3 = FUN_00b3d620();
    if (cVar3 != '\0') goto LAB_006dbebd;
    ppuStack_ec = (undefined1 **)0x6dbe62;
    sVar4 = FUN_00b3d720();
    if (sVar4 != 0) goto LAB_006dbebd;
    ppuStack_ec = (undefined1 **)0x6dbe6e;
    sVar4 = FUN_00b3d740();
    if ((sVar4 != 0) ||
       (((0 < *(int *)(iVar6 + 0x14c) && (*(int *)(iVar6 + 0x14c) < 7)) &&
        (*(int *)(iVar6 + 0x158) != 0)))) goto LAB_006dbebd;
  }
  ppuStack_ec = (undefined1 **)0x2518;
LAB_006dbe90:
  ppuStack_f0 = (undefined1 **)0x6dbe9b;
  local_14 = (undefined4 ******)FUN_005f96d0();
  ppuStack_ec = (undefined1 **)&local_18;
  local_18 = 3;
  ppuStack_f0 = (undefined1 **)0x7;
  ppuStack_f4 = (undefined1 **)0x6dbeb8;
  (**(code **)(*DAT_00d76b9c + 0x10))();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006dcf30 @ 006dcf30 (108 bytes) ---

undefined4 * __thiscall FUN_006dcf30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00cec;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  local_8 = 0;
  *param_1 = CSellCheckWnd::vftable;
  FUN_006612f0(param_2);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0062b5e0(param_3);
  DAT_00d76c2c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006dcfa0 @ 006dcfa0 (117 bytes) ---

undefined4 * __thiscall
FUN_006dcfa0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00d0c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  local_8 = 0;
  *param_1 = CSellEquipTrainCheckWnd::vftable;
  param_1[0x34] = param_4;
  FUN_006612f0(param_2);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0062b5e0(param_3);
  DAT_00d76c40 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006dd020 @ 006dd020 (336 bytes) ---

undefined4 * __fastcall FUN_006dd020(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00d2c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CInventoryUI::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((int)param_1 + 0xad) = 0;
  param_1[0x2c] = 0x7e8;
  param_1[0x2d] = 0x7e8;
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
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  *(undefined2 *)(param_1 + 0x3f) = 0xffff;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x46] = 0;
  local_8 = 1;
  *(undefined2 *)(param_1 + 0x43) = 0;
  *(undefined2 *)((int)param_1 + 0x10e) = 0xffff;
  *(undefined2 *)(param_1 + 0x44) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x112) = 0xffff;
  param_1[0x45] = 0;
  FUN_009c0290(4);
  FUN_009bf5a0();
  if (DAT_00d76c38 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CInventoryUI!","UI.log",
                 "..\\InventoryUI.cpp",0x508);
  }
  DAT_00d76c38 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006dd170 @ 006dd170 (127 bytes) ---

void __thiscall FUN_006dd170(int param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  uVar4 = param_2 & 0xffff;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(uVar4);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\InventoryUI.cpp",uVar4);
    }
    else {
      cVar1 = FUN_006d8410(param_2,0);
      if (cVar1 != '\0') {
        FUN_009c2280(1,0);
        FUN_005fda40(&param_2);
      }
    }
  }
  return;
}



// --- FUN_006dd1f0 @ 006dd1f0 (140 bytes) ---

void __thiscall FUN_006dd1f0(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  
  FUN_00604210();
  uVar2 = FUN_00691f90(0,param_2,param_3);
  if (-1 < (short)uVar2) {
    uVar3 = uVar2 + 0x7d1;
    *(short *)(param_1 + 0x112) = (short)uVar3;
    param_3 = 0;
    cVar1 = FUN_006e3e40(&param_3,(int)(short)uVar3,"..\\InventoryUI.cpp");
    if (cVar1 != '\0') {
      cVar1 = FUN_006d8410(uVar3,1);
      if (cVar1 != '\0') {
        FUN_009c2280(1,0);
        param_3 = uVar3 & 0xffff;
        FUN_005fda40(&param_3);
      }
    }
  }
  return;
}



// --- FUN_006dd280 @ 006dd280 (374 bytes) ---

void FUN_006dd280(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00d49;
  local_10 = ExceptionList;
  if (DAT_00d76c2c == 0) {
    ExceptionList = &local_10;
    local_14 = FUN_00401370(0xf0);
    local_8 = 0;
    if (local_14 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006dcf30(param_2,param_3);
    }
    local_8 = 0xffffffff;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25aa);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffff00;
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
    local_8 = 1;
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 4);
    }
    FUN_004ff500(local_30,param_1);
    if (iVar2 != 0) {
      cVar1 = FUN_009d02a0(local_30,&DAT_00d77abc,3,0,1,0,0,0);
      if (cVar1 != '\0') {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        FUN_009ce5a0(iVar3,iVar5,0);
        *(undefined1 *)(iVar2 + 0xbe) = 1;
        FUN_006d1db0(iVar2);
      }
    }
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006dd400 @ 006dd400 (384 bytes) ---

void FUN_006dd400(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00d66;
  local_10 = ExceptionList;
  if (DAT_00d76c40 == 0) {
    ExceptionList = &local_10;
    local_14 = FUN_00401370(0xf8);
    local_8 = 0;
    if (local_14 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006dcfa0(param_2,param_3,*(undefined4 *)(param_1 + 0x5c));
    }
    local_8 = 0xffffffff;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3067);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffff00;
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
    local_8 = 1;
    iVar3 = FUN_006c3f30();
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_004ff500(local_30,iVar3);
    if (iVar2 != 0) {
      cVar1 = FUN_009d02a0(local_30,&DAT_00d77abc,3,0,1,0,0,0);
      if (cVar1 != '\0') {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        FUN_009ce5a0(iVar3,iVar5,0);
        *(undefined1 *)(iVar2 + 0xbe) = 1;
        FUN_006d1db0(iVar2);
      }
    }
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006dd590 @ 006dd590 (293 bytes) ---

undefined4 __thiscall
FUN_006dd590(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar1 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    if (iVar3 == 0) {
      uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\InventoryUI.cpp",0xb5);
      FUN_004fe8f0(0,uVar4);
    }
    if (iVar2 == 0) {
      uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\InventoryUI.cpp",0xb6);
      FUN_004fe8f0(0,uVar4);
    }
    FUN_009ce5a0(iVar2,iVar3,0);
    if ((DAT_00d76c38 != 0) && (*(int *)(param_1 + 0xd4) == 0)) {
      FUN_006dd170(*(short *)(param_1 + 0xd0) + 0x7d1);
    }
    return 1;
  }
  return 0;
}



// --- FUN_006dd6c0 @ 006dd6c0 (111 bytes) ---

undefined4 * __thiscall FUN_006dd6c0(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00d78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CDivideItemWnd::vftable;
  *(short *)(param_1 + 0x34) = (short)param_2;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  local_8 = 0;
  DAT_00d76c18 = param_1;
  if (DAT_00d76c38 != 0) {
    FUN_006dd170(param_2);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006dd730 @ 006dd730 (338 bytes) ---

undefined4 __thiscall
FUN_006dd730(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar1 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  if (iVar3 == 0) {
    uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\InventoryUI.cpp",0x16a);
    FUN_004fe8f0(0,uVar4);
  }
  if (iVar2 == 0) {
    uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\InventoryUI.cpp",0x16b);
    FUN_004fe8f0(0,uVar4);
  }
  FUN_009ce5a0(iVar2,iVar3,0);
  if ((*(int *)(param_1 + 0xd8) == 0) && (DAT_00d76c38 != 0)) {
    FUN_006dd170(*(short *)(param_1 + 0xd0) + 0x7d1);
    return 1;
  }
  if ((*(int *)(param_1 + 0xd8) == 1) && ((*(int *)(param_1 + 0xdc) == 0 && (DAT_00d76c38 != 0)))) {
    FUN_006dd170(*(short *)(param_1 + 0xd2) + 0x7d1);
  }
  return 1;
}



// --- FUN_006dd890 @ 006dd890 (181 bytes) ---

undefined4 __thiscall
FUN_006dd890(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar1 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_009ce5a0(iVar2,iVar3,0);
    if (DAT_00d76c38 != 0) {
      FUN_006dd170(*(short *)(param_1 + 0xd0) + 0x7d1);
    }
    return 1;
  }
  return 0;
}



// --- FUN_006dd950 @ 006dd950 (181 bytes) ---

undefined4 __thiscall
FUN_006dd950(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar1 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_009ce5a0(iVar2,iVar3,0);
    if (DAT_00d76c38 != 0) {
      FUN_006dd170(*(short *)(param_1 + 0xd0) + 0x7d1);
    }
    return 1;
  }
  return 0;
}



// --- FUN_006dda10 @ 006dda10 (181 bytes) ---

undefined4 __thiscall
FUN_006dda10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar1 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_009ce5a0(iVar2,iVar3,0);
    if (DAT_00d76c38 != 0) {
      FUN_006dd170(*(short *)(param_1 + 0xd0) + 0x7d1);
    }
    return 1;
  }
  return 0;
}



// --- FUN_006ddad0 @ 006ddad0 (188 bytes) ---

undefined4 __thiscall
FUN_006ddad0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar1 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_009ce5a0(iVar2,iVar3,0);
    if (DAT_00d76c38 != 0) {
      FUN_006dd170(*(short *)(param_1 + 0xd0) + 0x7d1);
    }
    FUN_009ce170();
    return 1;
  }
  return 0;
}



// --- FUN_006ddb90 @ 006ddb90 (181 bytes) ---

undefined4 __thiscall
FUN_006ddb90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar1 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_009ce5a0(iVar2,iVar3,0);
    if (DAT_00d76c38 != 0) {
      FUN_006dd170(*(short *)(param_1 + 0xd0) + 0x7d1);
    }
    return 1;
  }
  return 0;
}



// --- FUN_006ddc50 @ 006ddc50 (1013 bytes) ---

void __fastcall FUN_006ddc50(int *param_1)

{
  uint uVar1;
  char *pcVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  short sVar8;
  int *piVar9;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00dae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = FUN_00604210();
  if (*(int *)(iVar5 + 0x208) != 0) {
    sVar4 = FUN_006910d0();
    sVar8 = sVar4 + -0x18;
    iVar5 = sVar4 + 2000;
    if ((param_1[0x2c] != iVar5) || (*(char *)((int)param_1 + 0xad) != '\0')) {
      FUN_006d7ce0();
      param_1[0x2c] = iVar5;
      param_1[0x2d] = iVar5;
      *(undefined1 *)((int)param_1 + 0xad) = 0;
      *(short *)(param_1 + 0x43) = sVar8 / 0xc;
      if ((0 < sVar8) && ((int)sVar8 % 0xc != 0)) {
        *(short *)(param_1 + 0x43) = sVar8 / 0xc + 1;
      }
      if (0 < (short)param_1[0x43]) {
        cVar3 = FUN_006e3e40(&local_2c,0x7d1,"..\\InventoryUI.cpp");
        if (cVar3 != '\0') {
          local_34 = *(int **)(local_2c + 8);
          local_1c = 0;
          cVar3 = FUN_006d6e80(&local_28,0x3e9,"..\\InventoryUI.cpp");
          if (cVar3 != '\0') {
            local_1c = *(int *)(local_28 + 8);
          }
          local_14 = 0x7e9;
          FUN_009ecf20(0xe);
          local_30 = 0;
          if (0 < (short)param_1[0x43]) {
            local_18 = 0;
            local_24 = 0x3f3;
            do {
              piVar9 = (int *)0x0;
              if (local_1c != 0) {
                local_20 = FUN_00401370(0x40);
                local_8 = 0;
                if (local_20 != 0) {
                  piVar9 = (int *)FUN_009d08d0(param_1);
                }
                local_8 = 0xffffffff;
                local_20 = FUN_00401370(0xa8);
                local_8 = 1;
                if (local_20 == 0) {
                  local_20 = 0;
                }
                else {
                  local_20 = FUN_009d7b00();
                }
                uVar1 = local_20;
                local_8 = 0xffffffff;
                if ((piVar9 != (int *)0x0) && (local_20 != 0)) {
                  FUN_006e4750(local_1c);
                  FUN_005000d0("uiobj12.dds");
                  *(int *)(uVar1 + 4) = local_24;
                  iVar5 = *(int *)(local_28 + 8);
                  cVar3 = (**(code **)(*piVar9 + 0x30))(local_20);
                  if (cVar3 != '\0') {
                    local_44 = *(undefined4 *)(iVar5 + 0xc);
                    local_40 = *(int *)(iVar5 + 0x10) + 0x22 + local_18;
                    (**(code **)(*piVar9 + 0x10))(&local_44);
                    iVar5 = *piVar9;
                    uVar6 = FUN_009bf150();
                    (**(code **)(iVar5 + 0x38))(uVar6);
                    FUN_009c0d50(piVar9,0);
                  }
                }
              }
              local_20 = 0;
              do {
                local_38 = FUN_00401370(0x90);
                local_8 = 2;
                if (local_38 == 0) {
                  piVar9 = (int *)0x0;
                }
                else {
                  piVar9 = (int *)FUN_009c16d0(param_1);
                }
                local_8 = 0xffffffff;
                local_38 = FUN_00401370(0x94);
                local_8 = 3;
                if (local_38 == 0) {
                  iVar5 = 0;
                }
                else {
                  iVar5 = FUN_009d7a40();
                }
                local_8 = 0xffffffff;
                if ((piVar9 != (int *)0x0) && (iVar5 != 0)) {
                  FUN_006e4620(local_34);
                  *(uint *)(iVar5 + 4) = local_14;
                  pcVar2 = "invalid.dds";
                  do {
                    pcVar7 = pcVar2;
                    pcVar2 = pcVar7 + 1;
                  } while (*pcVar7 != '\0');
                  FUN_004096a0("invalid.dds",pcVar7 + -0xc94d88);
                  if ((uint)param_1[0x2c] < local_14) {
                    param_1[0x2d] = param_1[0x2d] + 1;
                  }
                  (**(code **)(*piVar9 + 0x30))(iVar5);
                  local_48 = *(int *)(*(int *)(local_2c + 8) + 0x10) + 0x44 + local_18;
                  local_4c = *(int *)(*(int *)(local_2c + 8) + 0xc) + local_20;
                  (**(code **)(*piVar9 + 0x10))(&local_4c);
                  iVar5 = *piVar9;
                  uVar6 = FUN_009bf150();
                  (**(code **)(iVar5 + 0x38))(uVar6);
                  FUN_009c0d50(piVar9,0);
                  local_14 = local_14 + 1;
                }
                local_20 = local_20 + 0x22;
              } while (local_20 < 0x198);
              iVar5 = ((int *)param_1[1])[2];
              local_54 = *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc);
              local_50 = (*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)) + 0x22;
              (**(code **)(*(int *)param_1[1] + 0x14))(&local_54);
              (**(code **)(*param_1 + 0x18))(0,0,0);
              local_24 = local_24 + 10;
              local_18 = local_18 + 0x22;
              local_30 = local_30 + 1;
            } while (local_30 < (short)param_1[0x43]);
          }
          FUN_009ecf70(DAT_00d4499c);
        }
        cVar3 = FUN_006d6e80(&local_34,0x3ea,"..\\InventoryUI.cpp");
        if (cVar3 != '\0') {
          local_3c = *(undefined4 *)(local_34[2] + 0xc);
          local_38 = *(int *)(local_34[2] + 0x10) + (short)param_1[0x43] * 0x22;
          (**(code **)(*local_34 + 0x10))(&local_3c);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006de050 @ 006de050 (470 bytes) ---

undefined4 __thiscall FUN_006de050(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_50 [32];
  undefined4 ****local_30 [5];
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00dd3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  sVar2 = FUN_00692a10(param_2 + -0x7d1);
  if (((sVar2 != 1) && (sVar2 != -1)) && (*(int *)(param_1 + 0xc0) == 0)) {
    iVar3 = FUN_00401370(0xd8);
    local_8 = 0;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_006dd6c0(param_2,sVar2);
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 0xc0) = iVar3;
    if (iVar3 != 0) {
      pcVar4 = (char *)FUN_005f96d0(0x157);
      if (*pcVar4 != '\0') {
        iVar3 = (int)sVar2;
        uVar5 = FUN_004fea80("%s(1-%d)",pcVar4,iVar3);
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
          uVar5 = FUN_005f96d0(0x127);
          uVar6 = FUN_005f96d0(0x128);
          FUN_009ce5a0(uVar5,uVar6,0);
          FUN_006d1db0(*(undefined4 *)(param_1 + 0xc0));
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        (**(code **)(**(int **)(param_1 + 0xc0) + 0xa4))();
        *(undefined4 *)(param_1 + 0xc0) = 0;
        FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006de230 @ 006de230 (847 bytes) ---

undefined4 FUN_006de230(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 local_34 [4];
  undefined1 local_30;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00df0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  uVar6 = 0;
  if (*(int *)(iVar2 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar2 = 0;
  local_14 = 0;
  if (param_3 == 0) {
    uVar6 = param_1 - 0x7d1U & 0xffff;
    iVar2 = FUN_006945b0(uVar6);
  }
  else if (param_3 == 4) {
    uVar5 = FUN_006bc060(0x10,0,&CFrameWnd::RTTI_Type_Descriptor,&CStorageUI::RTTI_Type_Descriptor,0
                        );
    iVar3 = ___RTDynamicCast(uVar5);
    if (iVar3 != 0) {
      uVar6 = FUN_00737090(param_1);
      uVar6 = uVar6 & 0xffff;
      iVar2 = FUN_00694740(uVar6);
    }
  }
  else if (param_3 == 9) {
    uVar5 = FUN_006bc060(0xc4,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CIsleStorageWnd::RTTI_Type_Descriptor,0);
    iVar3 = ___RTDynamicCast(uVar5);
    if (iVar3 != 0) {
      uVar6 = FUN_007342d0(param_1);
      uVar6 = uVar6 & 0xffff;
      iVar2 = FUN_006947f0(uVar6);
    }
  }
  else if ((param_3 == 1) && (param_4 == 0)) {
    iVar2 = FUN_006945b0(param_2 - 0x7d1U);
    uVar5 = FUN_006bc060(5,0,&CFrameWnd::RTTI_Type_Descriptor,&CEquipmentUI::RTTI_Type_Descriptor,0)
    ;
    iVar3 = ___RTDynamicCast(uVar5);
    if (iVar3 != 0) {
      uVar4 = FUN_00718830(param_1);
      uVar6 = uVar4 & 0xffff;
      if ((short)uVar4 == 0) {
        uVar6 = FUN_00718140(param_1);
        uVar6 = uVar6 & 0xffff;
      }
    }
    local_14 = param_2 - 0x7d1U & 0xffff;
    goto LAB_006de2af;
  }
  if (param_4 == 5) {
    local_14 = param_2 - 3000U & 0xffff;
  }
LAB_006de2af:
  if (((((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) &&
       (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar2 + 0x5c)), iVar3 != 0)) &&
      (((*(byte *)(iVar3 + 0xac) & 0x80) != 0 && ((*(byte *)(iVar2 + 0x91) & 8) == 0)))) &&
     ((iVar2 = *(int *)(iVar3 + 0xa8), iVar2 == 0 || ((iVar2 < 0x13 || (0x1b < iVar2)))))) {
    iVar2 = FUN_00401370(0xe0);
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006d7080(uVar6,local_14,param_3,param_4,param_1);
    }
    local_8 = 0xffffffff;
    *(int *)(local_18 + 0xc4) = iVar2;
    if (iVar2 != 0) {
      if (*(char *)(local_18 + 0xac) != '\0') {
        (**(code **)(*DAT_00d76b9c + 0x2c))();
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30 = 0;
      iVar2 = *(int *)(iVar3 + 0x200);
      local_8 = 1;
      if (iVar2 == 0) {
        iVar2 = 0x219;
      }
      uVar5 = FUN_005f96d0(iVar2);
      FUN_005000d0(uVar5);
      if ((*(int *)(local_18 + 0xc4) != 0) &&
         (cVar1 = FUN_006dd730(local_34,0,0,3,0,1), cVar1 == '\x01')) {
        iVar2 = FUN_005f96d0(0x127);
        iVar3 = FUN_005f96d0(0x128);
        if ((iVar2 != 0) && (iVar3 != 0)) {
          FUN_009ce5a0(iVar2,iVar3,0);
        }
        FUN_006d1db0(*(undefined4 *)(local_18 + 0xc4));
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      if (*(int **)(local_18 + 0xc4) != (int *)0x0) {
        (**(code **)(**(int **)(local_18 + 0xc4) + 0x98))(1);
        *(undefined4 *)(local_18 + 0xc4) = 0;
      }
      *(undefined4 *)(local_18 + 0xc4) = 0;
      FUN_006703d0();
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006de580 @ 006de580 (72 bytes) ---

void __thiscall FUN_006de580(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  
  FUN_00604210();
  sVar1 = FUN_00691f90(0,param_2,param_3);
  if (-1 < sVar1) {
    *(int *)(param_1 + 0xe4) = (int)(short)(sVar1 + 0x7d1);
    FUN_006dd170(sVar1 + 0x7d1);
  }
  return;
}



