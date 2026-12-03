// === GrandFantasia.exe FULL DECOMPILE batch_0334.c (funcs 13321..13360 / 52225) ===

// --- FUN_0070b6f0 @ 0070b6f0 (98 bytes) ---

undefined4 __thiscall FUN_0070b6f0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar1 < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + param_2;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar1) ||
     (uVar1 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar1) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    return *(undefined4 *)(*(int *)(param_1 + 4) + (uVar1 - *(uint *)(param_1 + 8)) * 4);
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + uVar1 * 4);
}



// --- FUN_0070b760 @ 0070b760 (44 bytes) ---

int * __thiscall FUN_0070b760(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar1 = *(uint *)(param_1 + 8);
  *param_2 = 0;
  if (uVar1 < uVar2) {
    FUN_004dd294();
  }
  *param_2 = param_1;
  param_2[1] = uVar2;
  return param_2;
}



// --- FUN_0070b790 @ 0070b790 (102 bytes) ---

void __fastcall FUN_0070b790(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x148)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x134));
  }
  *(undefined4 *)(param_1 + 0x148) = 0xf;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined1 *)(param_1 + 0x134) = 0;
  if (0xf < *(uint *)(param_1 + 300)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x118));
  }
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0xf;
  *(undefined1 *)(param_1 + 0x118) = 0;
  FUN_006c3820();
  return;
}



// --- FUN_0070b800 @ 0070b800 (71 bytes) ---

void __fastcall FUN_0070b800(undefined4 *param_1)

{
  *param_1 = SDETAIL_TIPS::vftable;
  if (0xf < (uint)param_1[0xf]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  if (0xf < (uint)param_1[8]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[3]);
  }
  param_1[7] = 0;
  param_1[8] = 0xf;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}



// --- FUN_0070b850 @ 0070b850 (73 bytes) ---

void __fastcall FUN_0070b850(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[7] = 0;
  param_1[8] = 0xf;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0x10] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *param_1 = SDETAIL_TIPS_ITEM::vftable;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  *(undefined1 *)((int)param_1 + 0x4f) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined1 *)((int)param_1 + 0x52) = 1;
  return;
}



// --- FUN_0070b8a0 @ 0070b8a0 (70 bytes) ---

int __thiscall FUN_0070b8a0(int param_1,byte param_2)

{
  if (0xf < *(uint *)(param_1 + 0x124)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x110));
  }
  *(undefined4 *)(param_1 + 0x124) = 0xf;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined1 *)(param_1 + 0x110) = 0;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0070b8f0 @ 0070b8f0 (30 bytes) ---

undefined4 __thiscall FUN_0070b8f0(undefined4 param_1,byte param_2)

