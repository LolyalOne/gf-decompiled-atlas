// === GrandFantasia.exe FULL DECOMPILE batch_0474.c (funcs 18921..18960 / 52225) ===

// --- FUN_00907d90 @ 00907d90 (284 bytes) ---

undefined4 __thiscall FUN_00907d90(int *param_1,int *param_2)

{
  int iVar1;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14ec0;
  local_10 = ExceptionList;
  iVar1 = *param_2;
  if (iVar1 == 0x15c) {
    iVar1 = param_2[1];
    if (param_1[0x31] != *(int *)(iVar1 + 0x18)) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_00a25656(iVar1 + 0x1c);
    local_8 = 0;
    (**(code **)(*param_1 + 0xc0))(local_30,*(undefined4 *)(iVar1 + 0x14),0xffffffff);
    if (*(int *)(iVar1 + 0x10) != -1) {
      param_1[0x30] = *(int *)(iVar1 + 0x10);
    }
    (**(code **)(*param_1 + 0xc4))();
  }
  else {
    if (iVar1 != 0x15d) {
      if (iVar1 != 0x3ea) {
        return 1;
      }
      ExceptionList = &local_10;
      FUN_009bca80(param_1,0);
      ExceptionList = local_10;
      return 1;
    }
    iVar1 = param_2[1];
    if (param_1[0x31] != *(int *)(iVar1 + 0x14)) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_00a25656(iVar1 + 0x1c);
    local_8 = 1;
    (**(code **)(*param_1 + 0xc0))
              (local_20,*(undefined4 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0x18));
    (**(code **)(*param_1 + 0xc4))();
  }
  local_8 = 0xffffffff;
  FUN_00a25670();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00907eb0 @ 00907eb0 (88 bytes) ---

int __fastcall FUN_00907eb0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = (**(code **)(*param_1 + 4))();
  if (((cVar1 == '\0') && (*(short *)((int)param_1 + 0x4a) != 0)) &&
     (*(short *)((int)param_1 + 0x4a) != 7)) {
    FUN_00605bf0();
    iVar2 = FUN_00621aa0();
    iVar4 = param_1[0xc];
    iVar3 = FUN_008c2050((short)param_1[0x12]);
    iVar4 = param_1[0xb] - *(int *)(iVar3 + 4) * (iVar2 - iVar4);
    if (iVar4 < param_1[0x14]) {
      return param_1[0x14];
    }
  }
  else {
    iVar4 = param_1[0xb];
  }
  return iVar4;
}



// --- FUN_00907f10 @ 00907f10 (310 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00907f10(int *param_1,ushort param_2)

{
  int iVar1;
  float10 fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 fVar7;
  undefined4 local_c;
  
  cVar3 = (**(code **)(*param_1 + 4))();
  if ((((cVar3 == '\0') && (*(short *)((int)param_1 + 0x4a) != 0)) &&
      (*(short *)((int)param_1 + 0x4a) != 7)) && (param_2 != 0)) {
    FUN_00605bf0();
    FUN_00621aa0();
    FUN_00605bf0();
    FUN_00621aa0();
    iVar4 = FUN_004dcc30();
    iVar1 = param_1[10];
    piVar5 = (int *)FUN_008c2050(param_2 - 1);
    fVar6 = (float10)(*piVar5 + 1);
    _param_2 = iVar4 + iVar1;
    if (fVar6 < (float10)(iVar4 + iVar1)) {
      _param_2 = FUN_004dcc30();
      fVar6 = extraout_ST0;
    }
    fVar6 = fVar6 - (float10)_param_2;
    if (param_1[0x13] != 0) {
      fVar6 = fVar6 / (((float10)param_1[0x13] + (float10)_DAT_00c9c660) * (float10)_DAT_00c9c658);
    }
    fVar2 = (float10)0;
    fVar7 = fVar2;
    if (((NAN(fVar2) ||
         NAN((float10)*(double *)(&DAT_00ca92c8 + *(short *)((int)param_1 + 0x4a) * 8))) ==
         (fVar2 == (float10)*(double *)(&DAT_00ca92c8 + *(short *)((int)param_1 + 0x4a) * 8))) &&
       (fVar7 = fVar6 / (float10)*(double *)(&DAT_00ca92c8 + *(short *)((int)param_1 + 0x4a) * 8),
       fVar7 < fVar2 != (fVar7 == fVar2))) {
      fVar7 = fVar2;
    }
    local_c = (undefined4)(longlong)ROUND(fVar7);
    return local_c;
  }
  return 0;
}



// --- FUN_00908050 @ 00908050 (191 bytes) ---

void __thiscall FUN_00908050(int *param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  uint local_8;
  
  if (param_2 < 0x11) {
    uVar3 = (uint)param_2;
    if ((param_1[0x33] == 0) || ((uint)((param_1[0x34] - param_1[0x33]) / 0xc) <= uVar3)) {
      FUN_004dd294();
    }
    if ((*(short *)(param_1[0x33] + uVar3 * 0xc) != -1) &&
       (iVar2 = FUN_008e4960(uVar3), *(int *)(iVar2 + 8) != 0)) {
      *(ushort *)(param_1 + 0x36) = param_2;
      cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb5);
      if (cVar1 != '\0') {
        local_8 = (uint)*(ushort *)(param_1 + 0x36);
        local_c = 0x15c;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xb5,&local_c);
      }
      (**(code **)(*param_1 + 0xc4))();
    }
  }
  return;
}



// --- FUN_00908110 @ 00908110 (191 bytes) ---

void __thiscall FUN_00908110(int *param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  uint local_8;
  
  if (param_2 < 0x11) {
    uVar3 = (uint)param_2;
    if ((param_1[0x33] == 0) || ((uint)((param_1[0x34] - param_1[0x33]) / 0xc) <= uVar3)) {
      FUN_004dd294();
    }
    if ((*(short *)(param_1[0x33] + uVar3 * 0xc) != -1) &&
       (iVar2 = FUN_008e4960(uVar3), *(int *)(iVar2 + 8) != 0)) {
      *(ushort *)(param_1 + 0x36) = param_2;
      cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xb5);
      if (cVar1 != '\0') {
        local_8 = (uint)*(ushort *)(param_1 + 0x36);
        local_c = 0x15c;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xb5,&local_c);
      }
      (**(code **)(*param_1 + 0xc4))();
    }
  }
  return;
}



// --- FUN_009081d0 @ 009081d0 (425 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_009081d0(int *param_1)

{
  ushort uVar1;
  int iVar2;
  double dVar3;
  char cVar4;
  short *psVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  double local_14;
  int iStack_8;
  
  cVar4 = (**(code **)(*param_1 + 4))();
  if (((cVar4 == '\0') && (*(short *)((int)param_1 + 0x4a) != 0)) &&
     (*(short *)((int)param_1 + 0x4a) != 7)) {
    FUN_00605bf0();
    FUN_00621aa0();
    psVar5 = (short *)FUN_00907040((short)param_1[0x12]);
    iVar2 = param_1[0x13];
    if (*psVar5 == 1) {
      FUN_00605bf0();
      FUN_00621aa0();
      iStack_8 = FUN_004dcc30();
      iStack_8 = param_1[10] - iStack_8;
      fVar6 = extraout_ST0;
    }
    else {
      FUN_00605bf0();
      FUN_00621aa0();
      iStack_8 = FUN_004dcc30();
      iStack_8 = iStack_8 + param_1[10];
      fVar6 = extraout_ST0_00;
    }
    uVar1 = *(ushort *)(param_1 + 0x12);
    fVar7 = (float10)(*(int *)((short)(uVar1 >> 2) * 0x34 + 0x48 + param_1[0xd]) * 4);
    if (fVar7 < (float10)iStack_8) {
      iStack_8 = FUN_004dcc30();
      fVar7 = extraout_ST0_01;
      fVar6 = extraout_ST1;
    }
    fVar7 = fVar7 - (float10)iStack_8;
    if (iVar2 != 0) {
      fVar7 = fVar7 / fVar6;
    }
    local_14 = (double)fVar7;
    psVar5 = (short *)FUN_00907040(uVar1);
    if (*psVar5 == 1) {
      local_14 = local_14 + local_14;
    }
    dVar3 = 0.0;
    if ((NAN(*(double *)(&DAT_00ca92c8 + *(short *)((int)param_1 + 0x4a) * 8)) ==
         (*(double *)(&DAT_00ca92c8 + *(short *)((int)param_1 + 0x4a) * 8) == 0.0)) &&
       (dVar3 = local_14 / *(double *)(&DAT_00ca92c8 + *(short *)((int)param_1 + 0x4a) * 8),
       dVar3 < 0.0 != (dVar3 == 0.0))) {
      dVar3 = 0.0;
    }
    local_14._0_4_ = (undefined4)(longlong)ROUND(dVar3);
    return local_14._0_4_;
  }
  return 0;
}



// --- FUN_00908380 @ 00908380 (334 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009084a0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00908380(int param_1)

{
  int *piVar1;
  ushort uVar2;
  double dVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  double local_1c;
  double local_14;
  
  iVar4 = (short)(*(ushort *)(param_1 + 0x48) >> 2) * 0x34 + *(int *)(param_1 + 0x34);
  local_1c = (double)(*(int *)(iVar4 + 0x48) * 4);
  local_14 = (double)*(int *)(param_1 + 0x28);
  if (*(ushort *)(param_1 + 0x48) >> 2 != 0) {
    dVar3 = (double)(*(int *)(iVar4 + 0x14) * 4);
    local_1c = local_1c - dVar3;
    local_14 = local_14 - dVar3;
  }
  FUN_00605bf0();
  iVar4 = FUN_00621aa0();
  iVar4 = iVar4 - *(int *)(param_1 + 0x30);
  fVar5 = (float10)iVar4;
  if (iVar4 < 0) {
    fVar5 = fVar5 + (float10)_DAT_00c45500;
  }
  uVar2 = *(ushort *)(param_1 + 0x48);
  piVar1 = (int *)(DAT_00d777a4 + 0xcc);
  if ((*(int *)(DAT_00d777a4 + 0xcc) == 0) ||
     ((uint)((*(int *)(DAT_00d777a4 + 0xd0) - *(int *)(DAT_00d777a4 + 0xcc)) / 0xc) <= (uint)uVar2))
  {
    FUN_004dd294();
    fVar5 = (float10)(double)fVar5;
  }
  if (*(short *)(*piVar1 + (uint)uVar2 * 0xc) == 1) {
    fVar5 = fVar5 * (float10)DAT_00c5df40;
  }
  fVar5 = (((float10)*(int *)(param_1 + 0x4c) + (float10)_DAT_00c9c660) * (float10)_DAT_00c9c658 *
           (float10)*(double *)(&DAT_00ca92c8 + *(short *)(param_1 + 0x4a) * 8) * fVar5 +
          (float10)local_14) / ((float10)local_1c * (float10)_DAT_00c9c620);
  fVar6 = (float10)_PTR_00c9c618;
  if (fVar6 < fVar5 != (NAN(fVar6) || NAN(fVar5))) {
    fVar5 = fVar6;
  }
  fVar6 = (float10)(ushort)((*(ushort *)(param_1 + 0x48) & 3) + 1) * (float10)_DAT_00ca93a0;
  if (fVar6 < fVar5 != (fVar6 == fVar5)) {
    return fVar6 - (float10)_DAT_00c9c620;
  }
  return fVar5;
}



// --- FUN_009084d0 @ 009084d0 (183 bytes) ---

void __thiscall FUN_009084d0(int param_1,ushort param_2)

