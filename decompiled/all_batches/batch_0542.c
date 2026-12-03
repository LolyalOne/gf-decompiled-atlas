// === GrandFantasia.exe FULL DECOMPILE batch_0542.c (funcs 21641..21680 / 52225) ===

// --- FUN_009ebe40 @ 009ebe40 (5 bytes) ---

void __fastcall FUN_009ebe40(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x10);
  while (iVar4 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar1 = *(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 0xc);
      uVar3 = uVar1 >> 2;
      if (*(uint *)(param_1 + 8) <= uVar3) {
        uVar3 = uVar3 - *(uint *)(param_1 + 8);
      }
      piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 4) + uVar3 * 4) + (uVar1 & 3) * 4);
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar4 = piVar2[1] + -1;
        piVar2[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      piVar2 = (int *)(param_1 + 0x10);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    iVar4 = *(int *)(param_1 + 0x10);
  }
  iVar4 = *(int *)(param_1 + 8);
  while (iVar4 != 0) {
    iVar4 = iVar4 + -1;
    if (*(int *)(*(int *)(param_1 + 4) + iVar4 * 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 4));
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 4));
}



// --- FUN_009ebe50 @ 009ebe50 (51 bytes) ---

void __fastcall FUN_009ebe50(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  if (iVar2 != *(int *)(param_1 + 4)) {
    FUN_009eb200();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  return;
}



// --- FUN_009ebe90 @ 009ebe90 (105 bytes) ---

undefined4 __thiscall FUN_009ebe90(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (param_3 == 0) {
    FUN_004dd294();
  }
  if (param_4 == *(int *)(param_3 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(uint *)(param_4 + 8) * 0x41 + -0x61c88647 + (*(uint *)(param_4 + 8) >> 2) &
          *(uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x24) <= uVar1) {
    uVar1 = uVar1 + (-1 - (*(uint *)(param_1 + 0x20) >> 1));
  }
  FUN_009eb520(param_3,param_4,uVar1);
  FUN_009efde0(param_2,param_3,param_4);
  return param_2;
}



// --- FUN_009ebf00 @ 009ebf00 (17 bytes) ---

void __fastcall FUN_009ebf00(int param_1)

{
  FUN_009ebe50();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_009ebf20 @ 009ebf20 (341 bytes) ---

void __thiscall FUN_009ebf20(int param_1,uint param_2)

{
  void *pvVar1;
  rsize_t _DstSize;
  uint uVar2;
  undefined4 *_Dst;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar5 = param_2;
  if (0xfffffff - uVar2 < param_2) {
    uVar9 = FUN_0070bc20();
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar4 = uVar2 >> 1;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  if ((uVar5 < uVar4) && (uVar2 <= 0xfffffff - uVar4)) {
    uVar5 = uVar4;
    param_2 = uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0xc) >> 2;
  _Dst = (undefined4 *)FUN_005364a0(uVar2 + uVar5,0);
  iVar6 = uVar4 * 4;
  pvVar1 = (void *)(iVar6 + *(int *)(param_1 + 4));
  iVar3 = (*(int *)(param_1 + 8) * 4 - (int)pvVar1) + *(int *)(param_1 + 4) >> 2;
  puVar8 = _Dst + uVar4 + iVar3;
  if (iVar3 != 0) {
    _memmove_s(_Dst + uVar4,iVar3 * 4,pvVar1,iVar3 * 4);
  }
  if (param_2 < uVar4) {
    iVar3 = (int)(param_2 * 4) >> 2;
    if (iVar3 != 0) {
      _DstSize = iVar3 * 4;
      _memmove_s(puVar8,_DstSize,*(void **)(param_1 + 4),_DstSize);
    }
    pvVar1 = (void *)(param_2 * 4 + *(int *)(param_1 + 4));
    iVar6 = (iVar6 - (int)pvVar1) + *(int *)(param_1 + 4) >> 2;
    puVar8 = _Dst + iVar6;
    uVar4 = param_2;
    if (iVar6 != 0) {
      _memmove_s(_Dst,iVar6 * 4,pvVar1,iVar6 * 4);
    }
  }
  else {
    iVar6 = iVar6 >> 2;
    puVar7 = puVar8 + iVar6;
    if (iVar6 != 0) {
      _memmove_s(puVar8,iVar6 * 4,*(void **)(param_1 + 4),iVar6 * 4);
    }
    iVar6 = param_2 - uVar4;
    puVar8 = _Dst;
    if (iVar6 != 0) {
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
  }
  if (uVar4 != 0) {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
    *(undefined4 **)(param_1 + 4) = _Dst;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 4));
}



// --- FUN_009ec080 @ 009ec080 (137 bytes) ---

void __thiscall FUN_009ec080(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (((*(byte *)(param_1 + 0xc) & 3) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 4U >> 2)) {
    FUN_009ebf20(1);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 8) * 4;
  }
  uVar4 = iVar3 - 1;
  uVar5 = uVar4 >> 2;
  if (*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) == 0) {
    uVar2 = FUN_00401370(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 4) = uVar2;
  }
  piVar1 = (int *)(*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) + (uVar4 & 3) * 4);
  if (piVar1 != (int *)0x0) {
    iVar3 = *param_2;
    *piVar1 = iVar3;
    if (iVar3 != 0) {
      LOCK();
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      UNLOCK();
    }
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(uint *)(param_1 + 0xc) = uVar4;
  return;
}



// --- FUN_009ec110 @ 009ec110 (136 bytes) ---

void __thiscall FUN_009ec110(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  if (((*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) & 3U) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 4U >> 2)) {
    FUN_009ebf20(1);
  }
  uVar4 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  uVar5 = uVar4 >> 2;
  if (*(uint *)(param_1 + 8) <= uVar5) {
    uVar5 = uVar5 - *(uint *)(param_1 + 8);
  }
  if (*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) == 0) {
    uVar3 = FUN_00401370(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 4) = uVar3;
  }
  piVar1 = (int *)(*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) + (uVar4 & 3) * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *param_2;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



// --- FUN_009ec1a0 @ 009ec1a0 (1002 bytes) ---

void __thiscall
FUN_009ec1a0(int param_1,undefined4 param_2,int param_3,uint *param_4,undefined4 param_5,int param_6
            ,uint param_7,undefined4 param_8,int param_9,undefined4 *param_10)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_68;
  int local_64;
  uint local_60;
  undefined4 local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_30;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c7f0;
  local_10 = ExceptionList;
  uVar3 = *(uint *)(param_1 + 0xc);
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0x10) + uVar3 < uVar3) {
    local_48 = 0x9ec1d7;
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  if ((param_3 == 0) || (param_3 != param_1)) {
    local_48 = 0x9ec1e7;
    FUN_004dd294();
  }
  iVar6 = param_6;
  uVar3 = (int)param_4 - uVar3;
  uVar5 = *(int *)(param_1 + 0x10) - uVar3;
  if ((param_9 == 0) || (param_9 != param_6)) {
    local_48 = 0x9ec20f;
    FUN_004dd294();
  }
  uVar7 = (int)param_10 - param_7;
  local_58 = param_1;
  if (uVar3 < uVar5) {
    local_8 = 0;
    param_4 = (uint *)uVar7;
    if (uVar3 < uVar7) {
      param_4 = (uint *)(uVar7 - uVar3);
      if (iVar6 == 0) {
        local_48 = 0x9ec247;
        FUN_004dd294();
      }
      uVar5 = (int)param_4 + param_7;
      local_30 = uVar5;
      if ((*(int *)(iVar6 + 0x10) + *(uint *)(iVar6 + 0xc) < uVar5) ||
         (uVar5 < *(uint *)(iVar6 + 0xc))) {
        local_48 = 0x9ec267;
        FUN_004dd294();
      }
      while( true ) {
        if (iVar6 == 0) {
          local_48 = 0x9ec27d;
          FUN_004dd294();
        }
        if (param_7 == local_30) break;
        if (iVar6 == 0) {
          local_48 = 0x9ec28e;
          FUN_004dd294();
        }
        if (local_30 <= *(uint *)(iVar6 + 0xc)) {
          local_48 = 0x9ec29b;
          FUN_004dd294();
        }
        local_30 = local_30 - 1;
        param_4 = (uint *)(local_30 & 3);
        uVar8 = local_30 >> 2;
        if ((uint)(*(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0xc)) <= local_30) {
          local_48 = 0x9ec2c0;
          FUN_004dd294();
        }
        if (*(uint *)(iVar6 + 8) <= uVar8) {
          uVar8 = uVar8 - *(uint *)(iVar6 + 8);
        }
        local_48 = *(int *)(*(int *)(iVar6 + 4) + uVar8 * 4) + (int)param_4 * 4;
        local_4c = 0x9ec2dd;
        FUN_009ec080();
      }
      while (param_4 = (uint *)uVar3, param_4 != (uint *)0x0) {
        uVar3 = *(uint *)(param_1 + 0xc);
        if (*(int *)(param_1 + 0x10) + uVar3 < uVar3) {
          local_48 = 0x9ec307;
          FUN_004dd294();
        }
        uVar3 = (uVar3 - 1) + uVar7;
        if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar3) ||
           (uVar3 < *(uint *)(param_1 + 0xc))) {
          local_48 = 0x9ec323;
          FUN_004dd294();
        }
        param_7 = uVar3 >> 2;
        if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar3) {
          local_48 = 0x9ec342;
          FUN_004dd294();
        }
        if (*(uint *)(param_1 + 8) <= param_7) {
          param_7 = param_7 - *(uint *)(param_1 + 8);
        }
        local_48 = *(int *)(*(int *)(param_1 + 4) + param_7 * 4) + (uVar3 & 3) * 4;
        local_4c = 0x9ec368;
        FUN_009ec080();
        uVar3 = (int)param_4 - 1;
      }
      param_7 = *(uint *)(param_1 + 0xc);
      if (*(int *)(param_1 + 0x10) + param_7 < param_7) {
        local_48 = 0x9ec385;
        FUN_004dd294();
      }
      uVar7 = uVar7 + param_7;
      if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar7) ||
         (uVar7 < *(uint *)(param_1 + 0xc))) {
        local_48 = 0x9ec39f;
        FUN_004dd294();
      }
      param_7 = param_7 & 0xffffff00;
      local_48 = param_7;
      local_4c = (uint)param_10;
      local_50 = (uint)param_10;
      local_5c = 0;
      local_64 = param_9;
      local_68 = 0;
      local_60 = (uint)param_10;
      local_54 = uVar7;
      FUN_009ebae0(&param_8,0,iVar6,uVar5);
      ExceptionList = local_10;
      return;
    }
    while( true ) {
      uVar5 = *(uint *)(param_1 + 0xc);
      uVar8 = *(int *)(param_1 + 0x10) + uVar5;
      if (param_4 == (uint *)0x0) break;
      if (uVar8 < uVar5) {
        local_48 = 0x9ec431;
        FUN_004dd294();
      }
      local_48 = uVar7 - 1;
      local_4c = 0x9ec446;
      local_48 = FUN_009eb2a0();
      local_4c = 0x9ec44e;
      FUN_009ec080();
      param_4 = (uint *)((int)param_4 - 1);
    }
    param_4 = (uint *)uVar5;
    if (uVar8 < uVar5) {
      local_48 = 0x9ec460;
      FUN_004dd294();
    }
    param_4 = (uint *)((int)param_4 + uVar7);
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < param_4) ||
       (param_4 < *(uint *)(param_1 + 0xc))) {
      local_48 = 0x9ec47d;
      FUN_004dd294();
    }
    local_50 = 0;
    local_48 = (uint)param_4;
    if (((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) < uVar3 + (int)param_4) ||
       (local_4c = param_1, uVar3 + (int)param_4 < *(uint *)(param_1 + 0xc))) {
      local_60 = 0x9ec4c0;
      local_4c = param_1;
      FUN_004dd294();
    }
    uVar7 = uVar7 + (int)param_4;
    param_4 = &local_68;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar7) ||
       (puVar1 = &local_68, uVar7 < *(uint *)(param_1 + 0xc))) {
      FUN_004dd294();
      puVar1 = param_4;
    }
    param_4 = puVar1;
    *param_4 = 0;
    param_4[1] = param_1;
    param_4[2] = uVar7;
    FUN_009ebdd0(&param_2);
    param_4 = *(uint **)(param_1 + 0xc);
    if ((uint)(*(int *)(param_1 + 0x10) + (int)param_4) < param_4) {
      local_48 = 0x9ec524;
      FUN_004dd294();
    }
    param_4 = (uint *)(uVar3 + (int)param_4);
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < param_4) ||
       (param_4 < *(uint *)(param_1 + 0xc))) {
      local_54 = 0x9ec54c;
      FUN_004dd294();
    }
    local_48 = (uint)param_4;
    param_4 = &local_5c;
    local_50 = 0;
    local_58 = param_9;
    local_54 = (uint)param_10;
    local_5c = 0;
    param_10 = &local_68;
    local_68 = 0;
    local_64 = iVar6;
    local_60 = param_7;
    local_4c = param_1;
    FUN_009ebdd0(&param_8);
    ExceptionList = local_10;
    return;
  }
  local_8 = 2;
  if (uVar5 < uVar7) {
    if (iVar6 == 0) {
      local_48 = 0x9ec5e3;
      FUN_004dd294();
    }
    uVar7 = param_7 + uVar5;
    local_30 = uVar7;
    if ((*(int *)(iVar6 + 0x10) + *(uint *)(iVar6 + 0xc) < uVar7) ||
       (uVar7 < *(uint *)(iVar6 + 0xc))) {
      local_48 = 0x9ec604;
      FUN_004dd294();
    }
    while( true ) {
      if ((iVar6 == 0) || (iVar6 != param_9)) {
        local_48 = 0x9ec615;
        FUN_004dd294();
      }
      if ((undefined4 *)local_30 == param_10) break;
      param_4 = (uint *)(local_30 & 3);
      uVar8 = local_30 >> 2;
      if (iVar6 == 0) {
        local_48 = 0x9ec636;
        FUN_004dd294();
      }
      if ((uint)(*(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x10)) <= local_30) {
        local_48 = 0x9ec648;
        FUN_004dd294();
      }
      if (*(uint *)(iVar6 + 8) <= uVar8) {
        uVar8 = uVar8 - *(uint *)(iVar6 + 8);
      }
      local_48 = *(int *)(*(int *)(iVar6 + 4) + uVar8 * 4) + (int)param_4 * 4;
      local_4c = 0x9ec665;
      FUN_009ec110();
      if ((uint)(*(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x10)) <= local_30) {
        local_48 = 0x9ec675;
        FUN_004dd294();
      }
      local_30 = local_30 + 1;
    }
    for (param_4 = (uint *)0x0; uVar8 = (uint)param_4, param_4 < uVar5;
        param_4 = (uint *)((int)param_4 + 1)) {
      uVar4 = *(uint *)(param_1 + 0xc);
      if (*(int *)(param_1 + 0x10) + uVar4 < uVar4) {
        local_48 = 0x9ec696;
        FUN_004dd294();
      }
      uVar4 = uVar4 + uVar3 + uVar8;
      if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
         (uVar4 < *(uint *)(param_1 + 0xc))) {
        local_48 = 0x9ec6b3;
        FUN_004dd294();
      }
      param_10 = (undefined4 *)(uVar4 & 3);
      uVar8 = uVar4 >> 2;
      if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar4) {
        local_48 = 0x9ec6cf;
        FUN_004dd294();
      }
      if (*(uint *)(param_1 + 8) <= uVar8) {
        uVar8 = uVar8 - *(uint *)(param_1 + 8);
      }
      local_48 = *(int *)(*(int *)(param_1 + 4) + uVar8 * 4) + (int)param_10 * 4;
      local_4c = 0x9ec6ec;
      FUN_009ec110();
      iVar6 = param_6;
    }
    uVar5 = *(uint *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x10) + uVar5 < uVar5) {
      local_48 = 0x9ec709;
      FUN_004dd294();
    }
    uVar5 = uVar5 + uVar3;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
       (uVar5 < *(uint *)(param_1 + 0xc))) {
      local_48 = 0x9ec723;
      FUN_004dd294();
    }
    param_10 = (undefined4 *)((uint)param_10 & 0xffffff00);
    local_48 = (uint)param_10;
    local_4c = (uint)param_10;
    local_50 = (uint)param_10;
    local_5c = 0;
    local_68 = 0;
    local_64 = iVar6;
    local_60 = uVar7;
    local_54 = uVar5;
    FUN_009ebae0(&param_8,0,iVar6,param_7);
    ExceptionList = local_10;
    return;
  }
  param_4 = (uint *)0x0;
  while( true ) {
    uVar8 = *(uint *)(param_1 + 0xc);
    uVar4 = *(int *)(param_1 + 0x10) + uVar8;
    if (uVar7 <= param_4) break;
    if (uVar4 < uVar8) {
      local_48 = 0x9ec7b2;
      FUN_004dd294();
    }
    local_48 = ((int)param_4 - uVar7) + uVar5 + uVar3;
    local_4c = 0x9ec7cf;
    local_48 = FUN_009eb2a0();
    local_4c = 0x9ec7d7;
    FUN_009ec110();
    param_4 = (uint *)((int)param_4 + 1);
  }
  param_4 = (uint *)uVar8;
  if (uVar4 < uVar8) {
    local_48 = 0x9ec7e9;
    FUN_004dd294();
  }
  uVar3 = (int)param_4 + uVar3;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar3) ||
     (uVar3 < *(uint *)(param_1 + 0xc))) {
    local_48 = 0x9ec809;
    FUN_004dd294();
  }
  uVar5 = uVar3 + uVar5;
  param_4 = &local_50;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
     (puVar2 = &local_50, uVar5 < *(uint *)(param_1 + 0xc))) {
    local_54 = 0x9ec832;
    FUN_004dd294();
    puVar2 = param_4;
  }
  param_4 = puVar2;
  *param_4 = 0;
  param_4[1] = param_1;
  param_4[2] = uVar5;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
     (uVar5 < *(uint *)(param_1 + 0xc))) {
    local_54 = 0x9ec859;
    FUN_004dd294();
  }
  uVar5 = uVar5 - uVar7;
  param_4 = &local_5c;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar5) ||
     (puVar1 = &local_5c, uVar5 < *(uint *)(param_1 + 0xc))) {
    local_60 = 0x9ec87e;
    FUN_004dd294();
    puVar1 = param_4;
  }
  param_4 = puVar1;
  param_4[2] = uVar5;
  *param_4 = 0;
  param_4[1] = param_1;
  param_4 = &local_68;
  local_68 = 0;
  local_64 = param_1;
  local_60 = uVar3;
  FUN_009eba70(&param_2);
  local_50 = 0;
  local_58 = param_9;
  local_5c = 0;
  local_54 = (uint)param_10;
  param_10 = &local_68;
  local_68 = 0;
  local_64 = iVar6;
  local_60 = param_7;
  param_4 = &local_5c;
  local_4c = param_1;
  local_48 = uVar3;
  FUN_009ec590();
  return;
}



