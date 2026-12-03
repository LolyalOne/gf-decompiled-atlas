// === GrandFantasia.exe FULL DECOMPILE batch_0517.c (funcs 20641..20680 / 52225) ===

// --- FUN_009bb9c0 @ 009bb9c0 (209 bytes) ---

void FUN_009bb9c0(void)

{
  uint uVar1;
  
  if (DAT_00d77a40 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_00d77a44 - DAT_00d77a40 >> 2;
  }
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    if ((DAT_00d77a40 == 0) || ((uint)(DAT_00d77a44 - DAT_00d77a40 >> 2) <= uVar1)) {
      FUN_004dd294();
    }
    (**(code **)**(undefined4 **)(DAT_00d77a40 + uVar1 * 4))();
  }
  for (uVar1 = 0; (DAT_00d77a00 != 0 && (uVar1 < (uint)(DAT_00d77a04 - DAT_00d77a00 >> 2)));
      uVar1 = uVar1 + 1) {
    (**(code **)**(undefined4 **)(DAT_00d77a00 + uVar1 * 4))();
  }
  for (uVar1 = 0; (DAT_00d77a30 != 0 && (uVar1 < (uint)(DAT_00d77a34 - DAT_00d77a30 >> 2)));
      uVar1 = uVar1 + 1) {
    (**(code **)**(undefined4 **)(DAT_00d77a30 + uVar1 * 4))();
  }
  if (DAT_00d779f8 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d779f8)();
  }
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  FUN_009be820();
  return;
}



// --- FUN_009bbaa0 @ 009bbaa0 (255 bytes) ---

undefined4 FUN_009bbaa0(int param_1,int *param_2)

{
  int *piVar1;
  rsize_t _DstSize;
  int iVar2;
  int *_Dst;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 < *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  _Dst = *(int **)(param_1 + 4);
  if (*(int **)(param_1 + 8) < _Dst) {
    FUN_004dd294();
  }
  for (; (_Dst != piVar1 && ((int *)*_Dst != param_2)); _Dst = _Dst + 1) {
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 < *(int **)(param_1 + 4)) {
    FUN_004dd294();
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (_Dst != piVar1) {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    if (*(int *)(DAT_00d76c00 + 8) != 0) {
      FUN_009beb80(param_2);
    }
    if (param_2 == DAT_00d779dc) {
      DAT_00d779dc = DAT_00d779d4;
      DAT_00d779e0 = DAT_00d779d4;
    }
    iVar2 = *(int *)(param_1 + 8) - (int)(_Dst + 1) >> 2;
    if (0 < iVar2) {
      _DstSize = iVar2 * 4;
      _memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
    (**(code **)(*param_2 + 100))(*(undefined4 *)(*(int *)(param_2[1] + 8) + 4),0x10000,1);
    (**(code **)(*param_2 + 0x98))(1);
    return 1;
  }
  return 0;
}



// --- FUN_009bbba0 @ 009bbba0 (137 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009bbc16) */

bool FUN_009bbba0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = DAT_00d77a04;
  if (DAT_00d77a04 < DAT_00d77a00) {
    FUN_004dd294();
  }
  piVar3 = DAT_00d77a00;
  if (DAT_00d77a04 < DAT_00d77a00) {
    FUN_004dd294();
  }
  for (; (piVar2 = DAT_00d77a04, piVar3 != piVar1 && (*piVar3 != param_1)); piVar3 = piVar3 + 1) {
  }
  if (DAT_00d77a04 < DAT_00d77a00) {
    FUN_004dd294();
  }
  return piVar3 != piVar2;
}



// --- FUN_009bbc30 @ 009bbc30 (174 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009bbca6) */

void FUN_009bbc30(int param_1)

{
  rsize_t _DstSize;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *_Dst;
  
  piVar1 = DAT_00d77a14;
  if (DAT_00d77a14 < DAT_00d77a10) {
    FUN_004dd294();
  }
  _Dst = DAT_00d77a10;
  if (DAT_00d77a14 < DAT_00d77a10) {
    FUN_004dd294();
  }
  for (; (piVar2 = DAT_00d77a14, _Dst != piVar1 && (*_Dst != param_1)); _Dst = _Dst + 1) {
  }
  if (DAT_00d77a14 < DAT_00d77a10) {
    FUN_004dd294();
  }
  if (_Dst != piVar2) {
    iVar3 = (int)DAT_00d77a14 - (int)(_Dst + 1) >> 2;
    if (0 < iVar3) {
      _DstSize = iVar3 * 4;
      _memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
    }
    DAT_00d77a14 = DAT_00d77a14 + -1;
  }
  return;
}



// --- FUN_009bbce0 @ 009bbce0 (45 bytes) ---

void FUN_009bbce0(void)

{
  undefined4 *puVar1;
  
  for (puVar1 = (undefined4 *)*DAT_00d77a58; puVar1 != DAT_00d77a58; puVar1 = (undefined4 *)*puVar1)
  {
    (**(code **)(*(int *)puVar1[2] + 0x2c))();
    if (puVar1 == DAT_00d77a58) {
      FUN_004dd294();
    }
  }
  return;
}



// --- FUN_009bbd10 @ 009bbd10 (325 bytes) ---

int * FUN_009bbd10(int *param_1,char param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ab39;
  local_10 = ExceptionList;
  if (*param_1 == 0) {
    return (int *)0x0;
  }
  ExceptionList = &local_10;
  FUN_00620f60(&local_14,param_1);
  uVar1 = DAT_00d6fae8;
  local_8 = 0;
  if (local_14 == (int *)0x0) {
    DAT_00d6fae8 = 0;
    iVar2 = FUN_004d95b0(0x38);
    local_8._0_1_ = 1;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_004609f0(*param_1);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    piVar4 = (int *)FUN_0045c950(uVar3);
    if (*piVar4 != 0) {
      FUN_00621260(param_1,local_14);
      if (param_2 != '\0') {
        *(ushort *)(local_14 + 7) = *(ushort *)(local_14 + 7) & 0xfff5 | 4;
        FUN_00506500(0);
      }
    }
    DAT_00d6fae8 = uVar1;
    if (local_14 == (int *)0x0) goto LAB_009bbe22;
  }
  DAT_00d6fae8 = uVar1;
  if (param_2 != '\0') {
    *(ushort *)(local_14 + 7) = *(ushort *)(local_14 + 7) & 0xfff5 | 4;
    FUN_0047b620(0);
    FUN_00506500(0);
  }
LAB_009bbe22:
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar2 = local_14[1] + -1;
    local_14[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*local_14 + 4))();
    }
  }
  ExceptionList = local_10;
  return local_14;
}



// --- FUN_009bbe60 @ 009bbe60 (22 bytes) ---

void FUN_009bbe60(undefined4 param_1,undefined4 param_2)

{
  uint in_stack_0000001c;
  
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_2);
  }
  return;
}



// --- FUN_009bbe80 @ 009bbe80 (90 bytes) ---

