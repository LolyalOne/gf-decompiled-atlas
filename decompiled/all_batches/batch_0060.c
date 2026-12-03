// === GrandFantasia.exe FULL DECOMPILE batch_0060.c (funcs 2361..2400 / 52225) ===

// --- FUN_0046a070 @ 0046a070 (712 bytes) ---

undefined4 FUN_0046a070(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = param_2 & 0x7fffffff;
  if (10 < uVar1) {
    return 0;
  }
  uVar2 = 1;
  if (param_2 == 0x8000000a) {
    *(undefined1 *)(param_1 + 0x2c) = 1;
  }
  if ((&DAT_00d6fb14)[uVar1] != 0) goto LAB_0046a331;
  switch(param_2) {
  case 0x80000001:
    local_24 = 0;
    local_20 = 0;
    local_1c = 0x3f800000;
    local_14 = 0x3f800000;
    local_10 = 0x3f800000;
    local_c = 0;
    break;
  case 0x80000002:
    local_2c = 0;
    goto LAB_0046a14a;
  case 0x80000003:
    local_34 = 0;
    local_30 = 0x3f800000;
    local_2c = 0x3f800000;
    goto LAB_0046a182;
  case 0x80000004:
    local_34 = 0x3f800000;
    local_30 = 0;
    local_2c = 0;
LAB_0046a182:
    local_1c = local_2c;
    local_20 = local_30;
    local_24 = local_34;
    local_34 = 0x3f800000;
    local_30 = 0x3f800000;
    local_2c = 0;
    goto LAB_0046a2f5;
  default:
    local_24 = 0x3f800000;
    local_20 = 0;
    local_1c = 0x3f800000;
    local_34 = 0x3f800000;
    local_2c = 0x3f800000;
    local_30 = 0;
    goto LAB_0046a2f5;
  case 0x80000006:
  case 0x8000000a:
    local_24 = 0;
    local_1c = 0x3f800000;
    local_34 = 0;
    local_20 = 0x3f800000;
    local_30 = 0x3f800000;
    local_2c = 0x3f800000;
LAB_0046a2f5:
    local_10 = local_30;
    local_14 = local_34;
LAB_0046a307:
    local_c = local_2c;
    break;
  case 0x80000007:
    local_24 = 0;
    local_20 = 0x3f800000;
    local_1c = 0;
    local_14 = 0x3f800000;
    local_c = 0;
    local_10 = 0x3f800000;
    uVar2 = 6;
    break;
  case 0x80000008:
    local_2c = 0x3f800000;
LAB_0046a14a:
    local_24 = 0;
    local_1c = 0;
    local_20 = 0x3f800000;
    local_14 = 0x3f800000;
    local_10 = 0;
    local_c = local_2c;
    uVar2 = 6;
    break;
  case 0x80000009:
    local_24 = 0;
    local_20 = 0x3f800000;
    local_1c = 0;
    local_2c = 0x3f800000;
    local_10 = 0x3f800000;
    local_14 = 0;
    uVar2 = 6;
    goto LAB_0046a307;
  }
  local_18 = 0x3f800000;
  local_8 = 0x3f800000;
  uVar2 = FUN_00469d90(&local_24,&local_14,&DAT_00d6fb40,uVar2);
  FUN_0045c950(uVar2);
LAB_0046a331:
  return (&DAT_00d6fb14)[uVar1];
}



// --- FUN_0046a360 @ 0046a360 (45 bytes) ---

undefined4 FUN_0046a360(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (-1 < param_2) {
    return 0;
  }
  if (PTR_FUN_00d384a8 == (undefined *)0x0) {
    PTR_FUN_00d384a8 = FUN_0046a070;
  }
  uVar1 = (*(code *)PTR_FUN_00d384a8)(param_1,param_2);
  return uVar1;
}



// --- FUN_0046a390 @ 0046a390 (79 bytes) ---

