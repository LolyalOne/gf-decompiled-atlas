// === GrandFantasia.exe FULL DECOMPILE batch_0217.c (funcs 8641..8680 / 52225) ===

// --- FUN_0061d750 @ 0061d750 (180 bytes) ---

undefined4 * __fastcall FUN_0061d750(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9bd1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0061ceb0((int)&local_14 + 2,(int)&local_14 + 3);
  local_8 = 0;
  *param_1 = &PTR_FUN_00c8de3c;
  iVar1 = FUN_00401370(0x2c);
  local_8._0_1_ = 1;
  local_14 = iVar1;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_0061cf40((int)&local_14 + 2,(int)&local_14 + 3);
  }
  local_8._0_1_ = 0;
  param_1[0xc] = iVar1;
  iVar1 = FUN_00401370(0x2c);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    local_14 = iVar1;
    FUN_0061cfd0((int)&local_14 + 2,(int)&local_14 + 3);
  }
  param_1[0xd] = iVar1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0061d810 @ 0061d810 (98 bytes) ---

undefined4 FUN_0061d810(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0061be70(&local_14,param_1);
  param_1 = 0;
  FUN_0061bd60(local_14,local_10,local_c,local_8,&param_1,0);
  FUN_0061d540(&local_c,local_14,local_10,local_c,local_8);
  return param_1;
}



// --- FUN_0061d880 @ 0061d880 (309 bytes) ---