{
  FUN_00701160();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0070b920 @ 0070b920 (64 bytes) ---

void __thiscall FUN_0070b920(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  puVar3 = param_4;
  for (puVar2 = param_4 + 2; puVar2 != puVar1; puVar2 = puVar2 + 2) {
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3 = puVar3 + 2;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -8;
  param_2[1] = param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_0070b960 @ 0070b960 (30 bytes) ---

undefined4 __thiscall FUN_0070b960(undefined4 param_1,byte param_2)

{
  FUN_0070b800();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0070b990 @ 0070b990 (169 bytes) ---

void __fastcall FUN_0070b990(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c03603;
  local_10 = ExceptionList;
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  local_8 = 0;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      ExceptionList = &local_10;
      FUN_00578f70();
      *(undefined4 *)(param_1 + 0x18) =
           NiTPointerListBase<class_NiTPointerAllocator<unsigned_int>,struct_CChannelWnd::SChannelText*>
           ::vftable;
      local_8 = 1;
      FUN_00578f70();
      *(undefined4 *)(param_1 + 0x18) =
           NiTListBase<class_NiTPointerAllocator<unsigned_int>,struct_CChannelWnd::SChannelText*>::
           vftable;
      ExceptionList = local_10;
      return;
    }
    iVar2 = puVar1[2];
    puVar1 = (undefined4 *)*puVar1;
  } while (iVar2 == 0);
  if (*(uint *)(iVar2 + 0x124) < 0x10) {
    ExceptionList = &local_10;
    *(undefined4 *)(iVar2 + 0x124) = 0xf;
    *(undefined4 *)(iVar2 + 0x120) = 0;
    *(undefined1 *)(iVar2 + 0x110) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  ExceptionList = &local_10;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(iVar2 + 0x110));
}



// --- FUN_0070ba50 @ 0070ba50 (208 bytes) ---

undefined2 * __fastcall FUN_0070ba50(undefined2 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03637;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006c3880();
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x86) = 0;
  *(undefined4 *)(param_1 + 0x96) = 0xf;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0xf;
  *(undefined4 *)(param_1 + 0xa2) = 0;
  *(undefined1 *)(param_1 + 0x9a) = 0;
  local_8 = 2;
  *param_1 = 0xffff;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_006c3e10();
  *(undefined4 *)(param_1 + 0x7e) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  param_1[0x82] = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x86) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(param_1 + 0xa6) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0070bb20 @ 0070bb20 (244 bytes) ---

undefined2 * __thiscall FUN_0070bb20(undefined2 *param_1,undefined2 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03669;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  FUN_006a2810(param_2 + 4);
  *(undefined4 *)(param_1 + 0x7e) = *(undefined4 *)(param_2 + 0x7e);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x80);
  param_1[0x82] = param_2[0x82];
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x86) = *(undefined4 *)(param_2 + 0x86);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x96) = 0xf;
  *(undefined4 *)(param_1 + 0x94) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  FUN_004095b0(param_2 + 0x8a,0,0xffffffff);
  *(undefined4 *)(param_1 + 0xa4) = 0xf;
  *(undefined4 *)(param_1 + 0xa2) = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined1 *)(param_1 + 0x9a) = 0;
  FUN_004095b0(param_2 + 0x98,0,0xffffffff);
  *(undefined4 *)(param_1 + 0xa6) = *(undefined4 *)(param_2 + 0xa6);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0070bc20 @ 0070bc20 (101 bytes) ---

void FUN_0070bc20(void)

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
  FUN_004096a0("deque<T> too long",0x11);
  local_8 = 0;
  FUN_004097a0(local_2c);
  local_54[0] = std::length_error::vftable;
  __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_0070bc90 @ 0070bc90 (178 bytes) ---

void FUN_0070bc90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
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
    FUN_004095b0(uVar1,0,0xffffffff);
  }
  param_1[2] = param_10;
  param_1[1] = param_9;
  *param_1 = 0;
  return;
}



// --- FUN_0070bd50 @ 0070bd50 (176 bytes) ---

void FUN_0070bd50(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5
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
    FUN_004095b0(uVar1,0,0xffffffff);
    param_10 = param_10 + 1;
  }
  param_1[2] = param_10;
  param_1[1] = param_9;
  *param_1 = 0;
  return;
}



// --- FUN_0070be00 @ 0070be00 (340 bytes) ---

void __thiscall FUN_0070be00(int param_1,uint param_2)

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
  if (0x9249249 - uVar2 < param_2) {
    uVar9 = FUN_0070bc20();
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar4 = uVar2 >> 1;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  if ((uVar5 < uVar4) && (uVar2 <= 0x9249249 - uVar4)) {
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



// --- FUN_0070bf60 @ 0070bf60 (143 bytes) ---

void __fastcall FUN_0070bf60(int param_1)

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
      if (0xf < *(uint *)(iVar3 + 0x18)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar3 + 4));
      }
      *(undefined4 *)(iVar3 + 0x18) = 0xf;
      *(undefined4 *)(iVar3 + 0x14) = 0;
      *(undefined1 *)(iVar3 + 4) = 0;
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



// --- FUN_0070c000 @ 0070c000 (180 bytes) ---

