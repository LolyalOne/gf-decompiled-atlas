// === GrandFantasia.exe FULL DECOMPILE batch_0006.c (funcs 201..240 / 52225) ===

// --- FUN_00405d80 @ 00405d80 (323 bytes) ---

undefined4 __thiscall FUN_00405d80(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  
  while( true ) {
    puVar6 = (uint *)0x0;
    for (puVar1 = *(uint **)(param_1 + 0x2008c); puVar1 != (uint *)(param_1 + 0x20084);
        puVar1 = (uint *)puVar1[2]) {
      uVar2 = puVar1[1];
      if ((param_2 <= uVar2) &&
         (((puVar6 == (uint *)0x0 || (uVar2 < puVar6[1])) ||
          ((uVar2 == puVar6[1] && (*puVar1 < *puVar6)))))) {
        puVar6 = puVar1;
      }
    }
    puVar1 = *(uint **)(param_1 + 0x200a4);
    puVar7 = puVar6;
    if (puVar1 == (uint *)(param_1 + 0x2009cU)) break;
    do {
      uVar2 = puVar1[1];
      if ((param_2 <= uVar2) &&
         (((puVar7 == (uint *)0x0 || (uVar2 < puVar7[1])) ||
          ((uVar2 == puVar7[1] && (*puVar1 < *puVar7)))))) {
        puVar7 = puVar1;
      }
      puVar1 = (uint *)puVar1[2];
    } while (puVar1 != (uint *)(param_1 + 0x2009cU));
    if (puVar7 == puVar6) break;
    __allmul(DAT_00d5e438,DAT_00d5e43c,0x100000,0);
    uVar2 = __allshr();
    if ((uVar2 == 0) ||
       (iVar3 = (DAT_00d6eeec >> 0xd) -
                (*(uint *)(param_1 + 0x218c8) >> 0xd | *(int *)(param_1 + 0x218cc) << 0x13),
       iVar3 + param_2 <= uVar2)) {
      uVar5 = FUN_004054e0(puVar7,param_2);
      return uVar5;
    }
    if (uVar2 != 0) {
      if (uVar2 < iVar3 + param_2) {
        iVar4 = FUN_00405830((iVar3 - uVar2) + param_2);
        iVar3 = iVar3 - iVar4;
      }
      if (uVar2 < iVar3 + param_2) {
        return 0;
      }
    }
  }
  if (puVar7 == (uint *)0x0) {
    return 0;
  }
  uVar5 = FUN_004054e0(puVar7,param_2);
  return uVar5;
}



// --- FUN_00405ed0 @ 00405ed0 (181 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00405ed0(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  puVar1 = (uint *)(param_1 + 0x218d8);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - param_2;
  *(int *)(param_1 + 0x218dc) = *(int *)(param_1 + 0x218dc) - (uint)(uVar2 < param_2);
  if ((*(int *)(param_1 + 0x218dc) < 1) && (*(int *)(param_1 + 0x218dc) < 0)) {
    if ((_DAT_00d5e430 < _DAT_00c45c40 != (_DAT_00d5e430 == _DAT_00c45c40)) ||
       (iVar3 = FUN_00405830(1), iVar3 == 0)) {
      *(undefined4 *)(param_1 + 0x218d8) = 0x40000;
      *(undefined4 *)(param_1 + 0x218dc) = 0;
      return;
    }
    uVar4 = FUN_004dcc66();
    *(undefined8 *)(param_1 + 0x218d8) = uVar4;
  }
  return;
}



// --- FUN_00405f90 @ 00405f90 (113 bytes) ---

undefined4 __fastcall FUN_00405f90(int param_1)

{
  uint uVar1;
  
  FUN_00405a70(param_1 + 0x20084,0x80,1000000000,1);
  FUN_00405a70(param_1 + 0x2009c,0x80,1000000000,2);
  uVar1 = 1;
  param_1 = param_1 + 0x200fc;
  do {
    FUN_00405a70(param_1 + -0x18,uVar1,uVar1,1);
    FUN_00405a70(param_1,uVar1,uVar1,2);
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 0x30;
  } while (uVar1 < 0x80);
  return 1;
}



// --- FUN_00406010 @ 00406010 (200 bytes) ---

void * __fastcall FUN_00406010(void *param_1)

{
  int iVar1;
  int iVar2;
  
  *(code **)((int)param_1 + 0x80) = FUN_00402d50;
  _memset(param_1,0,0x80);
  iVar1 = 0;
  do {
    *(undefined2 *)((int)param_1 + iVar1 * 2 + 0x84) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10000);
  *(undefined4 *)((int)param_1 + 0x218b8) = 0;
  *(undefined4 *)((int)param_1 + 0x218bc) = 0;
  *(undefined4 *)((int)param_1 + 0x218c0) = 0;
  *(undefined4 *)((int)param_1 + 0x218c4) = 0;
  *(undefined4 *)((int)param_1 + 0x218c8) = 0;
  *(undefined4 *)((int)param_1 + 0x218cc) = 0;
  *(undefined4 *)((int)param_1 + 0x218d0) = 0;
  *(undefined4 *)((int)param_1 + 0x218d4) = 0;
  *(undefined4 *)((int)param_1 + 0x218d8) = 0;
  *(undefined4 *)((int)param_1 + 0x218dc) = 0;
  *(undefined4 *)((int)param_1 + 0x218e0) = 0x80;
  *(undefined1 *)((int)param_1 + 0x218e4) = 0;
  FUN_004066d0((int)param_1 + 0x20084);
  FUN_004066d0((int)param_1 + 0x2009c);
  iVar1 = (int)param_1 + 0x200cc;
  iVar2 = 0x80;
  do {
    FUN_004066d0(iVar1 + -0x18);
    FUN_004066d0(iVar1);
    iVar1 = iVar1 + 0x30;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}



// --- FUN_004060f0 @ 004060f0 (142 bytes) ---

void __thiscall FUN_004060f0(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_2 < 0x80) {
    piVar3 = (int *)(param_2 * 0x30 + 0x200d4 + param_1);
    uVar2 = param_2;
    do {
      if ((int *)piVar3[-6] != piVar3 + -8) {
        FUN_004054e0(piVar3[-6],param_2);
        return;
      }
      if ((((int *)*piVar3 != piVar3 + -2) && (cVar1 = FUN_004058d0(param_2,1), cVar1 != '\0')) &&
         ((int *)*piVar3 != piVar3 + -2)) {
        FUN_004054e0(*piVar3,param_2);
        return;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 0xc;
    } while (uVar2 < 0x80);
  }
  FUN_00405d80(param_2);
  return;
}



// --- FUN_00406180 @ 00406180 (57 bytes) ---

void FUN_00406180(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x16) = 0;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xf9ffffff | 0x1000000;
  FUN_004055f0(param_1);
  FUN_00405ed0(uVar1);
  return;
}