void FUN_0046a390(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045b440(param_1);
  param_1 = FUN_0045f240(DAT_00d6faec);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0046a3e0 @ 0046a3e0 (113 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0046a3e0(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6faf4);
  _DAT_00d6fb0c = GetCurrentThreadId();
  _DAT_00d6fb10 = _DAT_00d6fb10 + 1;
  if (DAT_00d6fae0 == 0) {
    DAT_00d6fae0 = param_1;
  }
  if (DAT_00d6fae4 == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  else {
    *(int *)(DAT_00d6fae4 + 0x34) = param_1;
    *(int *)(param_1 + 0x30) = DAT_00d6fae4;
  }
  DAT_00d6fae4 = param_1;
  *(undefined4 *)(param_1 + 0x34) = 0;
  _DAT_00d6fb10 = _DAT_00d6fb10 + -1;
  if (_DAT_00d6fb10 == 0) {
    _DAT_00d6fb0c = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6faf4);
  return;
}



// --- FUN_0046a460 @ 0046a460 (126 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0046a460(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6faf4);
  _DAT_00d6fb0c = GetCurrentThreadId();
  _DAT_00d6fb10 = _DAT_00d6fb10 + 1;
  if (DAT_00d6fae0 == param_1) {
    DAT_00d6fae0 = *(int *)(param_1 + 0x34);
  }
  if (DAT_00d6fae4 == param_1) {
    DAT_00d6fae4 = *(int *)(param_1 + 0x30);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x34) = *(undefined4 *)(param_1 + 0x34);
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x30) = *(undefined4 *)(param_1 + 0x30);
  }
  _DAT_00d6fb10 = _DAT_00d6fb10 + -1;
  if (_DAT_00d6fb10 == 0) {
    _DAT_00d6fb0c = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6faf4);
  return;
}



// --- FUN_0046a4e0 @ 0046a4e0 (64 bytes) ---

undefined1 __fastcall FUN_0046a4e0(int *param_1)

{
  char cVar1;
  
  if (DAT_00d6fcd8 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_00d6fcd8 + 0x100))(param_1);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  if (((DAT_00d384ae != '\0') && (param_1[10] != 0)) && ((char)param_1[0x12] != '\0')) {
    (**(code **)(*param_1 + 0x54))();
  }
  return 1;
}



// --- FUN_0046a580 @ 0046a580 (38 bytes) ---

void __fastcall FUN_0046a580(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}



// --- FUN_0046a5b0 @ 0046a5b0 (152 bytes) ---

void __thiscall FUN_0046a5b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00469bd0(param_2);
  iVar2 = FUN_00456460();
  if (iVar2 != 0) {
    if ((*(uint *)(param_2 + 0x14) < 0x14020004) || (*(char *)(param_1 + 0x4a) == '\0')) {
      uVar3 = FUN_00456430();
      FUN_0045c950(uVar3);
      piVar1 = *(int **)(param_1 + 0x40);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *(undefined4 *)(param_1 + 0x40) = 0;
      }
    }
    else {
      uVar3 = FUN_00456430();
      FUN_0045c950(uVar3);
      piVar1 = *(int **)(param_1 + 0x44);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *(undefined4 *)(param_1 + 0x44) = 0;
        return;
      }
    }
  }
  return;
}



// --- FUN_0046a6b0 @ 0046a6b0 (75 bytes) ---

