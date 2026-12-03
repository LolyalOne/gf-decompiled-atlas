// === GrandFantasia.exe FULL DECOMPILE batch_0007.c (funcs 241..280 / 52225) ===

// --- FUN_004079c0 @ 004079c0 (613 bytes) ---

int FUN_004079c0(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  bool bVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedcce;
  local_10 = ExceptionList;
  if (param_1 + param_2 < param_2) {
    return 0;
  }
  ExceptionList = &local_10;
  uVar1 = FUN_004026f0(param_2);
  if (param_1 <= uVar1) {
    iVar2 = FUN_00408dc0(param_2);
    if (iVar2 != 0) {
      ExceptionList = local_10;
      return iVar2;
    }
    puVar3 = (undefined4 *)FUN_004ddbe9();
    *puVar3 = 0xc;
    ExceptionList = local_10;
    return 0;
  }
  if (DAT_00d60464 == 0) {
    FUN_0040a350();
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  else if (0x40000 < param_2) goto LAB_00407a83;
  if ((param_1 < 0x2000) && (uVar1 = FUN_00402630(param_2), uVar1 < 0x58)) {
    do {
      if (((&DAT_00d60e44)[uVar1] & param_1 - 1) == 0) {
        if (uVar1 < 0x58) {
          FUN_00406a50();
          iVar2 = FUN_00406990((&DAT_00d60e44)[uVar1],uVar1);
          ExceptionList = local_10;
          return iVar2;
        }
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x58);
  }
LAB_00407a83:
  LOCK();
  puVar8 = (undefined1 *)DAT_00d61104;
  if (DAT_00d61104 == (int *)0x0) {
    DAT_00d61104 = (int *)&DAT_00000001;
    puVar8 = (undefined1 *)0x0;
  }
  UNLOCK();
  iVar2 = 0;
  if (puVar8 != (undefined1 *)0x0) {
    FUN_004018e0();
  }
  local_8 = 0;
  if (param_1 < 0x2001) {
    iVar4 = FUN_00406310((uint)((param_2 & 0x1fff) != 0) + (param_2 >> 0xd));
    if (iVar4 != 0) {
      iVar2 = FUN_00407990();
    }
    LOCK();
    UNLOCK();
    puVar8 = (undefined1 *)DAT_00d61104;
  }
  else {
    piVar5 = (int *)FUN_00406310((uint)((param_1 + param_2 & 0x1fff) != 0) +
                                 (param_1 + param_2 >> 0xd));
    puVar8 = (undefined1 *)DAT_00d61104;
    if (piVar5 == (int *)0x0) {
      local_8 = 0xffffffff;
      LOCK();
      UNLOCK();
      iVar2 = (int)DAT_00d61104 >> 0x1f;
      bVar9 = DAT_00d61104 != (int *)&DAT_00000001;
      DAT_00d61104 = piVar5;
      if (bVar9) {
        FUN_00401890(puVar8,iVar2);
      }
      ExceptionList = local_10;
      return 0;
    }
    uVar1 = *piVar5 << 0xd;
    iVar2 = 0;
    piVar6 = piVar5;
    if ((param_1 - 1 & uVar1) != 0) {
      do {
        uVar1 = uVar1 + 0x2000;
        iVar2 = iVar2 + 1;
      } while ((param_1 - 1 & uVar1) != 0);
      if (iVar2 != 0) {
        piVar6 = (int *)FUN_00405460(piVar5,iVar2);
        FUN_00406180(piVar5);
      }
    }
    uVar1 = (uint)((param_2 & 0x1fff) != 0) + (param_2 >> 0xd);
    if (uVar1 < (uint)piVar6[1]) {
      uVar7 = FUN_00405460(piVar6,uVar1);
      FUN_00406180(uVar7);
    }
    iVar2 = FUN_00407990();
    LOCK();
    UNLOCK();
    puVar8 = (undefined1 *)DAT_00d61104;
  }
  local_8 = 0xffffffff;
  DAT_00d61104 = (int *)0x0;
  if (puVar8 != &DAT_00000001) {
    FUN_00401890(puVar8,(int)puVar8 >> 0x1f);
  }
  ExceptionList = local_10;
  return iVar2;
}



// --- FUN_00407c40 @ 00407c40 (9 bytes) ---

void FUN_00407c40(void)

{
  FUN_004079c0();
  return;
}



// --- FUN_00407c50 @ 00407c50 (32 bytes) ---

void FUN_00407c50(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00409250(param_1,FUN_00406ba0);
  return;
}



// --- FUN_00407c70 @ 00407c70 (108 bytes) ---

void FUN_00407c70(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  if (*(int *)(iVar1 + 8) == 0) {
    if (DAT_00d6eec5 == '\0') {
      FUN_0040a350();
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 != 0) goto LAB_00407cb0;
    }
    iVar1 = FUN_0040a460();
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
LAB_00407cb0:
  iVar1 = FUN_004083d0(iVar1,0);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0xc;
  }
  FUN_00409040(iVar1,FUN_00406aa0);
  return;
}



// --- FUN_00407ce0 @ 00407ce0 (42 bytes) ---

void FUN_00407ce0(undefined4 param_1)

{
  if (DAT_00d5e320 != 0) {
    FUN_00404930(param_1);
  }
  FUN_00409040(param_1,FUN_00406aa0);
  return;
}



// --- FUN_00407d10 @ 00407d10 (42 bytes) ---

void FUN_00407d10(undefined4 param_1)

{
  if (DAT_00d5e320 != 0) {
    FUN_00404930(param_1);
  }
  FUN_00409040(param_1,FUN_00406aa0);
  return;
}



// --- FUN_00407d40 @ 00407d40 (59 bytes) ---

int FUN_00407d40(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00408dc0(param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0xc;
  }
  if (DAT_00d380c4 != 0) {
    FUN_004048c0(iVar1,param_1);
  }
  return iVar1;
}



// --- FUN_00407d80 @ 00407d80 (59 bytes) ---

int FUN_00407d80(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00408dc0(param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0xc;
  }
  if (DAT_00d380c4 != 0) {
    FUN_004048c0(iVar1,param_1);
  }
  return iVar1;
}



// --- FUN_00407dc0 @ 00407dc0 (42 bytes) ---

void FUN_00407dc0(undefined4 param_1)

{
  if (DAT_00d5e320 != 0) {
    FUN_00404930(param_1);
  }
  FUN_00409040(param_1,FUN_00406aa0);
  return;
}



// --- FUN_00407df0 @ 00407df0 (42 bytes) ---

void FUN_00407df0(undefined4 param_1)

{
  if (DAT_00d5e320 != 0) {
    FUN_00404930(param_1);
  }
  FUN_00409040(param_1,FUN_00406aa0);
  return;
}



// --- FUN_00407e20 @ 00407e20 (59 bytes) ---

int FUN_00407e20(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00408dc0(param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0xc;
  }
  if (DAT_00d380c4 != 0) {
    FUN_004048c0(iVar1,param_1);
  }
  return iVar1;
}



// --- FUN_00407e60 @ 00407e60 (59 bytes) ---

int FUN_00407e60(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00408dc0(param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0xc;
  }
  if (DAT_00d380c4 != 0) {
    FUN_004048c0(iVar1,param_1);
  }
  return iVar1;
}



// --- FUN_00407ea0 @ 00407ea0 (42 bytes) ---

void FUN_00407ea0(undefined4 param_1)

{
  if (DAT_00d5e320 != 0) {
    FUN_00404930(param_1);
  }
  FUN_00409040(param_1,FUN_00406aa0);
  return;
}



// --- FUN_00407ed0 @ 00407ed0 (42 bytes) ---

void FUN_00407ed0(undefined4 param_1)

{
  if (DAT_00d5e320 != 0) {
    FUN_00404930(param_1);
  }
  FUN_00409040(param_1,FUN_00406aa0);
  return;
}



// --- FUN_00407f00 @ 00407f00 (59 bytes) ---

int FUN_00407f00(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00408dc0(param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0xc;
  }
  if (DAT_00d380c4 != 0) {
    FUN_004048c0(iVar1,param_1);
  }
  return iVar1;
}



// --- FUN_00407f40 @ 00407f40 (59 bytes) ---

int FUN_00407f40(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00408dc0(param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0xc;
  }
  if (DAT_00d380c4 != 0) {
    FUN_004048c0(iVar1,param_1);
  }
  return iVar1;
}



// --- FUN_00407f80 @ 00407f80 (53 bytes) ---

undefined4 FUN_00407f80(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004093e0(param_1,param_2);
  if (DAT_00d380c4 != 0) {
    FUN_004048c0(uVar1,param_1 * param_2);
  }
  return uVar1;
}



// --- FUN_00407fc0 @ 00407fc0 (134 bytes) ---

int FUN_00407fc0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_00408dc0(param_2);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_004ddbe9();
      *puVar2 = 0xc;
    }
    if (DAT_00d380c4 != 0) {
      FUN_004048c0(iVar1,param_2);
    }
    return iVar1;
  }
  if (param_2 == 0) {
    if (DAT_00d5e320 != 0) {
      FUN_00404930(param_1);
    }
    FUN_00409040(param_1,FUN_00406aa0);
    return 0;
  }
  iVar1 = FUN_00409460(param_1,param_2,FUN_00406aa0,FUN_00406b20);
  return iVar1;
}