void __thiscall FUN_0061d880(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_30 [16];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9bf0;
  local_10 = ExceptionList;
  local_20 = *(int *)(param_1 + 0xc);
  ExceptionList = &local_10;
  FUN_0061c450();
  if ((local_18 == 0) || (local_18 != param_1 + 8)) {
    FUN_004dd294();
  }
  if (local_14 == local_20) {
    if (param_1 == -8) {
      FUN_004dd294();
    }
    puVar2 = (undefined4 *)FUN_0061d4e0();
    local_20 = puVar2[1];
    uVar1 = *puVar2;
    if (*param_3 != 0) {
      piVar3 = (int *)(*param_3 + -8);
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    piVar3 = (int *)FUN_0061bc70(local_30);
    if (*piVar3 != 0) {
      piVar4 = (int *)(*piVar3 + -8);
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
    }
    local_1c = *piVar3;
    local_18 = piVar3[1];
    local_14 = piVar3[2];
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    FUN_0061d690();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_1c = *param_4;
    local_14 = local_20;
    local_18 = uVar1;
    FUN_0061d6f0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0061d9c0 @ 0061d9c0 (269 bytes) ---

void __thiscall FUN_0061d9c0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_c [4];
  undefined4 *local_8;
  
  iVar1 = *(int *)(param_1 + 0x30);
  puVar2 = (undefined4 *)**(undefined4 **)(iVar1 + 8);
  while( true ) {
    local_8 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 8);
    if (iVar1 + 4 != *(int *)(param_1 + 0x30) + 4) {
      FUN_004dd294();
    }
    if (puVar2 == local_8) goto LAB_0061da3e;
    if (puVar2 == *(undefined4 **)(iVar1 + 8)) {
      FUN_004dd294();
    }
    if (puVar2[3] == 0) {
      FUN_004dd294();
    }
    if (puVar2[4] == *(int *)(puVar2[3] + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(puVar2[4] + 8) == *param_2) break;
    if (puVar2 == *(undefined4 **)(iVar1 + 8)) {
      FUN_004dd294();
    }
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_0061c890(local_c,iVar1 + 4,puVar2);
LAB_0061da3e:
  iVar1 = *(int *)(param_1 + 0x34);
  puVar2 = (undefined4 *)**(undefined4 **)(iVar1 + 8);
  while( true ) {
    local_8 = *(undefined4 **)(*(int *)(param_1 + 0x34) + 8);
    if (iVar1 + 4 != *(int *)(param_1 + 0x34) + 4) {
      FUN_004dd294();
    }
    if (puVar2 == local_8) goto LAB_0061dab8;
    if (puVar2 == *(undefined4 **)(iVar1 + 8)) {
      FUN_004dd294();
    }
    if (puVar2[3] == 0) {
      FUN_004dd294();
    }
    if (puVar2[4] == *(int *)(puVar2[3] + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(puVar2[4] + 8) == *param_2) break;
    if (puVar2 == *(undefined4 **)(iVar1 + 8)) {
      FUN_004dd294();
    }
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_0061c3e0(local_c,iVar1 + 4,puVar2);
LAB_0061dab8:
  FUN_0061d810(param_2);
  return;
}



// --- FUN_0061dad0 @ 0061dad0 (94 bytes) ---

void __thiscall
FUN_0061dad0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)(*(int *)(param_1 + 0x44) + (param_6 * 0x40 + param_5) * 4);
  _Dst = (void *)(param_2 + (param_4 * 0x100 + param_3) * 4);
  if (0 < param_8) {
    do {
      _memmove(_Dst,_Src,param_7 * 4);
      _Src = (void *)((int)_Src + 0x100);
      _Dst = (void *)((int)_Dst + 0x400);
      param_8 = param_8 + -1;
    } while (param_8 != 0);
  }
  return;
}



// --- FUN_0061db30 @ 0061db30 (633 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0061db30(int *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9c32;
  local_10 = ExceptionList;
  fVar1 = (float)param_2 * _DAT_00c8df24;
  fVar2 = _DAT_00c8df24 * (float)param_3;
  ExceptionList = &local_10;
  pfVar3 = (float *)FUN_004d9620(0x30);
  *pfVar3 = -fVar1;
  pfVar3[1] = fVar2;
  pfVar3[2] = 0.0;
  pfVar3[3] = -fVar1;
  pfVar3[4] = -fVar2;
  pfVar3[5] = 0.0;
  pfVar3[6] = fVar1;
  pfVar3[7] = -fVar2;
  pfVar3[8] = 0.0;
  pfVar3[9] = fVar1;
  pfVar3[10] = fVar2;
  pfVar3[0xb] = 0.0;
  puVar4 = (undefined4 *)FUN_004d9620(0x20);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0x3f800000;
  puVar4[4] = 0x3f800000;
  puVar4[5] = 0x3f800000;
  puVar4[6] = 0x3f800000;
  puVar4[7] = 0;
  puVar5 = (undefined4 *)FUN_004d9620(0x40);
  puVar8 = (undefined4 *)0x0;
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
    puVar8 = puVar5;
  }
  *puVar8 = DAT_00d383a4;
  puVar8[1] = DAT_00d383a8;
  puVar8[2] = DAT_00d383ac;
  puVar8[3] = DAT_00d383b0;
  puVar8[4] = DAT_00d383a4;
  puVar8[5] = DAT_00d383a8;
  puVar8[6] = DAT_00d383ac;
  puVar8[7] = DAT_00d383b0;
  puVar8[8] = DAT_00d383a4;
  puVar8[9] = DAT_00d383a8;
  puVar8[10] = DAT_00d383ac;
  puVar8[0xb] = DAT_00d383b0;
  puVar8[0xc] = DAT_00d383a4;
  puVar8[0xd] = DAT_00d383a8;
  puVar8[0xe] = DAT_00d383ac;
  puVar8[0xf] = DAT_00d383b0;
  puVar6 = (undefined2 *)FUN_004d9830(0xc);
  *puVar6 = 0;
  puVar6[1] = 1;
  puVar6[2] = 3;
  puVar6[3] = 3;
  puVar6[4] = 1;
  puVar6[5] = 2;
  iVar7 = FUN_004d95b0(0xf0);
  local_8 = 0;
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_00469500(4,pfVar3,0,puVar8,puVar4,1,0,2,puVar6);
  }
  *param_1 = iVar7;
  if (iVar7 != 0) {
    LOCK();
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    UNLOCK();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0061ddb0 @ 0061ddb0 (912 bytes) ---

void __thiscall FUN_0061ddb0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  int local_24;
  int local_20;
  int local_1c;
  void *local_18;
  void *local_14;
  
  iVar3 = param_3[1] + -8;
  iVar1 = (uint)((*param_3 + -0x1e) % 0xf != 0) + (*param_3 + -0x1e) / 0xf;
  iVar2 = param_3[1] + -0x26;
  iVar2 = (uint)(iVar2 % 0xf != 0) + iVar2 / 0xf;
  if (0 < iVar2) {
    local_18 = (void *)(param_2 + 0x3c3c);
    local_24 = iVar2;
    do {
      if (0 < iVar1) {
        local_14 = local_18;
        local_1c = iVar1;
        do {
          pvVar5 = (void *)(*(int *)(param_1 + 0x44) + 0xf3c);
          iVar4 = 0xf;
          pvVar6 = local_14;
          do {
            _memmove(pvVar6,pvVar5,0x3c);
            pvVar5 = (void *)((int)pvVar5 + 0x100);
            pvVar6 = (void *)((int)pvVar6 + 0x400);
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          local_14 = (void *)((int)local_14 + 0x3c);
          local_1c = local_1c + -1;
        } while (local_1c != 0);
      }
      local_18 = (void *)((int)local_18 + 0x3c00);
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  if (0 < iVar1) {
    local_18 = (void *)(param_2 + 0x43c);
    local_20 = iVar1;
    do {
      pvVar5 = (void *)(*(int *)(param_1 + 0x44) + 0x3c);
      local_24 = 0xf;
      pvVar6 = local_18;
      do {
        _memmove(pvVar6,pvVar5,0x3c);
        pvVar5 = (void *)((int)pvVar5 + 0x100);
        pvVar6 = (void *)((int)pvVar6 + 0x400);
        local_24 = local_24 + -1;
      } while (local_24 != 0);
      local_18 = (void *)((int)local_18 + 0x3c);
      local_20 = local_20 + -1;
    } while (local_20 != 0);
    if (0 < iVar1) {
      local_18 = (void *)(iVar3 * 0x400 + -0x3fc4 + param_2);
      local_20 = iVar1;
      do {
        pvVar5 = (void *)(*(int *)(param_1 + 0x44) + 0x1e3c);
        local_24 = 0xf;
        pvVar6 = local_18;
        do {
          _memmove(pvVar6,pvVar5,0x3c);
          pvVar5 = (void *)((int)pvVar5 + 0x100);
          pvVar6 = (void *)((int)pvVar6 + 0x400);
          local_24 = local_24 + -1;
        } while (local_24 != 0);
        local_18 = (void *)((int)local_18 + 0x3c);
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
  }
  if (0 < iVar2) {
    local_18 = (void *)(param_2 + 0x3c04);
    local_20 = iVar2;
    do {
      pvVar5 = (void *)(*(int *)(param_1 + 0x44) + 0xf00);
      local_24 = 0xf;
      pvVar6 = local_18;
      do {
        _memmove(pvVar6,pvVar5,0x3c);
        pvVar5 = (void *)((int)pvVar5 + 0x100);
        pvVar6 = (void *)((int)pvVar6 + 0x400);
        local_24 = local_24 + -1;
      } while (local_24 != 0);
      local_18 = (void *)((int)local_18 + 0x3c00);
      local_20 = local_20 + -1;
    } while (local_20 != 0);
    if (0 < iVar2) {
      local_18 = (void *)0xf00;
      local_20 = iVar2;
      do {
        pvVar5 = (void *)(*(int *)(param_1 + 0x44) + 0xf78);
        local_24 = 0xf;
        pvVar6 = (void *)(param_2 + -0x40 + (*param_3 + (int)local_18) * 4);
        do {
          _memmove(pvVar6,pvVar5,0x3c);
          pvVar5 = (void *)((int)pvVar5 + 0x100);
          pvVar6 = (void *)((int)pvVar6 + 0x400);
          local_24 = local_24 + -1;
        } while (local_24 != 0);
        local_18 = (void *)((int)local_18 + 0xf00);
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
  }
  pvVar6 = *(void **)(param_1 + 0x44);
  pvVar5 = (void *)(param_2 + 0x404);
  local_24 = 0xf;
  do {
    _memmove(pvVar5,pvVar6,0x3c);
    pvVar6 = (void *)((int)pvVar6 + 0x100);
    pvVar5 = (void *)((int)pvVar5 + 0x400);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  pvVar5 = (void *)(*(int *)(param_1 + 0x44) + 0x78);
  pvVar6 = (void *)(param_2 + 0x3c0 + *param_3 * 4);
  local_24 = 0xf;
  do {
    _memmove(pvVar6,pvVar5,0x3c);
    pvVar5 = (void *)((int)pvVar5 + 0x100);
    pvVar6 = (void *)((int)pvVar6 + 0x400);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  pvVar6 = (void *)(iVar3 * 0x400 + param_2);
  pvVar5 = (void *)(*(int *)(param_1 + 0x44) + 0x1e00);
  pvVar7 = (void *)((int)pvVar6 + -0x3ffc);
  local_24 = 0xf;
  do {
    _memmove(pvVar7,pvVar5,0x3c);
    pvVar5 = (void *)((int)pvVar5 + 0x100);
    pvVar7 = (void *)((int)pvVar7 + 0x400);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  pvVar7 = (void *)(*(int *)(param_1 + 0x44) + 0x1e78);
  pvVar5 = (void *)(param_2 + -0x4040 + (*param_3 + iVar3 * 0x100) * 4);
  local_24 = 0xf;
  do {
    _memmove(pvVar5,pvVar7,0x3c);
    pvVar7 = (void *)((int)pvVar7 + 0x100);
    pvVar5 = (void *)((int)pvVar5 + 0x400);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  _memset(pvVar6,0,0x2000);
  pvVar5 = (void *)(*(int *)(param_1 + 0x44) + 0xbc);
  iVar2 = 8;
  pvVar6 = (void *)(param_2 + ((*param_3 + -0x10) / 2 + iVar3 * 0x100) * 4);
  do {
    _memmove(pvVar6,pvVar5,0x3c);
    pvVar5 = (void *)((int)pvVar5 + 0x100);
    pvVar6 = (void *)((int)pvVar6 + 0x400);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// --- FUN_0061e160 @ 0061e160 (228 bytes) ---

uint FUN_0061e160(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  byte bVar4;
  int *piVar5;
  undefined4 *puVar6;
  bool bVar7;
  uint uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar5 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9c55;
  local_10 = ExceptionList;
  bVar7 = false;
  uVar8 = 0;
  ExceptionList = &local_10;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    param_1 = (int *)FUN_00455150((&PTR_s_0POWER_00d3d7cc)[param_2]);
    bVar7 = true;
    local_8 = 0;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x5c))(&param_1);
    if (piVar5 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6fad4) {
          bVar4 = 1;
          goto LAB_0061e1e0;
        }
      }
      bVar4 = 0;
LAB_0061e1e0:
      uVar8 = -(uint)bVar4 & (uint)piVar5;
    }
  }
  piVar5 = param_1;
  local_8 = 0xffffffff;
  if ((bVar7) && (param_1 != (int *)0x0)) {
    uVar3 = *(undefined2 *)((int)param_1 + -2);
    piVar1 = param_1 + -2;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(piVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return uVar8;
}



// --- FUN_0061e250 @ 0061e250 (145 bytes) ---

void FUN_0061e250(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = FUN_0061e160(param_1,param_2);
  if ((iVar3 != 0) &&
     (puVar2 = *(undefined4 **)(*(int *)(iVar3 + 0xb8) + 0x2c), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
    puVar2[2] = param_3[2];
    puVar2[3] = param_3[3];
    puVar2[4] = *param_3;
    puVar2[5] = param_3[1];
    puVar2[6] = param_3[2];
    puVar2[7] = param_3[3];
    puVar2[8] = *param_3;
    puVar2[9] = param_3[1];
    puVar2[10] = param_3[2];
    puVar2[0xb] = param_3[3];
    puVar2[0xc] = *param_3;
    puVar2[0xd] = param_3[1];
    puVar2[0xe] = param_3[2];
    puVar2[0xf] = param_3[3];
    puVar1 = (ushort *)(*(int *)(iVar3 + 0xb8) + 0x38);
    *puVar1 = *puVar1 | 4;
  }
  return;
}



// --- FUN_0061e2f0 @ 0061e2f0 (54 bytes) ---

int FUN_0061e2f0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (((*(ushort *)(param_1 + 0xbc) != 0) &&
      (uVar2 = *(ushort *)(param_1 + 0xbc) - 1, uVar2 < *(ushort *)(param_1 + 0xba))) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + uVar2 * 4), iVar1 != 0)) {
    return iVar1 + 0x54;
  }
  return param_1 + 0x54;
}



// --- FUN_0061e330 @ 0061e330 (148 bytes) ---

void __fastcall FUN_0061e330(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x4c) != 0) {
    piVar4 = *(int **)(param_1 + 0x50);
    do {
      if (*piVar4 != 0) {
        piVar4 = (int *)(*(int **)(param_1 + 0x50))[uVar3];
        goto LAB_0061e358;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x4c));
  }
  piVar4 = (int *)0x0;
LAB_0061e358:
  if (piVar4 == (int *)0x0) {
    FUN_00560b30();
    return;
  }
  uVar3 = piVar4[1];
  iVar1 = piVar4[2];
  if (*piVar4 == 0) {
    uVar2 = *(uint *)(param_1 + 0x4c);
    uVar5 = uVar3 % uVar2 + 1;
    if (uVar5 < uVar2) {
      piVar4 = (int *)(*(int *)(param_1 + 0x50) + uVar5 * 4);
      do {
        if (*piVar4 != 0) break;
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar5 < uVar2);
    }
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  FUN_00620e30(uVar3);
  FUN_00620d30();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- FUN_0061e3d0 @ 0061e3d0 (358 bytes) ---

void __thiscall
FUN_0061e3d0(int param_1,undefined4 param_2,undefined4 *param_3,LPCSTR param_4,undefined4 *param_5,
            int param_6)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  LPCSTR pCVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int local_5c [17];
  int local_18;
  HDC local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  puVar3 = (undefined4 *)FUN_00605ab0();
  local_14 = (HDC)0x0;
  local_10 = 0;
  local_c = 0;
  pCVar4 = param_4;
  do {
    cVar2 = *pCVar4;
    pCVar4 = pCVar4 + 1;
  } while (cVar2 != '\0');
  local_8 = (int)pCVar4 - (int)(param_4 + 1);
  FUN_009e2920(*puVar3,*(undefined4 *)(param_1 + 8));
  GetTextExtentPoint32A(local_14,param_4,local_8,(LPSIZE)(param_1 + 0xc));
  FUN_009e29d0(0);
  local_5c[0xe] = 1;
  local_5c[0xf] = 1;
  local_5c[0x10] = param_6 + 1;
  local_18 = (param_3[1] - param_5[1]) + 1;
  local_5c[0] = 0;
  local_5c[1] = 0;
  local_5c[2] = 0;
  local_5c[3] = 0;
  local_5c[4] = 0;
  local_5c[5] = 0;
  local_5c[6] = 0;
  local_5c[7] = 0;
  local_5c[8] = 0;
  local_5c[9] = 0;
  local_5c[10] = 0;
  local_5c[0xb] = 0;
  local_5c[0xc] = 0;
  local_5c[0xd] = 0;
  uVar5 = FUN_009e3100(local_14,local_5c,0x38,param_4,param_6);
  uVar7 = 0;
  if (uVar5 != 0) {
    do {
      FUN_009e2eb0(local_14,local_5c[uVar7 * 2],local_5c[uVar7 * 2 + 1],local_5c + 0xe,0xffffff,0);
      local_5c[0xf] = local_5c[0xf] + 0xe;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
  }
  GdiFlush();
  FUN_009e2960();
  cVar2 = FUN_00605ef0(param_2);
  uVar1 = DAT_00d44668;
  if (cVar2 != '\0') {
    uVar6 = FUN_0046fec0(*param_5,param_5[1],0,0);
    FUN_009e2c90(uVar6,*param_3,(param_3[1] - param_5[1]) + -1,uVar1);
    if (uVar5 != 0) {
      *(int *)(uVar5 + 0x68) = *(int *)(uVar5 + 0x68) + 1;
    }
  }
  return;
}



// --- FUN_0061e540 @ 0061e540 (101 bytes) ---

void FUN_0061e540(int *param_1,float param_2,float param_3)

{
  ushort *puVar1;
  int iVar2;
  float *pfVar3;
  
  iVar2 = param_1[0x2e];
  pfVar3 = *(float **)(iVar2 + 0x24);
  if (pfVar3 != (float *)0x0) {
    pfVar3[3] = -param_2;
    *pfVar3 = -param_2;
    pfVar3[9] = param_2;
    pfVar3[6] = param_2;
    if (NAN(param_3) == (param_3 == 0.0)) {
      pfVar3[10] = param_3;
      pfVar3[1] = param_3;
      pfVar3[7] = -param_3;
      pfVar3[4] = -param_3;
    }
    puVar1 = (ushort *)(iVar2 + 0x38);
    *puVar1 = *puVar1 | 1;
  }
  LOCK();
  iVar2 = param_1[1] + -1;
  param_1[1] = iVar2;
  UNLOCK();
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 4))();
  }
  return;
}



// --- FUN_0061e5b0 @ 0061e5b0 (140 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0061e5b0(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  fVar2 = _DAT_00c468a4;
  puStack_c = &LAB_00bf9c67;
  local_10 = ExceptionList;
  iVar1 = *(int *)(param_1[0x2e] + 0x30);
  local_8 = 0;
  ExceptionList = &local_10;
  if (iVar1 != 0) {
    fVar3 = ((float)param_2 - _DAT_00c468a4) / (float)*param_4;
    ExceptionList = &local_10;
    *(float *)(iVar1 + 0x18) = fVar3;
    *(float *)(iVar1 + 0x10) = fVar3;
    fVar2 = ((float)param_3 - fVar2) / (float)param_4[1];
    *(float *)(iVar1 + 0x14) = fVar2;
    *(float *)(iVar1 + 0xc) = fVar2;
    FUN_009f3600(param_1);
  }
  local_8 = 0xffffffff;
  LOCK();
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  UNLOCK();
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 4))();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0061e640 @ 0061e640 (291 bytes) ---

void __thiscall FUN_0061e640(int param_1,float param_2)

{
  uint *puVar1;
  ushort *puVar2;
  int *piVar3;
  byte bVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  uVar5 = 0;
  if (*(uint *)(param_1 + 0x4c) != 0) {
    piVar6 = *(int **)(param_1 + 0x50);
    do {
      if (*piVar6 != 0) {
        piVar6 = (int *)(*(int **)(param_1 + 0x50))[uVar5];
        goto joined_r0x0061e675;
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x4c));
  }
  piVar6 = (int *)0x0;
joined_r0x0061e675:
  do {
    if (piVar6 == (int *)0x0) {
      return;
    }
    piVar3 = (int *)piVar6[2];
    puVar1 = (uint *)(piVar6 + 1);
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x0) {
      uVar5 = *(uint *)(param_1 + 0x4c);
      uVar8 = *puVar1 % uVar5 + 1;
      if (uVar8 < uVar5) {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0x50) + uVar8 * 4);
        do {
          piVar6 = (int *)*puVar7;
          if (piVar6 != (int *)0x0) goto LAB_0061e6c5;
          uVar8 = uVar8 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar8 < uVar5);
      }
      piVar6 = (int *)0x0;
    }
LAB_0061e6c5:
  } while ((float)piVar3[2] < param_2 == ((float)piVar3[2] == param_2));
  FUN_00620e30(*puVar1);
  piVar6 = (int *)FUN_0045b650(8);
  if (piVar6 != (int *)0x0) {
    for (puVar7 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00d6f9bc) {
        bVar4 = 1;
        goto LAB_0061e710;
      }
    }
    bVar4 = 0;
LAB_0061e710:
    if ((-(uint)bVar4 & (uint)piVar6) != 0) {
      *(ushort *)(*piVar3 + 0xac) = *(ushort *)(*piVar3 + 0xac) | 1;
    }
  }
  if (piVar3[1] != 0) {
    puVar2 = (ushort *)(piVar3[1] + 0xac);
    *puVar2 = *puVar2 & 0xfffe;
  }
  FUN_00620d30();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar3);
}