undefined1 __thiscall FUN_0046a6b0(int param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  
  cVar1 = FUN_0046cc00(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  (**(code **)(*param_2 + 0x20))(param_1 + 0x38);
  piVar3 = *(int **)(param_1 + 0x40);
  if ((piVar3 == (int *)0x0) && (piVar3 = *(int **)(param_1 + 0x44), piVar3 == (int *)0x0)) {
    return 1;
  }
  uVar2 = (**(code **)(*piVar3 + 0x18))(param_2);
  return uVar2;
}



// --- FUN_0046a700 @ 0046a700 (184 bytes) ---

uint __thiscall FUN_0046a700(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined3 uVar3;
  
  uVar2 = FUN_00469be0(param_2);
  if (((char)uVar2 == '\0') ||
     (uVar2 = *(uint *)(param_1 + 0x38), uVar2 != *(uint *)(param_2 + 0x38))) goto LAB_0046a7b0;
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 == (int *)0x0) {
LAB_0046a735:
    if (*(int *)(param_2 + 0x44) != 0) goto LAB_0046a7b0;
    if (piVar1 != (int *)0x0) goto LAB_0046a73f;
  }
  else {
    if (*(int *)(param_2 + 0x44) == 0) goto LAB_0046a7b0;
    if (piVar1 == (int *)0x0) goto LAB_0046a735;
LAB_0046a73f:
    uVar2 = (**(code **)(*piVar1 + 0x20))(*(undefined4 *)(param_2 + 0x44));
    if ((char)uVar2 == '\0') goto LAB_0046a7b0;
  }
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 == (int *)0x0) {
LAB_0046a75f:
    if (*(int *)(param_2 + 0x40) != 0) goto LAB_0046a7b0;
    if (piVar1 != (int *)0x0) goto LAB_0046a769;
  }
  else {
    if (*(int *)(param_2 + 0x40) == 0) goto LAB_0046a7b0;
    if (piVar1 == (int *)0x0) goto LAB_0046a75f;
LAB_0046a769:
    uVar2 = (**(code **)(*piVar1 + 0x20))(*(undefined4 *)(param_2 + 0x40));
    if ((char)uVar2 == '\0') goto LAB_0046a7b0;
  }
  if ((((*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c)) &&
       (*(int *)(param_1 + 0x24) == *(int *)(param_2 + 0x24))) &&
      (uVar2 = *(uint *)(param_1 + 0x20), uVar2 == *(uint *)(param_2 + 0x20))) &&
     ((*(char *)(param_1 + 0x48) == *(char *)(param_2 + 0x48) &&
      (*(char *)(param_1 + 0x49) == *(char *)(param_2 + 0x49))))) {
    uVar3 = (undefined3)(uVar2 >> 8);
    uVar2 = CONCAT31(uVar3,*(char *)(param_1 + 0x4a));
    if (*(char *)(param_1 + 0x4a) == *(char *)(param_2 + 0x4a)) {
      return CONCAT31(uVar3,1);
    }
  }
LAB_0046a7b0:
  return uVar2 & 0xffffff00;
}



// --- FUN_0046a7d0 @ 0046a7d0 (84 bytes) ---

undefined4 * __fastcall FUN_0046a7d0(undefined4 *param_1)

{
  FUN_0045ab60();
  *param_1 = &PTR_FUN_00c4b5c8;
  param_1[7] = 6;
  param_1[8] = 3;
  param_1[9] = 2;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  FUN_0046a3e0();
  *param_1 = &PTR_FUN_00c4b618;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  *(undefined1 *)((int)param_1 + 0x4a) = 0;
  *(undefined1 *)(param_1 + 0x12) = 1;
  return param_1;
}



// --- FUN_0046a840 @ 0046a840 (277 bytes) ---

void __fastcall FUN_0046a840(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00c4b618;
  piVar3 = (int *)param_1[0x11];
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    param_1[0x11] = 0;
  }
  piVar3 = (int *)param_1[0x10];
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    param_1[0x10] = 0;
  }
  piVar3 = (int *)param_1[0x11];
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = (int *)param_1[0x10];
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  iVar4 = param_1[0xf];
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
  iVar4 = param_1[0xe];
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
  *param_1 = &PTR_FUN_00c4b5c8;
  if ((undefined4 *)param_1[10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[10])(1);
  }
  FUN_0046a460();
  FUN_0045aba0();
  return;
}



// --- FUN_0046a960 @ 0046a960 (193 bytes) ---

int * FUN_0046a960(undefined4 param_1,int *param_2,undefined1 param_3,undefined1 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char local_108 [260];
  
  iVar2 = FUN_004d95b0(0x4c);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0046a7d0();
  }
  piVar3[7] = *param_2;
  piVar3[8] = param_2[1];
  piVar3[9] = param_2[2];
  *(undefined1 *)((int)piVar3 + 0x49) = param_3;
  *(undefined1 *)((int)piVar3 + 0x4a) = param_4;
  FUN_00413100(param_1);
  _strcpy_s(local_108,0x104,(char *)piVar3[0xe]);
  FUN_004d9cc0(local_108);
  FUN_00413170(local_108);
  FUN_00471370(piVar3 + 0xe,piVar3 + 0xf);
  if (DAT_00d384ac != '\0') {
    cVar1 = (**(code **)(*piVar3 + 0x58))();
    if (cVar1 == '\0') {
      (**(code **)*piVar3)(1);
      return (int *)0x0;
    }
  }
  return piVar3;
}



