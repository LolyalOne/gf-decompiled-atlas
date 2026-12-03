// === GrandFantasia.exe FULL DECOMPILE batch_0434.c (funcs 17321..17360 / 52225) ===

// --- FUN_00882400 @ 00882400 (30 bytes) ---

undefined4 __thiscall FUN_00882400(undefined4 param_1,byte param_2)

{
  FUN_008807b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00882430 @ 00882430 (109 bytes) ---

undefined4
FUN_00882430(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_00882290(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_008824a0 @ 008824a0 (109 bytes) ---

undefined4
FUN_008824a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_00882350(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_00882510 @ 00882510 (101 bytes) ---

void FUN_00882510(void)

{
  code *pcVar1;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  pvStack_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = 0;
  ExceptionList = &pvStack_10;
  FUN_004096a0("invalid deque <T> subscript",0x1b);
  local_8 = 0;
  FUN_004097a0(local_2c);
  local_54[0] = std::out_of_range::vftable;
  __CxxThrowException_8(local_54,&DAT_00cdbb2c);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00882580 @ 00882580 (461 bytes) ---

void __thiscall
FUN_00882580(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar1 < uVar1) {
    FUN_004dd294();
  }
  if ((param_4 == 0) || (param_4 != param_1)) {
    FUN_004dd294();
  }
  uVar1 = param_5 - uVar1;
  if ((param_7 == 0) || (param_7 != param_4)) {
    FUN_004dd294();
  }
  iVar2 = param_8 - param_5;
  uVar4 = *(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc);
  if (uVar4 < *(uint *)(param_1 + 0xc)) {
    FUN_004dd294();
  }
  if (param_1 != param_7) {
    FUN_004dd294();
  }
  uVar7 = 0;
  if (uVar1 < uVar4 - param_8) {
    uVar6 = 0;
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar5 = 0;
    iVar3 = param_7;
    iVar8 = param_8;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      FUN_004dd294(0);
    }
    FUN_00882430(&param_6,uVar5,param_1,uVar4,uVar6,param_4,param_5,uVar7,iVar3,iVar8);
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      do {
        if (iVar3 != 0) {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          if ((uint)(*(int *)(param_1 + 8) * 2) <= *(uint *)(param_1 + 0xc)) {
            *(undefined4 *)(param_1 + 0xc) = 0;
          }
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            *(undefined4 *)(param_1 + 0xc) = 0;
          }
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  else {
    uVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc);
    uVar5 = 0;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      FUN_004dd294(0);
    }
    FUN_008824a0(&param_6,0,param_7,param_8,uVar5,param_1,uVar4,uVar7,param_4,param_5);
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      do {
        if ((iVar3 != 0) && (iVar3 = iVar3 + -1, iVar3 == 0)) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  uVar4 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar4 < uVar4) {
    FUN_004dd294();
  }
  uVar4 = uVar4 + uVar1;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
     (uVar4 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  param_2[2] = uVar4;
  param_2[1] = param_1;
  *param_2 = 0;
  return;
}



// --- FUN_00882750 @ 00882750 (97 bytes) ---

undefined4 __thiscall FUN_00882750(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 <= param_2) {
    uVar1 = FUN_00882510();
  }
  uVar2 = *(uint *)(param_1 + 0xc);
  if (uVar1 + uVar2 < uVar2) {
    FUN_004dd294();
  }
  uVar2 = uVar2 + param_2;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar2) ||
     (uVar2 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar2) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(param_1 + 8);
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4);
}



// --- FUN_008827c0 @ 008827c0 (109 bytes) ---

undefined4 FUN_008827c0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (param_3 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_4 + 1;
  if ((*(int *)(param_3 + 0x10) + *(uint *)(param_3 + 0xc) < uVar1) ||
     (uVar1 < *(uint *)(param_3 + 0xc))) {
    FUN_004dd294();
  }
  FUN_00882580(param_1,0,param_3,param_4,0,param_3,uVar1);
  return param_1;
}



// --- FUN_00882830 @ 00882830 (340 bytes) ---

void __thiscall FUN_00882830(int param_1,uint param_2)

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
  if (0x10c9714 - uVar2 < param_2) {
    uVar9 = FUN_0070bc20();
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar4 = uVar2 >> 1;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  if ((uVar5 < uVar4) && (uVar2 <= 0x10c9714 - uVar4)) {
    uVar5 = uVar4;
    param_2 = uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0xc);
  _Dst = (undefined4 *)FUN_00674370(uVar2 + uVar5,0);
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



// --- FUN_00882990 @ 00882990 (340 bytes) ---

void __thiscall FUN_00882990(int param_1,uint param_2)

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
  uVar4 = *(uint *)(param_1 + 0xc) >> 1;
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



// --- FUN_00882af0 @ 00882af0 (166 bytes) ---

void FUN_00882af0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,int param_6,uint param_7,undefined4 param_8,int param_9,
                 uint param_10)

{
  undefined4 uVar1;
  uint uVar2;
  
  while (param_4 != param_7) {
    param_7 = param_7 - 1;
    if (param_6 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_6 + 0x10) + *(int *)(param_6 + 0xc)) <= param_7) {
      FUN_004dd294();
    }
    uVar2 = param_7;
    if (*(uint *)(param_6 + 8) <= param_7) {
      uVar2 = param_7 - *(uint *)(param_6 + 8);
    }
    uVar1 = *(undefined4 *)(*(int *)(param_6 + 4) + uVar2 * 4);
    param_10 = param_10 - 1;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    FUN_006a2dc0(uVar1);
  }
  param_1[2] = param_10;
  *param_1 = 0;
  param_1[1] = param_9;
  return;
}



// --- FUN_00882ba0 @ 00882ba0 (168 bytes) ---

void FUN_00882ba0(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,uint param_7,undefined4 param_8,int param_9,uint param_10)

{
  undefined4 uVar1;
  uint uVar2;
  
  for (; param_4 != param_7; param_4 = param_4 + 1) {
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_3 + 0x10) + *(int *)(param_3 + 0xc)) <= param_4) {
      FUN_004dd294();
    }
    uVar2 = param_4;
    if (*(uint *)(param_3 + 8) <= param_4) {
      uVar2 = param_4 - *(uint *)(param_3 + 8);
    }
    uVar1 = *(undefined4 *)(*(int *)(param_3 + 4) + uVar2 * 4);
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    FUN_006a2dc0(uVar1);
    param_10 = param_10 + 1;
  }
  param_1[2] = param_10;
  param_1[1] = param_9;
  *param_1 = 0;
  return;
}



// --- FUN_00882c50 @ 00882c50 (147 bytes) ---

void __thiscall FUN_00882c50(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c103c1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 1U) {
    ExceptionList = &local_10;
    FUN_00882830(1);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 8);
  }
  iVar2 = iVar2 + -1;
  if (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) == 0) {
    uVar1 = FUN_00401370(0xf4);
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = uVar1;
  }
  local_8 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) != 0) {
    FUN_006a2810(param_2);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(int *)(param_1 + 0xc) = iVar2;
  ExceptionList = local_10;
  return;
}



// --- FUN_00882cf0 @ 00882cf0 (123 bytes) ---

void __thiscall FUN_00882cf0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (((*(byte *)(param_1 + 0xc) & 1) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 2U >> 1)) {
    FUN_00882990(1);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 8) * 2;
  }
  uVar4 = iVar3 - 1;
  uVar5 = uVar4 >> 1;
  if (*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) == 0) {
    uVar2 = FUN_00401370(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) + (uVar4 & 1) * 8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(uint *)(param_1 + 0xc) = uVar4;
  return;
}