int __fastcall FUN_009bbe80(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_8;
  
  uVar2 = *(uint *)(param_1 + 4);
  local_8 = 0;
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  while( true ) {
    uVar1 = *(uint *)(param_1 + 8);
    if (uVar1 < *(uint *)(param_1 + 4)) {
      FUN_004dd294();
    }
    if (uVar2 == uVar1) break;
    if (*(uint *)(param_1 + 8) <= uVar2) {
      FUN_004dd294();
    }
    local_8 = local_8 + *(int *)(uVar2 + 0x1c);
    if (*(uint *)(param_1 + 8) <= uVar2) {
      FUN_004dd294();
    }
    uVar2 = uVar2 + 0x20;
  }
  return local_8;
}



// --- FUN_009bbee0 @ 009bbee0 (641 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009bbee0(void)

{
  rsize_t rVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  uint uVar9;
  undefined1 local_14 [15];
  undefined1 local_5;
  
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_5,"UnLoad Game UI");
  uVar9 = DAT_00d77a44;
  if (DAT_00d77a44 < DAT_00d77a40) {
    FUN_004dd294();
  }
  uVar3 = DAT_00d77a40;
  if (DAT_00d77a44 < DAT_00d77a40) {
    FUN_004dd294();
  }
  FUN_00605470(local_14,&DAT_00d77a3c,uVar3,&DAT_00d77a3c,uVar9);
  pvVar6 = DAT_00d77a04;
  pvVar8 = DAT_00d77a00;
  for (uVar9 = 0; (pvVar8 != (void *)0x0 && (uVar9 < (uint)((int)pvVar6 - (int)pvVar8 >> 2)));
      uVar9 = uVar9 + 1) {
    piVar2 = *(int **)((int)pvVar8 + uVar9 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x98))(1);
      pvVar6 = DAT_00d77a04;
      pvVar8 = DAT_00d77a00;
    }
  }
  pvVar7 = pvVar6;
  if ((pvVar6 < pvVar8) &&
     (FUN_004dd294(), pvVar8 = DAT_00d77a00, pvVar7 = DAT_00d77a04, DAT_00d77a04 < DAT_00d77a00)) {
    FUN_004dd294();
    pvVar7 = DAT_00d77a04;
  }
  pvVar4 = DAT_00d77a04;
  if (pvVar8 != pvVar6) {
    iVar5 = (int)pvVar7 - (int)pvVar6 >> 2;
    rVar1 = iVar5 * 4;
    pvVar4 = (void *)(rVar1 + (int)pvVar8);
    if (0 < iVar5) {
      _memmove_s(pvVar8,rVar1,pvVar6,rVar1);
    }
  }
  DAT_00d77a04 = pvVar4;
  pvVar6 = DAT_00d77a34;
  pvVar8 = DAT_00d77a30;
  for (uVar9 = 0; (pvVar8 != (void *)0x0 && (uVar9 < (uint)((int)pvVar6 - (int)pvVar8 >> 2)));
      uVar9 = uVar9 + 1) {
    piVar2 = *(int **)((int)pvVar8 + uVar9 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x98))(1);
      pvVar6 = DAT_00d77a34;
      pvVar8 = DAT_00d77a30;
    }
  }
  pvVar7 = pvVar6;
  if ((pvVar6 < pvVar8) &&
     (FUN_004dd294(), pvVar8 = DAT_00d77a30, pvVar7 = DAT_00d77a34, DAT_00d77a34 < DAT_00d77a30)) {
    FUN_004dd294();
    pvVar7 = DAT_00d77a34;
  }
  pvVar4 = DAT_00d77a34;
  if (pvVar8 != pvVar6) {
    iVar5 = (int)pvVar7 - (int)pvVar6 >> 2;
    rVar1 = iVar5 * 4;
    pvVar4 = (void *)(rVar1 + (int)pvVar8);
    if (0 < iVar5) {
      _memmove_s(pvVar8,rVar1,pvVar6,rVar1);
    }
  }
  DAT_00d77a34 = pvVar4;
  pvVar6 = DAT_00d77a24;
  pvVar8 = DAT_00d77a20;
  if ((DAT_00d77a24 < DAT_00d77a20) &&
     (FUN_004dd294(), pvVar8 = DAT_00d77a20, DAT_00d77a24 < DAT_00d77a20)) {
    FUN_004dd294();
  }
  pvVar7 = DAT_00d77a24;
  if (pvVar8 != pvVar6) {
    iVar5 = (int)DAT_00d77a24 - (int)pvVar6 >> 2;
    rVar1 = iVar5 * 4;
    pvVar7 = (void *)(rVar1 + (int)pvVar8);
    if (0 < iVar5) {
      _memmove_s(pvVar8,rVar1,pvVar6,rVar1);
    }
  }
  DAT_00d77a24 = pvVar7;
  pvVar6 = DAT_00d77a14;
  pvVar8 = DAT_00d77a10;
  if ((DAT_00d77a14 < DAT_00d77a10) &&
     (FUN_004dd294(), pvVar8 = DAT_00d77a10, DAT_00d77a14 < DAT_00d77a10)) {
    FUN_004dd294();
  }
  pvVar7 = DAT_00d77a14;
  if (pvVar8 != pvVar6) {
    iVar5 = (int)DAT_00d77a14 - (int)pvVar6 >> 2;
    rVar1 = iVar5 * 4;
    pvVar7 = (void *)(rVar1 + (int)pvVar8);
    if (0 < iVar5) {
      _memmove_s(pvVar8,rVar1,pvVar6,rVar1);
    }
  }
  DAT_00d77a14 = pvVar7;
  piVar2 = (int *)*DAT_00d77a58;
  *DAT_00d77a58 = (int)DAT_00d77a58;
  DAT_00d77a58[1] = (int)DAT_00d77a58;
  _DAT_00d77a5c = 0;
  if (piVar2 == DAT_00d77a58) {
    FUN_0046d680();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2);
}



// --- FUN_009bc170 @ 009bc170 (423 bytes) ---