// --- FUN_0046aa30 @ 0046aa30 (153 bytes) ---

int * FUN_0046aa30(int *param_1,int *param_2,undefined1 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = FUN_004d95b0(0x4c);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0046a7d0();
  }
  piVar4[7] = *param_2;
  piVar4[8] = param_2[1];
  piVar4[9] = param_2[2];
  piVar1 = (int *)piVar4[0x11];
  if (piVar1 != param_1) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar4[0x11] = (int)param_1;
    if (param_1 != (int *)0x0) {
      LOCK();
      param_1[1] = param_1[1] + 1;
      UNLOCK();
    }
  }
  *(undefined1 *)(piVar4 + 0x12) = param_3;
  if (DAT_00d384ac != '\0') {
    cVar2 = (**(code **)(*piVar4 + 0x58))();
    if (cVar2 == '\0') {
      (**(code **)*piVar4)(1);
      return (int *)0x0;
    }
  }
  return piVar4;
}



// --- FUN_0046aad0 @ 0046aad0 (129 bytes) ---

void __fastcall FUN_0046aad0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_8;
  
  if (((param_1[0xe] != 0) && (param_1[0x11] == 0)) && (param_1[0x10] == 0)) {
    local_8 = param_1;
    piVar3 = (int *)FUN_00470dc0();
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(param_1[0xf],param_1[0x11]);
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
    piVar1 = (int *)param_1[0x11];
    local_8 = piVar3;
    if ((piVar1 == (int *)0x0) || (piVar3 != piVar1)) {
      FUN_0047b4c0(&local_8);
    }
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
  }
  return;
}



// --- FUN_0046ab80 @ 0046ab80 (724 bytes) ---

