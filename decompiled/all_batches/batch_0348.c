// === GrandFantasia.exe FULL DECOMPILE batch_0348.c (funcs 13881..13920 / 52225) ===

// --- FUN_00745d80 @ 00745d80 (88 bytes) ---

undefined4 * __thiscall FUN_00745d80(undefined4 *param_1,byte param_2)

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
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00745de0 @ 00745de0 (116 bytes) ---

void FUN_00745de0(undefined4 *param_1,undefined4 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05121;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1 != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    *param_1 = *param_2;
    *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 1);
    *(undefined2 *)((int)param_1 + 6) = *(undefined2 *)((int)param_2 + 6);
    param_1[8] = 0xf;
    param_1[7] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    FUN_004095b0(param_2 + 2,0,0xffffffff);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00745e60 @ 00745e60 (202 bytes) ---

void FUN_00745e60(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,uint param_7,undefined4 param_8,int param_9,uint param_10)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  for (; param_4 != param_7; param_4 = param_4 + 1) {
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_3 + 0x10) + *(int *)(param_3 + 0xc)) <= param_4) {
      FUN_004dd294();
    }
    uVar3 = param_4;
    if (*(uint *)(param_3 + 8) <= param_4) {
      uVar3 = param_4 - *(uint *)(param_3 + 8);
    }
    puVar1 = *(undefined4 **)(*(int *)(param_3 + 4) + uVar3 * 4);
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    uVar3 = param_10;
    if (*(uint *)(param_9 + 8) <= param_10) {
      uVar3 = param_10 - *(uint *)(param_9 + 8);
    }
    puVar2 = *(undefined4 **)(*(int *)(param_9 + 4) + uVar3 * 4);
    *puVar2 = *puVar1;
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(puVar1 + 1);
    *(undefined2 *)((int)puVar2 + 6) = *(undefined2 *)((int)puVar1 + 6);
    FUN_004095b0(puVar1 + 2,0,0xffffffff);
    param_10 = param_10 + 1;
  }
  param_1[2] = param_10;
  *param_1 = 0;
  param_1[1] = param_9;
  return;
}



// --- FUN_00745f30 @ 00745f30 (204 bytes) ---

void FUN_00745f30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,int param_6,uint param_7,undefined4 param_8,int param_9,
                 uint param_10)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  while (param_4 != param_7) {
    param_7 = param_7 - 1;
    if (param_6 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_6 + 0x10) + *(int *)(param_6 + 0xc)) <= param_7) {
      FUN_004dd294();
    }
    uVar3 = param_7;
    if (*(uint *)(param_6 + 8) <= param_7) {
      uVar3 = param_7 - *(uint *)(param_6 + 8);
    }
    puVar1 = *(undefined4 **)(*(int *)(param_6 + 4) + uVar3 * 4);
    param_10 = param_10 - 1;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    uVar3 = param_10;
    if (*(uint *)(param_9 + 8) <= param_10) {
      uVar3 = param_10 - *(uint *)(param_9 + 8);
    }
    puVar2 = *(undefined4 **)(*(int *)(param_9 + 4) + uVar3 * 4);
    *puVar2 = *puVar1;
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(puVar1 + 1);
    *(undefined2 *)((int)puVar2 + 6) = *(undefined2 *)((int)puVar1 + 6);
    FUN_004095b0(puVar1 + 2,0,0xffffffff);
  }
  param_1[2] = param_10;
  *param_1 = 0;
  param_1[1] = param_9;
  return;
}



// --- FUN_00746000 @ 00746000 (340 bytes) ---

void __thiscall FUN_00746000(int param_1,uint param_2)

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
  if (0x71c71c7 - uVar2 < param_2) {
    uVar9 = FUN_0070bc20();
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar4 = uVar2 >> 1;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  if ((uVar5 < uVar4) && (uVar2 <= 0x71c71c7 - uVar4)) {
    uVar5 = uVar4;
    param_2 = uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0xc);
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



// --- FUN_00746160 @ 00746160 (80 bytes) ---

void __fastcall FUN_00746160(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc) * 4);
    if (0xf < *(uint *)(iVar2 + 0x20)) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(iVar2 + 0xc));
    }
    *(undefined4 *)(iVar2 + 0x20) = 0xf;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined1 *)(iVar2 + 0xc) = 0;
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
  return;
}



// --- FUN_007461c0 @ 007461c0 (85 bytes) ---

void __fastcall FUN_007461c0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar3 = *(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 0xc);
    if (*(uint *)(param_1 + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(param_1 + 8);
    }
    iVar2 = *(int *)(*(int *)(param_1 + 4) + uVar3 * 4);
    if (0xf < *(uint *)(iVar2 + 0x20)) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(iVar2 + 0xc));
    }
    *(undefined4 *)(iVar2 + 0x20) = 0xf;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined1 *)(iVar2 + 0xc) = 0;
    piVar1 = (int *)(param_1 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return;
}



// --- FUN_00746220 @ 00746220 (137 bytes) ---