// --- FUN_00882d70 @ 00882d70 (180 bytes) ---

undefined4 *
FUN_00882d70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 - (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_00882af0(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_00882e30 @ 00882e30 (176 bytes) ---

undefined4 *
FUN_00882e30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 + (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_00882ba0(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_00882ee0 @ 00882ee0 (109 bytes) ---

undefined4
FUN_00882ee0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_00882d70(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_00882f50 @ 00882f50 (109 bytes) ---

undefined4
FUN_00882f50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_00882e30(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_00882fc0 @ 00882fc0 (493 bytes) ---

void __thiscall
FUN_00882fc0(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar2 < uVar2) {
    FUN_004dd294();
  }
  if ((param_4 == 0) || (param_4 != param_1)) {
    FUN_004dd294();
  }
  uVar2 = param_5 - uVar2;
  if ((param_7 == 0) || (param_7 != param_4)) {
    FUN_004dd294();
  }
  iVar3 = param_8 - param_5;
  uVar4 = *(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc);
  if (uVar4 < *(uint *)(param_1 + 0xc)) {
    FUN_004dd294();
  }
  if (param_1 != param_7) {
    FUN_004dd294();
  }
  uVar7 = 0;
  if (uVar2 < uVar4 - param_8) {
    uVar6 = 0;
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar5 = 0;
    iVar8 = param_7;
    iVar9 = param_8;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      FUN_004dd294(0);
    }
    FUN_00882ee0(&param_6,uVar5,param_1,uVar4,uVar6,param_4,param_5,uVar7,iVar8,iVar9);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_006c3820();
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        if (*(uint *)(param_1 + 8) <= *(uint *)(param_1 + 0xc)) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
        piVar1 = (int *)(param_1 + 0x10);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
      }
    }
  }
  else {
    uVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc);
    uVar5 = 0;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      FUN_004dd294(0);
    }
    FUN_00882f50(&param_6,0,param_7,param_8,uVar5,param_1,uVar4,uVar7,param_4,param_5);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_006c3820();
        piVar1 = (int *)(param_1 + 0x10);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
      }
    }
  }
  uVar4 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar4 < uVar4) {
    FUN_004dd294();
  }
  uVar4 = uVar4 + uVar2;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
     (uVar4 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  param_2[2] = uVar4;
  param_2[1] = param_1;
  *param_2 = 0;
  return;
}



// --- FUN_008831b0 @ 008831b0 (109 bytes) ---

undefined4 FUN_008831b0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (param_3 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_4 + 1;
  if ((*(int *)(param_3 + 0x10) + *(uint *)(param_3 + 0xc) < uVar1) ||
     (uVar1 < *(uint *)(param_3 + 0xc))) {
    FUN_004dd294();
  }
  FUN_00882fc0(param_1,0,param_3,param_4,0,param_3,uVar1);
  return param_1;
}



// --- FUN_00883220 @ 00883220 (196 bytes) ---

void __fastcall FUN_00883220(int param_1)

{
  if (*(int *)(param_1 + 0x124) == -1) {
    (**(code **)(**(int **)(param_1 + 0x110) + 0x38))(0);
  }
  else {
    FUN_00995dd0(*(undefined4 *)(param_1 + 0x11c),3000,0xbbd,*(undefined4 *)(param_1 + 0x110),
                 *(int *)(param_1 + 0x124),*(undefined4 *)(param_1 + 0x100),0xf);
  }
  if (*(int *)(param_1 + 0x128) == -1) {
    (**(code **)(**(int **)(param_1 + 0x114) + 0x38))(0);
  }
  else {
    FUN_00995dd0(*(undefined4 *)(param_1 + 0x120),4000,0xfa3,*(undefined4 *)(param_1 + 0x114),
                 *(int *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0x104),0xf);
  }
  if (*(int *)(param_1 + 0x11c) != 0) {
    FUN_009932c0();
    FUN_00993170();
  }
  if (*(int *)(param_1 + 0x120) != 0) {
    FUN_009932c0();
    FUN_00993170();
    return;
  }
  return;
}



// --- FUN_008832f0 @ 008832f0 (165 bytes) ---

undefined4 __fastcall FUN_008832f0(int param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c103db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x48);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00993940();
    *puVar1 = CSearchTeamWnd::CSearchListMgr::vftable;
  }
  local_8 = 0xffffffff;
  *(undefined4 **)(param_1 + 0x120) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00993680(0x15e,0x15f,0x160,4000,0xfa3,1,4,*(undefined4 *)(param_1 + 4));
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008833a0 @ 008833a0 (67 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008833a0(int param_1)

{
  if (((*(char *)(param_1 + 300) != '\0') && (*(float *)(param_1 + 0x130) <= _DAT_00d71370)) &&
     (*(int *)(param_1 + 0xd4) != 0)) {
    FUN_009c0f00(0);
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(undefined1 *)(param_1 + 300) = 0;
  }
  return;
}



// --- FUN_008833f0 @ 008833f0 (48 bytes) ---

void __fastcall FUN_008833f0(int *param_1)

{
  if (param_1[0x35] != 0) {
    FUN_009c0f00(0);
    param_1[0x4c] = 0;
    *(undefined1 *)(param_1 + 0x4b) = 0;
  }
  (**(code **)(*param_1 + 0x5c))(0);
  return;
}



// --- FUN_00883420 @ 00883420 (37 bytes) ---

int FUN_00883420(int param_1,undefined4 *param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(param_1 - 0xc1cU >> 8);
  if (param_1 - 0xc1cU < 6) {
    *param_2 = 1;
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}



// --- FUN_00883450 @ 00883450 (90 bytes) ---

bool FUN_00883450(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x2c;
  }
  if (*(int *)(param_2 + 4) == 0) {
    return uVar1 != 0;
  }
  return (uint)((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x2c) < uVar1;
}



// --- FUN_008834b0 @ 008834b0 (266 bytes) ---

undefined4 __thiscall FUN_008834b0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x11c) + 0x3c);
    if (((iVar2 != 0) && (0 < *(int *)(*(int *)(param_1 + 0x11c) + 0x40) - iVar2 >> 2)) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x28), iVar2 != 0)) {
      sVar1 = *(short *)(*(int *)(iVar2 + 8) + 4);
      if ((ushort)(sVar1 - 3000U) < 6) {
        if (param_2 < 1) {
          FUN_00993440(-param_2);
        }
        else {
          FUN_009933b0(param_2);
        }
        if (*(int *)(param_1 + 0x124) != -1) {
          FUN_00995dd0(*(undefined4 *)(param_1 + 0x11c),3000,0xbbd,*(undefined4 *)(param_1 + 0x110),
                       *(int *)(param_1 + 0x124),*(undefined4 *)(param_1 + 0x100),0xf);
        }
      }
      if ((ushort)(sVar1 - 4000U) < 4) {
        if (param_2 < 1) {
          FUN_00993440(-param_2);
        }
        else {
          FUN_009933b0(param_2);
        }
        if (*(int *)(param_1 + 0x128) != -1) {
          FUN_00995dd0(*(undefined4 *)(param_1 + 0x120),4000,0xfa3,*(undefined4 *)(param_1 + 0x114),
                       *(int *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0x104),0xf);
        }
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_008835c0 @ 008835c0 (205 bytes) ---

undefined4 __thiscall FUN_008835c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x11c) + 0x3c);
  if ((iVar1 != 0) && (0 < *(int *)(*(int *)(param_1 + 0x11c) + 0x40) - iVar1 >> 2)) {
    iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
    if (iVar1 == 0xfc) {
      FUN_00993490(param_3);
      if (*(int *)(param_1 + 0x124) != -1) {
        FUN_00995dd0(*(undefined4 *)(param_1 + 0x11c),3000,0xbbd,*(undefined4 *)(param_1 + 0x110),
                     *(int *)(param_1 + 0x124),*(undefined4 *)(param_1 + 0x100),0xf);
      }
    }
    else if (iVar1 == 0x160) {
      FUN_00993490(param_3);
      if (*(int *)(param_1 + 0x128) != -1) {
        FUN_00995dd0(*(undefined4 *)(param_1 + 0x120),4000,0xfa3,*(undefined4 *)(param_1 + 0x114),
                     *(int *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0x104),0xf);
        return 1;
      }
    }
    return 1;
  }
  return 0;
}



