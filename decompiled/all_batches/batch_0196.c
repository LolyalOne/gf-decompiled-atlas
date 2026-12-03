// === GrandFantasia.exe FULL DECOMPILE batch_0196.c (funcs 7801..7840 / 52225) ===

// --- FUN_005f8f50 @ 005f8f50 (31 bytes) ---

int __fastcall FUN_005f8f50(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return iVar1;
  }
  return (*(int *)(param_1 + 8) - iVar1) / 0x14;
}



// --- FUN_005f8f70 @ 005f8f70 (53 bytes) ---

int * __thiscall FUN_005f8f70(int *param_1,int param_2)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if ((*(uint *)(*param_1 + 8) < (uint)(param_1[1] + param_2)) ||
     ((uint)(param_1[1] + param_2) < *(uint *)(*param_1 + 4))) {
    FUN_004dd294();
  }
  param_1[1] = param_1[1] + param_2;
  return param_1;
}



// --- FUN_005f8fb0 @ 005f8fb0 (88 bytes) ---

void FUN_005f8fb0(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x14) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x14);
  return;
}



// --- FUN_005f9010 @ 005f9010 (87 bytes) ---

void __thiscall FUN_005f9010(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_2[1];
  if (param_2 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_005f9070 @ 005f9070 (29 bytes) ---

void FUN_005f9070(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x2d);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x2d);
  }
  return;
}



// --- FUN_005f9090 @ 005f9090 (28 bytes) ---

void FUN_005f9090(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x2d);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x2d);
  }
  return;
}



// --- FUN_005f90b0 @ 005f90b0 (90 bytes) ---

void FUN_005f90b0(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x28) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x28);
  return;
}



// --- FUN_005f9110 @ 005f9110 (84 bytes) ---

void FUN_005f9110(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x10) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 << 4);
  return;
}



// --- FUN_005f9170 @ 005f9170 (108 bytes) ---

void FUN_005f9170(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      param_3[6] = param_1[6];
      param_3[7] = param_1[7];
      param_3[8] = param_1[8];
      param_3[9] = param_1[9];
      param_1 = param_1 + 10;
      param_3 = param_3 + 10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_005f91e0 @ 005f91e0 (45 bytes) ---

void __thiscall FUN_005f91e0(int param_1,float param_2)

{
  *(float *)(*(int *)(param_1 + 8) + 0x60) = ABS(param_2);
  if (*(int *)(param_1 + 0x28) != 0) {
    *(float *)(*(int *)(*(int *)(param_1 + 0x28) + 0x1c) + 0x60) = ABS(1.0 / param_2);
    return;
  }
  return;
}



// --- FUN_005f9210 @ 005f9210 (32 bytes) ---

void __thiscall FUN_005f9210(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x54) = *param_2;
  *(undefined4 *)(iVar1 + 0x58) = param_2[1];
  *(undefined4 *)(iVar1 + 0x5c) = param_2[2];
  return;
}



// --- FUN_005f9230 @ 005f9230 (175 bytes) ---

undefined4 FUN_005f9230(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e868;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150(param_1);
  local_8 = 0;
  uVar5 = (**(code **)(*(int *)*DAT_00d76568 + 0x5c))(&local_14);
  iVar4 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar3 = *(undefined2 *)(local_14 + -2);
    piVar1 = (int *)(local_14 + -8);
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
    ExceptionList = local_10;
    return uVar5;
  }
  ExceptionList = local_10;
  return uVar5;
}



// --- FUN_005f92e0 @ 005f92e0 (63 bytes) ---

int __thiscall FUN_005f92e0(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x14) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 0x14;
}



// --- FUN_005f9320 @ 005f9320 (42 bytes) ---

int __thiscall FUN_005f9320(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2;
}



// --- FUN_005f9350 @ 005f9350 (63 bytes) ---

int __thiscall FUN_005f9350(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x28) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 0x28;
}



// --- FUN_005f9390 @ 005f9390 (60 bytes) ---

int __thiscall FUN_005f9390(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 8) == iVar1) {
    if (iVar1 == 0) {
      iVar1 = 0x10;
    }
    else {
      iVar1 = iVar1 * 2;
    }
    FUN_00615080(iVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4) = param_2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(int *)(param_1 + 8) + -1;
}



// --- FUN_005f93d0 @ 005f93d0 (22 bytes) ---

undefined4 __thiscall FUN_005f93d0(undefined4 param_1,undefined4 param_2)