void __thiscall FUN_0046ab80(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined1 local_118 [263];
  char local_11;
  int local_10;
  int local_c;
  char local_5;
  
  piVar2 = param_2;
  FUN_00469bc0(param_2);
  LOCK();
  param_1[1] = param_1[1] + 1;
  UNLOCK();
  iVar5 = piVar2[0x62];
  param_2 = (int *)((uint)param_2 & 0xffffff);
  local_c = 1;
  iVar4 = (**(code **)(iVar5 + 8))(iVar5,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar4;
  piVar1 = param_1 + 0xe;
  if ((uint)piVar2[5] < 0x14010001) {
    FUN_004579a0(piVar1);
  }
  else {
    FUN_00457930(piVar1);
  }
  FUN_00457270(1);
  FUN_00457120();
  if (*piVar1 != 0) {
    FUN_00471370(piVar1,param_1 + 0xf);
  }
  iVar5 = param_1[0xf];
  if (param_2._3_1_ == '\0') {
    if (iVar5 != 0) {
      iVar5 = FUN_00456b50(iVar5,param_1);
      if (iVar5 == 0) {
        FUN_00456b30(param_1[0xf],param_1);
      }
      else {
        (**(code **)(*piVar2 + 0x28))(iVar5);
      }
    }
  }
  else {
    piVar1 = (int *)piVar2[0x49];
    FUN_004dadf0(iVar5);
    (**(code **)(*piVar1 + 4))();
    local_c = 0;
    do {
      cVar3 = (**(code **)(*piVar1 + 8))(local_118,0x104);
      if (cVar3 == '\0') {
        if (local_c == 0) {
          (**(code **)(*piVar1 + 4))();
          cVar3 = (**(code **)(*piVar1 + 8))(local_118,0x104);
          goto joined_r0x0046acac;
        }
        break;
      }
      local_c = FUN_00456b50(local_118,param_1);
    } while (local_c == 0);
    FUN_00413170(local_118);
    (**(code **)(*piVar2 + 0x28))(local_c);
  }
LAB_0046ad1f:
  iVar5 = piVar2[0x62];
  local_c = 4;
  iVar4 = (**(code **)(iVar5 + 8))(iVar5,&local_10,4,&local_c,1);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar4;
  param_1[7] = local_10;
  iVar5 = piVar2[0x62];
  local_10 = 4;
  iVar4 = (**(code **)(iVar5 + 8))(iVar5,&local_c,4,&local_10,1);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar4;
  param_1[9] = local_c;
  iVar5 = piVar2[0x62];
  local_10 = 4;
  iVar4 = (**(code **)(iVar5 + 8))(iVar5,&local_c,4,&local_10,1);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar4;
  param_1[8] = local_c;
  iVar5 = piVar2[0x62];
  local_10 = 1;
  iVar4 = (**(code **)(iVar5 + 8))(iVar5,&local_11,1,&local_10,1);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar4;
  *(bool *)(param_1 + 0x12) = local_11 != '\0';
  if (0xa010066 < (uint)piVar2[5]) {
    iVar5 = piVar2[0x62];
    local_10 = 1;
    iVar4 = (**(code **)(iVar5 + 8))(iVar5,&local_5,1,&local_10,1);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar4;
    *(bool *)((int)param_1 + 0x49) = local_5 != '\0';
  }
  if (0x14020003 < (uint)piVar2[5]) {
    iVar5 = piVar2[0x62];
    local_10 = 1;
    iVar4 = (**(code **)(iVar5 + 8))(iVar5,&local_5,1,&local_10,1);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar4;
    *(bool *)((int)param_1 + 0x4a) = local_5 != '\0';
  }
  LOCK();
  iVar5 = param_1[1] + -1;
  param_1[1] = iVar5;
  UNLOCK();
  if (iVar5 == 0) {
    (**(code **)(*param_1 + 4))();
  }
  return;
joined_r0x0046acac:
  if (cVar3 == '\0') goto LAB_0046ad1f;
  cVar3 = FUN_004da220(local_118,0);
  if (cVar3 != '\0') {
    FUN_00413170(local_118);
    FUN_00456b30(param_1[0xf],param_1);
    goto LAB_0046ad1f;
  }
  cVar3 = (**(code **)(*piVar1 + 8))(local_118,0x104);
  goto joined_r0x0046acac;
}



// --- FUN_0046ae60 @ 0046ae60 (355 bytes) ---

void __thiscall FUN_0046ae60(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  piVar2 = param_2;
  FUN_0046cc10(param_2);
  if ((*(int *)(param_1 + 0x40) != 0) ||
     (param_2 = (int *)CONCAT13(1,param_2._0_3_), *(int *)(param_1 + 0x44) != 0)) {
    param_2 = (int *)((uint)param_2 & 0xffffff);
  }
  iVar1 = piVar2[99];
  local_c = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_004569c0(param_1 + 0x38);
  if (*(char *)(param_1 + 0x4a) == '\0') {
    uVar5 = *(undefined4 *)(param_1 + 0x44);
    pcVar4 = *(code **)(*piVar2 + 0x30);
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x40);
    pcVar4 = *(code **)(*piVar2 + 0x30);
  }
  (*pcVar4)(uVar5);
  iVar1 = piVar2[99];
  local_c = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  local_c = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x24,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  local_c = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  local_5 = *(undefined1 *)(param_1 + 0x48);
  iVar1 = piVar2[99];
  local_c = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_5,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  local_6 = *(undefined1 *)(param_1 + 0x49);
  iVar1 = piVar2[99];
  local_c = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_6,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  local_7 = *(undefined1 *)(param_1 + 0x4a);
  iVar1 = piVar2[99];
  local_c = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_7,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0046afd0 @ 0046afd0 (65 bytes) ---

undefined4 * __thiscall FUN_0046afd0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4b5c8;
  if ((undefined4 *)param_1[10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[10])(1);
  }
  FUN_0046a460();
  FUN_0045aba0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x38);
  }
  return param_1;
}



// --- FUN_0046b020 @ 0046b020 (35 bytes) ---

undefined4 __thiscall FUN_0046b020(undefined4 param_1,byte param_2)

{
  FUN_0046a840();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x4c);
  }
  return param_1;
}



// --- FUN_0046b050 @ 0046b050 (79 bytes) ---