void __thiscall FUN_00746220(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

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
  FUN_006c6ed0(param_3,param_4,1,param_5);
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



// --- FUN_007462b0 @ 007462b0 (176 bytes) ---

undefined4 *
FUN_007462b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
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
  FUN_00745e60(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_00746360 @ 00746360 (180 bytes) ---

undefined4 *
FUN_00746360(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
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
  FUN_00745f30(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_00746420 @ 00746420 (94 bytes) ---

void __thiscall FUN_00746420(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 1U) {
    FUN_00746000(1);
  }
  uVar2 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  if (*(uint *)(param_1 + 8) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(param_1 + 8);
  }
  if (*(int *)(*(int *)(param_1 + 4) + uVar2 * 4) == 0) {
    uVar1 = FUN_00401370(0x24);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4) = uVar1;
  }
  FUN_00745de0(*(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4),param_2);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



// --- FUN_00746480 @ 00746480 (95 bytes) ---

void __thiscall FUN_00746480(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 1U) {
    FUN_00746000(1);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 8);
  }
  iVar2 = iVar2 + -1;
  if (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) == 0) {
    uVar1 = FUN_00401370(0x24);
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = uVar1;
  }
  FUN_00745de0(*(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4),param_2);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(int *)(param_1 + 0xc) = iVar2;
  return;
}



// --- FUN_007464e0 @ 007464e0 (146 bytes) ---