{
  FUN_005f8e90(param_2);
  return param_1;
}



// --- FUN_005f93f0 @ 005f93f0 (124 bytes) ---

undefined4 * FUN_005f93f0(uint param_1)

{
  int *piVar1;
  
  if (*(int *)(DAT_00d7c554 + 0xb0) != 0) {
    if (param_1 < (uint)((*(int *)(DAT_00d7c554 + 0xb4) - *(int *)(DAT_00d7c554 + 0xb0)) / 0xc)) {
      piVar1 = (int *)(DAT_00d7c554 + 0xb0);
      if ((*(int *)(DAT_00d7c554 + 0xb0) == 0) ||
         ((uint)((*(int *)(DAT_00d7c554 + 0xb4) - *(int *)(DAT_00d7c554 + 0xb0)) / 0xc) <= param_1))
      {
        FUN_004dd294();
      }
      return (undefined4 *)(*piVar1 + param_1 * 0xc);
    }
  }
  return &DAT_00d6f92c;
}



// --- FUN_005f9470 @ 005f9470 (131 bytes) ---

void __fastcall FUN_005f9470(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8248;
  local_10 = ExceptionList;
  uVar4 = 0;
  ExceptionList = &local_10;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 4) + (uint)uVar4 * 4);
      piVar2 = (int *)*piVar1;
      local_8 = 0;
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar3 = piVar2[1] + -1;
        piVar2[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *piVar1 = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 10));
  }
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_005f9500 @ 005f9500 (39 bytes) ---

int __thiscall FUN_005f9500(int *param_1,int *param_2)

{
  if ((*param_1 == 0) || (*param_1 != *param_2)) {
    FUN_004dd294();
  }
  return param_1[1] - param_2[1] >> 1;
}



// --- FUN_005f9530 @ 005f9530 (53 bytes) ---

int * __thiscall FUN_005f9530(int *param_1,uint param_2,int param_3)

{
  *param_1 = 0;
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 4))) || (*(uint *)(param_3 + 8) < param_2))
  {
    FUN_004dd294();
  }
  *param_1 = param_3;
  param_1[1] = param_2;
  return param_1;
}



// --- FUN_005f9570 @ 005f9570 (39 bytes) ---

int FUN_005f9570(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  
  _DstSize = param_2 - (int)param_1;
  if (0 < (int)_DstSize) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return _DstSize + (int)param_3;
}



// --- FUN_005f95a0 @ 005f95a0 (37 bytes) ---

int FUN_005f95a0(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  
  _DstSize = param_2 - (int)param_1;
  if (_DstSize != 0) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return _DstSize + (int)param_3;
}



// --- FUN_005f95d0 @ 005f95d0 (42 bytes) ---

void * FUN_005f95d0(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 1;
  _DstSize = iVar1 * 2;
  if (iVar1 != 0) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// --- FUN_005f9600 @ 005f9600 (194 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005f9600(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = param_1[2];
  fVar1 = *param_2 - *(float *)(iVar4 + 0x54);
  fVar2 = param_2[1] - *(float *)(iVar4 + 0x58);
  fVar3 = param_2[2] - *(float *)(iVar4 + 0x5c);
  if ((((NAN(DAT_00d6f920) || NAN(fVar1)) == (DAT_00d6f920 == fVar1)) ||
      ((NAN(DAT_00d6f924) || NAN(fVar2)) == (DAT_00d6f924 == fVar2))) ||
     ((NAN(DAT_00d6f928) || NAN(fVar3)) == (DAT_00d6f928 == fVar3))) {
    FUN_0040b670();
    fVar5 = (float10)fpatan((float10)fVar2,(float10)fVar1);
    fVar5 = (float10)_DAT_00c8b548 - (fVar5 + (float10)_DAT_00c8b544);
    iVar4 = __isnan((double)fVar5);
    if ((iVar4 == 0) && (iVar4 = FUN_004f6309((double)(float)fVar5), iVar4 != 0)) {
      (**(code **)(*param_1 + 0x1c))();
    }
  }
  return;
}



// --- FUN_005f96d0 @ 005f96d0 (34 bytes) ---

int __thiscall FUN_005f96d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x38))(param_2);
  if (0xf < *(uint *)(iVar1 + 0x18)) {
    return *(int *)(iVar1 + 4);
  }
  return iVar1 + 4;
}