// --- FUN_0061e770 @ 0061e770 (389 bytes) ---

uint __thiscall FUN_0061e770(int param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9c93;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150(&DAT_00c8df3c);
  piVar4 = param_2;
  local_8 = 0;
  piVar6 = (int *)(**(code **)(*param_2 + 0x5c))(&local_14);
  if (piVar6 == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    for (puVar7 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00d70030) {
        bVar3 = 1;
        goto LAB_0061e7e4;
      }
    }
    bVar3 = 0;
LAB_0061e7e4:
    param_2 = (int *)(-(uint)bVar3 & (uint)piVar6);
  }
  iVar5 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar2 = *(undefined2 *)(local_14 + -2);
    piVar6 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  uVar8 = (uint)param_2;
  if (param_2 == (int *)0x0) {
    param_2 = (int *)FUN_004d95b0(0xe8);
    local_8 = 1;
    if (param_2 == (int *)0x0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_00483bb0();
    }
    local_8 = 0xffffffff;
    if (uVar8 != 0) {
      param_2 = (int *)FUN_00455150(&DAT_00c8df3c);
      local_8 = 2;
      FUN_004b8140(&param_2);
      local_8 = 0xffffffff;
      FUN_00401710();
      *(ushort *)(uVar8 + 0xe0) = *(ushort *)(uVar8 + 0xe0) & 0xfffa | 2;
      FUN_0045c070(*(undefined4 *)(param_1 + 0x30));
      FUN_0045c070(*(undefined4 *)(param_1 + 0x34));
      (**(code **)(*piVar4 + 0x88))(uVar8,0);
    }
  }
  ExceptionList = local_10;
  return uVar8;
}



// --- FUN_0061e900 @ 0061e900 (423 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0061e900(int *param_1)

{
  undefined2 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  fVar5 = _DAT_00c8d77c;
  fVar4 = _DAT_00c46f4c;
  puStack_c = &LAB_00bf9cad;
  local_10 = ExceptionList;
  uVar9 = 0;
  fVar2 = _DAT_00c4a120;
  while (((uVar9 < *(ushort *)((int)param_1 + 0xba) &&
          (iVar6 = *(int *)(*(int *)((int)param_1 + 0xb4) + uVar9 * 4), iVar6 != 0)) &&
         (**(char **)(iVar6 + 8) + -0x30 < 3))) {
    fVar2 = fVar2 - _DAT_00c46f4c;
    uVar9 = uVar9 + 1;
  }
  uVar9 = 0;
  ExceptionList = &local_10;
  while( true ) {
    if (uVar9 < *(ushort *)((int)param_1 + 0xba)) {
      iVar6 = *(int *)(*(int *)((int)param_1 + 0xb4) + uVar9 * 4);
    }
    else {
      iVar6 = 0;
    }
    uVar9 = uVar9 + 1;
    if (iVar6 == 0) break;
    if ((*(byte *)(iVar6 + 0xac) & 1) == 0) {
      if (*(short *)(iVar6 + 0x14) != 0) {
        fVar2 = *(float *)(**(int **)(iVar6 + 0x10) + 0xc) + fVar2;
      }
      *(undefined4 *)(iVar6 + 0x54) = 0;
      *(float *)(iVar6 + 0x58) = fVar2;
      *(undefined4 *)(iVar6 + 0x5c) = 0;
      fVar3 = fVar4;
      if (2 < **(char **)(iVar6 + 8) + -0x30) {
        fVar3 = fVar5;
      }
      fVar2 = fVar2 + fVar3;
    }
  }
  local_8 = 0;
  piVar7 = (int *)FUN_0061e770(param_1);
  param_1 = (int *)FUN_00455150("@dialog");
  local_8._0_1_ = 1;
  piVar8 = (int *)(**(code **)(*piVar7 + 0x5c))(&param_1);
  piVar7 = param_1;
  piVar10 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    LOCK();
    piVar8[1] = piVar8[1] + 1;
    UNLOCK();
    piVar10 = piVar8;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  piVar8 = param_1;
  if (param_1 != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)param_1 + -2);
    piVar8 = param_1 + -2;
    LOCK();
    iVar6 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar6 == 2) {
      FUN_00401000();
      FUN_00455030(piVar7,uVar1);
      piVar8 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  if (piVar10 != (int *)0x0) {
    *(ushort *)(piVar10 + 0x2b) = *(ushort *)(piVar10 + 0x2b) | 1;
  }
  local_8 = 0xffffffff;
  if (piVar10 != (int *)0x0) {
    piVar7 = piVar10 + 1;
    LOCK();
    iVar6 = *piVar7;
    piVar8 = (int *)*piVar7;
    *piVar7 = iVar6 + -1;
    UNLOCK();
    if (iVar6 + -1 == 0) {
      piVar8 = (int *)(**(code **)(*piVar10 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar8;
}



// --- FUN_0061eab0 @ 0061eab0 (320 bytes) ---

void __fastcall FUN_0061eab0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf9d1f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8df48;
  local_8 = 8;
  FUN_0061e330();
  if (param_1[0x11] != 0) {
    FUN_00401430(param_1[0x11]);
    param_1[0x11] = 0;
  }
  local_8._0_1_ = 9;
  FUN_0046d680();
  local_8._0_1_ = 7;
  FUN_00621090();
  local_8._0_1_ = 6;
  FUN_00620ea0();
  piVar1 = (int *)param_1[0x10];
  local_8._0_1_ = 5;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0xf];
  local_8._0_1_ = 4;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0xe];
  local_8._0_1_ = 3;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0xd];
  local_8._0_1_ = 2;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0xc];
  local_8 = CONCAT31(local_8._1_3_,1);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = &PTR_FUN_00c8ba34;
  ExceptionList = local_10;
  return;
}



// --- FUN_0061ec00 @ 0061ec00 (108 bytes) ---

void FUN_0061ec00(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0061e160(param_1,param_2);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x8c))(&param_2,iVar1);
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar1 = param_2[1] + -1;
      param_2[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    FUN_00621130();
    FUN_00620cd0();
    FUN_0061e900(param_1);
  }
  return;
}



// --- FUN_0061ec70 @ 0061ec70 (301 bytes) ---