// --- FUN_009ec590 @ 009ec590 (27 bytes) ---

void FUN_009ec590(void)

{
  int unaff_EBP;
  
  FUN_009ebdd0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- Catch_All@009ec5ab @ 009ec5ab (851 bytes) ---

void Catch_All_009ec5ab(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EBX;
  int unaff_EBP;
  uint uVar7;
  undefined4 local_24;
  undefined4 local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)(unaff_EBP + -0x20);
  uVar7 = *(uint *)(unaff_EBP + -0x24);
  uVar5 = *(uint *)(iVar1 + 0x10);
  while (uVar7 < uVar5) {
    local_4 = 0x9ec5bd;
    FUN_009eb6f0();
    uVar5 = *(uint *)(iVar1 + 0x10);
  }
  local_4 = 0;
  local_8 = 0;
  local_c = 0x9ec5cb;
  uVar5 = __CxxThrowException_8();
  *(undefined4 *)(unaff_EBP + -4) = 2;
  if (uVar7 <= uVar5) {
    *(undefined4 *)(unaff_EBP + 0x10) = 0;
    while( true ) {
      uVar5 = *(uint *)(iVar1 + 0xc);
      uVar6 = *(int *)(iVar1 + 0x10) + uVar5;
      if (uVar7 <= *(uint *)(unaff_EBP + 0x10)) break;
      *(uint *)(unaff_EBP + -0x1c) = uVar5;
      *(undefined4 *)(unaff_EBP + -0x34) = 0;
      if (uVar6 < uVar5) {
        local_4 = 0x9ec7b2;
        FUN_004dd294();
      }
      local_4 = (*(int *)(unaff_EBP + 0x10) - uVar7) + *(int *)(unaff_EBP + -0x18) +
                *(int *)(unaff_EBP + -0x14);
      *(int *)(unaff_EBP + -0x30) = iVar1;
      *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(unaff_EBP + -0x1c);
      local_8 = 0x9ec7cf;
      local_4 = FUN_009eb2a0();
      local_8 = 0x9ec7d7;
      FUN_009ec110();
      *(int *)(unaff_EBP + 0x10) = *(int *)(unaff_EBP + 0x10) + 1;
    }
    *(uint *)(unaff_EBP + 0x10) = uVar5;
    if (uVar6 < uVar5) {
      local_4 = 0x9ec7e9;
      FUN_004dd294();
      uVar5 = *(uint *)(unaff_EBP + 0x10);
    }
    uVar6 = *(uint *)(iVar1 + 0xc);
    uVar5 = uVar5 + *(int *)(unaff_EBP + -0x14);
    iVar2 = *(int *)(iVar1 + 0x10);
    *(uint *)(unaff_EBP + -0x14) = uVar5;
    if ((iVar2 + uVar6 < uVar5) || (uVar5 < uVar6)) {
      local_4 = 0x9ec809;
      FUN_004dd294();
      uVar5 = *(uint *)(unaff_EBP + -0x14);
    }
    uVar6 = *(uint *)(iVar1 + 0xc);
    uVar5 = uVar5 + *(int *)(unaff_EBP + -0x18);
    iVar2 = *(int *)(iVar1 + 0x10);
    *(undefined4 **)(unaff_EBP + 0x10) = &local_c;
    *(undefined4 **)(unaff_EBP + 0x10) = &local_c;
    *(uint *)(unaff_EBP + -0x1c) = uVar5;
    if ((iVar2 + uVar6 < uVar5) || (uVar5 < uVar6)) {
      local_10 = 0x9ec832;
      FUN_004dd294();
      uVar5 = *(uint *)(unaff_EBP + -0x1c);
    }
    puVar3 = *(undefined4 **)(unaff_EBP + 0x10);
    *puVar3 = 0;
    puVar3[1] = iVar1;
    puVar3[2] = uVar5;
    if ((*(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc) < uVar5) ||
       (uVar5 < *(uint *)(iVar1 + 0xc))) {
      local_10 = 0x9ec859;
      FUN_004dd294();
      uVar5 = *(uint *)(unaff_EBP + -0x1c);
    }
    uVar6 = *(uint *)(iVar1 + 0xc);
    uVar5 = uVar5 - uVar7;
    iVar2 = *(int *)(iVar1 + 0x10);
    *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
    *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
    if ((iVar2 + uVar6 < uVar5) || (uVar5 < uVar6)) {
      FUN_004dd294();
    }
    puVar3 = *(undefined4 **)(unaff_EBP + 0x10);
    puVar3[2] = uVar5;
    uVar4 = *(undefined4 *)(unaff_EBP + -0x14);
    *puVar3 = 0;
    puVar3[1] = iVar1;
    *(undefined4 **)(unaff_EBP + 0x10) = &local_24;
    local_24 = 0;
    FUN_009eba70(unaff_EBP + 8);
    local_14 = *(undefined4 *)(unaff_EBP + 0x24);
    local_10 = *(undefined4 *)(unaff_EBP + 0x28);
    local_c = 0;
    *(undefined4 **)(unaff_EBP + 0x10) = &local_c;
    local_18 = 0;
    *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
    local_24 = 0;
    *(undefined4 **)(unaff_EBP + 0x28) = &local_24;
    local_8 = iVar1;
    local_4 = uVar4;
    FUN_009ec590();
    return;
  }
  if (unaff_EBX == 0) {
    local_4 = 0x9ec5e3;
    FUN_004dd294();
  }
  uVar7 = *(uint *)(unaff_EBX + 0xc);
  uVar5 = *(int *)(unaff_EBP + 0x1c) + *(int *)(unaff_EBP + -0x18);
  iVar2 = *(int *)(unaff_EBX + 0x10);
  *(uint *)(unaff_EBP + -0x28) = uVar5;
  if ((iVar2 + uVar7 < uVar5) || (uVar5 < uVar7)) {
    local_4 = 0x9ec604;
    FUN_004dd294();
  }
  *(uint *)(unaff_EBP + -0x2c) = uVar5;
  while( true ) {
    if ((unaff_EBX == 0) || (unaff_EBX != *(int *)(unaff_EBP + 0x24))) {
      local_4 = 0x9ec615;
      FUN_004dd294();
    }
    if (*(int *)(unaff_EBP + -0x2c) == *(int *)(unaff_EBP + 0x28)) break;
    uVar5 = *(uint *)(unaff_EBP + -0x2c);
    uVar7 = uVar5 >> 2;
    *(uint *)(unaff_EBP + 0x10) = uVar5 & 3;
    if (unaff_EBX == 0) {
      local_4 = 0x9ec636;
      FUN_004dd294();
      uVar5 = *(uint *)(unaff_EBP + -0x2c);
    }
    if ((uint)(*(int *)(unaff_EBX + 0xc) + *(int *)(unaff_EBX + 0x10)) <= uVar5) {
      local_4 = 0x9ec648;
      FUN_004dd294();
    }
    if (*(uint *)(unaff_EBX + 8) <= uVar7) {
      uVar7 = uVar7 - *(uint *)(unaff_EBX + 8);
    }
    local_4 = *(int *)(*(int *)(unaff_EBX + 4) + uVar7 * 4) + *(int *)(unaff_EBP + 0x10) * 4;
    local_8 = 0x9ec665;
    FUN_009ec110();
    if ((uint)(*(int *)(unaff_EBX + 0xc) + *(int *)(unaff_EBX + 0x10)) <=
        *(uint *)(unaff_EBP + -0x2c)) {
      local_4 = 0x9ec675;
      FUN_004dd294();
    }
    *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x2c) + 1;
  }
  *(undefined4 *)(unaff_EBP + 0x10) = 0;
  uVar5 = 0;
  while (uVar5 < *(uint *)(unaff_EBP + -0x18)) {
    uVar7 = *(uint *)(iVar1 + 0xc);
    if (*(int *)(iVar1 + 0x10) + uVar7 < uVar7) {
      local_4 = 0x9ec696;
      FUN_004dd294();
    }
    uVar7 = uVar7 + *(int *)(unaff_EBP + -0x14) + uVar5;
    if ((*(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc) < uVar7) ||
       (uVar7 < *(uint *)(iVar1 + 0xc))) {
      local_4 = 0x9ec6b3;
      FUN_004dd294();
    }
    *(uint *)(unaff_EBP + 0x28) = uVar7 & 3;
    uVar5 = uVar7 >> 2;
    if ((uint)(*(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 0xc)) <= uVar7) {
      local_4 = 0x9ec6cf;
      FUN_004dd294();
    }
    if (*(uint *)(iVar1 + 8) <= uVar5) {
      uVar5 = uVar5 - *(uint *)(iVar1 + 8);
    }
    local_4 = *(int *)(*(int *)(iVar1 + 4) + uVar5 * 4) + *(int *)(unaff_EBP + 0x28) * 4;
    local_8 = 0x9ec6ec;
    FUN_009ec110();
    *(int *)(unaff_EBP + 0x10) = *(int *)(unaff_EBP + 0x10) + 1;
    unaff_EBX = *(int *)(unaff_EBP + 0x18);
    uVar5 = *(uint *)(unaff_EBP + 0x10);
  }
  uVar5 = *(uint *)(iVar1 + 0xc);
  if (*(int *)(iVar1 + 0x10) + uVar5 < uVar5) {
    local_4 = 0x9ec709;
    FUN_004dd294();
  }
  uVar5 = uVar5 + *(int *)(unaff_EBP + -0x14);
  if ((*(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc) < uVar5) || (uVar5 < *(uint *)(iVar1 + 0xc)))
  {
    local_4 = 0x9ec723;
    FUN_004dd294();
  }
  *(undefined1 *)(unaff_EBP + 0x28) = 0;
  local_4 = *(undefined4 *)(unaff_EBP + 0x28);
  local_8 = *(undefined4 *)(unaff_EBP + 0x28);
  local_c = *(undefined4 *)(unaff_EBP + 0x28);
  local_18 = 0;
  local_24 = 0;
  local_14 = iVar1;
  local_10 = uVar5;
  FUN_009ebae0(unaff_EBP + 0x20,0,unaff_EBX,*(undefined4 *)(unaff_EBP + 0x1c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- Catch_All@009ec8fe @ 009ec8fe (40 bytes) ---

void Catch_All_009ec8fe(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x20);
  uVar3 = *(uint *)(unaff_EBP + -0x24);
  uVar1 = *(uint *)(iVar2 + 0x10);
  while (uVar3 < uVar1) {
    FUN_009eb750();
    uVar1 = *(uint *)(iVar2 + 0x10);
  }
  __CxxThrowException_8(0,0);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}



// --- FUN_009ec930 @ 009ec930 (85 bytes) ---

void FUN_009ec930(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  FUN_009ec1a0(0,param_2,param_3,0,param_5,param_6,0,param_8,param_9,param_9);
  return;
}



// --- FUN_009ec990 @ 009ec990 (289 bytes) ---

int __thiscall FUN_009ec990(int param_1,int param_2)

{
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined1 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  uint uStack_2c;
  undefined1 local_1c [12];
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 != param_2) {
    if (*(uint *)(param_2 + 0x10) == 0) {
      uStack_2c = 0x9ec9b4;
      FUN_009eb990();
      return param_1;
    }
    uStack_2c = *(uint *)(param_1 + 0x10);
    if (*(uint *)(param_2 + 0x10) <= uStack_2c) {
      local_38 = (undefined1 *)&puStack_34;
      local_3c = 0x9ec9d1;
      FUN_00adabb0();
      local_44 = (undefined1 *)&local_40;
      uStack_48 = 0x9ec9dc;
      FUN_00745a50();
      FUN_00adabb0(auStack_4c);
      FUN_009ebdd0(local_10);
      local_38 = (undefined1 *)&puStack_34;
      local_3c = 0x9ec9fb;
      FUN_00745a50();
      local_3c = local_c;
      local_40 = 0;
      local_38 = (undefined1 *)local_8;
      local_44 = local_10;
      uStack_48 = 0x9eca1d;
      FUN_009ebb90();
      return param_1;
    }
    puStack_30 = local_10;
    puStack_34 = local_1c;
    local_38 = (undefined1 *)0x9eca38;
    FUN_00adabb0();
    puStack_34 = (undefined1 *)0x9eca3f;
    FUN_00adabf0();
    local_38 = (undefined1 *)&puStack_34;
    local_3c = 0x9eca4a;
    FUN_00adabb0();
    local_38 = (undefined1 *)local_8;
    local_40 = 0;
    local_3c = local_c;
    FUN_00adabb0(auStack_4c);
    FUN_009ebdd0(local_1c);
    local_38 = (undefined1 *)&puStack_34;
    local_3c = 0x9eca80;
    FUN_00745a50();
    local_38 = (undefined1 *)local_8;
    local_40 = 0;
    local_3c = local_c;
    FUN_00745a50(auStack_4c);
    FUN_009ec930();
  }
  return param_1;
}