void __fastcall FUN_007464e0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  while (iVar3 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar2 = *(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 0xc);
      if (*(uint *)(param_1 + 8) <= uVar2) {
        uVar2 = uVar2 - *(uint *)(param_1 + 8);
      }
      iVar3 = *(int *)(*(int *)(param_1 + 4) + uVar2 * 4);
      if (0xf < *(uint *)(iVar3 + 0x20)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar3 + 0xc));
      }
      *(undefined4 *)(iVar3 + 0x20) = 0xf;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined1 *)(iVar3 + 0xc) = 0;
      piVar1 = (int *)(param_1 + 0x10);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    iVar3 = *(int *)(param_1 + 0x10);
  }
  iVar3 = *(int *)(param_1 + 8);
  while (iVar3 != 0) {
    iVar3 = iVar3 + -1;
    if (*(int *)(*(int *)(param_1 + 4) + iVar3 * 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(*(int *)(param_1 + 4) + iVar3 * 4));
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



// --- FUN_00746580 @ 00746580 (109 bytes) ---

undefined4
FUN_00746580(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_007462b0(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_007465f0 @ 007465f0 (109 bytes) ---

undefined4
FUN_007465f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_00746360(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_00746660 @ 00746660 (105 bytes) ---

void __thiscall FUN_00746660(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 2) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 2))) {
    puVar2 = *(undefined4 **)(param_1 + 8);
    *puVar2 = *param_2;
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00746220(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_007466d0 @ 007466d0 (1015 bytes) ---

void __thiscall
FUN_007466d0(int param_1,undefined4 param_2,int param_3,uint *param_4,undefined4 param_5,int param_6
            ,uint param_7,undefined4 param_8,int param_9,undefined4 *param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_64;
  int local_60;
  uint local_5c;
  undefined4 local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04dd0;
  local_10 = ExceptionList;
  local_1c = *(uint *)(param_1 + 0xc);
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0x10) + local_1c < local_1c) {
    local_44 = 0x746707;
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  if ((param_3 == 0) || (param_3 != param_1)) {
    local_44 = 0x746717;
    FUN_004dd294();
  }
  local_1c = (int)param_4 - local_1c;
  uVar6 = *(int *)(param_1 + 0x10) - local_1c;
  if ((param_9 == 0) || (param_9 != param_6)) {
    local_44 = 0x74674c;
    FUN_004dd294();
  }
  uVar5 = param_7;
  uVar4 = (int)param_10 - param_7;
  param_4 = (uint *)uVar4;
  local_60 = param_1;
  local_54 = param_1;
  if (uVar6 <= local_1c) {
    local_8 = 2;
    if (uVar4 <= uVar6) {
      for (uVar5 = 0; uVar4 = *(uint *)(param_1 + 0xc), uVar5 < param_4; uVar5 = uVar5 + 1) {
        if (*(int *)(param_1 + 0x10) + uVar4 < uVar4) {
          local_44 = 0x746d0d;
          FUN_004dd294();
        }
        local_44 = (uVar5 - (int)param_4) + uVar6 + local_1c;
        local_48 = 0x746d27;
        local_44 = FUN_00745b70();
        local_48 = 0x746d2f;
        FUN_00746420();
      }
      if (*(int *)(param_1 + 0x10) + uVar4 < uVar4) {
        local_44 = 0x746d42;
        FUN_004dd294();
      }
      uVar4 = uVar4 + local_1c;
      if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
         (uVar4 < *(uint *)(param_1 + 0xc))) {
        local_44 = 0x746d5d;
        FUN_004dd294();
      }
      uVar6 = uVar4 + uVar6;
      if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar6) ||
         (uVar6 < *(uint *)(param_1 + 0xc))) {
        local_50 = 0x746d83;
        FUN_004dd294();
      }
      local_44 = uVar6;
      if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar6) ||
         (local_48 = param_1, uVar6 < *(uint *)(param_1 + 0xc))) {
        local_50 = 0x746da7;
        local_48 = param_1;
        FUN_004dd294();
      }
      uVar6 = uVar6 - (int)param_4;
      if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar6) ||
         (uVar6 < *(uint *)(param_1 + 0xc))) {
        local_5c = 0x746dcc;
        FUN_004dd294();
      }
      param_4 = &local_64;
      local_64 = 0;
      local_5c = uVar4;
      local_50 = uVar6;
      FUN_007465f0(&param_2);
      local_4c = 0;
      local_54 = param_9;
      local_50 = (uint)param_10;
      local_58 = 0;
      param_10 = &local_64;
      local_64 = 0;
      local_60 = param_6;
      local_5c = param_7;
      param_4 = &local_58;
      local_48 = param_1;
      local_44 = uVar4;
      FUN_00746ac7();
      return;
    }
    if (param_6 == 0) {
      local_44 = 0x746b20;
      FUN_004dd294();
    }
    uVar5 = uVar6 + uVar5;
    param_4 = (uint *)uVar5;
    if ((*(int *)(param_6 + 0x10) + *(uint *)(param_6 + 0xc) < uVar5) ||
       (uVar5 < *(uint *)(param_6 + 0xc))) {
      local_44 = 0x746b3d;
      FUN_004dd294();
    }
    while( true ) {
      if ((param_6 == 0) || (param_6 != param_9)) {
        local_44 = 0x746b4e;
        FUN_004dd294();
      }
      if ((undefined4 *)uVar5 == param_10) break;
      if (param_6 == 0) {
        local_44 = 0x746b61;
        FUN_004dd294();
      }
      if ((uint)(*(int *)(param_6 + 0xc) + *(int *)(param_6 + 0x10)) <= uVar5) {
        local_44 = 0x746b73;
        FUN_004dd294();
      }
      uVar4 = uVar5;
      if (*(uint *)(param_6 + 8) <= uVar5) {
        uVar4 = uVar5 - *(uint *)(param_6 + 8);
      }
      local_44 = *(undefined4 *)(*(int *)(param_6 + 4) + uVar4 * 4);
      local_48 = 0x746b92;
      FUN_00746420();
      if ((uint)(*(int *)(param_6 + 0xc) + *(int *)(param_6 + 0x10)) <= uVar5) {
        local_44 = 0x746ba4;
        FUN_004dd294();
      }
      uVar5 = uVar5 + 1;
    }
    uVar5 = 0;
    while( true ) {
      uVar4 = *(uint *)(param_1 + 0xc);
      uVar3 = *(int *)(param_1 + 0x10) + uVar4;
      if (uVar6 <= uVar5) break;
      if (uVar3 < uVar4) {
        local_44 = 0x746bc8;
        FUN_004dd294();
      }
      uVar4 = uVar4 + local_1c + uVar5;
      if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
         (uVar4 < *(uint *)(param_1 + 0xc))) {
        local_44 = 0x746be4;
        FUN_004dd294();
      }
      if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar4) {
        local_44 = 0x746bf3;
        FUN_004dd294();
      }
      if (*(uint *)(param_1 + 8) <= uVar4) {
        uVar4 = uVar4 - *(uint *)(param_1 + 8);
      }
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4);
      if (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 1U) {
        local_44 = 1;
        local_48 = 0x746c16;
        FUN_00746000();
      }
      uVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc);
      if (*(uint *)(param_1 + 8) <= uVar4) {
        uVar4 = uVar4 - *(uint *)(param_1 + 8);
      }
      if (*(int *)(*(int *)(param_1 + 4) + uVar4 * 4) == 0) {
        local_44 = 0x24;
        local_48 = 0x746c35;
        uVar2 = FUN_00401370();
        *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4) = uVar2;
      }
      local_48 = *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4);
      local_4c = 0x746c4b;
      local_44 = uVar1;
      FUN_00745de0();
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      uVar5 = uVar5 + 1;
    }
    if (uVar3 < uVar4) {
      local_44 = 0x746c66;
      FUN_004dd294();
    }
    uVar4 = uVar4 + local_1c;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
       (uVar4 < *(uint *)(param_1 + 0xc))) {
      local_44 = 0x746c80;
      FUN_004dd294();
    }
    param_10 = (undefined4 *)((uint)param_10 & 0xffffff00);
    local_44 = (uint)param_10;
    local_48 = param_7;
    local_4c = param_7;
    local_58 = 0;
    local_60 = param_6;
    local_5c = (uint)param_4;
    local_64 = 0;
    local_50 = uVar4;
    FUN_007462b0(&param_5,0,param_6,param_7);
    ExceptionList = local_10;
    return;
  }
  local_8 = 0;
  if (uVar4 <= local_1c) {
    for (; uVar6 = *(uint *)(param_1 + 0xc), uVar4 != 0; uVar4 = uVar4 - 1) {
      if (*(int *)(param_1 + 0x10) + uVar6 < uVar6) {
        local_44 = 0x746981;
        FUN_004dd294();
      }
      local_44 = (int)param_4 - 1;
      local_48 = 0x746996;
      local_44 = FUN_00745b70();
      local_48 = 0x74699e;
      FUN_00746480();
    }
    if (*(int *)(param_1 + 0x10) + uVar6 < uVar6) {
      local_44 = 0x7469b4;
      FUN_004dd294();
    }
    uVar6 = uVar6 + (int)param_4;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar6) ||
       (uVar6 < *(uint *)(param_1 + 0xc))) {
      local_44 = 0x7469ce;
      FUN_004dd294();
    }
    local_4c = 0;
    local_44 = uVar6;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar6 + local_1c) ||
       (local_48 = param_1, uVar6 + local_1c < *(uint *)(param_1 + 0xc))) {
      local_5c = 0x746a05;
      local_48 = param_1;
      FUN_004dd294();
    }
    local_50 = local_1c + uVar6;
    local_58 = 0;
    uVar6 = uVar6 + (int)param_4;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar6) ||
       (uVar6 < *(uint *)(param_1 + 0xc))) {
      FUN_004dd294();
    }
    local_64 = 0;
    local_5c = uVar6;
    FUN_00746580(&param_2);
    uVar6 = *(uint *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x10) + uVar6 < uVar6) {
      local_44 = 0x746a61;
      FUN_004dd294();
    }
    param_4 = &local_4c;
    uVar6 = uVar6 + local_1c;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar6) ||
       (uVar6 < *(uint *)(param_1 + 0xc))) {
      local_50 = 0x746a83;
      FUN_004dd294();
    }
    param_4 = &local_58;
    local_4c = 0;
    local_54 = param_9;
    local_50 = (uint)param_10;
    local_58 = 0;
    param_10 = &local_64;
    local_60 = param_6;
    local_64 = 0;
    local_5c = param_7;
    local_48 = param_1;
    local_44 = uVar6;
    FUN_00746580(&param_5);
    ExceptionList = local_10;
    return;
  }
  if (param_6 == 0) {
    local_44 = 0x746790;
    FUN_004dd294();
  }
  uVar4 = (uVar4 - local_1c) + uVar5;
  uVar6 = uVar4;
  if ((*(int *)(param_6 + 0x10) + *(uint *)(param_6 + 0xc) < uVar4) ||
     (uVar4 < *(uint *)(param_6 + 0xc))) {
    local_44 = 0x7467ad;
    FUN_004dd294();
  }
  while( true ) {
    if (param_6 == 0) {
      local_44 = 0x7467c0;
      FUN_004dd294();
    }
    if (uVar5 == uVar6) break;
    if (param_6 == 0) {
      local_44 = 0x7467d0;
      FUN_004dd294();
    }
    if (uVar6 <= *(uint *)(param_6 + 0xc)) {
      local_44 = 0x7467dd;
      FUN_004dd294();
    }
    uVar6 = uVar6 - 1;
    if ((uint)(*(int *)(param_6 + 0x10) + *(int *)(param_6 + 0xc)) <= uVar6) {
      local_44 = 0x7467f4;
      FUN_004dd294();
    }
    uVar5 = uVar6;
    if (*(uint *)(param_6 + 8) <= uVar6) {
      uVar5 = uVar6 - *(uint *)(param_6 + 8);
    }
    local_44 = *(undefined4 *)(*(int *)(param_6 + 4) + uVar5 * 4);
    local_48 = 0x746813;
    FUN_00746480();
    uVar5 = param_7;
  }
  while( true ) {
    uVar6 = *(uint *)(param_1 + 0xc);
    uVar5 = *(int *)(param_1 + 0x10) + uVar6;
    if (local_1c == 0) break;
    if (uVar5 < uVar6) {
      local_44 = 0x74683b;
      FUN_004dd294();
    }
    uVar6 = (uVar6 - 1) + (int)param_4;
    if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar6) ||
       (uVar6 < *(uint *)(param_1 + 0xc))) {
      local_44 = 0x746857;
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar6) {
      local_44 = 0x746866;
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 8) <= uVar6) {
      uVar6 = uVar6 - *(uint *)(param_1 + 8);
    }
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + uVar6 * 4);
    if (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 1U) {
      local_44 = 1;
      local_48 = 0x746889;
      FUN_00746000();
    }
    iVar7 = *(int *)(param_1 + 0xc);
    if (iVar7 == 0) {
      iVar7 = *(int *)(param_1 + 8);
    }
    iVar7 = iVar7 + -1;
    if (*(int *)(*(int *)(param_1 + 4) + iVar7 * 4) == 0) {
      local_44 = 0x24;
      local_48 = 0x7468a6;
      uVar2 = FUN_00401370();
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar7 * 4) = uVar2;
    }
    local_48 = *(undefined4 *)(*(int *)(param_1 + 4) + iVar7 * 4);
    local_4c = 0x7468bc;
    local_44 = uVar1;
    FUN_00745de0();
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    local_1c = local_1c - 1;
    *(int *)(param_1 + 0xc) = iVar7;
  }
  if (uVar5 < uVar6) {
    local_44 = 0x7468db;
    FUN_004dd294();
  }
  uVar6 = uVar6 + (int)param_4;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar6) ||
     (uVar6 < *(uint *)(param_1 + 0xc))) {
    local_44 = 0x7468f5;
    FUN_004dd294();
  }
  param_4 = (uint *)((uint)param_4 & 0xffffff00);
  local_44 = (uint)param_4;
  local_48 = param_7;
  local_4c = param_7;
  local_58 = 0;
  local_60 = param_9;
  local_5c = (uint)param_10;
  local_64 = 0;
  local_50 = uVar6;
  FUN_007462b0(&param_5,0,param_6,uVar4);
  ExceptionList = local_10;
  return;
}



