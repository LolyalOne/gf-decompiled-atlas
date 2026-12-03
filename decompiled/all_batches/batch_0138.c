// === GrandFantasia.exe FULL DECOMPILE batch_0138.c (funcs 5481..5520 / 52225) ===

// --- FUN_00544ab0 @ 00544ab0 (32 bytes) ---

void FUN_00544ab0(int param_1)

{
  FUN_004d98d0(*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



// --- FUN_00544ad0 @ 00544ad0 (88 bytes) ---

void __thiscall FUN_00544ad0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x6d0);
  if (*(int *)(iVar1 + 0x20e0) != 0) {
    *(undefined4 *)(iVar1 + 0x20e0) = 0;
    (**(code **)(**(int **)(iVar1 + 0x2238) + 0x170))(*(int **)(iVar1 + 0x2238),0);
  }
  piVar2 = (int *)(**(code **)(*param_2 + 0x48))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  (**(code **)(*param_2 + 0x4c))(0);
  return;
}



// --- FUN_00544b30 @ 00544b30 (88 bytes) ---

void __thiscall FUN_00544b30(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x6d0);
  if (*(int *)(iVar1 + 0x20e8) != 0) {
    *(undefined4 *)(iVar1 + 0x20e8) = 0;
    (**(code **)(**(int **)(iVar1 + 0x2238) + 0x1ac))(*(int **)(iVar1 + 0x2238),0);
  }
  piVar2 = (int *)(**(code **)(*param_2 + 0x40))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  (**(code **)(*param_2 + 0x44))(0);
  return;
}



// --- FUN_00544b90 @ 00544b90 (878 bytes) ---

undefined4 __thiscall
FUN_00544b90(int param_1,uint param_2,int *param_3,int param_4,int *param_5,int *param_6)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ushort uVar14;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_8;
  
  piVar5 = param_3;
  iVar4 = param_2;
  if ((param_2 == 0) || (param_3 == (int *)0x0)) {
    return 0;
  }
  cVar6 = FUN_00554b70();
  if ((((char)param_6 == '\0') && (cVar6 != '\0')) &&
     ((*(ushort *)(param_3 + 0xe) & 0xf000) == 0x4000)) {
    return 1;
  }
  if ((param_3[10] == 0) || (bVar3 = true, (*(ushort *)((int)param_3 + 0x36) & 0xf000) == 0)) {
    bVar3 = false;
  }
  uVar9 = *(byte *)((int)param_3 + 0x36) & 0x3f;
  if (DAT_00d3b404 < uVar9) {
    uVar9 = DAT_00d3b404;
  }
  uVar13 = 0;
  if (param_3[0xb] != 0) {
    uVar13 = 0x400000;
  }
  if (param_3[10] != 0) {
    uVar13 = uVar13 | 0x800000;
  }
  if (bVar3) {
    uVar13 = uVar13 | 0x200000;
  }
  *(uint *)(param_2 + 4) = uVar9 << 0x18 | uVar13;
  uVar1 = *(ushort *)(param_3 + 0xd);
  uVar2 = *(ushort *)(param_3 + 3);
  local_8 = 0;
  local_14 = 0;
  for (puVar10 = (undefined4 *)(**(code **)(*param_3 + 8))(); puVar10 != (undefined4 *)0x0;
      puVar10 = (undefined4 *)puVar10[1]) {
    if (puVar10 == &DAT_00d6fe1c) {
      local_1c = (uint)*(ushort *)((int)param_3 + 0x96);
      local_20 = (uint)*(ushort *)(param_3 + 0x25);
      local_8 = param_3[0x27];
      local_10 = local_1c * 3;
      local_14 = 0;
      local_24 = 1;
      local_18 = local_20 * 3;
      goto LAB_00544cc5;
    }
  }
  cVar7 = FUN_00535e20(&DAT_00d6fe14,param_3);
  if (cVar7 != '\0') {
    local_8 = param_3[0x28];
    local_1c = (uint)*(ushort *)((int)param_3 + 0x96);
    local_20 = (uint)*(ushort *)(param_3 + 0x25);
    local_14 = param_3[0x27];
    local_24 = (uint)*(ushort *)(param_3 + 0x26);
    local_10 = local_1c + local_24 * 2;
    local_18 = local_20 + local_24 * 2;
  }
LAB_00544cc5:
  if (param_5 == (int *)0x0) {
    param_2 = 1;
  }
  else {
    param_2 = param_5[3];
  }
  uVar14 = *(ushort *)(param_3 + 0xe) & 0xfff;
  if ((param_4 != 0) && (*(int *)(param_4 + 0x18) != *(int *)(param_1 + 0xa4))) {
    uVar14 = uVar14 | 3;
    *(int *)(param_4 + 0x18) = *(int *)(param_1 + 0xa4);
  }
  if (((*(ushort *)(param_3 + 0xe) & 0xf000) == 0x8000) || ((char)param_6 != '\0')) {
    uVar14 = 0xfff;
  }
  if (cVar6 == '\0') {
    param_6 = *(int **)(iVar4 + 8);
    uVar9 = 0;
    if (param_2 != 0) {
      do {
        (**(code **)(*param_6 + 0x1c))(iVar4,uVar9);
        uVar9 = uVar9 + 1;
      } while (uVar9 < param_2);
    }
    FUN_00554bd0(param_2);
    *(undefined4 *)(iVar4 + 0x38) = 0;
  }
  else {
    if (param_2 == *(uint *)(iVar4 + 0x20)) goto LAB_00544db0;
    FUN_00554bd0(param_2);
  }
  uVar14 = 0xfff;
LAB_00544db0:
  *(uint *)(iVar4 + 0x1c) = (uint)uVar2;
  *(uint *)(iVar4 + 0x44) = local_20 & 0xffff;
  *(int *)(iVar4 + 0x4c) = local_14;
  *(uint *)(iVar4 + 0x18) = (uint)uVar1;
  *(uint *)(iVar4 + 0x48) = local_24 & 0xffff;
  *(uint *)(iVar4 + 0x40) = local_1c & 0xffff;
  *(int *)(iVar4 + 0x50) = local_8;
  if (((uVar14 & 0xffef) != 0) && (param_3 = (int *)0x0, param_2 != 0)) {
    do {
      if (param_3 < *(uint *)(iVar4 + 0x20)) {
        param_6 = *(int **)(*(int *)(iVar4 + 0x28) + (int)param_3 * 4);
      }
      else {
        param_6 = (int *)0x0;
      }
      if ((param_5 == (int *)0x0) ||
         (iVar11 = (**(code **)(*param_5 + 0x68))(piVar5,param_4,0,uVar14,param_6,param_3,0),
         iVar11 == 0)) {
        if (param_2 != 1) {
          return 0;
        }
        iVar11 = FUN_0055cf10(piVar5,param_4,uVar14,param_6,0);
        if (iVar11 == 0) {
          return 0;
        }
      }
      param_3 = (int *)((int)param_3 + 1);
    } while (param_3 < param_2);
  }
  if ((local_8 != 0) && ((uVar14 & 0x30) != 0)) {
    param_6 = *(int **)(iVar4 + 0x30);
    iVar11 = *(int *)(iVar4 + 0x34);
    if (DAT_00d72158 == 0) {
      bVar8 = -(*(char *)(iVar4 + 0x14) != '\0') & 0x10;
    }
    else {
      bVar8 = -(*(char *)(iVar4 + 0x14) != '\0') & 0x10U | 8;
    }
    iVar12 = FUN_0055c730(local_8,local_10,local_18,iVar11,&param_6,DAT_00d72158 == 0,bVar8);
    if (iVar12 == 0) {
      return 0;
    }
    if (iVar11 != iVar12) {
      FUN_00554ba0();
      *(int *)(iVar4 + 0x34) = iVar12;
      *(int *)(iVar4 + 0x2c) = local_10;
      *(int **)(iVar4 + 0x30) = param_6;
    }
  }
  *(ushort *)(piVar5 + 0xe) = *(ushort *)(piVar5 + 0xe) & 0xf000;
  return 1;
}



// --- FUN_00544f10 @ 00544f10 (702 bytes) ---