// --- FUN_009ecac0 @ 009ecac0 (139 bytes) ---

undefined2 * __thiscall FUN_009ecac0(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined2 *local_1c;
  undefined4 local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c816;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = *param_2;
  local_14 = param_1;
  uVar1 = FUN_009ef6a0();
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  local_18 = *(undefined4 *)(param_1 + 4);
  local_8 = 1;
  local_1c = param_1 + 2;
  FUN_009f1430(0x10,&local_1c);
  *(undefined4 *)(param_1 + 0x10) = 7;
  *(undefined4 *)(param_1 + 0x12) = 8;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009ecb70 @ 009ecb70 (48 bytes) ---

void FUN_009ecb70(short param_1)

{
  if ((DAT_00d77b7c != param_1) && ((ushort)(param_1 - 1U) < 0x14)) {
    DAT_00d77b7c = param_1;
    SystemParametersInfoA(0x71,0,(PVOID)(int)param_1,2);
  }
  return;
}



// --- FUN_009ecba0 @ 009ecba0 (33 bytes) ---

undefined2 * FUN_009ecba0(void)

{
  if (DAT_00d77b80 < 1) {
    SystemParametersInfoA(0x70,0,&DAT_00d77b80,0);
  }
  return &DAT_00d77b80;
}



// --- FUN_009ecbd0 @ 009ecbd0 (21 bytes) ---

void FUN_009ecbd0(char param_1)

{
  if (DAT_00d77b7e != param_1) {
    DAT_00d77b7e = param_1;
  }
  return;
}



// --- FUN_009ecc10 @ 009ecc10 (29 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009ecc10(void)

{
  _DAT_00d77b74 = DAT_00d71354 + -7;
  _DAT_00d77b78 = DAT_00d71358 + -7;
  return;
}



// --- FUN_009ecc30 @ 009ecc30 (137 bytes) ---

void FUN_009ecc30(void)

{
  BOOL BVar1;
  
  DAT_00d77b5c = 0;
  DAT_00d77b60 = 0;
  DAT_00d77b70 = 0;
  if (DAT_00d71364 != 0) {
    DAT_00d77b68 = *(undefined4 *)(DAT_00d71364 + 0x24);
    DAT_00d77b6c = *(undefined4 *)(DAT_00d71364 + 0x44);
    DAT_00d77b70 = *(undefined4 *)(DAT_00d71364 + 100);
    BVar1 = GetCursorPos((LPPOINT)&DAT_00d77b5c);
    if (0 < BVar1) {
      BVar1 = ScreenToClient(DAT_00d71348,(LPPOINT)&DAT_00d77b5c);
      if (0 < BVar1) {
        if (DAT_00d77b60 < 2) {
          if (DAT_00d77b7e != '\x01') {
            DAT_00d77b7e = 1;
            return;
          }
        }
        else if (DAT_00d77b7e != '\0') {
          DAT_00d77b7e = '\0';
        }
      }
    }
  }
  return;
}



// --- FUN_009eccc0 @ 009eccc0 (483 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009eccc0(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined1 uVar6;
  
  _DAT_00d77b64 = 0;
  if (DAT_00d71364 != 0) {
    if ((*(char *)(DAT_00d71364 + 0x81) == '\0') || (*(char *)(DAT_00d71364 + 0x83) != '\0')) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    if ((*(char *)(DAT_00d71364 + 0x81) == '\0') && (*(char *)(DAT_00d71364 + 0x83) != '\0')) {
      cVar3 = '\x01';
    }
    else {
      cVar3 = '\0';
    }
    if ((*(char *)(DAT_00d71364 + 0xa1) == '\0') || (*(char *)(DAT_00d71364 + 0xa3) != '\0')) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\x01';
    }
    if ((*(char *)(DAT_00d71364 + 0xa1) == '\0') && (*(char *)(DAT_00d71364 + 0xa3) != '\0')) {
      cVar5 = '\x01';
    }
    else {
      cVar5 = '\0';
    }
    if ((*(char *)(DAT_00d71364 + 0x91) == '\0') || (*(char *)(DAT_00d71364 + 0x93) != '\0')) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    bVar1 = (cVar2 << 6 ^ *(byte *)(DAT_00d71364 + 0x81) & 1 ^ cVar3 << 3 | cVar4 << 7) ^
            *(char *)(DAT_00d71364 + 0xa1) * '\x04' & 4U ^ cVar5 << 4 ^
            *(char *)(DAT_00d71364 + 0x91) * '\x02' & 2U;
    _DAT_00d77b84 = *(undefined4 *)(DAT_00d71364 + 0x98);
    if ((*(char *)(DAT_00d71364 + 0x91) == '\0') && (*(char *)(DAT_00d71364 + 0x93) != '\0')) {
      _DAT_00d77b64 = CONCAT11(uVar6,bVar1) ^ 0x20;
      return;
    }
    _DAT_00d77b64 = (uint)CONCAT11(uVar6,bVar1);
  }
  return;
}