// --- FUN_00408050 @ 00408050 (64 bytes) ---

undefined4 FUN_00408050(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004079c0(param_1,param_2);
  if (DAT_00d380c4 != 0) {
    FUN_004048c0(uVar1,param_2);
  }
  return uVar1;
}



// --- FUN_00408090 @ 00408090 (87 bytes) ---

undefined4 FUN_00408090(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((((param_2 & 3) != 0) || ((param_2 & param_2 - 1) != 0)) || (param_2 == 0)) {
    return 0x16;
  }
  iVar1 = FUN_004079c0(param_2,param_3);
  if (DAT_00d380c4 != 0) {
    FUN_004048c0(iVar1,param_3);
  }
  if (iVar1 == 0) {
    return 0xc;
  }
  *param_1 = iVar1;
  return 0;
}



// --- FUN_004080f0 @ 004080f0 (64 bytes) ---

undefined4 FUN_004080f0(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (DAT_00d6ed14 == 0) {
    DAT_00d6ed14 = FUN_0040a8c0();
  }
  uVar1 = FUN_004079c0(DAT_00d6ed14,param_1);
  if (DAT_00d380c4 != 0) {
    FUN_004048c0(uVar1,param_1);
  }
  return uVar1;
}



// --- FUN_00408130 @ 00408130 (82 bytes) ---

