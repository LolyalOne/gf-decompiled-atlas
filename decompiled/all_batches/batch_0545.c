// === GrandFantasia.exe FULL DECOMPILE batch_0545.c (funcs 21761..21800 / 52225) ===

// --- FUN_009f1280 @ 009f1280 (277 bytes) ---

void __thiscall FUN_009f1280(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ca78;
  local_10 = ExceptionList;
  uVar5 = *(uint *)(param_1 + 4);
  iVar7 = 0;
  local_8 = 0;
  if (uVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (int)(*(int *)(param_1 + 8) - uVar5) >> 2;
  }
  if (uVar6 < param_2) {
    if (uVar5 != 0) {
      iVar7 = (int)(*(int *)(param_1 + 8) - uVar5) >> 2;
    }
    uVar6 = *(uint *)(param_1 + 8);
    ExceptionList = &local_10;
    if (uVar6 < uVar5) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    FUN_009f0be0(param_1,uVar6,param_2 - iVar7,&param_3);
  }
  else {
    ExceptionList = &local_10;
    if (uVar5 != 0) {
      uVar6 = *(uint *)(param_1 + 8);
      ExceptionList = &local_10;
      if (param_2 < (uint)((int)(uVar6 - uVar5) >> 2)) {
        ExceptionList = &local_10;
        if (uVar6 < uVar5) {
          ExceptionList = &local_10;
          FUN_004dd294();
        }
        uVar5 = *(uint *)(param_1 + 4);
        if (*(uint *)(param_1 + 8) < uVar5) {
          FUN_004dd294();
        }
        uVar2 = uVar5 + param_2 * 4;
        local_14 = uVar5;
        if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
          FUN_004dd294();
        }
        FUN_009eff80(local_18,param_1,uVar2,param_1,uVar6);
      }
    }
  }
  iVar7 = param_3;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar4 = *(undefined2 *)(param_3 + -2);
    piVar1 = (int *)(param_3 + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar7,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009f13a0 @ 009f13a0 (137 bytes) ---

void __thiscall FUN_009f13a0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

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
  FUN_009f0be0(param_3,param_4,1,param_5);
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



// --- FUN_009f1430 @ 009f1430 (111 bytes) ---

void __thiscall FUN_009f1430(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_3[1];
  local_c = *param_3;
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  if (uVar2 != uVar1) {
    uVar3 = FUN_00b445d0(uVar1,*(undefined4 *)(param_1 + 8),uVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  FUN_009f0620(param_1,uVar1,param_2,&local_c);
  return;
}



// --- FUN_009f14a0 @ 009f14a0 (129 bytes) ---

undefined4 * __thiscall FUN_009f14a0(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_14 [8];
  uint local_c [2];
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((uint)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < (uint)puVar4[3])) {
    local_c[0] = *param_2;
    local_c[1] = 0;
    piVar3 = (int *)FUN_008e49a0(local_14,param_1,puVar4,local_c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  return puVar4 + 4;
}



// --- FUN_009f1530 @ 009f1530 (144 bytes) ---

undefined4 * __thiscall FUN_009f1530(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint local_18 [5];
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x19) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((uint)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x19) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < (uint)puVar4[3])) {
    local_18[0] = *param_2;
    local_18[3] = 0;
    local_18[4] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    piVar3 = (int *)FUN_009f10d0(local_18 + 3,param_1,puVar4,local_18);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  return puVar4 + 4;
}



// --- FUN_009f15c0 @ 009f15c0 (127 bytes) ---

void __thiscall FUN_009f15c0(int param_1,undefined4 param_2)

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
    FUN_009efaa0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 4;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_009f13a0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_009f1640 @ 009f1640 (38 bytes) ---

void __fastcall FUN_009f1640(int param_1)

{
  undefined1 local_c [8];
  
  FUN_009f0a40(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_009f1680 @ 009f1680 (38 bytes) ---

void __fastcall FUN_009f1680(int param_1)

{
  undefined1 local_c [8];
  
  FUN_009f0b10(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_009f16c0 @ 009f16c0 (139 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009f16c0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int local_c;
  undefined4 local_8;
  
  fVar1 = (float)*(int *)(param_1 + 0xc);
  uVar4 = *(uint *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0xc) < 0) {
    fVar1 = fVar1 + _DAT_00c48174;
  }
  fVar2 = (float)(int)uVar4;
  if ((int)uVar4 < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  if (*(float *)(param_1 + 0x28) < fVar1 / fVar2) {
    iVar3 = 0;
    do {
      if (0xffffffe < uVar4) break;
      iVar3 = iVar3 + 1;
      uVar4 = uVar4 * 2;
    } while (iVar3 < 3);
    local_8 = *(undefined4 *)(param_1 + 8);
    local_c = param_1 + 4;
    FUN_009f1430(uVar4 * 2,&local_c);
    *(uint *)(param_1 + 0x20) = uVar4 - 1;
    *(uint *)(param_1 + 0x24) = uVar4;
    FUN_009f2480(param_1 + 4,*(undefined4 *)(param_1 + 8));
  }
  return;
}



// --- FUN_009f1750 @ 009f1750 (139 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009f1750(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int local_c;
  undefined4 local_8;
  
  fVar1 = (float)*(int *)(param_1 + 0xc);
  uVar4 = *(uint *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0xc) < 0) {
    fVar1 = fVar1 + _DAT_00c48174;
  }
  fVar2 = (float)(int)uVar4;
  if ((int)uVar4 < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  if (*(float *)(param_1 + 0x28) < fVar1 / fVar2) {
    iVar3 = 0;
    do {
      if (0xffffffe < uVar4) break;
      iVar3 = iVar3 + 1;
      uVar4 = uVar4 * 2;
    } while (iVar3 < 3);
    local_8 = *(undefined4 *)(param_1 + 8);
    local_c = param_1 + 4;
    FUN_009f1430(uVar4 * 2,&local_c);
    *(uint *)(param_1 + 0x20) = uVar4 - 1;
    *(uint *)(param_1 + 0x24) = uVar4;
    FUN_009f1b70(param_1 + 4,*(undefined4 *)(param_1 + 8));
  }
  return;
}



// --- FUN_009f17e0 @ 009f17e0 (313 bytes) ---

undefined4 * __thiscall FUN_009f17e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cac2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00414630(param_2,param_3);
  *param_1 = &PTR_FUN_00cb3c24;
  local_8 = 0;
  param_1[0x2d] = DAT_00c46ec8;
  *(undefined1 *)(param_1 + 0x2e) = 1;
  *(undefined1 *)((int)param_1 + 0xb9) = 0;
  iVar1 = FUN_00b28680();
  param_1[0x30] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x30] + 4) = param_1[0x30];
  *(undefined4 *)param_1[0x30] = param_1[0x30];
  *(undefined4 *)(param_1[0x30] + 8) = param_1[0x30];
  param_1[0x31] = 0;
  local_8._0_1_ = 1;
  iVar1 = FUN_009ef620();
  param_1[0x33] = iVar1;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  *(undefined4 *)(param_1[0x33] + 4) = param_1[0x33];
  *(undefined4 *)param_1[0x33] = param_1[0x33];
  *(undefined4 *)(param_1[0x33] + 8) = param_1[0x33];
  param_1[0x34] = 0;
  local_8._0_1_ = 2;
  iVar1 = FUN_00a42950();
  param_1[0x36] = iVar1;
  *(undefined1 *)(iVar1 + 0x25) = 1;
  *(undefined4 *)(param_1[0x36] + 4) = param_1[0x36];
  *(undefined4 *)param_1[0x36] = param_1[0x36];
  *(undefined4 *)(param_1[0x36] + 8) = param_1[0x36];
  param_1[0x37] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  iVar1 = FUN_006ced20();
  param_1[0x39] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x39] + 4) = param_1[0x39];
  *(undefined4 *)param_1[0x39] = param_1[0x39];
  *(undefined4 *)(param_1[0x39] + 8) = param_1[0x39];
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  *(undefined1 *)((int)param_1 + 0xed) = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f1920 @ 009f1920 (38 bytes) ---

undefined4 __thiscall FUN_009f1920(undefined4 param_1,byte param_2)

{
  FUN_009eda80();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x100);
  }
  return param_1;
}