// --- FUN_009eceb0 @ 009eceb0 (66 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_009eceb0(undefined4 *param_1)

{
  *param_1 = &PTR___purecall_00cb7770;
  param_1[1] = 0;
  _DAT_00d77b64 = 0;
  SystemParametersInfoA(0x70,0,&DAT_00d77b80,0);
  _DAT_00d77b74 = DAT_00d71354 + -7;
  _DAT_00d77b78 = DAT_00d71358 + -7;
  return param_1;
}



// --- FUN_009ecf00 @ 009ecf00 (24 bytes) ---

undefined * FUN_009ecf00(int param_1)

{
  return &DAT_00d77b88 + param_1 * 0x38;
}



// --- FUN_009ecf20 @ 009ecf20 (78 bytes) ---

undefined4 FUN_009ecf20(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00d449a0;
  DAT_00d449a0 = param_1;
  if (0xf < *(uint *)(&DAT_00d77bbc + param_1 * 0x38)) {
    FUN_00470fc0(*(undefined4 *)(&DAT_00d77ba8 + param_1 * 0x38));
    return uVar1;
  }
  FUN_00470fc0(&DAT_00d77ba8 + param_1 * 0x38);
  return uVar1;
}



// --- FUN_009ecf70 @ 009ecf70 (65 bytes) ---

