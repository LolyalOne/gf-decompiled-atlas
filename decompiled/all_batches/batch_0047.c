// === GrandFantasia.exe FULL DECOMPILE batch_0047.c (funcs 1841..1880 / 52225) ===

// --- FUN_00456640 @ 00456640 (102 bytes) ---

void FUN_00456640(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int *piVar5;
  
  iVar2 = DAT_00d6f944;
  uVar3 = 0;
  if (*(ushort *)(DAT_00d6f944 + 10) != 0) {
    piVar5 = *(int **)(DAT_00d6f944 + 4);
    while (*piVar5 != param_1) {
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 1;
      if (*(ushort *)(DAT_00d6f944 + 10) <= uVar3) {
        return;
      }
    }
    if (uVar3 < *(ushort *)(DAT_00d6f944 + 10)) {
      piVar5 = (int *)(*(int *)(DAT_00d6f944 + 4) + uVar3 * 4);
      iVar1 = *piVar5;
      *piVar5 = 0;
      if (iVar1 != 0) {
        *(short *)(iVar2 + 0xc) = *(short *)(iVar2 + 0xc) + -1;
      }
      uVar4 = *(short *)(iVar2 + 10) - 1;
      if (uVar3 == uVar4) {
        *(ushort *)(iVar2 + 10) = uVar4;
      }
    }
  }
  return;
}



// --- FUN_004566b0 @ 004566b0 (97 bytes) ---

void __fastcall FUN_004566b0(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  uint local_8;
  
  local_8 = param_1[0x59];
  iVar1 = param_1[99];
  local_c = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  uVar3 = 0;
  if (local_8 != 0) {
    do {
      (**(code **)(*param_1 + 0x30))(*(undefined4 *)(param_1[0x57] + uVar3 * 4));
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_8);
  }
  return;
}



// --- FUN_00456720 @ 00456720 (100 bytes) ---

undefined4 __fastcall FUN_00456720(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = (**(code **)(**(int **)(param_1 + 0x18c) + 0xc))();
  uVar4 = 0;
  local_c = 0;
  if (*(int *)(param_1 + 0x134) != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x18c);
      local_8 = 4;
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_c,4,&local_8,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x134));
  }
  return uVar2;
}



// --- FUN_00456790 @ 00456790 (124 bytes) ---

undefined4 __thiscall FUN_00456790(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_8;
  
  local_8 = param_1;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x18c) + 0xc))();
  (**(code **)(**(int **)(param_1 + 0x18c) + 8))(-(iVar1 - param_2));
  uVar3 = 0;
  if (*(int *)(param_1 + 0x14c) != 0) {
    do {
      local_8 = *(int *)(*(int *)(param_1 + 0x144) + uVar3 * 4);
      iVar1 = *(int *)(param_1 + 0x18c);
      param_2 = 4;
      iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&param_2,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x14c));
  }
  return 1;
}



// --- FUN_00456820 @ 00456820 (133 bytes) ---

void __fastcall FUN_00456820(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x18c);
  uVar3 = 1;
  local_c = *(ushort *)(param_1 + 0xe) - 1;
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&local_c,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (1 < *(ushort *)(param_1 + 0xe)) {
    do {
      local_8 = **(undefined4 **)(*(int *)(param_1 + 8) + uVar3 * 4);
      iVar1 = *(int *)(param_1 + 0x18c);
      local_c = 4;
      iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&local_c,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0xe));
  }
  return;
}



// --- FUN_004568b0 @ 004568b0 (47 bytes) ---

void __fastcall FUN_004568b0(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x164) != 0) {
    uVar1 = 0;
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x15c) + uVar1 * 4) + 0x18))(param_1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x164));
  }
  return;
}



// --- FUN_004568e0 @ 004568e0 (131 bytes) ---

undefined1 __thiscall FUN_004568e0(int *param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  
  piVar3 = param_1 + 7;
  _strcpy_s((char *)piVar3,0x104,param_2);
  FUN_004d9cc0(piVar3);
  FUN_004dae30(piVar3);
  piVar3 = (int *)FUN_004da1c0(piVar3,1,0x8000);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 4))();
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*param_1 + 0x10))(piVar3);
      (**(code **)*piVar3)(1);
      return uVar2;
    }
    (**(code **)*piVar3)(1);
  }
  return 0;
}



// --- FUN_00456970 @ 00456970 (72 bytes) ---