undefined4
FUN_00544f10(uint param_1,int param_2,undefined4 param_3,int param_4,int *param_5,uint param_6)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ushort uVar14;
  undefined4 uVar15;
  bool bVar16;
  uint local_18;
  
  iVar6 = param_1;
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  cVar7 = FUN_00554b70();
  if ((((char)param_6 == '\0') && (cVar7 != '\0')) &&
     ((*(ushort *)(param_2 + 0x38) & 0xf000) == 0x4000)) {
    return 1;
  }
  bVar16 = *(int *)(param_2 + 0x28) == 0;
  if ((bVar16) || (bVar5 = true, (*(ushort *)(param_2 + 0x36) & 0xf000) == 0)) {
    bVar5 = false;
  }
  uVar11 = *(byte *)(param_2 + 0x36) & 0x3f;
  if (DAT_00d3b404 < uVar11) {
    uVar11 = DAT_00d3b404;
  }
  uVar13 = 0;
  if (*(int *)(param_2 + 0x2c) != 0) {
    uVar13 = 0x400000;
  }
  if (!bVar16) {
    uVar13 = uVar13 | 0x800000;
  }
  if (bVar5) {
    uVar13 = uVar13 | 0x200000;
  }
  *(uint *)(param_1 + 4) = uVar11 << 0x18 | uVar13;
  uVar1 = *(ushort *)(param_4 + 0x1c);
  uVar3 = *(undefined4 *)(param_4 + 0x14);
  uVar2 = *(ushort *)(param_4 + 0x1e);
  uVar15 = *(undefined4 *)(param_4 + 0x18);
  local_18 = (uint)*(ushort *)(param_4 + 0x22);
  if (*(ushort *)(param_4 + 0x22) == 0) {
    iVar12 = (uint)uVar2 * 3;
    local_18 = 1;
  }
  else {
    iVar12 = (uint)uVar2 + local_18 * 2;
  }
  if (param_5 == (int *)0x0) {
    param_1 = 1;
  }
  else {
    param_1 = param_5[3];
  }
  uVar14 = *(ushort *)(param_2 + 0x38) & 0xfff;
  if (((*(ushort *)(param_2 + 0x38) & 0xf000) == 0x8000) || ((char)param_6 != '\0')) {
    uVar14 = 0xfff;
  }
  if (cVar7 == '\0') {
    piVar4 = *(int **)(iVar6 + 8);
    uVar11 = 0;
    if (param_1 != 0) {
      do {
        (**(code **)(*piVar4 + 0x1c))(iVar6,uVar11);
        uVar11 = uVar11 + 1;
      } while (uVar11 < param_1);
    }
    FUN_00554bd0(param_1);
    *(undefined4 *)(iVar6 + 0x38) = 0;
  }
  else {
    if (param_1 == *(uint *)(iVar6 + 0x20)) goto LAB_00545094;
    FUN_00554bd0(param_1);
  }
  uVar14 = 0xfff;
LAB_00545094:
  *(uint *)(iVar6 + 0x18) = (uint)uVar1;
  *(uint *)(iVar6 + 0x1c) = (uint)uVar1;
  *(undefined4 *)(iVar6 + 0x4c) = uVar15;
  *(uint *)(iVar6 + 0x48) = local_18;
  *(uint *)(iVar6 + 0x40) = (uint)uVar2;
  *(uint *)(iVar6 + 0x44) = (uint)uVar2;
  *(undefined4 *)(iVar6 + 0x50) = uVar3;
  if (((uVar14 & 0xffef) != 0) && (param_6 = 0, param_1 != 0)) {
    do {
      if (param_6 < *(uint *)(iVar6 + 0x20)) {
        uVar15 = *(undefined4 *)(*(int *)(iVar6 + 0x28) + param_6 * 4);
      }
      else {
        uVar15 = 0;
      }
      if ((param_5 == (int *)0x0) ||
         (iVar9 = (**(code **)(*param_5 + 0x68))(param_2,param_3,param_4,uVar14,uVar15,param_6,0),
         iVar9 == 0)) {
        if (param_1 != 1) {
          return 0;
        }
        iVar9 = FUN_0055d890(param_2,param_3,param_4,uVar14,uVar15,0);
        if (iVar9 == 0) {
          return 0;
        }
      }
      param_6 = param_6 + 1;
    } while (param_6 < param_1);
  }
  if ((uVar14 & 0x30) != 0) {
    param_6 = *(undefined4 *)(iVar6 + 0x30);
    iVar9 = *(int *)(iVar6 + 0x34);
    if (DAT_00d72158 == 0) {
      bVar8 = -(*(char *)(iVar6 + 0x14) != '\0') & 0x10;
    }
    else {
      bVar8 = -(*(char *)(iVar6 + 0x14) != '\0') & 0x10U | 8;
    }
    iVar10 = FUN_0055c730(uVar3,iVar12,iVar12,iVar9,&param_6,DAT_00d72158 == 0,bVar8);
    if (iVar10 == 0) {
      return 0;
    }
    if (iVar9 != iVar10) {
      FUN_00554ba0();
      *(int *)(iVar6 + 0x34) = iVar10;
      *(int *)(iVar6 + 0x2c) = iVar12;
      *(uint *)(iVar6 + 0x30) = param_6;
    }
  }
  return 1;
}



// --- FUN_005451d0 @ 005451d0 (429 bytes) ---

undefined4 FUN_005451d0(int param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_c = 0;
  local_14 = 0;
  local_8 = 0;
  local_10 = 0;
  if ((param_4 == (int *)0x0) ||
     (cVar2 = (**(code **)(*param_4 + 0x6c))(&local_14,&local_8), cVar2 == '\0')) {
    if ((param_3 != 0) && (4 < *(ushort *)(param_3 + 0x20))) {
      return 0;
    }
    local_8 = 1;
    FUN_0055ce60(param_2,param_3,&local_c,&local_10,local_2c,local_28,local_24,local_20,local_1c);
  }
  FUN_00554bd0(local_8);
  if (local_c == 0) {
    FUN_00554d10(local_14);
    uVar5 = 0;
    if (local_8 != 0) {
      do {
        uVar4 = (**(code **)(*param_4 + 0x5c))(uVar5);
        if (uVar5 < *(uint *)(param_1 + 0x20)) {
          *(undefined4 *)(*(int *)(param_1 + 0x24) + uVar5 * 4) = uVar4;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_8);
    }
  }
  else {
    FUN_00554ce0(local_c);
    if (*(int *)(param_1 + 0x20) != 0) {
      **(undefined4 **)(param_1 + 0x24) = local_10;
    }
  }
  bVar7 = *(int *)(param_2 + 0x28) != 0;
  if ((!bVar7) || (bVar1 = true, (*(ushort *)(param_2 + 0x36) & 0xf000) == 0)) {
    bVar1 = false;
  }
  uVar5 = *(byte *)(param_2 + 0x36) & 0x3f;
  if (DAT_00d3b404 < uVar5) {
    uVar5 = DAT_00d3b404;
  }
  uVar6 = 0;
  if (*(int *)(param_2 + 0x2c) != 0) {
    uVar6 = 0x400000;
  }
  if (bVar7) {
    uVar6 = uVar6 | 0x800000;
  }
  if (bVar1) {
    uVar6 = uVar6 | 0x200000;
  }
  *(uint *)(param_1 + 4) = uVar5 << 0x18 | uVar6;
  if ((param_4 != (int *)0x0) && (*(char *)(local_18 + 0x3f8) != '\0')) {
    uVar3 = (**(code **)(*param_4 + 100))();
    *(undefined1 *)(param_1 + 0x14) = uVar3;
  }
  uVar5 = 0;
  if (local_8 != 0) {
    do {
      cVar2 = FUN_0055ccd0(param_1,uVar5);
      if (cVar2 == '\0') {
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          (**(code **)(**(int **)(param_1 + 8) + 0x1c))(param_1,uVar5);
        }
        return 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_8);
  }
  return 1;
}



// --- FUN_00545380 @ 00545380 (85 bytes) ---

bool __thiscall FUN_00545380(int param_1,int param_2)

{
  int *piVar1;
  DWORD DVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x78));
  DVar2 = GetCurrentThreadId();
  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
  *(DWORD *)(param_1 + 0x90) = DVar2;
  iVar3 = *(int *)(param_2 + 0x28);
  if (iVar3 == 0) {
    iVar3 = FUN_0055be70(param_2,param_1);
  }
  piVar1 = (int *)(param_1 + 0x94);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x78));
  return iVar3 != 0;
}



// --- FUN_005453e0 @ 005453e0 (85 bytes) ---

bool __thiscall FUN_005453e0(int param_1,int param_2)

{
  int *piVar1;
  DWORD DVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x78));
  DVar2 = GetCurrentThreadId();
  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
  *(DWORD *)(param_1 + 0x90) = DVar2;
  iVar3 = *(int *)(param_2 + 0x28);
  if (iVar3 == 0) {
    iVar3 = FUN_0055def0(param_2,param_1);
  }
  piVar1 = (int *)(param_1 + 0x94);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x78));
  return iVar3 != 0;
}