// --- FUN_00883690 @ 00883690 (54 bytes) ---

void __thiscall FUN_00883690(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,0);
  param_2 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(param_1[4],&param_2);
  return;
}



// --- FUN_008836d0 @ 008836d0 (165 bytes) ---

undefined4 __fastcall FUN_008836d0(int param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c103f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x48);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00993940();
    *puVar1 = CSearchTeamWnd::CSearchListMgr::vftable;
  }
  local_8 = 0xffffffff;
  *(undefined4 **)(param_1 + 0x11c) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00993680(0xfa,0xfb,0xfc,3000,0xbbd,1,6,*(undefined4 *)(param_1 + 4));
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00883780 @ 00883780 (251 bytes) ---

void __thiscall
FUN_00883780(int param_1,undefined4 param_2,char *param_3,undefined2 param_4,undefined2 param_5,
            undefined2 param_6,short param_7,undefined2 param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((*(int *)(param_1 + 0x120) != 0) &&
     (puVar2 = (undefined4 *)FUN_004d95b0(0x228), puVar2 != (undefined4 *)0x0)) {
    piVar1 = puVar2 + 1;
    *puVar2 = NiRefObject::vftable;
    *piVar1 = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar2 = CSearchTeamWnd::SFindMember::vftable;
    puVar2[2] = param_2;
    _strcpy_s((char *)(puVar2 + 4),0x104,param_3);
    *(undefined2 *)((int)puVar2 + 0xe) = param_4;
    *(undefined2 *)(puVar2 + 0x45) = param_6;
    *(undefined2 *)(puVar2 + 3) = param_5;
    *(short *)(puVar2 + 0x46) = (param_7 / 10) * 10;
    *(undefined2 *)((int)puVar2 + 0x11e) = param_8;
    puVar3 = (undefined4 *)FUN_00401370(0xc);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      *(undefined1 *)(puVar3 + 1) = 1;
      *(undefined2 *)((int)puVar3 + 6) = 0xffff;
      puVar3[2] = 0;
      *puVar3 = param_2;
      puVar3[2] = puVar2;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      FUN_00993980(puVar3);
    }
  }
  return;
}



// --- FUN_00883880 @ 00883880 (128 bytes) ---

void __fastcall FUN_00883880(int param_1)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24c7);
  if (*(uint *)(local_8 + 0x18) < 0x10) {
    local_8 = local_8 + 4;
  }
  else {
    local_8 = *(int *)(local_8 + 4);
  }
  local_c = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  iVar1 = FUN_00604210();
  FUN_00637a60(*(undefined1 *)(iVar1 + 0xa40),*(undefined1 *)(iVar1 + 0xa44),
               *(undefined1 *)(iVar1 + 0xa48),*(undefined1 *)(iVar1 + 0xa4c),
               *(undefined1 *)(param_1 + 0xb0));
  return;
}



// --- FUN_00883900 @ 00883900 (4345 bytes) ---