undefined4 FUN_009bc170(undefined4 *param_1,HWND param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ab77;
  local_10 = ExceptionList;
  if ((DAT_00d71348 != 0) && (ExceptionList = &local_10, cVar1 = FUN_009f7790(), cVar1 != '\0')) {
    DAT_00d779c4 = *param_1;
    DAT_00d779c8 = param_1[1];
    iVar2 = FUN_00401370(0xb0);
    local_8 = 0;
    if (iVar2 == 0) {
      DAT_00d779d4 = (int *)0x0;
    }
    else {
      DAT_00d779d4 = (int *)FUN_009d26e0();
    }
    local_8 = 0xffffffff;
    if (DAT_00d779d4 != (int *)0x0) {
      FUN_00409840(&DAT_00c4f132);
      local_8 = 1;
      (**(code **)(*DAT_00d779d4 + 8))(local_2c);
      local_8 = 0xffffffff;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      DAT_00d779dc = DAT_00d779d4;
    }
    local_8 = 0xffffffff;
    FUN_009ecf20(0x10);
    FUN_009d2c20();
    FUN_009ecf70(DAT_00d4499c);
    iVar2 = FUN_00401370(0xa4);
    local_8 = 2;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_009bf5e0();
    }
    local_8 = 0xffffffff;
    if (iVar2 != 0) {
      iVar3 = FUN_00401370(0x3a0);
      local_8 = 3;
      if (iVar3 == 0) {
        DAT_00d779f8 = 0;
      }
      else {
        DAT_00d779f8 = FUN_009d6890(iVar2);
      }
    }
    local_8 = 0xffffffff;
    iVar2 = FUN_00401370(8);
    local_8 = 4;
    if (iVar2 == 0) {
      DAT_00d779d8 = 0;
    }
    else {
      DAT_00d779d8 = FUN_009d0a50(param_2);
    }
    DAT_00d779e8 = SetWindowLongA(param_2,-4,0x9bb560);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009bc320 @ 009bc320 (748 bytes) ---

void __fastcall FUN_009bc320(undefined4 *param_1)

{
  undefined4 *puVar1;
  rsize_t rVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  uint uVar11;
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1abbd;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CUIMgr::vftable;
  local_8 = 3;
  local_14 = param_1;
  SetWindowLongA(DAT_00d71348,-4,DAT_00d779e8);
  if (DAT_00d779d4 != (int *)0x0) {
    (**(code **)(*DAT_00d779d4 + 0x98))(1);
    DAT_00d779d4 = (int *)0x0;
  }
  uVar11 = DAT_00d77a44;
  if (DAT_00d77a44 < DAT_00d77a40) {
    FUN_004dd294();
  }
  uVar4 = DAT_00d77a40;
  if (DAT_00d77a44 < DAT_00d77a40) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,&DAT_00d77a3c,uVar4,&DAT_00d77a3c,uVar11);
  pvVar8 = DAT_00d77a04;
  pvVar10 = DAT_00d77a00;
  for (uVar11 = 0; (pvVar10 != (void *)0x0 && (uVar11 < (uint)((int)pvVar8 - (int)pvVar10 >> 2)));
      uVar11 = uVar11 + 1) {
    piVar3 = *(int **)((int)pvVar10 + uVar11 * 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x98))(1);
      pvVar8 = DAT_00d77a04;
      pvVar10 = DAT_00d77a00;
    }
  }
  pvVar9 = pvVar8;
  if ((pvVar8 < pvVar10) &&
     (FUN_004dd294(), pvVar10 = DAT_00d77a00, pvVar9 = DAT_00d77a04, DAT_00d77a04 < DAT_00d77a00)) {
    FUN_004dd294();
    pvVar9 = DAT_00d77a04;
  }
  pvVar6 = DAT_00d77a04;
  if (pvVar10 != pvVar8) {
    iVar7 = (int)pvVar9 - (int)pvVar8 >> 2;
    rVar2 = iVar7 * 4;
    pvVar6 = (void *)(rVar2 + (int)pvVar10);
    if (0 < iVar7) {
      _memmove_s(pvVar10,rVar2,pvVar8,rVar2);
    }
  }
  DAT_00d77a04 = pvVar6;
  pvVar8 = DAT_00d77a34;
  pvVar10 = DAT_00d77a30;
  for (uVar11 = 0; (pvVar10 != (void *)0x0 && (uVar11 < (uint)((int)pvVar8 - (int)pvVar10 >> 2)));
      uVar11 = uVar11 + 1) {
    piVar3 = *(int **)((int)pvVar10 + uVar11 * 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x98))(1);
      pvVar8 = DAT_00d77a34;
      pvVar10 = DAT_00d77a30;
    }
  }
  pvVar9 = pvVar8;
  if ((pvVar8 < pvVar10) &&
     (FUN_004dd294(), pvVar10 = DAT_00d77a30, pvVar9 = DAT_00d77a34, DAT_00d77a34 < DAT_00d77a30)) {
    FUN_004dd294();
    pvVar9 = DAT_00d77a34;
  }
  pvVar6 = DAT_00d77a34;
  if (pvVar10 != pvVar8) {
    iVar7 = (int)pvVar9 - (int)pvVar8 >> 2;
    rVar2 = iVar7 * 4;
    pvVar6 = (void *)(rVar2 + (int)pvVar10);
    if (0 < iVar7) {
      _memmove_s(pvVar10,rVar2,pvVar8,rVar2);
    }
  }
  DAT_00d77a34 = pvVar6;
  if (DAT_00d779f8 != (int *)0x0) {
    (**(code **)(*DAT_00d779f8 + 0x3c))(1);
    DAT_00d779f8 = (int *)0x0;
  }
  if (DAT_00d779d8 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d779d8)(1);
    DAT_00d779d8 = (undefined4 *)0x0;
  }
  FUN_009f7360();
  if (DAT_00d77aa8 != (int *)0x0) {
    (**(code **)(*DAT_00d77aa8 + 0x3c))(1);
    DAT_00d77aa8 = (int *)0x0;
  }
  puVar5 = local_14;
  puVar1 = local_14 + 7;
  FUN_0046d680();
  FUN_009be580();
  if (DAT_00d76c00 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d76c00)(1);
    DAT_00d76c00 = (undefined4 *)0x0;
  }
  local_8._0_1_ = 4;
  local_18 = puVar1;
  FUN_0046d680();
  *puVar1 = NiTFixedStringMap<class_NiPointer<class_NiTexturingProperty>_>::vftable;
  local_8._0_1_ = 5;
  FUN_0046d680();
  local_8._0_1_ = 2;
  *puVar1 = NiTFixedStringMapBase<class_DFALL<class_NiPointer<class_NiTexturingProperty>_>,class_NiPointer<class_NiTexturingProperty>_>
            ::vftable;
  FUN_0046d680();
  FUN_004d98b0(puVar5[9]);
  piVar3 = (int *)puVar5[5];
  local_8._0_1_ = 1;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar7 = piVar3[1] + -1;
    piVar3[1] = iVar7;
    UNLOCK();
    if (iVar7 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = (int *)puVar5[4];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar7 = piVar3[1] + -1;
    piVar3[1] = iVar7;
    UNLOCK();
    if (iVar7 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  local_8 = 0xffffffff;
  FUN_00b2a000(local_1c,puVar5 + 1,*(undefined4 *)puVar5[2],puVar5 + 1,(undefined4 *)puVar5[2]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar5[2]);
}



// --- FUN_009bc630 @ 009bc630 (558 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_009bc630(undefined4 *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  void *_Dst;
  int *piVar4;
  undefined4 *puVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ac11;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CUIMgr::vftable;
  iVar3 = FUN_00b28680();
  param_1[2] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  param_1[7] = NiTFixedStringMapBase<class_DFALL<class_NiPointer<class_NiTexturingProperty>_>,class_NiPointer<class_NiTexturingProperty>_>
               ::vftable;
  param_1[8] = 0x25;
  param_1[10] = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  param_1[9] = _Dst;
  _memset(_Dst,0,param_1[8] * 4);
  param_1[7] = NiTFixedStringMap<class_NiPointer<class_NiTexturingProperty>_>::vftable;
  DAT_00d779d1 = 0;
  local_8._0_1_ = 3;
  uVar2 = (undefined1)local_8;
  local_8._0_1_ = 3;
  DAT_00d779cc = param_1;
  if (param_1[5] == 0) {
    piVar4 = (int *)FUN_004d95b0(0x24);
    local_8._0_1_ = 4;
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_0045ab60();
      *piVar4 = (int)NiAlphaProperty::vftable;
      *(undefined1 *)(piVar4 + 8) = 0;
      piVar4[7] = 0x10000ec;
    }
    piVar1 = (int *)DAT_00d779cc[5];
    puVar5 = DAT_00d779cc + 5;
    local_8._0_1_ = 3;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *puVar5 = piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
    *(uint *)(DAT_00d779cc[5] + 0x1c) = *(uint *)(DAT_00d779cc[5] + 0x1c) | 1;
    *(uint *)(DAT_00d779cc[5] + 0x1c) = *(uint *)(DAT_00d779cc[5] + 0x1c) & 0xffffffed | 0xc;
    *(uint *)(DAT_00d779cc[5] + 0x1c) = *(uint *)(DAT_00d779cc[5] + 0x1c) & 0xfffffeff | 0xe0;
    uVar2 = (undefined1)local_8;
  }
  local_8._0_1_ = uVar2;
  if (param_1[4] == 0) {
    piVar4 = (int *)FUN_004d95b0(0x20);
    local_8._0_1_ = 5;
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_0045ab60();
      *piVar4 = (int)NiVertexColorProperty::vftable;
      *(undefined2 *)(piVar4 + 7) = 8;
    }
    piVar1 = (int *)param_1[4];
    local_8._0_1_ = 3;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      param_1[4] = piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
    *(ushort *)(param_1[4] + 0x1c) = *(ushort *)(param_1[4] + 0x1c) & 0xffdf | 0x10;
    *(ushort *)(param_1[4] + 0x1c) = *(ushort *)(param_1[4] + 0x1c) & 0xfff7;
    DAT_00d7919c = param_1[4];
  }
  piVar4 = (int *)*DAT_00d77a58;
  *DAT_00d77a58 = (int)DAT_00d77a58;
  DAT_00d77a58[1] = (int)DAT_00d77a58;
  _DAT_00d77a5c = 0;
  if (piVar4 != DAT_00d77a58) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(piVar4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009bc870 @ 009bc870 (267 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009bc8e6) */

undefined4 FUN_009bc870(int param_1,int *param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  
  piVar1 = DAT_00d77a04;
  if (DAT_00d77a04 < DAT_00d77a00) {
    FUN_004dd294();
  }
  piVar4 = DAT_00d77a00;
  if (DAT_00d77a04 < DAT_00d77a00) {
    FUN_004dd294();
  }
  for (; (piVar2 = DAT_00d77a04, piVar4 != piVar1 && ((int *)*piVar4 != param_2));
      piVar4 = piVar4 + 1) {
  }
  if (DAT_00d77a04 < DAT_00d77a00) {
    FUN_004dd294();
  }
  if (piVar4 == piVar2) {
    if (param_2 != (int *)0x0) {
      cVar3 = (**(code **)(*param_2 + 8))(param_1);
      if (cVar3 == '\0') {
        (**(code **)(*param_2 + 0x98))(1);
        return 0;
      }
      FUN_00ba9d20(&param_2);
      if (param_3 != '\0') {
        DAT_00d779d2 = 1;
        DAT_00d779ec = param_2;
        return 1;
      }
      return 1;
    }
  }
  else {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 4);
    }
    FUN_004fe930(0,"error.log","..\\UIManager.cpp",0xb5,"ReOpen UI %s!!",param_1);
  }
  return 0;
}