// --- FUN_00545440 @ 00545440 (216 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00545440(void)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  _DAT_00d72188 = GetCurrentThreadId();
  if (DAT_00d72160 != 0) {
    if (_DAT_00d7218c == 0) {
      _DAT_00d72188 = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
    return DAT_00d72160;
  }
  if (_DAT_00d7218c == 0) {
    _DAT_00d72188 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  FUN_00543760();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  _DAT_00d72188 = GetCurrentThreadId();
  _DAT_00d7218c = _DAT_00d7218c + 1;
  iVar1 = FUN_004d95b0(0x14);
  if (iVar1 == 0) {
    DAT_00d72160 = 0;
  }
  else {
    DAT_00d72160 = FUN_00556100(DAT_00d7214c,&PTR_PTR_FUN_00d3b3f4);
  }
  _DAT_00d7218c = _DAT_00d7218c + -1;
  if (_DAT_00d7218c == 0) {
    _DAT_00d72188 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  return DAT_00d72160;
}



// --- FUN_00545520 @ 00545520 (64 bytes) ---

void __fastcall FUN_00545520(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != *(int **)(param_1 + 0x8f4)) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *(int *)(param_1 + 0x8f4);
    *(int *)(param_1 + 0x18) = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00545560 @ 00545560 (101 bytes) ---

undefined4 __thiscall FUN_00545560(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1[2] + (param_2 % (uint)param_1[1]) * 4);
  puVar1 = (undefined4 *)(param_1[2] + (param_2 % (uint)param_1[1]) * 4);
  if (puVar2 != (undefined4 *)0x0) {
    if (param_2 == puVar2[1]) {
LAB_00545583:
      *puVar1 = *puVar2;
      (**(code **)(*param_1 + 8))(puVar2);
      (**(code **)(*param_1 + 0x10))(puVar2);
      param_1[3] = param_1[3] + -1;
      return 1;
    }
    puVar1 = puVar2;
    for (puVar2 = (undefined4 *)*puVar2; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2
        ) {
      if (param_2 == puVar2[1]) goto LAB_00545583;
      puVar1 = puVar2;
    }
  }
  return 0;
}



// --- FUN_005455d0 @ 005455d0 (208 bytes) ---

void __thiscall FUN_005455d0(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = param_2 % (uint)param_1[1];
  puVar3 = *(undefined4 **)(param_1[2] + uVar4 * 4);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xc))();
      if (param_3 != (int *)0x0) {
        LOCK();
        param_3[1] = param_3[1] + 1;
        UNLOCK();
      }
      (**(code **)(*param_1 + 4))(puVar3,param_2,param_3);
      *puVar3 = *(undefined4 *)(param_1[2] + uVar4 * 4);
      *(undefined4 **)(param_1[2] + uVar4 * 4) = puVar3;
      param_1[3] = param_1[3] + 1;
LAB_00545644:
      if (param_3 != (int *)0x0) {
        LOCK();
        iVar2 = param_3[1] + -1;
        param_3[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*param_3 + 4))();
        }
      }
      return;
    }
    if (param_2 == puVar3[1]) {
      piVar1 = (int *)puVar3[2];
      if (piVar1 != param_3) {
        if (piVar1 != (int *)0x0) {
          LOCK();
          iVar2 = piVar1[1] + -1;
          piVar1[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        puVar3[2] = param_3;
        if (param_3 == (int *)0x0) {
          return;
        }
        LOCK();
        param_3[1] = param_3[1] + 1;
        UNLOCK();
      }
      goto LAB_00545644;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}



// --- FUN_005456a0 @ 005456a0 (160 bytes) ---

int * __thiscall FUN_005456a0(int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  piVar1 = (int *)*param_2;
  *param_3 = piVar1[1];
  piVar4 = (int *)*param_4;
  if (piVar4 != (int *)piVar1[2]) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar3 = piVar4[1] + -1;
      piVar4[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    iVar3 = piVar1[2];
    *param_4 = iVar3;
    if (iVar3 != 0) {
      LOCK();
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      UNLOCK();
    }
  }
  piVar4 = (int *)*piVar1;
  if (piVar4 != (int *)0x0) {
    *param_2 = (int)piVar4;
    return piVar4;
  }
  uVar2 = *(uint *)(param_1 + 4);
  piVar4 = (int *)((uint)piVar1[1] / uVar2);
  uVar5 = (uint)piVar1[1] % uVar2 + 1;
  if (uVar5 < uVar2) {
    piVar4 = (int *)(*(int *)(param_1 + 8) + uVar5 * 4);
    do {
      if (*piVar4 != 0) {
        *param_2 = *piVar4;
        return piVar4;
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar5 < uVar2);
  }
  *param_2 = 0;
  return piVar4;
}



// --- FUN_00545740 @ 00545740 (74 bytes) ---

void __fastcall FUN_00545740(int *param_1)

{
  DWORD DVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xe));
  DVar1 = GetCurrentThreadId();
  param_1[0x14] = DVar1;
  param_1[0x15] = param_1[0x15] + 1;
  if (param_1[0x15] == 1) {
    (**(code **)(*param_1 + 0x138))();
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x16));
  DVar1 = GetCurrentThreadId();
  param_1[0x1d] = param_1[0x1d] + 1;
  param_1[0x1c] = DVar1;
  return;
}



// --- FUN_00545790 @ 00545790 (69 bytes) ---

void __fastcall FUN_00545790(int *param_1)

{
  int *piVar1;
  
  piVar1 = param_1 + 0x1d;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    param_1[0x1c] = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x16));
  if (param_1[0x15] == 1) {
    (**(code **)(*param_1 + 0x13c))();
  }
  piVar1 = param_1 + 0x15;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    param_1[0x14] = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xe));
  return;
}



// --- FUN_005457e0 @ 005457e0 (71 bytes) ---

void __thiscall FUN_005457e0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xb0);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0xb0) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00545830 @ 00545830 (71 bytes) ---

void __thiscall FUN_00545830(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xb4);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0xb4) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00545880 @ 00545880 (58 bytes) ---

void __thiscall FUN_00545880(int param_1,ushort param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc + (uint)param_2 * 4);
  if (*(int *)(param_1 + 0x5d8) != iVar1) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),0x97,iVar1);
    *(int *)(param_1 + 0x5d8) = iVar1;
  }
  return;
}



// --- FUN_005458c0 @ 005458c0 (106 bytes) ---

void __fastcall FUN_005458c0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if (*(short *)(param_1 + 0x902) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x8fc) + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)(param_1 + 0x902));
  }
  *(undefined2 *)(param_1 + 0x902) = 0;
  *(undefined2 *)(param_1 + 0x904) = 0;
  uVar1 = 0;
  if (*(short *)(param_1 + 0x912) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x90c) + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)(param_1 + 0x912));
  }
  *(undefined2 *)(param_1 + 0x914) = 0;
  *(undefined2 *)(param_1 + 0x912) = 0;
  return;
}



// --- FUN_00545930 @ 00545930 (106 bytes) ---

void __fastcall FUN_00545930(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if (*(short *)(param_1 + 0x922) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x91c) + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)(param_1 + 0x922));
  }
  *(undefined2 *)(param_1 + 0x922) = 0;
  *(undefined2 *)(param_1 + 0x924) = 0;
  uVar1 = 0;
  if (*(short *)(param_1 + 0x932) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x92c) + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)(param_1 + 0x932));
  }
  *(undefined2 *)(param_1 + 0x934) = 0;
  *(undefined2 *)(param_1 + 0x932) = 0;
  return;
}



// --- FUN_005459a0 @ 005459a0 (32 bytes) ---

void FUN_005459a0(undefined4 param_1,int param_2)

{
  FUN_00543070(param_1,param_2,param_2 + 0x24,*(undefined4 *)(param_2 + 0x30));
  return;
}



// --- FUN_005459c0 @ 005459c0 (359 bytes) ---