undefined4 FUN_00408130(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (DAT_00d6ed14 == 0) {
    DAT_00d6ed14 = FUN_0040a8c0();
  }
  if (param_1 == 0) {
    param_1 = DAT_00d6ed14;
  }
  uVar2 = DAT_00d6ed14 + -1 + param_1 & ~(DAT_00d6ed14 - 1U);
  uVar1 = FUN_004079c0(DAT_00d6ed14,uVar2);
  if (DAT_00d380c4 != 0) {
    FUN_004048c0(uVar1,uVar2);
  }
  return uVar1;
}



// --- FUN_00408190 @ 00408190 (418 bytes) ---

undefined4 __fastcall FUN_00408190(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = DAT_00d6ed10 + 1;
  bVar4 = DAT_00d6ed10 != 0;
  DAT_00d6ed10 = iVar1;
  if (bVar4) {
    return param_1;
  }
  if (DAT_00d6ed0c == 0) {
    iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  }
  else {
    iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  }
  if (*(uint *)(iVar3 + 8) < 2) {
    if (DAT_00d6eec5 == '\0') {
      FUN_0040a350();
    }
    else {
      iVar1 = *(int *)(iVar3 + 4);
      if (iVar1 != 0) goto LAB_0040820c;
    }
    iVar1 = FUN_0040a460();
  }
  else {
    iVar1 = *(int *)(iVar3 + 4);
  }
LAB_0040820c:
  iVar1 = FUN_004083d0(iVar1,1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0xc;
  }
  if (DAT_00d380c4 != 0) {
    FUN_004048c0(iVar1,1);
  }
  if (DAT_00d5e320 != 0) {
    FUN_00404930(iVar1);
  }
  FUN_00409040(iVar1,FUN_00406aa0);
  FUN_0040a660();
  if (*(uint *)(iVar3 + 8) < 2) {
    if (DAT_00d6eec5 == '\0') {
      FUN_0040a350();
    }
    else {
      iVar1 = *(int *)(iVar3 + 4);
      if (iVar1 != 0) goto LAB_00408294;
    }
    iVar1 = FUN_0040a460();
  }
  else {
    iVar1 = *(int *)(iVar3 + 4);
  }
LAB_00408294:
  iVar1 = FUN_004083d0(iVar1,1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0xc;
  }
  if (DAT_00d380c4 != 0) {
    FUN_004048c0(iVar1,1);
  }
  if (DAT_00d5e320 != 0) {
    FUN_00404930(iVar1);
  }
  FUN_00409040(iVar1,FUN_00406aa0);
  iVar1 = FUN_0040a770();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_00401370(8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = TCMallocImplementation::vftable;
      puVar2[1] = 0;
      FUN_004036a0(puVar2);
      return param_1;
    }
    FUN_004036a0(0);
  }
  return param_1;
}