undefined1 __thiscall FUN_00456970(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 local_28 [24];
  undefined4 local_10;
  
  FUN_004da9c0();
  uVar1 = (**(code **)(*param_1 + 0x10))(local_28);
  *param_3 = local_10;
  uVar2 = FUN_004da6d0();
  *param_2 = uVar2;
  FUN_004da6a0();
  return uVar1;
}



// --- FUN_004569c0 @ 004569c0 (83 bytes) ---

void __thiscall FUN_004569c0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  local_8 = param_1;
  if (*param_2 == 0) {
    piVar3 = (int *)&DAT_00c4a2ac;
  }
  else {
    local_8 = FUN_004563f0(param_2);
    piVar3 = &local_8;
  }
  iVar1 = *(int *)(param_1 + 0x18c);
  param_2 = (int *)0x4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,piVar3,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00456a20 @ 00456a20 (101 bytes) ---

uint FUN_00456a20(char *param_1)

{
  char *_Str;
  long lVar1;
  byte bVar2;
  uint uVar3;
  char local_18 [16];
  char *local_8;
  
  _strcpy_s(local_18,0x10,param_1);
  bVar2 = 0x18;
  uVar3 = 0;
  _Str = _strtok_s(local_18,".",&local_8);
  while (_Str != (char *)0x0) {
    lVar1 = _atol(_Str);
    uVar3 = uVar3 | lVar1 << (bVar2 & 0x1f);
    bVar2 = bVar2 - 8;
    _Str = _strtok_s((char *)0x0,".",&local_8);
  }
  return uVar3;
}



// --- FUN_00456a90 @ 00456a90 (130 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00456a90(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f954);
  _DAT_00d6f96c = GetCurrentThreadId();
  _DAT_00d6f970 = _DAT_00d6f970 + 1;
  piVar1 = *(int **)(param_1 + 0x1c0);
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
    *(int **)(param_1 + 0x1c0) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  _DAT_00d6f970 = _DAT_00d6f970 + -1;
  if (_DAT_00d6f970 == 0) {
    _DAT_00d6f96c = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f954);
  return;
}



// --- FUN_00456b20 @ 00456b20 (7 bytes) ---

undefined4 __fastcall FUN_00456b20(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c0);
}



// --- FUN_00456b30 @ 00456b30 (17 bytes) ---

void __fastcall FUN_00456b30(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00456b3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x1c0) + 0xc))();
  return;
}



// --- FUN_00456b50 @ 00456b50 (27 bytes) ---

undefined4 __fastcall FUN_00456b50(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x1c0) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00456b63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x1c0) + 8))();
    return uVar1;
  }
  return 0;
}



// --- FUN_00456b70 @ 00456b70 (159 bytes) ---

void __fastcall FUN_00456b70(int *param_1)

{
  undefined1 uVar1;
  
  if (param_1[0x62] == 0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1 + 7);
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x3c))();
  }
  *(undefined1 *)(param_1 + 0x74) = uVar1;
  if (param_1[0x73] == 2) {
    *(undefined1 *)(param_1 + 0x74) = 0;
    ReleaseSemaphore((HANDLE)param_1[0x7a],1,(LPLONG)0x0);
    LOCK();
    param_1[0x78] = param_1[0x78] + 1;
    UNLOCK();
    return;
  }
  if (param_1[0x73] == 3) {
    param_1[0x73] = 4;
    thunk_FUN_004dabe0();
  }
  (**(code **)(*param_1 + 0x1c))();
  ReleaseSemaphore((HANDLE)param_1[0x7a],1,(LPLONG)0x0);
  LOCK();
  param_1[0x78] = param_1[0x78] + 1;
  UNLOCK();
  return;
}



// --- FUN_00456c10 @ 00456c10 (163 bytes) ---

void __fastcall FUN_00456c10(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x1d4) = 0xffffffff;
  if (*(int *)(param_1 + 0x1f0) == 0) {
    puVar2 = (undefined4 *)FUN_004d95b0(8);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_004dad30();
      *puVar2 = &PTR_FUN_00c4a2b0;
      puVar2[1] = param_1;
    }
    *(undefined4 **)(param_1 + 0x1f0) = puVar2;
  }
  iVar3 = FUN_004daa40(*(undefined4 *)(param_1 + 0x1f0),0xffffffff);
  *(int *)(param_1 + 0x1ec) = iVar3;
  cVar1 = FUN_004dace0((undefined4 *)(param_1 + 0x1f8));
  if (cVar1 != '\0') {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_1 + 0x1fc);
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 0x1f8);
  }
  FUN_004daa10(*(undefined4 *)(param_1 + 500));
  thunk_FUN_004dac10();
  *(undefined4 *)(param_1 + 0x1cc) = 1;
  return;
}