undefined4 *
FUN_0070c000(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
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
  FUN_0070bc90(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_0070c0c0 @ 0070c0c0 (176 bytes) ---

undefined4 *
FUN_0070c0c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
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
  FUN_0070bd50(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_0070c170 @ 0070c170 (5 bytes) ---

void __fastcall FUN_0070c170(int param_1)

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
      if (0xf < *(uint *)(iVar3 + 0x18)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar3 + 4));
      }
      *(undefined4 *)(iVar3 + 0x18) = 0xf;
      *(undefined4 *)(iVar3 + 0x14) = 0;
      *(undefined1 *)(iVar3 + 4) = 0;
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



// --- FUN_0070c190 @ 0070c190 (109 bytes) ---

undefined4
FUN_0070c190(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_0070c000(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_0070c200 @ 0070c200 (109 bytes) ---

undefined4
FUN_0070c200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_0070c0c0(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_0070c270 @ 0070c270 (537 bytes) ---

void __thiscall
FUN_0070c270(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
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
    FUN_0070c190(&param_6,uVar5,param_1,uVar4,uVar6,param_4,param_5,uVar7,iVar8,iVar9);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (*(int *)(param_1 + 0x10) != 0) {
        iVar8 = *(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc) * 4);
        if (0xf < *(uint *)(iVar8 + 0x18)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar8 + 4));
        }
        *(undefined4 *)(iVar8 + 0x18) = 0xf;
        *(undefined4 *)(iVar8 + 0x14) = 0;
        *(undefined1 *)(iVar8 + 4) = 0;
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
    FUN_0070c200(&param_6,0,param_7,param_8,uVar5,param_1,uVar4,uVar7,param_4,param_5);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (*(int *)(param_1 + 0x10) != 0) {
        uVar4 = *(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 0xc);
        if (*(uint *)(param_1 + 8) <= uVar4) {
          uVar4 = uVar4 - *(uint *)(param_1 + 8);
        }
        iVar8 = *(int *)(*(int *)(param_1 + 4) + uVar4 * 4);
        if (0xf < *(uint *)(iVar8 + 0x18)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar8 + 4));
        }
        *(undefined4 *)(iVar8 + 0x18) = 0xf;
        *(undefined4 *)(iVar8 + 0x14) = 0;
        *(undefined1 *)(iVar8 + 4) = 0;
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



// --- FUN_0070c490 @ 0070c490 (30 bytes) ---

undefined4 __thiscall FUN_0070c490(undefined4 param_1,byte param_2)

{
  FUN_00704a30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0070c4c0 @ 0070c4c0 (109 bytes) ---

undefined4 FUN_0070c4c0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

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
  FUN_0070c270(param_1,0,param_3,param_4,0,param_3,uVar1);
  return param_1;
}



// --- FUN_0070c530 @ 0070c530 (18 bytes) ---

undefined4 * __fastcall FUN_0070c530(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CAuctionSellConfirmWnd::vftable;
  return param_1;
}



// --- FUN_0070c570 @ 0070c570 (18 bytes) ---

undefined4 * __fastcall FUN_0070c570(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CAuctionBuyConfirmWnd::vftable;
  return param_1;
}



// --- FUN_0070c590 @ 0070c590 (68 bytes) ---

void __fastcall FUN_0070c590(int param_1)

{
  if (0 < *(int *)(param_1 + 0x138)) {
    FUN_00635940(*(int *)(param_1 + 0x138));
    *(undefined2 *)(param_1 + 0x12e) = 0;
    *(undefined4 *)(param_1 + 0x130) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x138) = 0;
    (**(code **)(**(int **)(param_1 + 0xbc) + 0x38))(0);
  }
  return;
}



// --- FUN_0070c5e0 @ 0070c5e0 (134 bytes) ---

void __thiscall FUN_0070c5e0(int *param_1,char param_2)

{
  int *piVar1;
  
  FUN_009bfbd0("AUCTION");
  if (param_2 != '\0') {
    piVar1 = (int *)FUN_00604280();
    (**(code **)(*piVar1 + 0x84))(0);
    FUN_006341b0(0xffffffff);
  }
  if (param_1[0x48] != 0) {
    FUN_009c5940();
  }
  if (param_1[0x47] != 0) {
    FUN_009c0f00(0);
    param_1[0x55] = 0;
    *(undefined1 *)(param_1 + 0x56) = 0;
  }
  (**(code **)(*param_1 + 0x5c))(0);
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 0xa4))();
  }
  return;
}



// --- FUN_0070c670 @ 0070c670 (73 bytes) ---

undefined4 __thiscall FUN_0070c670(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    cVar1 = FUN_009bf150();
    if ((cVar1 != '\0') && (*(int *)(param_1 + 0x120) != 0)) {
      FUN_009c5940();
      uVar2 = FUN_006c3f30();
      FUN_009c98d0(uVar2);
      return 1;
    }
  }
  return 0;
}



// --- FUN_0070c6c0 @ 0070c6c0 (23 bytes) ---

void __fastcall FUN_0070c6c0(int param_1)

{
  FUN_009bb490(*(undefined4 *)(param_1 + 0xd0));
  FUN_009d0c60(0);
  return;
}