byte __thiscall FUN_00883900(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  byte bVar19;
  byte bVar20;
  bool bVar21;
  bool bVar22;
  byte bVar23;
  bool bVar24;
  int iVar25;
  char *pcVar26;
  undefined4 ****ppppuVar27;
  undefined4 uVar28;
  char *pcVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  undefined4 uVar33;
  TypeDescriptor *pTVar34;
  TypeDescriptor *pTVar35;
  undefined4 uVar36;
  undefined1 local_84 [4];
  uint local_80;
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  undefined4 ***local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  undefined4 ***local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1043a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar2 = FUN_009c0090(param_2);
  FUN_006d36d0(param_1[1],100,0x196,"..\\SearchTeamWnd.cpp");
  FUN_006d36d0(param_1[1],0x12d,0x2b5c,"..\\SearchTeamWnd.cpp");
  FUN_006d36d0(param_1[1],0x12e,0x2b5e,"..\\SearchTeamWnd.cpp");
  FUN_006d36d0(param_1[1],0x12f,0x2b5d,"..\\SearchTeamWnd.cpp");
  FUN_006d36d0(param_1[1],0x130,0x2b5f,"..\\SearchTeamWnd.cpp");
  FUN_006d36d0(param_1[1],0x135,0x2b66,"..\\SearchTeamWnd.cpp");
  FUN_006d36d0(param_1[1],0x136,0x2b67,"..\\SearchTeamWnd.cpp");
  if (param_1[1] == 0) {
    bVar32 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CText::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x131);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x3e] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0x131);
    }
    bVar32 = param_1[0x3e] != 0;
  }
  if ((bVar2 & bVar32) != 0) {
    iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b60);
    if (*(uint *)(iVar25 + 0x18) < 0x10) {
      pcVar29 = (char *)(iVar25 + 4);
    }
    else {
      pcVar29 = *(char **)(iVar25 + 4);
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
    pcVar26 = pcVar29;
    do {
      cVar1 = *pcVar26;
      pcVar26 = pcVar26 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar29,(int)pcVar26 - (int)(pcVar29 + 1));
    local_8 = 0;
    local_6c = 0xf;
    local_70 = 0;
    local_80 = local_80 & 0xffffff00;
    FUN_004096a0(&DAT_00c600c4,1);
    local_8._0_1_ = 1;
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c9a770,3);
    local_8._0_1_ = 2;
    FUN_004fef10(local_4c,local_30,local_84);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80);
    }
    ppppuVar27 = (undefined4 ****)local_48[0];
    if (local_34 < 0x10) {
      ppppuVar27 = local_48;
    }
    (**(code **)(*(int *)param_1[0x3e] + 0x48))(ppppuVar27,DAT_00d44290,1);
    local_8 = 0xffffffff;
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48[0]);
    }
  }
  if (param_1[1] == 0) {
    bVar3 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CText::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x133);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x3f] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0x133);
    }
    bVar3 = param_1[0x3f] != 0;
  }
  bVar2 = bVar2 & bVar32 & bVar3;
  if (bVar2 != 0) {
    iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b65);
    if (*(uint *)(iVar25 + 0x18) < 0x10) {
      pcVar29 = (char *)(iVar25 + 4);
    }
    else {
      pcVar29 = *(char **)(iVar25 + 4);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
    pcVar26 = pcVar29;
    do {
      cVar1 = *pcVar26;
      pcVar26 = pcVar26 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar29,(int)pcVar26 - (int)(pcVar29 + 1));
    local_8 = 3;
    local_6c = 0xf;
    local_70 = 0;
    local_80 = local_80 & 0xffffff00;
    FUN_004096a0(&DAT_00c600c4,1);
    local_8._0_1_ = 4;
    local_34 = 0xf;
    local_38 = 0;
    local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c9a770,3);
    local_8._0_1_ = 5;
    FUN_004fef10(local_30,local_4c,local_84);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48[0]);
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
    local_8._0_1_ = 3;
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80);
    }
    local_6c = 0xf;
    local_70 = 0;
    local_80 = local_80 & 0xffffff00;
    FUN_004096a0(&DAT_00c600c4,1);
    local_8._0_1_ = 6;
    local_50 = 0xf;
    local_54 = 0;
    local_64 = local_64 & 0xffffff00;
    FUN_004096a0(&DAT_00ca00c8,3);
    local_8._0_1_ = 7;
    FUN_004fef10(local_30,local_68,local_84);
    if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64);
    }
    local_50 = 0xf;
    local_54 = 0;
    local_64 = local_64 & 0xffffff00;
    local_8 = CONCAT31(local_8._1_3_,3);
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80);
    }
    local_6c = 0xf;
    local_70 = 0;
    local_80 = local_80 & 0xffffff00;
    if (local_18 < 0x10) {
      local_14 = local_2c;
    }
    else {
      local_14 = local_2c[0];
    }
    (**(code **)(*(int *)param_1[0x3f] + 0x48))(local_14,DAT_00d44290,1);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  }
  if (param_1[1] == 0) {
    bVar32 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x65);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x2d] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0x65);
    }
    bVar32 = param_1[0x2d] != 0;
  }
  if (param_1[1] == 0) {
    bVar3 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x66);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x2e] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0x66);
    }
    bVar3 = param_1[0x2e] != 0;
  }
  if (param_1[1] == 0) {
    bVar4 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x67);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x2f] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0x67);
    }
    bVar4 = param_1[0x2f] != 0;
  }
  if (param_1[1] == 0) {
    bVar5 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x68);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x30] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0x68);
    }
    bVar5 = param_1[0x30] != 0;
  }
  if (param_1[1] == 0) {
    bVar6 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x74);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x31] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0x74);
    }
    bVar6 = param_1[0x31] != 0;
  }
  if (param_1[1] == 0) {
    bVar7 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(9000);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x33] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",9000);
    }
    bVar7 = param_1[0x33] != 0;
  }
  if (param_1[1] == 0) {
    bVar8 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0xcd);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x35] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0xcd);
    }
    bVar8 = param_1[0x35] != 0;
  }
  if (param_1[1] == 0) {
    bVar9 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0xce);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x36] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0xce);
    }
    bVar9 = param_1[0x36] != 0;
  }
  if (param_1[1] == 0) {
    bVar10 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0xcf);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x37] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0xcf);
    }
    bVar10 = param_1[0x37] != 0;
  }
  if (param_1[1] == 0) {
    bVar11 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0xd0);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x38] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0xd0);
    }
    bVar11 = param_1[0x38] != 0;
  }
  if (param_1[1] == 0) {
    bVar12 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0xd1);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x39] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0xd1);
    }
    bVar12 = param_1[0x39] != 0;
  }
  if (param_1[1] == 0) {
    bVar13 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0xd2);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x3a] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0xd2);
    }
    bVar13 = param_1[0x3a] != 0;
  }
  if (param_1[1] == 0) {
    bVar14 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0xd3);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x3b] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0xd3);
    }
    bVar14 = param_1[0x3b] != 0;
  }
  if (param_1[1] == 0) {
    bVar15 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0xd4);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x3c] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0xd4);
    }
    bVar15 = param_1[0x3c] != 0;
  }
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0xd5);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x3d] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0xd5);
    }
    bVar16 = param_1[0x3d] != 0;
  }
  if (param_1[1] == 0) {
    bVar17 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CText::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x3e9);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x2b] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0x3e9);
    }
    bVar17 = param_1[0x2b] != 0;
  }
  if (param_1[1] == 0) {
    bVar18 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CText::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(3000);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x40] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",3000);
    }
    bVar18 = param_1[0x40] != 0;
  }
  if (param_1[1] == 0) {
    bVar30 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CText::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(4000);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x41] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",4000);
    }
    bVar30 = param_1[0x41] != 0;
  }
  bVar19 = FUN_008836d0();
  bVar20 = FUN_008832f0();
  if (param_1[1] == 0) {
    bVar21 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CEdit::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(5000);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x42] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",5000);
    }
    bVar21 = param_1[0x42] != 0;
  }
  if (param_1[1] == 0) {
    bVar22 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CEdit::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x1389);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x43] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0x1389);
    }
    bVar22 = param_1[0x43] != 0;
  }
  FUN_009bb490(param_1[0x42]);
  FUN_009bb490(param_1[0x43]);
  *(undefined4 *)(param_1[0x42] + 0xa0) = 0x26;
  FUN_009c4d30(0,0,0);
  *(undefined4 *)(param_1[0x42] + 0xa4) = 1;
  FUN_009c4d60(1);
  *(undefined4 *)(param_1[0x43] + 0xa0) = 0x72;
  FUN_009c4d30(0,0,0);
  *(undefined4 *)(param_1[0x43] + 0xa4) = 3;
  FUN_009c4d60(3);
  FUN_00604210();
  if (param_1[1] != 0) {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0xc9);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0xc9);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  if (param_1[1] != 0) {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0xca);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0xca);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  if (param_1[1] != 0) {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0xcb);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0xcb);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  if (param_1[1] != 0) {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0xcc);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0xcc);
    }
    else {
      FUN_009c0f00(0);
    }
  }
  iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x195);
  if (*(uint *)(iVar25 + 0x18) < 0x10) {
    iVar25 = iVar25 + 4;
  }
  else {
    iVar25 = *(int *)(iVar25 + 4);
  }
  FUN_009c15e0(iVar25);
  FUN_009c0f00(0);
  FUN_009c0fe0();
  iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a2);
  if (*(uint *)(iVar25 + 0x18) < 0x10) {
    iVar25 = iVar25 + 4;
  }
  else {
    iVar25 = *(int *)(iVar25 + 4);
  }
  FUN_009c15e0(iVar25);
  FUN_009c0f00(0);
  FUN_009c0fe0();
  iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b68);
  if (*(uint *)(iVar25 + 0x18) < 0x10) {
    iVar25 = iVar25 + 4;
  }
  else {
    iVar25 = *(int *)(iVar25 + 4);
  }
  FUN_009c15e0(iVar25);
  FUN_009c0f00(0);
  FUN_009c0fe0();
  iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27f4);
  if (*(uint *)(iVar25 + 0x18) < 0x10) {
    iVar25 = iVar25 + 4;
  }
  else {
    iVar25 = *(int *)(iVar25 + 4);
  }
  FUN_009c15e0(iVar25);
  FUN_009c0f00(0);
  FUN_009c0fe0();
  iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b69);
  if (*(uint *)(iVar25 + 0x18) < 0x10) {
    iVar25 = iVar25 + 4;
  }
  else {
    iVar25 = *(int *)(iVar25 + 4);
  }
  FUN_009c15e0(iVar25);
  iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3d4);
  if (*(uint *)(iVar25 + 0x18) < 0x10) {
    iVar25 = iVar25 + 4;
  }
  else {
    iVar25 = *(int *)(iVar25 + 4);
  }
  FUN_009c15e0(iVar25);
  iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b62);
  if (*(uint *)(iVar25 + 0x18) < 0x10) {
    iVar25 = iVar25 + 4;
  }
  else {
    iVar25 = *(int *)(iVar25 + 4);
  }
  FUN_009c15e0(iVar25);
  iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b63);
  if (*(uint *)(iVar25 + 0x18) < 0x10) {
    iVar25 = iVar25 + 4;
  }
  else {
    iVar25 = *(int *)(iVar25 + 4);
  }
  FUN_009c15e0(iVar25);
  iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b66);
  if (*(uint *)(iVar25 + 0x18) < 0x10) {
    iVar25 = iVar25 + 4;
  }
  else {
    iVar25 = *(int *)(iVar25 + 4);
  }
  FUN_009c15e0(iVar25);
  iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27c);
  if (*(uint *)(iVar25 + 0x18) < 0x10) {
    iVar25 = iVar25 + 4;
  }
  else {
    iVar25 = *(int *)(iVar25 + 4);
  }
  FUN_009c15e0(iVar25);
  iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
  if (*(uint *)(iVar25 + 0x18) < 0x10) {
    iVar25 = iVar25 + 4;
  }
  else {
    iVar25 = *(int *)(iVar25 + 4);
  }
  FUN_009c15e0(iVar25);
  iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x107);
  if (*(uint *)(iVar25 + 0x18) < 0x10) {
    iVar25 = iVar25 + 4;
  }
  else {
    iVar25 = *(int *)(iVar25 + 4);
  }
  FUN_009c15e0(iVar25);
  iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a7);
  if (*(uint *)(iVar25 + 0x18) < 0x10) {
    iVar25 = iVar25 + 4;
  }
  else {
    iVar25 = *(int *)(iVar25 + 4);
  }
  FUN_009c15e0(iVar25);
  bVar23 = FUN_006d36d0(param_1[1],0x73,0x3458,"..\\SearchTeamWnd.cpp");
  if (param_1[1] == 0) {
    bVar24 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CButton::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(0x73);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x32] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",0x73);
    }
    bVar24 = param_1[0x32] != 0;
  }
  if (param_1[0x31] != 0) {
    iVar25 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3870);
    if (*(uint *)(iVar25 + 0x18) < 0x10) {
      iVar25 = iVar25 + 4;
    }
    else {
      iVar25 = *(int *)(iVar25 + 4);
    }
    FUN_009c15e0(iVar25);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  if (param_1[1] == 0) {
    bVar31 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CPicture::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(500);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x44] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",500);
    }
    bVar31 = param_1[0x44] != 0;
  }
  bVar2 = bVar2 & bVar32 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
          bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar30 & bVar20 &
          bVar21 & bVar22 & bVar23 & bVar24 & bVar31;
  if (bVar2 != 0) {
    (**(code **)(*(int *)param_1[0x44] + 0x38))(0);
  }
  if (param_1[1] == 0) {
    bVar32 = false;
  }
  else {
    uVar36 = 0;
    pTVar35 = &CPicture::RTTI_Type_Descriptor;
    pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar33 = 0;
    uVar28 = FUN_009c0700(600);
    iVar25 = ___RTDynamicCast(uVar28,uVar33,pTVar34,pTVar35,uVar36);
    param_1[0x45] = iVar25;
    if (iVar25 == 0) {
      FUN_009bfc70("..\\SearchTeamWnd.cpp",600);
    }
    bVar32 = param_1[0x45] != 0;
  }
  bVar2 = bVar2 & bVar32;
  if (bVar2 != 0) {
    (**(code **)(*(int *)param_1[0x45] + 0x38))(0);
  }
  param_1[0x4c] = 0;
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  ExceptionList = local_10;
  return bVar2;
}