// --- FUN_005f9700 @ 005f9700 (81 bytes) ---

int FUN_005f9700(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_005f9170(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x14) * 0x14;
}



// --- FUN_005f9760 @ 005f9760 (31 bytes) ---

void FUN_005f9760(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_005f9780 @ 005f9780 (38 bytes) ---

void * FUN_005f9780(void *param_1,int param_2,int param_3)

{
  rsize_t _DstSize;
  
  _DstSize = param_2 - (int)param_1;
  if (0 < (int)_DstSize) {
    _memmove_s((void *)(param_3 - _DstSize),_DstSize,param_1,_DstSize);
  }
  return (void *)(param_3 - _DstSize);
}



// --- FUN_005f97b0 @ 005f97b0 (62 bytes) ---

void FUN_005f97b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[2] = param_3;
    puVar1[1] = param_2;
    puVar1[3] = *param_4;
    puVar1[4] = param_4[1];
    *(undefined1 *)(puVar1 + 5) = param_5;
    *(undefined1 *)((int)puVar1 + 0x15) = 0;
  }
  return;
}



// --- FUN_005f97f0 @ 005f97f0 (46 bytes) ---

void * FUN_005f97f0(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 1;
  _DstSize = iVar1 * 2;
  if (0 < iVar1) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// --- FUN_005f9820 @ 005f9820 (51 bytes) ---

void * FUN_005f9820(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (0 < iVar1) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// --- FUN_005f9860 @ 005f9860 (43 bytes) ---

void * FUN_005f9860(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 1;
  _Dst = (void *)(param_3 + iVar1 * -2);
  if (0 < iVar1) {
    _memmove_s(_Dst,iVar1 * 2,param_1,iVar1 * 2);
  }
  return _Dst;
}



// --- FUN_005f9890 @ 005f9890 (33 bytes) ---

void FUN_005f9890(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_005f98c0 @ 005f98c0 (112 bytes) ---

void FUN_005f98c0(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  if (param_1 != param_2) {
    do {
      if (param_3 != (undefined2 *)0x0) {
        *param_3 = *param_1;
        param_3[1] = param_1[1];
        param_3[2] = param_1[2];
        param_3[3] = param_1[3];
        param_3[4] = param_1[4];
        param_3[5] = param_1[5];
        param_3[6] = param_1[6];
        param_3[7] = param_1[7];
        param_3[8] = param_1[8];
        param_3[9] = param_1[9];
      }
      param_1 = param_1 + 10;
      param_3 = param_3 + 10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_005f9930 @ 005f9930 (45 bytes) ---

void __fastcall FUN_005f9930(undefined4 *param_1)

{
  *param_1 = 0;
  if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[2]);
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// --- FUN_005f9960 @ 005f9960 (85 bytes) ---

void __thiscall
FUN_005f9960(int param_1,int *param_2,int param_3,void *param_4,int param_5,void *param_6)

{
  rsize_t _DstSize;
  int iVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    iVar1 = *(int *)(param_1 + 8) - (int)param_6 >> 1;
    _DstSize = iVar1 * 2;
    if (0 < iVar1) {
      _memmove_s(param_4,_DstSize,param_6,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)param_4);
  }
  param_2[1] = (int)param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_005f99c0 @ 005f99c0 (80 bytes) ---

void __thiscall
FUN_005f99c0(int param_1,int *param_2,int param_3,void *param_4,int param_5,void *param_6)

{
  rsize_t _DstSize;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    _DstSize = *(int *)(param_1 + 8) - (int)param_6;
    if (0 < (int)_DstSize) {
      _memmove_s(param_4,_DstSize,param_6,_DstSize);
    }
    *(rsize_t *)(param_1 + 8) = _DstSize + (int)param_4;
  }
  param_2[1] = (int)param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_005f9a10 @ 005f9a10 (50 bytes) ---

int * __thiscall FUN_005f9a10(int *param_1,int *param_2)

{
  *param_1 = 0;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  if (*param_2 == 0) {
    FUN_004dd294();
  }
  *param_1 = *param_2;
  return param_1;
}



// --- FUN_005f9a50 @ 005f9a50 (146 bytes) ---

undefined4 * __thiscall FUN_005f9a50(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8260;
  local_10 = ExceptionList;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x15) == '\0') {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)
             FUN_005f97b0(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 5));
    if (*(char *)((int)local_18 + 0x15) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_005f9a50(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_005f9a50(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