// --- FUN_004061c0 @ 004061c0 (327 bytes) ---

undefined4 __thiscall FUN_004061c0(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  uVar2 = param_2;
  if (0x7ffff < param_2) {
    return 0;
  }
  uVar10 = param_2;
  if (param_2 < 0x81) {
    uVar10 = 0x80;
  }
  cVar4 = FUN_004058d0(uVar10,1);
  if (((cVar4 != '\0') && (uVar5 = FUN_0040ab60(uVar10 << 0xd,&param_2,0x2000), uVar5 != 0)) ||
     ((uVar2 < uVar10 &&
      ((cVar4 = FUN_004058d0(uVar2,1), cVar4 != '\0' &&
       (uVar5 = FUN_0040ab60(uVar2 << 0xd,&param_2,0x2000), uVar5 != 0)))))) {
    uVar10 = *(uint *)(param_1 + 0x218b8);
    iVar3 = *(int *)(param_1 + 0x218bc);
    uVar7 = param_2 >> 0xd;
    uVar8 = uVar7 * 0x2000;
    iVar9 = iVar3 + (uint)CARRY4(uVar8,uVar10);
    puVar1 = (uint *)(param_1 + 0x218d0);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar8;
    *(int *)(param_1 + 0x218d4) = *(int *)(param_1 + 0x218d4) + (uint)CARRY4(uVar2,uVar8);
    *(uint *)(param_1 + 0x218b8) = uVar8 + uVar10;
    *(int *)(param_1 + 0x218bc) = iVar9;
    if ((iVar3 == 0) && ((uVar10 < 0x8000000 && ((iVar9 != 0 || (0x7ffffff < uVar8 + uVar10)))))) {
      FUN_004063e0(0,0x80000);
    }
    cVar4 = FUN_004063e0((uVar5 >> 0xd) - 1,uVar7 + 2);
    if (cVar4 != '\0') {
      uVar6 = FUN_00406750(uVar5 >> 0xd,uVar7);
      FUN_004064d0(uVar6);
      FUN_00406180(uVar6);
      return 1;
    }
  }
  return 0;
}



// --- FUN_00406310 @ 00406310 (203 bytes) ---

int __thiscall FUN_00406310(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = FUN_004060f0(param_2);
  if (iVar4 == 0) {
    uVar1 = *(uint *)(param_1 + 0x218c0);
    if (uVar1 != 0 || *(int *)(param_1 + 0x218c4) != 0) {
      uVar2 = *(uint *)(param_1 + 0x218c8);
      if (uVar2 != 0 || *(int *)(param_1 + 0x218cc) != 0) {
        uVar6 = *(int *)(param_1 + 0x218cc) + *(int *)(param_1 + 0x218c4) +
                (uint)CARRY4(uVar2,uVar1);
        uVar5 = *(uint *)(param_1 + 0x218bc) >> 2;
        if ((uVar5 <= uVar6) &&
           (((uVar5 < uVar6 ||
             ((*(uint *)(param_1 + 0x218b8) >> 2 | *(uint *)(param_1 + 0x218bc) << 0x1e) <=
              uVar2 + uVar1)) &&
            (uVar1 = *(uint *)(param_1 + 0x218b8),
            ((param_2 * 0x2000 + uVar1 ^ uVar1) & 0xf8000000) != 0 ||
            *(int *)(param_1 + 0x218bc) + (uint)CARRY4(param_2 * 0x2000,uVar1) !=
            *(int *)(param_1 + 0x218bc))))) {
          FUN_00405830(0x7fffffff);
          iVar4 = FUN_004060f0(param_2);
          if (iVar4 != 0) {
            return iVar4;
          }
        }
      }
    }
    cVar3 = FUN_004061c0(param_2);
    if (cVar3 == '\0') {
      return 0;
    }
    iVar4 = FUN_004060f0(param_2);
  }
  return iVar4;
}



// --- FUN_004063e0 @ 004063e0 (132 bytes) ---

uint __thiscall FUN_004063e0(int param_1,void *param_2,int param_3)

{
  void *pvVar1;
  void *_Dst;
  uint uVar2;
  
  pvVar1 = (void *)((int)param_2 + param_3 + -1);
  if (param_2 <= pvVar1) {
    do {
      uVar2 = (uint)param_2 >> 0xe;
      _Dst = pvVar1;
      if (0x1f < uVar2) {
LAB_0040645c:
        return (uint)_Dst & 0xffffff00;
      }
      if (*(int *)(param_1 + uVar2 * 4) == 0) {
        _Dst = (void *)(**(code **)(param_1 + 0x80))(0x10000);
        if (_Dst == (void *)0x0) goto LAB_0040645c;
        _memset(_Dst,0,0x10000);
        *(void **)(param_1 + uVar2 * 4) = _Dst;
      }
      param_2 = (void *)(((uint)param_2 & 0xffffc000) + 0x4000);
    } while (param_2 <= pvVar1);
  }
  return CONCAT31((int3)((uint)pvVar1 >> 8),1);
}