// --- FUN_00884a20 @ 00884a20 (392 bytes) ---

void __thiscall
FUN_00884a20(int param_1,undefined4 param_2,short param_3,char *param_4,undefined2 param_5,
            undefined4 param_6,undefined2 param_7)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char ***_Src;
  undefined4 *puVar4;
  undefined4 local_48;
  uint local_34;
  undefined1 local_30 [4];
  char **local_2c [4];
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10454;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0x11c) != 0) &&
     (ExceptionList = &local_10, local_14 = param_1, puVar2 = (undefined4 *)FUN_004d95b0(0x228),
     puVar2 != (undefined4 *)0x0)) {
    piVar1 = puVar2 + 1;
    *puVar2 = NiRefObject::vftable;
    *piVar1 = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar2 = CSearchTeamWnd::SFindMember::vftable;
    puVar2[2] = param_2;
    *(short *)(puVar2 + 0x46) = (param_3 / 10) * 10;
    _strcpy_s((char *)(puVar2 + 4),0x104,param_4);
    *(undefined2 *)(puVar2 + 0x48) = param_5;
    *(undefined2 *)((int)puVar2 + 0x11e) = param_7;
    FUN_00409840(param_6);
    local_8 = 0;
    if (0x18 < local_1c) {
      uVar3 = FUN_00409840(&DAT_00c5747c);
      local_8._0_1_ = 1;
      FUN_004ff130(local_30,uVar3,0x18);
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
    }
    _Src = (char ***)local_2c[0];
    if (local_18 < 0x10) {
      _Src = local_2c;
    }
    _strcpy_s((char *)((int)puVar2 + 0x122),0x104,(char *)_Src);
    puVar4 = (undefined4 *)FUN_00401370(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      *(undefined1 *)(puVar4 + 1) = 1;
      *(undefined2 *)((int)puVar4 + 6) = 0xffff;
      puVar4[2] = 0;
      *puVar4 = param_2;
      puVar4[2] = puVar2;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      FUN_00993980(puVar4);
    }
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00884bb0 @ 00884bb0 (1020 bytes) ---

void __thiscall FUN_00884bb0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  CHAR local_18c [260];
  undefined1 local_88 [4];
  undefined4 *****local_84 [4];
  undefined4 local_74;
  uint local_70;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined4 *****local_34;
  int local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10489;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_009937f0();
  FUN_00993490(0);
  if (*(int *)(param_1 + 0x138) == 0) {
    local_24 = 0;
  }
  else {
    local_24 = (*(int *)(param_1 + 0x13c) - *(int *)(param_1 + 0x138)) / 0x4c;
  }
  local_2c = 0;
  if (local_24 != 0) {
    local_28 = 0;
    do {
      if ((*(int *)(param_1 + 0x138) == 0) ||
         ((uint)((*(int *)(param_1 + 0x13c) - *(int *)(param_1 + 0x138)) / 0x4c) <= local_2c)) {
        FUN_004dd294();
      }
      iVar6 = *(int *)(param_1 + 0x138) + local_28;
      local_11 = '\0';
      if (*(int *)(iVar6 + 4) == 0) {
        local_20 = 0;
      }
      else {
        local_20 = (*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 0x2c;
      }
      local_1c = 0;
      local_30 = iVar6;
      if (local_20 != 0) {
        do {
          uVar2 = local_1c;
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 0x2c) <= local_1c)) {
            FUN_004dd294();
          }
          piVar7 = (int *)(uVar2 * 0x2c + *(int *)(iVar6 + 4));
          if ((local_1c == 0) && (param_2 == *piVar7)) {
            local_11 = '\x01';
            FUN_009c98d0(iVar6 + 0x10);
            FUN_009c98d0(iVar6 + 0x2c);
            local_18c[0] = '\0';
            _memset(local_18c + 1,0,0x103);
            iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b65);
            if (*(uint *)(iVar6 + 0x18) < 0x10) {
              pcVar4 = (char *)(iVar6 + 4);
            }
            else {
              pcVar4 = *(char **)(iVar6 + 4);
            }
            local_70 = 0xf;
            local_74 = 0;
            local_84[0] = (undefined4 *****)((uint)local_84[0] & 0xffffff00);
            pcVar3 = pcVar4;
            do {
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
            local_8 = 0;
            wsprintfA(local_18c,"%d",local_20);
            pcVar4 = local_18c;
            local_54 = 0xf;
            local_58 = 0;
            local_68 = local_68 & 0xffffff00;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0(local_18c,(int)pcVar4 - (int)(local_18c + 1));
            local_8._0_1_ = 1;
            local_38 = 0xf;
            local_3c = 0;
            local_4c = local_4c & 0xffffff00;
            FUN_004096a0(&DAT_00c9a770,3);
            local_8._0_1_ = 2;
            FUN_004fef10(local_88,local_50,local_6c);
            if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_4c);
            }
            local_38 = 0xf;
            local_3c = 0;
            local_4c = local_4c & 0xffffff00;
            local_8._0_1_ = 0;
            if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_68);
            }
            wsprintfA(local_18c,"%d",(int)*(short *)(local_30 + 0x48));
            pcVar4 = local_18c;
            local_54 = 0xf;
            local_58 = 0;
            local_68 = local_68 & 0xffffff00;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0(local_18c,(int)pcVar4 - (int)(local_18c + 1));
            local_8._0_1_ = 3;
            local_38 = 0xf;
            local_3c = 0;
            local_4c = local_4c & 0xffffff00;
            FUN_004096a0(&DAT_00ca00c8,3);
            local_8._0_1_ = 4;
            FUN_004fef10(local_88,local_50,local_6c);
            if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_4c);
            }
            local_38 = 0xf;
            local_3c = 0;
            local_4c = local_4c & 0xffffff00;
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_68);
            }
            local_54 = 0xf;
            local_58 = 0;
            local_68 = local_68 & 0xffffff00;
            if (local_70 < 0x10) {
              local_34 = local_84;
            }
            else {
              local_34 = local_84[0];
            }
            (**(code **)(**(int **)(local_18 + 0xfc) + 0x48))(local_34,DAT_00d44290,1);
            local_8 = 0xffffffff;
            if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_84[0]);
            }
            local_70 = 0xf;
            local_74 = 0;
            local_84[0] = (undefined4 *****)((uint)local_84[0] & 0xffffff00);
            iVar6 = local_30;
          }
          else if (local_11 == '\0') goto LAB_00884f97;
          if ((uint)piVar7[7] < 0x10) {
            piVar5 = piVar7 + 2;
          }
          else {
            piVar5 = (int *)piVar7[2];
          }
          FUN_00883780(*piVar7,piVar5,*(undefined2 *)((int)piVar7 + 0x22),(short)piVar7[8],
                       *(undefined2 *)((int)piVar7 + 0x26),(short)piVar7[9],(short)piVar7[10]);
          local_1c = local_1c + 1;
        } while (local_1c < local_20);
        if (local_11 != '\0') {
          ExceptionList = local_10;
          return;
        }
      }