// --- FUN_00456cc0 @ 00456cc0 (143 bytes) ---

int __thiscall FUN_00456cc0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1cc);
  if ((((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) && (0 < *(int *)(param_1 + 0x1e0))) {
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x1e8),0xffffffff);
    LOCK();
    *(int *)(param_1 + 0x1e0) = *(int *)(param_1 + 0x1e0) + -1;
    UNLOCK();
    if (*(undefined4 **)(param_1 + 0x1ec) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x1ec))(1);
    }
    *(undefined4 *)(param_1 + 0x1ec) = 0;
    *(undefined4 *)(param_1 + 0x1cc) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x1cc);
  if ((param_2 != 0) && ((iVar1 == 1 || (iVar1 == 4)))) {
    FUN_00456570(param_2);
    iVar1 = *(int *)(param_1 + 0x1cc);
  }
  return iVar1;
}



// --- FUN_00456d50 @ 00456d50 (119 bytes) ---

undefined1 __fastcall FUN_00456d50(int param_1)

{
  if (*(int *)(param_1 + 0x1cc) == 4) {
    thunk_FUN_004dac10();
    *(undefined4 *)(param_1 + 0x1cc) = 1;
  }
  if ((*(int *)(param_1 + 0x1cc) == 1) || (*(int *)(param_1 + 0x1cc) == 2)) {
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x1e8),0xffffffff);
    LOCK();
    *(int *)(param_1 + 0x1e0) = *(int *)(param_1 + 0x1e0) + -1;
    UNLOCK();
    if (*(undefined4 **)(param_1 + 0x1ec) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x1ec))(1);
    }
    *(undefined4 *)(param_1 + 0x1ec) = 0;
    *(undefined4 *)(param_1 + 0x1cc) = 0;
  }
  return *(undefined1 *)(param_1 + 0x1d0);
}



// --- FUN_00456dd0 @ 00456dd0 (183 bytes) ---

void __thiscall FUN_00456dd0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_2 != *(uint *)(param_1 + 8)) {
    uVar3 = param_2;
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      do {
        if (*(int *)(*(int *)(param_1 + 4) + uVar3 * 4) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + uVar3 * 4) = 0;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0xc));
      *(uint *)(param_1 + 0xc) = param_2;
    }
    iVar1 = *(int *)(param_1 + 4);
    *(uint *)(param_1 + 8) = param_2;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar2 = FUN_004d9830(param_2 * 4);
      *(undefined4 *)(param_1 + 4) = uVar2;
      uVar3 = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          *(undefined4 *)(*(int *)(param_1 + 4) + uVar3 * 4) = *(undefined4 *)(iVar1 + uVar3 * 4);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(param_1 + 0xc));
      }
      uVar3 = *(uint *)(param_1 + 0xc);
      if (uVar3 < *(uint *)(param_1 + 8)) {
        do {
          *(undefined4 *)(*(int *)(param_1 + 4) + uVar3 * 4) = 0;
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(param_1 + 8));
        FUN_004d98b0(iVar1);
        return;
      }
    }
    FUN_004d98b0(iVar1);
  }
  return;
}



// --- FUN_00456e90 @ 00456e90 (110 bytes) ---

void __thiscall FUN_00456e90(int *param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = param_2 % (uint)param_1[1];
  puVar1 = *(undefined4 **)(param_1[2] + uVar2 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))();
      (**(code **)(*param_1 + 4))(puVar1,param_2,param_3);
      *puVar1 = *(undefined4 *)(param_1[2] + uVar2 * 4);
      *(undefined4 **)(param_1[2] + uVar2 * 4) = puVar1;
      param_1[3] = param_1[3] + 1;
      return;
    }
    if (param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  puVar1[2] = param_3;
  return;
}



// --- FUN_00456f00 @ 00456f00 (35 bytes) ---

undefined4 __thiscall FUN_00456f00(undefined4 param_1,byte param_2)

{
  FUN_004dad40();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,8);
  }
  return param_1;
}



// --- FUN_00456f30 @ 00456f30 (47 bytes) ---

void FUN_00456f30(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x188);
  param_1 = 1;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_2,1,&param_1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00456f60 @ 00456f60 (25 bytes) ---

void FUN_00456f60(int param_1)

{
  *(undefined2 *)(param_1 + 8) = 0;
  FUN_00412b50(param_1);
  return;
}



// --- FUN_00456f80 @ 00456f80 (8 bytes) ---