// --- FUN_00408340 @ 00408340 (132 bytes) ---

uint FUN_00408340(uint param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint in_EAX;
  undefined3 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  iVar3 = DAT_00d6ed24;
  iVar2 = DAT_00d6ed20;
  lVar1 = CONCAT44(DAT_00d6ed24,DAT_00d6ed20);
  if ((-1 < DAT_00d6ed24) && ((0 < DAT_00d6ed24 || (DAT_00d6ed20 != 0)))) {
    uVar5 = __allshr();
    in_EAX = (uint)uVar5;
    if (((longlong)uVar5 < 0x100000000) && ((0x7fffffffffffffff < uVar5 || (in_EAX <= param_1)))) {
      lVar6 = __alldiv(iVar2,iVar3,8,0);
      lVar6 = lVar6 + lVar1;
      uVar4 = (undefined3)((ulonglong)lVar6 >> 8);
      if ((lVar6 < 0x300000000) && (lVar6 < 0x200000000)) {
        DAT_00d6ed20 = (int)lVar6;
        DAT_00d6ed24 = (int)((ulonglong)lVar6 >> 0x20);
        return CONCAT31(uVar4,1);
      }
      DAT_00d6ed20 = 0;
      DAT_00d6ed24 = 2;
      return CONCAT31(uVar4,1);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_004083d0 @ 004083d0 (161 bytes) ---

undefined4 * FUN_004083d0(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (param_2 < 0x401) {
    uVar2 = param_2 + 7U >> 3;
  }
  else {
    uVar2 = param_2 + 0x3c7fU >> 7;
  }
  uVar5 = (uint)(byte)(&DAT_00d605c8)[uVar2];
  uVar2 = (&DAT_00d60e44)[uVar5];
  if ((-1 < DAT_00d6044c) && ((0 < DAT_00d6044c || (DAT_00d60448 != 0)))) {
    if (*(uint *)(param_1 + 0x10) < uVar2) {
      iVar3 = FUN_00406580();
      *(int *)(param_1 + 0x10) = iVar3;
      puVar4 = (undefined4 *)FUN_00406e00();
      return puVar4;
    }
    *(int *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) - uVar2;
  }
  puVar4 = (undefined4 *)(param_1 + 0x20 + uVar5 * 0xc);
  if (*(int *)(param_1 + 0x20 + uVar5 * 0xc) == 0) {
    puVar4 = (undefined4 *)FUN_00409e60(uVar5,uVar2);
    return puVar4;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - uVar2;
  *(short *)(puVar4 + 1) = *(short *)(puVar4 + 1) + -1;
  if (*(ushort *)(puVar4 + 1) < *(ushort *)((int)puVar4 + 6)) {
    *(ushort *)((int)puVar4 + 6) = *(ushort *)(puVar4 + 1);
  }
  puVar1 = (undefined4 *)*puVar4;
  *puVar4 = *puVar1;
  return puVar1;
}



// --- FUN_00408480 @ 00408480 (23 bytes) ---

void FUN_00408480(undefined4 param_1,undefined4 param_2)

{
  FUN_00407850(param_1,param_2);
  return;
}



// --- FUN_004084a0 @ 004084a0 (836 bytes) ---

undefined4 FUN_004084a0(char *param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  uint *puVar4;
  char *pcVar5;
  bool bVar6;
  uint local_44;
  uint local_3c;
  uint local_34;
  uint local_24 [8];
  
  iVar1 = 0x20;
  bVar6 = true;
  pcVar3 = param_1;
  pcVar5 = "generic.current_allocated_bytes";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = *pcVar3 == *pcVar5;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (bVar6) {
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[3] = 0;
    local_24[4] = 0;
    local_24[5] = 0;
    local_24[6] = 0;
    local_24[7] = 0;
    FUN_00406c20(0,0,0);
    *param_2 = ((((local_24[0] - local_44) - local_3c) - local_34) - local_24[2]) - local_24[4];
    return 1;
  }
  iVar1 = 0x12;
  bVar6 = true;
  pcVar3 = param_1;
  pcVar5 = "generic.heap_size";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = *pcVar3 == *pcVar5;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (bVar6) {
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[3] = 0;
    local_24[4] = 0;
    local_24[5] = 0;
    local_24[6] = 0;
    local_24[7] = 0;
    FUN_00406c20(0,0,0);
    *param_2 = local_24[0];
    return 1;
  }
  iVar1 = 0x15;
  bVar6 = true;
  pcVar3 = param_1;
  pcVar5 = "tcmalloc.slack_bytes";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = *pcVar3 == *pcVar5;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (bVar6) {
    LOCK();
    iVar1 = DAT_00d61104;
    if (DAT_00d61104 == 0) {
      DAT_00d61104 = 1;
      iVar1 = 0;
    }
    UNLOCK();
    if (iVar1 != 0) {
      FUN_004018e0();
    }
    puVar2 = (uint *)(DAT_00d60464 + 0x218b8);
    puVar4 = local_24;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    *param_2 = local_24[2] + local_24[4];
    iVar1 = DAT_00d61104;
    LOCK();
    DAT_00d61104 = 0;
    UNLOCK();
    if (iVar1 != 1) {
      FUN_00401890(iVar1,iVar1 >> 0x1f);
    }
    return 1;
  }
  iVar1 = 0x22;
  bVar6 = true;
  pcVar3 = param_1;
  pcVar5 = "tcmalloc.central_cache_free_bytes";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = *pcVar3 == *pcVar5;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (bVar6) {
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[3] = 0;
    local_24[4] = 0;
    local_24[5] = 0;
    local_24[6] = 0;
    local_24[7] = 0;
    FUN_00406c20(0,0,0);
    *param_2 = local_3c;
    return 1;
  }
  iVar1 = 0x23;
  bVar6 = true;
  pcVar3 = param_1;
  pcVar5 = "tcmalloc.transfer_cache_free_bytes";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = *pcVar3 == *pcVar5;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (bVar6) {
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[3] = 0;
    local_24[4] = 0;
    local_24[5] = 0;
    local_24[6] = 0;
    local_24[7] = 0;
    FUN_00406c20(0,0,0);
    *param_2 = local_34;
    return 1;
  }
  iVar1 = 0x21;
  bVar6 = true;
  pcVar3 = param_1;
  pcVar5 = "tcmalloc.thread_cache_free_bytes";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = *pcVar3 == *pcVar5;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (!bVar6) {
    iVar1 = 0x1d;
    bVar6 = true;
    pcVar3 = param_1;
    pcVar5 = "tcmalloc.pageheap_free_bytes";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar6 = *pcVar3 == *pcVar5;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      FUN_00401b40(&DAT_00d61104);
      puVar2 = (uint *)(DAT_00d60464 + 0x218b8);
      puVar4 = local_24;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      *param_2 = local_24[2];
      FUN_00401b70();
      return 1;
    }
    iVar1 = 0x21;
    bVar6 = true;
    pcVar3 = param_1;
    pcVar5 = "tcmalloc.pageheap_unmapped_bytes";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar6 = *pcVar3 == *pcVar5;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      FUN_00401b40(&DAT_00d61104);
      puVar2 = (uint *)(DAT_00d60464 + 0x218b8);
      puVar4 = local_24;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      *param_2 = local_24[4];
      FUN_00401b70();
      return 1;
    }
    iVar1 = 0x26;
    bVar6 = true;
    pcVar3 = param_1;
    pcVar5 = "tcmalloc.max_total_thread_cache_bytes";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar6 = *pcVar3 == *pcVar5;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      FUN_00401b40(&DAT_00d61104);
      *param_2 = DAT_00d381cc;
      FUN_00401b70();
      return 1;
    }
    iVar1 = 0x2a;
    bVar6 = true;
    pcVar3 = param_1;
    pcVar5 = "tcmalloc.current_total_thread_cache_bytes";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar6 = *pcVar3 == *pcVar5;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (!bVar6) {
      iVar1 = 0x24;
      bVar6 = true;
      pcVar3 = "tcmalloc.aggressive_memory_decommit";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar6 = *param_1 == *pcVar3;
        param_1 = param_1 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar6);
      if (bVar6) {
        *param_2 = (uint)*(byte *)(DAT_00d60464 + 0x218e4);
        return 1;
      }
      return 0;
    }
  }
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  FUN_00406c20(0,0,0);
  *param_2 = local_44;
  return 1;
}