LAB_00884f97:
      local_28 = local_28 + 0x4c;
      local_2c = local_2c + 1;
      param_1 = local_18;
    } while (local_2c < local_24);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00884fc0 @ 00884fc0 (406 bytes) ---

undefined4 __thiscall FUN_00884fc0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c104a3;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  ExceptionList = &local_10;
  if ((uVar1 - 0xc1c < 0x132) &&
     (ExceptionList = &local_10,
     iVar2 = FUN_00993120((int)(short)((short)uVar1 + (short)(uVar1 / 10) * -10) +
                          *(int *)(*(int *)(param_1 + 0x11c) + 0x2c)), iVar2 != 0)) {
    iVar2 = *(int *)(iVar2 + 8);
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(iVar2 + 8);
    FUN_00409840(iVar2 + 0x10);
    local_8 = 0;
    FUN_006d23b0(0xd,*(undefined4 *)(param_1 + 0x124),local_2c,0,0,0,*(undefined2 *)(iVar2 + 0x118))
    ;
    FUN_00884bb0(*(undefined4 *)(iVar2 + 8));
    *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
    FUN_00883220();
    if (local_14 < 0x10) {
      ExceptionList = local_10;
      return 1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  if ((uVar1 - 4000 < 4) &&
     (iVar2 = FUN_00993120((int)(short)((short)uVar1 + -4000) +
                           *(int *)(*(int *)(param_1 + 0x120) + 0x2c)), iVar2 != 0)) {
    iVar2 = *(int *)(iVar2 + 8);
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(iVar2 + 8);
    FUN_00409840(iVar2 + 0x10);
    local_8 = 1;
    FUN_006d23b0(0xd,*(undefined4 *)(param_1 + 0x124),local_48,0,0,1,*(undefined2 *)(iVar2 + 0x118))
    ;
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(iVar2 + 8);
    FUN_00883220();
    if (local_30 < 0x10) {
      ExceptionList = local_10;
      return 1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00885170 @ 00885170 (290 bytes) ---

undefined4 __thiscall
FUN_00885170(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined1 *local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c104b8;
  local_10 = ExceptionList;
  if (((param_3 - 0xc1c < 6) && (param_4 == 1)) && (*(int *)(param_5 + 4) == 1)) {
    ExceptionList = &local_10;
    iVar2 = FUN_00993120(*(int *)(*(int *)(param_1 + 0x11c) + 0x2c) + -0xc1c + param_3);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 != 0) {
        uVar3 = FUN_0060e3b0();
        FUN_006ffeb0(uVar3);
        param_3 = (uint)*(ushort *)(iVar2 + 0x118);
        local_8 = 0;
        FUN_006a22c0(local_18,&param_3);
        local_1c = local_34;
        local_20 = local_38;
        cVar1 = FUN_00629240(&local_20);
        if (cVar1 == '\0') {
          iVar2 = FUN_0087bd80();
          FUN_00500040(*(int *)(iVar2 + 4) + 4);
          local_8 = 0xffffffff;
          FUN_0060ef20();
          ExceptionList = local_10;
          return 1;
        }
        local_8 = 0xffffffff;
        FUN_0060ef20();
      }
      ExceptionList = local_10;
      return 0;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008852a0 @ 008852a0 (1888 bytes) ---

void FUN_008852a0(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *******pppppppuVar7;
  int iVar8;
  uint *puVar9;
  code *pcVar10;
  undefined2 in_FPUControlWord;
  float10 fVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined1 *puVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined1 local_80 [4];
  int local_7c;
  undefined1 local_68 [28];
  undefined1 local_4c [4];
  undefined4 ******local_48 [4];
  uint local_38;
  uint local_34;
  longlong local_30;
  undefined1 *local_28;
  int local_24;
  int *local_20;
  undefined1 local_1c [4];
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c104ed;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    return;
  }
  ExceptionList = &local_10;
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return;
  }
  local_14 = 0;
  if (param_1 != 0) {
    local_14 = *(int *)(param_1 + 8);
  }
  if (5 < uVar1 - 3000) {
    if (3 < uVar1 - 4000) {
      ExceptionList = local_10;
      return;
    }
    if (local_14 == 0) goto LAB_0088592d;
    uVar12 = FUN_009c0700(uVar1 + 100);
    piVar5 = (int *)___RTDynamicCast(uVar12);
    if (piVar5 != (int *)0x0) {
      if (*(short *)(local_14 + 0x11e) < 1) {
        pcVar10 = *(code **)(*piVar5 + 0x48);
        piVar16 = (int *)0x0;
        iVar6 = local_14 + 0x10;
      }
      else {
        local_24 = *DAT_00d7c4e4;
        local_20 = (int *)0x0;
        local_18 = DAT_00d7c4e4;
        fVar11 = (float10)(**(code **)(local_24 + 100))(*(short *)(local_14 + 0x11e) + 0x1ce);
        param_2 = CONCAT22(in_FPUControlWord,(undefined2)param_2);
        local_30 = (longlong)ROUND(fVar11);
        iVar8 = (**(code **)(local_24 + 0x6c))((undefined4)local_30);
        if (iVar8 == 0) {
          pcVar10 = *(code **)(*piVar5 + 0x48);
          iVar6 = local_14 + 0x10;
          piVar16 = local_20;
        }
        else {
          pcVar10 = *(code **)(*piVar5 + 0x48);
          iVar6 = local_14 + 0x10;
          piVar16 = *(int **)(iVar8 + 4);
        }
      }
      (*pcVar10)(iVar6,piVar16,1);
      (**(code **)(*piVar5 + 0x20))(&DAT_00ca41ec);
      (**(code **)(*piVar5 + 0x38))(1);
    }
    uVar4 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar12 = FUN_009c0700(uVar1 + 200);
    puVar9 = (uint *)___RTDynamicCast(uVar12,uVar17,pTVar13,pTVar14,uVar4);
    if (puVar9 != (uint *)0x0) {
      param_2 = *puVar9;
      uVar12 = FUN_004fea80(&DAT_00c48228,(int)*(short *)(local_14 + 0xe),DAT_00d44290,1);
      (**(code **)(param_2 + 0x48))(uVar12);
      (**(code **)(*puVar9 + 0x20))(&DAT_00ca41ec);
      (**(code **)(*puVar9 + 0x38))(1);
    }
    uVar4 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar12 = FUN_009c0700(uVar1 + 300);
    puVar9 = (uint *)___RTDynamicCast(uVar12,uVar17,pTVar13,pTVar14,uVar4);
    if (puVar9 != (uint *)0x0) {
      if (*(short *)(local_14 + 0xc) == 0) {
        param_2 = *puVar9;
        uVar4 = 1;
        uVar12 = DAT_00d44290;
        uVar17 = FUN_005f96d0(0x50);
        (**(code **)(param_2 + 0x48))(uVar17,uVar12,uVar4);
      }
      else {
        uVar12 = FUN_006d31d0(local_68,(int)*(short *)(local_14 + 0xc));
        local_8 = 4;
        FUN_006d5370(uVar12,DAT_00d44290,1);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      (**(code **)(*puVar9 + 0x20))(&DAT_00ca41ec);
      (**(code **)(*puVar9 + 0x38))(1);
    }
    uVar4 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar12 = FUN_009c0700(uVar1 + 400);
    piVar5 = (int *)___RTDynamicCast(uVar12,uVar17,pTVar13,pTVar14,uVar4);
    if (piVar5 == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(local_14 + 0x114));
    if (iVar6 == 0) {
      ExceptionList = local_10;
      return;
    }
    if (*(uint *)(iVar6 + 0x1c) < 0x10) {
      iVar6 = iVar6 + 8;
    }
    else {
      iVar6 = *(int *)(iVar6 + 8);
    }
    goto LAB_008858f8;
  }
  uVar17 = 0;
  pTVar14 = &CText::RTTI_Type_Descriptor;
  pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar12 = 0;
  if (local_14 == 0) {
LAB_0088592d:
    uVar4 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar12 = FUN_009c0700(uVar1 + 100);
    piVar5 = (int *)___RTDynamicCast(uVar12,uVar17,pTVar13,pTVar14,uVar4);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x38))(0);
    }
    uVar4 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar12 = FUN_009c0700(uVar1 + 200);
    piVar5 = (int *)___RTDynamicCast(uVar12,uVar17,pTVar13,pTVar14,uVar4);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x38))(0);
    }
    uVar4 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar12 = FUN_009c0700(uVar1 + 300);
    piVar5 = (int *)___RTDynamicCast(uVar12,uVar17,pTVar13,pTVar14,uVar4);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x38))(0);
    }
    uVar4 = 0;
    pTVar14 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar12 = FUN_009c0700(uVar1 + 400);
    piVar5 = (int *)___RTDynamicCast(uVar12,uVar17,pTVar13,pTVar14,uVar4);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x38))(0);
    }
    ExceptionList = local_10;
    return;
  }
  uVar4 = FUN_009c0700(uVar1 + 100);
  piVar5 = (int *)___RTDynamicCast(uVar4,uVar12,pTVar13,pTVar14,uVar17);
  if (piVar5 != (int *)0x0) {
    uVar12 = FUN_0060e3b0();
    FUN_006ffeb0(uVar12);
    param_2 = (uint)*(ushort *)(local_14 + 0x118);
    local_8 = 0;
    FUN_006a22c0(local_1c,&param_2);
    local_24 = local_7c;
    local_28 = local_80;
    cVar2 = FUN_006237b0(&local_28);
    if (cVar2 != '\0') {
      local_34 = 0xf;
      local_38 = 0;
      local_48[0] = (undefined4 ******)((uint)local_48[0] & 0xffffff00);
      uVar12 = 0xffffffff;
      puVar15 = &DAT_00c5f6ac;
      local_8._0_1_ = 1;
      FUN_0087bd80(&DAT_00c5f6ac,0xffffffff);
      param_2 = FUN_0060ed50(puVar15,uVar12);
      if (param_2 == 0xffffffff) {
        iVar6 = FUN_0087bd80();
        FUN_004095b0(*(int *)(iVar6 + 4) + 4,0,0xffffffff);
      }
      else {
        iVar6 = FUN_0087bd80();
        uVar12 = *(undefined4 *)(*(int *)(iVar6 + 4) + 0x18);
        iVar6 = param_2 + 1;
        puVar15 = local_68;
        FUN_0087bd80(puVar15,iVar6,uVar12);
        uVar12 = FUN_006030b0(puVar15,iVar6,uVar12);
        local_8._0_1_ = 2;
        FUN_004095b0(uVar12,0,0xffffffff);
        local_8._0_1_ = 1;
        FUN_006703d0();
      }
      if (7 < local_38) {
        uVar12 = FUN_00409840(&DAT_00c5747c);
        local_8._0_1_ = 3;
        FUN_004ff130(local_4c,uVar12,7);
        local_8._0_1_ = 1;
        FUN_006703d0();
      }
      pppppppuVar7 = (undefined4 *******)local_48[0];
      if (local_34 < 0x10) {
        pppppppuVar7 = local_48;
      }
      (**(code **)(*piVar5 + 0x48))(pppppppuVar7,DAT_00d44290,1);
      (**(code **)(*piVar5 + 0x20))(&DAT_00ca41ec);
      (**(code **)(*piVar5 + 0x38))(1);
      FUN_006703d0();
    }
    local_8 = 0xffffffff;
    FUN_0060ef20();
  }
  uVar4 = 0;
  pTVar14 = &CText::RTTI_Type_Descriptor;
  pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar17 = 0;
  uVar12 = FUN_009c0700(uVar1 + 200);
  piVar5 = (int *)___RTDynamicCast(uVar12,uVar17,pTVar13,pTVar14,uVar4);
  if (piVar5 != (int *)0x0) {
    if (*(short *)(local_14 + 0x11e) < 1) {
      pcVar10 = *(code **)(*piVar5 + 0x48);
      piVar16 = (int *)0x0;
      iVar6 = local_14 + 0x10;
    }
    else {
      local_24 = *DAT_00d7c4e4;
      local_18 = (int *)0x0;
      local_20 = DAT_00d7c4e4;
      fVar11 = (float10)(**(code **)(local_24 + 100))(*(short *)(local_14 + 0x11e) + 0x1ce);
      param_2 = CONCAT22(in_FPUControlWord,(undefined2)param_2);
      local_30 = (longlong)ROUND(fVar11);
      iVar8 = (**(code **)(local_24 + 0x6c))((undefined4)local_30);
      if (iVar8 == 0) {
        pcVar10 = *(code **)(*piVar5 + 0x48);
        iVar6 = local_14 + 0x10;
        piVar16 = local_18;
      }
      else {
        pcVar10 = *(code **)(*piVar5 + 0x48);
        iVar6 = local_14 + 0x10;
        piVar16 = *(int **)(iVar8 + 4);
      }
    }
    (*pcVar10)(iVar6,piVar16,1);
    (**(code **)(*piVar5 + 0x20))(&DAT_00ca41ec);
    (**(code **)(*piVar5 + 0x38))(1);
  }
  uVar4 = 0;
  pTVar14 = &CText::RTTI_Type_Descriptor;
  pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar17 = 0;
  uVar12 = FUN_009c0700(uVar1 + 300);
  puVar9 = (uint *)___RTDynamicCast(uVar12,uVar17,pTVar13,pTVar14,uVar4);
  if (puVar9 != (uint *)0x0) {
    iVar6 = *(int *)(DAT_00d773e0 + 0xb0);
    uVar3 = 0;
    if (iVar6 == 1) {
LAB_008855dc:
      uVar3 = 5;
    }
    else if (iVar6 == 2) {
      uVar3 = 10;
    }
    else if (iVar6 == 3) goto LAB_008855dc;
    param_2 = *puVar9;
    uVar12 = FUN_004fea80("%d/%d",(int)*(short *)(local_14 + 0x120),uVar3,DAT_00d44290,1);
    (**(code **)(param_2 + 0x48))(uVar12);
    (**(code **)(*puVar9 + 0x20))(&DAT_00ca41ec);
    (**(code **)(*puVar9 + 0x38))(1);
  }
  uVar4 = 0;
  pTVar14 = &CText::RTTI_Type_Descriptor;
  pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar17 = 0;
  uVar12 = FUN_009c0700(uVar1 + 400);
  piVar5 = (int *)___RTDynamicCast(uVar12,uVar17,pTVar13,pTVar14,uVar4);
  if (piVar5 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  iVar6 = local_14 + 0x122;
LAB_008858f8:
  (**(code **)(*piVar5 + 0x48))(iVar6,DAT_00d44290,1);
  (**(code **)(*piVar5 + 0x20))(&DAT_00ca41ec);
  (**(code **)(*piVar5 + 0x38))(1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00885a00 @ 00885a00 (316 bytes) ---

undefined4 * __fastcall FUN_00885a00(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1050d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009957a0();
  param_1[0x4c] = 0;
  *param_1 = CSearchTeamWnd::vftable;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0xffffffff;
  param_1[0x4a] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  local_8 = 1;
  FUN_009c0290(0x8d);
  FUN_009bf5a0();
  uVar1 = param_1[0x4f];
  DAT_00d773e0 = param_1;
  if (uVar1 < (uint)param_1[0x4e]) {
    FUN_004dd294();
  }
  local_14 = param_1[0x4e];
  if ((uint)param_1[0x4f] < local_14) {
    FUN_004dd294();
  }
  FUN_00887f80(local_18,param_1 + 0x4d,local_14,param_1 + 0x4d,uVar1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00885b40 @ 00885b40 (178 bytes) ---

void __fastcall FUN_00885b40(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1052d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CSearchTeamWnd::vftable;
  param_1[0x46] = 0;
  DAT_00d773e0 = 0;
  local_8 = 1;
  if (param_1[0x47] != 0) {
    FUN_009937f0();
  }
  if ((undefined4 *)param_1[0x47] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x47])(1);
    param_1[0x47] = 0;
  }
  if (param_1[0x48] != 0) {
    FUN_009937f0();
  }
  if ((undefined4 *)param_1[0x48] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x48])(1);
    param_1[0x48] = 0;
  }
  FUN_00887f40();
  local_8 = 0xffffffff;
  FUN_009957d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00885c00 @ 00885c00 (867 bytes) ---

void __fastcall FUN_00885c00(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 ***pppuVar5;
  char *pcVar6;
  undefined1 local_88 [4];
  uint local_84;
  undefined4 local_74;
  uint local_70;
  undefined1 local_6c [4];
  char **local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 **local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined1 local_18 [4];
  char **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1057d;
  local_10 = ExceptionList;
  uVar2 = *(uint *)(param_1 + 0x13c);
  ExceptionList = &local_10;
  if (uVar2 < *(uint *)(param_1 + 0x138)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  local_14 = *(char ***)(param_1 + 0x138);
  if (*(uint *)(param_1 + 0x13c) < local_14) {
    FUN_004dd294();
  }
  FUN_00887f80(local_18,param_1 + 0x134,local_14,param_1 + 0x134,uVar2);
  (**(code **)(**(int **)(param_1 + 0x110) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0x114) + 0x38))(0);
  FUN_009c5940();
  FUN_009c5940();
  FUN_009937f0();
  FUN_00993490(0);
  FUN_009937f0();
  FUN_00993490(0);
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b60);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar3 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar3 + 4);
  }
  local_14 = (char **)(pcVar6 + 1);
  local_54 = 0xf;
  local_58 = 0;
  local_68[0] = (char **)((uint)local_68[0] & 0xffffff00);
  pcVar4 = pcVar6;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar4 - (int)local_14);
  local_8 = 0;
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  FUN_004096a0(&DAT_00c600c4,1);
  local_8._0_1_ = 1;
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c9a770,3);
  local_8._0_1_ = 2;
  FUN_004fef10(local_6c,local_34,local_50);
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
  local_8._0_1_ = 0;
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c);
  }
  if (local_54 < 0x10) {
    local_14 = (char **)local_68;
  }
  else {
    local_14 = local_68[0];
  }
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x48))(local_14,DAT_00d44290,1);
  if (*(int *)(param_1 + 0xfc) != 0) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b65);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
    }
    local_14 = (char **)(pcVar6 + 1);
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar4 - (int)local_14);
    local_8._0_1_ = 3;
    local_70 = 0xf;
    local_74 = 0;
    local_84 = local_84 & 0xffffff00;
    FUN_004096a0(&DAT_00c600c4,1);
    local_8._0_1_ = 4;
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    FUN_004096a0(&DAT_00c9a770,3);
    local_8._0_1_ = 5;
    FUN_004fef10(local_34,local_50,local_88);
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    local_8._0_1_ = 3;
    if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_84);
    }
    local_70 = 0xf;
    local_74 = 0;
    local_84 = local_84 & 0xffffff00;
    FUN_004096a0(&DAT_00c600c4,1);
    local_8._0_1_ = 6;
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    FUN_004096a0(&DAT_00ca00c8,3);
    local_8._0_1_ = 7;
    FUN_004fef10(local_34,local_50,local_88);
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    local_8._0_1_ = 3;
    if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_84);
    }
    pppuVar5 = (undefined4 ***)local_30[0];
    if (local_1c < 0x10) {
      pppuVar5 = local_30;
    }
    (**(code **)(**(int **)(param_1 + 0xfc) + 0x48))(pppuVar5,DAT_00d44290,1);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68[0]);
  }
  ExceptionList = local_10;
  return;
}