void FUN_0046b050(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0046a390(param_1);
  param_1 = FUN_0045f240(DAT_00d6fb84);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0046b900 @ 0046b900 (21 bytes) ---

bool FUN_0046b900(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00462260(param_1);
  return cVar1 != '\0';
}



// --- FUN_0046b930 @ 0046b930 (78 bytes) ---

undefined4 * FUN_0046b930(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00462290();
    *puVar1 = &PTR_FUN_00c4bab0;
    FUN_00462310(puVar1,param_1);
    return puVar1;
  }
  FUN_00462310(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0046b9b0 @ 0046b9b0 (41 bytes) ---

undefined4 * __thiscall FUN_0046b9b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4bab0;
  FUN_004622c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_0046b9e0 @ 0046b9e0 (79 bytes) ---

void FUN_0046b9e0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004623a0(param_1);
  param_1 = FUN_0045f240(DAT_00d6fb94);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0046ba30 @ 0046ba30 (77 bytes) ---

void __fastcall FUN_0046ba30(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_38 [52];
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x30);
  }
  else {
    puVar2 = (undefined4 *)FUN_00469860(local_38,param_1 + 0x30);
  }
  piVar1 = *(int **)(param_1 + 0xa8);
  puVar4 = (undefined4 *)(param_1 + 100);
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))();
  }
  return;
}



// --- FUN_0046ba80 @ 0046ba80 (165 bytes) ---

undefined4 * __thiscall FUN_0046ba80(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  piVar4 = param_1 + 2;
  *param_1 = &PTR_FUN_00c4bb00;
  *piVar4 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  iVar3 = param_2 - (int)param_1;
  param_2 = 0xc;
  do {
    piVar1 = (int *)*piVar4;
    if (piVar1 != *(int **)(iVar3 + (int)piVar4)) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      iVar2 = *(int *)(iVar3 + (int)piVar4);
      *piVar4 = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
    }
    piVar4 = piVar4 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return param_1;
}



// --- FUN_0046bb30 @ 0046bb30 (75 bytes) ---

void __fastcall FUN_0046bb30(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_00c4bb00;
  puVar4 = param_1 + 0xe;
  iVar3 = 0xb;
  do {
    piVar1 = (int *)puVar4[-1];
    puVar4 = puVar4 + -1;
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_0046bb80 @ 0046bb80 (35 bytes) ---

undefined4 __thiscall FUN_0046bb80(undefined4 param_1,byte param_2)

{
  FUN_0046bb30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x38);
  }
  return param_1;
}



// --- FUN_0046bbb0 @ 0046bbb0 (668 bytes) ---

int * __fastcall FUN_0046bbb0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = DAT_00d70058;
  piVar3 = *(int **)(param_1 + 8);
  piVar4 = DAT_00d70058;
  if (piVar3 != DAT_00d70058) {
    if (piVar3 != (int *)0x0) {
      piVar4 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 8) = piVar5;
    if (piVar5 != (int *)0x0) {
      piVar5 = piVar5 + 1;
      LOCK();
      piVar4 = (int *)*piVar5;
      *piVar5 = *piVar5 + 1;
      UNLOCK();
    }
  }
  piVar5 = DAT_00d70004;
  piVar3 = *(int **)(param_1 + 0xc);
  if (piVar3 != DAT_00d70004) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar4 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0xc) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = DAT_00d6fff0;
  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar3 != DAT_00d6fff0) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar4 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x10) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = DAT_00d6fa28;
  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar3 != DAT_00d6fa28) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar4 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x14) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = DAT_00d6ff70;
  piVar3 = *(int **)(param_1 + 0x18);
  if (piVar3 != DAT_00d6ff70) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar4 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x18) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = DAT_00d6ff44;
  piVar3 = *(int **)(param_1 + 0x1c);
  if (piVar3 != DAT_00d6ff44) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar4 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x1c) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = DAT_00d6ff20;
  piVar3 = *(int **)(param_1 + 0x20);
  if (piVar3 != DAT_00d6ff20) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar4 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x20) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = DAT_00d6ff0c;
  piVar3 = *(int **)(param_1 + 0x24);
  if (piVar3 != DAT_00d6ff0c) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar4 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x24) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = DAT_00d6f9c4;
  piVar3 = *(int **)(param_1 + 0x28);
  if (piVar3 != DAT_00d6f9c4) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar4 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x28) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = DAT_00d6fec0;
  piVar3 = *(int **)(param_1 + 0x2c);
  if (piVar3 != DAT_00d6fec0) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar4 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x2c) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = DAT_00d6feb4;
  piVar3 = *(int **)(param_1 + 0x30);
  if (piVar3 != DAT_00d6feb4) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar4 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x30) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = DAT_00d6fea8;
  piVar3 = *(int **)(param_1 + 0x34);
  if (piVar3 != DAT_00d6fea8) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar4 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0x34) = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  return piVar4;
}