// --- FUN_009bc980 @ 009bc980 (247 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009bc9f6) */

undefined4 FUN_009bc980(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  
  piVar1 = DAT_00d77a34;
  if (DAT_00d77a34 < DAT_00d77a30) {
    FUN_004dd294();
  }
  piVar4 = DAT_00d77a30;
  if (DAT_00d77a34 < DAT_00d77a30) {
    FUN_004dd294();
  }
  for (; (piVar2 = DAT_00d77a34, piVar4 != piVar1 && ((int *)*piVar4 != param_2));
      piVar4 = piVar4 + 1) {
  }
  if (DAT_00d77a34 < DAT_00d77a30) {
    FUN_004dd294();
  }
  if (piVar4 == piVar2) {
    if (param_2 != (int *)0x0) {
      cVar3 = (**(code **)(*param_2 + 8))(param_1);
      if (cVar3 == '\0') {
        (**(code **)(*param_2 + 0x98))(1);
        return 0;
      }
      FUN_00ba9d20(&param_2);
      return 1;
    }
  }
  else {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 4);
    }
    FUN_004fe930(0,"error.log","..\\UIManager.cpp",0xcd,"ReOpen UI %s!!",param_1);
  }
  return 0;
}



// --- FUN_009bca80 @ 009bca80 (223 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009bcb15) */

bool FUN_009bca80(int param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  
  iVar3 = param_1;
  piVar1 = DAT_00d77a24;
  if (param_1 == 0) {
    return false;
  }
  if (param_2 == '\0') {
    if (DAT_00d77a24 < DAT_00d77a20) {
      FUN_004dd294();
    }
    piVar5 = DAT_00d77a20;
    if (DAT_00d77a24 < DAT_00d77a20) {
      FUN_004dd294();
    }
    for (; (piVar2 = DAT_00d77a24, piVar5 != piVar1 && (*piVar5 != param_1)); piVar5 = piVar5 + 1) {
    }
    if (DAT_00d77a24 < DAT_00d77a20) {
      FUN_004dd294();
    }
    if (piVar5 == piVar2) {
      FUN_00ba9d20(&param_1);
    }
  }
  else {
    cVar4 = FUN_009bbaa0(&DAT_00d779fc,param_1);
    if (cVar4 == '\0') {
      cVar4 = FUN_009bbaa0(&DAT_00d77a2c,iVar3);
      return cVar4 != '\0';
    }
  }
  return true;
}



// --- FUN_009bcb60 @ 009bcb60 (239 bytes) ---

void FUN_009bcb60(void)