void FUN_0061ec70(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9d39;
  local_10 = ExceptionList;
  uVar4 = 0;
  while (((uVar4 < *(ushort *)((int)param_2 + 0xba) &&
          (iVar1 = *(int *)(param_2[0x2d] + uVar4 * 4), iVar1 != 0)) &&
         (**(char **)(iVar1 + 8) + -0x30 <= (int)param_1))) {
    uVar4 = uVar4 + 1;
  }
  ExceptionList = &local_10;
  (**(code **)(*param_2 + 0x94))(&param_2,uVar4,param_3);
  local_8 = 0;
  piVar3 = param_2;
  while (piVar3 != (int *)0x0) {
    uVar4 = uVar4 + 1;
    piVar3 = (int *)(**(code **)(*piVar2 + 0x94))(&param_1,uVar4,param_2);
    local_8._0_1_ = 1;
    if (param_2 != (int *)*piVar3) {
      if (param_2 != (int *)0x0) {
        LOCK();
        iVar1 = param_2[1] + -1;
        param_2[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*param_2 + 4))();
        }
      }
      param_2 = (int *)*piVar3;
      if (param_2 != (int *)0x0) {
        LOCK();
        param_2[1] = param_2[1] + 1;
        UNLOCK();
      }
    }
    piVar3 = param_2;
    local_8 = (uint)local_8._1_3_ << 8;
    if (param_1 != (int *)0x0) {
      LOCK();
      iVar1 = param_1[1] + -1;
      param_1[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 4))();
      }
    }
  }
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar1 = param_2[1] + -1;
    param_2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  FUN_0061e900(piVar2);
  ExceptionList = local_10;
  return;
}