// --- FUN_0046be50 @ 0046be50 (81 bytes) ---

undefined4 * __fastcall FUN_0046be50(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c4bb00;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_0046bbb0();
  return param_1;
}



// --- FUN_0046beb0 @ 0046beb0 (95 bytes) ---

undefined4 __thiscall FUN_0046beb0(float *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830();
  FUN_00413c30(uVar3,pcVar2 + (0x41 - (int)(param_2 + 1)),"%s = (%g, %g, %g) , %g",param_2,
               (double)*param_1,(double)param_1[1],(double)param_1[2],(double)param_1[3]);
  return uVar3;
}



// --- FUN_0046bf10 @ 0046bf10 (77 bytes) ---

void FUN_0046bf10(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != (int *)0x0) {
    iVar2 = FUN_004d95b0(8);
    *param_2 = iVar2;
    *(int *)(iVar2 + 4) = param_1[1];
    iVar2 = *param_1;
    puVar1 = (undefined4 *)*param_2;
    while (iVar2 != 0) {
      puVar3 = (undefined4 *)FUN_004d95b0(8);
      *puVar1 = puVar3;
      param_1 = (int *)*param_1;
      puVar3[1] = param_1[1];
      puVar1 = puVar3;
      iVar2 = *param_1;
    }
    *puVar1 = 0;
  }
  return;
}



// --- FUN_0046bf60 @ 0046bf60 (125 bytes) ---

int __fastcall FUN_0046bf60(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR__scalar_deleting_destructor__00c4a764;
  iVar2 = param_1[3];
  while (iVar2 != 0) {
    puVar1 = (undefined4 *)param_1[3];
    param_1[3] = *puVar1;
    FUN_004d9690(puVar1,8);
    iVar2 = param_1[3];
  }
  iVar2 = param_1[4];
  while (iVar2 != 0) {
    puVar1 = (undefined4 *)param_1[4];
    param_1[4] = *puVar1;
    FUN_004d9690(puVar1,8);
    iVar2 = param_1[4];
  }
  iVar2 = param_1[5];
  while (iVar2 != 0) {
    puVar1 = (undefined4 *)param_1[5];
    param_1[5] = *puVar1;
    FUN_004d9690(puVar1,8);
    iVar2 = param_1[5];
  }
  *param_1 = NiRefObject::vftable;
  LOCK();
  iVar2 = DAT_00d6f980;
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return iVar2;
}



// --- FUN_0046bfe0 @ 0046bfe0 (138 bytes) ---

undefined4 * __fastcall FUN_0046bfe0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = NiRefObject::vftable;
    puVar1[1] = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar1 = &PTR__scalar_deleting_destructor__00c4a764;
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
  }
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param_1 + 8);
  FUN_0046bf10(*(undefined4 *)(param_1 + 0xc),puVar1 + 3);
  FUN_0046bf10(*(undefined4 *)(param_1 + 0x10),puVar1 + 4);
  FUN_0046bf10(*(undefined4 *)(param_1 + 0x14),puVar1 + 5);
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
  return puVar1;
}



// --- FUN_0046c070 @ 0046c070 (124 bytes) ---