void __thiscall
FUN_005459c0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_c;
  char *local_8;
  
  pcVar2 = (char *)FUN_005390a0(*(undefined4 *)(param_1 + 0xac));
  local_8 = pcVar2;
  pcVar3 = (char *)FUN_00538fc0(*(undefined4 *)(param_1 + 0xac));
  if ((pcVar2 != (char *)0x0) && (pcVar3 != (char *)0x0)) {
    iVar6 = 7;
    bVar8 = true;
    pcVar7 = "vs_3_0";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar8 = *pcVar2 == *pcVar7;
      pcVar2 = pcVar2 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (bVar8) {
      iVar6 = 7;
      bVar8 = true;
      pcVar2 = pcVar3;
      pcVar7 = "ps_3_0";
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar8 = *pcVar2 == *pcVar7;
        pcVar2 = pcVar2 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (!bVar8) {
        local_8 = "vs_2_a";
      }
    }
    if (param_7 == 0) {
      param_7 = FUN_0046d620();
    }
    iVar6 = FUN_004d95b0(0x58);
    piVar1 = param_2;
    if (iVar6 == 0) {
      uVar5 = 0;
    }
    else {
      local_c = FUN_00455150(local_8);
      iVar6 = piVar1[2];
      puVar10 = &local_c;
      uVar11 = 0;
      iVar9 = param_7;
      uVar5 = param_3;
      uVar12 = param_4;
      uVar13 = param_6;
      uVar14 = param_5;
      uVar4 = FUN_0048de40(0);
      uVar5 = FUN_0055ef60(uVar4,iVar9,uVar11,puVar10,iVar6,uVar5,uVar12,uVar13,uVar14);
      FUN_00401710();
    }
    (**(code **)(*piVar1 + 0x28))(uVar5,0);
    iVar6 = FUN_004d95b0(0x58);
    if (iVar6 == 0) {
      uVar5 = 0;
    }
    else {
      param_2 = (int *)FUN_00455150(pcVar3);
      iVar6 = piVar1[2];
      puVar10 = &param_2;
      uVar11 = 1;
      iVar9 = param_7;
      uVar5 = param_3;
      uVar12 = param_4;
      uVar13 = param_6;
      uVar14 = param_5;
      uVar4 = FUN_0048de40(1);
      uVar5 = FUN_0055ef60(uVar4,iVar9,uVar11,puVar10,iVar6,uVar5,uVar12,uVar13,uVar14);
      FUN_00401710();
    }
    (**(code **)(*piVar1 + 0x28))(uVar5,1);
  }
  return;
}



// --- FUN_00545b30 @ 00545b30 (311 bytes) ---

undefined4 __fastcall FUN_00545b30(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00542310(param_1 + 0x504,0,3);
  FUN_00542310(param_1 + 0x560,1,3);
  FUN_00542310(param_1 + 0x5bc,0,5);
  FUN_00542310(param_1 + 0x618,1,5);
  FUN_00543da0();
  iVar2 = *(int *)(param_1 + 0x674);
  piVar4 = (int *)FUN_00470ac0(2,1,iVar2,1,1);
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  LOCK();
  piVar4[1] = piVar4[1] + 1;
  UNLOCK();
  cVar1 = *(char *)(iVar2 + 1);
  puVar5 = (undefined1 *)(*(int *)piVar4[0x17] + piVar4[0x14]);
  if (cVar1 == '\x10') {
    puVar5[3] = 0xff;
    puVar5[2] = 0xff;
  }
  else {
    if (cVar1 != ' ') goto LAB_00545bf4;
    puVar5[3] = 0;
    puVar5[2] = 0;
    puVar5[7] = 0xff;
    puVar5[6] = 0xff;
    puVar5[5] = 0xff;
    puVar5[4] = 0xff;
  }
  *puVar5 = 0;
  puVar5[1] = 0;
LAB_00545bf4:
  local_10 = 6;
  local_8 = 0;
  local_c = 0;
  piVar6 = (int *)FUN_0046aa30(piVar4,&local_10,1);
  piVar3 = *(int **)(param_1 + 0x714);
  if (piVar3 != piVar6) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x714) = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  LOCK();
  iVar2 = piVar4[1] + -1;
  piVar4[1] = iVar2;
  UNLOCK();
  if (iVar2 == 0) {
    (**(code **)(*piVar4 + 4))();
  }
  return 1;
}



// --- FUN_00545c70 @ 00545c70 (169 bytes) ---

undefined1 * __fastcall FUN_00545c70(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined1 local_450 [512];
  undefined1 local_250 [588];
  
  puVar1 = (undefined1 *)(param_1 + 0x1e8);
  *puVar1 = 0;
  _memset(local_450,0,0x44c);
  iVar2 = (**(code **)(*DAT_00d7214c + 0x14))
                    (DAT_00d7214c,*(undefined4 *)(param_1 + 1000),0,local_450);
  if (-1 < iVar2) {
    iVar2 = *(int *)(param_1 + 0x3ec);
    if (iVar2 == 1) {
      ppuVar4 = &PTR_LAB_00c71c6c;
    }
    else if (iVar2 == 2) {
      ppuVar4 = (undefined **)&DAT_00c71c70;
    }
    else if (iVar2 == 3) {
      ppuVar4 = (undefined **)&DAT_00c71c74;
    }
    else {
      ppuVar4 = (undefined **)&DAT_00c71c78;
    }
    uVar3 = FUN_00542b60();
    FUN_00413c30(puVar1,0x200,"%s (%s-%s)",local_250,ppuVar4,uVar3);
  }
  return puVar1;
}



// --- FUN_00545d20 @ 00545d20 (185 bytes) ---

int __thiscall FUN_00545d20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x698) + 0x7c))(0);
  if (piVar3 != (int *)0x0) {
    for (puVar4 = (undefined *)(**(code **)(*piVar3 + 8))(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d72300) {
        bVar2 = 1;
        goto LAB_00545d60;
      }
    }
    bVar2 = 0;
LAB_00545d60:
    piVar3 = (int *)(-(uint)bVar2 & (uint)piVar3);
  }
  uVar5 = FUN_0055a6b0(param_2);
  uVar6 = FUN_00555980(piVar3[8],uVar5,param_3,param_4);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x940) + (uVar6 % *(uint *)(param_1 + 0x93c)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_00545dbb:
      iVar7 = FUN_0055af00(uVar6);
      FUN_00456e90(uVar6,iVar7);
      return iVar7;
    }
    if (uVar6 == puVar1[1]) {
      if (puVar1[2] != 0) {
        return puVar1[2];
      }
      goto LAB_00545dbb;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_00545de0 @ 00545de0 (468 bytes) ---

undefined4 __thiscall FUN_00545de0(int *param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  
  if ((char)param_1[0x140] != '\0') {
    return 1;
  }
  FUN_00559390(param_1[0x2b],1);
  FUN_00559390(param_1[0x2b],2);
  FUN_00559390(param_1[0x2b],3);
  uVar7 = 0;
  iVar3 = (**(code **)(*param_2 + 0x60))();
  if (iVar3 != 0) {
    do {
      piVar4 = (int *)(**(code **)(*param_2 + 0x7c))(uVar7);
      if (piVar4 != (int *)0x0) {
        for (puVar5 = (undefined *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined *)0x0;
            puVar5 = *(undefined **)(puVar5 + 4)) {
          if (puVar5 == &DAT_00d722a8) {
            bVar1 = 1;
            goto LAB_00545e69;
          }
        }
        bVar1 = 0;
LAB_00545e69:
        if (((int *)(-(uint)bVar1 & (uint)piVar4) != (int *)0x0) &&
           (cVar2 = (**(code **)(*(int *)(-(uint)bVar1 & (uint)piVar4) + 0x1c))(param_1[0x2b],uVar7)
           , cVar2 == '\0')) goto LAB_00545eec;
      }
      uVar7 = uVar7 + 1;
      uVar6 = (**(code **)(*param_2 + 0x60))();
    } while (uVar7 < uVar6);
  }
  piVar4 = (int *)(**(code **)(*param_2 + 0x80))();
  if (piVar4 != (int *)0x0) {
    for (puVar5 = (undefined *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined *)0x0;
        puVar5 = *(undefined **)(puVar5 + 4)) {
      if (puVar5 == &DAT_00d722c0) {
        bVar1 = 1;
        goto LAB_00545ed0;
      }
    }
    bVar1 = 0;
LAB_00545ed0:
    if ((int *)(-(uint)bVar1 & (uint)piVar4) != (int *)0x0) {
      cVar2 = (**(code **)(*(int *)(-(uint)bVar1 & (uint)piVar4) + 0x20))(param_1[0x2b]);
      if (cVar2 == '\0') {
LAB_00545eec:
        (**(code **)(*param_1 + 0x15c))(param_1[0x1a6],param_3);
        return 0;
      }
      goto LAB_00545f4e;
    }
  }
  cVar2 = FUN_005593e0(param_1[0x2b]);
  if (cVar2 == '\0') {
    (**(code **)(*param_1 + 0x15c))(param_1[0x1a6],param_3);
    return 0;
  }
LAB_00545f4e:
  piVar4 = (int *)(**(code **)(*param_2 + 0x7c))(0);
  if (piVar4 != (int *)0x0) {
    for (puVar5 = (undefined *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined *)0x0;
        puVar5 = *(undefined **)(puVar5 + 4)) {
      if (puVar5 == &DAT_00d72300) {
        bVar1 = 1;
        goto LAB_00545f80;
      }
    }
    bVar1 = 0;
LAB_00545f80:
    piVar4 = (int *)(-(uint)bVar1 & (uint)piVar4);
  }
  param_1[0x1a7] = (int)param_2;
  if (piVar4 != (int *)0x0) {
    param_1[0x1a8] = (int)param_2;
  }
  (**(code **)(*param_1 + 0x14c))(0,param_3);
  return 1;
}



// --- FUN_00545fc0 @ 00545fc0 (327 bytes) ---

undefined4 __fastcall FUN_00545fc0(int param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *local_10;
  uint local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x500) == '\0') {
    uVar10 = 0;
    local_c = 0;
    local_8 = param_1;
    iVar5 = (**(code **)(**(int **)(param_1 + 0x69c) + 0x60))();
    if (iVar5 != 0) {
      do {
        piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x69c) + 0x7c))(uVar10);
        if (piVar6 != (int *)0x0) {
          for (puVar7 = (undefined *)(**(code **)(*piVar6 + 8))(); puVar7 != (undefined *)0x0;
              puVar7 = *(undefined **)(puVar7 + 4)) {
            if (puVar7 == &DAT_00d722a8) {
              bVar2 = 1;
              goto LAB_00546034;
            }
          }
          bVar2 = 0;
LAB_00546034:
          piVar6 = (int *)(-(uint)bVar2 & (uint)piVar6);
          if ((piVar6 != (int *)0x0) && (cVar4 = (**(code **)(*piVar6 + 0xc))(), cVar4 != '\0')) {
            piVar1 = piVar6 + 1;
            LOCK();
            *piVar1 = *piVar1 + 1;
            UNLOCK();
            puVar3 = *(undefined4 **)(param_1 + 0x71c);
            do {
              puVar9 = puVar3;
              if (puVar9 == (undefined4 *)0x0) {
                puVar9 = (undefined4 *)0x0;
                break;
              }
              puVar3 = (undefined4 *)*puVar9;
            } while (piVar6 != (int *)puVar9[2]);
            LOCK();
            iVar5 = *piVar1;
            *piVar1 = iVar5 + -1;
            UNLOCK();
            if (iVar5 + -1 == 0) {
              (**(code **)(*piVar6 + 4))();
            }
            param_1 = local_8;
            if (puVar9 == (undefined4 *)0x0) {
              LOCK();
              *piVar1 = *piVar1 + 1;
              UNLOCK();
              local_10 = piVar6;
              FUN_00a1e520(&local_10);
              LOCK();
              iVar5 = *piVar1;
              *piVar1 = iVar5 + -1;
              UNLOCK();
              param_1 = local_8;
              if (iVar5 + -1 == 0) {
                (**(code **)(*piVar6 + 4))();
                param_1 = local_8;
              }
            }
          }
        }
        uVar10 = local_c + 1;
        local_c = uVar10;
        uVar8 = (**(code **)(**(int **)(param_1 + 0x69c) + 0x60))();
      } while (uVar10 < uVar8);
    }
    *(undefined4 *)(param_1 + 0x69c) = 0;
    *(undefined4 *)(param_1 + 0x6a0) = 0;
  }
  return 1;
}