void FUN_00456f80(void)

{
  FUN_00413050();
  return;
}



// --- FUN_00456f90 @ 00456f90 (104 bytes) ---

void __fastcall FUN_00456f90(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_00c4a394;
  if ((*(char *)(param_1 + 4) != '\0') && (uVar3 = 0, param_1[1] != 0)) {
    do {
      puVar2 = *(undefined4 **)(param_1[2] + uVar3 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = puVar2 + 1;
        puVar2 = (undefined4 *)*puVar2;
        FUN_004d98b0(*puVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[1]);
  }
  *param_1 = &PTR_FUN_00c4a330;
  FUN_00560b30();
  *param_1 = &PTR_FUN_00c4a2cc;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  return;
}



// --- FUN_00457000 @ 00457000 (93 bytes) ---

void __thiscall FUN_00457000(int param_1,int param_2,char *param_3,undefined2 param_4)

{
  char cVar1;
  char *pcVar2;
  char *_Dst;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    pcVar2 = param_3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Dst = (char *)FUN_004d9830(pcVar2 + (1 - (int)(param_3 + 1)));
    *(char **)(param_2 + 4) = _Dst;
    _strcpy_s(_Dst,(rsize_t)(pcVar2 + (1 - (int)(param_3 + 1))),param_3);
    *(undefined2 *)(param_2 + 8) = param_4;
    return;
  }
  *(char **)(param_2 + 4) = param_3;
  *(undefined2 *)(param_2 + 8) = param_4;
  return;
}



// --- FUN_00457060 @ 00457060 (48 bytes) ---

undefined4 * __thiscall FUN_00457060(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4a32c;
  FUN_004d98b0(param_1[1]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_00457090 @ 00457090 (53 bytes) ---

undefined4 * __thiscall FUN_00457090(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4a2cc;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_004570d0 @ 004570d0 (66 bytes) ---

undefined4 * __thiscall FUN_004570d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4a330;
  FUN_00560b30();
  *param_1 = &PTR_FUN_00c4a2cc;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00457120 @ 00457120 (106 bytes) ---

void __fastcall FUN_00457120(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_1 + 0x188);
  local_8 = 4;
  iVar1 = (**(code **)(iVar2 + 8))(iVar2,&local_c,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar1;
  iVar2 = *(int *)(param_1 + 0x194);
  if (*(int *)(param_1 + 0x198) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_00430840(iVar2);
  }
  *(undefined4 *)(*(int *)(param_1 + 400) + *(int *)(param_1 + 0x198) * 4) = local_c;
  *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
  return;
}



// --- FUN_00457190 @ 00457190 (78 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 __fastcall FUN_00457190(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c [2];
  
  iVar1 = *(int *)(param_1 + 0x188);
  local_c[1] = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,local_c,4,local_c + 1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (local_c[0] == -1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 300) + local_c[0] * 4);
}



// --- FUN_004571e0 @ 004571e0 (135 bytes) ---

void __fastcall FUN_004571e0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  uint local_8;
  
  iVar2 = *(int *)(param_1 + 0x188);
  local_c = 4;
  iVar1 = (**(code **)(iVar2 + 8))(iVar2,&local_8,4,&local_c,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar1;
  iVar2 = *(int *)(param_1 + 0x1a4);
  if (*(int *)(param_1 + 0x1a8) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_00430840(iVar2);
  }
  *(uint *)(*(int *)(param_1 + 0x1a0) + *(int *)(param_1 + 0x1a8) * 4) = local_8;
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
  uVar3 = 0;
  if (local_8 != 0) {
    do {
      FUN_00457120();
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_8);
  }
  return;
}



// --- FUN_00457270 @ 00457270 (65 bytes) ---

void __thiscall FUN_00457270(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1a4);
  if (*(int *)(param_1 + 0x1a8) == iVar1) {
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = iVar1 * 2;
    }
    FUN_00430840(iVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x1a0) + *(int *)(param_1 + 0x1a8) * 4) = param_2;
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
  return;
}



// --- FUN_004572c0 @ 004572c0 (47 bytes) ---

undefined4 FUN_004572c0(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  param_1 = 0xffffffff;
  FUN_00412b10(iVar1,&param_1);
  return param_1;
}



// --- FUN_004572f0 @ 004572f0 (177 bytes) ---