// --- FUN_0061eda0 @ 0061eda0 (865 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_0061eda0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bf9dee;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8df48;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  local_8 = 6;
  uStack_7 = 0;
  param_1[0x12] = &PTR_FUN_00c8df10;
  param_1[0x13] = 0x25;
  param_1[0x15] = 0;
  local_14 = param_1;
  pvVar3 = (void *)FUN_004d9830(0x94);
  param_1[0x14] = pvVar3;
  _memset(pvVar3,0,param_1[0x13] * 4);
  param_1[0x12] = &PTR_FUN_00c8df28;
  local_8 = 7;
  param_1[0x16] =
       NiTFixedStringMapBase<class_DFALL<class_NiPointer<class_NiTexturingProperty>_>,class_NiPointer<class_NiTexturingProperty>_>
       ::vftable;
  param_1[0x17] = 0x25;
  param_1[0x19] = 0;
  pvVar3 = (void *)FUN_004d9830(0x94);
  param_1[0x18] = pvVar3;
  _memset(pvVar3,0,param_1[0x17] * 4);
  param_1[0x16] = NiTFixedStringMap<class_NiPointer<class_NiTexturingProperty>_>::vftable;
  local_8 = 8;
  uVar4 = FUN_009f6dc0(4);
  param_1[1] = uVar4;
  uVar4 = FUN_009f6dc0(3);
  param_1[2] = uVar4;
  piVar5 = (int *)FUN_004d95b0(0x20);
  local_8 = 9;
  local_18 = piVar5;
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar5 = (int)NiVertexColorProperty::vftable;
    *(undefined2 *)(piVar5 + 7) = 8;
  }
  piVar1 = (int *)param_1[0xd];
  local_8 = 8;
  if (piVar1 != piVar5) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0xd] = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  iVar2 = param_1[0xd];
  if (iVar2 != 0) {
    *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) & 0xffdf | 0x10;
    *(ushort *)(param_1[0xd] + 0x1c) = *(ushort *)(param_1[0xd] + 0x1c) & 0xfff7;
  }
  piVar5 = (int *)FUN_004d95b0(0x24);
  local_8 = 10;
  local_18 = piVar5;
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar5 = (int)NiAlphaProperty::vftable;
    *(undefined1 *)(piVar5 + 8) = 0;
    piVar5[7] = 0x10000ec;
  }
  piVar1 = (int *)param_1[0xc];
  local_8 = 8;
  if (piVar1 != piVar5) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0xc] = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  if (param_1[0xc] != 0) {
    *(uint *)(param_1[0xc] + 0x1c) = *(uint *)(param_1[0xc] + 0x1c) | 1;
    *(uint *)(param_1[0xc] + 0x1c) = *(uint *)(param_1[0xc] + 0x1c) | 0x200;
    *(undefined1 *)(param_1[0xc] + 0x20) = 0x8c;
    *(uint *)(param_1[0xc] + 0x1c) = *(uint *)(param_1[0xc] + 0x1c) & 0xfffff3ff | 0x1000;
  }
  piVar5 = (int *)FUN_004d95b0(0x10);
  local_8 = 0xb;
  local_18 = piVar5;
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    FUN_00462290();
    piVar5[3] = _DAT_00c8d77c;
    *piVar5 = (int)&PTR_FUN_00c4d608;
  }
  piVar1 = (int *)param_1[0xe];
  local_8 = 8;
  if (piVar1 != piVar5) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0xe] = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = (int *)FUN_004d95b0(0x10);
  local_8 = 0xc;
  local_18 = piVar5;
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    FUN_00462290();
    piVar5[3] = _DAT_00c8df50;
    *piVar5 = (int)&PTR_FUN_00c4d608;
  }
  piVar1 = (int *)param_1[0xf];
  local_8 = 8;
  if (piVar1 != piVar5) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0xf] = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = (int *)FUN_004d95b0(0x10);
  local_8 = 0xd;
  local_18 = piVar5;
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    FUN_00462290();
    piVar5[3] = _DAT_00c8df4c;
    *piVar5 = (int)&PTR_FUN_00c4d608;
  }
  piVar1 = (int *)param_1[0x10];
  _local_8 = CONCAT31(uStack_7,8);
  if (piVar1 != piVar5) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0x10] = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  local_20 = 0;
  local_1c = 0;
  FUN_009ecf20(0xd);
  FUN_009f3460("dialog.dds",param_1 + 0x11,&local_20);
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0061f110 @ 0061f110 (1499 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD FUN_0061f110(int param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  DWORD DVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined2 *puVar14;
  int *piVar15;
  DWORD DVar16;
  DWORD DVar17;
  DWORD DVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  DWORD local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar21 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9e22;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*param_4 == 0) {
    ExceptionList = &local_10;
    iVar11 = FUN_0061e770(param_2);
    *piVar21 = iVar11;
  }
  local_18 = FUN_00455150((&PTR_s_0POWER_00d3d7cc)[param_1]);
  local_8 = 0;
  local_14 = (int *)(**(code **)(*(int *)*piVar21 + 0x5c))(&local_18);
  if (local_14 != (int *)0x0) {
    for (puVar12 = (undefined4 *)(**(code **)(*local_14 + 8))(); puVar12 != (undefined4 *)0x0;
        puVar12 = (undefined4 *)puVar12[1]) {
      if (puVar12 == &DAT_00d6fad4) {
        bVar4 = 1;
        goto LAB_0061f195;
      }
    }
    bVar4 = 0;
LAB_0061f195:
    local_14 = (int *)(-(uint)bVar4 & (uint)local_14);
  }
  if (local_14 != (int *)0x0) {
    LOCK();
    local_14[1] = local_14[1] + 1;
    UNLOCK();
  }
  fVar5 = _DAT_00c8df80;
  local_8._0_1_ = 1;
  if (local_14 == (int *)0x0) {
    puVar12 = (undefined4 *)FUN_004d9620(0x60);
    uVar7 = _DAT_00c8df70;
    uVar9 = _DAT_00c8df6c;
    *puVar12 = _DAT_00c8df70;
    puVar12[1] = uVar9;
    puVar12[2] = 0;
    uVar8 = _DAT_00c82ec0;
    puVar12[3] = uVar7;
    puVar12[4] = uVar8;
    fVar5 = (float)param_3 * _DAT_00c8df84;
    puVar12[5] = 0;
    fVar5 = (fVar5 - _DAT_00c8df80) * _DAT_00c8df7c;
    puVar12[6] = fVar5;
    puVar12[7] = uVar9;
    puVar12[8] = 0;
    puVar12[9] = fVar5;
    puVar12[10] = uVar8;
    puVar12[0xb] = 0;
    puVar12[0xc] = fVar5;
    puVar12[0xd] = uVar9;
    puVar12[0xe] = 0;
    puVar12[0xf] = fVar5;
    puVar12[0x10] = uVar8;
    uVar7 = _DAT_00c60430;
    puVar12[0x11] = 0;
    puVar12[0x12] = uVar7;
    puVar12[0x13] = uVar9;
    puVar12[0x14] = 0;
    puVar12[0x15] = uVar7;
    puVar12[0x16] = uVar8;
    puVar12[0x17] = 0;
    puVar13 = (undefined4 *)FUN_004d9620(0x40);
    uVar8 = _DAT_00c8df68;
    *puVar13 = _DAT_00c8df68;
    uVar7 = _DAT_00c8df64;
    puVar13[1] = uVar8;
    fVar5 = (float)param_3 * _DAT_00c8df80;
    puVar13[2] = uVar8;
    puVar13[3] = uVar7;
    fVar5 = (fVar5 + _DAT_00c8df78) * _DAT_00c8df74;
    puVar13[4] = fVar5;
    puVar13[5] = uVar8;
    puVar13[6] = fVar5;
    puVar13[7] = uVar7;
    uVar9 = _DAT_00c8df60;
    puVar13[8] = fVar5;
    puVar13[9] = uVar9;
    uVar8 = _DAT_00c8df5c;
    puVar13[10] = fVar5;
    uVar7 = _DAT_00c8df58;
    puVar13[0xb] = uVar8;
    puVar13[0xc] = uVar7;
    puVar13[0xd] = uVar9;
    puVar13[0xe] = uVar7;
    puVar13[0xf] = uVar8;
    param_3 = (undefined4 *)FUN_004d9620(0x80);
    if (param_3 == (undefined4 *)0x0) {
      param_3 = (undefined4 *)0x0;
    }
    else {
      iVar11 = 7;
      puVar19 = param_3 + 2;
      do {
        puVar19[-2] = 0;
        iVar11 = iVar11 + -1;
        puVar19[-1] = 0;
        *puVar19 = 0;
        puVar19[1] = 0;
        puVar19 = puVar19 + 4;
      } while (-1 < iVar11);
    }
    local_30 = 0;
    local_28 = 0;
    local_24 = 0;
    if ((param_1 == 1) || (param_1 == 2)) {
      local_30 = 0x3f800000;
      local_28 = _DAT_00c8df54;
      local_24 = 0x3f800000;
    }
    *param_3 = local_30;
    param_3[1] = local_28;
    param_3[2] = local_28;
    param_3[3] = local_24;
    puVar19 = param_3;
    puVar20 = param_3 + 4;
    for (iVar11 = 0x1c; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar20 = *puVar19;
      puVar19 = puVar19 + 1;
      puVar20 = puVar20 + 1;
    }
    puVar14 = (undefined2 *)FUN_004d9830(0x18);
    puVar14[1] = 2;
    puVar14[3] = 2;
    *puVar14 = 0;
    puVar14[2] = 1;
    puVar14[4] = 3;
    puVar14[5] = 1;
    puVar14[6] = 4;
    puVar14[7] = 6;
    puVar14[8] = 5;
    puVar14[9] = 6;
    puVar14[10] = 7;
    puVar14[0xb] = 5;
    iVar11 = FUN_004d95b0(0xf0);
    local_8._0_1_ = 2;
    if (iVar11 == 0) {
      piVar15 = (int *)0x0;
    }
    else {
      piVar15 = (int *)FUN_00469500(8,puVar12,0,param_3,puVar13,1,0,4,puVar14);
    }
    local_8._0_1_ = 1;
    piVar21 = param_4;
    if (piVar15 != (int *)0x0) {
      LOCK();
      piVar15[1] = piVar15[1] + 1;
      UNLOCK();
      local_14 = piVar15;
      FUN_004b8140(&local_18);
      FUN_0061ec70(param_1,*param_4,piVar15);
      FUN_009ecf20(0xd);
      param_3 = (undefined4 *)FUN_00455150("hidbbbar.dds");
      local_8._0_1_ = 3;
      iVar11 = FUN_006c96d0(&param_3,1);
      puVar12 = param_3;
      local_8._0_1_ = 1;
      if (param_3 != (undefined4 *)0x0) {
        uVar1 = *(undefined2 *)((int)param_3 + -2);
        piVar21 = param_3 + -2;
        LOCK();
        iVar2 = *piVar21;
        *piVar21 = *piVar21 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          DVar17 = GetCurrentThreadId();
          do {
            DVar16 = 0;
            LOCK();
            DVar18 = DVar17;
            if (DAT_00d5a270 != 0) {
              DVar16 = DAT_00d5a270;
              DVar18 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar18;
            UNLOCK();
          } while (DVar16 != 0);
          FUN_00455030(puVar12,uVar1);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (iVar11 != 0) {
        FUN_00506500(1);
        *(ushort *)(iVar11 + 0x1c) = *(ushort *)(iVar11 + 0x1c) & 0xfff5 | 4;
        FUN_009f5000(piVar15,iVar11);
      }
      FUN_009ecf70(DAT_00d4499c);
      piVar21 = param_4;
    }
  }
  else {
    iVar11 = *(int *)(local_14[0x2e] + 0x24);
    iVar2 = *(int *)(local_14[0x2e] + 0x30);
    if ((iVar11 != 0) && (iVar2 != 0)) {
      iVar3 = local_14[0x2e];
      fVar6 = (_DAT_00c8df84 * (float)param_3 - _DAT_00c8df80) * _DAT_00c8df7c;
      *(float *)(iVar11 + 0x3c) = fVar6;
      *(float *)(iVar11 + 0x30) = fVar6;
      *(float *)(iVar11 + 0x24) = fVar6;
      *(float *)(iVar11 + 0x18) = fVar6;
      fVar5 = (fVar5 * (float)param_3 + _DAT_00c8df78) * _DAT_00c8df74;
      *(float *)(iVar2 + 0x28) = fVar5;
      *(float *)(iVar2 + 0x20) = fVar5;
      *(float *)(iVar2 + 0x18) = fVar5;
      *(float *)(iVar2 + 0x10) = fVar5;
      *(ushort *)(iVar3 + 0x38) = *(ushort *)(iVar3 + 0x38) | 9;
    }
  }
  piVar15 = local_14;
  if (*piVar21 != 0) {
    (**(code **)(*param_2 + 100))(0,0);
    (**(code **)(*param_2 + 0x4c))();
    FUN_0045b9f0();
    *(ushort *)(param_2 + 0x2b) = *(ushort *)(param_2 + 0x2b) | 2;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar15 != (int *)0x0) {
    LOCK();
    iVar11 = piVar15[1] + -1;
    piVar15[1] = iVar11;
    UNLOCK();
    if (iVar11 == 0) {
      (**(code **)(*piVar15 + 4))();
    }
  }
  DVar16 = local_18;
  local_8 = 0xffffffff;
  DVar17 = local_18;
  if (local_18 != 0) {
    uVar1 = *(undefined2 *)(local_18 - 2);
    piVar21 = (int *)(local_18 - 8);
    LOCK();
    iVar11 = *piVar21;
    *piVar21 = *piVar21 + -1;
    UNLOCK();
    DVar17 = iVar11 - 1;
    if (DVar17 == 1) {
      DVar17 = GetCurrentThreadId();
      do {
        DVar18 = 0;
        LOCK();
        DVar10 = DVar17;
        if (DAT_00d5a270 != 0) {
          DVar18 = DAT_00d5a270;
          DVar10 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar10;
        UNLOCK();
      } while (DVar18 != 0);
      FUN_00455030(DVar16,uVar1);
      DVar17 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return DVar17;
}



// --- FUN_0061f6f0 @ 0061f6f0 (1010 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0061f6f0(int param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *local_20;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9e5c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*param_5 == 0) {
    ExceptionList = &local_10;
    iVar4 = FUN_0061e770();
    *param_5 = iVar4;
  }
  iVar4 = *param_4;
  if ((iVar4 != 0) && (uVar1 = *(ushort *)(iVar4 + -4), uVar1 != 0)) {
    if (iVar4 != 0) {
      LOCK();
      *(int *)(iVar4 + -8) = *(int *)(iVar4 + -8) + 1;
      UNLOCK();
    }
    iVar4 = *param_4;
    local_8 = 0;
    iVar5 = FUN_009f32a0();
    if ((int)(0x100 / (longlong)iVar5) < (int)(uint)uVar1) {
      FUN_00413170();
    }
    FUN_00620f60();
    local_8 = CONCAT31(local_8._1_3_,1);
    if (local_14 == (int *)0x0) {
      DAT_00d75954 = *(undefined4 *)(param_1 + 4);
      FUN_00605ea0();
      piVar6 = (int *)FUN_0045c950();
      if (*piVar6 != 0) {
        FUN_004b8140();
        FUN_00506500();
        _DAT_0000001c = _DAT_0000001c & 0xfff5 | 4;
        FUN_00621260();
      }
    }
    else {
      FUN_009f32a0();
    }
    iVar5 = FUN_00455150();
    local_8 = CONCAT31(local_8._1_3_,2);
    piVar6 = (int *)(**(code **)(*(int *)*param_5 + 0x5c))();
    if (piVar6 != (int *)0x0) {
      for (puVar7 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)puVar7[1]) {
        if (puVar7 == &DAT_00d6fad4) {
          bVar3 = 1;
          goto LAB_0061f8a4;
        }
      }
      bVar3 = 0;
LAB_0061f8a4:
      piVar6 = (int *)(-(uint)bVar3 & (uint)piVar6);
    }
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 4;
    if (iVar5 != 0) {
      piVar8 = (int *)(iVar5 + -8);
      LOCK();
      iVar5 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        FUN_00401000();
        FUN_00455030();
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if (piVar6 == (int *)0x0) {
      FUN_0061db30();
      local_8._0_1_ = 5;
      piVar8 = (int *)FUN_00619820();
      iVar5 = *piVar8;
      local_8._0_1_ = 4;
      if (local_20 != (int *)0x0) {
        LOCK();
        iVar2 = local_20[1] + -1;
        local_20[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*local_20 + 4))();
        }
      }
      if (iVar5 != 0) {
        FUN_00455150();
        local_8._0_1_ = 6;
        FUN_004b8140();
        local_8._0_1_ = 4;
        FUN_00401710();
        FUN_0061ec70();
      }
    }
    else {
      if (piVar6 != (int *)0x0) {
        LOCK();
        piVar6[1] = piVar6[1] + 1;
        UNLOCK();
      }
      FUN_0061e540();
    }
    if (piVar6 != (int *)0x0) {
      FUN_009f5000();
      if (piVar6 != (int *)0x0) {
        LOCK();
        piVar6[1] = piVar6[1] + 1;
        UNLOCK();
      }
      FUN_0061e5b0();
    }
    if (*param_5 != 0) {
      (**(code **)(*param_3 + 100))();
      (**(code **)(*param_3 + 0x4c))();
      FUN_0045b9f0();
      *(ushort *)(param_3 + 0x2b) = *(ushort *)(param_3 + 0x2b) | 2;
    }
    local_8._0_1_ = 1;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    local_8 = (uint)local_8._1_3_ << 8;
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar5 = local_14[1] + -1;
      local_14[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    local_8 = 0xffffffff;
    if (iVar4 != 0) {
      piVar6 = (int *)(iVar4 + -8);
      LOCK();
      iVar4 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        FUN_00401000();
        FUN_00455030();
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0061faf0 @ 0061faf0 (544 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_0061faf0(int param_1,int **param_2,int *param_3,int **param_4,int ***param_5)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  int **ppiVar4;
  int *piVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  int **ppiVar9;
  undefined4 *puVar10;
  int **ppiStack_34;
  int **ppiStack_30;
  int **ppiStack_2c;
  int *piStack_28;
  int *local_18;
  int **local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar7 = (int *)param_5;
  piVar5 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9e7e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*param_5 == (int **)0x0) {
    piStack_28 = param_3;
    ppiStack_2c = (int **)0x61fb21;
    ExceptionList = &local_10;
    iVar8 = FUN_0061e770();
    *piVar7 = iVar8;
  }
  piStack_28 = (int *)(&PTR_s_0POWER_00d3d7cc)[(int)param_2];
  ppiStack_2c = (int **)0x61fb33;
  param_3 = (int *)FUN_00455150();
  piStack_28 = (int *)&param_3;
  local_8 = 0;
  ppiStack_2c = (int **)0x61fb4d;
  ppiVar9 = (int **)(**(code **)(*(int *)*piVar7 + 0x5c))();
  if (ppiVar9 != (int **)0x0) {
    ppiStack_2c = (int **)0x61fb5c;
    for (puVar10 = (undefined4 *)(*(code *)(*ppiVar9)[2])(); puVar10 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)puVar10[1]) {
      if (puVar10 == &DAT_00d6fad4) {
        bVar6 = 1;
        goto LAB_0061fb70;
      }
    }
    bVar6 = 0;
LAB_0061fb70:
    ppiVar9 = (int **)(-(uint)bVar6 & (uint)ppiVar9);
  }
  if (ppiVar9 != (int **)0x0) {
    LOCK();
    ppiVar9[1] = (int *)((int)ppiVar9[1] + 1);
    UNLOCK();
  }
  local_8._0_1_ = 1;
  local_14 = ppiVar9;
  if (ppiVar9 == (int **)0x0) {
    ppiStack_2c = (int **)0x40;
    ppiStack_30 = (int **)0x40;
    ppiStack_34 = &local_18;
    puVar10 = (undefined4 *)FUN_0061db30();
    ppiVar4 = (int **)*puVar10;
    if (ppiVar4 != (int **)0x0) {
      LOCK();
      ppiVar4[1] = (int *)((int)ppiVar4[1] + 1);
      UNLOCK();
      ppiVar9 = ppiVar4;
      local_14 = ppiVar4;
    }
    local_8._0_1_ = 1;
    if (local_18 != (int *)0x0) {
      LOCK();
      iVar8 = local_18[1] + -1;
      local_18[1] = iVar8;
      UNLOCK();
      if (iVar8 == 0) {
        ppiStack_2c = (int **)0x61fc0d;
        (**(code **)(*local_18 + 4))();
      }
    }
    if (ppiVar9 != (int **)0x0) {
      ppiStack_2c = &param_3;
      ppiStack_30 = (int **)0x61fc1c;
      FUN_004b8140();
      ppiStack_2c = *(int ***)(param_1 + 0x38);
      ppiStack_30 = (int **)0x61fc27;
      FUN_0045af40();
      ppiStack_30 = *param_5;
      ppiStack_34 = param_2;
      ppiStack_2c = ppiVar9;
      FUN_0061ec70();
      ppiStack_2c = (int **)0x1;
      ppiStack_30 = (int **)0x0;
      ppiStack_34 = (int **)0x61fc48;
      FUN_0045b550();
      ppiStack_2c = (int **)0x61fc51;
      (**(code **)(*piVar5 + 0x4c))();
    }
  }
  else {
    param_5 = &ppiStack_34;
    ppiStack_2c = (int **)_DAT_00c8df98;
    ppiStack_30 = (int **)_DAT_00c8df98;
    LOCK();
    ppiVar9[1] = (int *)((int)ppiVar9[1] + 1);
    UNLOCK();
    ppiStack_34 = ppiVar9;
    FUN_0061e540();
  }
  ppiStack_2c = (int **)0x10;
  ppiStack_30 = (int **)0x61fc58;
  FUN_009ecf20();
  ppiStack_30 = (int **)0x1;
  ppiStack_34 = param_4;
  iVar8 = FUN_006c96d0();
  if (iVar8 != 0) {
    ppiStack_2c = (int **)0x1;
    ppiStack_30 = (int **)0x61fc75;
    FUN_00506500();
    ppiStack_34 = (int **)0x61fc7c;
    ppiStack_30 = ppiVar9;
    ppiStack_2c = (int **)iVar8;
    FUN_009f5000();
  }
  ppiStack_2c = (int **)DAT_00d4499c;
  ppiStack_30 = (int **)0x61fc8b;
  FUN_009ecf70();
  ppiStack_2c = (int **)0x61fc95;
  FUN_0045b9f0();
  puVar1 = (ushort *)(piVar5 + 0x2b);
  *puVar1 = *puVar1 | 2;
  local_8 = (uint)local_8._1_3_ << 8;
  if (ppiVar9 != (int **)0x0) {
    LOCK();
    piVar5 = (int *)((int)ppiVar9[1] + -1);
    ppiVar9[1] = piVar5;
    UNLOCK();
    if (piVar5 == (int *)0x0) {
      ppiStack_2c = (int **)0x61fcba;
      (*(code *)(*ppiVar9)[1])();
    }
  }
  iVar8 = (int)param_3;
  local_8 = 0xffffffff;
  if (param_3 != (int *)0x0) {
    uVar3 = *(ushort *)((int)param_3 + -2);
    piVar5 = (int *)((int)param_3 + -8);
    LOCK();
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      ppiStack_2c = (int **)0x61fce8;
      FUN_00401000();
      ppiStack_30 = (int **)iVar8;
      ppiStack_34 = (int **)0x61fcf4;
      ppiStack_2c = (int **)(uint)uVar3;
      FUN_00455030();
      param_3 = (int *)DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return param_3;
}



// --- FUN_0061fd10 @ 0061fd10 (555 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall
FUN_0061fd10(int param_1,int **param_2,int *param_3,int **param_4,int ***param_5,int param_6)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  int **ppiVar4;
  int *piVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  int **ppiVar9;
  undefined4 *puVar10;
  int **ppiStack_34;
  int **ppiStack_30;
  int **ppiStack_2c;
  int *piStack_28;
  int *local_18;
  int **local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar7 = (int *)param_5;
  piVar5 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9ea0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*param_5 == (int **)0x0) {
    piStack_28 = param_3;
    ppiStack_2c = (int **)0x61fd41;
    ExceptionList = &local_10;
    iVar8 = FUN_0061e770();
    *piVar7 = iVar8;
  }
  piStack_28 = (int *)(&PTR_s_0POWER_00d3d7cc)[(int)param_2];
  ppiStack_2c = (int **)0x61fd53;
  param_3 = (int *)FUN_00455150();
  piStack_28 = (int *)&param_3;
  local_8 = 0;
  ppiStack_2c = (int **)0x61fd6d;
  ppiVar9 = (int **)(**(code **)(*(int *)*piVar7 + 0x5c))();
  if (ppiVar9 != (int **)0x0) {
    ppiStack_2c = (int **)0x61fd7c;
    for (puVar10 = (undefined4 *)(*(code *)(*ppiVar9)[2])(); puVar10 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)puVar10[1]) {
      if (puVar10 == &DAT_00d6fad4) {
        bVar6 = 1;
        goto LAB_0061fd90;
      }
    }
    bVar6 = 0;
LAB_0061fd90:
    ppiVar9 = (int **)(-(uint)bVar6 & (uint)ppiVar9);
  }
  if (ppiVar9 != (int **)0x0) {
    LOCK();
    ppiVar9[1] = (int *)((int)ppiVar9[1] + 1);
    UNLOCK();
  }
  local_8._0_1_ = 1;
  local_14 = ppiVar9;
  if (ppiVar9 == (int **)0x0) {
    ppiStack_2c = (int **)0x18;
    ppiStack_30 = (int **)0x18;
    ppiStack_34 = &local_18;
    puVar10 = (undefined4 *)FUN_0061db30();
    ppiVar4 = (int **)*puVar10;
    if (ppiVar4 != (int **)0x0) {
      LOCK();
      ppiVar4[1] = (int *)((int)ppiVar4[1] + 1);
      UNLOCK();
      ppiVar9 = ppiVar4;
      local_14 = ppiVar4;
    }
    local_8._0_1_ = 1;
    if (local_18 != (int *)0x0) {
      LOCK();
      iVar8 = local_18[1] + -1;
      local_18[1] = iVar8;
      UNLOCK();
      if (iVar8 == 0) {
        ppiStack_2c = (int **)0x61fe2d;
        (**(code **)(*local_18 + 4))();
      }
    }
    if (ppiVar9 != (int **)0x0) {
      ppiStack_2c = &param_3;
      ppiStack_30 = (int **)0x61fe3c;
      FUN_004b8140();
      puVar10 = (undefined4 *)(param_1 + 0x3c);
      if (param_6 != 0) {
        puVar10 = (undefined4 *)(param_1 + 0x40);
      }
      ppiStack_2c = (int **)*puVar10;
      ppiStack_30 = (int **)0x61fe52;
      FUN_0045af40();
      ppiStack_30 = *param_5;
      ppiStack_34 = param_2;
      ppiStack_2c = ppiVar9;
      FUN_0061ec70();
      ppiStack_2c = (int **)0x1;
      ppiStack_30 = (int **)0x0;
      ppiStack_34 = (int **)0x61fe73;
      FUN_0045b550();
      ppiStack_2c = (int **)0x61fe7c;
      (**(code **)(*piVar5 + 0x4c))();
    }
  }
  else {
    param_5 = &ppiStack_34;
    ppiStack_2c = (int **)_DAT_00c8df9c;
    ppiStack_30 = (int **)_DAT_00c8df9c;
    LOCK();
    ppiVar9[1] = (int *)((int)ppiVar9[1] + 1);
    UNLOCK();
    ppiStack_34 = ppiVar9;
    FUN_0061e540();
  }
  ppiStack_2c = (int **)0x10;
  ppiStack_30 = (int **)0x61fe83;
  FUN_009ecf20();
  ppiStack_30 = (int **)0x1;
  ppiStack_34 = param_4;
  iVar8 = FUN_006c96d0();
  if (iVar8 != 0) {
    ppiStack_2c = (int **)0x1;
    ppiStack_30 = (int **)0x61fea0;
    FUN_00506500();
    ppiStack_34 = (int **)0x61fea7;
    ppiStack_30 = ppiVar9;
    ppiStack_2c = (int **)iVar8;
    FUN_009f5000();
  }
  ppiStack_2c = (int **)DAT_00d4499c;
  ppiStack_30 = (int **)0x61feb6;
  FUN_009ecf70();
  ppiStack_2c = (int **)0x61fec0;
  FUN_0045b9f0();
  puVar1 = (ushort *)(piVar5 + 0x2b);
  *puVar1 = *puVar1 | 2;
  local_8 = (uint)local_8._1_3_ << 8;
  if (ppiVar9 != (int **)0x0) {
    LOCK();
    piVar5 = (int *)((int)ppiVar9[1] + -1);
    ppiVar9[1] = piVar5;
    UNLOCK();
    if (piVar5 == (int *)0x0) {
      ppiStack_2c = (int **)0x61fee5;
      (*(code *)(*ppiVar9)[1])();
    }
  }
  iVar8 = (int)param_3;
  local_8 = 0xffffffff;
  if (param_3 != (int *)0x0) {
    uVar3 = *(ushort *)((int)param_3 + -2);
    piVar5 = (int *)((int)param_3 + -8);
    LOCK();
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      ppiStack_2c = (int **)0x61ff13;
      FUN_00401000();
      ppiStack_30 = (int **)iVar8;
      ppiStack_34 = (int **)0x61ff1f;
      ppiStack_2c = (int **)(uint)uVar3;
      FUN_00455030();
      param_3 = (int *)DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return param_3;
}



// --- FUN_0061ff40 @ 0061ff40 (29 bytes) ---

void FUN_0061ff40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0061f110(2,param_1,param_2,param_3);
  return;
}



// --- FUN_0061ff60 @ 0061ff60 (29 bytes) ---

void FUN_0061ff60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0061f110(1,param_1,param_2,param_3);
  return;
}