// --- FUN_0070c6e0 @ 0070c6e0 (26 bytes) ---

void __fastcall FUN_0070c6e0(int param_1)

{
  FUN_006359a0(*(undefined2 *)(param_1 + 0xde),*(undefined1 *)(param_1 + 0xf4));
  return;
}



// --- FUN_0070c700 @ 0070c700 (68 bytes) ---

void __fastcall FUN_0070c700(int param_1)

{
  if (0 < *(int *)(param_1 + 0xf0)) {
    FUN_00635a70(*(int *)(param_1 + 0xf0));
    *(undefined2 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
  }
  return;
}



// --- FUN_0070c750 @ 0070c750 (62 bytes) ---

undefined4 FUN_0070c750(int param_1,undefined4 *param_2)

{
  if (((param_1 != 0x1004) && ((param_1 < 4000 || (0xfe6 < param_1)))) &&
     ((param_1 < 0xe10 || (0xe56 < param_1)))) {
    return 0;
  }
  *param_2 = 2;
  return 1;
}



// --- FUN_0070c790 @ 0070c790 (565 bytes) ---

void __fastcall FUN_0070c790(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 local_c;
  int local_8;
  
  *(undefined2 *)(param_1 + 0x12e) = 0;
  *(undefined2 *)(param_1 + 0x14a) = 0;
  *(undefined2 *)(param_1 + 0x134) = 0;
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
  iVar5 = *(int *)(*(int *)(param_1 + 0xf4) + 8);
  iVar4 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
  local_c = *(undefined4 *)(iVar5 + 0xc);
  local_8 = *(int *)(iVar5 + 0x10) + iVar4;
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x10))(&local_c);
  local_c = *(undefined4 *)(iVar5 + 0xc);
  local_8 = *(int *)(iVar5 + 0x10) + iVar4 * 2;
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))(&local_c);
  local_c = *(undefined4 *)(iVar5 + 0xc);
  local_8 = iVar4 * 3 + *(int *)(iVar5 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x100) + 0x10))(&local_c);
  local_c = *(undefined4 *)(iVar5 + 0xc);
  local_8 = *(int *)(iVar5 + 0x10) + iVar4 * 4;
  (**(code **)(**(int **)(param_1 + 0x104) + 0x10))(&local_c);
  (**(code **)(**(int **)(param_1 + 0x108) + 0x38))(1);
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x38))(1);
  (**(code **)(**(int **)(param_1 + 0x110) + 0x38))(1);
  (**(code **)(**(int **)(param_1 + 0x114) + 0x38))(1);
  (**(code **)(**(int **)(param_1 + 0x118) + 0x38))(1);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(1);
  (**(code **)(**(int **)(param_1 + 200) + 0x38))(1);
  iVar5 = 0xed8;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CText::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(iVar5);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",iVar5);
      }
      else {
        pcVar1 = *(code **)(*piVar3 + 0x4c);
        piVar3[7] = 0;
        (*pcVar1)();
      }
    }
    iVar5 = iVar5 + 10;
  } while (iVar5 < 0xf65);
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0xbea);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xbea);
    }
    else {
      (**(code **)(*piVar3 + 0x48))(&DAT_00c600c4,DAT_00d44290,1);
    }
  }
  return;
}



// --- FUN_0070c9d0 @ 0070c9d0 (167 bytes) ---

void __fastcall FUN_0070c9d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  (**(code **)(**(int **)(param_1 + 0xbc) + 0x38))(0);
  iVar3 = 0xe10;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CText::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\AuctionWnd.cpp",iVar3);
      }
      else {
        if (*(int *)(iVar2 + 0x1c) == -1) {
          return;
        }
        if (*(int *)(param_1 + 0x130) == *(int *)(iVar2 + 0x1c)) {
          iVar3 = *(int *)(iVar2 + 8);
          (**(code **)(**(int **)(param_1 + 0xbc) + 0x38))(1);
          (**(code **)(**(int **)(param_1 + 0xbc) + 0x10))(iVar3 + 0xc);
          return;
        }
      }
    }
    iVar3 = iVar3 + 10;
    if (0xe4c < iVar3) {
      return;
    }
  } while( true );
}



// --- FUN_0070ca80 @ 0070ca80 (1353 bytes) ---