// --- FUN_00546110 @ 00546110 (374 bytes) ---

undefined4 __thiscall FUN_00546110(int *param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined *puVar8;
  uint uVar9;
  uint local_2c [4];
  int local_1c;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  local_8 = param_1;
  uVar3 = (**(code **)(*param_2 + 0x60))();
  uVar4 = (**(code **)(*param_1 + 0x90))();
  if (uVar4 < uVar3) {
    return 0;
  }
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      local_c = (**(code **)(*param_2 + 0x7c))(uVar4);
      if (local_c == 0) {
        return 0;
      }
      if (*(int *)(local_c + 0x14) == 0) {
        return 0;
      }
      uVar9 = 0;
      if (uVar4 != 0) {
        do {
          iVar5 = (**(code **)(*param_2 + 0x7c))(uVar9);
          iVar5 = (**(code **)(**(int **)(iVar5 + 0x14) + 0x30))(*(int **)(iVar5 + 0x14),local_2c);
          if (iVar5 < 0) {
            return 0;
          }
          if (local_1c != 0) {
            return 0;
          }
          if (*(int *)(*(int *)(local_c + 8) + 8) != local_14) {
            return 0;
          }
          if (*(int *)(*(int *)(local_c + 8) + 0xc) != local_10) {
            return 0;
          }
          cVar2 = (**(code **)(*local_8 + 0x94))();
          if (cVar2 == '\0') {
            if (local_2c[0] < 0x76) {
              cVar2 = (&DAT_00d72058)[local_2c[0]];
            }
            else {
              cVar2 = '\0';
            }
            if (cVar2 != *(char *)(*(int *)(local_c + 0xc) + 1)) {
              return 0;
            }
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  local_c = (**(code **)(*param_2 + 0x70))();
  if ((local_c != 0) && (uVar4 = 0, uVar3 != 0)) {
    do {
      iVar5 = *local_8;
      uVar6 = (**(code **)(*param_2 + 0x6c))(uVar4,local_c);
      cVar2 = (**(code **)(iVar5 + 0x70))(uVar6);
      if (cVar2 == '\0') {
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  piVar7 = (int *)(**(code **)(*param_2 + 0x80))();
  if (piVar7 != (int *)0x0) {
    for (puVar8 = (undefined *)(**(code **)(*piVar7 + 8))(); puVar8 != (undefined *)0x0;
        puVar8 = *(undefined **)(puVar8 + 4)) {
      if (puVar8 == &DAT_00d722c0) {
        bVar1 = 1;
        goto LAB_00546265;
      }
    }
    bVar1 = 0;
LAB_00546265:
    if (((-(uint)bVar1 & (uint)piVar7) != 0) &&
       (*(int *)((-(uint)bVar1 & (uint)piVar7) + 0x14) == 0)) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00546290 @ 00546290 (178 bytes) ---

bool __thiscall FUN_00546290(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_44 [4];
  int local_34;
  int local_30;
  undefined4 local_24 [4];
  int local_14;
  int local_10;
  
  if (param_2 != 0) {
    if (param_3 == 0) {
      return true;
    }
    if ((*(uint *)(param_2 + 8) <= *(uint *)(param_3 + 8)) &&
       (*(uint *)(param_2 + 0xc) <= *(uint *)(param_3 + 0xc))) {
      iVar2 = *(int *)(param_3 + 0x10);
      piVar1 = *(int **)(*(int *)(param_2 + 0x10) + 0x14);
      (**(code **)(*piVar1 + 0x30))(piVar1,local_44);
      piVar1 = *(int **)(iVar2 + 0x14);
      (**(code **)(*piVar1 + 0x30))(piVar1,local_24);
      if ((local_30 == local_10) && (local_34 == local_14)) {
        iVar2 = (**(code **)(*DAT_00d7214c + 0x30))
                          (DAT_00d7214c,*(undefined4 *)(param_1 + 1000),
                           *(undefined4 *)(param_1 + 0x3ec),*(undefined4 *)(param_1 + 0x3f4),
                           local_44[0],local_24[0]);
        return -1 < iVar2;
      }
      return false;
    }
  }
  return false;
}



// --- FUN_00546350 @ 00546350 (436 bytes) ---

void __thiscall FUN_00546350(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_3 != 0) && (*(char *)(param_1 + 0x500) == '\0')) {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x69c) + 0x48))(0);
    local_8 = (**(code **)(**(int **)(param_1 + 0x69c) + 0x4c))(0);
    if (param_2 == 0) {
      local_14 = 0;
      local_10 = 0;
      local_c = uVar3;
    }
    else {
      local_14 = FUN_004dcc30();
      local_10 = FUN_004dcc30();
      local_c = FUN_004dcc30();
      local_8 = FUN_004dcc30();
    }
    uVar8 = param_3 & 1;
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x69c) + 0x80))();
    if (piVar4 != (int *)0x0) {
      for (puVar5 = (undefined *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined *)0x0;
          puVar5 = *(undefined **)(puVar5 + 4)) {
        if (puVar5 == &DAT_00d722c0) {
          bVar1 = 1;
          goto LAB_00546440;
        }
      }
      bVar1 = 0;
LAB_00546440:
      if ((-(uint)bVar1 & (uint)piVar4) != 0) {
        if (((param_3 & 4) == 0) || (cVar2 = FUN_005595b0(), cVar2 == '\0')) {
          uVar6 = 0;
        }
        else {
          uVar6 = 2;
        }
        if (((param_3 & 2) == 0) || (cVar2 = FUN_005595d0(), cVar2 == '\0')) {
          uVar7 = 0;
        }
        else {
          uVar7 = 4;
        }
        uVar8 = uVar8 | uVar6 | uVar7;
      }
    }
    uVar3 = (**(code **)(**(int **)(param_1 + 0x69c) + 0x48))(0);
    *(undefined4 *)(param_1 + 0x4d8) = uVar3;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x69c) + 0x4c))(0);
    *(undefined4 *)(param_1 + 0x4dc) = uVar3;
    (**(code **)(**(int **)(param_1 + 0xac) + 0xbc))(*(int **)(param_1 + 0xac),param_1 + 0x4d0);
    (**(code **)(**(int **)(param_1 + 0xac) + 0xac))
              (*(int **)(param_1 + 0xac),1,&local_14,uVar8,*(undefined4 *)(param_1 + 0x404),
               *(undefined4 *)(param_1 + 0x408),*(undefined4 *)(param_1 + 0x40c));
  }
  return;
}