// --- FUN_009f1950 @ 009f1950 (431 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009f1a73) */

void __thiscall FUN_009f1950(int param_1,int *param_2,uint *param_3,int param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_c;
  uint local_8;
  
  uVar5 = *param_3 * 0x41 + -0x61c88647 + (*param_3 >> 2) & *(uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x24) <= uVar5) {
    uVar5 = uVar5 + (-1 - (*(uint *)(param_1 + 0x20) >> 1));
  }
  local_8 = uVar5;
  FUN_009ef560(&local_18,uVar5);
  local_c = (undefined4 *)(uVar5 * 2);
  puVar6 = local_14;
  do {
    puVar3 = local_c;
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= local_c)) {
      FUN_004dd294();
    }
    iVar4 = local_18;
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 4 + (int)puVar3 * 8);
    if ((local_18 == 0) || (local_18 != *(int *)(*(int *)(param_1 + 0x14) + (int)puVar3 * 8))) {
      FUN_004dd294();
    }
    if (puVar6 == puVar1) goto LAB_009f1a2f;
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    puVar6 = (undefined4 *)puVar6[1];
    if ((puVar6 == *(undefined4 **)(iVar4 + 4)) &&
       (FUN_004dd294(), puVar6 == *(undefined4 **)(iVar4 + 4))) {
      FUN_004dd294();
    }
    iVar4 = local_18;
  } while (*param_3 != puVar6[2]);
  if (puVar6 == *(undefined4 **)(local_18 + 4)) {
    FUN_004dd294();
  }
  if (puVar6[2] == *param_3) {
    FUN_009efde0(&param_4,param_4,param_5);
    param_2[1] = (int)puVar6;
    *param_2 = iVar4;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
  if (puVar6 == *(undefined4 **)(iVar4 + 4)) {
    FUN_004dd294();
  }
  puVar6 = (undefined4 *)*puVar6;
LAB_009f1a2f:
  puVar3 = param_5;
  local_c = param_5;
  if (param_4 == 0) {
    FUN_004dd294();
  }
  if (puVar3 == *(undefined4 **)(param_4 + 4)) {
    FUN_004dd294();
  }
  local_c = (undefined4 *)*puVar3;
  if ((local_18 == 0) || (local_18 != param_4)) {
    FUN_004dd294();
  }
  if (puVar6 != local_c) {
    *(undefined4 **)puVar3[1] = local_c;
    *(undefined4 **)local_c[1] = puVar6;
    *(undefined4 **)puVar6[1] = puVar3;
    uVar2 = puVar6[1];
    puVar6[1] = local_c[1];
    local_c[1] = puVar3[1];
    puVar3[1] = uVar2;
  }
  FUN_009ef850(param_4,puVar3,local_18,puVar6,local_8);
  FUN_009f1750();
  param_2[1] = (int)puVar3;
  *param_2 = param_4;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_009f1b00 @ 009f1b00 (104 bytes) ---

void __thiscall FUN_009f1b00(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    FUN_004dd294();
  }
  if (param_4 == *(int **)(param_3 + 4)) {
    FUN_004dd294();
  }
  iVar1 = *param_4;
  if (param_4 != *(int **)(param_1 + 4)) {
    *(int *)param_4[1] = *param_4;
    *(int *)(*param_4 + 4) = param_4[1];
    FUN_009f1020();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  *param_2 = param_3;
  param_2[1] = iVar1;
  return;
}



// --- FUN_009f1b70 @ 009f1b70 (131 bytes) ---

void __thiscall FUN_009f1b70(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14 [12];
  int local_8;
  
  iVar2 = **(int **)(param_1 + 8);
  iVar1 = param_1 + 4;
  local_8 = param_1;
  if (iVar1 != param_2) {
    FUN_004dd294();
  }
  if (iVar2 != param_3) {
    if (param_2 == 0) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_3 + 4);
    if (iVar2 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    do {
      iVar3 = **(int **)(param_1 + 8);
      if (iVar1 != param_2) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(param_1 + 8)) {
        FUN_004dd294();
      }
      FUN_009f1950(local_14,iVar3 + 8,iVar1,iVar3);
    } while (iVar3 != iVar2);
  }
  return;
}