void __fastcall FUN_0070ca80(int param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(0x7e4);
    iVar4 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x7e4);
    }
    else {
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(0x898);
    iVar4 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x898);
    }
    else {
      if (*(short *)(param_1 + 0x14e) < 1) {
        *(undefined2 *)(param_1 + 0x14e) = 0;
        uVar3 = 3;
      }
      else {
        uVar3 = 0;
      }
      FUN_009c0f00(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(0x8a2);
    iVar4 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x8a2);
    }
    else {
      if (*(short *)(param_1 + 0x14e) < *(short *)(param_1 + 0x150)) {
        uVar3 = 0;
      }
      else {
        *(short *)(param_1 + 0x14e) = *(short *)(param_1 + 0x150);
        uVar3 = 3;
      }
      FUN_009c0f00(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(0xbd6);
    piVar5 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xbd6);
    }
    else {
      iVar4 = *piVar5;
      uVar3 = FUN_004fea80("%hd / %hd",*(short *)(param_1 + 0x14e) + 1,
                           *(short *)(param_1 + 0x150) + 1,DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar3);
    }
  }
  iVar4 = FUN_00604210();
  uVar2 = *(uint *)(iVar4 + 0xf8);
  iVar4 = *(int *)(iVar4 + 0xfc);
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(0xcee);
    piVar5 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xcee);
    }
    else {
      iVar6 = *piVar5;
      uVar8 = 1;
      uVar3 = DAT_00d44290;
      uVar7 = __alldiv(uVar2,iVar4,10000,0);
      uVar3 = FUN_004fea80(&DAT_00c4653c,uVar7,uVar3,uVar8);
      (**(code **)(iVar6 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(0xcef);
    piVar5 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xcef);
    }
    else {
      iVar6 = *piVar5;
      uVar8 = 1;
      uVar3 = DAT_00d44290;
      uVar7 = __allrem(uVar2,iVar4,10000,0);
      uVar7 = __alldiv(uVar7,100,0);
      uVar3 = FUN_004fea80(&DAT_00c4653c,uVar7,uVar3,uVar8);
      (**(code **)(iVar6 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(0xcf0);
    piVar5 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xcf0);
    }
    else {
      iVar6 = *piVar5;
      uVar8 = 1;
      uVar3 = DAT_00d44290;
      uVar7 = __allrem(uVar2,iVar4,100,0);
      uVar3 = FUN_004fea80(&DAT_00c4653c,uVar7,uVar3,uVar8);
      (**(code **)(iVar6 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(0x7f8);
    iVar6 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x7f8);
    }
    else {
      sVar1 = *(short *)(param_1 + 0x12e);
      if (((sVar1 < 0xe10) || (0xe4c < sVar1)) || (*(int *)(param_1 + 0xa8) == 0)) {
        FUN_009c0f00(3);
        (**(code **)(**(int **)(param_1 + 0xbc) + 0x38))(0);
      }
      else {
        FUN_006d6e20(&local_8,(int)sVar1,"..\\AuctionWnd.cpp");
        iVar6 = FUN_009935f0(*(undefined4 *)(local_8 + 0x1c));
        if (iVar6 != 0) {
          iVar6 = *(int *)(iVar6 + 8);
          if (((iVar6 == 0) || (iVar4 < *(int *)(iVar6 + 0x24))) ||
             ((iVar4 <= *(int *)(iVar6 + 0x24) && (uVar2 < *(uint *)(iVar6 + 0x20))))) {
            FUN_009c0f00(3);
          }
          else {
            FUN_009c0f00(0);
          }
        }
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x38))(*(undefined1 *)(param_1 + 0x124));
  (**(code **)(**(int **)(param_1 + 0xd0) + 0x38))(*(undefined1 *)(param_1 + 0x125));
  (**(code **)(**(int **)(param_1 + 0xd4) + 0x38))(*(undefined1 *)(param_1 + 0x126));
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x38))(*(undefined1 *)(param_1 + 0x127));
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(*(undefined1 *)(param_1 + 0x128));
  (**(code **)(**(int **)(param_1 + 0xe0) + 0x38))(*(undefined1 *)(param_1 + 0x129));
  (**(code **)(**(int **)(param_1 + 0xe4) + 0x38))(*(undefined1 *)(param_1 + 0x12a));
  (**(code **)(**(int **)(param_1 + 0x15c) + 0x38))(*(undefined1 *)(param_1 + 0x160));
  (**(code **)(**(int **)(param_1 + 0x164) + 0x38))(*(undefined1 *)(param_1 + 0x168));
  if (*(short *)(param_1 + 0x134) == 0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
  }
  (**(code **)(**(int **)(param_1 + 0xe8) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xec) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xf0) + 0x38))(0);
  FUN_00993170();
  return;
}