// --- FUN_00746ac7 @ 00746ac7 (27 bytes) ---

void FUN_00746ac7(void)

{
  int unaff_EBP;
  
  FUN_00746580();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- Catch_All@00746ae2 @ 00746ae2 (874 bytes) ---

void Catch_All_00746ae2(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint extraout_ECX;
  int unaff_EBX;
  uint uVar8;
  int unaff_EBP;
  uint uVar9;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  int local_8;
  uint local_4;
  
  iVar1 = *(int *)(unaff_EBP + -0x20);
  uVar9 = *(uint *)(unaff_EBP + -0x24);
  uVar8 = *(uint *)(iVar1 + 0x10);
  while (uVar9 < uVar8) {
    local_4 = 0x746af7;
    FUN_00746160();
    uVar8 = *(uint *)(iVar1 + 0x10);
  }
  local_4 = 0;
  local_8 = 0;
  local_c = 0x746b05;
  __CxxThrowException_8();
  *(undefined4 *)(unaff_EBP + -4) = 2;
  if (uVar9 < extraout_ECX) {
    iVar4 = *(int *)(unaff_EBP + 0x18);
    if (iVar4 == 0) {
      local_4 = 0x746b20;
      FUN_004dd294();
      iVar4 = *(int *)(unaff_EBP + 0x18);
    }
    uVar8 = *(uint *)(iVar4 + 0xc);
    iVar2 = *(int *)(iVar4 + 0x10);
    uVar9 = uVar9 + unaff_EBX;
    *(uint *)(unaff_EBP + 0x10) = uVar9;
    if ((uVar9 <= iVar2 + uVar8) && (uVar8 <= uVar9)) goto LAB_00746b40;
    local_4 = 0x746b3d;
    FUN_004dd294();
    while( true ) {
      iVar4 = *(int *)(unaff_EBP + 0x18);
LAB_00746b40:
      if ((iVar4 == 0) || (iVar4 != *(int *)(unaff_EBP + 0x24))) {
        local_4 = 0x746b4e;
        FUN_004dd294();
      }
      if (uVar9 == *(uint *)(unaff_EBP + 0x28)) break;
      iVar4 = *(int *)(unaff_EBP + 0x18);
      if (iVar4 == 0) {
        local_4 = 0x746b61;
        FUN_004dd294();
        iVar4 = *(int *)(unaff_EBP + 0x18);
      }
      if ((uint)(*(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 0x10)) <= uVar9) {
        local_4 = 0x746b73;
        FUN_004dd294();
        iVar4 = *(int *)(unaff_EBP + 0x18);
      }
      uVar8 = uVar9;
      if (*(uint *)(iVar4 + 8) <= uVar9) {
        uVar8 = uVar9 - *(uint *)(iVar4 + 8);
      }
      local_4 = *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 0x18) + 4) + uVar8 * 4);
      local_8 = 0x746b92;
      FUN_00746420();
      if ((uint)(*(int *)(*(int *)(unaff_EBP + 0x18) + 0xc) +
                *(int *)(*(int *)(unaff_EBP + 0x18) + 0x10)) <= uVar9) {
        local_4 = 0x746ba4;
        FUN_004dd294();
      }
      uVar9 = uVar9 + 1;
    }
    uVar8 = 0;
    while( true ) {
      uVar9 = *(uint *)(iVar1 + 0xc);
      uVar5 = *(int *)(iVar1 + 0x10) + uVar9;
      *(uint *)(unaff_EBP + -0x18) = uVar8;
      if (*(uint *)(unaff_EBP + -0x1c) <= uVar8) break;
      if (uVar5 < uVar9) {
        local_4 = 0x746bc8;
        FUN_004dd294();
      }
      uVar9 = uVar9 + *(int *)(unaff_EBP + -0x14) + uVar8;
      if ((*(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc) < uVar9) ||
         (uVar9 < *(uint *)(iVar1 + 0xc))) {
        local_4 = 0x746be4;
        FUN_004dd294();
      }
      if ((uint)(*(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 0xc)) <= uVar9) {
        local_4 = 0x746bf3;
        FUN_004dd294();
      }
      if (*(uint *)(iVar1 + 8) <= uVar9) {
        uVar9 = uVar9 - *(uint *)(iVar1 + 8);
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar1 + 4) + uVar9 * 4);
      if (*(uint *)(iVar1 + 8) <= *(int *)(iVar1 + 0x10) + 1U) {
        local_4 = 1;
        local_8 = 0x746c16;
        FUN_00746000();
      }
      uVar8 = *(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 0xc);
      if (*(uint *)(iVar1 + 8) <= uVar8) {
        uVar8 = uVar8 - *(uint *)(iVar1 + 8);
      }
      if (*(int *)(*(int *)(iVar1 + 4) + uVar8 * 4) == 0) {
        local_4 = 0x24;
        local_8 = 0x746c35;
        uVar6 = FUN_00401370();
        *(undefined4 *)(*(int *)(iVar1 + 4) + uVar8 * 4) = uVar6;
      }
      local_8 = *(undefined4 *)(*(int *)(iVar1 + 4) + uVar8 * 4);
      local_c = 0x746c4b;
      local_4 = uVar3;
      FUN_00745de0();
      iVar4 = *(int *)(unaff_EBP + -0x18);
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      uVar8 = iVar4 + 1;
    }
    if (uVar5 < uVar9) {
      local_4 = 0x746c66;
      FUN_004dd294();
    }
    uVar9 = uVar9 + *(int *)(unaff_EBP + -0x14);
    if ((*(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc) < uVar9) ||
       (uVar9 < *(uint *)(iVar1 + 0xc))) {
      local_4 = 0x746c80;
      FUN_004dd294();
    }
    local_8 = *(undefined4 *)(unaff_EBP + 0x1c);
    local_c = *(undefined4 *)(unaff_EBP + 0x1c);
    *(undefined1 *)(unaff_EBP + 0x28) = 0;
    local_4 = *(undefined4 *)(unaff_EBP + 0x28);
    local_20 = *(undefined4 *)(unaff_EBP + 0x18);
    local_1c = *(undefined4 *)(unaff_EBP + 0x10);
    local_18 = 0;
    local_24 = 0;
    local_14 = iVar1;
    local_10 = uVar9;
    FUN_007462b0(unaff_EBP + 0x14,0,local_20,*(undefined4 *)(unaff_EBP + 0x1c));
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return;
  }
  for (uVar8 = 0; uVar9 = *(uint *)(iVar1 + 0xc), uVar8 < *(uint *)(unaff_EBP + 0x10);
      uVar8 = uVar8 + 1) {
    iVar4 = *(int *)(iVar1 + 0x10);
    *(undefined4 *)(unaff_EBP + -0x30) = 0;
    if (iVar4 + uVar9 < uVar9) {
      local_4 = 0x746d0d;
      FUN_004dd294();
    }
    *(int *)(unaff_EBP + -0x2c) = iVar1;
    *(uint *)(unaff_EBP + -0x28) = uVar9;
    local_4 = (uVar8 - *(int *)(unaff_EBP + 0x10)) + *(int *)(unaff_EBP + -0x1c) +
              *(int *)(unaff_EBP + -0x14);
    local_8 = 0x746d27;
    local_4 = FUN_00745b70();
    local_8 = 0x746d2f;
    FUN_00746420();
  }
  if (*(int *)(iVar1 + 0x10) + uVar9 < uVar9) {
    local_4 = 0x746d42;
    FUN_004dd294();
  }
  uVar9 = uVar9 + *(int *)(unaff_EBP + -0x14);
  if ((*(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc) < uVar9) || (uVar9 < *(uint *)(iVar1 + 0xc)))
  {
    local_4 = 0x746d5d;
    FUN_004dd294();
  }
  uVar5 = *(uint *)(iVar1 + 0xc);
  uVar8 = uVar9 + *(int *)(unaff_EBP + -0x1c);
  iVar4 = *(int *)(iVar1 + 0x10);
  puVar7 = &local_c;
  *(undefined4 **)(unaff_EBP + -0x18) = &local_c;
  *(undefined4 **)(unaff_EBP + -0x18) = &local_c;
  if ((iVar4 + uVar5 < uVar8) || (uVar8 < uVar5)) {
    local_10 = 0x746d83;
    FUN_004dd294();
    puVar7 = *(undefined4 **)(unaff_EBP + -0x18);
  }
  *puVar7 = 0;
  puVar7[1] = iVar1;
  puVar7[2] = uVar8;
  if ((*(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc) < uVar8) || (uVar8 < *(uint *)(iVar1 + 0xc)))
  {
    local_10 = 0x746da7;
    FUN_004dd294();
  }
  uVar5 = *(uint *)(iVar1 + 0xc);
  iVar4 = *(int *)(iVar1 + 0x10);
  uVar8 = uVar8 - *(int *)(unaff_EBP + 0x10);
  *(undefined4 **)(unaff_EBP + -0x1c) = &local_18;
  *(undefined4 **)(unaff_EBP + -0x1c) = &local_18;
  if ((iVar4 + uVar5 < uVar8) || (uVar8 < uVar5)) {
    local_1c = 0x746dcc;
    FUN_004dd294();
  }
  puVar7 = *(undefined4 **)(unaff_EBP + -0x1c);
  *puVar7 = 0;
  puVar7[1] = iVar1;
  puVar7[2] = uVar8;
  local_24 = 0;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_24;
  local_20 = iVar1;
  local_1c = uVar9;
  FUN_007465f0(unaff_EBP + 8);
  local_10 = *(undefined4 *)(unaff_EBP + 0x28);
  local_14 = *(undefined4 *)(unaff_EBP + 0x24);
  local_c = 0;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_c;
  local_20 = *(undefined4 *)(unaff_EBP + 0x18);
  local_1c = *(undefined4 *)(unaff_EBP + 0x1c);
  local_18 = 0;
  *(undefined4 **)(unaff_EBP + 0x10) = &local_18;
  local_24 = 0;
  *(undefined4 **)(unaff_EBP + 0x28) = &local_24;
  local_8 = iVar1;
  local_4 = uVar9;
  FUN_00746ac7();
  return;
}