{
  int iVar1;
  char cVar2;
  short *psVar3;
  int iVar4;
  undefined4 local_c;
  uint local_8;
  
  if (param_2 < 0x11) {
    if ((*(int *)(param_1 + 0xcc) == 0) ||
       (iVar4 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc), iVar1 = iVar4 >> 0x1f,
       iVar4 / 0xc + iVar1 == iVar1)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + 8);
    if (iVar1 != 0) {
      if (param_2 == *(ushort *)(iVar1 + 0x48)) {
        param_2 = 0;
      }
      else {
        psVar3 = (short *)FUN_008e4960(param_2);
        if (*psVar3 == -1) {
          return;
        }
        psVar3 = (short *)FUN_008e4960(param_2);
        if (*psVar3 == 0) {
          return;
        }
      }
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb7);
      if (cVar2 != '\0') {
        local_8 = (uint)param_2;
        local_c = 0x15c;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xb7,&local_c);
      }
    }
  }
  return;
}



// --- FUN_00908590 @ 00908590 (183 bytes) ---

void __thiscall FUN_00908590(int param_1,ushort param_2)

{
  int iVar1;
  char cVar2;
  short *psVar3;
  int iVar4;
  undefined4 local_c;
  uint local_8;
  
  if (param_2 < 0x11) {
    if ((*(int *)(param_1 + 0xcc) == 0) ||
       (iVar4 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc), iVar1 = iVar4 >> 0x1f,
       iVar4 / 0xc + iVar1 == iVar1)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + 8);
    if (iVar1 != 0) {
      if (param_2 == *(ushort *)(iVar1 + 0x48)) {
        param_2 = 0;
      }
      else {
        psVar3 = (short *)FUN_008e4960(param_2);
        if (*psVar3 == -1) {
          return;
        }
        psVar3 = (short *)FUN_008e4960(param_2);
        if (*psVar3 == 0) {
          return;
        }
      }
      cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xb7);
      if (cVar2 != '\0') {
        local_8 = (uint)param_2;
        local_c = 0x15c;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xb7,&local_c);
      }
    }
  }
  return;
}



// --- FUN_00908650 @ 00908650 (191 bytes) ---

void __thiscall FUN_00908650(int *param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  uint local_8;
  
  if (param_2 < 0x11) {
    uVar3 = (uint)param_2;
    if ((param_1[0x33] == 0) || ((uint)((param_1[0x34] - param_1[0x33]) / 0xc) <= uVar3)) {
      FUN_004dd294();
    }
    if ((*(short *)(param_1[0x33] + uVar3 * 0xc) != -1) &&
       (iVar2 = FUN_008e4960(uVar3), *(int *)(iVar2 + 8) != 0)) {
      *(ushort *)(param_1 + 0x36) = param_2;
      cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xc2);
      if (cVar1 != '\0') {
        local_8 = (uint)*(ushort *)(param_1 + 0x36);
        local_c = 0x15c;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc2,&local_c);
      }
      (**(code **)(*param_1 + 0xc4))();
    }
  }
  return;
}



// --- FUN_00908710 @ 00908710 (191 bytes) ---

void __thiscall FUN_00908710(int *param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  uint local_8;
  
  if (param_2 < 0x11) {
    uVar3 = (uint)param_2;
    if ((param_1[0x33] == 0) || ((uint)((param_1[0x34] - param_1[0x33]) / 0xc) <= uVar3)) {
      FUN_004dd294();
    }
    if ((*(short *)(param_1[0x33] + uVar3 * 0xc) != -1) &&
       (iVar2 = FUN_008e4960(uVar3), *(int *)(iVar2 + 8) != 0)) {
      *(ushort *)(param_1 + 0x36) = param_2;
      cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xc2);
      if (cVar1 != '\0') {
        local_8 = (uint)*(ushort *)(param_1 + 0x36);
        local_c = 0x15c;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc2,&local_c);
      }
      (**(code **)(*param_1 + 0xc4))();
    }
  }
  return;
}



// --- FUN_009087d0 @ 009087d0 (191 bytes) ---

void __thiscall FUN_009087d0(int *param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  uint local_8;
  
  if (param_2 < 0x11) {
    uVar3 = (uint)param_2;
    if ((param_1[0x33] == 0) || ((uint)((param_1[0x34] - param_1[0x33]) / 0xc) <= uVar3)) {
      FUN_004dd294();
    }
    if ((*(short *)(param_1[0x33] + uVar3 * 0xc) != -1) &&
       (iVar2 = FUN_008e4960(uVar3), *(int *)(iVar2 + 8) != 0)) {
      *(ushort *)(param_1 + 0x36) = param_2;
      cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xc3);
      if (cVar1 != '\0') {
        local_8 = (uint)*(ushort *)(param_1 + 0x36);
        local_c = 0x15c;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc3,&local_c);
      }
      (**(code **)(*param_1 + 0xc4))();
    }
  }
  return;
}



// --- FUN_00908890 @ 00908890 (191 bytes) ---

void __thiscall FUN_00908890(int *param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  uint local_8;
  
  if (param_2 < 0x11) {
    uVar3 = (uint)param_2;
    if ((param_1[0x33] == 0) || ((uint)((param_1[0x34] - param_1[0x33]) / 0xc) <= uVar3)) {
      FUN_004dd294();
    }
    if ((*(short *)(param_1[0x33] + uVar3 * 0xc) != -1) &&
       (iVar2 = FUN_008e4960(uVar3), *(int *)(iVar2 + 8) != 0)) {
      *(ushort *)(param_1 + 0x36) = param_2;
      cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xc3);
      if (cVar1 != '\0') {
        local_8 = (uint)*(ushort *)(param_1 + 0x36);
        local_c = 0x15c;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc3,&local_c);
      }
      (**(code **)(*param_1 + 0xc4))();
    }
  }
  return;
}



// --- FUN_00908950 @ 00908950 (2468 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00908950(int param_1)

{
  int iVar1;
  ushort uVar2;
  undefined2 uVar3;
  DWORD DVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  DWORD DVar8;
  DWORD DVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  int *local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14efa;
  local_10 = ExceptionList;
  uVar2 = *(ushort *)(param_1 + 0xd8);
  ExceptionList = &local_10;
  if (uVar2 < 0x10) {
    if ((*(int *)(param_1 + 0xcc) == 0) ||
       (ExceptionList = &local_10,
       (uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= (uint)uVar2)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0xcc) + 8 + (uint)uVar2 * 0xc) != 0) goto LAB_00908a1f;
  }
  uVar12 = 0;
  *(undefined2 *)(param_1 + 0xd8) = 0x10;
  iVar11 = 0;
  do {
    if ((*(int *)(param_1 + 0xcc) == 0) ||
       ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar12)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0xcc) + 8 + iVar11) != 0) {
      *(short *)(param_1 + 0xd8) = (short)uVar12;
      break;
    }
    iVar11 = iVar11 + 0xc;
    uVar12 = uVar12 + 1;
  } while (iVar11 < 0xc0);