// --- FUN_00546510 @ 00546510 (469 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00546510(int param_1,int *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 uVar9;
  void *_Src;
  int *piVar10;
  rsize_t _DstSize;
  void *_Dst;
  undefined1 local_40 [32];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  int *local_8;
  
  if (*(char *)(param_1 + 0x500) != '\0') {
    return 0;
  }
  piVar10 = param_3;
  if (param_3 == (int *)0x0) {
    piVar10 = *(int **)(param_1 + 0x698);
  }
  local_8 = (int *)0x0;
  iVar5 = (**(code **)(*piVar10 + 0x48))(0);
  param_3 = (int *)(**(code **)(*piVar10 + 0x4c))(0);
  if (param_2 == (int *)0x0) {
LAB_00546601:
    piVar6 = (int *)(**(code **)(*piVar10 + 0x7c))(0);
    if (piVar6 != (int *)0x0) {
      for (puVar7 = (undefined *)(**(code **)(*piVar6 + 8))(); puVar7 != (undefined *)0x0;
          puVar7 = *(undefined **)(puVar7 + 4)) {
        if (puVar7 == &DAT_00d722a8) {
          bVar4 = 1;
          goto LAB_00546630;
        }
      }
      bVar4 = 0;
LAB_00546630:
      piVar6 = (int *)(-(uint)bVar4 & (uint)piVar6);
    }
    piVar6 = (int *)piVar6[5];
    (**(code **)(*piVar6 + 0x30))(piVar6,local_40);
    iVar8 = (**(code **)(*piVar6 + 0x34))(piVar6,&local_10,local_8,0x10);
    if (-1 < iVar8) {
      uVar9 = (**(code **)(*piVar10 + 0x58))(0,1,1);
      local_8 = (int *)FUN_00470ac0(iVar5,param_3,uVar9);
      if (local_8 != (int *)0x0) {
        _DstSize = **(int **)((int)local_8 + 0x54) * *(int *)((int)local_8 + 100);
        _Dst = (void *)(**(int **)((int)local_8 + 0x5c) + *(int *)((int)local_8 + 0x50));
        _Src = local_c;
        for (; param_3 != (int *)0x0; param_3 = (int *)((int)param_3 + -1)) {
          _memcpy_s(_Dst,_DstSize,_Src,_DstSize);
          _Src = (void *)((int)_Src + local_10);
          _Dst = (void *)((int)_Dst + _DstSize);
        }
        (**(code **)(*piVar6 + 0x38))(piVar6);
        return (int)local_8;
      }
      (**(code **)(*piVar6 + 0x38))(piVar6);
    }
    return 0;
  }
  local_1c = param_2[2];
  local_20 = *param_2;
  fVar1 = (float)iVar5;
  if (iVar5 < 0) {
    fVar1 = fVar1 + _DAT_00c48174;
  }
  if ((float)local_20 < fVar1) {
    fVar3 = (float)param_2[3];
    fVar2 = (float)(int)param_3;
    if ((int)param_3 < 0) {
      fVar2 = fVar2 + _DAT_00c48174;
    }
    if (fVar2 < fVar3 == (fVar2 == fVar3)) {
      local_18 = param_2[1];
      if (fVar1 < (float)param_2[1]) {
        local_18 = iVar5;
      }
      local_14 = param_2[3];
      if (fVar2 < fVar3) {
        local_14 = (int)param_3;
      }
      iVar5 = local_18 - local_20;
      param_3 = (int *)(local_14 - local_1c);
      local_8 = &local_20;
      goto LAB_00546601;
    }
  }
  return 0;
}



// --- FUN_005466f0 @ 005466f0 (255 bytes) ---

undefined4 __thiscall
FUN_005466f0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x500) != '\0') {
    return 0;
  }
  iVar4 = *(int *)(param_2 + 0x10);
  iVar1 = *(int *)(param_3 + 0x10);
  if ((iVar4 != 0) && (iVar1 != 0)) {
    local_8 = param_1;
    cVar2 = FUN_0046fe30(*(undefined4 *)(iVar1 + 0xc));
    if (cVar2 == '\0') {
      iVar4 = *(int *)(iVar4 + 0x14);
      if ((iVar4 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
        if (param_4 == (int *)0x0) {
          piVar3 = *(int **)(param_1 + 0xac);
          piVar7 = (int *)0x0;
          piVar6 = (int *)0x0;
        }
        else {
          local_28 = *param_4;
          local_20 = param_4[1];
          local_24 = param_4[2];
          local_1c = param_4[3];
          local_10 = (local_20 - local_28) + param_5;
          piVar7 = &local_18;
          local_c = (local_1c - local_24) + param_6;
          local_14 = param_6;
          piVar3 = *(int **)(local_8 + 0xac);
          piVar6 = &local_28;
          local_18 = param_5;
        }
        iVar4 = (**(code **)(*piVar3 + 0x88))(piVar3,iVar4,piVar6,*(int *)(iVar1 + 0x14),piVar7,0);
        if (-1 < iVar4) {
          return 1;
        }
        uVar5 = FUN_0055f900(iVar4);
        FUN_006b45b0("NiDX9Renderer::FastCopy> Failed StretchRect - %s",uVar5);
      }
    }
  }
  return 0;
}



// --- FUN_005467f0 @ 005467f0 (287 bytes) ---

undefined4 __thiscall
FUN_005467f0(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5,int param_6
            )

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x500) != '\0') {
    return 0;
  }
  if ((*(int *)(param_2 + 0x10) != 0) && (*(int *)(param_3 + 0x10) != 0)) {
    iVar2 = *(int *)(*(int *)(param_2 + 0x10) + 0x14);
    iVar1 = *(int *)(*(int *)(param_3 + 0x10) + 0x14);
    uVar3 = 0;
    if ((iVar2 != 0) && (iVar1 != 0)) {
      if (param_4 == (undefined4 *)0x0) {
        local_20 = *(undefined4 *)(param_2 + 8);
        local_1c = *(undefined4 *)(param_2 + 0xc);
        local_28 = 0;
        local_24 = 0;
      }
      else {
        local_28 = *param_4;
        local_20 = param_4[1];
        local_24 = param_4[2];
        local_1c = param_4[3];
      }
      if (param_5 == (undefined4 *)0x0) {
        local_10 = *(undefined4 *)(param_3 + 8);
        local_c = *(undefined4 *)(param_3 + 0xc);
        local_18 = 0;
        local_14 = 0;
      }
      else {
        local_18 = *param_5;
        local_10 = param_5[1];
        local_14 = param_5[2];
        local_c = param_5[3];
      }
      if (param_6 == 1) {
        uVar3 = 1;
      }
      else if (param_6 == 2) {
        uVar3 = 2;
      }
      local_8 = param_1;
      iVar2 = (**(code **)(**(int **)(param_1 + 0xac) + 0x88))
                        (*(int **)(param_1 + 0xac),iVar2,&local_28,iVar1,&local_18,uVar3);
      if (-1 < iVar2) {
        return 1;
      }
      uVar3 = FUN_0055f900(iVar2);
      FUN_006b45b0("NiDX9Renderer::Copy> Failed StretchRect - %s",uVar3);
    }
    return 0;
  }
  return 0;
}



// --- FUN_00546910 @ 00546910 (197 bytes) ---

undefined4 FUN_00546910(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  
  piVar4 = param_1;
  puVar1 = (undefined4 *)param_1[10];
  if (puVar1 != (undefined4 *)0x0) {
    if (((uint)puVar1 & -(uint)((*(byte *)((int)puVar1 + 0x62) >> 1 & 1) != 0)) != 0) {
      puVar5 = (undefined *)(**(code **)(*param_1 + 8))();
      if (puVar5 != (undefined *)0x0) {
LAB_00546940:
        if (puVar5 != &DAT_00d72610) goto code_r0x00546947;
        piVar7 = param_1 + 0x10;
        param_1 = (int *)0x6;
        do {
          iVar6 = *piVar7;
          piVar2 = *(int **)(iVar6 + 0x10);
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar3 = piVar2[1] + -1;
            piVar2[1] = iVar3;
            UNLOCK();
            if (iVar3 == 0) {
              (**(code **)(*piVar2 + 4))();
            }
            *(undefined4 *)(iVar6 + 0x10) = 0;
          }
          piVar7 = piVar7 + 1;
          param_1 = (int *)((int)param_1 + -1);
        } while (param_1 != (int *)0x0);
        goto LAB_0054697d;
      }
LAB_0054694e:
      iVar6 = (**(code **)(*param_1 + 0x50))();
      piVar7 = *(int **)(iVar6 + 0x10);
      if (piVar7 != (int *)0x0) {
        LOCK();
        iVar3 = piVar7[1] + -1;
        piVar7[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar7 + 4))();
        }
        *(undefined4 *)(iVar6 + 0x10) = 0;
      }
    }