void FUN_009ecf70(int param_1)

{
  DAT_00d449a0 = param_1;
  if (0xf < *(uint *)(&DAT_00d77bbc + param_1 * 0x38)) {
    FUN_00470fc0(*(undefined4 *)(&DAT_00d77ba8 + param_1 * 0x38));
    return;
  }
  FUN_00470fc0(&DAT_00d77ba8 + param_1 * 0x38);
  return;
}



// --- FUN_009ecfc0 @ 009ecfc0 (80 bytes) ---

void FUN_009ecfc0(undefined4 param_1)

{
  if (0xf < *(uint *)(DAT_00d449a0 * 0x38 + 0xd77ba0)) {
    FUN_004fea80("%s%s.nif",*(undefined4 *)(DAT_00d449a0 * 0x38 + 0xd77b8c),param_1);
    return;
  }
  FUN_004fea80("%s%s.nif",DAT_00d449a0 * 0x38 + 0xd77b8c,param_1);
  return;
}



// --- FUN_009ed010 @ 009ed010 (42 bytes) ---

void FUN_009ed010(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00d77e80;
  if (DAT_00d77e94 < 0x10) {
    puVar1 = &DAT_00d77e80;
  }
  FUN_004fea80(&DAT_00c46f74,puVar1,param_1);
  return;
}