// --- FUN_004087f0 @ 004087f0 (234 bytes) ---

undefined4 FUN_004087f0(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedce8;
  local_10 = ExceptionList;
  iVar1 = 0x26;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = "tcmalloc.max_total_thread_cache_bytes";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    LOCK();
    iVar1 = DAT_00d61104;
    if (DAT_00d61104 == 0) {
      DAT_00d61104 = 1;
      iVar1 = 0;
    }
    UNLOCK();
    ExceptionList = &local_10;
    if (iVar1 != 0) {
      ExceptionList = &local_10;
      FUN_004018e0();
    }
    local_8 = 0;
    FUN_0040a250(param_2);
    iVar1 = DAT_00d61104;
    local_8 = 0xffffffff;
    LOCK();
    DAT_00d61104 = 0;
    UNLOCK();
    if (iVar1 != 1) {
      FUN_00401890(iVar1,iVar1 >> 0x1f);
    }
    ExceptionList = local_10;
    return 1;
  }
  iVar1 = 0x24;
  bVar4 = true;
  pcVar2 = "tcmalloc.aggressive_memory_decommit";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *param_1 == *pcVar2;
    param_1 = param_1 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar4);
  if (bVar4) {
    *(bool *)(DAT_00d60464 + 0x218e4) = param_2 != 0;
    return 1;
  }
  return 0;
}