// --- FUN_0061ff80 @ 0061ff80 (26 bytes) ---

void FUN_0061ff80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0061f6f0(3,param_1,param_2,param_3);
  return;
}



// --- FUN_0061ffa0 @ 0061ffa0 (26 bytes) ---

void FUN_0061ffa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0061f6f0(4,param_1,param_2,param_3);
  return;
}



// --- FUN_0061ffc0 @ 0061ffc0 (26 bytes) ---

void FUN_0061ffc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0061f6f0(5,param_1,param_2,param_3);
  return;
}



// --- FUN_0061ffe0 @ 0061ffe0 (379 bytes) ---

int * FUN_0061ffe0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  char *pcVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9eb2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (int *)FUN_00455150(&DAT_00c4f132);
  local_8 = 0;
  cVar4 = FUN_0046d9f0("Approval0_4");
  if (cVar4 == '\0') {
    cVar4 = FUN_0046d9f0("Approval5_9");
    if (cVar4 == '\0') {
      cVar4 = FUN_0046d9f0("Approval10_");
      if (cVar4 == '\0') {
        cVar4 = FUN_0046d9f0("OnGoing");
        if (cVar4 == '\0') {
          cVar4 = FUN_0046d9f0("OnReward");
          if (cVar4 == '\0') {
            cVar4 = FUN_0046d9f0("Nothing");
            if (cVar4 != '\0') {
              FUN_0061ec00(*param_3,6);
              local_8 = 0xffffffff;
              piVar5 = (int *)FUN_00401710();
              ExceptionList = local_10;
              return piVar5;
            }
            goto LAB_00620038;
          }
          pcVar6 = "mission05.dds";
        }
        else {
          pcVar6 = "mission06.dds";
        }
      }
      else {
        pcVar6 = "mission02.dds";
      }
    }
    else {
      pcVar6 = "mission03.dds";
    }
  }
  else {
    pcVar6 = "mission04.dds";
  }
  FUN_00413170(pcVar6);