LAB_00908a1f:
  local_18 = 0;
  local_14 = 0;
  do {
    uVar12 = local_18;
    if (*(int *)(param_1 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CSlot::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      iVar11 = local_18 + 40000;
      uVar5 = FUN_009c0700(iVar11);
      iVar6 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
      *(int *)(param_1 + 0xb8) = iVar6;
      if (iVar6 == 0) {
        FUN_009bfc70("..\\IsleFarmWnd.cpp",iVar11);
      }
      if (*(int *)(param_1 + 0xb8) != 0) {
        FUN_009c3970(uVar12 == *(ushort *)(param_1 + 0xd8),
                     (uint)(uVar12 == *(ushort *)(param_1 + 0xd8)) * 2 + -1);
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar12)) {
          FUN_004dd294();
        }
        iVar6 = local_14;
        iVar11 = *(int *)(param_1 + 0xcc);
        if (*(int *)(local_14 + 8 + iVar11) == 0) {
          if ((iVar11 == 0) || ((uint)((*(int *)(param_1 + 0xd0) - iVar11) / 0xc) <= uVar12)) {
            FUN_004dd294();
          }
          if (*(short *)(iVar6 + *(int *)(param_1 + 0xcc)) == -1) {
            FUN_009ecf20(0xf);
            local_1c = FUN_00455150("normal097.dds");
            local_8 = 0;
            iVar6 = FUN_009bbd10(&local_1c,1);
            iVar11 = local_1c;
            local_8 = 0xffffffff;
            if (local_1c != 0) {
              uVar3 = *(undefined2 *)(local_1c + -2);
              piVar7 = (int *)(local_1c + -8);
              LOCK();
              iVar1 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar1 == 2) {
                local_18 = GetCurrentThreadId();
                do {
                  DVar8 = 0;
                  LOCK();
                  DVar9 = local_18;
                  if (DAT_00d5a270 != 0) {
                    DVar8 = DAT_00d5a270;
                    DVar9 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = DVar9;
                  UNLOCK();
                } while (DVar8 != 0);
                FUN_00455030(iVar11,uVar3);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar6 != 0) {
              FUN_009c4920(iVar6);
              uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 1;
              (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
              local_8 = 0xffffffff;
              FUN_009d79a0();
            }
            FUN_009ecf70(DAT_00d4499c);
            goto LAB_00908e35;
          }
          FUN_009ecf20(0xd);
          local_20 = FUN_00455150("Slot32.dds");
          local_8 = 2;
          iVar6 = FUN_009bbd10(&local_20,1);
          iVar11 = local_20;
          local_8 = 0xffffffff;
          if (local_20 != 0) {
            uVar3 = *(undefined2 *)(local_20 + -2);
            piVar7 = (int *)(local_20 + -8);
            LOCK();
            iVar1 = *piVar7;
            *piVar7 = *piVar7 + -1;
            UNLOCK();
            if (iVar1 == 2) {
              DVar8 = GetCurrentThreadId();
              do {
                DVar9 = 0;
                LOCK();
                DVar4 = DVar8;
                if (DAT_00d5a270 != 0) {
                  DVar9 = DAT_00d5a270;
                  DVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar4;
                UNLOCK();
              } while (DVar9 != 0);
              FUN_00455030(iVar11,uVar3);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar6 != 0) {
            FUN_009c4920(iVar6);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 3;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
            goto LAB_00908e17;
          }
        }
        else {
          if ((iVar11 == 0) || ((uint)((*(int *)(param_1 + 0xd0) - iVar11) / 0xc) <= uVar12)) {
            FUN_004dd294();
          }
          iVar11 = *(int *)(*(int *)(param_1 + 0xcc) + 8 + local_14);
          FUN_009ecf20(0xe);
          iVar11 = *(short *)(iVar11 + 0x48) * 0x34 + 0x2c + *(int *)(iVar11 + 0x34);
          if (*(uint *)(iVar11 + 0x18) < 0x10) {
            iVar11 = iVar11 + 4;
          }
          else {
            iVar11 = *(int *)(iVar11 + 4);
          }
          uVar5 = FUN_004fea80("%s.dds",iVar11);
          local_24 = (int *)FUN_00455150(uVar5);
          local_8 = 4;
          iVar11 = FUN_009bbd10(&local_24,1);
          piVar7 = local_24;
          local_8 = 0xffffffff;
          if (local_24 != (int *)0x0) {
            uVar3 = *(undefined2 *)((int)local_24 + -2);
            piVar10 = local_24 + -2;
            LOCK();
            iVar6 = *piVar10;
            *piVar10 = *piVar10 + -1;
            UNLOCK();
            if (iVar6 == 2) {
              DVar8 = GetCurrentThreadId();
              do {
                DVar9 = 0;
                LOCK();
                DVar4 = DVar8;
                if (DAT_00d5a270 != 0) {
                  DVar9 = DAT_00d5a270;
                  DVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar4;
                UNLOCK();
              } while (DVar9 != 0);
              FUN_00455030(piVar7,uVar3);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar11 != 0) {
            FUN_009c4920(iVar11);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 5;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
LAB_00908e17:
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        uVar12 = local_18;
      }
    }
LAB_00908e35:
    local_14 = local_14 + 0xc;
    local_18 = uVar12 + 1;
    if (0xbf < local_14) {
      uVar2 = *(ushort *)(param_1 + 0xd8);
      if (uVar2 < 0x10) {
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= (uint)uVar2)) {
          FUN_004dd294();
        }
        piVar7 = *(int **)(*(int *)(param_1 + 0xcc) + 8 + (uint)uVar2 * 0xc);
        local_24 = piVar7;
        if (piVar7 != (int *)0x0) {
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(22000);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",22000);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x18))((short)piVar7[2]);
              if (iVar11 == 0) {
                (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
              }
              else {
                if (*(uint *)(iVar11 + 0xa0) < 0x10) {
                  iVar11 = iVar11 + 0x8c;
                }
                else {
                  iVar11 = *(int *)(iVar11 + 0x8c);
                }
                (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar11,DAT_00d44290,1);
              }
            }
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(0x55f1);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f1);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              if ((uint)piVar7[9] < 0x10) {
                piVar10 = piVar7 + 4;
              }
              else {
                piVar10 = (int *)piVar7[4];
              }
              (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(piVar10,DAT_00d44290,1);
            }
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(0x55f2);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f2);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              iVar11 = **(int **)(param_1 + 0xa8);
              uVar5 = FUN_004fea80("%ld/%ld",(short)piVar7[0x12] + 1,
                                   *(char *)(piVar7[0xd] + 0x26) + 1,DAT_00d44290,1);
              (**(code **)(iVar11 + 0x48))(uVar5);
            }
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(0x55f3);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f3);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              (**(code **)(*piVar7 + 0xc))();
              iVar11 = **(int **)(param_1 + 0xa8);
              iVar6 = FUN_004dcc30(DAT_00d44290,1);
              uVar5 = FUN_004dcc30(iVar6 % 100);
              uVar5 = FUN_004fea80("%ld.%ld%%",uVar5);
              (**(code **)(iVar11 + 0x48))(uVar5);
            }
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(0x55f4);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f4);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              iVar6 = (**(code **)(*piVar7 + 0x10))();
              iVar11 = **(int **)(param_1 + 0xa8);
              uVar5 = FUN_004fea80("%ld.%ld%%",iVar6 / 10000,(iVar6 % 10000) / 100,DAT_00d44290,1);
              (**(code **)(iVar11 + 0x48))(uVar5);
              piVar7 = local_24;
            }
          }
          if (*(int *)(param_1 + 4) == 0) {
            ExceptionList = local_10;
            return;
          }
          uVar16 = 0;
          pTVar15 = &CText::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar5 = FUN_009c0700(0x55f5);
          iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
          *(int *)(param_1 + 0xa8) = iVar11;
          if (iVar11 == 0) {
            FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f5);
          }
          if (*(int *)(param_1 + 0xa8) == 0) {
            ExceptionList = local_10;
            return;
          }
          iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(*(short *)((int)piVar7 + 0x4a) + 0x2efa);
          if (*(uint *)(iVar11 + 0x18) < 0x10) {
            iVar11 = iVar11 + 4;
          }
          else {
            iVar11 = *(int *)(iVar11 + 4);
          }
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar11,DAT_00d44290,1);
          ExceptionList = local_10;
          return;
        }
      }
      iVar11 = 22000;
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar16 = 0;
          pTVar15 = &CText::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar5 = FUN_009c0700(iVar11);
          iVar6 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
          *(int *)(param_1 + 0xa8) = iVar6;
          if (iVar6 == 0) {
            FUN_009bfc70("..\\IsleFarmWnd.cpp",iVar11);
          }
          if (*(int *)(param_1 + 0xa8) != 0) {
            (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < 0x55f6);
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00909310 @ 00909310 (413 bytes) ---

void __fastcall FUN_00909310(int param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  uVar2 = *(ushort *)(param_1 + 0xd8);
  if (uVar2 < 0x10) {
    if ((*(int *)(param_1 + 0xcc) == 0) ||
       ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= (uint)uVar2)) {
      FUN_004dd294();
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0xcc) + 8 + (uint)uVar2 * 0xc);
    if (piVar3 != (int *)0x0) {
      puVar1 = (undefined4 *)(param_1 + 0xa8);
      cVar4 = FUN_006d6e20(puVar1,0x55f3,"..\\IsleFarmWnd.cpp");
      if (cVar4 != '\0') {
        (**(code **)(*piVar3 + 0xc))();
        iVar7 = *(int *)*puVar1;
        iVar5 = FUN_004dcc30(DAT_00d44290,1);
        uVar6 = FUN_004dcc30(iVar5 % 100);
        uVar6 = FUN_004fea80("%ld.%ld%%",uVar6);
        (**(code **)(iVar7 + 0x48))(uVar6);
      }
      cVar4 = FUN_006d6e20(puVar1,0x55f4,"..\\IsleFarmWnd.cpp");
      if (cVar4 != '\0') {
        iVar5 = (**(code **)(*piVar3 + 0x10))();
        iVar7 = *(int *)*puVar1;
        uVar6 = FUN_004fea80("%ld.%ld%%",iVar5 / 10000,(iVar5 % 10000) / 100,DAT_00d44290,1);
        (**(code **)(iVar7 + 0x48))(uVar6);
      }
      cVar4 = FUN_006d6e20(puVar1,0x55f5,"..\\IsleFarmWnd.cpp");
      if (cVar4 != '\0') {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(*(short *)((int)piVar3 + 0x4a) + 0x2efa);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        (**(code **)(*(int *)*puVar1 + 0x48))(iVar7,DAT_00d44290,1);
      }
    }
  }
  return;
}



// --- FUN_009094b0 @ 009094b0 (248 bytes) ---

undefined4 __thiscall FUN_009094b0(int param_1,ushort param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (0xf < param_2) {
    return 0;
  }
  uVar2 = (uint)param_2;
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar2)) {
    FUN_004dd294();
  }
  if (*(short *)(*(int *)(param_1 + 0xcc) + uVar2 * 0xc) == -1) {
    return 0;
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_3 + 0x5c));
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb4) == 0xb)) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined4 *)(param_3 + 0x5c));
    if ((iVar1 != 0) &&
       ((*(int *)(iVar1 + 0x20) == 2 && ((int)*(short *)(iVar1 + 0x24) <= (int)uVar2)))) {
      iVar1 = FUN_008e4960(uVar2);
      if (*(int *)(iVar1 + 8) == 0) {
        return 1;
      }
      local_8 = FUN_005f96d0(0x2f41);
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    }
  }
  return 0;
}