void FUN_0046c070(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar1 = *(int *)(param_2 + 0xb4);
  puVar2 = (undefined4 *)*param_1;
  if ((puVar2 == (undefined4 *)0x0) || (iVar1 < *(int *)(puVar2[1] + 0xb4))) {
    piVar5 = (int *)FUN_004d95b0(8);
    piVar5[1] = param_2;
    *piVar5 = *param_1;
    *param_1 = (int)piVar5;
    return;
  }
  if (iVar1 != *(int *)(puVar2[1] + 0xb4)) {
    for (puVar3 = (undefined4 *)*puVar2; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3
        ) {
      if (iVar1 <= *(int *)(puVar3[1] + 0xb4)) {
        if (iVar1 == *(int *)(puVar3[1] + 0xb4)) {
          return;
        }
        break;
      }
      puVar2 = puVar3;
    }
    puVar4 = (undefined4 *)FUN_004d95b0(8);
    puVar4[1] = param_2;
    *puVar4 = puVar3;
    *puVar2 = puVar4;
  }
  return;
}



// --- FUN_0046c0f0 @ 0046c0f0 (106 bytes) ---

void FUN_0046c0f0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_2 + 0xb4);
  piVar4 = (int *)*param_1;
  if ((piVar4 != (int *)0x0) && (*(int *)(piVar4[1] + 0xb4) <= iVar1)) {
    if (iVar1 == *(int *)(piVar4[1] + 0xb4)) {
      *param_1 = *piVar4;
      FUN_004d9690(piVar4,8);
      return;
    }
    piVar2 = (int *)*piVar4;
    if ((int *)*piVar4 != (int *)0x0) {
      while (piVar3 = piVar2, *(int *)(piVar3[1] + 0xb4) < iVar1) {
        piVar2 = (int *)*piVar3;
        piVar4 = piVar3;
        if ((int *)*piVar3 == (int *)0x0) {
          return;
        }
      }
      if (iVar1 == *(int *)(piVar3[1] + 0xb4)) {
        *piVar4 = *piVar3;
        FUN_004d9690(piVar3,8);
      }
    }
  }
  return;
}



// --- FUN_0046c160 @ 0046c160 (126 bytes) ---

void __thiscall FUN_0046c160(int param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(byte *)(param_2 + 0xb1) < 8) {
      FUN_0046c070(param_1 + 0xc,param_2);
      return;
    }
    switch(*(undefined4 *)(param_2 + 0x150)) {
    case 0:
      FUN_0046c070(param_1 + 0x10,param_2);
      *(undefined1 *)(param_1 + 8) = 1;
      return;
    case 1:
      FUN_0046c070(param_1 + 0x14,param_2);
      *(undefined1 *)(param_1 + 8) = 1;
      return;
    case 2:
      *(int *)(param_1 + 0x18) = param_2;
      *(undefined1 *)(param_1 + 8) = 1;
      return;
    case 3:
      *(int *)(param_1 + 0x1c) = param_2;
    }
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}



// --- FUN_0046c1f0 @ 0046c1f0 (165 bytes) ---

void __thiscall FUN_0046c1f0(int param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(byte *)(param_2 + 0xb1) < 8) {
      FUN_0046c0f0(param_1 + 0xc,param_2);
      return;
    }
    switch(*(undefined4 *)(param_2 + 0x150)) {
    case 0:
      FUN_0046c0f0(param_1 + 0x10,param_2);
      break;
    case 1:
      FUN_0046c0f0(param_1 + 0x14,param_2);
      break;
    case 2:
      if (param_2 == *(int *)(param_1 + 0x18)) {
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      break;
    case 3:
      if (param_2 == *(int *)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
    }
    if ((((*(int *)(param_1 + 0x10) == 0) && (*(int *)(param_1 + 0x14) == 0)) &&
        (*(int *)(param_1 + 0x18) == 0)) && (*(int *)(param_1 + 0x1c) == 0)) {
      *(undefined1 *)(param_1 + 8) = 0;
      return;
    }
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}



// --- FUN_0046c2b0 @ 0046c2b0 (16 bytes) ---

void __thiscall FUN_0046c2b0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xb0) = param_2;
  return;
}



// --- FUN_0046c2c0 @ 0046c2c0 (72 bytes) ---

void __thiscall FUN_0046c2c0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0045c3d0(param_2,param_3);
  *(undefined4 *)(param_2 + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(param_2 + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined1 *)(param_2 + 0xb0) = *(undefined1 *)(param_1 + 0xb0);
  *(undefined4 *)(param_2 + 0xc0) = 0;
  return;
}