LAB_0054697d:
    piVar4[10] = 0;
    (**(code **)*puVar1)(1);
  }
  return 1;
code_r0x00546947:
  puVar5 = *(undefined **)(puVar5 + 4);
  if (puVar5 == (undefined *)0x0) goto LAB_0054694e;
  goto LAB_00546940;
}



// --- FUN_005469e0 @ 005469e0 (298 bytes) ---

void FUN_005469e0(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar2 = param_1;
  uVar7 = 0;
  if ((param_1 != 0) && ((*(ushort *)(param_1 + 0x38) & 0xf000) == 0x4000)) {
    bVar1 = *(byte *)(param_1 + 0x3a);
    if (bVar1 == 0) {
      FUN_004b9520(*(undefined2 *)(param_1 + 0xc),0,0,0,0,0,*(ushort *)(param_1 + 0x36) & 0xf000);
    }
    else {
      uVar6 = 0;
      uVar4 = 0;
      bVar5 = 0;
      param_1 = 0;
      if ((bVar1 & 1) != 0) {
        param_1 = *(undefined4 *)(iVar2 + 0x24);
      }
      if ((bVar1 & 2) != 0) {
        uVar6 = *(undefined4 *)(iVar2 + 0x28);
      }
      if ((bVar1 & 4) != 0) {
        uVar7 = *(undefined4 *)(iVar2 + 0x2c);
      }
      if ((bVar1 & 8) != 0) {
        uVar4 = *(undefined4 *)(iVar2 + 0x30);
        bVar5 = *(byte *)(iVar2 + 0x36) & 0x3f;
      }
      FUN_004b9520(*(undefined2 *)(iVar2 + 0xc),param_1,uVar6,uVar7,uVar4,bVar5,
                   *(ushort *)(iVar2 + 0x36) & 0xf000);
    }
    if (param_3 == 0) {
      if ((bVar1 & 0x10) == 0) {
        cVar3 = FUN_00535e20(&DAT_00d6fe1c,iVar2);
        if (cVar3 != '\0') {
          FUN_0046ead0(*(undefined2 *)(iVar2 + 0x94),0);
          return;
        }
        cVar3 = FUN_00535e20(&DAT_00d6fe14,iVar2);
        if (cVar3 != '\0') {
          FUN_0046e5a0(*(undefined2 *)(iVar2 + 0x98),*(undefined4 *)(iVar2 + 0x9c),0);
        }
      }
    }
    else if ((bVar1 & 0x20) == 0) {
      FUN_00468460();
      return;
    }
  }
  return;
}



// --- FUN_00546b10 @ 00546b10 (995 bytes) ---

void __fastcall FUN_00546b10(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  DWORD DVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_8 = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xe));
  DVar5 = GetCurrentThreadId();
  param_1[0x14] = DVar5;
  param_1[0x15] = param_1[0x15] + 1;
  if (param_1[0x15] == 1) {
    (**(code **)(*param_1 + 0x138))();
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x16));
  DVar5 = GetCurrentThreadId();
  param_1[0x1d] = param_1[0x1d] + 1;
  param_1[0x1c] = DVar5;
  uVar6 = 0;
  if (local_8[0x10e] != 0) {
    piVar7 = (int *)local_8[0x10f];
    do {
      if (*piVar7 != 0) {
        piVar7 = (int *)((int *)local_8[0x10f])[uVar6];
        goto LAB_00546b91;
      }
      uVar6 = uVar6 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar6 < (uint)local_8[0x10e]);
  }
  piVar7 = (int *)0x0;
LAB_00546b91:
  local_c = (int *)0x0;
  piVar17 = local_8;
  do {
    local_8 = piVar17;
    if (piVar7 == (int *)0x0) {
      FUN_00560b30();
      if (local_c != (int *)0x0) {
        do {
          piVar17 = local_c;
          piVar7 = (int *)local_c[8];
          iVar11 = *local_c;
          if (((*(ushort *)(iVar11 + 0x38) & 0xf000) == 0x4000) && (local_c[7] == 0)) {
            *(ushort *)(iVar11 + 0x38) = *(ushort *)(iVar11 + 0x38) & 0xf000;
            FUN_005469e0(iVar11,local_c[1],local_c[2]);
          }
          FUN_004d9690(piVar17,0x24);
          local_c = piVar7;
        } while (piVar7 != (int *)0x0);
        local_c = (int *)0x0;
        piVar17 = local_8;
      }
      piVar7 = piVar17 + 0x1d;
      *piVar7 = *piVar7 + -1;
      if (*piVar7 == 0) {
        piVar17[0x1c] = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(piVar17 + 0x16));
      if (piVar17[0x15] == 1) {
        (**(code **)(*piVar17 + 0x13c))();
      }
      piVar7 = param_1 + 0x15;
      *piVar7 = *piVar7 + -1;
      if (*piVar7 == 0) {
        param_1[0x14] = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xe));
      return;
    }
    local_10 = (int *)piVar7[2];
    puVar1 = (uint *)(piVar7 + 1);
    local_14 = (int *)*piVar7;
    if (local_14 == (int *)0x0) {
      uVar6 = piVar17[0x10e];
      uVar15 = *puVar1 % uVar6 + 1;
      if (uVar15 < uVar6) {
        puVar8 = (undefined4 *)(piVar17[0x10f] + uVar15 * 4);
        do {
          local_14 = (int *)*puVar8;
          if (local_14 != (int *)0x0) goto LAB_00546bf7;
          uVar15 = uVar15 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar15 < uVar6);
      }
      local_14 = (int *)0x0;
    }
LAB_00546bf7:
    piVar7 = local_14;
    if (local_10 != (int *)0x0) {
      piVar9 = local_10;
      if (*puVar1 == 0) {
        do {
          piVar7 = piVar9;
          piVar9 = (int *)piVar7[8];
          if (piVar7[7] == 0) {
            if (piVar7[2] == 0) {
              FUN_00544b90(piVar7[6],*piVar7,piVar7[1],piVar7[3],1);
            }
            else {
              FUN_00544f10(piVar7[6],*piVar7,piVar7[1],piVar7[2],piVar7[3],1);
            }
          }
          piVar7[8] = (int)local_c;
          local_c = piVar7;
          piVar7 = local_14;
          piVar17 = local_8;
        } while (piVar9 != (int *)0x0);
      }
      else {
        uVar15 = 0xffffffff;
        local_18 = 0xffffffff;
        uVar6 = 0;
        do {
          piVar2 = piVar9 + 8;
          if ((uint)piVar9[7] < *(uint *)(piVar9[6] + 0x20)) {
            iVar11 = *(int *)(*(int *)(piVar9[6] + 0x28) + piVar9[7] * 4);
          }
          else {
            iVar11 = 0;
          }
          uVar10 = *(uint *)(iVar11 + 0xc);
          if (uVar10 < uVar15) {
            uVar15 = uVar10;
            local_18 = uVar10;
          }
          uVar10 = uVar10 + *(int *)(iVar11 + 0x14);
          if (uVar6 < uVar10) {
            uVar6 = uVar10;
          }
          piVar9 = (int *)*piVar2;
        } while ((int *)*piVar2 != (int *)0x0);
        if (uVar15 < uVar6) {
          iVar11 = FUN_0055cd20(*(undefined4 *)(iVar11 + 8),uVar15,uVar6 - uVar15,
                                *(undefined4 *)(iVar11 + 0x10));
          piVar7 = local_10;
          do {
            piVar17 = piVar7;
            piVar7 = (int *)piVar17[8];
            iVar3 = piVar17[6];
            uVar6 = piVar17[7];
            if (uVar6 < *(uint *)(iVar3 + 0x20)) {
              local_10 = *(int **)(*(int *)(iVar3 + 0x28) + uVar6 * 4);
            }
            else {
              local_10 = (int *)0x0;
            }
            iVar16 = (local_10[3] - local_18) + iVar11;
            if (((int *)piVar17[3] == (int *)0x0) ||
               (iVar12 = (**(code **)(*(int *)piVar17[3] + 0x68))
                                   (*piVar17,piVar17[1],piVar17[2],0xfff,local_10,uVar6,iVar16),
               iVar12 == 0)) {
              if (piVar17[2] == 0) {
                FUN_0055cf10(*piVar17,piVar17[1],0xfff,local_10,iVar16);
              }
              else {
                FUN_0055d890(*piVar17,piVar17[1],piVar17[2],0xfff,local_10,iVar16);
              }
            }
            if ((piVar17[7] == 0) && (*(int *)(iVar3 + 0x50) != 0)) {
              iVar16 = 0;
              if (*(int *)(iVar3 + 0x4c) == 0) {
                if (*(int *)(iVar3 + 0x3c) == 4) {
                  iVar16 = *(int *)(iVar3 + 0x44) * 3;
                  iVar12 = *(int *)(iVar3 + 0x40) * 3;
                }
                else {
                  iVar12 = 0;
                  if (*(int *)(iVar3 + 0x3c) == 5) {
                    iVar16 = *(int *)(iVar3 + 0x44) + 2;
                    iVar12 = *(int *)(iVar3 + 0x40) + 2;
                  }
                }
              }
              else {
                iVar16 = 0;
                for (iVar13 = *(int *)(iVar3 + 0x48); iVar12 = iVar16, iVar13 != 0;
                    iVar13 = iVar13 + -1) {
                  iVar16 = iVar16 + (uint)*(ushort *)(*(int *)(iVar3 + 0x4c) + -2 + iVar13 * 2);
                }
              }
              local_1c = *(undefined4 *)(iVar3 + 0x30);
              if (DAT_00d72158 == 0) {
                bVar4 = -(*(char *)(iVar3 + 0x14) != '\0') & 0x10;
              }
              else {
                bVar4 = -(*(char *)(iVar3 + 0x14) != '\0') & 0x10U | 8;
              }
              uVar14 = FUN_0055c730(*(undefined4 *)(iVar3 + 0x50),iVar12,iVar16,
                                    *(undefined4 *)(iVar3 + 0x34),&local_1c,DAT_00d72158 == 0,bVar4)
              ;
              *(undefined4 *)(iVar3 + 0x34) = uVar14;
              *(int *)(iVar3 + 0x2c) = iVar12;
              *(undefined4 *)(iVar3 + 0x30) = local_1c;
            }
            piVar17[8] = (int)local_c;
            local_c = piVar17;
          } while (piVar7 != (int *)0x0);
          FUN_0055ce10(local_10[2]);
          piVar7 = local_14;
          piVar17 = local_8;
        }
      }
    }
  } while( true );
}