// --- FUN_009095b0 @ 009095b0 (2817 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00909fe1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009095b0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined4 uVar3;
  int *piVar4;
  DWORD DVar5;
  DWORD DVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int *local_8;
  
  local_8 = (int *)0xffffffff;
  puStack_c = &LAB_00c14f7d;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     (iVar11 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc), iVar9 = iVar11 >> 0x1f,
     ExceptionList = &local_10, iVar11 / 0xc + iVar9 == iVar9)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  local_14 = *(int **)(*(int *)(param_1 + 0xcc) + 8);
  local_1c = 0;
  do {
    uVar12 = local_1c;
    if (*(int *)(param_1 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CSlot::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      iVar9 = local_1c + 40000;
      uVar3 = FUN_009c0700(iVar9);
      iVar11 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
      *(int *)(param_1 + 0xb8) = iVar11;
      if (iVar11 == 0) {
        FUN_009bfc70("..\\IsleFarmWnd.cpp",iVar9);
      }
      piVar4 = local_14;
      if (*(int *)(param_1 + 0xb8) != 0) {
        if ((local_14 == (int *)0x0) || (*(ushort *)(local_14 + 0x12) != uVar12)) {
          uVar13 = 0xffffffff;
          uVar3 = 0;
        }
        else {
          uVar13 = 1;
          uVar3 = 1;
        }
        FUN_009c3970(uVar3,uVar13);
        if (piVar4 == (int *)0x0) {
          FUN_009ecf20(0xf);
          local_2c = FUN_00455150("normal097.dds");
          local_8 = piVar4;
          iVar11 = FUN_009bbd10(&local_2c,1);
          iVar9 = local_2c;
          local_8 = (int *)0xffffffff;
          if (local_2c != 0) {
            local_18 = (uint)*(ushort *)(local_2c + -2);
            piVar4 = (int *)(local_2c + -8);
            LOCK();
            iVar1 = *piVar4;
            *piVar4 = *piVar4 + -1;
            UNLOCK();
            if (iVar1 == 2) {
              DVar5 = GetCurrentThreadId();
              do {
                DVar6 = 0;
                LOCK();
                DVar2 = DVar5;
                if (DAT_00d5a270 != 0) {
                  DVar6 = DAT_00d5a270;
                  DVar2 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar2;
                UNLOCK();
              } while (DVar6 != 0);
              FUN_00455030(iVar9,local_18);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar11 != 0) {
            FUN_009c4920(iVar11);
            uVar3 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = (int *)0x1;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar3);
            local_8 = (int *)0xffffffff;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          uVar12 = local_1c;
        }
        else {
          uVar7 = FUN_0090e4d0();
          if ((int)uVar12 < (int)(uVar7 & 0xffff)) {
            if (*(ushort *)(piVar4 + 0x12) == uVar12) {
              FUN_009ecf20(0xe);
              iVar9 = ((int)(uVar12 + ((int)uVar12 >> 0x1f & 3U)) >> 2) * 0x34 + 0x2c + piVar4[0xd];
              if (*(uint *)(iVar9 + 0x18) < 0x10) {
                iVar9 = iVar9 + 4;
              }
              else {
                iVar9 = *(int *)(iVar9 + 4);
              }
              uVar3 = FUN_004fea80("%s.dds",iVar9);
              local_34 = FUN_00455150(uVar3);
              local_8 = (int *)0x4;
              iVar11 = FUN_009bbd10(&local_34,1);
              iVar9 = local_34;
              local_8 = (int *)0xffffffff;
              if (local_34 != 0) {
                local_18 = (uint)*(ushort *)(local_34 + -2);
                piVar4 = (int *)(local_34 + -8);
                LOCK();
                iVar1 = *piVar4;
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (iVar1 == 2) {
                  FUN_00401000();
                  FUN_00455030(iVar9,local_18);
                  LOCK();
                  DAT_00d5a270 = 0;
                  UNLOCK();
                }
              }
              if (iVar11 != 0) {
                FUN_009c4920(iVar11);
                uVar3 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                local_8 = (int *)0x5;
                (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar3);
                local_8 = (int *)0xffffffff;
                FUN_009d79a0();
              }
              FUN_009ecf70(DAT_00d4499c);
              uVar12 = local_1c;
            }
            else {
              psVar8 = (short *)FUN_008e4960(uVar12);
              if (*psVar8 == 1) {
                FUN_009ecf20(0xf);
                local_38 = FUN_00455150("normal099.dds");
                local_8 = (int *)0x6;
                iVar9 = FUN_009bbd10(&local_38,1);
                local_8 = (int *)0xffffffff;
                FUN_00401710();
                if (iVar9 != 0) {
                  FUN_009c4920(iVar9);
                  uVar3 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                  local_8 = (int *)0x7;
                  (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar3);
                  goto LAB_00909c07;
                }
              }
              else {
                psVar8 = (short *)FUN_008e4960(uVar12);
                if (*psVar8 == 2) {
                  FUN_009ecf20(0xf);
                  local_30 = FUN_00455150("normal100.dds");
                  local_8 = (int *)0x8;
                  iVar9 = FUN_009bbd10(&local_30,1);
                  local_8 = (int *)0xffffffff;
                  FUN_00401710();
                  if (iVar9 != 0) {
                    FUN_009c4920(iVar9);
                    uVar3 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                    local_8 = (int *)0x9;
                    (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar3);
                    goto LAB_00909c07;
                  }
                }
                else {
                  psVar8 = (short *)FUN_008e4960(uVar12);
                  if (*psVar8 == 0) {
                    FUN_009ecf20(0xd);
                    local_28 = FUN_00455150("Slot32.dds");
                    local_8 = (int *)0xa;
                    iVar9 = FUN_009bbd10(&local_28,1);
                    local_8 = (int *)0xffffffff;
                    FUN_00401710();
                    if (iVar9 != 0) {
                      FUN_009c4920(iVar9);
                      uVar3 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                      local_8 = (int *)0xb;
                      (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar3);
LAB_00909c07:
                      local_8 = (int *)0xffffffff;
                      FUN_009d79a0();
                    }
                  }
                  else {
                    FUN_009ecf20(0xf);
                    local_20 = FUN_00455150("normal097.dds");
                    local_8 = (int *)0xc;
                    iVar9 = FUN_009bbd10(&local_20,1);
                    local_8 = (int *)0xffffffff;
                    FUN_00401710();
                    if (iVar9 != 0) {
                      FUN_009c4920(iVar9);
                      uVar3 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                      local_8 = (int *)0xd;
                      (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar3);
                      goto LAB_00909c07;
                    }
                  }
                }
              }
              FUN_009ecf70(DAT_00d4499c);
            }
          }
          else {
            FUN_009ecf20(0xf);
            local_24 = FUN_00455150("normal098.dds");
            local_8 = (int *)0x2;
            iVar11 = FUN_009bbd10(&local_24,1);
            iVar9 = local_24;
            local_8 = (int *)0xffffffff;
            if (local_24 != 0) {
              local_18 = (uint)*(ushort *)(local_24 + -2);
              piVar4 = (int *)(local_24 + -8);
              LOCK();
              iVar1 = *piVar4;
              *piVar4 = *piVar4 + -1;
              UNLOCK();
              if (iVar1 == 2) {
                FUN_00401000();
                FUN_00455030(iVar9,local_18);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar11 != 0) {
              FUN_009c4920(iVar11);
              uVar3 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = (int *)0x3;
              (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar3);
              local_8 = (int *)0xffffffff;
              FUN_009d79a0();
            }
            FUN_009ecf70(DAT_00d4499c);
            uVar12 = local_1c;
          }
        }
      }
    }
    piVar4 = local_14;
    local_1c = uVar12 + 1;
    if (0xf < (int)local_1c) {
      if (local_14 == (int *)0x0) {
        iVar9 = 22000;
        do {
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar3 = FUN_009c0700(iVar9);
            iVar11 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",iVar9);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < 0x55f6);
      }
      else {
        if (*(int *)(param_1 + 4) != 0) {
          uVar16 = 0;
          pTVar15 = &CText::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar3 = FUN_009c0700(22000);
          iVar9 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
          *(int *)(param_1 + 0xa8) = iVar9;
          if (iVar9 == 0) {
            FUN_009bfc70("..\\IsleFarmWnd.cpp",22000);
          }
          if (*(int *)(param_1 + 0xa8) != 0) {
            iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x18))((short)piVar4[2]);
            if (iVar9 == 0) {
              (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
            }
            else {
              if (*(uint *)(iVar9 + 0xa0) < 0x10) {
                iVar9 = iVar9 + 0x8c;
              }
              else {
                iVar9 = *(int *)(iVar9 + 0x8c);
              }
              (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar9,DAT_00d44290,1);
            }
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar16 = 0;
          pTVar15 = &CText::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar3 = FUN_009c0700(0x55f1);
          iVar9 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
          *(int *)(param_1 + 0xa8) = iVar9;
          if (iVar9 == 0) {
            FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f1);
          }
          if (*(int *)(param_1 + 0xa8) != 0) {
            if ((uint)piVar4[9] < 0x10) {
              piVar10 = piVar4 + 4;
            }
            else {
              piVar10 = (int *)piVar4[4];
            }
            (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(piVar10,DAT_00d44290,1);
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar16 = 0;
          pTVar15 = &CText::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar3 = FUN_009c0700(0x55f2);
          iVar9 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
          *(int *)(param_1 + 0xa8) = iVar9;
          if (iVar9 == 0) {
            FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f2);
          }
          if (*(int *)(param_1 + 0xa8) != 0) {
            iVar9 = **(int **)(param_1 + 0xa8);
            uVar3 = FUN_004fea80("%ld/%ld",(*(ushort *)(piVar4 + 0x12) >> 2) + 1,
                                 *(char *)(piVar4[0xd] + 0x26) + 1,DAT_00d44290,1);
            (**(code **)(iVar9 + 0x48))(uVar3);
            piVar4 = local_14;
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar16 = 0;
          pTVar15 = &CText::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar3 = FUN_009c0700(0x55f3);
          iVar9 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
          *(int *)(param_1 + 0xa8) = iVar9;
          if (iVar9 == 0) {
            FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f3);
          }
          if (*(int *)(param_1 + 0xa8) != 0) {
            (**(code **)(*local_14 + 0xc))();
            iVar9 = **(int **)(param_1 + 0xa8);
            iVar11 = FUN_004dcc30(DAT_00d44290,1);
            uVar3 = FUN_004dcc30(iVar11 % 100);
            uVar3 = FUN_004fea80("%ld.%ld%%",uVar3);
            (**(code **)(iVar9 + 0x48))(uVar3);
            piVar4 = local_14;
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar16 = 0;
          pTVar15 = &CText::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar3 = FUN_009c0700(0x55f4);
          iVar9 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
          *(int *)(param_1 + 0xa8) = iVar9;
          if (iVar9 == 0) {
            FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f4);
          }
          if (*(int *)(param_1 + 0xa8) != 0) {
            iVar11 = (**(code **)(*local_14 + 0x10))();
            iVar9 = **(int **)(param_1 + 0xa8);
            uVar3 = FUN_004fea80("%ld.%ld%%",iVar11 / 10000,(iVar11 % 10000) / 100,DAT_00d44290,1);
            (**(code **)(iVar9 + 0x48))(uVar3);
            piVar4 = local_14;
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar16 = 0;
          pTVar15 = &CText::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar3 = FUN_009c0700(0x55f5);
          iVar9 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
          *(int *)(param_1 + 0xa8) = iVar9;
          if (iVar9 == 0) {
            FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f5);
          }
          if (*(int *)(param_1 + 0xa8) != 0) {
            iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))((*(ushort *)(piVar4 + 0x12) & 3) + 0x2fa0);
            if (*(uint *)(iVar9 + 0x18) < 0x10) {
              iVar9 = iVar9 + 4;
            }
            else {
              iVar9 = *(int *)(iVar9 + 4);
            }
            (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar9,DAT_00d44290,1);
            ExceptionList = local_10;
            return;
          }
        }
      }
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_0090a0c0 @ 0090a0c0 (399 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0090a215) */

void __fastcall FUN_0090a0c0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     (iVar6 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc), iVar5 = iVar6 >> 0x1f,
     iVar6 / 0xc + iVar5 == iVar5)) {
    FUN_004dd294();
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0xcc) + 8);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)(param_1 + 0xa8);
    cVar3 = FUN_006d6e20(puVar1,0x55f3,"..\\IsleFarmWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*piVar2 + 0xc))();
      iVar5 = *(int *)*puVar1;
      iVar6 = FUN_004dcc30(DAT_00d44290,1);
      uVar4 = FUN_004dcc30(iVar6 % 100);
      uVar4 = FUN_004fea80("%ld.%ld%%",uVar4);
      (**(code **)(iVar5 + 0x48))(uVar4);
    }
    cVar3 = FUN_006d6e20(puVar1,0x55f4,"..\\IsleFarmWnd.cpp");
    if (cVar3 != '\0') {
      iVar6 = (**(code **)(*piVar2 + 0x10))();
      iVar5 = *(int *)*puVar1;
      uVar4 = FUN_004fea80("%ld.%ld%%",iVar6 / 10000,(iVar6 % 10000) / 100,DAT_00d44290,1);
      (**(code **)(iVar5 + 0x48))(uVar4);
    }
    cVar3 = FUN_006d6e20(puVar1,0x55f5,"..\\IsleFarmWnd.cpp");
    if (cVar3 != '\0') {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))((*(ushort *)(piVar2 + 0x12) & 3) + 0x2fa0);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      (**(code **)(*(int *)*puVar1 + 0x48))(iVar5,DAT_00d44290,1);
    }
  }
  return;
}



// --- FUN_0090a250 @ 0090a250 (185 bytes) ---

undefined4 FUN_0090a250(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c));
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb4) == 0xd)) {
    if (*(int *)(iVar1 + 0x184) == 0) {
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined4 *)(param_2 + 0x5c));
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) == 3)) {
        iVar1 = FUN_008e4960(0);
        if (*(int *)(iVar1 + 8) == 0) {
          return 1;
        }
        local_8 = FUN_005f96d0(0x30ac);
        local_c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      }
    }
    else {
      iVar1 = FUN_008e4960(0);
      if (*(int *)(iVar1 + 8) != 0) {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_0090a310 @ 0090a310 (2484 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0090a310(int param_1)

{
  int iVar1;
  ushort uVar2;
  undefined2 uVar3;
  DWORD DVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  DWORD DVar8;
  DWORD DVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  int *local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14fb7;
  local_10 = ExceptionList;
  uVar2 = *(ushort *)(param_1 + 0xd8);
  ExceptionList = &local_10;
  if (uVar2 < 0x10) {
    if ((*(int *)(param_1 + 0xcc) == 0) ||
       (ExceptionList = &local_10,
       (uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= (uint)uVar2)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0xcc) + 8 + (uint)uVar2 * 0xc) != 0) goto LAB_0090a3df;
  }
  uVar12 = 0;
  *(undefined2 *)(param_1 + 0xd8) = 0x10;
  iVar11 = 0;
  do {
    if ((*(int *)(param_1 + 0xcc) == 0) ||
       ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar12)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0xcc) + 8 + iVar11) != 0) {
      *(short *)(param_1 + 0xd8) = (short)uVar12;
      break;
    }
    iVar11 = iVar11 + 0xc;
    uVar12 = uVar12 + 1;
  } while (iVar11 < 0xc0);