// --- FUN_009ed040 @ 009ed040 (44 bytes) ---

void FUN_009ed040(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00d77bc4;
  if (DAT_00d77bd8 < 0x10) {
    puVar1 = &DAT_00d77bc4;
  }
  FUN_004fea80("%s%s\\%s.fsm",puVar1,param_1,param_1);
  return;
}



// --- FUN_009ed070 @ 009ed070 (44 bytes) ---

void FUN_009ed070(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00d77bc4;
  if (DAT_00d77bd8 < 0x10) {
    puVar1 = &DAT_00d77bc4;
  }
  FUN_004fea80("%s%s\\%s.nif",puVar1,param_1,param_1);
  return;
}



// --- FUN_009ed0a0 @ 009ed0a0 (42 bytes) ---

void FUN_009ed0a0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00d77bfc;
  if (DAT_00d77c10 < 0x10) {
    puVar1 = &DAT_00d77bfc;
  }
  FUN_004fea80("%s%s.smp",puVar1,param_1);
  return;
}



// --- FUN_009ed0d0 @ 009ed0d0 (44 bytes) ---

void FUN_009ed0d0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00d77bc4;
  if (DAT_00d77bd8 < 0x10) {
    puVar1 = &DAT_00d77bc4;
  }
  FUN_004fea80("%s%s\\%s.area",puVar1,param_1,param_1);
  return;
}