// --- FUN_00406470 @ 00406470 (84 bytes) ---

undefined4 __thiscall FUN_00406470(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 < 0x80000) {
    do {
      iVar1 = *(int *)(param_1 + (param_2 >> 0xe) * 4);
      if (iVar1 != 0) {
        for (uVar2 = param_2 & 0x3fff; uVar2 < 0x4000; uVar2 = uVar2 + 1) {
          if (*(int *)(iVar1 + uVar2 * 4) != 0) {
            return *(undefined4 *)(iVar1 + uVar2 * 4);
          }
        }
      }
      param_2 = ((param_2 >> 0xe) + 1) * 0x4000;
    } while (param_2 < 0x80000);
  }
  return 0;
}



// --- FUN_004064d0 @ 004064d0 (60 bytes) ---

void __thiscall FUN_004064d0(int param_1,uint *param_2)

{
  uint uVar1;
  
  *(uint **)(*(int *)(param_1 + (*param_2 >> 0xe) * 4) + (*param_2 & 0x3fff) * 4) = param_2;
  if (1 < param_2[1]) {
    uVar1 = (*param_2 - 1) + param_2[1];
    *(uint **)(*(int *)(param_1 + (uVar1 >> 0xe) * 4) + (uVar1 & 0x3fff) * 4) = param_2;
  }
  return;
}



// --- FUN_00406510 @ 00406510 (78 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406510(void)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined4 local_8;
  
  dVar4 = _DAT_00c45c60;
  dVar3 = _DAT_00c45c58;
  local_8 = 0;
  dVar1 = _DAT_00c45c68 * 0.6931471805599453;
  do {
    dVar2 = (double)local_8;
    local_8 = local_8 + 1;
    *(double *)(local_8 * 8 + 0xd5e440) = ((dVar2 * dVar4 + dVar3) * 0.6931471805599453) / dVar1;
  } while (local_8 < 0x400);
  return;
}



// --- FUN_00406580 @ 00406580 (211 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00406580(int param_1)

{
  double dVar1;
  uint uVar2;
  double *pdVar3;
  longlong lVar4;
  undefined8 local_14;
  double local_c;
  
  lVar4 = __allmul(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0xdeece66d,5);
  uVar2 = (uint)(lVar4 + 0xb);
  *(uint *)(param_1 + 0xc) = (uint)((ulonglong)(lVar4 + 0xb) >> 0x20) & 0xffff;
  *(uint *)(param_1 + 8) = uVar2;
  uVar2 = uVar2 >> 0x16 | *(int *)(param_1 + 0xc) << 10;
  dVar1 = (double)(int)uVar2;
  if ((int)uVar2 < 0) {
    dVar1 = dVar1 + _DAT_00c45500;
  }
  local_14._4_4_ = (uint)((ulonglong)(dVar1 + 1.0) >> 0x20);
  local_14 = ((double)(int)((local_14._4_4_ >> 0x14 & 0x7ff) - 0x3ff) +
             (double)(&DAT_00d5e448)[local_14._4_4_ >> 10 & 0x3ff]) - _DAT_00c45c70;
  local_c = 0.0;
  pdVar3 = (double *)&local_14;
  if (0.0 <= local_14) {
    pdVar3 = &local_c;
  }
  local_14._0_4_ =
       (undefined4)
       (longlong)
       ROUND(-((double)_DAT_00d60448 * _DAT_00c45c68 * 0.6931471805599453) * *pdVar3 + 1.0);
  return (undefined4)local_14;
}



// --- FUN_00406660 @ 00406660 (109 bytes) ---

void __thiscall FUN_00406660(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  
  param_1[3] = 0;
  if (param_2 == 0) {
    param_1[2] = param_1;
    if (param_1 == (undefined4 *)0x0 && param_1[3] == 0) {
      param_1[2] = 1;
      param_1[3] = 0;
    }
  }
  else {
    param_1[2] = param_2;
  }
  iVar2 = 0x14;
  do {
    lVar3 = __allmul(param_1[2],param_1[3],0xdeece66d,5);
    iVar2 = iVar2 + -1;
    param_1[2] = (int)(lVar3 + 0xb);
    param_1[3] = (uint)((ulonglong)(lVar3 + 0xb) >> 0x20) & 0xffff;
  } while (iVar2 != 0);
  uVar1 = FUN_00406580();
  *param_1 = uVar1;
  return;
}



// --- FUN_004066d0 @ 004066d0 (14 bytes) ---

void FUN_004066d0(int param_1)

{
  *(int *)(param_1 + 8) = param_1;
  *(int *)(param_1 + 0xc) = param_1;
  return;
}



// --- FUN_004066e0 @ 004066e0 (34 bytes) ---