LAB_0090a3df:
  local_18 = 0;
  local_14 = 0;
  do {
    uVar12 = local_18;
    if (*(int *)(param_1 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CSlot::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      iVar11 = local_18 + 40000;
      uVar5 = FUN_009c0700(iVar11);
      iVar6 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
      *(int *)(param_1 + 0xb8) = iVar6;
      if (iVar6 == 0) {
        FUN_009bfc70("..\\IsleFarmWnd.cpp",iVar11);
      }
      if (*(int *)(param_1 + 0xb8) != 0) {
        FUN_009c3970(uVar12 == *(ushort *)(param_1 + 0xd8),
                     (uint)(uVar12 == *(ushort *)(param_1 + 0xd8)) * 2 + -1);
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar12)) {
          FUN_004dd294();
        }
        iVar6 = local_14;
        iVar11 = *(int *)(param_1 + 0xcc);
        if (*(int *)(local_14 + 8 + iVar11) == 0) {
          if ((iVar11 == 0) || ((uint)((*(int *)(param_1 + 0xd0) - iVar11) / 0xc) <= uVar12)) {
            FUN_004dd294();
          }
          if (*(short *)(iVar6 + *(int *)(param_1 + 0xcc)) == -1) {
            FUN_009ecf20(0xf);
            local_1c = FUN_00455150("normal097.dds");
            local_8 = 0;
            iVar6 = FUN_009bbd10(&local_1c,1);
            iVar11 = local_1c;
            local_8 = 0xffffffff;
            if (local_1c != 0) {
              uVar3 = *(undefined2 *)(local_1c + -2);
              piVar7 = (int *)(local_1c + -8);
              LOCK();
              iVar1 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar1 == 2) {
                local_18 = GetCurrentThreadId();
                do {
                  DVar8 = 0;
                  LOCK();
                  DVar9 = local_18;
                  if (DAT_00d5a270 != 0) {
                    DVar8 = DAT_00d5a270;
                    DVar9 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = DVar9;
                  UNLOCK();
                } while (DVar8 != 0);
                FUN_00455030(iVar11,uVar3);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar6 != 0) {
              FUN_009c4920(iVar6);
              uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 1;
              (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
              local_8 = 0xffffffff;
              FUN_009d79a0();
            }
            FUN_009ecf70(DAT_00d4499c);
          }
          else {
            FUN_009ecf20(0xd);
            local_20 = FUN_00455150("Slot32.dds");
            local_8 = 2;
            iVar6 = FUN_009bbd10(&local_20,1);
            iVar11 = local_20;
            local_8 = 0xffffffff;
            if (local_20 != 0) {
              uVar3 = *(undefined2 *)(local_20 + -2);
              piVar7 = (int *)(local_20 + -8);
              LOCK();
              iVar1 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar1 == 2) {
                DVar8 = GetCurrentThreadId();
                do {
                  DVar9 = 0;
                  LOCK();
                  DVar4 = DVar8;
                  if (DAT_00d5a270 != 0) {
                    DVar9 = DAT_00d5a270;
                    DVar4 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = DVar4;
                  UNLOCK();
                } while (DVar9 != 0);
                FUN_00455030(iVar11,uVar3);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar6 != 0) {
              FUN_009c4920(iVar6);
              uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 3;
              (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
LAB_0090a7e4:
              local_8 = 0xffffffff;
              FUN_009d79a0();
            }
LAB_0090a7f0:
            FUN_009ecf70(DAT_00d4499c);
            uVar12 = local_18;
          }
        }
        else {
          if ((iVar11 == 0) || ((uint)((*(int *)(param_1 + 0xd0) - iVar11) / 0xc) <= uVar12)) {
            FUN_004dd294();
          }
          iVar11 = *(int *)(*(int *)(param_1 + 0xcc) + 8 + local_14);
          if (*(int *)(iVar11 + 0x34) != 0) {
            FUN_009ecf20(0xe);
            iVar11 = *(short *)(iVar11 + 0x48) * 0x34 + 0x2c + *(int *)(iVar11 + 0x34);
            if (*(uint *)(iVar11 + 0x18) < 0x10) {
              iVar11 = iVar11 + 4;
            }
            else {
              iVar11 = *(int *)(iVar11 + 4);
            }
            uVar5 = FUN_004fea80("%s.dds",iVar11);
            local_24 = (int *)FUN_00455150(uVar5);
            local_8 = 4;
            iVar11 = FUN_009bbd10(&local_24,1);
            piVar7 = local_24;
            local_8 = 0xffffffff;
            if (local_24 != (int *)0x0) {
              uVar3 = *(undefined2 *)((int)local_24 + -2);
              piVar10 = local_24 + -2;
              LOCK();
              iVar6 = *piVar10;
              *piVar10 = *piVar10 + -1;
              UNLOCK();
              if (iVar6 == 2) {
                DVar8 = GetCurrentThreadId();
                do {
                  DVar9 = 0;
                  LOCK();
                  DVar4 = DVar8;
                  if (DAT_00d5a270 != 0) {
                    DVar9 = DAT_00d5a270;
                    DVar4 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = DVar4;
                  UNLOCK();
                } while (DVar9 != 0);
                FUN_00455030(piVar7,uVar3);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar11 != 0) {
              FUN_009c4920(iVar11);
              uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 5;
              (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
              goto LAB_0090a7e4;
            }
            goto LAB_0090a7f0;
          }
        }
      }
    }
    local_14 = local_14 + 0xc;
    local_18 = uVar12 + 1;
    if (0xbf < local_14) {
      uVar2 = *(ushort *)(param_1 + 0xd8);
      if (uVar2 < 0x10) {
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= (uint)uVar2)) {
          FUN_004dd294();
        }
        piVar7 = *(int **)(*(int *)(param_1 + 0xcc) + 8 + (uint)uVar2 * 0xc);
        local_24 = piVar7;
        if (piVar7 != (int *)0x0) {
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(22000);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",22000);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x18))((short)piVar7[2]);
              if (iVar11 == 0) {
                (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
              }
              else {
                if (*(uint *)(iVar11 + 0xa0) < 0x10) {
                  iVar11 = iVar11 + 0x8c;
                }
                else {
                  iVar11 = *(int *)(iVar11 + 0x8c);
                }
                (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar11,DAT_00d44290,1);
              }
            }
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(0x55f1);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f1);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              if ((uint)piVar7[9] < 0x10) {
                piVar10 = piVar7 + 4;
              }
              else {
                piVar10 = (int *)piVar7[4];
              }
              (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(piVar10,DAT_00d44290,1);
            }
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(0x55f2);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f2);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              iVar11 = **(int **)(param_1 + 0xa8);
              uVar5 = FUN_004fea80("%ld/%ld",(short)piVar7[0x12] + 1,
                                   *(char *)(piVar7[0xd] + 0x26) + 1,DAT_00d44290,1);
              (**(code **)(iVar11 + 0x48))(uVar5);
            }
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(0x55f3);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f3);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              (**(code **)(*piVar7 + 0xc))();
              iVar11 = **(int **)(param_1 + 0xa8);
              iVar6 = FUN_004dcc30(DAT_00d44290,1);
              uVar5 = FUN_004dcc30(iVar6 % 100);
              uVar5 = FUN_004fea80("%ld.%ld%%",uVar5);
              (**(code **)(iVar11 + 0x48))(uVar5);
            }
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(0x55f4);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f4);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              iVar6 = (**(code **)(*piVar7 + 0x10))();
              iVar11 = **(int **)(param_1 + 0xa8);
              uVar5 = FUN_004fea80("%ld.%ld%%",iVar6 / 10000,(iVar6 % 10000) / 100,DAT_00d44290,1);
              (**(code **)(iVar11 + 0x48))(uVar5);
              piVar7 = local_24;
            }
          }
          if (*(int *)(param_1 + 4) == 0) {
            ExceptionList = local_10;
            return;
          }
          uVar16 = 0;
          pTVar15 = &CText::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar5 = FUN_009c0700(0x55f5);
          iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
          *(int *)(param_1 + 0xa8) = iVar11;
          if (iVar11 == 0) {
            FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f5);
          }
          if (*(int *)(param_1 + 0xa8) == 0) {
            ExceptionList = local_10;
            return;
          }
          iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2dde - *(short *)((int)piVar7 + 0x4a));
          if (*(uint *)(iVar11 + 0x18) < 0x10) {
            iVar11 = iVar11 + 4;
          }
          else {
            iVar11 = *(int *)(iVar11 + 4);
          }
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar11,DAT_00d44290,1);
          ExceptionList = local_10;
          return;
        }
      }
      iVar11 = 22000;
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar16 = 0;
          pTVar15 = &CText::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar5 = FUN_009c0700(iVar11);
          iVar6 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
          *(int *)(param_1 + 0xa8) = iVar6;
          if (iVar6 == 0) {
            FUN_009bfc70("..\\IsleFarmWnd.cpp",iVar11);
          }
          if (*(int *)(param_1 + 0xa8) != 0) {
            (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < 0x55f6);
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_0090ace0 @ 0090ace0 (415 bytes) ---

void __fastcall FUN_0090ace0(int param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  uVar2 = *(ushort *)(param_1 + 0xd8);
  if (uVar2 < 0x10) {
    if ((*(int *)(param_1 + 0xcc) == 0) ||
       ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= (uint)uVar2)) {
      FUN_004dd294();
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0xcc) + 8 + (uint)uVar2 * 0xc);
    if (piVar3 != (int *)0x0) {
      puVar1 = (undefined4 *)(param_1 + 0xa8);
      cVar4 = FUN_006d6e20(puVar1,0x55f3,"..\\IsleFarmWnd.cpp");
      if (cVar4 != '\0') {
        (**(code **)(*piVar3 + 0xc))();
        iVar7 = *(int *)*puVar1;
        iVar5 = FUN_004dcc30(DAT_00d44290,1);
        uVar6 = FUN_004dcc30(iVar5 % 100);
        uVar6 = FUN_004fea80("%ld.%ld%%",uVar6);
        (**(code **)(iVar7 + 0x48))(uVar6);
      }
      cVar4 = FUN_006d6e20(puVar1,0x55f4,"..\\IsleFarmWnd.cpp");
      if (cVar4 != '\0') {
        iVar5 = (**(code **)(*piVar3 + 0x10))();
        iVar7 = *(int *)*puVar1;
        uVar6 = FUN_004fea80("%ld.%ld%%",iVar5 / 10000,(iVar5 % 10000) / 100,DAT_00d44290,1);
        (**(code **)(iVar7 + 0x48))(uVar6);
      }
      cVar4 = FUN_006d6e20(puVar1,0x55f5,"..\\IsleFarmWnd.cpp");
      if (cVar4 != '\0') {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2dde - *(short *)((int)piVar3 + 0x4a));
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        (**(code **)(*(int *)*puVar1 + 0x48))(iVar7,DAT_00d44290,1);
      }
    }
  }
  return;
}



// --- FUN_0090ae80 @ 0090ae80 (240 bytes) ---

undefined4 __thiscall FUN_0090ae80(int param_1,ushort param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (0xf < param_2) {
    return 0;
  }
  uVar2 = (uint)param_2;
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar2)) {
    FUN_004dd294();
  }
  if (*(short *)(*(int *)(param_1 + 0xcc) + uVar2 * 0xc) == -1) {
    return 0;
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_3 + 0x5c));
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb4) == 0x10)) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined4 *)(param_3 + 0x5c));
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) == 4)) {
      iVar1 = FUN_008e4960(uVar2);
      if (*(int *)(iVar1 + 8) == 0) {
        return 1;
      }
      local_8 = FUN_005f96d0(0x2dcb);
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    }
  }
  return 0;
}



// --- FUN_0090af70 @ 0090af70 (2468 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0090af70(int param_1)

{
  int iVar1;
  ushort uVar2;
  undefined2 uVar3;
  DWORD DVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  DWORD DVar8;
  DWORD DVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  int *local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14ff1;
  local_10 = ExceptionList;
  uVar2 = *(ushort *)(param_1 + 0xd8);
  ExceptionList = &local_10;
  if (uVar2 < 0x10) {
    if ((*(int *)(param_1 + 0xcc) == 0) ||
       (ExceptionList = &local_10,
       (uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= (uint)uVar2)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0xcc) + 8 + (uint)uVar2 * 0xc) != 0) goto LAB_0090b03f;
  }
  uVar12 = 0;
  *(undefined2 *)(param_1 + 0xd8) = 0x10;
  iVar11 = 0;
  do {
    if ((*(int *)(param_1 + 0xcc) == 0) ||
       ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar12)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0xcc) + 8 + iVar11) != 0) {
      *(short *)(param_1 + 0xd8) = (short)uVar12;
      break;
    }
    iVar11 = iVar11 + 0xc;
    uVar12 = uVar12 + 1;
  } while (iVar11 < 0xc0);