// --- Catch_All@00746e4c @ 00746e4c (33 bytes) ---

void Catch_All_00746e4c(void)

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
    FUN_007461c0();
    uVar1 = *(uint *)(iVar2 + 0x10);
  }
  __CxxThrowException_8(0,0);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}



// --- FUN_00746e80 @ 00746e80 (543 bytes) ---

void __thiscall
FUN_00746e80(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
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
    FUN_007465f0(&param_6,uVar5,param_1,uVar4,uVar6,param_4,param_5,uVar7,iVar8,iVar9);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (*(int *)(param_1 + 0x10) != 0) {
        iVar8 = *(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc) * 4);
        if (0xf < *(uint *)(iVar8 + 0x20)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar8 + 0xc));
        }
        *(undefined4 *)(iVar8 + 0x20) = 0xf;
        *(undefined4 *)(iVar8 + 0x1c) = 0;
        *(undefined1 *)(iVar8 + 0xc) = 0;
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
    FUN_00746580(&param_6,0,param_7,param_8,uVar5,param_1,uVar4,uVar7,param_4,param_5);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (*(int *)(param_1 + 0x10) != 0) {
        uVar4 = *(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 0xc);
        if (*(uint *)(param_1 + 8) <= uVar4) {
          uVar4 = uVar4 - *(uint *)(param_1 + 8);
        }
        iVar8 = *(int *)(*(int *)(param_1 + 4) + uVar4 * 4);
        if (0xf < *(uint *)(iVar8 + 0x20)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar8 + 0xc));
        }
        *(undefined4 *)(iVar8 + 0x20) = 0xf;
        *(undefined4 *)(iVar8 + 0x1c) = 0;
        *(undefined1 *)(iVar8 + 0xc) = 0;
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