LAB_00620038:
  piVar5 = local_14;
  if ((local_14 != (int *)0x0) &&
     (piVar5 = (int *)(uint)*(ushort *)(local_14 + -1), piVar5 != (int *)0x0)) {
    piVar5 = (int *)FUN_0061faf0(6,param_1,&local_14,param_3);
  }
  piVar3 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar2 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar3,uVar2);
      piVar5 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return piVar5;
}



// --- FUN_00620160 @ 00620160 (334 bytes) ---

int * FUN_00620160(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9ec4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00455150(&DAT_00c4f132);
  local_8 = 0;
  local_14 = iVar4;
  cVar3 = FUN_0046d9f0("ElfRacingGround");
  if (cVar3 == '\0') {
    cVar3 = FUN_0046d9f0("ElfRacingFly");
    if (cVar3 == '\0') {
      cVar3 = FUN_0046d9f0("Nothing");
      if (cVar3 != '\0') {
        FUN_0061ec00(*param_3,7);
        local_8 = 0xffffffff;
        piVar5 = (int *)FUN_00401710();
        ExceptionList = local_10;
        return piVar5;
      }
      goto LAB_00620210;
    }
  }
  FUN_00413170("elftarget.dds");
  iVar4 = local_14;
LAB_00620210:
  uVar6 = 0;
  piVar5 = (int *)FUN_0046d9f0("ElfRacingGround");
  if ((char)piVar5 == '\0') {
    piVar5 = (int *)FUN_0046d9f0("ElfRacingFly");
    if ((char)piVar5 != '\0') {
      uVar6 = 1;
    }
  }
  if ((iVar4 != 0) && (piVar5 = (int *)(uint)*(ushort *)(iVar4 + -4), piVar5 != (int *)0x0)) {
    piVar5 = (int *)FUN_0061fd10(7,param_1,&local_14,param_3,uVar6);
    iVar4 = local_14;
  }
  local_8 = 0xffffffff;
  if (iVar4 != 0) {
    uVar2 = *(undefined2 *)(iVar4 + -2);
    piVar5 = (int *)(iVar4 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      piVar5 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return piVar5;
}



// --- FUN_006202b0 @ 006202b0 (762 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_006202b0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bf9eee;
  local_10 = ExceptionList;
  piVar8 = (int *)0x0;
  local_14 = (int *)0x0;
  local_8 = 0;
  ExceptionList = &local_10;
  local_18 = FUN_00455150(param_3);
  local_8 = CONCAT31(local_8._1_3_,1);
  piVar5 = (int *)(**(code **)(*param_1 + 0x5c))(&local_18);
  if (piVar5 != (int *)0x0) {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar4 = 1;
        goto LAB_00620324;
      }
    }
    bVar4 = 0;
LAB_00620324:
    piVar8 = (int *)(-(uint)bVar4 & (uint)piVar5);
  }
  iVar3 = local_18;
  local_8 = local_8 & 0xffffff00;
  if (local_18 != 0) {
    uVar2 = *(undefined2 *)(local_18 + -2);
    piVar5 = (int *)(local_18 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  piVar5 = local_14;
  if (piVar8 != (int *)0x0) {
    if (DAT_00d758ec == 0) {
      FUN_005f2f30();
    }
    piVar5 = (int *)FUN_0061e770(piVar8);
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
      local_14 = piVar5;
    }
    piVar5 = local_14;
    (**(code **)(*piVar8 + 0x8c))(&param_1,local_14);
    if (param_1 != (int *)0x0) {
      LOCK();
      iVar3 = param_1[1] + -1;
      param_1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*param_1 + 4))();
      }
    }
    if (piVar5 != (int *)0x0) {
      param_1 = (int *)FUN_00455150(param_4);
      local_8 = CONCAT31(local_8._1_3_,2);
      piVar8 = (int *)(**(code **)(*param_2 + 0x5c))(&param_1);
      if (piVar8 != (int *)0x0) {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00d6f9ac) {
            bVar4 = 1;
            goto LAB_00620434;
          }
        }
        bVar4 = 0;