LAB_0090b03f:
  local_18 = 0;
  local_14 = 0;
  do {
    uVar12 = local_18;
    if (*(int *)(param_1 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CSlot::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      iVar11 = local_18 + 40000;
      uVar5 = FUN_009c0700(iVar11);
      iVar6 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
      *(int *)(param_1 + 0xb8) = iVar6;
      if (iVar6 == 0) {
        FUN_009bfc70("..\\IsleFarmWnd.cpp",iVar11);
      }
      if (*(int *)(param_1 + 0xb8) != 0) {
        FUN_009c3970(uVar12 == *(ushort *)(param_1 + 0xd8),
                     (uint)(uVar12 == *(ushort *)(param_1 + 0xd8)) * 2 + -1);
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar12)) {
          FUN_004dd294();
        }
        iVar6 = local_14;
        iVar11 = *(int *)(param_1 + 0xcc);
        if (*(int *)(local_14 + 8 + iVar11) == 0) {
          if ((iVar11 == 0) || ((uint)((*(int *)(param_1 + 0xd0) - iVar11) / 0xc) <= uVar12)) {
            FUN_004dd294();
          }
          if (*(short *)(iVar6 + *(int *)(param_1 + 0xcc)) == -1) {
            FUN_009ecf20(0xf);
            local_1c = FUN_00455150("normal097.dds");
            local_8 = 0;
            iVar6 = FUN_009bbd10(&local_1c,1);
            iVar11 = local_1c;
            local_8 = 0xffffffff;
            if (local_1c != 0) {
              uVar3 = *(undefined2 *)(local_1c + -2);
              piVar7 = (int *)(local_1c + -8);
              LOCK();
              iVar1 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar1 == 2) {
                local_18 = GetCurrentThreadId();
                do {
                  DVar8 = 0;
                  LOCK();
                  DVar9 = local_18;
                  if (DAT_00d5a270 != 0) {
                    DVar8 = DAT_00d5a270;
                    DVar9 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = DVar9;
                  UNLOCK();
                } while (DVar8 != 0);
                FUN_00455030(iVar11,uVar3);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar6 != 0) {
              FUN_009c4920(iVar6);
              uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 1;
              (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
              local_8 = 0xffffffff;
              FUN_009d79a0();
            }
            FUN_009ecf70(DAT_00d4499c);
            goto LAB_0090b455;
          }
          FUN_009ecf20(0xd);
          local_20 = FUN_00455150("Slot32.dds");
          local_8 = 2;
          iVar6 = FUN_009bbd10(&local_20,1);
          iVar11 = local_20;
          local_8 = 0xffffffff;
          if (local_20 != 0) {
            uVar3 = *(undefined2 *)(local_20 + -2);
            piVar7 = (int *)(local_20 + -8);
            LOCK();
            iVar1 = *piVar7;
            *piVar7 = *piVar7 + -1;
            UNLOCK();
            if (iVar1 == 2) {
              DVar8 = GetCurrentThreadId();
              do {
                DVar9 = 0;
                LOCK();
                DVar4 = DVar8;
                if (DAT_00d5a270 != 0) {
                  DVar9 = DAT_00d5a270;
                  DVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar4;
                UNLOCK();
              } while (DVar9 != 0);
              FUN_00455030(iVar11,uVar3);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar6 != 0) {
            FUN_009c4920(iVar6);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 3;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
            goto LAB_0090b437;
          }
        }
        else {
          if ((iVar11 == 0) || ((uint)((*(int *)(param_1 + 0xd0) - iVar11) / 0xc) <= uVar12)) {
            FUN_004dd294();
          }
          iVar11 = *(int *)(*(int *)(param_1 + 0xcc) + 8 + local_14);
          FUN_009ecf20(0xe);
          iVar11 = *(short *)(iVar11 + 0x48) * 0x34 + 0x2c + *(int *)(iVar11 + 0x34);
          if (*(uint *)(iVar11 + 0x18) < 0x10) {
            iVar11 = iVar11 + 4;
          }
          else {
            iVar11 = *(int *)(iVar11 + 4);
          }
          uVar5 = FUN_004fea80("%s.dds",iVar11);
          local_24 = (int *)FUN_00455150(uVar5);
          local_8 = 4;
          iVar11 = FUN_009bbd10(&local_24,1);
          piVar7 = local_24;
          local_8 = 0xffffffff;
          if (local_24 != (int *)0x0) {
            uVar3 = *(undefined2 *)((int)local_24 + -2);
            piVar10 = local_24 + -2;
            LOCK();
            iVar6 = *piVar10;
            *piVar10 = *piVar10 + -1;
            UNLOCK();
            if (iVar6 == 2) {
              DVar8 = GetCurrentThreadId();
              do {
                DVar9 = 0;
                LOCK();
                DVar4 = DVar8;
                if (DAT_00d5a270 != 0) {
                  DVar9 = DAT_00d5a270;
                  DVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar4;
                UNLOCK();
              } while (DVar9 != 0);
              FUN_00455030(piVar7,uVar3);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar11 != 0) {
            FUN_009c4920(iVar11);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 5;
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar5);
LAB_0090b437:
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        uVar12 = local_18;
      }
    }
LAB_0090b455:
    local_14 = local_14 + 0xc;
    local_18 = uVar12 + 1;
    if (0xbf < local_14) {
      uVar2 = *(ushort *)(param_1 + 0xd8);
      if (uVar2 < 0x10) {
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= (uint)uVar2)) {
          FUN_004dd294();
        }
        piVar7 = *(int **)(*(int *)(param_1 + 0xcc) + 8 + (uint)uVar2 * 0xc);
        local_24 = piVar7;
        if (piVar7 != (int *)0x0) {
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(22000);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",22000);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x18))((short)piVar7[2]);
              if (iVar11 == 0) {
                (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
              }
              else {
                if (*(uint *)(iVar11 + 0xa0) < 0x10) {
                  iVar11 = iVar11 + 0x8c;
                }
                else {
                  iVar11 = *(int *)(iVar11 + 0x8c);
                }
                (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar11,DAT_00d44290,1);
              }
            }
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(0x55f1);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f1);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              if ((uint)piVar7[9] < 0x10) {
                piVar10 = piVar7 + 4;
              }
              else {
                piVar10 = (int *)piVar7[4];
              }
              (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(piVar10,DAT_00d44290,1);
            }
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(0x55f2);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f2);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              iVar11 = **(int **)(param_1 + 0xa8);
              uVar5 = FUN_004fea80("%ld/%ld",(short)piVar7[0x12] + 1,
                                   *(char *)(piVar7[0xd] + 0x26) + 1,DAT_00d44290,1);
              (**(code **)(iVar11 + 0x48))(uVar5);
            }
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(0x55f3);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f3);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              (**(code **)(*piVar7 + 0xc))();
              iVar11 = **(int **)(param_1 + 0xa8);
              iVar6 = FUN_004dcc30(DAT_00d44290,1);
              uVar5 = FUN_004dcc30(iVar6 % 100);
              uVar5 = FUN_004fea80("%ld.%ld%%",uVar5);
              (**(code **)(iVar11 + 0x48))(uVar5);
            }
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar5 = FUN_009c0700(0x55f4);
            iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
            *(int *)(param_1 + 0xa8) = iVar11;
            if (iVar11 == 0) {
              FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f4);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              iVar6 = (**(code **)(*piVar7 + 0x10))();
              iVar11 = **(int **)(param_1 + 0xa8);
              uVar5 = FUN_004fea80("%ld.%ld%%",iVar6 / 10000,(iVar6 % 10000) / 100,DAT_00d44290,1);
              (**(code **)(iVar11 + 0x48))(uVar5);
              piVar7 = local_24;
            }
          }
          if (*(int *)(param_1 + 4) == 0) {
            ExceptionList = local_10;
            return;
          }
          uVar16 = 0;
          pTVar15 = &CText::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar5 = FUN_009c0700(0x55f5);
          iVar11 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
          *(int *)(param_1 + 0xa8) = iVar11;
          if (iVar11 == 0) {
            FUN_009bfc70("..\\IsleFarmWnd.cpp",0x55f5);
          }
          if (*(int *)(param_1 + 0xa8) == 0) {
            ExceptionList = local_10;
            return;
          }
          iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(*(short *)((int)piVar7 + 0x4a) + 0x2efa);
          if (*(uint *)(iVar11 + 0x18) < 0x10) {
            iVar11 = iVar11 + 4;
          }
          else {
            iVar11 = *(int *)(iVar11 + 4);
          }
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar11,DAT_00d44290,1);
          ExceptionList = local_10;
          return;
        }
      }
      iVar11 = 22000;
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar16 = 0;
          pTVar15 = &CText::RTTI_Type_Descriptor;
          pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar13 = 0;
          uVar5 = FUN_009c0700(iVar11);
          iVar6 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
          *(int *)(param_1 + 0xa8) = iVar6;
          if (iVar6 == 0) {
            FUN_009bfc70("..\\IsleFarmWnd.cpp",iVar11);
          }
          if (*(int *)(param_1 + 0xa8) != 0) {
            (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < 0x55f6);
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_0090b930 @ 0090b930 (413 bytes) ---

void __fastcall FUN_0090b930(int param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  uVar2 = *(ushort *)(param_1 + 0xd8);
  if (uVar2 < 0x10) {
    if ((*(int *)(param_1 + 0xcc) == 0) ||
       ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= (uint)uVar2)) {
      FUN_004dd294();
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0xcc) + 8 + (uint)uVar2 * 0xc);
    if (piVar3 != (int *)0x0) {
      puVar1 = (undefined4 *)(param_1 + 0xa8);
      cVar4 = FUN_006d6e20(puVar1,0x55f3,"..\\IsleFarmWnd.cpp");
      if (cVar4 != '\0') {
        (**(code **)(*piVar3 + 0xc))();
        iVar7 = *(int *)*puVar1;
        iVar5 = FUN_004dcc30(DAT_00d44290,1);
        uVar6 = FUN_004dcc30(iVar5 % 100);
        uVar6 = FUN_004fea80("%ld.%ld%%",uVar6);
        (**(code **)(iVar7 + 0x48))(uVar6);
      }
      cVar4 = FUN_006d6e20(puVar1,0x55f4,"..\\IsleFarmWnd.cpp");
      if (cVar4 != '\0') {
        iVar5 = (**(code **)(*piVar3 + 0x10))();
        iVar7 = *(int *)*puVar1;
        uVar6 = FUN_004fea80("%ld.%ld%%",iVar5 / 10000,(iVar5 % 10000) / 100,DAT_00d44290,1);
        (**(code **)(iVar7 + 0x48))(uVar6);
      }
      cVar4 = FUN_006d6e20(puVar1,0x55f5,"..\\IsleFarmWnd.cpp");
      if (cVar4 != '\0') {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(*(short *)((int)piVar3 + 0x4a) + 0x3095);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        (**(code **)(*(int *)*puVar1 + 0x48))(iVar7,DAT_00d44290,1);
      }
    }
  }
  return;
}



// --- FUN_0090bad0 @ 0090bad0 (240 bytes) ---