undefined4 __fastcall FUN_004572f0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_c = param_1;
  FUN_00456dd0(*(undefined4 *)(param_1 + 0x134));
  uVar2 = 0;
  iVar3 = param_1;
  if (*(int *)(param_1 + 0x134) != 0) {
    do {
      iVar3 = *(int *)(iVar3 + 0x188);
      local_8 = 0;
      local_10 = 4;
      iVar1 = (**(code **)(iVar3 + 8))(iVar3,&local_8,4,&local_10,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar1;
      if (uVar2 < *(uint *)(param_1 + 0x14c)) {
        if (local_8 == 0) {
          if (*(int *)(*(int *)(param_1 + 0x144) + uVar2 * 4) != 0) {
            *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + -1;
          }
        }
        else if (*(int *)(*(int *)(param_1 + 0x144) + uVar2 * 4) == 0) {
          *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 1;
        }
      }
      else {
        *(uint *)(param_1 + 0x14c) = uVar2 + 1;
        if (local_8 != 0) {
          *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 1;
        }
      }
      *(int *)(*(int *)(param_1 + 0x144) + uVar2 * 4) = local_8;
      uVar2 = uVar2 + 1;
      iVar3 = local_c;
    } while (uVar2 < *(uint *)(local_c + 0x134));
  }
  return 1;
}



// --- FUN_004573b0 @ 004573b0 (205 bytes) ---

void __fastcall FUN_004573b0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar3 = *(int *)(param_1 + 0x188);
  local_10 = 4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,&local_8,4,&local_10,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  local_8 = local_8 + 1;
  FUN_0045f970(local_8);
  local_10 = 0;
  FUN_00865de0(0,&local_10);
  local_10 = 1;
  if (1 < local_8) {
    do {
      iVar3 = *(int *)(param_1 + 0x188);
      local_c = 4;
      iVar2 = (**(code **)(iVar3 + 8))(iVar3,&local_14,4,&local_c,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      iVar3 = FUN_004d95b0(0x10);
      if (iVar3 == 0) {
        local_c = 0;
      }
      else {
        local_c = FUN_00469b30(local_14);
      }
      uVar1 = local_10;
      FUN_00865de0(local_10,&local_c);
      local_10 = uVar1 + 1;
    } while (local_10 < local_8);
  }
  return;
}



// --- FUN_00457480 @ 00457480 (49 bytes) ---

void __thiscall FUN_00457480(int param_1,char *param_2)

{
  *(undefined4 *)(param_1 + 0x188) = 0;
  _strcpy_s((char *)(param_1 + 0x1c),0x104,param_2);
  FUN_00456c10();
  return;
}



// --- FUN_004574c0 @ 004574c0 (97 bytes) ---

void FUN_004574c0(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)(param_1 + 0xac);
  *(ushort *)(param_1 + 0xac) = uVar1 & 0xffef | 0xe;
  if ((uVar1 & 0x100) != 0) {
    uVar3 = 0;
    if (*(short *)(param_1 + 0xba) != 0) {
      if (*(short *)(param_1 + 0xba) == 0) goto LAB_0045750c;
      do {
        iVar2 = *(int *)(*(int *)(param_1 + 0xb4) + uVar3 * 4);
        if (iVar2 != 0) {
          FUN_004574c0(iVar2);
        }
LAB_0045750c:
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 0xba));
    }
  }
  return;
}



// --- FUN_00457530 @ 00457530 (103 bytes) ---

void __fastcall FUN_00457530(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if ((*(uint *)(param_1 + 0x14) < 0x401000c) && (uVar3 = 0, *(int *)(param_1 + 0x134) != 0)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 300) + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar2 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)puVar2[1]) {
          if (puVar2 == &DAT_00d6f9a4) {
            if (piVar1[7] == 0) {
              FUN_004574c0(piVar1);
            }
            break;
          }
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x134));
  }
  return;
}



// --- FUN_004575a0 @ 004575a0 (223 bytes) ---

void __fastcall FUN_004575a0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  (**(code **)(**(int **)(param_1 + 0x18c) + 0x10))(0);
  FUN_004da650("Gamebryo File Format, Version 20.3.1.0\n");
  iVar1 = *(int *)(param_1 + 0x18c);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&DAT_00d383b8,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(param_1 + 0x18c);
  local_8 = 1;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,(byte *)(param_1 + 0x120),1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(param_1 + 0x18c);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&DAT_00d6f950,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  local_c = *(undefined4 *)(param_1 + 0x134);
  iVar1 = *(int *)(param_1 + 0x18c);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&local_c,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  (**(code **)(**(int **)(param_1 + 0x18c) + 0x10))(*(byte *)(param_1 + 0x120) ^ 1);
  return;
}