{
  rsize_t _DstSize;
  void *_Dst;
  void *_Src;
  void *pvVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  pvVar1 = DAT_00d77a24;
  if ((DAT_00d77a20 != (void *)0x0) && ((int)DAT_00d77a24 - (int)DAT_00d77a20 >> 2 != 0)) {
    for (uVar4 = 0;
        (_Src = DAT_00d77a24, DAT_00d77a20 != (void *)0x0 &&
        (uVar4 < (uint)((int)DAT_00d77a24 - (int)DAT_00d77a20 >> 2))); uVar4 = uVar4 + 1) {
      iVar3 = *(int *)((int)DAT_00d77a20 + uVar4 * 4);
      if ((iVar3 != 0) && (cVar2 = FUN_009bbaa0(&DAT_00d779fc,iVar3), cVar2 == '\0')) {
        FUN_009bbaa0(&DAT_00d77a2c,iVar3);
      }
      if ((DAT_00d77a20 == (void *)0x0) ||
         ((uint)((int)DAT_00d77a24 - (int)DAT_00d77a20 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined4 *)((int)DAT_00d77a20 + uVar4 * 4) = 0;
    }
    if (DAT_00d77a24 < DAT_00d77a20) {
      FUN_004dd294();
    }
    _Dst = DAT_00d77a20;
    if (DAT_00d77a24 < DAT_00d77a20) {
      FUN_004dd294();
    }
    pvVar1 = DAT_00d77a24;
    if (_Dst != _Src) {
      iVar3 = (int)DAT_00d77a24 - (int)_Src >> 2;
      _DstSize = iVar3 * 4;
      pvVar1 = (void *)(_DstSize + (int)_Dst);
      if (0 < iVar3) {
        _memmove_s(_Dst,_DstSize,_Src,_DstSize);
      }
    }
  }
  DAT_00d77a24 = pvVar1;
  return;
}



// --- FUN_009bcc50 @ 009bcc50 (148 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009bccc6) */

void FUN_009bcc50(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = DAT_00d77a14;
  if (DAT_00d77a14 < DAT_00d77a10) {
    FUN_004dd294();
  }
  piVar3 = DAT_00d77a10;
  if (DAT_00d77a14 < DAT_00d77a10) {
    FUN_004dd294();
  }
  for (; (piVar2 = DAT_00d77a14, piVar3 != piVar1 && (*piVar3 != param_1)); piVar3 = piVar3 + 1) {
  }
  if (DAT_00d77a14 < DAT_00d77a10) {
    FUN_004dd294();
  }
  if (piVar3 == piVar2) {
    FUN_00ba9d20(&param_1);
  }
  return;
}



// --- FUN_009bccf0 @ 009bccf0 (279 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009bcdd9) */

void FUN_009bccf0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_c [4];
  int *local_8;
  
  piVar1 = DAT_00d77a04;
  if ((DAT_00d77a00 != (int *)0x0) && (1 < (uint)((int)DAT_00d77a04 - (int)DAT_00d77a00 >> 2))) {
    if (DAT_00d77a04 < DAT_00d77a00) {
      FUN_004dd294();
    }
    local_8 = piVar1;
    if ((DAT_00d77a04 < piVar1 + -1) || (piVar1 + -1 < DAT_00d77a00)) {
      FUN_004dd294();
    }
    if (DAT_00d77a04 <= piVar1 + -1) {
      FUN_004dd294();
    }
    piVar3 = DAT_00d77a04;
    if (param_1 != piVar1[-1]) {
      if (DAT_00d77a04 < DAT_00d77a00) {
        FUN_004dd294();
      }
      piVar2 = DAT_00d77a00;
      piVar1 = piVar2;
      if (DAT_00d77a04 < DAT_00d77a00) {
        FUN_004dd294();
      }
      for (; (piVar4 = DAT_00d77a04, piVar1 != piVar3 && (*piVar1 != param_1)); piVar1 = piVar1 + 1)
      {
      }
      local_8 = piVar2;
      if (DAT_00d77a04 < DAT_00d77a00) {
        FUN_004dd294();
      }
      if (piVar1 != piVar4) {
        FUN_00ba9090(local_c,&DAT_00d779fc,piVar1);
        FUN_00ba9d20(&param_1);
      }
    }
  }
  return;
}



// --- FUN_009bce10 @ 009bce10 (1290 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall FUN_009bce10(int param_1,int *param_2,int *param_3,int **param_4)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  BOOL BVar5;
  int *piVar6;
  bool bVar7;
  int *piVar8;
  int *piStack_38;
  int *local_30;
  int *local_2c;
  int *piStack_28;
  int *piStack_24;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  piVar1 = (int *)param_4;
  puStack_c = &LAB_00c1ac2b;
  local_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &local_10;
  if (DAT_00d779d2 != '\0') {
    piStack_24 = (int *)param_4;
    piStack_28 = (int *)0x9bce4a;
    ExceptionList = &local_10;
    FUN_009bb900();
    if (DAT_00d779dc != DAT_00d779ec) {
      local_8 = local_8 & 0xffffff00;
      if (param_2 != (int *)0x0) {
        LOCK();
        iVar4 = param_2[1] + -1;
        param_2[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          piStack_24 = (int *)0x9bce75;
          (**(code **)(*param_2 + 4))();
        }
      }
      local_8 = 0xffffffff;
      if (param_3 != (int *)0x0) {
        LOCK();
        iVar4 = param_3[1] + -1;
        param_3[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          piStack_24 = (int *)0x9bce96;
          (**(code **)(*param_3 + 4))();
        }
      }
      ExceptionList = local_10;
      return 0;
    }
  }
  piStack_24 = (int *)0x0;
  DAT_00d779d0 = 0;
  piStack_28 = piVar1;
  *(int *)(param_1 + 0x18) = DAT_00d77b70 / 0x28;
  bVar3 = 0;
  local_2c = param_3;
  if (param_3 != (int *)0x0) {
    LOCK();
    param_3[1] = param_3[1] + 1;
    UNLOCK();
  }
  param_4 = &local_30;
  local_30 = param_2;
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  (**(code **)(*DAT_00d779d4 + 0x9c))();
  piVar6 = param_3;
  if ((char)DAT_00d779d4[0x2a] == '\0') {
    if ((DAT_00d77aa8 != (int *)0x0) && (DAT_00d77aa8[10] != 0)) {
      (**(code **)(*DAT_00d77aa8 + 0x2c))();
    }
    piVar6 = DAT_00d77aa8;
    if (DAT_00d779e4 != (int *)0x0) {
      piStack_38 = piVar1;
      (**(code **)(*DAT_00d779e4 + 8))();
      FUN_009bb650(piVar1);
      local_8 = local_8 & 0xffffff00;
      if (param_2 != (int *)0x0) {
        LOCK();
        iVar4 = param_2[1] + -1;
        param_2[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*param_2 + 4))();
        }
      }
      local_8 = 0xffffffff;
      if (param_3 != (int *)0x0) {
        LOCK();
        iVar4 = param_3[1] + -1;
        param_3[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*param_3 + 4))();
        }
      }
      ExceptionList = local_10;
      return 1;
    }
    piStack_38 = (int *)0x9bcfc6;
    cVar2 = FUN_009bd660();
    if ((cVar2 == '\0') &&
       ((((_DAT_00d77b64 & 1) != 0 &&
         (iVar4 = FUN_006cfb00(), piVar6 = DAT_00d77aa8, *(char *)(iVar4 + 4) == '\0')) ||
        (((*(byte *)((int)param_2 + 0x21) & 2) != 0 && ((*(byte *)((int)param_2 + 0x41) & 2) == 0)))
        ))) {
      piStack_38 = (int *)0x9bd004;
      BVar5 = ImmGetOpenStatus(DAT_00d77aa0);
      if (BVar5 == 1) {
        piStack_38 = (int *)0x9bd010;
        FUN_009d0c60();
      }
      piStack_38 = (int *)0x9bd01a;
      FUN_009d2b70();
      if (DAT_00d779d8 != 0) {
        *(undefined4 *)(DAT_00d779d8 + 4) = 0;
      }
      piVar6 = DAT_00d77aa8;
      if (DAT_00d77aa5 != '\0') {
        DAT_00d77aa5 = '\0';
        goto LAB_009bd03d;
      }
    }
    if ((piVar6 == (int *)0x0) || (piVar6[10] == 0)) {
      FUN_005ec360();
      piStack_38 = (int *)0x9bd08c;
      cVar2 = FUN_005ec040();
      if (((cVar2 == '\0') || (DAT_00d779dc == DAT_00d779d4)) &&
         (cVar2 = FUN_009bb3b0(), cVar2 != '\0')) {
        piStack_38 = (int *)0x9bd0b1;
        FUN_009d0c60();
      }
    }
    if ((_DAT_00d77b64 & 1) == 0) {
      piStack_38 = (int *)0x9bd0c6;
      cVar2 = FUN_009bb900();
      if ((cVar2 != '\0') && (DAT_00d779dc[1] != 0)) {
        piStack_38 = piVar1;
        (**(code **)(*DAT_00d779dc + 0xc))();
      }
    }
    bVar7 = DAT_00d779dc != DAT_00d779d4;
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    bVar3 = FUN_009bf040();
    piVar6 = param_3;
    bVar3 = bVar7 | bVar3;
    if ((DAT_00d779dc == (int *)0x0) || (DAT_00d779dc == DAT_00d779d4)) {
      if (DAT_00d76c00 == 0) {
        FUN_006cf9f0();
      }
      piVar6 = param_3;
      piStack_38 = param_3;
      cVar2 = FUN_009beb10();
      if (cVar2 != '\0') {
        local_8 = local_8 & 0xffffff00;
        if (param_2 != (int *)0x0) {
          LOCK();
          iVar4 = param_2[1] + -1;
          param_2[1] = iVar4;
          UNLOCK();
          if (iVar4 == 0) {
            (**(code **)(*param_2 + 4))();
          }
        }
        local_8 = 0xffffffff;
        if (piVar6 != (int *)0x0) {
          LOCK();
          iVar4 = piVar6[1] + -1;
          piVar6[1] = iVar4;
          UNLOCK();
          if (iVar4 == 0) {
            (**(code **)(*piVar6 + 4))();
          }
        }
        ExceptionList = local_10;
        return 1;
      }
      if (DAT_00d76c00 == 0) {
        FUN_006cf9f0();
      }
      if ((*(char *)(DAT_00d76c00 + 4) != '\0') && ((_DAT_00d77b64 & 0x100) != 0)) {
        FUN_006cfb00();
        FUN_009bea00();
        FUN_006cfb00();
        FUN_009be870();
        bVar3 = 1;
      }
      piStack_38 = (int *)0x1;
      FUN_009d6d30(0);
    }
    else {
      bVar7 = _DAT_00d77b64 != 0;
      piStack_38 = param_3;
      piVar8 = DAT_00d779dc;
      FUN_006cfb00(DAT_00d779dc);
      iVar4 = FUN_009bee20(piVar8);
      if (iVar4 == 2) {
LAB_009bd03d:
        local_8 = local_8 & 0xffffff00;
        FUN_005380d0();
        local_8 = 0xffffffff;
        FUN_005380d0();
        ExceptionList = local_10;
        return 1;
      }
      bVar3 = bVar7 || iVar4 != 0;
      iVar4 = FUN_006cfb00();
      if (*(char *)(iVar4 + 4) == '\0') {
        piStack_38 = piVar1;
        cVar2 = (**(code **)(*DAT_00d779dc + 0xc))();
        if ((cVar2 != '\0') && (DAT_00d779d0 = 1, (_DAT_00d77b64 & 7) != 0)) {
          bVar3 = true;
        }
        if ((_DAT_00d77b64 & 1) != 0) {
          (**(code **)(*DAT_00d779dc + 0x28))();
        }
        param_4 = &piStack_38;
        FUN_006fb950(&param_3);
        FUN_009bb6b0();
        if (*(int *)(param_1 + 0x18) != 0) {
          piStack_38 = (int *)0x9bd1d1;
          (**(code **)(*DAT_00d779dc + 0x80))();
          bVar3 = 1;
        }
      }
      else {
        FUN_009bb440();
      }
    }
    if (DAT_00d779d1 != '\0') {
      bVar3 = 0;
      DAT_00d779d1 = '\0';
    }
  }
  piStack_38 = (int *)0x9bd2bc;
  FUN_009bb650();
  FUN_009bcb60();
  DAT_00d779d0 = DAT_00d779d0 | bVar3;
  local_8 = local_8 & 0xffffff00;
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar4 = param_2[1] + -1;
    param_2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    LOCK();
    iVar4 = piVar6[1] + -1;
    piVar6[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
  }
  ExceptionList = local_10;
  return bVar3;
}