undefined4 __thiscall FUN_0090bad0(int param_1,ushort param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (0xf < param_2) {
    return 0;
  }
  uVar2 = (uint)param_2;
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar2)) {
    FUN_004dd294();
  }
  if (*(short *)(*(int *)(param_1 + 0xcc) + uVar2 * 0xc) == -1) {
    return 0;
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_3 + 0x5c));
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb4) == 0x12)) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined4 *)(param_3 + 0x5c));
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) == 5)) {
      iVar1 = FUN_008e4960(uVar2);
      if (*(int *)(iVar1 + 8) == 0) {
        return 1;
      }
      local_8 = FUN_005f96d0(0x30b8);
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    }
  }
  return 0;
}



// --- FUN_0090bbc0 @ 0090bbc0 (163 bytes) ---

undefined4 __thiscall FUN_0090bbc0(int *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c15003;
  local_10 = ExceptionList;
  if (param_2 - 40000U < 0x10) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    local_8 = 0;
    ExceptionList = &local_10;
    cVar1 = (**(code **)(*param_1 + 0xcc))(param_2 + 0x63c0U & 0xffff,local_2c);
    if (cVar1 != '\0') {
      *param_3 = 1;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      ExceptionList = local_10;
      return 1;
    }
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0090bc70 @ 0090bc70 (364 bytes) ---

uint __fastcall FUN_0090bc70(int *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15015;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  uVar2 = *(uint *)(DAT_00d76c00 + 8);
  if ((uVar2 != 0) && (param_1[0x30] != 0)) {
    uVar4 = *(undefined4 *)(*(int *)(uVar2 + 8) + 4);
    uVar2 = FUN_00604210();
    if (*(int *)(uVar2 + 0x208) != 0) {
      iVar3 = ___RTDynamicCast(*(undefined4 *)(param_1[1] + 0x28),0,&CWnd::RTTI_Type_Descriptor,
                               &CSlot::RTTI_Type_Descriptor,0);
      uVar2 = *(uint *)(*(int *)(iVar3 + 8) + 4);
      if (uVar2 - 40000 < 0x10) {
        uVar5 = uVar2 + 0x63c0 & 0xffff;
        uVar1 = FUN_006d7760(uVar4);
        local_18 = 0xffffffff;
        local_14 = 0xffffffff;
        uVar2 = FUN_00692230(0,uVar1,&local_18,&local_14);
        if ((char)uVar2 != '\0') {
          uVar2 = FUN_00694510(local_18,local_14);
          if (uVar2 != 0) {
            uVar2 = (**(code **)(*param_1 + 0xa8))(uVar5,uVar2);
            if ((char)uVar2 != '\0') {
              uVar4 = FUN_004fea80(&DAT_00c89c54,param_1[0x2f]);
              uVar4 = FUN_00409840(uVar4);
              local_8 = 0;
              FUN_00699100(local_18,local_14,uVar5,uVar4,0);
              uVar2 = FUN_006703d0();
            }
          }
        }
        ExceptionList = local_10;
        return uVar2 & 0xffffff00;
      }
    }
    ExceptionList = local_10;
    return uVar2 & 0xffffff00;
  }
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



// --- FUN_0090bde0 @ 0090bde0 (370 bytes) ---

void __fastcall FUN_0090bde0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c15035;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CIsleFarmWnd::vftable;
  uVar4 = 0;
  local_8 = 1;
  iVar3 = 0;
  do {
    if ((param_1[0x33] == 0) || ((uint)((int)(param_1[0x34] - param_1[0x33]) / 0xc) <= uVar4)) {
      FUN_004dd294();
    }
    iVar1 = param_1[0x33];
    if (*(int *)(iVar1 + 8 + iVar3) != 0) {
      if ((iVar1 == 0) || ((uint)((param_1[0x34] - iVar1) / 0xc) <= uVar4)) {
        FUN_004dd294();
      }
      iVar1 = param_1[0x33];
      if (*(int *)(iVar1 + 8 + iVar3) != 0) {
        if ((iVar1 == 0) || ((uint)((param_1[0x34] - iVar1) / 0xc) <= uVar4)) {
          FUN_004dd294();
        }
        piVar2 = *(int **)(param_1[0x33] + 8 + iVar3);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x18))(1);
        }
        if ((param_1[0x33] == 0) || ((uint)((int)(param_1[0x34] - param_1[0x33]) / 0xc) <= uVar4)) {
          FUN_004dd294();
        }
        *(undefined4 *)(param_1[0x33] + 8 + iVar3) = 0;
      }
    }
    iVar3 = iVar3 + 0xc;
    uVar4 = uVar4 + 1;
  } while (iVar3 < 0xc0);
  if (param_1[0x33] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x33]);
  }
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0090bf60 @ 0090bf60 (238 bytes) ---

undefined4 __thiscall FUN_0090bf60(int param_1,ushort param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (0xf < param_2) {
    return 0;
  }
  uVar3 = (uint)param_2;
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar3)) {
    FUN_004dd294();
  }
  if (*(short *)(*(int *)(param_1 + 0xcc) + uVar3 * 0xc) != -1) {
    iVar2 = FUN_008e4960(uVar3);
    piVar1 = DAT_00d7c4e4;
    if (*(int *)(iVar2 + 8) == 0) {
      switch(uVar3) {
      case 0:
        uVar4 = 0x2d92;
        break;
      case 1:
        uVar4 = 0x2d93;
        break;
      case 2:
        uVar4 = 0x2f3b;
        break;
      case 3:
        uVar4 = 0x2f3c;
        break;
      default:
        goto switchD_0090c009_default;
      }
      uVar4 = FUN_005f96d0(uVar4);
      FUN_005000d0(uVar4);
      return 1;
    }
    iVar2 = FUN_008e4960(uVar3);
    iVar2 = (**(code **)(*piVar1 + 0x18))(*(undefined2 *)(*(int *)(iVar2 + 8) + 8));
    if (iVar2 != 0) {
      FUN_004095b0(iVar2 + 0x88,0,0xffffffff);
      return 1;
    }
  }
switchD_0090c009_default:
  return 0;
}



// --- FUN_0090c060 @ 0090c060 (147 bytes) ---

void __fastcall FUN_0090c060(undefined4 *param_1)

{
  char cVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c15047;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CIsleFishGroundWnd::vftable;
  local_8 = 0;
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb5);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00d76b9c + 0xc))(0xb5,0);
  }
  FUN_0063c200(param_1[0x2f],param_1[0x31]);
  DAT_00d777a0 = 0;
  local_8 = 0xffffffff;
  FUN_0090bde0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0090c100 @ 0090c100 (239 bytes) ---

undefined4 __thiscall FUN_0090c100(int param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  short *psVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  if (0xf < param_2) {
    return 0;
  }
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     (iVar5 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc), iVar2 = iVar5 >> 0x1f,
     iVar5 / 0xc + iVar2 == iVar2)) {
    FUN_004dd294();
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xcc) + 8);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_2 == *(ushort *)(iVar2 + 0x48)) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(*(short *)(iVar2 + 0x4a) + 0x30ae);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar2 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar6;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
    return 1;
  }
  psVar4 = (short *)FUN_008e4960(param_2);
  if (*psVar4 == 1) {
    uVar7 = 0x2fae;
  }
  else {
    psVar4 = (short *)FUN_008e4960(param_2);
    if (*psVar4 != 2) {
      return 0;
    }
    uVar7 = 0x2fad;
  }
  uVar7 = FUN_005f96d0(uVar7);
  FUN_005000d0(uVar7);
  return 1;
}



// --- FUN_0090c1f0 @ 0090c1f0 (147 bytes) ---

void __fastcall FUN_0090c1f0(undefined4 *param_1)

{
  char cVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c15059;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CIslePitWnd::vftable;
  local_8 = 0;
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb7);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00d76b9c + 0xc))(0xb7,0);
  }
  FUN_0063c200(param_1[0x2f],param_1[0x31]);
  DAT_00d777a4 = 0;
  local_8 = 0xffffffff;
  FUN_0090bde0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0090c290 @ 0090c290 (168 bytes) ---

undefined4 __thiscall FUN_0090c290(int param_1,ushort param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (0xf < param_2) {
    return 0;
  }
  uVar3 = (uint)param_2;
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar3)) {
    FUN_004dd294();
  }
  if (*(short *)(*(int *)(param_1 + 0xcc) + uVar3 * 0xc) != -1) {
    iVar2 = FUN_008e4960(uVar3);
    piVar1 = DAT_00d7c4e4;
    if (*(int *)(iVar2 + 8) != 0) {
      iVar2 = FUN_008e4960(uVar3);
      iVar2 = (**(code **)(*piVar1 + 0x18))(*(undefined2 *)(*(int *)(iVar2 + 8) + 8));
      if (iVar2 != 0) {
        FUN_004095b0(iVar2 + 0x88,0,0xffffffff);
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_0090c340 @ 0090c340 (147 bytes) ---

void __fastcall FUN_0090c340(undefined4 *param_1)

{
  char cVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1506b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CIslePlantationWnd::vftable;
  local_8 = 0;
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xc2);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00d76b9c + 0xc))(0xc2,0);
  }
  FUN_0063c200(param_1[0x2f],param_1[0x31]);
  DAT_00d777a8 = 0;
  local_8 = 0xffffffff;
  FUN_0090bde0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0090c3e0 @ 0090c3e0 (168 bytes) ---

undefined4 __thiscall FUN_0090c3e0(int param_1,ushort param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (0xf < param_2) {
    return 0;
  }
  uVar3 = (uint)param_2;
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar3)) {
    FUN_004dd294();
  }
  if (*(short *)(*(int *)(param_1 + 0xcc) + uVar3 * 0xc) != -1) {
    iVar2 = FUN_008e4960(uVar3);
    piVar1 = DAT_00d7c4e4;
    if (*(int *)(iVar2 + 8) != 0) {
      iVar2 = FUN_008e4960(uVar3);
      iVar2 = (**(code **)(*piVar1 + 0x18))(*(undefined2 *)(*(int *)(iVar2 + 8) + 8));
      if (iVar2 != 0) {
        FUN_004095b0(iVar2 + 0x88,0,0xffffffff);
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_0090c490 @ 0090c490 (147 bytes) ---

void __fastcall FUN_0090c490(undefined4 *param_1)

{
  char cVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1507d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CIslePasturageWnd::vftable;
  local_8 = 0;
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xc3);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00d76b9c + 0xc))(0xc3,0);
  }
  FUN_0063c200(param_1[0x2f],param_1[0x31]);
  DAT_00d777ac = 0;
  local_8 = 0xffffffff;
  FUN_0090bde0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0090c530 @ 0090c530 (222 bytes) ---

undefined4 * __fastcall FUN_0090c530(int param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15092;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x5c);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0090e7a0();
    *puVar1 = CIsleFishGroundWnd::CFish::vftable;
    *(undefined2 *)(puVar1 + 0x12) = 0;
    *(undefined2 *)((int)puVar1 + 0x4a) = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
  }
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_1 + 8);
  local_8 = 0xffffffff;
  FUN_004095b0(param_1 + 0xc,0,0xffffffff);
  puVar1[10] = *(undefined4 *)(param_1 + 0x28);
  puVar1[0xb] = *(undefined4 *)(param_1 + 0x2c);
  puVar1[0xc] = *(undefined4 *)(param_1 + 0x30);
  *(undefined2 *)(puVar1 + 0x12) = *(undefined2 *)(param_1 + 0x48);
  *(undefined2 *)((int)puVar1 + 0x4a) = *(undefined2 *)(param_1 + 0x4a);
  puVar1[0x13] = *(undefined4 *)(param_1 + 0x4c);
  puVar1[0x14] = *(undefined4 *)(param_1 + 0x50);
  puVar1[0x15] = *(undefined4 *)(param_1 + 0x54);
  puVar1[0x16] = *(undefined4 *)(param_1 + 0x58);
  puVar1[0xd] = *(undefined4 *)(param_1 + 0x34);
  FUN_0090e670(param_1 + 0x38);
  ExceptionList = local_10;
  return puVar1;
}