// --- FUN_004088f0 @ 004088f0 (69 bytes) ---

undefined4 FUN_004088f0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  LOCK();
  iVar2 = DAT_00d61104;
  if (DAT_00d61104 == 0) {
    DAT_00d61104 = 1;
    iVar2 = 0;
  }
  UNLOCK();
  if (iVar2 != 0) {
    FUN_004018e0();
  }
  uVar1 = DAT_00d6eee8;
  iVar2 = DAT_00d61104;
  LOCK();
  DAT_00d61104 = 0;
  UNLOCK();
  if (iVar2 != 1) {
    FUN_00401890(iVar2,iVar2 >> 0x1f);
  }
  return uVar1;
}



// --- FUN_00408940 @ 00408940 (73 bytes) ---

void FUN_00408940(undefined4 param_1)

{
  int iVar1;
  
  LOCK();
  iVar1 = DAT_00d61104;
  if (DAT_00d61104 == 0) {
    DAT_00d61104 = 1;
    iVar1 = 0;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_004018e0();
  }
  iVar1 = DAT_00d61104;
  DAT_00d6eee8 = param_1;
  LOCK();
  DAT_00d61104 = 0;
  UNLOCK();
  if (iVar1 != 1) {
    FUN_00401890(iVar1,iVar1 >> 0x1f);
  }
  return;
}