void FUN_004066e0(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_00406710 @ 00406710 (28 bytes) ---

int FUN_00406710(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != param_1; iVar1 = *(int *)(iVar1 + 8)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



// --- FUN_00406730 @ 00406730 (29 bytes) ---

void FUN_00406730(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  *(int *)(param_2 + 0xc) = param_1;
  *(int *)(*(int *)(param_1 + 8) + 0xc) = param_2;
  *(int *)(param_1 + 8) = param_2;
  return;
}



// --- FUN_00406750 @ 00406750 (40 bytes) ---

void FUN_00406750(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004067a0();
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *puVar1 = param_1;
  puVar1[1] = param_2;
  return;
}



// --- FUN_00406780 @ 00406780 (28 bytes) ---

void FUN_00406780(undefined4 *param_1)

{
  *param_1 = DAT_00d60458;
  DAT_00d6045c = DAT_00d6045c + -1;
  DAT_00d60458 = param_1;
  return;
}



// --- FUN_004067a0 @ 004067a0 (201 bytes) ---

void __fastcall FUN_004067a0(int *param_1)

{
  int iVar1;
  
  if ((int *)param_1[2] != (int *)0x0) {
    iVar1 = *(int *)param_1[2];
    param_1[3] = param_1[3] + 1;
    param_1[2] = iVar1;
    return;
  }
  if ((uint)param_1[1] < 0x18) {
    iVar1 = FUN_00402d50(0x20000);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      FUN_00403100(1,
                   "d:\\workspace\\dj_ud\\elfonline\\elfclient\\build\\tcmalloc\\page_heap_allocator.h"
                   ,0x4a,0);
    }
    param_1[1] = 0x20000;
  }
  param_1[1] = param_1[1] + -0x18;
  param_1[3] = param_1[3] + 1;
  *param_1 = *param_1 + 0x18;
  return;
}



// --- FUN_00406870 @ 00406870 (278 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406870(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedc81;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004028b0();
  iVar5 = 0;
  DAT_00d6045c = 0;
  _DAT_00d60450 = 0;
  _DAT_00d60454 = 0;
  DAT_00d60458 = (undefined4 *)0x0;
  puVar1 = (undefined4 *)FUN_004067a0();
  *puVar1 = DAT_00d60458;
  DAT_00d6045c = DAT_00d6045c + -1;
  DAT_00d60458 = puVar1;
  FUN_004067a0();
  FUN_004067a0();
  iVar4 = 0x58;
  do {
    FUN_00401dc0(iVar5);
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar5 = FUN_00402d50(0x218e8);
  if (iVar5 == 0) {
    DAT_00d60464 = 0;
  }
  else {
    local_8 = iVar4;
    DAT_00d60464 = FUN_00406010();
  }
  local_8 = 0xffffffff;
  pcVar2 = (char *)FUN_0040a780("TCMALLOC_AGGRESSIVE_DECOMMIT");
  if (pcVar2 == (char *)0x0) {
    bVar6 = true;
  }
  else {
    pvVar3 = _memchr("tTyY1",(int)*pcVar2,6);
    bVar6 = pvVar3 != (void *)0x0;
  }
  *(bool *)(DAT_00d60464 + 0x218e4) = bVar6;
  thunk_FUN_00406510();
  ExceptionList = local_10;
  return;
}



// --- FUN_00406990 @ 00406990 (70 bytes) ---

void __thiscall FUN_00406990(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0x20 + param_3 * 0xc);
  if (*(int *)(param_1 + 0x20 + param_3 * 0xc) == 0) {
    FUN_00409e60(param_3,param_2);
    return;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - param_2;
  *(short *)(puVar1 + 1) = *(short *)(puVar1 + 1) + -1;
  if (*(ushort *)(puVar1 + 1) < *(ushort *)((int)puVar1 + 6)) {
    *(ushort *)((int)puVar1 + 6) = *(ushort *)(puVar1 + 1);
  }
  *puVar1 = *(undefined4 *)*puVar1;
  return;
}



// --- FUN_004069e0 @ 004069e0 (109 bytes) ---

void __thiscall FUN_004069e0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + (&DAT_00d60e44)[param_3];
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  puVar1 = (undefined4 *)(param_1 + 0x20 + param_3 * 0xc);
  *param_2 = *(undefined4 *)(param_1 + 0x20 + param_3 * 0xc);
  *(short *)(puVar1 + 1) = *(short *)(puVar1 + 1) + 1;
  *puVar1 = param_2;
  if ((int)((uint)*(ushort *)(puVar1 + 2) - (uint)*(ushort *)(puVar1 + 1) | (iVar3 - iVar2) - 1U) <
      0) {
    if ((int)((uint)*(ushort *)(puVar1 + 2) - (uint)*(ushort *)(puVar1 + 1)) < 0) {
      FUN_00409f20(puVar1,param_3);
    }
    if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 8)) {
      FUN_0040a290();
    }
  }
  return;
}



// --- FUN_00406a50 @ 00406a50 (50 bytes) ---

void FUN_00406a50(void)

{
  if (DAT_00d6eec5 == '\0') {
    FUN_0040a350();
    FUN_0040a460();
    return;
  }
  if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) == 0) {
    FUN_0040a460();
    return;
  }
  return;
}



// --- FUN_00406aa0 @ 00406aa0 (122 bytes) ---

void FUN_00406aa0(void)

{
  FUN_00403100(1,"tcmalloc\\tcmalloc.cc",0x118,0);
  return;
}



// --- FUN_00406b20 @ 00406b20 (124 bytes) ---

undefined4 FUN_00406b20(void)

{
  FUN_00403100(1,"tcmalloc\\tcmalloc.cc",0x11c,0);
  return 0;
}



// --- FUN_00406ba0 @ 00406ba0 (124 bytes) ---

undefined4 FUN_00406ba0(void)

{
  FUN_00403100(1,"tcmalloc\\tcmalloc.cc",0x122,0);
  return 0;
}



// --- FUN_00406c20 @ 00406c20 (397 bytes) ---