// --- FUN_009f1c00 @ 009f1c00 (51 bytes) ---

void __fastcall FUN_009f1c00(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  if (iVar2 != *(int *)(param_1 + 4)) {
    FUN_009f1020();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  return;
}



// --- FUN_009f1c40 @ 009f1c40 (87 bytes) ---

undefined4 __thiscall FUN_009f1c40(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 8);
  iVar2 = FUN_009ef9f0(iVar1,*(undefined4 *)(iVar1 + 4),param_3);
  FUN_009f0590(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  FUN_009f1950(param_2,param_3,param_1 + 4,**(undefined4 **)(param_1 + 8));
  return param_2;
}



// --- FUN_009f1ca0 @ 009f1ca0 (197 bytes) ---

void __thiscall FUN_009f1ca0(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *local_1c;
  undefined2 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cad0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffd0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x12);
  puVar1 = param_1 + 2;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  local_18 = param_1;
  FUN_009ebe50();
  local_8 = 0;
  FUN_009f0ec0(puVar1,*(undefined4 *)(param_1 + 4),param_2 + 2,**(undefined4 **)(param_2 + 4),
               param_2 + 2,*(undefined4 **)(param_2 + 4),param_2);
  *param_1 = *param_2;
  local_18 = *(undefined2 **)(param_1 + 4);
  local_8 = 0xffffffff;
  if (*(int *)(param_2 + 10) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 10) >> 3;
  }
  local_1c = puVar1;
  FUN_009f1430(iVar2,&local_1c);
  FUN_009f1b70(puVar1,*(undefined4 *)(param_1 + 4));
  ExceptionList = local_10;
  return;
}