// --- FUN_00408990 @ 00408990 (16 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408990(undefined8 param_1)

{
  _DAT_00d5e430 = param_1;
  return;
}



// --- FUN_004089a0 @ 004089a0 (7 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004089a0(void)

{
  return (float10)_DAT_00d5e430;
}



// --- FUN_004089b0 @ 004089b0 (104 bytes) ---

int FUN_004089b0(uint param_1)

{
  if (0x40000 < param_1) {
    return (uint)((param_1 & 0x1fff) != 0) * 0x2000 + (param_1 & 0xffffe000);
  }
  if ((int)param_1 < 0x401) {
    return (&DAT_00d60e44)[(byte)(&DAT_00d605c8)[param_1 + 7 >> 3]];
  }
  return (&DAT_00d60e44)[(byte)(&DAT_00d605c8)[param_1 + 0x3c7f >> 7]];
}



// --- FUN_00408a20 @ 00408a20 (69 bytes) ---

void FUN_00408a20(undefined1 *param_1,int param_2)

{
  undefined1 *local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  *param_1 = 0;
  if (param_2 < 10000) {
    FUN_00406ff0(&local_c,1);
    return;
  }
  FUN_00406ff0(&local_c,2);
  return;
}



// --- FUN_00408a70 @ 00408a70 (220 bytes) ---

