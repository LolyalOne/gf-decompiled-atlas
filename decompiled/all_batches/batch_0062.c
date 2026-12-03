// === GrandFantasia.exe FULL DECOMPILE batch_0062.c (funcs 2441..2480 / 52225) ===

// --- FUN_0046d0e0 @ 0046d0e0 (56 bytes) ---

void FUN_0046d0e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_0047ca90(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



// --- FUN_0046d120 @ 0046d120 (283 bytes) ---

undefined4 * __fastcall FUN_0046d120(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *local_8;
  
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c4bc20;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xe));
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x16));
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1e));
  *(undefined1 *)(param_1 + 0x26) = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  DAT_00d6fcd8 = param_1;
  piVar2 = (int *)FUN_004b7de0();
  if (piVar2 != (int *)0x0) {
    LOCK();
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
  }
  iVar3 = FUN_004d95b0(0x3c0);
  if (iVar3 == 0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8 = (int *)FUN_0049dc20(piVar2,0);
  }
  (**(code **)(*local_8 + 0x34))();
  piVar1 = (int *)param_1[5];
  if (piVar1 != local_8) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[5] = local_8;
    LOCK();
    local_8[1] = local_8[1] + 1;
    UNLOCK();
  }
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return param_1;
}



// --- FUN_0046d240 @ 0046d240 (38 bytes) ---

undefined4 __thiscall FUN_0046d240(undefined4 param_1,byte param_2)

{
  FUN_0046cf30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xac);
  }
  return param_1;
}



// --- FUN_0046d270 @ 0046d270 (125 bytes) ---

void __thiscall FUN_0046d270(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_2 + 0xb0);
  if (piVar1 != (int *)0x0) {
    LOCK();
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  param_1[3] = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_2 + 0xb4);
  if (piVar1 != (int *)0x0) {
    LOCK();
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  param_1[4] = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  (**(code **)(*param_1 + 0x174))(param_2);
  return;
}



// --- FUN_0046d2f0 @ 0046d2f0 (125 bytes) ---

void __thiscall FUN_0046d2f0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_2 + 0xb0);
  if (piVar1 != (int *)0x0) {
    LOCK();
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  param_1[3] = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_2 + 0xb4);
  if (piVar1 != (int *)0x0) {
    LOCK();
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  param_1[4] = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  (**(code **)(*param_1 + 0x178))(param_2);
  return;
}



// --- FUN_0046d370 @ 0046d370 (154 bytes) ---