// --- Catch_All@009f1d65 @ 009f1d65 (21 bytes) ---

void Catch_All_009f1d65(void)

{
  code *pcVar1;
  
  FUN_009ebe50();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_009f1d80 @ 009f1d80 (63 bytes) ---

void __fastcall FUN_009f1d80(int param_1)

{
  int local_c;
  undefined4 local_8;
  
  FUN_009f1c00();
  local_8 = *(undefined4 *)(param_1 + 8);
  local_c = param_1 + 4;
  FUN_009f1430(0x10,&local_c);
  *(undefined4 *)(param_1 + 0x20) = 7;
  *(undefined4 *)(param_1 + 0x24) = 8;
  return;
}



// --- FUN_009f1dc0 @ 009f1dc0 (198 bytes) ---

int __thiscall FUN_009f1dc0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 local_2c [12];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = -1;
  puStack_c = &LAB_00c1caf0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009efb50(&local_18,param_2);
  local_1c = *(int *)(param_1 + 8);
  if ((local_18 == 0) || (local_18 != param_1 + 4)) {
    FUN_004dd294();
  }
  iVar2 = local_18;
  if (local_14 == local_1c) {
    if (*param_2 != 0) {
      piVar1 = (int *)(*param_2 + -8);
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    local_20 = *param_2;
    local_1c = 0;
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    piVar1 = (int *)FUN_009f1c40(local_2c,&local_20);
    iVar2 = *piVar1;
    local_14 = piVar1[1];
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_009eb200();
  }
  if (iVar2 == 0) {
    FUN_004dd294();
  }
  if (local_14 == *(int *)(iVar2 + 4)) {
    FUN_004dd294();
  }
  ExceptionList = local_10;
  return local_14 + 0xc;
}



// --- FUN_009f1e90 @ 009f1e90 (313 bytes) ---

void __thiscall
FUN_009f1e90(int param_1,int *param_2,int param_3,int *param_4,int param_5,int *param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  iVar1 = param_1 + 4;
  piVar2 = (int *)**(int **)(param_1 + 8);
  if ((param_3 == 0) || (param_3 != iVar1)) {
    FUN_004dd294();
  }
  piVar4 = param_4;
  if (param_4 == piVar2) {
    piVar2 = *(int **)(param_1 + 8);
    if ((param_5 == 0) || (param_5 != iVar1)) {
      FUN_004dd294();
    }
    if (param_6 == piVar2) {
      FUN_009f1d80();
      iVar3 = **(int **)(param_1 + 8);
      *param_2 = iVar1;
      param_2[1] = iVar3;
      return;
    }
  }
  while( true ) {
    param_4 = piVar4;
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if (param_4 == *(int **)(param_3 + 4)) {
      FUN_004dd294();
    }
    piVar4 = (int *)*param_4;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if (param_4 == *(int **)(param_3 + 4)) {
      FUN_004dd294();
    }
    uVar5 = param_4[2] * 0x41 + -0x61c88647 + ((uint)param_4[2] >> 2) & *(uint *)(param_1 + 0x20);
    if (*(uint *)(param_1 + 0x24) <= uVar5) {
      uVar5 = uVar5 + (-1 - (*(uint *)(param_1 + 0x20) >> 1));
    }
    FUN_009eb520(param_3,param_4,uVar5);
    if (param_4 == *(int **)(param_3 + 4)) {
      FUN_004dd294();
    }
    if (param_4 != *(int **)(param_1 + 8)) {
      *(int *)param_4[1] = *param_4;
      *(int *)(*param_4 + 4) = param_4[1];
      FUN_009f1020();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_4);
    }
  }
  *param_2 = param_3;
  param_2[1] = (int)param_4;
  return;
}