// --- FUN_0090c610 @ 0090c610 (1236 bytes) ---

void __thiscall FUN_0090c610(int param_1,undefined4 param_2,uint param_3,short param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar7 = param_3;
  uVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c150b2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(uint *)(param_1 + 0xbc) != param_3) {
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0xc))(0xb5,0);
    *(uint *)(param_1 + 0xbc) = uVar7;
  }
  param_3 = param_3 & 0xffffff;
  if (param_4 == -1) {
    uVar7 = 0;
    local_14 = 0;
    do {
      if ((*(int *)(param_1 + 0xcc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
        FUN_004dd294();
      }
      FUN_00a252d6(*(int *)(param_1 + 0xcc) + local_14);
      if ((*(int *)(param_1 + 0xcc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
        FUN_004dd294();
      }
      FUN_00a253d9(local_14 + 4 + *(int *)(param_1 + 0xcc));
      FUN_00a2522e((int)&param_3 + 3);
      iVar6 = local_14;
      if (param_3._3_1_ == '\0') {
LAB_0090c893:
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(param_1 + 0xcc);
        if (*(int *)(iVar6 + 8 + iVar1) != 0) {
          if ((iVar1 == 0) || ((uint)((*(int *)(param_1 + 0xd0) - iVar1) / 0xc) <= uVar7)) {
            FUN_004dd294();
          }
          piVar2 = *(int **)(iVar6 + 8 + *(int *)(param_1 + 0xcc));
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x18))(1);
          }
          if ((*(int *)(param_1 + 0xcc) == 0) ||
             ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar6 + 8 + *(int *)(param_1 + 0xcc)) = 0;
        }
      }
      else {
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
          FUN_004dd294();
        }
        if (*(int *)(local_14 + 8 + *(int *)(param_1 + 0xcc)) == 0) {
          puVar5 = (undefined4 *)FUN_00401370(0x5c);
          local_8 = 0;
          local_18 = puVar5;
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            FUN_0090e7a0();
            *puVar5 = CIsleFishGroundWnd::CFish::vftable;
            *(undefined2 *)(puVar5 + 0x12) = 0;
            *(undefined2 *)((int)puVar5 + 0x4a) = 0;
            puVar5[0x13] = 0;
            puVar5[0x14] = 0;
            puVar5[0x15] = 0;
            puVar5[0x16] = 0;
          }
          local_8 = 0xffffffff;
          if ((*(int *)(param_1 + 0xcc) == 0) ||
             ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 **)(local_14 + 8 + *(int *)(param_1 + 0xcc)) = puVar5;
        }
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
          FUN_004dd294();
        }
        (**(code **)**(undefined4 **)(local_14 + 8 + *(int *)(param_1 + 0xcc)))(param_2);
        iVar6 = local_14;
        if (param_3._3_1_ == '\0') goto LAB_0090c893;
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
          FUN_004dd294();
        }
        iVar6 = local_14;
        iVar1 = *(int *)(param_1 + 0xcc);
        if (*(int *)(local_14 + 8 + iVar1) != 0) {
          if ((iVar1 == 0) || ((uint)((*(int *)(param_1 + 0xd0) - iVar1) / 0xc) <= uVar7)) {
            FUN_004dd294();
          }
          cVar4 = (**(code **)(**(int **)(iVar6 + 8 + *(int *)(param_1 + 0xcc)) + 4))();
          if (cVar4 != '\0') goto LAB_0090c893;
        }
      }
      local_14 = iVar6 + 0xc;
      uVar7 = uVar7 + 1;
    } while (local_14 < 0xc0);
    goto LAB_0090caad;
  }
  uVar7 = (uint)param_4;
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
    FUN_004dd294();
  }
  FUN_00a252d6(*(int *)(param_1 + 0xcc) + uVar7 * 0xc);
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar7)) {
    FUN_004dd294();
  }
  FUN_00a253d9(*(int *)(param_1 + 0xcc) + 4 + uVar7 * 0xc);
  FUN_00a2522e((int)&param_3 + 3);
  if (param_3._3_1_ != '\0') {
    iVar6 = FUN_008e4960(uVar7);
    if (*(int *)(iVar6 + 8) == 0) {
      iVar6 = FUN_00401370(0x5c);
      local_8 = 1;
      if (iVar6 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_0090e810();
      }
      local_8 = 0xffffffff;
      iVar6 = FUN_008e4960(uVar7);
      *(undefined4 *)(iVar6 + 8) = param_2;
    }
    iVar6 = FUN_008e4960(uVar7);
    (**(code **)**(undefined4 **)(iVar6 + 8))(uVar3);
    if (param_3._3_1_ != '\0') {
      iVar6 = FUN_008e4960(uVar7);
      if (*(int *)(iVar6 + 8) == 0) goto LAB_0090caad;
      iVar6 = FUN_008e4960(uVar7);
      cVar4 = (**(code **)(**(int **)(iVar6 + 8) + 4))();
      if (cVar4 == '\0') goto LAB_0090caad;
    }
  }
  iVar6 = FUN_008e4960(uVar7);
  if (*(int *)(iVar6 + 8) != 0) {
    iVar6 = FUN_008e4960(uVar7);
    if (*(int **)(iVar6 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(iVar6 + 8) + 0x18))(1);
    }
    iVar6 = FUN_008e4960(uVar7);
    *(undefined4 *)(iVar6 + 8) = 0;
  }
LAB_0090caad:
  local_18 = (undefined4 *)(int)param_4;
  local_1c = 0x15d;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xb5,&local_1c);
  ExceptionList = local_10;
  return;
}



// --- FUN_0090caf0 @ 0090caf0 (207 bytes) ---

int __fastcall FUN_0090caf0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c150c7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x68);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0090e8a0();
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(param_1 + 8);
    FUN_004095b0(param_1 + 0xc,0,0xffffffff);
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined2 *)(iVar1 + 0x4a) = *(undefined2 *)(param_1 + 0x4a);
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 0x54);
    *(undefined2 *)(iVar1 + 0x48) = *(undefined2 *)(param_1 + 0x48);
    FUN_0090e670(param_1 + 0x38);
    FUN_0090e670(param_1 + 0x58);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  }
  ExceptionList = local_10;
  return iVar1;
}



// --- FUN_0090cbc0 @ 0090cbc0 (1198 bytes) ---

void __thiscall FUN_0090cbc0(int param_1,undefined4 param_2,uint param_3,short param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar6 = param_3;
  uVar5 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c150e7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(uint *)(param_1 + 0xbc) != param_3) {
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0xc))(0xb7,0);
    *(uint *)(param_1 + 0xbc) = uVar6;
  }
  param_3 = param_3 & 0xffffff;
  if (param_4 == -1) {
    uVar6 = 0;
    local_14 = 0;
    do {
      if ((*(int *)(param_1 + 0xcc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar6)) {
        FUN_004dd294();
      }
      FUN_00a252d6(*(int *)(param_1 + 0xcc) + local_14);
      if ((*(int *)(param_1 + 0xcc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar6)) {
        FUN_004dd294();
      }
      FUN_00a253d9(local_14 + 4 + *(int *)(param_1 + 0xcc));
      FUN_00a2522e((int)&param_3 + 3);
      iVar4 = local_14;
      if (param_3._3_1_ == '\0') {
LAB_0090ce1d:
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar6)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(param_1 + 0xcc);
        if (*(int *)(iVar4 + 8 + iVar1) != 0) {
          if ((iVar1 == 0) || ((uint)((*(int *)(param_1 + 0xd0) - iVar1) / 0xc) <= uVar6)) {
            FUN_004dd294();
          }
          piVar2 = *(int **)(iVar4 + 8 + *(int *)(param_1 + 0xcc));
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x18))(1);
          }
          if ((*(int *)(param_1 + 0xcc) == 0) ||
             ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar6)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar4 + 8 + *(int *)(param_1 + 0xcc)) = 0;
        }
      }
      else {
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar6)) {
          FUN_004dd294();
        }
        if (*(int *)(local_14 + 8 + *(int *)(param_1 + 0xcc)) == 0) {
          local_18 = FUN_00401370(0x68);
          uVar5 = 0;
          local_8 = 0;
          if (local_18 != 0) {
            uVar5 = FUN_0090e8a0();
          }
          local_8 = 0xffffffff;
          if ((*(int *)(param_1 + 0xcc) == 0) ||
             ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar6)) {
            FUN_004dd294();
          }
          *(undefined4 *)(local_14 + 8 + *(int *)(param_1 + 0xcc)) = uVar5;
        }
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar6)) {
          FUN_004dd294();
        }
        (**(code **)**(undefined4 **)(local_14 + 8 + *(int *)(param_1 + 0xcc)))(param_2);
        iVar4 = local_14;
        if (param_3._3_1_ == '\0') goto LAB_0090ce1d;
        if ((*(int *)(param_1 + 0xcc) == 0) ||
           ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar6)) {
          FUN_004dd294();
        }
        iVar4 = local_14;
        iVar1 = *(int *)(param_1 + 0xcc);
        if (*(int *)(local_14 + 8 + iVar1) != 0) {
          if ((iVar1 == 0) || ((uint)((*(int *)(param_1 + 0xd0) - iVar1) / 0xc) <= uVar6)) {
            FUN_004dd294();
          }
          cVar3 = (**(code **)(**(int **)(iVar4 + 8 + *(int *)(param_1 + 0xcc)) + 4))();
          if (cVar3 != '\0') goto LAB_0090ce1d;
        }
      }
      local_14 = iVar4 + 0xc;
      uVar6 = uVar6 + 1;
    } while (local_14 < 0xc0);
    goto LAB_0090d037;
  }
  uVar6 = (uint)param_4;
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar6)) {
    FUN_004dd294();
  }
  FUN_00a252d6(*(int *)(param_1 + 0xcc) + uVar6 * 0xc);
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= uVar6)) {
    FUN_004dd294();
  }
  FUN_00a253d9(*(int *)(param_1 + 0xcc) + 4 + uVar6 * 0xc);
  FUN_00a2522e((int)&param_3 + 3);
  if (param_3._3_1_ != '\0') {
    iVar4 = FUN_008e4960(uVar6);
    if (*(int *)(iVar4 + 8) == 0) {
      iVar4 = FUN_00401370(0x68);
      local_8 = 1;
      if (iVar4 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_0090e8a0();
      }
      local_8 = 0xffffffff;
      iVar4 = FUN_008e4960(uVar6);
      *(undefined4 *)(iVar4 + 8) = param_2;
    }
    iVar4 = FUN_008e4960(uVar6);
    (**(code **)**(undefined4 **)(iVar4 + 8))(uVar5);
    if (param_3._3_1_ != '\0') {
      iVar4 = FUN_008e4960(uVar6);
      if (*(int *)(iVar4 + 8) == 0) goto LAB_0090d037;
      iVar4 = FUN_008e4960(uVar6);
      cVar3 = (**(code **)(**(int **)(iVar4 + 8) + 4))();
      if (cVar3 == '\0') goto LAB_0090d037;
    }
  }
  iVar4 = FUN_008e4960(uVar6);
  if (*(int *)(iVar4 + 8) != 0) {
    iVar4 = FUN_008e4960(uVar6);
    if (*(int **)(iVar4 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(iVar4 + 8) + 0x18))(1);
    }
    iVar4 = FUN_008e4960(uVar6);
    *(undefined4 *)(iVar4 + 8) = 0;
  }
LAB_0090d037:
  local_18 = (int)param_4;
  local_1c = 0x15d;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xb7,&local_1c);
  ExceptionList = local_10;
  return;
}