void __thiscall FUN_00406c20(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  int local_20;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedc98;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  local_18 = param_2;
  local_14 = &DAT_00d60e44;
  piVar8 = &DAT_00d61108;
  local_20 = 0x58;
  do {
    LOCK();
    iVar6 = *piVar8;
    if (iVar6 == 0) {
      *piVar8 = 1;
      iVar6 = 0;
    }
    UNLOCK();
    if (iVar6 != 0) {
      FUN_004018e0();
    }
    iVar5 = piVar8[0xf];
    LOCK();
    iVar6 = *piVar8;
    *piVar8 = 0;
    UNLOCK();
    if (iVar6 != 1) {
      FUN_00401890(iVar6,iVar6 >> 0x1f);
    }
    iVar3 = FUN_00401cb0();
    iVar4 = FUN_00401d00();
    iVar6 = *local_14;
    uVar7 = iVar5 * iVar6 + iVar4;
    puVar1 = param_1 + 2;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    param_1[3] = param_1[3] + (uint)CARRY4(uVar2,uVar7);
    uVar7 = iVar6 * iVar3;
    puVar1 = param_1 + 4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    param_1[5] = param_1[5] + (uint)CARRY4(uVar2,uVar7);
    if (param_2 != (int *)0x0) {
      iVar5 = iVar5 + iVar3;
      *local_18 = iVar5;
      local_18[1] = iVar5 >> 0x1f;
    }
    local_14 = local_14 + 1;
    local_18 = local_18 + 2;
    piVar8 = piVar8 + 0xa0;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  *param_1 = 0;
  param_1[1] = 0;
  LOCK();
  iVar6 = DAT_00d61104;
  if (DAT_00d61104 == 0) {
    DAT_00d61104 = 1;
    iVar6 = 0;
  }
  UNLOCK();
  if (iVar6 != 0) {
    FUN_004018e0();
  }
  local_8 = 0;
  FUN_0040a1e0(param_1,param_2);
  uVar11 = FUN_00402ea0();
  *(undefined8 *)(param_1 + 6) = uVar11;
  puVar9 = (undefined4 *)(DAT_00d60464 + 0x218b8);
  puVar10 = param_1 + 8;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  if (param_3 != 0) {
    FUN_00405380(param_3);
  }
  if (param_4 != 0) {
    FUN_004053d0(param_4);
  }
  iVar6 = DAT_00d61104;
  local_8 = 0xffffffff;
  LOCK();
  DAT_00d61104 = 0;
  UNLOCK();
  if (iVar6 != 1) {
    FUN_00401890(iVar6,iVar6 >> 0x1f);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00406db0 @ 00406db0 (63 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00406db0(uint param_1,int param_2)

{
  return (-(float10)(longlong)((ulonglong)(param_2 << 0xd & 0x80000000) << 0x20) +
         (float10)CONCAT44(param_2 << 0xd & 0x7fffffffU | param_1 >> 0x13,param_1 << 0xd)) *
         (float10)_DAT_00c46548;
}



// --- FUN_00406e00 @ 00406e00 (220 bytes) ---

int __fastcall FUN_00406e00(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedcaa;
  local_10 = ExceptionList;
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
  uVar2 = 1;
  if (param_1 != 0) {
    uVar2 = param_1;
  }
  iVar3 = FUN_00406310((uint)((uVar2 & 0x1fff) != 0) + (uVar2 >> 0xd));
  iVar1 = DAT_00d61104;
  local_8 = 0xffffffff;
  iVar4 = DAT_00d61104 >> 0x1f;
  if (iVar3 != 0) {
    LOCK();
    DAT_00d61104 = 0;
    UNLOCK();
    if (iVar1 != 1) {
      FUN_00401890(iVar1,iVar4);
    }
    ExceptionList = local_10;
    return iVar3;
  }
  LOCK();
  DAT_00d61104 = 0;
  UNLOCK();
  if (iVar1 != 1) {
    FUN_00401890(iVar1,iVar4);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00406ee0 @ 00406ee0 (117 bytes) ---

void __fastcall FUN_00406ee0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint in_EAX;
  char *pcVar2;
  char local_3f4 [1000];
  char *local_c;
  undefined4 local_8;
  
  local_c = local_3f4;
  local_8 = 1000;
  local_3f4[0] = '\0';
  FUN_00402fa0(&local_c,"tcmalloc: large alloc %I64u bytes == %p @ ",in_EAX << 0xd,in_EAX >> 0x13,
               param_2);
  FUN_00402fa0(&local_c,&DAT_00c46528);
  pcVar2 = local_3f4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  __write(2,local_3f4,(int)pcVar2 - (int)(local_3f4 + 1));
  return;
}



// --- FUN_00406f60 @ 00406f60 (49 bytes) ---

char * FUN_00406f60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 2;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 4;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = &DAT_00c45daf;
  }
  return "gperftools 2.4";
}



// --- FUN_00406fa0 @ 00406fa0 (19 bytes) ---

undefined4 FUN_00406fa0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00d6ed0c;
  DAT_00d6ed0c = param_1;
  return uVar1;
}



// --- FUN_00406fd0 @ 00406fd0 (23 bytes) ---

void FUN_00406fd0(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00403670();
  (**(code **)(*piVar1 + 0x4c))(param_1);
  return;
}



// --- FUN_00406ff0 @ 00406ff0 (2003 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406ff0(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  double dVar13;
  double dVar14;
  uint local_b7c [696];
  undefined4 local_9c;
  uint uStack_98;
  undefined4 local_94;
  uint uStack_90;
  uint local_84;
  int local_80;
  uint local_7c;
  uint local_78;
  undefined4 local_74;
  uint uStack_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  uint uStack_28;
  int local_24;
  uint uStack_20;
  undefined4 local_1c;
  uint uStack_18;
  undefined8 local_14;
  uint local_c;
  uint uStack_8;
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  FUN_00406c20();
  uVar8 = local_54 + local_4c;
  uStack_28 = local_50 + local_48 + (uint)CARRY4(local_54,local_4c);
  uVar3 = uVar8 - local_3c;
  uVar2 = (uStack_28 - local_38) - (uint)(uVar8 < local_3c);
  uVar4 = (uVar3 - local_6c) - local_5c;
  uVar5 = uVar4 - local_64;
  uVar6 = uVar5 - local_44;
  iVar7 = uVar6 - local_54;
  uVar4 = (((((((((uVar2 - local_68) - (uint)(uVar3 < local_6c)) - local_58) -
               (uint)(uVar3 - local_6c < local_5c)) - local_60) - (uint)(uVar4 < local_64)) -
            local_40) - (uint)(uVar5 < local_44)) - local_50) - (uint)(uVar6 < local_54);
  local_14._4_4_ = uVar2 & 0x80000000;
  local_14._0_4_ = 0;
  uStack_8 = uVar4 & 0x80000000;
  local_c = 0;
  FUN_00402fa0(param_1,
               "------------------------------------------------\nMALLOC:   %12I64u (%7.1f MiB) Bytes in use by application\nMALLOC: + %12I64u (%7.1f MiB) Bytes in page heap freelist\nMALLOC: + %12I64u (%7.1f MiB) Bytes in central cache freelist\nMALLOC: + %12I64u (%7.1f MiB) Bytes in transfer cache freelist\nMALLOC: + %12I64u (%7.1f MiB) Bytes in thread cache freelists\nMALLOC: + %12I64u (%7.1f MiB) Bytes in malloc metadata\nMALLOC:   ------------\nMALLOC: = %12I64u (%7.1f MiB) Actual memory used (physical + swap)\nMALLOC: + %12I64u (%7.1f MiB) Bytes released to OS (aka unmapped)\nMALLOC:   ------------\nMALLOC: = %12I64u (%7.1f MiB) Virtual address space used\nMALLOC:\nMALLOC:   %12I64u              Spans in use\nMALLOC:   %12I64u              Thread heaps in use\nMALLOC:   %12I64u              Tcmalloc page size\n------------------------------------------------\nCall ReleaseFreeMemory() to release freelist memory to the OS (via madvise()).\nBytes released to the OS take up virtual address space but no physical memory.\n"
               ,iVar7,uVar4,
               (-(double)(longlong)(((ulonglong)uVar4 & 0x80000000) << 0x20) +
               (double)(CONCAT44(uVar4,iVar7) & 0x7fffffffffffffff)) * _DAT_00c46548,local_44,
               local_40,(-(double)(longlong)(((ulonglong)local_40 & 0x80000000) << 0x20) +
                        (double)(CONCAT44(local_40,local_44) & 0x7fffffffffffffff)) * _DAT_00c46548,
               local_64,local_60,
               (-(double)(longlong)(((ulonglong)local_60 & 0x80000000) << 0x20) +
               (double)(CONCAT44(local_60,local_64) & 0x7fffffffffffffff)) * _DAT_00c46548,local_5c,
               local_58,(-(double)(longlong)(((ulonglong)local_58 & 0x80000000) << 0x20) +
                        (double)(CONCAT44(local_58,local_5c) & 0x7fffffffffffffff)) * _DAT_00c46548,
               local_6c,local_68,
               (-(double)(longlong)(((ulonglong)local_68 & 0x80000000) << 0x20) +
               (double)(CONCAT44(local_68,local_6c) & 0x7fffffffffffffff)) * _DAT_00c46548,local_54,
               local_50,(-(double)(longlong)(((ulonglong)local_50 & 0x80000000) << 0x20) +
                        (double)(CONCAT44(local_50,local_54) & 0x7fffffffffffffff)) * _DAT_00c46548,
               uVar3,uVar2,
               (-(double)(longlong)(((ulonglong)uVar2 & 0x80000000) << 0x20) +
               (double)(CONCAT44(uVar2,uVar3) & 0x7fffffffffffffff)) * _DAT_00c46548,local_3c,
               local_38,(-(double)(longlong)(((ulonglong)local_38 & 0x80000000) << 0x20) +
                        (double)(CONCAT44(local_38,local_3c) & 0x7fffffffffffffff)) * _DAT_00c46548,
               uVar8,uStack_28,
               (-(double)(longlong)(((ulonglong)uStack_28 & 0x80000000) << 0x20) +
               (double)(CONCAT44(uStack_28,uVar8) & 0x7fffffffffffffff)) * _DAT_00c46548,
               DAT_00d6045c,DAT_00d6045c >> 0x1f,DAT_00d6eebc,DAT_00d6eebc >> 0x1f,0x2000,0);
  if (1 < (int)param_2) {
    FUN_00402fa0(param_1,"------------------------------------------------\n");
    FUN_00402fa0(param_1,"Total size of freelists for per-thread caches,\n");
    FUN_00402fa0(param_1,"transfer cache, and central cache, by size class\n");
    FUN_00402fa0(param_1,"------------------------------------------------\n");
    local_14._0_4_ = 0;
    local_14._4_4_ = 0;
    local_14 = 0;
    param_2 = 0;
    do {
      if ((local_b7c[param_2 * 2 + 1] != 0) || (local_b7c[param_2 * 2] != 0)) {
        uVar12 = (&DAT_00d60e44)[param_2];
        lVar10 = __allmul(uVar12,0,local_b7c[param_2 * 2],local_b7c[param_2 * 2 + 1]);
        uVar3 = (uint)((ulonglong)lVar10 >> 0x20);
        local_14 = lVar10 + local_14;
        local_c = (uint)local_14;
        uVar2 = (uint)((ulonglong)local_14 >> 0x20);
        uStack_8 = uVar2 & 0x7fffffff;
        uStack_28 = uVar2 & 0x80000000;
        local_2c = 0;
        local_74 = (int)lVar10;
        uStack_70 = uVar3 & 0x7fffffff;
        uStack_20 = uVar3 & 0x80000000;
        local_24 = 0;
        FUN_00402fa0(param_1,"class %3d [ %8Iu bytes ] : %8I64u objs; %5.1f MiB; %5.1f cum MiB\n",
                     param_2,uVar12,local_b7c[param_2 * 2],local_b7c[param_2 * 2 + 1]);
      }
      param_2 = param_2 + 1;
    } while (param_2 < 0x58);
    iVar7 = 0;
    uVar2 = 0;
    do {
      uVar3 = (uint)CARRY4(local_b7c[uVar2 * 2 + 0x1b0],local_b7c[uVar2 * 2 + 0xb0]);
      iVar1 = local_b7c[uVar2 * 2 + 0x1b1] + local_b7c[uVar2 * 2 + 0xb1];
      uStack_18 = iVar1 + uVar3;
      if (((int)uStack_18 >= 0) &&
         ((uStack_18 != 0 &&
           (SCARRY4(local_b7c[uVar2 * 2 + 0x1b1],local_b7c[uVar2 * 2 + 0xb1]) !=
           SCARRY4(iVar1,uVar3)) == (int)uStack_18 < 0 ||
          (local_b7c[uVar2 * 2 + 0x1b0] + local_b7c[uVar2 * 2 + 0xb0] != 0)))) {
        iVar7 = iVar7 + 1;
      }
      uVar3 = (uint)CARRY4(local_b7c[uVar2 * 2 + 0xb2],local_b7c[uVar2 * 2 + 0x1b2]);
      iVar1 = local_b7c[uVar2 * 2 + 0xb3] + local_b7c[uVar2 * 2 + 0x1b3];
      uStack_18 = iVar1 + uVar3;
      if (((int)uStack_18 >= 0) &&
         ((uStack_18 != 0 &&
           (SCARRY4(local_b7c[uVar2 * 2 + 0xb3],local_b7c[uVar2 * 2 + 0x1b3]) !=
           SCARRY4(iVar1,uVar3)) == (int)uStack_18 < 0 ||
          (local_b7c[uVar2 * 2 + 0xb2] + local_b7c[uVar2 * 2 + 0x1b2] != 0)))) {
        iVar7 = iVar7 + 1;
      }
      uVar3 = (uint)CARRY4(local_b7c[uVar2 * 2 + 0xb4],local_b7c[uVar2 * 2 + 0x1b4]);
      iVar1 = local_b7c[uVar2 * 2 + 0xb5] + local_b7c[uVar2 * 2 + 0x1b5];
      uStack_18 = iVar1 + uVar3;
      if (((int)uStack_18 >= 0) &&
         ((uStack_18 != 0 &&
           (SCARRY4(local_b7c[uVar2 * 2 + 0xb5],local_b7c[uVar2 * 2 + 0x1b5]) !=
           SCARRY4(iVar1,uVar3)) == (int)uStack_18 < 0 ||
          (local_b7c[uVar2 * 2 + 0xb4] + local_b7c[uVar2 * 2 + 0x1b4] != 0)))) {
        iVar7 = iVar7 + 1;
      }
      uVar3 = (uint)CARRY4(local_b7c[uVar2 * 2 + 0xb6],local_b7c[uVar2 * 2 + 0x1b6]);
      iVar1 = local_b7c[uVar2 * 2 + 0xb7] + local_b7c[uVar2 * 2 + 0x1b7];
      uStack_18 = iVar1 + uVar3;
      if (((int)uStack_18 >= 0) &&
         ((uStack_18 != 0 &&
           (SCARRY4(local_b7c[uVar2 * 2 + 0xb7],local_b7c[uVar2 * 2 + 0x1b7]) !=
           SCARRY4(iVar1,uVar3)) == (int)uStack_18 < 0 ||
          (local_b7c[uVar2 * 2 + 0xb6] + local_b7c[uVar2 * 2 + 0x1b6] != 0)))) {
        iVar7 = iVar7 + 1;
      }
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x80);
    FUN_00402fa0(param_1,"------------------------------------------------\n");
    uStack_20 = local_40 & 0x80000000;
    dVar14 = (-(double)(longlong)(((ulonglong)local_38 & 0x80000000) << 0x20) +
             (double)(CONCAT44(local_38,local_3c) & 0x7fffffffffffffff)) * _DAT_00c46548;
    local_24 = 0;
    dVar13 = (-(double)(longlong)(((ulonglong)local_40 & 0x80000000) << 0x20) +
             (double)(CONCAT44(local_40,local_44) & 0x7fffffffffffffff)) * _DAT_00c46548;
    uVar11 = CONCAT44(iVar7,"PageHeap: %d sizes; %6.1f MiB free; %6.1f MiB unmapped\n");
    uVar12 = param_1;
    FUN_00402fa0();
    FUN_00402fa0(param_1,"------------------------------------------------\n",uVar12,uVar11,dVar13,
                 dVar14);
    uVar2 = 0;
    local_2c = 0;
    uStack_28 = 0;
    local_14._4_4_ = 0;
    param_2 = 0;
    do {
      uStack_70 = local_b7c[param_2 * 2 + 0x1b0] + local_b7c[param_2 * 2 + 0xb0];
      if (0 < (int)uStack_70) {
        local_c = local_b7c[param_2 * 2 + 0xb0] * param_2;
        uStack_8 = (int)local_c >> 0x1f;
        uVar3 = local_b7c[param_2 * 2 + 0x1b0] * param_2;
        iVar7 = (int)uVar3 >> 0x1f;
        bVar9 = CARRY4(local_2c,local_c);
        local_2c = local_2c + local_c;
        uStack_28 = uStack_28 + uStack_8 + (uint)bVar9;
        local_14._0_4_ = uVar2 + uVar3;
        local_14._4_4_ = local_14._4_4_ + iVar7 + (uint)CARRY4(uVar2,uVar3);
        local_24 = (uint)local_14 * 0x2000;
        uStack_20 = local_14._4_4_ * 0x2000 & 0x7fffffff | (uint)local_14 >> 0x13;
        uStack_98 = local_14._4_4_ * 0x2000 & 0x80000000;
        local_9c = 0;
        local_b7c[0x2b2] = uVar3 * 0x2000;
        local_b7c[0x2b3] = iVar7 << 0xd & 0x7fffffffU | uVar3 >> 0x13;
        uStack_90 = iVar7 << 0xd & 0x80000000;
        local_94 = 0;
        uVar11 = __allmul((uint)local_14 + local_2c,
                          local_14._4_4_ + uStack_28 + (uint)CARRY4((uint)local_14,local_2c),0x2000,
                          0);
        local_b7c[0x2b7] = (uint)((ulonglong)uVar11 >> 0x20);
        local_b7c[0x2b4] = (uint)uVar11;
        local_b7c[0x2b5] = local_b7c[0x2b7] & 0x7fffffff;
        local_b7c[0x2b7] = local_b7c[0x2b7] & 0x80000000;
        local_b7c[0x2b6] = 0;
        uVar11 = __allmul(uVar3 + local_c,iVar7 + uStack_8 + (uint)CARRY4(uVar3,local_c),0x2000,0);
        uStack_18 = (uint)((ulonglong)uVar11 >> 0x20);
        local_b7c[0x2b0] = (uint)uVar11;
        local_b7c[0x2b1] = uStack_18 & 0x7fffffff;
        uStack_18 = uStack_18 & 0x80000000;
        local_1c = 0;
        FUN_00402fa0(param_1,
                     "%6u pages * %6u spans ~ %6.1f MiB; %6.1f MiB cum; unmapped: %6.1f MiB; %6.1f MiB cum\n"
                     ,param_2,uStack_70);
        uVar2 = (uint)local_14;
      }
      param_2 = param_2 + 1;
    } while (param_2 < 0x80);
    local_14._4_4_ = local_14._4_4_ + local_78 + (uint)CARRY4(uVar2,local_7c);
    uStack_18 = (local_78 & 0x40000) << 0xd;
    local_1c = 0;
    uVar3 = local_84 + uVar2 + local_7c;
    __allmul(uVar3 + local_2c,
             local_80 + local_14._4_4_ + (uint)CARRY4(local_84,uVar2 + local_7c) + uStack_28 +
             (uint)CARRY4(uVar3,local_2c),0x2000,0);
    uStack_18 = extraout_EDX & 0x80000000;
    local_1c = 0;
    __allmul(local_7c + local_84,local_78 + local_80 + (uint)CARRY4(local_7c,local_84),0x2000,0);
    uStack_18 = extraout_EDX_00 & 0x80000000;
    local_1c = 0;
    FUN_00402fa0();
  }
  return;
}



// --- FUN_004077e0 @ 004077e0 (100 bytes) ---

void FUN_004077e0(undefined4 param_1)

{
  char cVar1;
  char *_Str;
  char *pcVar2;
  int iVar3;
  char *local_c;
  undefined4 local_8;
  
  _Str = (char *)FUN_004013f0(0x4000);
  local_8 = 0x4000;
  *_Str = '\0';
  local_c = _Str;
  FUN_00406ff0(&local_c,param_1);
  pcVar2 = _Str;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_004dd98b();
  _fwrite(_Str,(int)pcVar2 - (int)(_Str + 1),1,(FILE *)(iVar3 + 0x40));
  FUN_00401430(_Str);
  return;
}



// --- FUN_00407850 @ 00407850 (229 bytes) ---

void FUN_00407850(undefined4 param_1,code *param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedcbc;
  local_10 = ExceptionList;
  bVar3 = false;
  uVar9 = 1;
  ExceptionList = &local_10;
  do {
    iVar6 = 0;
    LOCK();
    iVar5 = DAT_00d61104;
    if (DAT_00d61104 == 0) {
      DAT_00d61104 = 1;
      iVar5 = 0;
    }
    UNLOCK();
    if (iVar5 != 0) {
      FUN_004018e0();
    }
    local_8 = 0;
    piVar7 = &DAT_00d6ed30;
    do {
      cVar4 = FUN_004059b0(uVar9,piVar7);
      iVar5 = DAT_00d61104;
      if (cVar4 == '\0') {
        bVar3 = true;
        break;
      }
      piVar1 = piVar7 + 1;
      iVar2 = *piVar7;
      piVar7 = piVar7 + 6;
      uVar9 = *piVar1 + iVar2 + 0x1fffU >> 0xd;
      iVar6 = iVar6 + 1;
    } while ((int)piVar7 < 0xd6eeb0);
    local_8 = 0xffffffff;
    LOCK();
    DAT_00d61104 = 0;
    UNLOCK();
    if (iVar5 != 1) {
      FUN_00401890(iVar5,iVar5 >> 0x1f);
    }
    if (0 < iVar6) {
      puVar8 = &DAT_00d6ed30;
      do {
        (*param_2)(param_1,puVar8);
        puVar8 = puVar8 + 6;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    if (bVar3) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00407980 @ 00407980 (9 bytes) ---

void FUN_00407980(void)

{
  FUN_004077e0(1);
  return;
}



// --- FUN_00407990 @ 00407990 (40 bytes) ---

int __fastcall FUN_00407990(uint *param_1)

{
  *(ushort *)(DAT_00d60464 + 0x84 + (*param_1 & 0xffff) * 2) = (ushort)(*param_1 >> 9) & 0x380;
  return *param_1 << 0xd;
}