// --- FUN_0070cfd0 @ 0070cfd0 (96 bytes) ---

undefined4 __thiscall FUN_0070cfd0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x3c) != 0)) &&
     (*(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) >> 2 != 0)) {
    if (0 < param_2) {
      FUN_009933b0(param_2);
      FUN_0070c9d0();
      return 1;
    }
    FUN_00993440(-param_2);
    FUN_0070c9d0();
    return 1;
  }
  return 0;
}



// --- FUN_0070d030 @ 0070d030 (84 bytes) ---

undefined4 __thiscall FUN_0070d030(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((((param_2 != 0) && (iVar1 = *(int *)(param_1 + 0xa8), iVar1 != 0)) &&
      (*(int *)(iVar1 + 0x3c) != 0)) && (*(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) >> 2 != 0))
  {
    if (*(int *)(*(int *)(param_2 + 8) + 4) == 5000) {
      FUN_00993490(param_3);
    }
    FUN_0070c9d0();
    return 1;
  }
  return 0;
}



// --- FUN_0070d090 @ 0070d090 (1021 bytes) ---

void __fastcall FUN_0070d090(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x7da);
    iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x7da);
    }
    else {
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x898);
    iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x898);
    }
  }
  FUN_009c0f00(3);
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x8a2);
    iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x8a2);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0xbd6);
    piVar4 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xbd6);
    }
    else {
      (**(code **)(*piVar4 + 0x48))("1 / 1",DAT_00d44290,1);
    }
  }
  iVar3 = FUN_00604210();
  uVar2 = *(undefined4 *)(iVar3 + 0xf8);
  local_8 = *(int *)(iVar3 + 0xfc);
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar6 = FUN_009c0700(0xcee);
    piVar4 = (int *)___RTDynamicCast(uVar6,uVar10,pTVar7,pTVar8,uVar9);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xcee);
    }
    else {
      iVar3 = *piVar4;
      uVar10 = 1;
      uVar6 = DAT_00d44290;
      uVar5 = __alldiv(uVar2,local_8,10000,0);
      uVar6 = FUN_004fea80(&DAT_00c4653c,uVar5,uVar6,uVar10);
      (**(code **)(iVar3 + 0x48))(uVar6);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar6 = FUN_009c0700(0xcef);
    piVar4 = (int *)___RTDynamicCast(uVar6,uVar10,pTVar7,pTVar8,uVar9);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xcef);
    }
    else {
      iVar3 = *piVar4;
      uVar10 = 1;
      uVar6 = DAT_00d44290;
      uVar5 = __allrem(uVar2,local_8,10000,0);
      uVar5 = __alldiv(uVar5,100,0);
      uVar6 = FUN_004fea80(&DAT_00c4653c,uVar5,uVar6,uVar10);
      (**(code **)(iVar3 + 0x48))(uVar6);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar6 = FUN_009c0700(0xcf0);
    piVar4 = (int *)___RTDynamicCast(uVar6,uVar10,pTVar7,pTVar8,uVar9);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0xcf0);
    }
    else {
      iVar3 = *piVar4;
      uVar10 = 1;
      uVar6 = DAT_00d44290;
      uVar5 = __allrem(uVar2,local_8,100,0);
      uVar2 = FUN_004fea80(&DAT_00c4653c,uVar5,uVar6,uVar10);
      (**(code **)(iVar3 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x7f8);
    iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\AuctionWnd.cpp",0x7f8);
    }
    else {
      sVar1 = *(short *)(param_1 + 0xdc);
      if (((sVar1 < 0xe10) || (0xe56 < sVar1)) || (*(int *)(param_1 + 0xa8) == 0)) {
        FUN_009c0f00(3);
        (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(0);
      }
      else {
        FUN_006d6e20(&local_8,(int)sVar1,"..\\AuctionWnd.cpp");
        iVar3 = FUN_009935f0(*(undefined4 *)(local_8 + 0x1c));
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 8) == 0) {
            FUN_009c0f00(3);
          }
          else {
            FUN_009c0f00(0);
          }
        }
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 200) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x38))(0);
  return;
}