// --- FUN_007470b0 @ 007470b0 (85 bytes) ---

void FUN_007470b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  FUN_007466d0(0,param_2,param_3,0,param_5,param_6,0,param_8,param_9,param_9);
  return;
}



// --- FUN_00747110 @ 00747110 (109 bytes) ---

undefined4 FUN_00747110(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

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
  FUN_00746e80(param_1,0,param_3,param_4,0,param_3,uVar1);
  return param_1;
}



// --- FUN_00747180 @ 00747180 (289 bytes) ---

int __thiscall FUN_00747180(int param_1,int param_2)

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
      uStack_2c = 0x7471a4;
      FUN_007464e0();
      return param_1;
    }
    uStack_2c = *(uint *)(param_1 + 0x10);
    if (*(uint *)(param_2 + 0x10) <= uStack_2c) {
      local_38 = (undefined1 *)&puStack_34;
      local_3c = 0x7471c1;
      FUN_00adabb0();
      local_44 = (undefined1 *)&local_40;
      uStack_48 = 0x7471cc;
      FUN_00745a50();
      FUN_00adabb0(auStack_4c);
      FUN_00746580(local_10);
      local_38 = (undefined1 *)&puStack_34;
      local_3c = 0x7471eb;
      FUN_00745a50();
      local_3c = local_c;
      local_40 = 0;
      local_38 = (undefined1 *)local_8;
      local_44 = local_10;
      uStack_48 = 0x74720d;
      FUN_00746e80();
      return param_1;
    }
    puStack_30 = local_10;
    puStack_34 = local_1c;
    local_38 = (undefined1 *)0x747228;
    FUN_00adabb0();
    puStack_34 = (undefined1 *)0x74722f;
    FUN_00adabf0();
    local_38 = (undefined1 *)&puStack_34;
    local_3c = 0x74723a;
    FUN_00adabb0();
    local_38 = (undefined1 *)local_8;
    local_40 = 0;
    local_3c = local_c;
    FUN_00adabb0(auStack_4c);
    FUN_00746580(local_1c);
    local_38 = (undefined1 *)&puStack_34;
    local_3c = 0x747270;
    FUN_00745a50();
    local_38 = (undefined1 *)local_8;
    local_40 = 0;
    local_3c = local_c;
    FUN_00745a50(auStack_4c);
    FUN_007470b0();
  }
  return param_1;
}