// --- FUN_00546f00 @ 00546f00 (137 bytes) ---

undefined4 __fastcall FUN_00546f00(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if ((*(char *)(param_1 + 0x500) == '\0') && (*(int *)(param_1 + 0x724) != 0)) {
    do {
      piVar1 = *(int **)(param_1 + 0x71c);
      iVar2 = *piVar1;
      *(int *)(param_1 + 0x71c) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x720) = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      piVar3 = (int *)piVar1[2];
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
      (**(code **)(*(int *)(param_1 + 0x718) + 8))(piVar1);
      *(int *)(param_1 + 0x724) = *(int *)(param_1 + 0x724) + -1;
      (**(code **)(*piVar3 + 0x10))();
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    } while (*(int *)(param_1 + 0x724) != 0);
  }
  return 1;
}



// --- FUN_00546f90 @ 00546f90 (210 bytes) ---

void __thiscall FUN_00546f90(int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  undefined1 local_34 [36];
  undefined1 local_10 [12];
  
  FUN_00543070(param_1 + 0x760,param_2,param_2 + 0x24,*(undefined4 *)(param_2 + 0x30));
  if (*(char *)(param_1 + 0x1c) != '\0') {
    if (param_3 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xac) + 0xb0))
                (*(int **)(param_1 + 0xac),0x100,param_1 + 0x760);
    }
    FUN_005583d0(param_2);
  }
  FUN_004628e0(local_34,*(undefined4 *)(param_2 + 0x30));
  puVar1 = (undefined4 *)FUN_004629a0(local_10,param_1 + 0x458,local_34);
  *(undefined4 *)(param_1 + 0x470) = *puVar1;
  *(undefined4 *)(param_1 + 0x474) = puVar1[1];
  *(undefined4 *)(param_1 + 0x478) = puVar1[2];
  puVar1 = (undefined4 *)FUN_004629a0(local_10,param_1 + 0x464,local_34);
  *(undefined4 *)(param_1 + 0x47c) = *puVar1;
  *(undefined4 *)(param_1 + 0x480) = puVar1[1];
  *(undefined4 *)(param_1 + 0x484) = puVar1[2];
  return;
}



// --- FUN_00547070 @ 00547070 (126 bytes) ---

void __thiscall FUN_00547070(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  FUN_005583d0(param_4);
  FUN_00543070(param_1 + 0x760,param_4,param_4 + 0x24,*(undefined4 *)(param_4 + 0x30));
  if (*(ushort *)(param_3 + 0x20) < 5) {
    iVar1 = *(int *)(param_2 + 0x28);
    uVar2 = 0;
    do {
      (**(code **)(**(int **)(param_1 + 0xac) + 0xb0))
                (*(int **)(param_1 + 0xac),uVar2 + 0x100,
                 (uint)*(ushort *)(*(int *)(param_3 + 4) + uVar2 * 2) * 0x40 + iVar1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 4);
  }
  return;
}



// --- FUN_00547100 @ 00547100 (478 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00547100(int param_1,int param_2)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iStack00000008;
  undefined1 local_e8 [52];
  undefined4 local_b4 [13];
  undefined1 local_80 [52];
  undefined4 local_4c [9];
  undefined1 local_28 [12];
  float local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  char local_8;
  
  local_8 = '\0';
  if ((*(int *)(param_2 + 0x18) != *(int *)(param_1 + 0xa4)) || (*(int *)(param_2 + 0x20) != 4)) {
    *(int *)(param_2 + 0x18) = *(int *)(param_1 + 0xa4);
    local_18 = *(int *)(param_2 + 8);
    uVar7 = *(uint *)(local_18 + 0x44);
    iStack00000008 = *(int *)(param_2 + 0x28);
    uVar6 = uVar7 << 6;
    local_10 = param_1;
    local_c = uVar7;
    if (*(uint *)(param_2 + 0x24) < uVar6) {
      FUN_004d98d0(iStack00000008);
      iStack00000008 = FUN_004d9870(uVar6,0x10);
      *(int *)(param_2 + 0x28) = iStack00000008;
      *(uint *)(param_2 + 0x24) = uVar6;
    }
    *(uint *)(param_2 + 0x1c) = uVar7;
    *(undefined4 *)(param_2 + 0x20) = 4;
    if (uVar7 != 0) {
      puVar4 = (undefined4 *)(iStack00000008 + 0x1c);
      do {
        uVar7 = uVar7 - 1;
        puVar4[4] = 0;
        *puVar4 = 0;
        puVar4[-4] = 0;
        puVar4[8] = 0x3f800000;
        puVar4 = puVar4 + 0x10;
      } while (uVar7 != 0);
    }
    FUN_004697d0(local_e8);
    puVar4 = (undefined4 *)FUN_00469860(local_80,local_e8);
    puVar8 = local_4c;
    for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar4 = (undefined4 *)FUN_00469860(local_80,local_4c);
    fVar1 = local_1c;
    bVar2 = NAN(local_1c);
    bVar3 = local_1c < _DAT_00c49f24;
    puVar8 = local_b4;
    for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    if ((bVar3 != (bVar2 || NAN(_DAT_00c49f24))) && (_DAT_00c71eb0 < fVar1)) {
      local_8 = '\x01';
    }
    local_14 = *(int *)(param_2 + 0x14);
    param_2 = *(int *)(local_18 + 0x40);
    uVar7 = 0;
    if (local_c != 0) {
      do {
        iVar5 = *(int *)(local_14 + uVar7 * 4);
        FUN_00469860(local_4c,param_2);
        if (((local_8 == '\0') && (*(float *)(iVar5 + 0x94) < _DAT_00c49f24)) &&
           (fVar1 = *(float *)(iVar5 + 0x94),
           _DAT_00c71eb0 < fVar1 != (NAN(_DAT_00c71eb0) || NAN(fVar1)))) {
          local_8 = '\x01';
        }
        puVar4 = (undefined4 *)FUN_00469860(local_80,local_4c);
        puVar8 = local_4c;
        for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 1;
        }
        FUN_00543070(iStack00000008,local_4c,local_28,local_1c);
        param_2 = param_2 + 0x4c;
        uVar7 = uVar7 + 1;
        iStack00000008 = iStack00000008 + 0x40;
      } while (uVar7 < local_c);
    }
    *(char *)(*(int *)(local_10 + 0x6d0) + 0x20f5) = local_8;
  }
  return;
}