void __thiscall FUN_0046d370(int *param_1,int param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = *(undefined4 *)(param_2 + 0x6c);
  iVar1 = param_1[0x27];
  local_c = *(undefined4 *)(param_2 + 0x78);
  local_8 = *(undefined4 *)(param_2 + 0x84);
  local_1c = *(undefined4 *)(param_2 + 0x68);
  local_18 = *(undefined4 *)(param_2 + 0x74);
  local_14 = *(undefined4 *)(param_2 + 0x80);
  local_28 = *(undefined4 *)(param_2 + 100);
  local_24 = *(undefined4 *)(param_2 + 0x70);
  local_20 = *(undefined4 *)(param_2 + 0x7c);
  if ((((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 4)) &&
     (((char)param_1[0x26] == '\x01' || (iVar1 == 4)))) {
    (**(code **)(*param_1 + 0x150))
              (param_2 + 0x88,&local_28,&local_1c,&local_10,param_2 + 0xf0,param_2 + 0x114);
  }
  return;
}



// --- FUN_0046d410 @ 0046d410 (21 bytes) ---

void __fastcall FUN_0046d410(int param_1)

{
  FUN_00465550(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  return;
}



// --- FUN_0046d430 @ 0046d430 (79 bytes) ---

void FUN_0046d430(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045a280(param_1);
  param_1 = FUN_0045f240(DAT_00d6fcdc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0046d480 @ 0046d480 (109 bytes) ---

void __thiscall FUN_0046d480(undefined4 *param_1,uint param_2)

{
  rsize_t _DstSize;
  void *_Src;
  void *_Dst;
  
  if (param_2 != param_1[2]) {
    if (param_2 < (uint)param_1[1]) {
      param_1[1] = param_2;
    }
    _Src = (void *)*param_1;
    param_1[2] = param_2;
    if (param_2 == 0) {
      *param_1 = 0;
    }
    else {
      _Dst = (void *)FUN_004d9830(param_2 * 4);
      *param_1 = _Dst;
      if (param_1[1] != 0) {
        _DstSize = param_1[1] * 4;
        _memcpy_s(_Dst,_DstSize,_Src,_DstSize);
        FUN_004d98b0(_Src);
        return;
      }
    }
    FUN_004d98b0(_Src);
  }
  return;
}



// --- FUN_0046d4f0 @ 0046d4f0 (91 bytes) ---

int __thiscall
FUN_0046d4f0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  
  if (((*param_1 != 0) && (param_1[3] != 1)) &&
     ((param_1[3] != 2 || (*(char *)(param_2 + 0xd4) == '\0')))) {
    if (((int *)param_1[1] != (int *)0x0) &&
       (cVar1 = (**(code **)(*(int *)param_1[1] + 0xc))
                          (*param_1,param_2,param_3,param_4,param_5,param_1[2]), cVar1 == '\0')) {
      return 0;
    }
    return *param_1;
  }
  return 0;
}



// --- FUN_0046d550 @ 0046d550 (174 bytes) ---

int __thiscall
FUN_0046d550(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  bool bVar4;
  
  if (param_1[1] == 0) goto LAB_0046d5f5;
  iVar1 = *param_1;
  bVar4 = iVar1 == 0;
  if ((param_1[3] == 1) || ((param_1[3] == 2 && (*(char *)(param_2 + 0xd4) != '\0')))) {
    bVar4 = true;
LAB_0046d58b:
    if (iVar1 != 0) {
      cVar2 = (**(code **)(*(int *)param_1[1] + 0xc))
                        (iVar1,param_2,param_3,param_4,param_5,param_1[2]);
      bVar4 = cVar2 == '\0';
    }
    if (bVar4) {
      piVar3 = (int *)(**(code **)(*(int *)param_1[1] + 0x10))
                                (param_2,param_3,param_4,param_5,param_1[2]);
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      FUN_0045c950(piVar3);
      (**(code **)(*piVar3 + 0x14))(param_2);
    }
  }
  else if (bVar4) goto LAB_0046d58b;
  param_1[3] = 2;
LAB_0046d5f5:
  return *param_1;
}



// --- FUN_0046d600 @ 0046d600 (29 bytes) ---

void FUN_0046d600(void)

{
  if (DAT_00d6fdf4 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d6fdf4)(1);
  }
  DAT_00d6fdf4 = (undefined4 *)0x0;
  return;
}



// --- FUN_0046d620 @ 0046d620 (15 bytes) ---

uint FUN_0046d620(void)

{
  return -(uint)(DAT_00d6fcf0 != '\0') & 0xd6fcf0;
}



// --- FUN_0046d630 @ 0046d630 (80 bytes) ---

void FUN_0046d630(char *param_1)

{
  char cVar1;
  
  if (param_1 == (char *)0x0) {
    DAT_00d6fcf0 = 0;
    return;
  }
  _strcpy_s(&DAT_00d6fcf0,0x104,param_1);
  FUN_004d9cc0(&DAT_00d6fcf0);
  cVar1 = FUN_004da0d0(&DAT_00d6fcf0);
  if (cVar1 != '\0') {
    FUN_004da010(&DAT_00d6fcf0,0x104);
  }
  return;
}



// --- FUN_0046d680 @ 0046d680 (84 bytes) ---

void __fastcall FUN_0046d680(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_1[1] != 0) {
    do {
      iVar3 = *(int *)(param_1[2] + uVar4 * 4);
      while (iVar3 != 0) {
        puVar1 = (undefined4 *)(param_1[2] + uVar4 * 4);
        puVar2 = (undefined4 *)*puVar1;
        *puVar1 = *puVar2;
        (**(code **)(*param_1 + 8))(puVar2);
        iVar3 = *(int *)(param_1[2] + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[1]);
    param_1[3] = 0;
    return;
  }
  param_1[3] = 0;
  return;
}



// --- FUN_0046d700 @ 0046d700 (40 bytes) ---

void FUN_0046d700(int param_1)

{
  FUN_00413170(0);
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_004d9690(param_1,0xc);
  return;
}



// --- FUN_0046d730 @ 0046d730 (124 bytes) ---

int * __thiscall FUN_0046d730(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = (int *)*param_2;
  FUN_00413100(piVar2 + 1);
  *param_4 = piVar2[2];
  if (*piVar2 != 0) {
    *param_2 = *piVar2;
    return param_2;
  }
  uVar1 = *(uint *)(param_1 + 4);
  uVar3 = piVar2[1];
  piVar2 = (int *)(uVar3 / uVar1);
  uVar3 = uVar3 % uVar1 + 1;
  if (uVar3 < uVar1) {
    piVar2 = (int *)(*(int *)(param_1 + 8) + uVar3 * 4);
    do {
      if (*piVar2 != 0) {
        *param_2 = *piVar2;
        return piVar2;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < uVar1);
  }
  *param_2 = 0;
  return piVar2;
}



// --- FUN_0046d7b0 @ 0046d7b0 (105 bytes) ---

void __fastcall FUN_0046d7b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00c4bdc4;
  FUN_004b8310(param_1 + 2);
  iVar4 = param_1[2];
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_0046d830 @ 0046d830 (184 bytes) ---

void FUN_0046d830(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int local_10;
  int local_c;
  int *local_8;
  
  uVar4 = 0;
  if (*(uint *)(DAT_00d6fdf4 + 4) != 0) {
    piVar5 = *(int **)(DAT_00d6fdf4 + 8);
    do {
      if (*piVar5 != 0) {
        local_c = (*(int **)(DAT_00d6fdf4 + 8))[uVar4];
        goto LAB_0046d861;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < *(uint *)(DAT_00d6fdf4 + 4));
  }
  local_c = 0;
LAB_0046d861:
  local_8 = (int *)0x0;
  local_10 = 0;
  if (local_c != 0) {
    do {
      FUN_0046d730(&local_c,&local_10,&local_8);
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 0x18))();
      }
      iVar3 = local_10;
    } while (local_c != 0);
    if (local_10 != 0) {
      uVar2 = *(undefined2 *)(local_10 + -2);
      piVar5 = (int *)(local_10 + -8);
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
  }
  return;
}



// --- FUN_0046d8f0 @ 0046d8f0 (103 bytes) ---

void FUN_0046d8f0(void)

{
  undefined4 *puVar1;
  void *_Dst;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00c75070;
    puVar1[1] = 0x25;
    puVar1[3] = 0;
    _Dst = (void *)FUN_004d9830(0x94);
    puVar1[2] = _Dst;
    _memset(_Dst,0,puVar1[1] * 4);
    *puVar1 = &PTR_FUN_00c52e9c;
    DAT_00d6fdf4 = puVar1;
    DAT_00d6fcf0 = 0;
    return;
  }
  DAT_00d6fdf4 = (undefined4 *)0x0;
  DAT_00d6fcf0 = 0;
  return;
}



// --- FUN_0046d960 @ 0046d960 (95 bytes) ---

undefined4 * __thiscall FUN_0046d960(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c4bdc4;
  if (*param_2 != 0) {
    piVar1 = (int *)(*param_2 + -8);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  param_1[2] = *param_2;
  param_2 = param_1;
  FUN_004b85b0(param_1 + 2,&param_2);
  return param_1;
}



// --- FUN_0046d9c0 @ 0046d9c0 (35 bytes) ---

undefined4 __thiscall FUN_0046d9c0(undefined4 param_1,byte param_2)

{
  FUN_0046d7b0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_0046d9f0 @ 0046d9f0 (99 bytes) ---

int __thiscall FUN_0046d9f0(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  uint3 uVar4;
  byte *pbVar2;
  int iVar3;
  bool bVar5;
  
  pbVar2 = (byte *)*param_1;
  uVar4 = (uint3)((uint)pbVar2 >> 8);
  if (pbVar2 == param_2) {
    return CONCAT31(uVar4,1);
  }
  if ((param_2 == (byte *)0x0) || (pbVar2 == (byte *)0x0)) {
    return (uint)uVar4 << 8;
  }
  while( true ) {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *param_2;
    if (bVar1 != *param_2) break;
    if (bVar1 == 0) {
      return 1;
    }
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < param_2[1];
    if (bVar1 != param_2[1]) break;
    pbVar2 = pbVar2 + 2;
    param_2 = param_2 + 2;
    if (bVar1 == 0) {
      return 1;
    }
  }
  iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 == 0);
}



// --- FUN_0046da60 @ 0046da60 (69 bytes) ---

void FUN_0046da60(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00d6fe08 != 0) {
    while (*(int *)(DAT_00d6fe00 + uVar1 * 4) != param_1) {
      uVar1 = uVar1 + 1;
      if (DAT_00d6fe08 <= uVar1) {
        return;
      }
    }
    if (-1 < (int)uVar1) {
      DAT_00d6fe08 = DAT_00d6fe08 - 1;
      *(undefined4 *)(DAT_00d6fe00 + uVar1 * 4) = *(undefined4 *)(DAT_00d6fe00 + DAT_00d6fe08 * 4);
    }
  }
  return;
}



// --- FUN_0046dab0 @ 0046dab0 (100 bytes) ---

void __fastcall FUN_0046dab0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00c4bdf0;
  FUN_0046da60(param_1);
  iVar4 = param_1[2];
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_0046db20 @ 0046db20 (122 bytes) ---

undefined4 * __thiscall FUN_0046db20(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c4bdf0;
  param_1[2] = 0;
  FUN_00413100(param_2);
  if (DAT_00d6fe08 == DAT_00d6fe04) {
    if (DAT_00d6fe04 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = DAT_00d6fe04 * 2;
    }
    FUN_00430840(iVar1);
  }
  *(undefined4 **)(DAT_00d6fe00 + DAT_00d6fe08 * 4) = param_1;
  DAT_00d6fe08 = DAT_00d6fe08 + 1;
  return param_1;
}



// --- FUN_0046dba0 @ 0046dba0 (35 bytes) ---

undefined4 __thiscall FUN_0046dba0(undefined4 param_1,byte param_2)

{
  FUN_0046dab0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_0046dbd0 @ 0046dbd0 (23 bytes) ---

void FUN_0046dbd0(void)

{
  DAT_00d6fe08 = 0;
  FUN_00430840(0);
  return;
}



// --- FUN_0046dbf0 @ 0046dbf0 (249 bytes) ---

int FUN_0046dbf0(int *param_1)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  piVar3 = param_1;
  if ((*param_1 != 0) && (*(short *)(*param_1 + -4) != 0)) {
    param_1 = (int *)0x0;
    FUN_004b8370(piVar3,&param_1);
    if (param_1 != (int *)0x0) {
      return (int)param_1;
    }
  }
  param_1 = (int *)0x0;
  if (DAT_00d6fe08 != 0) {
    do {
      piVar2 = *(int **)(DAT_00d6fe00 + (int)param_1 * 4);
      if (piVar2 != (int *)0x0) {
        uVar8 = 0;
        iVar4 = (**(code **)(*piVar2 + 0x10))();
        if (iVar4 != 0) {
          do {
            pbVar5 = (byte *)(**(code **)(*piVar2 + 0xc))(uVar8);
            pbVar6 = (byte *)*piVar3;
            if (pbVar6 == pbVar5) {
LAB_0046dcda:
              iVar4 = (**(code **)(*piVar2 + 8))(piVar3);
              return iVar4;
            }
            if ((pbVar5 != (byte *)0x0) && (pbVar6 != (byte *)0x0)) {
              do {
                bVar1 = *pbVar6;
                bVar9 = bVar1 < *pbVar5;
                if (bVar1 != *pbVar5) {
LAB_0046dca0:
                  iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
                  goto LAB_0046dca5;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar6[1];
                bVar9 = bVar1 < pbVar5[1];
                if (bVar1 != pbVar5[1]) goto LAB_0046dca0;
                pbVar6 = pbVar6 + 2;
                pbVar5 = pbVar5 + 2;
              } while (bVar1 != 0);
              iVar4 = 0;
LAB_0046dca5:
              if (iVar4 == 0) goto LAB_0046dcda;
            }
            uVar8 = uVar8 + 1;
            uVar7 = (**(code **)(*piVar2 + 0x10))();
          } while (uVar8 < uVar7);
        }
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < DAT_00d6fe08);
  }
  return 0;
}



// --- FUN_0046dcf0 @ 0046dcf0 (39 bytes) ---

uint __thiscall FUN_0046dcf0(int param_1,int param_2)

{
  uint in_EAX;
  uint *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (uint *)FUN_004bb870();
    in_EAX = *puVar1;
    if (in_EAX == *(uint *)(param_1 + 0xc)) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0046dd20 @ 0046dd20 (140 bytes) ---

int * __thiscall FUN_0046dd20(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_stack_00000014;
  
  piVar2 = (int *)FUN_004b81d0();
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar3 = FUN_0041fa60();
    if (iVar3 == in_stack_00000014) {
LAB_0046dd42:
      return *(int **)(param_1 + 0x10);
    }
    if (in_stack_00000014 == -1) {
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      cVar1 = (**(code **)(*piVar2 + 0x24))(*(undefined4 *)(param_1 + 0x10));
      if (cVar1 != '\0') goto LAB_0046dd42;
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (piVar2 = (int *)(**(code **)(*piVar2 + 8))(*(undefined4 *)(param_1 + 0xc),in_stack_00000014,1)
     , piVar2 == (int *)0x0)) {
    return (int *)0x0;
  }
  cVar1 = (**(code **)(*piVar2 + 0xc))();
  if ((cVar1 == '\0') && (cVar1 = (**(code **)(*piVar2 + 0x10))(), cVar1 == '\0')) {
    return (int *)0x0;
  }
  return piVar2;
}



// --- FUN_0046ddb0 @ 0046ddb0 (44 bytes) ---

void __fastcall FUN_0046ddb0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x14) == '\0') &&
     (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0)) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



// --- FUN_0046dde0 @ 0046dde0 (65 bytes) ---

void __thiscall FUN_0046dde0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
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
    *(int **)(param_1 + 0x10) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_0046de40 @ 0046de40 (143 bytes) ---

undefined4 * __thiscall
FUN_0046de40(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  FUN_0046d960(param_2);
  *param_1 = &PTR_FUN_00c4be0c;
  param_1[3] = 0;
  param_1[4] = 0;
  uVar4 = FUN_004bb870();
  FUN_00413100(uVar4);
  piVar1 = (int *)param_1[4];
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
    param_1[4] = param_3;
    if (param_3 != (int *)0x0) {
      LOCK();
      param_3[1] = param_3[1] + 1;
      UNLOCK();
    }
  }
  *(undefined1 *)(param_1 + 5) = param_4;
  cVar3 = (**(code **)(*param_3 + 0xc))();
  if (cVar3 == '\0') {
    (**(code **)(*param_3 + 0x10))();
  }
  return param_1;
}



// --- FUN_0046ded0 @ 0046ded0 (117 bytes) ---

undefined4 * __thiscall
FUN_0046ded0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_0046d960(param_2);
  *param_1 = &PTR_FUN_00c4be0c;
  uVar3 = FUN_00455150(param_3);
  param_1[3] = uVar3;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  if (param_4 != '\0') {
    piVar4 = (int *)FUN_004b81d0();
    piVar4 = (int *)(**(code **)(*piVar4 + 8))(param_3,0xffffffff,0);
    if (piVar4 != (int *)0x0) {
      piVar1 = piVar4 + 1;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
  }
  return param_1;
}



// --- FUN_0046df50 @ 0046df50 (105 bytes) ---

void __fastcall FUN_0046df50(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00c4be0c;
  piVar3 = (int *)param_1[4];
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  iVar4 = param_1[3];
  if (iVar4 != 0) {
    uVar2 = *(undefined2 *)(iVar4 + -2);
    piVar3 = (int *)(iVar4 + -8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_0046d7b0();
  return;
}



// --- FUN_0046dfc0 @ 0046dfc0 (222 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0046e07e) */
/* WARNING: Removing unreachable block (ram,0x0046e08a) */

undefined1 __thiscall FUN_0046dfc0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)FUN_004b81d0();
  if ((*(int *)(param_1 + 0x10) != 0) &&
     ((iVar4 = FUN_0041fa60(), iVar4 == param_3 ||
      (((param_3 == -1 && (piVar3 != (int *)0x0)) &&
       (cVar1 = (**(code **)(*piVar3 + 0x24))(*(undefined4 *)(param_1 + 0x10)), cVar1 != '\0'))))))
  {
    FUN_0047b4c0((undefined4 *)(param_1 + 0x10));
  }
  piVar3 = (int *)(**(code **)(*piVar3 + 8))(*(undefined4 *)(param_1 + 0xc),param_3,1);
  if (piVar3 == (int *)0x0) {
    *(undefined4 *)(param_4 + 0x10) = 0xffffffff;
    return 0;
  }
  LOCK();
  piVar3[1] = piVar3[1] + 1;
  UNLOCK();
  uVar2 = (**(code **)(*piVar3 + 0x40))(param_4);
  LOCK();
  iVar4 = piVar3[1] + -1;
  piVar3[1] = iVar4;
  UNLOCK();
  if (iVar4 == 0) {
    (**(code **)(*piVar3 + 4))();
  }
  return uVar2;
}



// --- FUN_0046e0a0 @ 0046e0a0 (35 bytes) ---

undefined4 __thiscall FUN_0046e0a0(undefined4 param_1,byte param_2)

{
  FUN_0046df50();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_0046e0d0 @ 0046e0d0 (177 bytes) ---

int FUN_0046e0d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_8;
  
  iVar3 = param_1;
  if (param_1 == 0) {
    return 0;
  }
  piVar1 = (int *)FUN_004bb870();
  if (*piVar1 != 0) {
    piVar4 = (int *)(*piVar1 + -8);
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
  }
  param_1 = *piVar1;
  if ((param_1 != 0) && (*(short *)(param_1 + -4) != 0)) {
    local_8 = 0;
    FUN_004b8370(&param_1,&local_8);
    iVar2 = local_8;
    if (local_8 != 0) {
      FUN_00401710();
      return iVar2;
    }
  }
  iVar2 = FUN_004d95b0(0x18);
  if (iVar2 != 0) {
    iVar3 = FUN_0046de40(&param_1,iVar3,param_2);
    FUN_00401710();
    return iVar3;
  }
  FUN_00401710();
  return 0;
}



// --- FUN_0046e190 @ 0046e190 (218 bytes) ---

int FUN_0046e190(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int local_10;
  uint local_c;
  int local_8;
  
  local_c = 0;
  iVar4 = FUN_00455150(param_1);
  local_10 = iVar4;
  if ((iVar4 == 0) || (*(short *)(iVar4 + -4) == 0)) {
    local_8 = 0;
  }
  else {
    local_8 = 0;
    FUN_004b8370(&local_10,&local_8);
  }
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = local_8;
  if (local_8 == 0) {
    iVar4 = FUN_004d95b0(0x18);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      local_8 = FUN_00455150(param_1);
      local_c = 1;
      iVar4 = FUN_0046ded0(&local_8,param_1,param_2);
    }
    if ((local_c & 1) != 0) {
      FUN_00401710();
    }
  }
  return iVar4;
}