// --- FUN_007472b0 @ 007472b0 (119 bytes) ---

undefined4 * __fastcall FUN_007472b0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 2;
  param_1[3] = 2;
  local_8 = 0;
  *param_1 = CCursorShop::vftable;
  iVar1 = FUN_006ced20();
  param_1[5] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00747330 @ 00747330 (79 bytes) ---

void __fastcall FUN_00747330(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCursorShop::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_0092c360(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5]);
}



// --- FUN_007473b0 @ 007473b0 (30 bytes) ---

undefined4 __thiscall FUN_007473b0(undefined4 param_1,byte param_2)

{
  FUN_00747330();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007473e0 @ 007473e0 (30 bytes) ---

undefined4 __thiscall FUN_007473e0(undefined4 param_1,byte param_2)

{
  FUN_007448e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00747420 @ 00747420 (108 bytes) ---

undefined4 * __fastcall FUN_00747420(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04de8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CSerialNumberWnd::vftable;
  local_8 = 0;
  if (DAT_00d76e70 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR: Try to create multi instance of CSerialNumberWnd!","UI.log",
                 "..\\ItemMallWnd.cpp",0x44);
  }
  DAT_00d76e70 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007474b0 @ 007474b0 (63 bytes) ---

undefined4 * __thiscall
FUN_007474b0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CCheckBuyDlg::vftable;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  *(undefined2 *)(param_1 + 0x35) = param_4;
  DAT_00d76e74 = param_1;
  return param_1;
}



// --- FUN_00747510 @ 00747510 (45 bytes) ---

void __thiscall FUN_00747510(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *(undefined2 *)(param_1 + 0xd0) = param_2;
  *(undefined2 *)(param_1 + 0xd2) = param_3;
  *(undefined2 *)(param_1 + 0xd4) = param_4;
  FUN_009ce170();
  return;
}



// --- FUN_00747540 @ 00747540 (5 bytes) ---

undefined1 FUN_00747540(void)

{
  return 0;
}



// --- FUN_00747550 @ 00747550 (63 bytes) ---

undefined4 FUN_00747550(int param_1,undefined4 *param_2)

{
  if (param_1 - 0xbb9U < 0x10) {
    *param_2 = 2;
    return 1;
  }
  if (param_1 - 0x1771U < 0x16) {
    *param_2 = 2;
    return 1;
  }
  return 0;
}



// --- FUN_00747590 @ 00747590 (103 bytes) ---

undefined4 FUN_00747590(int param_1)

{
  int iVar1;
  char cVar2;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\ItemMallWnd.cpp",0x115);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
    if (iVar1 - 0x1771U < 0x16) {
      param_1 = 0;
      cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\ItemMallWnd.cpp");
      if ((cVar2 != '\0') && (*(int *)(param_1 + 0x1c) != 0)) {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00747600 @ 00747600 (121 bytes) ---

void __fastcall FUN_00747600(int param_1)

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
    uVar2 = FUN_009c0700(9000);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ItemMallWnd.cpp",9000);
    }
    else {
      iVar1 = *piVar3;
      iVar4 = FUN_00604210(DAT_00d44290,1);
      uVar2 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar4 + 0x210));
      (**(code **)(iVar1 + 0x48))(uVar2);
    }
  }
  return;
}