void __thiscall FUN_00408a70(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedd08;
  local_10 = ExceptionList;
  LOCK();
  iVar2 = DAT_00d61104;
  if (DAT_00d61104 == 0) {
    DAT_00d61104 = 1;
    iVar2 = 0;
  }
  UNLOCK();
  ExceptionList = &local_10;
  if (iVar2 != 0) {
    ExceptionList = &local_10;
    FUN_004018e0();
  }
  uVar3 = *(uint *)(param_1 + 4);
  local_8 = 0;
  if (uVar3 < param_2) {
    uVar3 = param_2 - uVar3;
    local_14 = uVar3 >> 0xd;
    param_2 = 1;
    puVar1 = &param_2;
    if (uVar3 >> 0xd != 0) {
      puVar1 = &local_14;
    }
    iVar2 = FUN_00405830(*puVar1);
    if (uVar3 < (uint)(iVar2 * 0x2000)) {
      *(uint *)(param_1 + 4) = iVar2 * 0x2000 - uVar3;
    }
    else {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    LOCK();
    UNLOCK();
    iVar2 = DAT_00d61104;
  }
  else {
    *(uint *)(param_1 + 4) = uVar3 - param_2;
    LOCK();
    UNLOCK();
    iVar2 = DAT_00d61104;
  }
  local_8 = 0xffffffff;
  DAT_00d61104 = 0;
  if (iVar2 != 1) {
    FUN_00401890(iVar2,iVar2 >> 0x1f);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00408b50 @ 00408b50 (30 bytes) ---

undefined4 __thiscall FUN_00408b50(undefined4 param_1,byte param_2)

{
  FUN_00403440();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00408b80 @ 00408b80 (33 bytes) ---

void * FUN_00408b80(void *param_1,rsize_t param_2,void *param_3,rsize_t param_4)

{
  _memmove_s(param_1,param_2,param_3,param_4);
  return param_1;
}



// --- FUN_00408bb0 @ 00408bb0 (56 bytes) ---

void FUN_00408bb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        param_3[1] = param_1[1];
        param_3[2] = param_1[2];
        param_3[3] = param_1[3];
      }
      param_1 = param_1 + 4;
      param_3 = param_3 + 4;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00408bf0 @ 00408bf0 (133 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00408c00) */

int FUN_00408bf0(uint param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(DAT_00d60464 + 0x84 + (param_1 >> 0xd & 0xffff) * 2);
  if ((((param_1 >> 0x16 ^ (uint)uVar1) & 0x380) == 0) && ((uVar1 & 0x7f) != 0)) {
    return 1;
  }
  if (*(int *)(DAT_00d60464 + (param_1 >> 0x1b) * 4) == 0) {
    return 2;
  }
  return 2 - (uint)(*(int *)(*(int *)(DAT_00d60464 + (param_1 >> 0x1b) * 4) +
                            (param_1 >> 0xd & 0x3fff) * 4) != 0);
}



// --- FUN_00408c80 @ 00408c80 (314 bytes) ---

int FUN_00408c80(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedd28;
  local_10 = ExceptionList;
  iVar5 = (uint)((param_2 & 0x1fff) != 0) + (param_2 >> 0xd);
  ExceptionList = &local_10;
  if ((-1 < DAT_00d6044c) && ((0 < DAT_00d6044c || (ExceptionList = &local_10, DAT_00d60448 != 0))))
  {
    if (*(uint *)(param_1 + 0x10) < (uint)(iVar5 * 0x2000)) {
      ExceptionList = &local_10;
      iVar2 = FUN_00406580();
      *(int *)(param_1 + 0x10) = iVar2;
      iVar3 = FUN_00406e00();
      LOCK();
      iVar2 = DAT_00d61104;
      if (DAT_00d61104 == 0) {
        DAT_00d61104 = 1;
        iVar2 = 0;
      }
      UNLOCK();
      if (iVar2 != 0) {
        FUN_004018e0();
      }
      cVar1 = FUN_00408340(iVar5);
      goto LAB_00408d76;
    }
    ExceptionList = &local_10;
    *(int *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) + iVar5 * -0x2000;
  }
  LOCK();
  iVar2 = DAT_00d61104;
  if (DAT_00d61104 == 0) {
    DAT_00d61104 = 1;
    iVar2 = 0;
  }
  UNLOCK();
  iVar3 = 0;
  if (iVar2 != 0) {
    FUN_004018e0();
  }
  local_8 = 0;
  puVar4 = (uint *)FUN_00406310(iVar5);
  if (puVar4 != (uint *)0x0) {
    *(ushort *)(DAT_00d60464 + 0x84 + (*puVar4 & 0xffff) * 2) = (ushort)(*puVar4 >> 9) & 0x380;
    iVar3 = *puVar4 << 0xd;
  }
  cVar1 = FUN_00408340(iVar5);
  local_8 = 0xffffffff;
LAB_00408d76:
  iVar5 = DAT_00d61104;
  LOCK();
  DAT_00d61104 = 0;
  UNLOCK();
  if (iVar5 != 1) {
    FUN_00401890(iVar5,iVar5 >> 0x1f);
  }
  if (cVar1 != '\0') {
    FUN_00406ee0();
  }
  ExceptionList = local_10;
  return iVar3;
}