// --- FUN_009f1fe0 @ 009f1fe0 (17 bytes) ---

void __fastcall FUN_009f1fe0(int param_1)

{
  FUN_009f1c00();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_009f2000 @ 009f2000 (105 bytes) ---

undefined2 * __thiscall FUN_009f2000(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c816;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = *param_2;
  uVar1 = FUN_009ef6a0();
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  local_8 = 1;
  FUN_009f1ca0(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f2070 @ 009f2070 (98 bytes) ---

undefined4 FUN_009f2070(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_009efc80(&local_14,param_1);
  param_1 = 0;
  FUN_009ef3c0(local_14,local_10,local_c,local_8,&param_1,0);
  FUN_009f1e90(&local_c,local_14,local_10,local_c,local_8);
  return param_1;
}



// --- FUN_009f20e0 @ 009f20e0 (139 bytes) ---

undefined2 * __thiscall FUN_009f20e0(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined2 *local_1c;
  undefined4 local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cb16;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = *param_2;
  local_14 = param_1;
  uVar1 = FUN_00952360();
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



// --- FUN_009f2170 @ 009f2170 (94 bytes) ---

int * __thiscall FUN_009f2170(int *param_1,int *param_2)

{
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ca58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*param_2 != 0) {
    piVar1 = (int *)(*param_2 + -8);
    LOCK();
    ExceptionList = &local_10;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  *param_1 = *param_2;
  local_8 = 0;
  FUN_009f2000(param_2 + 1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f21d0 @ 009f21d0 (94 bytes) ---

int * __thiscall FUN_009f21d0(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ca58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*param_2 != 0) {
    piVar1 = (int *)(*param_2 + -8);
    LOCK();
    ExceptionList = &local_10;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  *param_1 = *param_2;
  local_8 = 0;
  FUN_009f2000(param_3);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f2230 @ 009f2230 (123 bytes) ---

undefined4 * FUN_009f2230(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cb31;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x38);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  local_8 = 1;
  if (puVar1 != (undefined4 *)0xfffffff8) {
    FUN_009f2170(param_3);
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@009f22ab @ 009f22ab (9 bytes) ---

void Catch_All_009f22ab(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_009f22d0 @ 009f22d0 (431 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009f23f3) */

void __thiscall FUN_009f22d0(int param_1,int *param_2,uint *param_3,int param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_c;
  uint local_8;
  
  uVar5 = *param_3 * 0x41 + -0x61c88647 + (*param_3 >> 2) & *(uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x24) <= uVar5) {
    uVar5 = uVar5 + (-1 - (*(uint *)(param_1 + 0x20) >> 1));
  }
  local_8 = uVar5;
  FUN_009ef560(&local_18,uVar5);
  local_c = (undefined4 *)(uVar5 * 2);
  puVar6 = local_14;
  do {
    puVar3 = local_c;
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= local_c)) {
      FUN_004dd294();
    }
    iVar4 = local_18;
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 4 + (int)puVar3 * 8);
    if ((local_18 == 0) || (local_18 != *(int *)(*(int *)(param_1 + 0x14) + (int)puVar3 * 8))) {
      FUN_004dd294();
    }
    if (puVar6 == puVar1) goto LAB_009f23af;
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    puVar6 = (undefined4 *)puVar6[1];
    if ((puVar6 == *(undefined4 **)(iVar4 + 4)) &&
       (FUN_004dd294(), puVar6 == *(undefined4 **)(iVar4 + 4))) {
      FUN_004dd294();
    }
    iVar4 = local_18;
  } while (*param_3 != puVar6[2]);
  if (puVar6 == *(undefined4 **)(local_18 + 4)) {
    FUN_004dd294();
  }
  if (puVar6[2] == *param_3) {
    FUN_009f1b00(&param_4,param_4,param_5);
    param_2[1] = (int)puVar6;
    *param_2 = iVar4;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
  if (puVar6 == *(undefined4 **)(iVar4 + 4)) {
    FUN_004dd294();
  }
  puVar6 = (undefined4 *)*puVar6;
LAB_009f23af:
  puVar3 = param_5;
  local_c = param_5;
  if (param_4 == 0) {
    FUN_004dd294();
  }
  if (puVar3 == *(undefined4 **)(param_4 + 4)) {
    FUN_004dd294();
  }
  local_c = (undefined4 *)*puVar3;
  if ((local_18 == 0) || (local_18 != param_4)) {
    FUN_004dd294();
  }
  if (puVar6 != local_c) {
    *(undefined4 **)puVar3[1] = local_c;
    *(undefined4 **)local_c[1] = puVar6;
    *(undefined4 **)puVar6[1] = puVar3;
    uVar2 = puVar6[1];
    puVar6[1] = local_c[1];
    local_c[1] = puVar3[1];
    puVar3[1] = uVar2;
  }
  FUN_009ef850(param_4,puVar3,local_18,puVar6,local_8);
  FUN_009f16c0();
  param_2[1] = (int)puVar3;
  *param_2 = param_4;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_009f2480 @ 009f2480 (131 bytes) ---

void __thiscall FUN_009f2480(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14 [12];
  int local_8;
  
  iVar2 = **(int **)(param_1 + 8);
  iVar1 = param_1 + 4;
  local_8 = param_1;
  if (iVar1 != param_2) {
    FUN_004dd294();
  }
  if (iVar2 != param_3) {
    if (param_2 == 0) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_3 + 4);
    if (iVar2 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    do {
      iVar3 = **(int **)(param_1 + 8);
      if (iVar1 != param_2) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(param_1 + 8)) {
        FUN_004dd294();
      }
      FUN_009f22d0(local_14,iVar3 + 8,iVar1,iVar3);
    } while (iVar3 != iVar2);
  }
  return;
}



// --- FUN_009f2510 @ 009f2510 (87 bytes) ---

undefined4 __thiscall FUN_009f2510(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 8);
  iVar2 = FUN_009f2230(iVar1,*(undefined4 *)(iVar1 + 4),param_3);
  FUN_00952530(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  FUN_009f22d0(param_2,param_3,param_1 + 4,**(undefined4 **)(param_1 + 8));
  return param_2;
}



// --- FUN_009f2570 @ 009f2570 (247 bytes) ---

int __thiscall FUN_009f2570(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_50 [8];
  undefined4 local_48;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_24 [8];
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cb50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009efb50(&local_18,param_2);
  local_1c = *(int *)(param_1 + 8);
  if ((local_18 == 0) || (local_18 != param_1 + 4)) {
    FUN_004dd294();
  }
  if (local_14 == local_1c) {
    FUN_009ecac0((int)&param_2 + 2,(int)&param_2 + 3);
    local_8 = 0;
    uVar1 = FUN_009f21d0(param_2,local_50);
    local_8._0_1_ = 1;
    FUN_009f2510(local_24,uVar1);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_009f1020();
    local_8 = 0xffffffff;
    if (local_3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    FUN_009ebe50();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  if (local_18 == 0) {
    FUN_004dd294();
  }
  if (local_14 == *(int *)(local_18 + 4)) {
    FUN_004dd294();
  }
  ExceptionList = local_10;
  return local_14 + 0xc;
}



// --- FUN_009f2670 @ 009f2670 (215 bytes) ---

void FUN_009f2670(char *param_1,int param_2)

{
  errno_t eVar1;
  int iVar2;
  void *_Str;
  size_t _Size;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined2 local_19;
  undefined2 local_17;
  undefined1 local_15;
  undefined2 local_14;
  undefined2 local_12;
  short local_10;
  short local_e;
  byte local_c;
  undefined1 local_b;
  FILE *local_8;
  
  local_8 = (FILE *)0x0;
  eVar1 = _fopen_s(&local_8,param_1,"wb+");
  if ((eVar1 == 0) && (local_c = *(byte *)(param_2 + 9), 0x1f < local_c)) {
    local_1c = 0;
    local_1b = 0;
    local_1a = 2;
    local_19 = 0;
    local_17 = 0;
    local_15 = 0;
    local_14 = 0;
    local_12 = 0;
    local_10 = **(short **)(param_2 + 0x54);
    local_e = **(short **)(param_2 + 0x58);
    local_b = 0;
    _fwrite(&local_1c,0x12,1,local_8);
    _Size = (int)local_10 * *(int *)(param_2 + 100);
    _Str = (void *)((int)local_e * _Size + **(int **)(param_2 + 0x5c) + *(int *)(param_2 + 0x50));
    iVar2 = 0;
    if (0 < local_e) {
      do {
        _Str = (void *)((int)_Str - _Size);
        _fwrite(_Str,_Size,1,local_8);
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_e);
    }
    _fclose(local_8);
  }
  return;
}



// --- FUN_009f2750 @ 009f2750 (23 bytes) ---

undefined4 FUN_009f2750(int param_1)

{
  DAT_00d449a4 = (int)(0xa0 / (longlong)param_1);
  return CONCAT31((int3)((ulonglong)(0xa0 / (longlong)param_1) >> 8),1);
}



// --- FUN_009f27a0 @ 009f27a0 (169 bytes) ---

bool FUN_009f27a0(undefined4 *param_1)

{
  int nWidth;
  HWND pHVar1;
  
  if (200 < DAT_00d449a4 + DAT_00d449a8) {
    DAT_00d7814c = DAT_00d7814c + 0x16;
    DAT_00d449a8 = 10;
  }
  if (param_1[3] == -1) {
    param_1[3] = DAT_00d449a8;
  }
  if (param_1[4] == -1) {
    param_1[4] = DAT_00d7814c;
  }
  nWidth = DAT_00d449a4;
  param_1[5] = DAT_00d449a4;
  param_1[6] = 0x14;
  pHVar1 = CreateWindowExA(0,"STATIC",(LPCSTR)*param_1,0x56000000,param_1[3],param_1[4],nWidth,0x14,
                           DAT_00d78148,(HMENU)0x0,(HINSTANCE)0x0,(LPVOID)0x0);
  param_1[2] = pHVar1;
  DAT_00d449a8 = DAT_00d449a8 + 2 + DAT_00d449a4;
  return param_1[2] != 0;
}



// --- FUN_009f2850 @ 009f2850 (145 bytes) ---

bool FUN_009f2850(undefined4 *param_1)

{
  HWND hWnd;
  
  if (200 < DAT_00d449a8 + DAT_00d449a4) {
    DAT_00d7814c = DAT_00d7814c + 0x16;
    DAT_00d449a8 = 10;
  }
  hWnd = CreateWindowExA(0,"BUTTON",(LPCSTR)*param_1,0x50000000,DAT_00d449a8,DAT_00d7814c,
                         DAT_00d449a4,0x14,DAT_00d78148,(HMENU)0x0,(HINSTANCE)0x0,(LPVOID)0x0);
  param_1[2] = hWnd;
  if (hWnd != (HWND)0x0) {
    SetWindowLongA(hWnd,-0x15,param_1[1]);
  }
  DAT_00d449a8 = DAT_00d449a8 + 2 + DAT_00d449a4;
  return param_1[2] != 0;
}



// --- FUN_009f28f0 @ 009f28f0 (115 bytes) ---

bool FUN_009f28f0(int param_1)

{
  HWND pHVar1;
  
  if (200 < DAT_00d449a8 + DAT_00d449a4) {
    DAT_00d7814c = DAT_00d7814c + 0x16;
    DAT_00d449a8 = 10;
  }
  pHVar1 = CreateWindowExA(0x200,"LISTBOX","",0x50200040,DAT_00d449a8,DAT_00d7814c,DAT_00d449a4,
                           *(int *)(param_1 + 0x10),DAT_00d78148,(HMENU)0x0,(HINSTANCE)0x0,
                           (LPVOID)0x0);
  *(HWND *)(param_1 + 8) = pHVar1;
  return pHVar1 != (HWND)0x0;
}



// --- FUN_009f2970 @ 009f2970 (126 bytes) ---

bool FUN_009f2970(int param_1)

{
  HWND pHVar1;
  
  if (200 < DAT_00d449a8 + DAT_00d449a4) {
    DAT_00d7814c = DAT_00d7814c + 0x16;
    DAT_00d449a8 = 10;
  }
  pHVar1 = CreateWindowExA(0,"COMBOBOX",(LPCSTR)0x0,0x50200002,DAT_00d449a8,DAT_00d7814c,
                           DAT_00d449a4,DAT_00d7814c,DAT_00d78148,(HMENU)0x0,(HINSTANCE)0x0,
                           (LPVOID)0x0);
  *(HWND *)(param_1 + 8) = pHVar1;
  DAT_00d449a8 = DAT_00d449a8 + 2 + DAT_00d449a4;
  return *(int *)(param_1 + 8) != 0;
}