// --- FUN_00747680 @ 00747680 (57 bytes) ---

undefined4 __thiscall FUN_00747680(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_2 - 0x1771U < 0x16) &&
     (iVar1 = (*(short *)(param_1 + 0xbc) - param_2) + 6000, -1 < iVar1)) {
    puVar2 = (undefined4 *)FUN_0070b6f0(iVar1);
    return *puVar2;
  }
  return 0;
}



// --- FUN_007476c0 @ 007476c0 (365 bytes) ---

void __fastcall FUN_007476c0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_10;
  short local_c;
  
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    iVar5 = *(int *)(param_1 + 0xbc) + -1;
    local_c = 0;
    if (-1 < iVar5) {
      local_10 = 0x1771;
      local_c = 0;
      do {
        local_c = local_c + 1;
        if (0x15 < iVar5) break;
        if (*(int *)(param_1 + 4) != 0) {
          uVar9 = 0;
          pTVar8 = &CSlot::RTTI_Type_Descriptor;
          pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar6 = 0;
          uVar2 = FUN_009c0700(local_10);
          piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
          if (piVar3 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallWnd.cpp",local_10);
          }
          else {
            iVar4 = FUN_0070b6f0(iVar5);
            FUN_006d40c0(piVar3,*(undefined2 *)(iVar4 + 4));
            uVar6 = 0;
            uVar2 = 0xffffff;
            iVar4 = FUN_0070b6f0(iVar5);
            FUN_009c39f0(*(undefined2 *)(iVar4 + 6),uVar2,uVar6);
            (**(code **)(*piVar3 + 0x38))(1);
          }
        }
        iVar5 = iVar5 + -1;
        local_10 = local_10 + 1;
      } while (-1 < iVar5);
    }
    iVar5 = (int)local_c;
    if (iVar5 < 0x15) {
      iVar4 = iVar5 + 0x1771;
      iVar5 = 0x15 - iVar5;
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar9 = 0;
          pTVar8 = &CSlot::RTTI_Type_Descriptor;
          pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar6 = 0;
          uVar2 = FUN_009c0700(iVar4);
          piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
          if (piVar3 == (int *)0x0) {
            FUN_009bfc70("..\\ItemMallWnd.cpp",iVar4);
          }
          else {
            FUN_006d1940(piVar3);
            (**(code **)(*piVar3 + 0x38))(0);
          }
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}



// --- FUN_00747830 @ 00747830 (335 bytes) ---

undefined4 __thiscall
FUN_00747830(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  iVar4 = param_5;
  iVar2 = param_3;
  if (((param_3 - 0xbb9U < 0x10) && (param_4 == 2)) && (*(int *)(param_5 + 4) == 2)) {
    param_3 = 0;
    cVar1 = FUN_006e3e40(&param_3,iVar2,"..\\ItemMallWnd.cpp");
    if (cVar1 != '\0') {
      FUN_007f2160(local_14,param_1 + 0xd2);
      local_8 = *(undefined4 *)(param_1 + 0xc4);
      local_c = param_1 + 0xc0;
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
    cVar1 = FUN_006e3e40(&param_3,iVar2,"..\\ItemMallWnd.cpp");
    if ((cVar1 != '\0') && (iVar2 = *(int *)(param_3 + 0x1c), iVar2 != 0)) {
      iVar4 = ___RTDynamicCast(iVar4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
      *(int *)(iVar4 + 0x40) = iVar2;
      *param_2 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00747980 @ 00747980 (309 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_00747980(int *param_1,int param_2)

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
  puStack_c = &LAB_00c04e02;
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



// --- FUN_00747ac0 @ 00747ac0 (216 bytes) ---

void __thiscall FUN_00747ac0(int *param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04e1c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004096a0();
    local_8 = 0;
    FUN_004096a0();
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0xffffffff;
    FUN_0063aca0((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),1,(short)param_1[0x35]);
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