// --- FUN_009bd320 @ 009bd320 (66 bytes) ---

void __fastcall FUN_009bd320(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_0082fe00(local_c,param_1,uVar2,param_1,uVar1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_009bd370 @ 009bd370 (556 bytes) ---

int __thiscall FUN_009bd370(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 local_f8 [4];
  undefined4 local_f4;
  uint local_e0;
  undefined **local_dc [18];
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_88 [13];
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1aca6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  uVar2 = *(uint *)(param_1 + 4);
  local_8 = 0;
  local_18 = 1;
  local_14 = param_1;
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  while( true ) {
    local_1c = *(uint *)(local_14 + 8);
    if (local_1c < *(uint *)(local_14 + 4)) {
      FUN_004dd294();
    }
    if (uVar2 == local_1c) {
      ExceptionList = local_10;
      return param_2;
    }
    if (*(uint *)(local_14 + 8) <= uVar2) {
      FUN_004dd294();
    }
    FUN_00404100(uVar2,0,0xffffffff);
    local_dc[0] = (undefined **)&DAT_00ca3534;
    local_dc[2] = (undefined **)&DAT_00ca352c;
    local_88[0] = std::basic_ios<char,struct_std::char_traits<char>_>::vftable;
    local_18 = local_18 | 2;
    local_8 = 1;
    FUN_00870b50(local_dc + 3,0);
    local_8 = 2;
    *(undefined ***)((int)local_dc + (int)local_dc[0][1]) =
         std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
         vftable;
    FUN_0086dde0();
    local_dc[3] = std::
                  basic_stringbuf<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                  vftable;
    local_94 = 0;
    local_90 = 0;
    local_20 = 0xf;
    local_24 = 0;
    local_34 = local_34 & 0xffffff00;
    local_8._0_1_ = 5;
    local_8._1_3_ = 0;
    if (*(uint *)(local_14 + 8) <= uVar2) {
      FUN_004dd294();
    }
    FUN_00870a00(*(undefined4 *)(uVar2 + 0x1c));
    FUN_009bdb20(local_dc,local_38);
    uVar1 = FUN_006184a0(local_f8,&DAT_00cafacc,local_38);
    local_8._0_1_ = 6;
    uVar1 = FUN_006829f0(local_54,uVar1,&DAT_00c75fa0);
    local_8._0_1_ = 7;
    FUN_00404100(uVar1,0,0xffffffff);
    if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
    local_3c = 0xf;
    local_40 = 0;
    local_50 = local_50 & 0xffffff00;
    local_8._0_1_ = 5;
    if (0xf < local_e0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_f4);
    }
    FUN_00404210(&DAT_00c53e38,1);
    if (0xf < local_20) break;
    local_20 = 0xf;
    local_24 = 0;
    local_34 = local_34 & 0xffffff00;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0086e890();
    local_88[0] = std::ios_base::vftable;
    FUN_00a31fe1(local_88);
    if (*(uint *)(local_14 + 8) <= uVar2) {
      FUN_004dd294();
    }
    uVar2 = uVar2 + 0x20;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34);
}



// --- FUN_009bd5b0 @ 009bd5b0 (159 bytes) ---

void FUN_009bd5b0(undefined4 param_1,undefined4 param_2)

{
  uint in_stack_0000001c;
  uint local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1acc0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  _clock();
  FUN_004095b0(&param_1,0,0xffffffff);
  FUN_009bd740();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0087f7b0();
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009bd660 @ 009bd660 (85 bytes) ---

uint __fastcall FUN_009bd660(undefined4 param_1,undefined4 param_2,int param_3,undefined3 param_4)

{
  undefined3 unaff_EBP;
  
  return (uint)(*(byte *)(param_3 + 0x2f) >> 6 & 1 | *(byte *)(param_3 + 0x28) & 1) |
         CONCAT31(param_4,*(byte *)(param_3 + 0x2e) >> 3) & 0xffffff01 |
         CONCAT31(unaff_EBP,*(byte *)(param_3 + 0x24) >> 5) & 0xffffff01 |
         CONCAT31((int3)((uint)param_2 >> 8),*(byte *)(param_3 + 0x27) >> 6) & 0xffffff01 |
         CONCAT31((int3)((uint)param_1 >> 8),*(byte *)(param_3 + 0x26) >> 2) & 0xffffff01;
}



// --- FUN_009bd6c0 @ 009bd6c0 (127 bytes) ---

uint __fastcall FUN_009bd6c0(int *param_1)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  
  if (*(int *)param_1[8] != 0) {
    if (1 < *(int *)param_1[0xc]) {
      *(int *)param_1[0xc] = *(int *)param_1[0xc] + -1;
      *(int *)param_1[8] = *(int *)param_1[8] + 1;
      return (uint)**(byte **)param_1[8];
    }
    if ((*(int *)param_1[8] != 0) && (piVar1 = (int *)param_1[0xc], 0 < *piVar1)) {
      *piVar1 = *piVar1 + -1;
      pbVar2 = *(byte **)param_1[8];
      *(byte **)param_1[8] = pbVar2 + 1;
      uVar3 = (uint)*pbVar2;
      goto LAB_009bd715;
    }
  }
  uVar3 = (**(code **)(*param_1 + 0x14))();
LAB_009bd715:
  if (uVar3 == 0xffffffff) {
    return 0xffffffff;
  }
  if ((*(int *)param_1[8] != 0) && (0 < *(int *)param_1[0xc])) {
    return (uint)**(byte **)param_1[8];
  }
                    /* WARNING: Could not recover jumptable at 0x009bd73d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*param_1 + 0x10))();
  return uVar3;
}



// --- FUN_009bd740 @ 009bd740 (97 bytes) ---

int __thiscall FUN_009bd740(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1acd8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(&param_2,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x1c) = in_stack_00000020;
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009bd7b0 @ 009bd7b0 (61 bytes) ---

int FUN_009bd7b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x20;
    iVar2 = param_3 + -0x20;
    FUN_004095b0(iVar1,0,0xffffffff);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = iVar2;
  } while (iVar1 != param_1);
  return iVar2;
}



// --- FUN_009bd7f0 @ 009bd7f0 (111 bytes) ---

int FUN_009bd7f0(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1ad01;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    local_8 = 1;
    if (param_3 != 0) {
      *(undefined4 *)(param_3 + 0x18) = 0xf;
      *(undefined4 *)(param_3 + 0x14) = 0;
      *(undefined1 *)(param_3 + 4) = 0;
      FUN_004095b0(param_1,0,0xffffffff);
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    }
    param_3 = param_3 + 0x20;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@009bd85f @ 009bd85f (60 bytes) ---

int Catch_All_009bd85f(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x20) {
    FUN_0087ec90(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_009bd8a0 @ 009bd8a0 (68 bytes) ---

int FUN_009bd8a0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_009bd7b0(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + (param_2 - param_1 >> 5) * -0x20;
}



// --- FUN_009bd8f0 @ 009bd8f0 (289 bytes) ---

uint __thiscall FUN_009bd8f0(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ad18;
  local_10 = ExceptionList;
  iVar5 = *(int *)(*param_1 + 4) + (int)param_1;
  ExceptionList = &local_10;
  if (*(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1) == 0) {
    ExceptionList = &local_10;
    if (*(int *)(iVar5 + 0x2c) != 0) {
      ExceptionList = &local_10;
      FUN_0086fce0();
    }
    if ((param_2 == '\0') && ((*(uint *)(*(int *)(*param_1 + 4) + 0x10 + (int)param_1) & 1) != 0)) {
      uVar2 = FUN_0086c840(&param_2);
      local_8 = 0;
      iVar5 = FUN_0086f950(uVar2);
      FUN_0086c7c0();
      piVar1 = *(int **)(*(int *)(*param_1 + 4) + 0x28 + (int)param_1);
      local_8 = 1;
      if ((*(int *)piVar1[8] == 0) || (*(int *)piVar1[0xc] < 1)) {
        uVar3 = (**(code **)(*piVar1 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)piVar1[8];
      }
      while (uVar3 != 0xffffffff) {
        if ((*(byte *)(*(int *)(iVar5 + 0x10) + (uVar3 & 0xff) * 2) & 0x48) == 0) goto LAB_009bd9d8;
        uVar3 = FUN_009bd6c0();
      }
      uVar3 = *(uint *)(*(int *)(*param_1 + 4) + 8 + (int)param_1);
      uVar4 = uVar3 | 1;
      if (*(int *)((int)param_1 + *(int *)(*param_1 + 4) + 0x28) == 0) {
        uVar4 = uVar3 | 5;
      }
      FUN_0086f100(uVar4,0);
LAB_009bd9d8:
      local_8 = 0xffffffff;
    }
    iVar5 = *(int *)(*param_1 + 4) + (int)param_1;
    if (*(int *)(iVar5 + 8) == 0) {
      ExceptionList = local_10;
      return CONCAT31((int3)((uint)*param_1 >> 8),1);
    }
  }
  uVar3 = *(uint *)(iVar5 + 8) | 2;
  if (*(int *)(iVar5 + 0x28) == 0) {
    uVar3 = *(uint *)(iVar5 + 8) | 6;
  }
  uVar3 = FUN_0086f100(uVar3,0);
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}



// --- Catch_All@009bda11 @ 009bda11 (102 bytes) ---

undefined * Catch_All_009bda11(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int extraout_ECX;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x14);
  iVar2 = *(int *)(*piVar1 + 4);
  uVar3 = *(uint *)((int)piVar1 + iVar2 + 8) & 0x17 | 4;
  *(uint *)((int)piVar1 + iVar2 + 8) = uVar3;
  if ((*(uint *)((int)piVar1 + iVar2 + 0xc) & uVar3) == 0) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    return &DAT_009bda42;
  }
  __CxxThrowException_8(0,0);
  uVar3 = *(uint *)(extraout_ECX + 8) | 2;
  if (*(int *)(extraout_ECX + 0x28) == 0) {
    uVar3 = *(uint *)(extraout_ECX + 8) | 6;
  }
  uVar3 = FUN_0086f100(uVar3,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return (undefined *)(uVar3 & 0xffffff00);
}



// --- FUN_009bda80 @ 009bda80 (97 bytes) ---

undefined4 * __thiscall FUN_009bda80(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ad38;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = param_2;
  if (*(int *)(*(int *)(*param_2 + 4) + 0x28 + (int)param_2) != 0) {
    FUN_00a3204c();
  }
  local_8 = 0;
  uVar1 = FUN_009bd8f0(param_3);
  *(undefined1 *)(param_1 + 1) = uVar1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009bdaf0 @ 009bdaf0 (30 bytes) ---

undefined4 __thiscall FUN_009bdaf0(undefined4 param_1,byte param_2)

{
  FUN_009bc320();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009bdb20 @ 009bdb20 (370 bytes) ---

int * FUN_009bdb20(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *local_28;
  char local_24;
  undefined1 local_20 [4];
  uint local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ad60;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffcc;
  local_1c = 0;
  local_15 = '\0';
  ExceptionList = &local_10;
  FUN_009bda80(param_1,0);
  local_8 = 0;
  uVar6 = 0;
  if (local_24 != '\0') {
    uVar2 = FUN_0086c840(local_20);
    local_8._0_1_ = 1;
    iVar3 = FUN_0086f950(uVar2);
    local_8._0_1_ = 0;
    FUN_0086c7c0();
    FUN_00409310(0,0xffffffff);
    uVar5 = *(uint *)((int)param_1 + *(int *)(*param_1 + 4) + 0x18);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (((int)uVar5 < 1) || (0xfffffffd < uVar5)) {
      uVar5 = 0xfffffffe;
    }
    piVar1 = *(int **)((int)param_1 + *(int *)(*param_1 + 4) + 0x28);
    if ((*(int *)piVar1[8] == 0) || (*(int *)piVar1[0xc] < 1)) {
      uVar4 = (**(code **)(*piVar1 + 0x10))();
    }
    else {
      uVar4 = (uint)**(byte **)piVar1[8];
    }
    for (; uVar6 = local_1c, uVar5 != 0; uVar5 = uVar5 - 1) {
      if (uVar4 == 0xffffffff) {
        local_1c = local_1c | 1;
        uVar6 = local_1c;
        break;
      }
      if ((*(byte *)(*(int *)(iVar3 + 0x10) + (uVar4 & 0xff) * 2) & 0x48) != 0) break;
      FUN_0065b4a0(1,uVar4);
      local_15 = '\x01';
      uVar4 = FUN_009bd6c0();
    }
  }
  local_8 = 0;
  *(undefined4 *)((int)param_1 + *(int *)(*param_1 + 4) + 0x18) = 0;
  if (local_15 == '\0') {
    uVar6 = uVar6 | 2;
  }
  if (uVar6 != 0) {
    uVar6 = *(uint *)((int)param_1 + *(int *)(*param_1 + 4) + 8) | uVar6;
    if (*(int *)((int)param_1 + *(int *)(*param_1 + 4) + 0x28) == 0) {
      uVar6 = uVar6 | 4;
    }
    FUN_0086f100(uVar6,0);
  }
  local_8 = 0xffffffff;
  if (*(int *)(*(int *)(*local_28 + 4) + 0x28 + (int)local_28) != 0) {
    FUN_00a32055();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@009bdc92 @ 009bdc92 (59 bytes) ---

undefined * Catch_All_009bdc92(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;
  uint uVar5;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  iVar2 = *(int *)(*piVar1 + 4);
  uVar5 = *(uint *)((int)piVar1 + iVar2 + 8) & 0x17 | 4;
  *(uint *)((int)piVar1 + iVar2 + 8) = uVar5;
  if ((*(uint *)((int)piVar1 + iVar2 + 0xc) & uVar5) == 0) {
    *(undefined4 *)(unaff_EBP + -4) = 0;
    return &DAT_009bdcc3;
  }
  __CxxThrowException_8(0,0);
  pcVar3 = (code *)swi(3);
  puVar4 = (undefined *)(*pcVar3)();
  return puVar4;
}



// --- FUN_009bdce0 @ 009bdce0 (43 bytes) ---

void __thiscall FUN_009bdce0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_009bd7f0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_009bdd10 @ 009bdd10 (70 bytes) ---

void FUN_009bdd10(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 != param_2) {
    do {
      if (*(int *)(iVar1 + 4) != 0) {
        FUN_00a348f0(*(int *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),iVar1,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar1 + 4));
      }
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar1 = iVar1 + 0x14;
    } while (iVar1 != param_2);
  }
  return;
}



// --- FUN_009bdd60 @ 009bdd60 (64 bytes) ---

void __fastcall FUN_009bdd60(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_009bdd10(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_009bddb0 @ 009bddb0 (104 bytes) ---

void __fastcall FUN_009bddb0(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00a348f0(*(int *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),param_1 + 0x14,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_009bdd10(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_1 + 4,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_009bde20 @ 009bde20 (51 bytes) ---

undefined4 __thiscall FUN_009bde20(int *param_1,short param_2,int param_3,char param_4,char param_5)

{
  if ((((param_2 == (short)param_1[1]) && (param_3 == *param_1)) &&
      (*(char *)((int)param_1 + 6) == param_4)) && (*(char *)((int)param_1 + 7) == param_5)) {
    return 1;
  }
  return 0;
}