LAB_00620434:
        piVar8 = (int *)(-(uint)bVar4 & (uint)piVar8);
      }
      piVar5 = param_1;
      local_8 = local_8 & 0xffffff00;
      if (param_1 != (int *)0x0) {
        uVar2 = *(undefined2 *)((int)param_1 + -2);
        piVar7 = param_1 + -2;
        LOCK();
        iVar3 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar3 == 2) {
          FUN_00401000();
          FUN_00455030(piVar5,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      piVar5 = local_14;
      if (piVar8 != (int *)0x0) {
        local_18 = FUN_00455150(&DAT_00c8df3c);
        local_8 = CONCAT31(local_8._1_3_,3);
        piVar5 = (int *)(**(code **)(*piVar8 + 0x5c))(&local_18);
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[1]) {
            if (puVar6 == &DAT_00d6f9ac) {
              bVar4 = 1;
              goto LAB_006204d0;
            }
          }
          bVar4 = 0;
LAB_006204d0:
          piVar5 = (int *)(-(uint)bVar4 & (uint)piVar5);
        }
        local_8 = local_8 & 0xffffff00;
        FUN_00401710();
        piVar7 = local_14;
        if (piVar5 != (int *)0x0) {
          if (piVar5 == local_14) {
            local_8 = 0xffffffff;
            LOCK();
            iVar3 = local_14[1] + -1;
            local_14[1] = iVar3;
            UNLOCK();
            if (iVar3 == 0) {
              (**(code **)(*local_14 + 4))();
            }
            ExceptionList = local_10;
            return piVar7;
          }
          (**(code **)(*piVar8 + 0x8c))(&local_1c,piVar5);
          if (local_1c != (int *)0x0) {
            LOCK();
            iVar3 = local_1c[1] + -1;
            local_1c[1] = iVar3;
            UNLOCK();
            if (iVar3 == 0) {
              (**(code **)(*local_1c + 4))();
            }
          }
        }
        (**(code **)(*piVar8 + 0x88))(piVar7,0);
        FUN_0045b550(_DAT_00d7136c,0);
        (**(code **)(*piVar8 + 0x4c))();
        piVar5 = local_14;
      }
    }
  }
  local_8 = 0xffffffff;
  if (piVar5 != (int *)0x0) {
    LOCK();
    iVar3 = piVar5[1] + -1;
    piVar5[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar5;
}



// --- FUN_006205b0 @ 006205b0 (184 bytes) ---

char * __thiscall FUN_006205b0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9f00;
  local_10 = ExceptionList;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (0x106 < (uint)((int)pcVar2 - (int)(param_2 + 1))) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    ExceptionList = &local_10;
    FUN_004096a0(&DAT_00c5747c,3);
    local_8 = 0;
    FUN_004ff130(param_1 + 0x14,local_2c,0x106);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    if (0xf < *(uint *)(param_1 + 0x2c)) {
      ExceptionList = local_10;
      return *(char **)(param_1 + 0x18);
    }
    param_2 = (char *)(param_1 + 0x18);
  }
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_00620670 @ 00620670 (1536 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00620670(int param_1,uint param_2,int *param_3,int *param_4)

{
  ushort *puVar1;
  int *piVar2;
  byte bVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  void *_Dst;
  int *piVar9;
  int *piVar10;
  int *piStackY_58;
  int *piStackY_54;
  int local_38 [2];
  int *local_30;
  int local_2c;
  float local_28;
  float local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9f2a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (int *)FUN_0061e770();
  local_18 = (int *)FUN_006205b0();
  local_38[0] = 0x100;
  local_38[1] = 0x80;
  local_24 = 1.12104e-44;
  local_20 = (int *)0x8;
  iVar5 = FUN_009f32a0();
  if (iVar5 < 0xd) {
    local_30 = (int *)0x1e;
  }
  else if (iVar5 < 0x92) {
    local_30 = (int *)(iVar5 + 0x12);
  }
  else if (iVar5 < 0x3f2) {
    local_30 = (int *)0xa3;
  }
  else if (iVar5 < 0x63e) {
    local_30 = (int *)((iVar5 / 7 - (iVar5 / 7) % 0xc) + 0x1f);
  }
  else {
    local_30 = (int *)0xf7;
  }
  if (iVar5 < 0x92) {
    local_2c = 0x26;
  }
  else if (iVar5 < 0x122) {
    local_2c = 0x34;
  }
  else if (iVar5 < 0x1b2) {
    local_2c = 0x42;
  }
  else if (iVar5 < 0x242) {
    local_2c = 0x50;
  }
  else if (iVar5 < 0x2d2) {
    local_2c = 0x5e;
  }
  else {
    local_2c = ((0x361 < iVar5) - 1 & 0xfffffff2) + 0x7a;
  }
  piStackY_54 = (int *)0x6207b9;
  piVar6 = (int *)FUN_009f3360();
  local_1c = piVar6;
  FUN_00506500();
  *(ushort *)(piVar6 + 7) = *(ushort *)(piVar6 + 7) & 0xfff5 | 4;
  if ((*(int *)piVar6[9] == 0) || (piVar6 = *(int **)(*(int *)piVar6[9] + 8), piVar6 == (int *)0x0))
  {
    uVar7 = 0;
  }
  else {
    for (puVar8 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar8 != (undefined4 *)0x0;
        puVar8 = (undefined4 *)puVar8[1]) {
      if (puVar8 == &DAT_00d6fb84) {
        bVar3 = 1;
        goto LAB_00620814;
      }
    }
    bVar3 = 0;
LAB_00620814:
    uVar7 = -(uint)bVar3 & (uint)piVar6;
  }
  iVar5 = *(int *)(uVar7 + 0x44);
  piStackY_54 = (int *)0x0;
  *(undefined1 *)(uVar7 + 0x48) = 0;
  piStackY_58 = (int *)0x620830;
  _Dst = (void *)FUN_0046fec0();
  piStackY_54 = (int *)0x620844;
  _memset(_Dst,0,*(size_t *)(*(int *)(iVar5 + 0x5c) + *(int *)(iVar5 + 0x60) * 4));
  FUN_0061ddb0();
  piStackY_54 = local_38;
  piStackY_58 = local_1c;
  FUN_0061e3d0();
  *(int *)(iVar5 + 0x68) = *(int *)(iVar5 + 0x68) + 1;
  local_18 = (int *)0x0;
  local_8 = 0;
  param_4 = (int *)FUN_00455150();
  local_8._0_1_ = 1;
  piVar9 = (int *)(**(code **)(*local_14 + 0x5c))();
  piVar6 = (int *)0x0;
  if (piVar9 != (int *)0x0) {
    LOCK();
    piVar9[1] = piVar9[1] + 1;
    UNLOCK();
    piVar6 = piVar9;
    local_18 = piVar9;
  }
  local_8._0_1_ = 0;
  local_20 = param_4;
  if (param_4 != (int *)0x0) {
    piVar9 = param_4 + -2;
    LOCK();
    iVar5 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      FUN_00401000();
      piStackY_54 = (int *)0x6208ef;
      FUN_00455030();
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (piVar6 == (int *)0x0) {
    piStackY_54 = (int *)&param_4;
    piStackY_58 = (int *)0x620927;
    piVar9 = (int *)FUN_0061db30();
    piVar9 = (int *)*piVar9;
    if (piVar9 != (int *)0x0) {
      LOCK();
      piVar9[1] = piVar9[1] + 1;
      UNLOCK();
      piVar6 = piVar9;
      local_18 = piVar9;
    }
    local_8._0_1_ = 0;
    if (param_4 != (int *)0x0) {
      LOCK();
      iVar5 = param_4[1] + -1;
      param_4[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*param_4 + 4))();
      }
    }
    param_4 = (int *)FUN_00455150();
    local_8._0_1_ = 3;
    FUN_004b8140();
    local_8._0_1_ = 0;
    local_20 = param_4;
    if (param_4 != (int *)0x0) {
      piVar9 = param_4 + -2;
      LOCK();
      iVar5 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        FUN_00401000();
        piStackY_54 = (int *)0x6209b8;
        FUN_00455030();
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    piStackY_54 = (int *)0x6209d3;
    (**(code **)(*local_14 + 0x88))();
  }
  else {
    *(ushort *)(piVar6 + 0x2b) = *(ushort *)(piVar6 + 0x2b) & 0xfffe;
  }
  local_28 = 0.0;
  local_24 = _DAT_00c8e004;
  if ((((local_2c < 0x7a) && (local_24 = _DAT_00c8df54, local_2c < 0x6c)) &&
      (local_24 = _DAT_00c6044c, local_2c < 0x5e)) &&
     (((local_24 = _DAT_00c8e000, local_2c < 0x50 && (local_24 = _DAT_00c8d77c, local_2c < 0x42)) &&
      (local_24 = local_28, 0x33 < local_2c)))) {
    local_24 = _DAT_00c8baa4;
  }
  local_24 = local_24 + _DAT_00c8d77c;
  piStackY_54 = (int *)0x620a49;
  local_20 = (int *)local_28;
  iVar5 = FUN_0061e160();
  fVar4 = _DAT_00c8d77c;
  if (iVar5 == 0) {
    fVar4 = 0.0;
  }
  local_24 = fVar4 + local_24;
  piStackY_54 = (int *)0x620a68;
  iVar5 = FUN_0061e160();
  fVar4 = _DAT_00c8d77c;
  if (iVar5 == 0) {
    fVar4 = 0.0;
  }
  local_24 = fVar4 + local_24;
  piStackY_54 = (int *)0x620a87;
  iVar5 = FUN_0061e160();
  fVar4 = _DAT_00c8d77c;
  if (iVar5 == 0) {
    fVar4 = 0.0;
  }
  local_24 = fVar4 + local_24;
  piVar6[0x15] = (int)local_28;
  piVar6[0x16] = (int)local_24;
  piVar6[0x17] = (int)local_20;
  piVar9 = piVar6 + 1;
  LOCK();
  *piVar9 = *piVar9 + 1;
  UNLOCK();
  piStackY_58 = (int *)0x620ae7;
  piStackY_54 = piVar6;
  local_20 = (int *)&piStackY_54;
  FUN_0061e540();
  piStackY_54 = (int *)0x620af1;
  FUN_009f5000();
  piStackY_54 = local_30;
  local_20 = (int *)&piStackY_58;
  LOCK();
  *piVar9 = *piVar9 + 1;
  UNLOCK();
  piStackY_58 = piVar6;
  FUN_0061e5b0();
  if (piVar6[0x2e] != 0) {
    puVar1 = (ushort *)(piVar6[0x2e] + 0x38);
    *puVar1 = *puVar1 | 1;
  }
  local_20 = (int *)(param_1 + 0x48);
  puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x50) + (param_2 % *(uint *)(param_1 + 0x4c)) * 4);
  do {
    if (puVar8 == (undefined4 *)0x0) {
      piVar10 = (int *)FUN_00401370();
      piVar9 = (int *)0x0;
      if (piVar10 != (int *)0x0) {
        *piVar10 = 0;
        piVar10[1] = 0;
        piVar9 = piVar10;
      }
      piVar10 = (int *)piVar9[1];
      if (piVar10 != (int *)0x0) {
        LOCK();
        iVar5 = piVar10[1] + -1;
        piVar10[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar10 + 4))();
        }
        piVar9[1] = 0;
      }
      piStackY_54 = (int *)0x620b97;
      FUN_00620dc0();
LAB_00620b97:
      piVar10 = (int *)*piVar9;
      if (piVar10 != piVar6) {
        if (piVar10 != (int *)0x0) {
          LOCK();
          iVar5 = piVar10[1] + -1;
          piVar10[1] = iVar5;
          UNLOCK();
          if (iVar5 == 0) {
            (**(code **)(*piVar10 + 4))();
          }
        }
        *piVar9 = (int)piVar6;
        LOCK();
        piVar6[1] = piVar6[1] + 1;
        UNLOCK();
      }
      piVar9[2] = (int)(_DAT_00d7136c + _DAT_00c8df04);
      piStackY_54 = (int *)0x620bdc;
      piVar10 = (int *)FUN_0061e160();
      if (piVar10 != (int *)0x0) {
        *(ushort *)(piVar10 + 0x2b) = *(ushort *)(piVar10 + 0x2b) | 1;
        piVar2 = (int *)piVar9[1];
        if (piVar2 != piVar10) {
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar5 = piVar2[1] + -1;
            piVar2[1] = iVar5;
            UNLOCK();
            if (iVar5 == 0) {
              (**(code **)(*piVar2 + 4))();
            }
          }
          piVar9[1] = (int)piVar10;
          LOCK();
          piVar10[1] = piVar10[1] + 1;
          UNLOCK();
        }
      }
      piStackY_54 = (int *)0x620c2c;
      FUN_0045b550();
      (**(code **)(*param_3 + 0x4c))();
      FUN_0045b9f0();
      local_8 = 0xffffffff;
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
      ExceptionList = local_10;
      return;
    }
    if (param_2 == puVar8[1]) {
      piVar9 = (int *)puVar8[2];
      goto LAB_00620b97;
    }
    puVar8 = (undefined4 *)*puVar8;
  } while( true );
}



// --- FUN_00620c80 @ 00620c80 (48 bytes) ---

void __thiscall FUN_00620c80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x58) = param_3;
  *(undefined4 *)(param_1 + 0x5c) = param_4;
  return;
}



// --- FUN_00620cb0 @ 00620cb0 (22 bytes) ---

void FUN_00620cb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  return;
}



// --- FUN_00620cd0 @ 00620cd0 (46 bytes) ---

void __fastcall FUN_00620cd0(int param_1)

{
  short sVar1;
  
  if (*(short *)(param_1 + 10) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 4) + -4 + (uint)*(ushort *)(param_1 + 10) * 4) != 0) {
        return;
      }
      sVar1 = *(ushort *)(param_1 + 10) - 1;
      *(short *)(param_1 + 10) = sVar1;
    } while (sVar1 != 0);
  }
  return;
}



// --- FUN_00620d10 @ 00620d10 (32 bytes) ---

void __thiscall FUN_00620d10(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_00620d30 @ 00620d30 (111 bytes) ---

void __fastcall FUN_00620d30(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf9c08;
  local_10 = ExceptionList;
  piVar1 = (int *)param_1[1];
  local_8 = 0;
  ExceptionList = &local_10;
  piVar3 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    ExceptionList = &local_10;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  param_1 = (int *)*param_1;
  local_8 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar2 = param_1[1] + -1;
    param_1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 4))(piVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



