// === GrandFantasia.exe FULL DECOMPILE batch_0106.c (funcs 4201..4240 / 52225) ===

// --- FUN_004da230 @ 004da230 (43 bytes) ---

undefined1 FUN_004da230(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_8;
  
  FUN_004db210(param_1,param_2,0);
  FUN_004db3a0();
  return local_8;
}



// --- FUN_004da260 @ 004da260 (27 bytes) ---

void FUN_004da260(undefined *param_1)

{
  PTR_FUN_00d39a40 = FUN_004da230;
  if (param_1 != (undefined *)0x0) {
    PTR_FUN_00d39a40 = param_1;
  }
  return;
}



// --- FUN_004da290 @ 004da290 (25 bytes) ---

void __thiscall FUN_004da290(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x14))(param_2,DAT_00c56b20);
  return;
}



// --- FUN_004da2b0 @ 004da2b0 (10 bytes) ---

void FUN_004da2b0(void)

{
                    /* WARNING: Could not recover jumptable at 0x004da2b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00d39a48)();
  return;
}



// --- FUN_004da2c0 @ 004da2c0 (82 bytes) ---

undefined4
FUN_004da2c0(undefined4 param_1,void *param_2,rsize_t param_3,undefined4 param_4,undefined4 param_5)

{
  void *_Dst;
  undefined4 uVar1;
  
  if (param_3 == 0) {
    return 0;
  }
  _Dst = (void *)FUN_004d9830(param_3);
  _memcpy_s(_Dst,param_3,param_2,param_3);
  FUN_004da4f0(_Dst,param_3,param_4,param_5);
  uVar1 = FUN_004db530(_Dst,param_3);
  FUN_004d98b0(_Dst);
  return uVar1;
}



// --- FUN_004da320 @ 004da320 (45 bytes) ---

void __thiscall FUN_004da320(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(code **)(param_1 + 8) = FUN_004da180;
    *(code **)(param_1 + 0xc) = FUN_004da2c0;
    return;
  }
  *(code **)(param_1 + 8) = FUN_004da140;
  *(code **)(param_1 + 0xc) = FUN_004da160;
  return;
}



// --- FUN_004da350 @ 004da350 (291 bytes) ---

undefined4 FUN_004da350(char *param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  char local_108 [260];
  
  cVar1 = (*(code *)PTR_FUN_00d39a48)(param_1);
  if (cVar1 != '\0') {
    return 1;
  }
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (0x104 < (uint)((int)pcVar3 - (int)(param_1 + 1))) {
    return 0;
  }
  _strcpy_s(local_108,0x104,param_1);
  FUN_004d9cc0(local_108);
  uVar4 = 0;
  if (local_108[1] == ':') {
    uVar4 = 2;
  }
  do {
    if ((local_108[uVar4] != '\\') && (local_108[uVar4] != '/')) break;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x104);
  do {
    if (0x103 < uVar4) {
      cVar1 = (*(code *)PTR_FUN_00d39a48)(local_108);
      if ((cVar1 == '\0') && (cVar1 = (*(code *)PTR_FUN_00d39a44)(local_108), cVar1 == '\0')) {
        return 0;
      }
      return 1;
    }
    cVar1 = local_108[uVar4];
    if ((cVar1 == '/') || (cVar1 == '\\')) {
      local_108[uVar4] = '\0';
      cVar2 = (*(code *)PTR_FUN_00d39a48)(local_108);
      if ((cVar2 == '\0') && (cVar2 = (*(code *)PTR_FUN_00d39a44)(local_108), cVar2 == '\0')) {
        return 0;
      }
      local_108[uVar4] = cVar1;
    }
    uVar4 = uVar4 + 1;
  } while( true );
}



// --- FUN_004da480 @ 004da480 (20 bytes) ---

void __fastcall FUN_004da480(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c56a44;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  return;
}



// --- FUN_004da4a0 @ 004da4a0 (7 bytes) ---

void __fastcall FUN_004da4a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c56a44;
  return;
}



// --- FUN_004da4b0 @ 004da4b0 (6 bytes) ---

undefined1 FUN_004da4b0(void)

{
  return DAT_00d70614;
}



// --- FUN_004da4c0 @ 004da4c0 (36 bytes) ---

undefined4 * __thiscall FUN_004da4c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c56a44;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_004da4f0 @ 004da4f0 (150 bytes) ---

void FUN_004da4f0(undefined1 *param_1,uint param_2,int *param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint local_8;
  
  if (((param_4 != 1) || (*param_3 != 1)) && (local_8 = 0, param_2 != 0)) {
    do {
      uVar3 = 0;
      if (param_4 != 0) {
        do {
          iVar2 = param_3[uVar3];
          if (iVar2 == 2) {
            uVar1 = *param_1;
            *param_1 = param_1[1];
            param_1[1] = uVar1;
          }
          else if (iVar2 == 4) {
            uVar1 = *param_1;
            *param_1 = param_1[3];
            param_1[3] = uVar1;
            uVar1 = param_1[1];
            param_1[1] = param_1[2];
            param_1[2] = uVar1;
          }
          else if (iVar2 == 8) {
            FUN_0046fd50(param_1,1);
          }
          local_8 = local_8 + iVar2;
          uVar3 = uVar3 + 1;
          param_1 = param_1 + iVar2;
        } while (uVar3 < param_4);
      }
    } while (local_8 < param_2);
  }
  return;
}



// --- FUN_004da590 @ 004da590 (180 bytes) ---

int __thiscall FUN_004da590(int param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  uint local_c;
  char local_5;
  
  iVar2 = 0;
  iVar3 = 0;
  if (param_3 < 2) {
    *param_2 = 0;
    return 0;
  }
  local_c = 1;
  while( true ) {
    local_10 = 1;
    iVar1 = (**(code **)(param_1 + 8))(param_1,&local_5,1,&local_10,1);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar1;
    iVar2 = iVar2 + iVar1;
    if (iVar1 != 1) {
      param_2[iVar3] = 0;
      return iVar2;
    }
    if (local_5 == '\n') break;
    if (local_5 != '\r') {
      param_2[local_c - 1] = local_5;
      iVar3 = iVar3 + 1;
      local_c = local_c + 1;
    }
    if (param_3 <= local_c) {
      param_2[iVar3] = 0;
      return iVar2;
    }
  }
  param_2[iVar3] = 0;
  return iVar2;
}



// --- FUN_004da650 @ 004da650 (69 bytes) ---

int __thiscall FUN_004da650(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = 0;
  cVar1 = *param_2;
  pcVar4 = param_2;
  while( true ) {
    if (cVar1 == '\0') {
      return iVar3;
    }
    param_2 = (char *)0x1;
    iVar2 = (**(code **)(param_1 + 0xc))(param_1,pcVar4,1,&param_2,1);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar2;
    pcVar4 = pcVar4 + 1;
    if (iVar2 != 1) break;
    iVar3 = iVar3 + 1;
    cVar1 = *pcVar4;
  }
  return iVar3;
}



// --- FUN_004da6a0 @ 004da6a0 (41 bytes) ---

void __fastcall FUN_004da6a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c56a58;
  if ((*(char *)(param_1 + 8) == '\0') && (*(char *)((int)param_1 + 0x21) == '\0')) {
    FUN_004d98b0(param_1[4]);
  }
  FUN_004da4a0();
  return;
}



// --- FUN_004da6d0 @ 004da6d0 (8 bytes) ---

undefined4 __fastcall FUN_004da6d0(int param_1)

{
  *(undefined1 *)(param_1 + 0x21) = 1;
  return *(undefined4 *)(param_1 + 0x10);
}



// --- FUN_004da6e0 @ 004da6e0 (26 bytes) ---

void __thiscall FUN_004da6e0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x14) + param_2;
  if ((-1 < (int)uVar1) && (uVar1 < *(uint *)(param_1 + 0x1c))) {
    *(uint *)(param_1 + 0x14) = uVar1;
    *(uint *)(param_1 + 4) = uVar1;
  }
  return;
}



// --- FUN_004da700 @ 004da700 (61 bytes) ---

int FUN_004da700(int param_1,uint param_2,int param_3)

{
  int iVar1;
  
  if ((uint)(param_1 + param_3) < param_2) {
    iVar1 = (param_1 - param_3) + param_2;
  }
  else {
    iVar1 = param_1 * 2;
  }
  if ((DAT_00d39a50 < (uint)(iVar1 - param_1)) && (param_2 - param_3 < DAT_00d39a50)) {
    iVar1 = DAT_00d39a50 + param_1;
  }
  return iVar1;
}



// --- FUN_004da740 @ 004da740 (67 bytes) ---

undefined4 * __thiscall FUN_004da740(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c56a58;
  if ((*(char *)(param_1 + 8) == '\0') && (*(char *)((int)param_1 + 0x21) == '\0')) {
    FUN_004d98b0(param_1[4]);
  }
  FUN_004da4a0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x24);
  }
  return param_1;
}



// --- FUN_004da790 @ 004da790 (130 bytes) ---

uint __thiscall FUN_004da790(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  void *_Dst;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
    return 0;
  }
  uVar1 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x14);
  if (uVar1 < param_3) {
    uVar2 = (*(code *)PTR_FUN_00d39a4c)(*(int *)(param_1 + 0x1c),param_3,uVar1);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    _Dst = (void *)FUN_004d9830(uVar2);
    _memcpy_s(_Dst,*(rsize_t *)(param_1 + 0x18),*(void **)(param_1 + 0x10),
              *(rsize_t *)(param_1 + 0x18));
    FUN_004d98b0(*(undefined4 *)(param_1 + 0x10));
    *(void **)(param_1 + 0x10) = _Dst;
  }
  _memcpy_s((void *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14)),param_3,param_2,param_3);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
  if (*(uint *)(param_1 + 0x18) < *(uint *)(param_1 + 0x14)) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x14);
  }
  return param_3;
}



// --- FUN_004da820 @ 004da820 (54 bytes) ---

rsize_t FUN_004da820(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  _memcpy_s(param_2,param_3,(void *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14)),param_3);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
  return param_3;
}



// --- FUN_004da860 @ 004da860 (21 bytes) ---

void FUN_004da860(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004da790(param_2,param_3);
  return;
}



// --- FUN_004da880 @ 004da880 (85 bytes) ---

rsize_t FUN_004da880(int param_1,void *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  uint _DstSize;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  _DstSize = param_3;
  if (uVar1 < param_3) {
    _DstSize = uVar1;
  }
  _memcpy_s(param_2,_DstSize,(void *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14)),_DstSize)
  ;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + _DstSize;
  FUN_004da4f0(param_2,param_3,param_4,param_5);
  return _DstSize;
}



// --- FUN_004da8e0 @ 004da8e0 (82 bytes) ---

undefined4
FUN_004da8e0(undefined4 param_1,void *param_2,rsize_t param_3,undefined4 param_4,undefined4 param_5)

{
  void *_Dst;
  undefined4 uVar1;
  
  if (param_3 == 0) {
    return 0;
  }
  _Dst = (void *)FUN_004d9830(param_3);
  _memcpy_s(_Dst,param_3,param_2,param_3);
  FUN_004da4f0(_Dst,param_3,param_4,param_5);
  uVar1 = FUN_004da790(_Dst,param_3);
  FUN_004d98b0(_Dst);
  return uVar1;
}



// --- FUN_004da940 @ 004da940 (45 bytes) ---

void __thiscall FUN_004da940(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(code **)(param_1 + 8) = FUN_004da880;
    *(code **)(param_1 + 0xc) = FUN_004da8e0;
    return;
  }
  *(code **)(param_1 + 8) = FUN_004da820;
  *(code **)(param_1 + 0xc) = FUN_004da860;
  return;
}



// --- FUN_004da970 @ 004da970 (65 bytes) ---

undefined4 * __thiscall FUN_004da970(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004da480();
  param_1[4] = param_2;
  param_1[7] = param_3;
  param_1[6] = param_3;
  *param_1 = &PTR_FUN_00c56a58;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  param_1[2] = FUN_004da820;
  param_1[3] = FUN_004da860;
  return param_1;
}



// --- FUN_004da9c0 @ 004da9c0 (69 bytes) ---

undefined4 * __fastcall FUN_004da9c0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_004da480();
  *param_1 = &PTR_FUN_00c56a58;
  param_1[7] = 0x400;
  uVar1 = FUN_004d9830(0x400);
  param_1[4] = uVar1;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  param_1[2] = FUN_004da820;
  param_1[3] = FUN_004da860;
  return param_1;
}



// --- FUN_004daa10 @ 004daa10 (9 bytes) ---

void FUN_004daa10(void)

{
  FUN_004dab50();
  return;
}



// --- FUN_004daa40 @ 004daa40 (112 bytes) ---

undefined4 * FUN_004daa40(undefined4 param_1,uint param_2)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x28);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &PTR_FUN_00c56a6c;
    puVar2[1] = 0xffffffff;
    puVar2[2] = 0xffffffff;
    puVar2[6] = 1;
    puVar2[7] = 0xffffffff;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[3] = -(uint)(param_2 != 0xffffffff) & param_2;
    puVar2[4] = param_1;
    cVar1 = FUN_004dac70();
    if (cVar1 != '\0') {
      return puVar2;
    }
    (**(code **)*puVar2)(1);
  }
  return (undefined4 *)0x0;
}



// --- FUN_004daab0 @ 004daab0 (49 bytes) ---

undefined4 FUN_004daab0(LPVOID param_1)

{
  undefined4 uVar1;
  
  TlsSetValue(DAT_00d70618,param_1);
  uVar1 = (**(code **)(**(int **)((int)param_1 + 0x10) + 4))(param_1);
  *(undefined4 *)((int)param_1 + 0x1c) = uVar1;
  *(undefined4 *)((int)param_1 + 0x18) = 2;
  return *(undefined4 *)((int)param_1 + 0x1c);
}



// --- FUN_004daaf0 @ 004daaf0 (81 bytes) ---

undefined4 * __thiscall FUN_004daaf0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c56a6c;
  FUN_004dac50();
  param_1[4] = 0;
  if ((HANDLE)param_1[8] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[8]);
  }
  param_1[8] = 0;
  FUN_004d98b0(param_1[9]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x28);
  }
  return param_1;
}



// --- FUN_004dab50 @ 004dab50 (103 bytes) ---

undefined4 __thiscall FUN_004dab50(int param_1,int param_2)

{
  int nPriority;
  BOOL BVar1;
  
  if (*(int *)(param_1 + 0x14) != param_2) {
    switch(param_2) {
    case 0:
      nPriority = -0xf;
      break;
    case 1:
      nPriority = -2;
      break;
    case 2:
      nPriority = -1;
      break;
    case 3:
      nPriority = 0;
      break;
    case 4:
      nPriority = 1;
      break;
    case 5:
      nPriority = 2;
      break;
    case 6:
      nPriority = 0xf;
      break;
    default:
      goto switchD_004dab64_default;
    }
    BVar1 = SetThreadPriority(*(HANDLE *)(param_1 + 0x20),nPriority);
    if (BVar1 == 0) {
switchD_004dab64_default:
      return 0;
    }
    *(int *)(param_1 + 0x14) = param_2;
  }
  return 1;
}



// --- FUN_004dabe0 @ 004dabe0 (36 bytes) ---

DWORD __fastcall FUN_004dabe0(int param_1)

{
  DWORD DVar1;
  
  if (*(HANDLE *)(param_1 + 0x20) == (HANDLE)0x0) {
    return 0xffffffff;
  }
  DVar1 = SuspendThread(*(HANDLE *)(param_1 + 0x20));
  if (DVar1 != 0xffffffff) {
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  return DVar1;
}



// --- FUN_004dac10 @ 004dac10 (54 bytes) ---

DWORD __fastcall FUN_004dac10(int param_1)

{
  DWORD DVar1;
  
  if (*(HANDLE *)(param_1 + 0x20) == (HANDLE)0x0) {
    return 0xffffffff;
  }
  DVar1 = ResumeThread(*(HANDLE *)(param_1 + 0x20));
  if (DVar1 != 0xffffffff) {
    if ((-1 < (int)DVar1) && ((int)DVar1 < 2)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      return DVar1;
    }
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  return DVar1;
}



// --- FUN_004dac50 @ 004dac50 (25 bytes) ---

undefined4 __fastcall FUN_004dac50(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x20),0xffffffff);
    return 1;
  }
  return 0;
}



// --- FUN_004dac70 @ 004dac70 (103 bytes) ---

undefined4 __fastcall FUN_004dac70(LPVOID param_1)

{
  HANDLE pvVar1;
  BOOL BVar2;
  ULONG_PTR *lpProcessAffinityMask;
  ULONG_PTR *lpSystemAffinityMask;
  ULONG_PTR local_c;
  ULONG_PTR local_8;
  
  if (*(int *)((int)param_1 + 0x10) != 0) {
    pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,*(SIZE_T *)((int)param_1 + 0xc),FUN_004daab0,
                          param_1,4,(LPDWORD)0x0);
    *(HANDLE *)((int)param_1 + 0x20) = pvVar1;
    if (pvVar1 != (HANDLE)0x0) {
      lpSystemAffinityMask = &local_c;
      lpProcessAffinityMask = &local_8;
      *(undefined4 *)((int)param_1 + 0x14) = 3;
      *(undefined4 *)((int)param_1 + 0x18) = 1;
      pvVar1 = GetCurrentProcess();
      BVar2 = GetProcessAffinityMask(pvVar1,lpProcessAffinityMask,lpSystemAffinityMask);
      if (BVar2 != 0) {
        *(ULONG_PTR *)((int)param_1 + 8) = local_8;
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_004dace0 @ 004dace0 (67 bytes) ---

bool __thiscall FUN_004dace0(ULONG_PTR param_1,uint param_2)

{
  HANDLE hProcess;
  BOOL BVar1;
  DWORD_PTR DVar2;
  uint dwThreadAffinityMask;
  PDWORD_PTR lpProcessAffinityMask;
  ULONG_PTR *lpSystemAffinityMask;
  ULONG_PTR local_8;
  
  dwThreadAffinityMask = *(uint *)(param_2 + 4);
  lpSystemAffinityMask = &local_8;
  lpProcessAffinityMask = &param_2;
  local_8 = param_1;
  hProcess = GetCurrentProcess();
  BVar1 = GetProcessAffinityMask(hProcess,lpProcessAffinityMask,lpSystemAffinityMask);
  if (BVar1 != 0) {
    dwThreadAffinityMask = dwThreadAffinityMask & param_2;
  }
  DVar2 = SetThreadAffinityMask(*(HANDLE *)(param_1 + 0x20),dwThreadAffinityMask);
  return DVar2 != 0;
}



// --- FUN_004dad30 @ 004dad30 (9 bytes) ---

void __fastcall FUN_004dad30(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__00c56a70;
  return;
}



// --- FUN_004dad40 @ 004dad40 (7 bytes) ---

void __fastcall FUN_004dad40(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__00c56a70;
  return;
}



// --- `scalar_deleting_destructor' @ 004dad50 (36 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall std::_Facet_base::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2019 Release */

void * __thiscall std::_Facet_base::_scalar_deleting_destructor_(_Facet_base *this,uint param_1)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__00c56a70;
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,4);
  }
  return this;
}