// --- FUN_009ed100 @ 009ed100 (28 bytes) ---

void __fastcall FUN_009ed100(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}



// --- FUN_009ed120 @ 009ed120 (65 bytes) ---

void __fastcall FUN_009ed120(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x34)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_009ed170 @ 009ed170 (89 bytes) ---

void FUN_009ed170(undefined4 param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  return;
}



// --- FUN_009ed1d0 @ 009ed1d0 (120 bytes) ---

undefined4 FUN_009ed1d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_30 [4];
  undefined4 local_2c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c828;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  uVar1 = FUN_006829f0(local_30,&DAT_00d77b88 + DAT_00d449a0 * 0x38,param_2);
  local_8 = 0;
  FUN_006829f0(param_1,uVar1,param_3);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009ed260 @ 009ed260 (9 bytes) ---

void FUN_009ed260(void)

{
  FUN_0045ead0();
  return;
}



// --- FUN_009ed270 @ 009ed270 (13 bytes) ---

void FUN_009ed270(undefined4 param_1)

{
  DAT_00d78060 = param_1;
  return;
}



// --- FUN_009ed280 @ 009ed280 (14 bytes) ---

int FUN_009ed280(void)

{
  return DAT_00d7805c + DAT_00d78058;
}



// --- FUN_009ed290 @ 009ed290 (31 bytes) ---

void FUN_009ed290(void)

{
  int iVar1;
  
  iVar1 = FUN_0045b650(0);
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x1c) & 1) != 0)) {
    *(undefined1 *)(iVar1 + 0x20) = 1;
  }
  return;
}



// --- FUN_009ed2b0 @ 009ed2b0 (23 bytes) ---

void FUN_009ed2b0(undefined4 param_1,undefined4 param_2)

{
  FUN_00413a70(param_1,param_2);
  return;
}



// --- FUN_009ed2d0 @ 009ed2d0 (150 bytes) ---

void FUN_009ed2d0(void)

{
  uint uVar1;
  
  uVar1 = 0x1fb;
  do {
    FUN_00414b10(0,uVar1,0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x1fe);
  uVar1 = 0x321;
  do {
    FUN_00414b10(0,uVar1,0);
    FUN_00414b10(1,uVar1,0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x32a);
  FUN_00414b10(0,0xc9,0);
  FUN_00414b10(0,0xca,0);
  FUN_00414b10(1,0xc9,0);
  FUN_00414b10(1,0xca,0);
  return;
}



