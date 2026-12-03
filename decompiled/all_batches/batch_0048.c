// === GrandFantasia.exe FULL DECOMPILE batch_0048.c (funcs 1881..1920 / 52225) ===

// --- FUN_00457680 @ 00457680 (281 bytes) ---

void __fastcall FUN_00457680(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = *(uint *)(param_1 + 0x17c);
  iVar2 = *(int *)(param_1 + 0x18c);
  local_c = 4;
  iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,&local_8,4,&local_c,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  local_10 = 0;
  uVar5 = 0;
  if (*(uint *)(param_1 + 0x17c) != 0) {
    uVar4 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x174) + uVar4 * 4);
      if ((iVar2 != 0) && (uVar4 = (uint)*(ushort *)(iVar2 + -4), local_10 < uVar4)) {
        local_10 = uVar4;
      }
      uVar5 = uVar5 + 1;
      uVar4 = uVar5 & 0xffff;
    } while (uVar4 < *(uint *)(param_1 + 0x17c));
  }
  iVar2 = *(int *)(param_1 + 0x18c);
  local_c = 4;
  iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,&local_10,4,&local_c,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  uVar5 = 0;
  local_c = 0;
  if (*(int *)(param_1 + 0x17c) != 0) {
    do {
      puVar1 = (uint *)(*(int *)(param_1 + 0x174) + uVar5 * 4);
      local_8 = *puVar1;
      if (local_8 != 0) {
        local_8 = (uint)*(ushort *)(local_8 - 4);
      }
      iVar2 = *(int *)(param_1 + 0x18c);
      uVar5 = *puVar1;
      local_14 = 4;
      iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,&local_8,4,&local_14,1);
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
      iVar2 = *(int *)(param_1 + 0x18c);
      local_14 = 1;
      iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,uVar5,local_8,&local_14,1);
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
      local_c = local_c + 1;
      uVar5 = local_c & 0xffff;
    } while (uVar5 < *(uint *)(param_1 + 0x17c));
  }
  return;
}



// --- FUN_004577a0 @ 004577a0 (140 bytes) ---

void __thiscall FUN_004577a0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x188);
  local_c = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (0 < local_8) {
    iVar3 = FUN_004d9830(local_8 + 1);
    piVar2 = param_2;
    *param_2 = iVar3;
    iVar1 = *(int *)(param_1 + 0x188);
    param_2 = (int *)0x1;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,iVar3,local_8,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    *(undefined1 *)(local_8 + *piVar2) = 0;
    return;
  }
  *param_2 = 0;
  return;
}



// --- FUN_00457830 @ 00457830 (98 bytes) ---

void __thiscall FUN_00457830(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x188);
  local_c = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(param_1 + 0x188);
  local_c = 1;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_2,local_8,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(undefined1 *)(local_8 + param_2) = 0;
  return;
}



// --- FUN_004578a0 @ 004578a0 (130 bytes) ---

void __thiscall FUN_004578a0(int param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 local_8;
  
  pcVar4 = param_2;
  if (param_2 == (char *)0x0) {
    param_2 = (char *)0x0;
  }
  else {
    pcVar1 = param_2 + 1;
    do {
      cVar2 = *param_2;
      param_2 = param_2 + 1;
    } while (cVar2 != '\0');
    param_2 = (char *)((int)param_2 - (int)pcVar1);
  }
  iVar3 = *(int *)(param_1 + 0x18c);
  local_8 = 4;
  iVar5 = (**(code **)(iVar3 + 0xc))(iVar3,&param_2,4,&local_8,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar5;
  if (param_2 != (char *)0x0) {
    iVar3 = *(int *)(param_1 + 0x18c);
    local_8 = 1;
    iVar5 = (**(code **)(iVar3 + 0xc))(iVar3,pcVar4,param_2,&local_8,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar5;
  }
  return;
}



// --- FUN_00457930 @ 00457930 (99 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_00457930(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c [2];
  
  iVar1 = *(int *)(param_1 + 0x188);
  local_c[1] = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,local_c,4,local_c + 1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (local_c[0] == -1) {
    FUN_00413170(0);
    return;
  }
  FUN_00413100(*(int *)(param_1 + 0x174) + local_c[0] * 4);
  return;
}



// --- FUN_004579a0 @ 004579a0 (235 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_004579a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_40c [1024];
  int local_c [2];
  
  iVar1 = *(int *)(param_1 + 0x188);
  local_c[1] = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,local_c,4,local_c + 1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (0x3ff < local_c[0]) {
    iVar2 = FUN_004d9830(local_c[0] + 1);
    iVar1 = *(int *)(param_1 + 0x188);
    local_c[1] = 1;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,iVar2,local_c[0],local_c + 1,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    *(undefined1 *)(iVar2 + local_c[0]) = 0;
    FUN_00413170(iVar2);
    FUN_004d98b0(iVar2);
    return;
  }
  if (0 < local_c[0]) {
    iVar1 = *(int *)(param_1 + 0x188);
    local_c[1] = 1;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,local_40c,local_c[0],local_c + 1,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    local_40c[local_c[0]] = 0;
    FUN_00413170(local_40c);
    return;
  }
  FUN_00413170(0);
  return;
}



// --- FUN_00457aa0 @ 00457aa0 (256 bytes) ---

int * __thiscall FUN_00457aa0(int *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  DWORD DVar7;
  DWORD DVar8;
  int *piVar9;
  
  if ((param_2 & 2) == 0) {
    iVar4 = *param_1;
    if (iVar4 != 0) {
      uVar3 = *(undefined2 *)(iVar4 + -2);
      piVar9 = (int *)(iVar4 + -8);
      LOCK();
      iVar5 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        FUN_00401000();
        FUN_00455030(iVar4,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if ((param_2 & 1) != 0) {
      FUN_004d9690(param_1,4);
    }
    return param_1;
  }
  iVar4 = param_1[-1];
  piVar9 = param_1 + iVar4;
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    iVar5 = piVar9[-1];
    piVar9 = piVar9 + -1;
    if (iVar5 != 0) {
      uVar3 = *(undefined2 *)(iVar5 + -2);
      piVar1 = (int *)(iVar5 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        DVar7 = GetCurrentThreadId();
        do {
          DVar8 = 0;
          LOCK();
          DVar6 = DVar7;
          if (DAT_00d5a270 != 0) {
            DVar8 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar8 != 0);
        FUN_00455030(iVar5,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  if ((param_2 & 1) != 0) {
    FUN_004d96c0(param_1 + -1,4);
  }
  return param_1 + -1;
}



// --- FUN_00457ba0 @ 00457ba0 (144 bytes) ---

void __thiscall FUN_00457ba0(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    if (*param_3 == 0) {
      if (*(int *)(*(int *)(param_1 + 4) + param_2 * 4) != 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(param_1 + 4) + param_2 * 4) == 0) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0xc) = param_2 + 1;
    if (*param_3 != 0) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + param_2 * 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)*param_3) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar3 = *param_3;
    *piVar1 = iVar3;
    if (iVar3 != 0) {
      LOCK();
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00457c30 @ 00457c30 (73 bytes) ---

void __fastcall FUN_00457c30(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 4) + uVar4 * 4);
      piVar2 = (int *)*piVar1;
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
    } while (uVar4 < *(uint *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_00457c80 @ 00457c80 (292 bytes) ---

void __thiscall FUN_00457c80(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    iVar4 = FUN_00455150(0);
    iVar3 = *param_3;
    if (iVar4 != 0) {
      uVar2 = *(undefined2 *)(iVar4 + -2);
      piVar1 = (int *)(iVar4 + -8);
      LOCK();
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        FUN_00401000();
        FUN_00455030(iVar4,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    iVar5 = FUN_00455150(0);
    if (iVar3 == iVar4) {
      iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
      FUN_00401710();
      if (iVar3 != iVar5) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      }
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
      FUN_00401710();
      if (iVar3 == iVar5) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      }
    }
  }
  else {
    *(uint *)(param_1 + 0xc) = param_2 + 1;
    iVar4 = FUN_00455150(0);
    iVar3 = *param_3;
    if (iVar4 != 0) {
      uVar2 = *(undefined2 *)(iVar4 + -2);
      piVar1 = (int *)(iVar4 + -8);
      LOCK();
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        FUN_00401000();
        FUN_00455030(iVar4,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if (iVar3 != iVar4) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
  }
  FUN_00413100(param_3);
  return;
}



// --- FUN_00457db0 @ 00457db0 (275 bytes) ---

void __fastcall FUN_00457db0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  DWORD DVar6;
  int iVar7;
  DWORD DVar8;
  DWORD DVar9;
  uint local_c;
  
  local_c = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
  do {
    iVar7 = FUN_00455150(0);
    piVar2 = (int *)(*(int *)(param_1 + 4) + local_c * 4);
    if (*piVar2 != iVar7) {
      if (iVar7 != 0) {
        LOCK();
        *(int *)(iVar7 + -8) = *(int *)(iVar7 + -8) + 1;
        UNLOCK();
      }
      iVar5 = *piVar2;
      if (iVar5 != 0) {
        uVar4 = *(undefined2 *)(iVar5 + -2);
        piVar1 = (int *)(iVar5 + -8);
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 2) {
          DVar8 = GetCurrentThreadId();
          do {
            DVar9 = 0;
            LOCK();
            DVar6 = DVar8;
            if (DAT_00d5a270 != 0) {
              DVar9 = DAT_00d5a270;
              DVar6 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar6;
            UNLOCK();
          } while (DVar9 != 0);
          FUN_00455030(iVar5,uVar4);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      *piVar2 = iVar7;
    }
    if (iVar7 != 0) {
      uVar4 = *(undefined2 *)(iVar7 + -2);
      piVar2 = (int *)(iVar7 + -8);
      LOCK();
      iVar5 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        DVar8 = GetCurrentThreadId();
        do {
          DVar9 = 0;
          LOCK();
          DVar6 = DVar8;
          if (DAT_00d5a270 != 0) {
            DVar9 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar9 != 0);
        FUN_00455030(iVar7,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_c = local_c + 1;
  } while (local_c < *(uint *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_00457ed0 @ 00457ed0 (35 bytes) ---

undefined4 __thiscall FUN_00457ed0(undefined4 param_1,byte param_2)

{
  FUN_004562a0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_00457f00 @ 00457f00 (134 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00457f00(int param_1)

{
  uint uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f954);
  _DAT_00d6f96c = GetCurrentThreadId();
  _DAT_00d6f970 = _DAT_00d6f970 + 1;
  FUN_00457c30();
  FUN_00457db0();
  uVar1 = 0;
  if (*(int *)(param_1 + 0x14c) != 0) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x144) + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x14c));
  }
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  _DAT_00d6f970 = _DAT_00d6f970 + -1;
  if (_DAT_00d6f970 == 0) {
    _DAT_00d6f96c = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f954);
  *(undefined1 *)(param_1 + 0x122) = 0;
  return;
}



// --- FUN_00457f90 @ 00457f90 (78 bytes) ---

void __thiscall FUN_00457f90(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  FUN_00457ba0(*(undefined4 *)(param_1 + 0x1d4),&param_2);
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return;
}



// --- FUN_00457fe0 @ 00457fe0 (587 bytes) ---

undefined4 __fastcall FUN_00457fe0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  bool bVar9;
  char local_120 [256];
  undefined4 *local_20;
  uint local_1c;
  undefined4 *local_18;
  ushort local_14 [2];
  uint local_10;
  int *local_c;
  char local_5;
  
  iVar5 = *(int *)(param_1 + 0x188);
  local_18 = (undefined4 *)0x2;
  iVar2 = (**(code **)(iVar5 + 8))(iVar5,local_14,2,&local_18,1);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
  puVar3 = (undefined4 *)FUN_004d9830((uint)local_14[0] * 4);
  local_1c = 0;
  local_18 = puVar3;
  if (local_14[0] != 0) {
    do {
      iVar5 = *(int *)(param_1 + 0x188);
      local_c = (int *)0x4;
      local_20 = puVar3;
      iVar2 = (**(code **)(iVar5 + 8))(iVar5,&local_10,4,&local_c,1);
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
      iVar5 = *(int *)(param_1 + 0x188);
      local_c = (int *)&DAT_00000001;
      iVar2 = (**(code **)(iVar5 + 8))(iVar5,local_120,local_10,&local_c,1);
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
      cVar1 = *(char *)(param_1 + 0x122);
      local_120[local_10] = '\0';
      if (cVar1 == '\0') {
        iVar5 = 0xf;
        bVar9 = true;
        pcVar6 = "NiSkinInstance";
        pcVar7 = local_120;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar9 = *pcVar6 == *pcVar7;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar9);
        *(bool *)(param_1 + 0x122) = bVar9;
        puVar3 = local_20;
      }
      cVar1 = FUN_00564240(local_120,puVar3);
      if (cVar1 == '\0') {
        *(undefined4 *)(param_1 + 0x304) = 5;
        _strcpy_s((char *)(param_1 + 0x308),0x104,local_120);
        _strcat_s((char *)(param_1 + 0x308),0x104,": cannot find create function.");
        *puVar3 = 0;
      }
      local_1c = local_1c + 1;
      puVar3 = puVar3 + 1;
      local_20 = puVar3;
    } while (local_1c < local_14[0]);
  }
  uVar8 = 0;
  if (*(int *)(param_1 + 0x130) != 0) {
    do {
      iVar5 = *(int *)(param_1 + 0x188);
      local_5 = '\0';
      local_c = (int *)0x2;
      iVar2 = (**(code **)(iVar5 + 8))(iVar5,&local_10,2,&local_c,1);
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
      if ((0x14020004 < *(uint *)(param_1 + 0x14)) && ((local_10 & 0x8000) != 0)) {
        local_10 = local_10 & 0x7fff;
        local_5 = '\x01';
      }
      if (local_18[local_10 & 0xffff] != 0) {
        piVar4 = (int *)(*(code *)local_18[local_10 & 0xffff])();
        if (piVar4 != (int *)0x0) {
          LOCK();
          piVar4[1] = piVar4[1] + 1;
          UNLOCK();
        }
        local_c = piVar4;
        FUN_00457ba0(uVar8,&local_c);
        if (piVar4 != (int *)0x0) {
          LOCK();
          iVar5 = piVar4[1] + -1;
          piVar4[1] = iVar5;
          UNLOCK();
          if (iVar5 == 0) {
            (**(code **)(*piVar4 + 4))();
          }
        }
      }
      else {
        if ((bool)local_5 == (local_18[local_10 & 0xffff] != 0)) {
          FUN_004d98b0(local_18);
          return 0;
        }
        local_c = (int *)0x0;
        FUN_00457ba0(uVar8,&local_c);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0x130));
  }
  FUN_004d98b0(local_18);
  return 1;
}



// --- FUN_00458240 @ 00458240 (295 bytes) ---

void __fastcall FUN_00458240(int param_1)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *local_c;
  uint local_8;
  
  FUN_0045f970(1);
  local_c = (undefined4 *)0x0;
  FUN_00865de0(0,&local_c);
  local_8 = 0;
  if (*(int *)(param_1 + 0x134) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 300) + local_8 * 4);
      if ((piVar2 != (int *)0x0) &&
         (local_c = (undefined4 *)(**(code **)(*piVar2 + 0x40))(), local_c != (undefined4 *)0x0)) {
        uVar3 = 0;
        if (*(ushort *)(param_1 + 0xe) != 0) {
          puVar6 = *(undefined4 **)(param_1 + 8);
          do {
            if (local_c == (undefined4 *)*puVar6) {
              if (uVar3 != 0) goto LAB_004582f7;
              break;
            }
            uVar3 = uVar3 + 1;
            puVar6 = puVar6 + 1;
          } while (uVar3 < *(ushort *)(param_1 + 0xe));
        }
        uVar1 = *(ushort *)(param_1 + 0xe);
        if (*(ushort *)(param_1 + 0xc) <= uVar1) {
          FUN_0045f970((uint)*(ushort *)(param_1 + 0x12) + (uint)uVar1);
        }
        FUN_00865de0(uVar1,&local_c);
        *local_c = 0;
      }
LAB_004582f7:
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x134));
  }
  local_8 = 0;
  if (*(int *)(param_1 + 0x134) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 300) + local_8 * 4);
      if ((piVar2 != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(*piVar2 + 0x40))(), piVar4 != (int *)0x0)) {
        local_c = (undefined4 *)*piVar4;
        iVar5 = (**(code **)(*piVar2 + 0x3c))();
        *piVar4 = iVar5 + (int)local_c;
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x134));
  }
  return;
}



// --- FUN_00458370 @ 00458370 (96 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00458370(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f954);
  _DAT_00d6f96c = GetCurrentThreadId();
  _DAT_00d6f970 = _DAT_00d6f970 + 1;
  FUN_00457c30();
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  _DAT_00d6f970 = _DAT_00d6f970 + -1;
  if (_DAT_00d6f970 == 0) {
    _DAT_00d6f96c = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f954);
  return;
}



// --- FUN_004583d0 @ 004583d0 (316 bytes) ---

void __thiscall FUN_004583d0(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint local_8;
  
  if (param_2 != *(uint *)(param_1 + 8)) {
    uVar8 = param_2;
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      do {
        piVar1 = (int *)(*(int *)(param_1 + 4) + uVar8 * 4);
        if (*(int *)(*(int *)(param_1 + 4) + uVar8 * 4) != 0) {
          piVar3 = (int *)*piVar1;
          if (piVar3 != (int *)0x0) {
            LOCK();
            iVar5 = piVar3[1] + -1;
            piVar3[1] = iVar5;
            UNLOCK();
            if (iVar5 == 0) {
              (**(code **)(*piVar3 + 4))();
            }
            *piVar1 = 0;
          }
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(param_1 + 0xc));
      *(uint *)(param_1 + 0xc) = param_2;
    }
    iVar5 = *(int *)(param_1 + 4);
    *(uint *)(param_1 + 8) = param_2;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar7 = FUN_0054d8e0(param_2);
      *(undefined4 *)(param_1 + 4) = uVar7;
      local_8 = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          iVar4 = *(int *)(param_1 + 4);
          iVar2 = local_8 * 4;
          piVar1 = *(int **)(iVar4 + iVar2);
          if (piVar1 != *(int **)(iVar2 + iVar5)) {
            if (piVar1 != (int *)0x0) {
              LOCK();
              iVar6 = piVar1[1] + -1;
              piVar1[1] = iVar6;
              UNLOCK();
              if (iVar6 == 0) {
                (**(code **)(*piVar1 + 4))();
              }
            }
            iVar6 = *(int *)(iVar2 + iVar5);
            *(int *)(iVar4 + iVar2) = iVar6;
            if (iVar6 != 0) {
              LOCK();
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              UNLOCK();
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(param_1 + 0xc));
      }
      uVar8 = *(uint *)(param_1 + 0xc);
      if (uVar8 < *(uint *)(param_1 + 8)) {
        do {
          iVar2 = *(int *)(param_1 + 4);
          piVar1 = *(int **)(iVar2 + uVar8 * 4);
          if (piVar1 != (int *)0x0) {
            LOCK();
            iVar4 = piVar1[1] + -1;
            piVar1[1] = iVar4;
            UNLOCK();
            if (iVar4 == 0) {
              (**(code **)(*piVar1 + 4))();
            }
            *(undefined4 *)(iVar2 + uVar8 * 4) = 0;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(param_1 + 8));
      }
    }
    FUN_004c0ed0(iVar5);
  }
  return;
}



// --- FUN_00458510 @ 00458510 (607 bytes) ---

void __thiscall FUN_00458510(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  DWORD DVar6;
  int iVar7;
  DWORD DVar8;
  undefined4 uVar9;
  int iVar10;
  DWORD DVar11;
  uint uVar12;
  DWORD local_14;
  DWORD local_10;
  uint local_c;
  char local_5;
  
  if (param_2 != *(uint *)(param_1 + 8)) {
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      local_c = param_2;
      do {
        iVar7 = FUN_00455150(0);
        local_5 = *(int *)(local_c * 4 + *(int *)(param_1 + 4)) != iVar7;
        if (iVar7 != 0) {
          local_14 = (DWORD)*(ushort *)(iVar7 + -2);
          piVar1 = (int *)(iVar7 + -8);
          LOCK();
          iVar10 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar10 == 2) {
            local_10 = GetCurrentThreadId();
            do {
              DVar8 = 0;
              LOCK();
              DVar11 = local_10;
              if (DAT_00d5a270 != 0) {
                DVar8 = DAT_00d5a270;
                DVar11 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar11;
              UNLOCK();
            } while (DVar8 != 0);
            FUN_00455030(iVar7,local_14);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if (local_5 != '\0') {
          DVar8 = FUN_00455150(0);
          local_14 = DVar8;
          FUN_00413100(&local_14);
          if (DVar8 != 0) {
            uVar4 = *(undefined2 *)(DVar8 - 2);
            piVar1 = (int *)(DVar8 - 8);
            LOCK();
            iVar7 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar7 == 2) {
              FUN_00401000();
              FUN_00455030(DVar8,uVar4);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
        local_c = local_c + 1;
      } while (local_c < *(uint *)(param_1 + 0xc));
      *(uint *)(param_1 + 0xc) = param_2;
    }
    iVar7 = *(int *)(param_1 + 4);
    *(uint *)(param_1 + 8) = param_2;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar9 = FUN_0054d8e0(param_2);
      uVar12 = 0;
      *(undefined4 *)(param_1 + 4) = uVar9;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          FUN_00413100(uVar12 * 4 + iVar7);
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)(param_1 + 0xc));
      }
      uVar12 = *(uint *)(param_1 + 0xc);
      local_c = uVar12;
      if (uVar12 < *(uint *)(param_1 + 8)) {
        do {
          local_c = uVar12;
          iVar10 = FUN_00455150(0);
          piVar1 = (int *)(*(int *)(param_1 + 4) + uVar12 * 4);
          if (*piVar1 != iVar10) {
            if (iVar10 != 0) {
              LOCK();
              *(int *)(iVar10 + -8) = *(int *)(iVar10 + -8) + 1;
              UNLOCK();
            }
            iVar5 = *piVar1;
            if (iVar5 != 0) {
              local_10 = (DWORD)*(ushort *)(iVar5 + -2);
              piVar2 = (int *)(iVar5 + -8);
              LOCK();
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 == 2) {
                local_14 = GetCurrentThreadId();
                do {
                  DVar8 = 0;
                  LOCK();
                  DVar11 = local_14;
                  if (DAT_00d5a270 != 0) {
                    DVar8 = DAT_00d5a270;
                    DVar11 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = DVar11;
                  UNLOCK();
                } while (DVar8 != 0);
                FUN_00455030(iVar5,local_10);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            *piVar1 = iVar10;
            uVar12 = local_c;
          }
          if (iVar10 != 0) {
            uVar4 = *(undefined2 *)(iVar10 + -2);
            piVar1 = (int *)(iVar10 + -8);
            LOCK();
            iVar5 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar5 == 2) {
              DVar8 = GetCurrentThreadId();
              do {
                DVar11 = 0;
                LOCK();
                DVar6 = DVar8;
                if (DAT_00d5a270 != 0) {
                  DVar11 = DAT_00d5a270;
                  DVar6 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar6;
                UNLOCK();
              } while (DVar11 != 0);
              FUN_00455030(iVar10,uVar4);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
              uVar12 = local_c;
            }
          }
          uVar12 = uVar12 + 1;
          local_c = uVar12;
        } while (uVar12 < *(uint *)(param_1 + 8));
      }
    }
    if (iVar7 != 0) {
      FUN_00457aa0(3);
    }
  }
  return;
}



// --- FUN_00458770 @ 00458770 (35 bytes) ---

undefined4 __thiscall FUN_00458770(undefined4 param_1,byte param_2)

{
  FUN_00456f90();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_004587a0 @ 004587a0 (116 bytes) ---

undefined4 * __thiscall FUN_004587a0(undefined4 *param_1,undefined1 param_2)

{
  void *_Dst;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c4a3a8;
  param_1[2] = &PTR_FUN_00c4a2b8;
  param_1[3] = 0x25;
  param_1[5] = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  param_1[4] = _Dst;
  _memset(_Dst,0,param_1[3] * 4);
  *(undefined1 *)(param_1 + 6) = 1;
  param_1[2] = &PTR_FUN_00c4a2e0;
  *(undefined1 *)(param_1 + 7) = param_2;
  return param_1;
}



// --- FUN_00458820 @ 00458820 (13 bytes) ---

void __thiscall FUN_00458820(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1c) = param_2;
  return;
}



// --- FUN_00458840 @ 00458840 (328 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00458840(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int *local_8;
  
  local_8 = (int *)0x0;
  cVar2 = FUN_00560fc0(param_2,&local_8);
  piVar1 = local_8;
  if (cVar2 != '\0') {
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar4 = local_8[1] + -1;
      local_8[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
    return piVar1;
  }
  if (*(char *)(param_1 + 0x1c) != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6faf4);
    _DAT_00d6fb0c = GetCurrentThreadId();
    _DAT_00d6fb10 = _DAT_00d6fb10 + 1;
    for (piVar1 = DAT_00d6fae0; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xd]) {
      if ((piVar1 != param_3) && (piVar1 != (int *)0x0)) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00d6fb84) {
            if ((piVar1[0xe] != 0) && (iVar4 = FUN_004d9bc0(piVar1[0xe],param_2), iVar4 == 0)) {
              _DAT_00d6fb10 = _DAT_00d6fb10 + -1;
              if (_DAT_00d6fb10 == 0) {
                _DAT_00d6fb0c = 0;
              }
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6faf4);
              if (local_8 != (int *)0x0) {
                LOCK();
                iVar4 = local_8[1] + -1;
                local_8[1] = iVar4;
                UNLOCK();
                if (iVar4 == 0) {
                  (**(code **)(*local_8 + 4))();
                }
              }
              return piVar1;
            }
            break;
          }
        }
      }
    }
    _DAT_00d6fb10 = _DAT_00d6fb10 + -1;
    if (_DAT_00d6fb10 == 0) {
      _DAT_00d6fb0c = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6faf4);
  }
  if (local_8 != (int *)0x0) {
    LOCK();
    iVar4 = local_8[1] + -1;
    local_8[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  return (int *)0x0;
}



// --- FUN_00458990 @ 00458990 (43 bytes) ---

void FUN_00458990(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    UNLOCK();
  }
  FUN_00560eb0(param_1,param_2);
  return;
}



// --- FUN_004589c0 @ 004589c0 (62 bytes) ---

undefined4 * __thiscall FUN_004589c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4a3a8;
  FUN_004562a0();
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x20);
  }
  return param_1;
}



// --- FUN_00458a00 @ 00458a00 (251 bytes) ---

void FUN_00458a00(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00d6f940 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00c46f58;
    puVar1[1] = 0x3b;
    puVar1[3] = 0;
    pvVar2 = (void *)FUN_004d9830(0xec);
    puVar1[2] = pvVar2;
    _memset(pvVar2,0,puVar1[1] * 4);
    *(undefined1 *)(puVar1 + 4) = 0;
    *puVar1 = &PTR_FUN_00c4a380;
    DAT_00d6f940 = puVar1;
  }
  puVar1 = (undefined4 *)FUN_004d95b0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00d6f944 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00c7301c;
    puVar1[1] = 0;
    *(undefined2 *)(puVar1 + 2) = 0;
    *(undefined2 *)((int)puVar1 + 10) = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 3;
    FUN_0045f970(0);
    *puVar1 = &PTR_FUN_00c72a14;
    DAT_00d6f944 = puVar1;
  }
  puVar1 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00c46f58;
    puVar1[1] = 0x3b;
    puVar1[3] = 0;
    pvVar2 = (void *)FUN_004d9830(0xec);
    puVar1[2] = pvVar2;
    _memset(pvVar2,0,puVar1[1] * 4);
    *(undefined1 *)(puVar1 + 4) = 0;
    *puVar1 = &PTR_FUN_00c4a380;
    DAT_00d6f948 = puVar1;
    return;
  }
  DAT_00d6f948 = (undefined4 *)0x0;
  return;
}



// --- FUN_00458b00 @ 00458b00 (350 bytes) ---

void __fastcall FUN_00458b00(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4a3c0;
  if ((undefined4 *)param_1[0x62] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x62])(1);
  }
  if ((undefined4 *)param_1[99] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[99])(1);
  }
  FUN_00457f00();
  piVar1 = (int *)param_1[0x70];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x70] = 0;
  }
  if ((undefined4 *)param_1[0x49] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x49])(1);
  }
  if ((undefined4 *)param_1[0x7c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x7c])(1);
  }
  CloseHandle((HANDLE)param_1[0x7a]);
  piVar1 = (int *)param_1[0x70];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  param_1[0x6c] = &PTR_FUN_00c74624;
  FUN_00560b30();
  param_1[0x6c] = &PTR_FUN_00c46f58;
  FUN_00560b30();
  FUN_004d98b0(param_1[0x6e]);
  FUN_004d98b0(param_1[0x68]);
  FUN_004d98b0(param_1[100]);
  param_1[0x5c] = &PTR_FUN_00c4a344;
  if (param_1[0x5d] != 0) {
    FUN_00457aa0(3);
  }
  param_1[0x56] = &PTR_FUN_00c4a4fc;
  FUN_004c0ed0(param_1[0x57]);
  param_1[0x50] = &PTR_FUN_00c4a32c;
  FUN_004d98b0(param_1[0x51]);
  param_1[0x4a] = &PTR_FUN_00c4a4fc;
  FUN_004c0ed0(param_1[0x4b]);
  param_1[1] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[2]);
  return;
}



// --- FUN_00458c60 @ 00458c60 (67 bytes) ---

void __thiscall FUN_00458c60(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *local_8;
  
  local_8 = param_1;
  local_8 = (int *)(**(code **)(*param_1 + 0x2c))(param_2);
  iVar1 = param_1[99];
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00458cb0 @ 00458cb0 (568 bytes) ---

undefined4 __fastcall FUN_00458cb0(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char local_8c [128];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004da590(local_8c,0x80);
  pcVar5 = _strstr(local_8c,"File Format");
  if (pcVar5 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x304) = 2;
    _strcpy_s((char *)(param_1 + 0x308),0x104,"Not a NIF file");
    return 0;
  }
  (**(code **)(**(int **)(param_1 + 0x188) + 0x10))(0);
  iVar2 = *(int *)(param_1 + 0x188);
  puVar1 = (uint *)(param_1 + 0x14);
  local_c = 4;
  iVar6 = (**(code **)(iVar2 + 8))(iVar2,puVar1,4,&local_c,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar6;
  uVar3 = *puVar1;
  if (uVar3 < DAT_00d383b4) {
    *(undefined4 *)(param_1 + 0x304) = 3;
    _strcpy_s((char *)(param_1 + 0x308),0x104,"NIF version is too old.");
    return 0;
  }
  if (DAT_00d383b8 < uVar3) {
    *(undefined4 *)(param_1 + 0x304) = 4;
    _strcpy_s((char *)(param_1 + 0x308),0x104,"Unknown NIF version.");
    return 0;
  }
  pcVar5 = (char *)(param_1 + 0x121);
  *pcVar5 = '\x01';
  if (0x14000002 < uVar3) {
    FUN_00456f30(param_1,pcVar5);
  }
  if (*pcVar5 != '\x01') {
    cVar4 = FUN_004da4b0();
    if (cVar4 != '\0') {
      *(undefined4 *)(param_1 + 0x304) = 6;
      FUN_00412860(param_1 + 0x308,0x104,"Endian mismatch.");
      return 0;
    }
    pcVar7 = (char *)(param_1 + 0x1c);
    if (pcVar7 == (char *)0x0) {
      pcVar7 = "Stream";
    }
    FUN_00413c30(param_1 + 0x308,0x104,"Warning: %s has to be endian swapped.\n",pcVar7);
  }
  if (0xa000107 < *puVar1) {
    FUN_0040dea0(param_1,param_1 + 0x18);
  }
  if (*(uint *)(param_1 + 0x18) < DAT_00d6f94c) {
    *(undefined4 *)(param_1 + 0x304) = 3;
    _strcpy_s((char *)(param_1 + 0x308),0x104,"NIF user defined version is too old.");
    return 0;
  }
  if (DAT_00d6f950 < *(uint *)(param_1 + 0x18)) {
    *(undefined4 *)(param_1 + 0x304) = 4;
    FUN_00412860(param_1 + 0x308,0x104,"Unknown NIF user defined version.");
    return 0;
  }
  FUN_0040dea0(param_1,&local_8);
  FUN_004583d0(local_8);
  (**(code **)(**(int **)(param_1 + 0x188) + 0x10))(*pcVar5 != '\x01');
  return 1;
}



// --- FUN_00458ef0 @ 00458ef0 (213 bytes) ---

int __fastcall FUN_00458ef0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int local_10;
  int *local_c;
  uint local_8;
  
  iVar3 = *(int *)(param_1 + 0x188);
  local_c = (int *)0x4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,&local_8,4,&local_c,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = FUN_004583d0(local_8);
  if (local_8 != 0) {
    uVar4 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x188);
      local_c = (int *)0x4;
      iVar2 = (**(code **)(iVar3 + 8))(iVar3,&local_10,4,&local_c,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      if (local_10 == -1) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = *(int **)(*(int *)(param_1 + 300) + local_10 * 4);
      }
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
      local_c = piVar5;
      iVar3 = FUN_00457ba0(uVar4,&local_c);
      if (piVar5 != (int *)0x0) {
        piVar1 = piVar5 + 1;
        LOCK();
        iVar2 = *piVar1;
        iVar3 = *piVar1;
        *piVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          iVar3 = (**(code **)(*piVar5 + 4))();
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_8);
  }
  return iVar3;
}



// --- FUN_00458fd0 @ 00458fd0 (360 bytes) ---

undefined4 __fastcall FUN_00458fd0(int param_1)

{
  int *piVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  DWORD DVar7;
  DWORD local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar4 = *(int *)(param_1 + 0x188);
  local_14 = 4;
  iVar3 = (**(code **)(iVar4 + 8))(iVar4,&local_c,4,&local_14,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
  FUN_00458510(local_c);
  iVar4 = *(int *)(param_1 + 0x188);
  local_14 = 4;
  iVar3 = (**(code **)(iVar4 + 8))(iVar4,&local_18,4,&local_14,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
  iVar4 = FUN_004d9830(local_18 + 1);
  local_10 = 0;
  if (local_c != 0) {
    local_14 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x188);
      local_8 = 0;
      local_1c = 4;
      iVar5 = (**(code **)(iVar3 + 8))(iVar3,&local_8,4,&local_1c,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar5;
      iVar3 = *(int *)(param_1 + 0x188);
      local_1c = 1;
      iVar5 = (**(code **)(iVar3 + 8))(iVar3,iVar4,local_8,&local_1c,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar5;
      *(undefined1 *)(local_8 + iVar4) = 0;
      DVar6 = FUN_00455150(iVar4);
      local_1c = DVar6;
      FUN_00457c80(local_14,&local_1c);
      if (DVar6 != 0) {
        local_14 = (uint)*(ushort *)(DVar6 - 2);
        piVar1 = (int *)(DVar6 - 8);
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 2) {
          local_1c = GetCurrentThreadId();
          do {
            DVar7 = 0;
            LOCK();
            DVar2 = local_1c;
            if (DAT_00d5a270 != 0) {
              DVar7 = DAT_00d5a270;
              DVar2 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar2;
            UNLOCK();
          } while (DVar7 != 0);
          FUN_00455030(DVar6,local_14);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      local_10 = local_10 + 1;
      local_14 = local_10 & 0xffff;
    } while (local_14 < local_c);
  }
  FUN_004d98b0(iVar4);
  return 1;
}



// --- FUN_00459140 @ 00459140 (971 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __fastcall FUN_00459140(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  code *local_c;
  char local_5;
  
  cVar5 = (**(code **)(*param_1 + 0x34))();
  if (cVar5 == '\0') {
    return 0;
  }
  param_1[0x77] = 0;
  param_1[0x76] = 0;
  param_1[0x75] = 0;
  FUN_00457f00();
  local_5 = 0x5000000 < (uint)param_1[5];
  if (((((bool)local_5) && (cVar5 = FUN_00457fe0(), cVar5 == '\0')) ||
      ((0x14020004 < (uint)param_1[5] && (cVar5 = (**(code **)(*param_1 + 0x5c))(), cVar5 == '\0')))
      ) || ((0x14010000 < (uint)param_1[5] && (cVar5 = FUN_00458fd0(), cVar5 == '\0')))) {
    return 0;
  }
  if (0x5000005 < (uint)param_1[5]) {
    FUN_004573b0();
  }
  uVar8 = param_1[0x4c];
  uVar1 = param_1[0x75];
  while( true ) {
    if (uVar8 <= uVar1) {
      (**(code **)(*param_1 + 0x48))();
      uVar1 = param_1[0x76];
      while (uVar1 < uVar8) {
        if (param_1[0x73] == 3) {
          param_1[0x73] = 4;
          thunk_FUN_004dabe0();
        }
        piVar2 = *(int **)(param_1[0x4b] + param_1[0x76] * 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x14))(param_1);
        }
        param_1[0x76] = param_1[0x76] + 1;
        uVar1 = param_1[0x76];
      }
      uVar1 = param_1[0x77];
      while (uVar1 < uVar8) {
        if (param_1[0x73] == 3) {
          param_1[0x73] = 4;
          thunk_FUN_004dabe0();
        }
        piVar2 = *(int **)(param_1[0x4b] + param_1[0x77] * 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x30))(param_1);
        }
        param_1[0x77] = param_1[0x77] + 1;
        uVar1 = param_1[0x77];
      }
      if (param_1[0x73] != 2) {
        if (param_1[0x73] == 3) {
          param_1[0x73] = 4;
          thunk_FUN_004dabe0();
        }
        if ((*(short *)(DAT_00d6f944 + 0xc) != 0) &&
           (local_c = (code *)0x0, iVar7 = DAT_00d6f944, param_1[0x59] != 0)) {
          do {
            uVar8 = 0;
            iVar3 = *(int *)(param_1[0x57] + (int)local_c * 4);
            if ((iVar3 != 0) && (*(short *)(iVar7 + 10) != 0)) {
              do {
                pcVar4 = *(code **)(*(int *)(iVar7 + 4) + uVar8 * 4);
                if (pcVar4 != (code *)0x0) {
                  (*pcVar4)(param_1,iVar3);
                  iVar7 = DAT_00d6f944;
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < *(ushort *)(iVar7 + 10));
            }
            local_c = local_c + 1;
          } while (local_c < (code *)param_1[0x59]);
        }
        uVar8 = 0;
        if (param_1[0x4d] != 0) {
          do {
            piVar2 = *(int **)(param_1[0x4b] + uVar8 * 4);
            if (piVar2 != (int *)0x0) {
              local_c = (code *)0x0;
              puVar6 = (undefined4 *)(**(code **)(*piVar2 + 8))();
              cVar5 = FUN_00564240(*puVar6,&local_c);
              if (cVar5 != '\0') {
                (*local_c)(param_1,piVar2);
              }
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < (uint)param_1[0x4d]);
        }
        if (param_1[0x73] != 2) {
          if (param_1[0x73] == 3) {
            param_1[0x73] = 4;
            thunk_FUN_004dabe0();
          }
          FUN_00457530();
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f954);
          _DAT_00d6f96c = GetCurrentThreadId();
          _DAT_00d6f970 = _DAT_00d6f970 + 1;
          FUN_00457c30();
          param_1[0x66] = 0;
          param_1[0x6a] = 0;
          param_1[0x67] = 0;
          param_1[0x6b] = 0;
          _DAT_00d6f970 = _DAT_00d6f970 + -1;
          if (_DAT_00d6f970 == 0) {
            _DAT_00d6f96c = 0;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f954);
          return 1;
        }
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f954);
      _DAT_00d6f96c = GetCurrentThreadId();
      _DAT_00d6f970 = _DAT_00d6f970 + 1;
      FUN_00457c30();
      param_1[0x66] = 0;
      param_1[0x6a] = 0;
      param_1[0x67] = 0;
      param_1[0x6b] = 0;
      _DAT_00d6f970 = _DAT_00d6f970 + -1;
      if (_DAT_00d6f970 == 0) {
        _DAT_00d6f96c = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f954);
      return 0;
    }
    if (param_1[0x73] == 2) break;
    if (param_1[0x73] == 3) {
      param_1[0x73] = 4;
      thunk_FUN_004dabe0();
    }
    if (local_5 == '\0') {
      cVar5 = (**(code **)(*param_1 + 0x50))();
      if (cVar5 == '\0') break;
    }
    else {
      piVar2 = *(int **)(param_1[0x75] * 4 + param_1[0x4b]);
      if (piVar2 == (int *)0x0) {
        (**(code **)(*(int *)param_1[0x62] + 8))(*(undefined4 *)(param_1[0x51] + param_1[0x75] * 4))
        ;
      }
      else {
        (**(code **)(*piVar2 + 0x10))(param_1);
      }
    }
    param_1[0x75] = param_1[0x75] + 1;
    uVar1 = param_1[0x75];
  }
  FUN_00458370();
  return 0;
}



// --- FUN_00459520 @ 00459520 (20 bytes) ---

void FUN_00459520(void)

{
  FUN_0043d110(&stack0x00000004);
  return;
}



// --- FUN_00459540 @ 00459540 (460 bytes) ---

void __fastcall FUN_00459540(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  void *_Dst;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  uVar8 = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  _memset(_Dst,0,0x94);
  if (*(int *)(param_1 + 0x134) != 0) {
    do {
      puVar4 = (undefined4 *)(**(code **)(**(int **)(*(int *)(param_1 + 300) + uVar8 * 4) + 0x38))()
      ;
      uVar1 = *puVar4;
      cVar3 = FUN_00456140(uVar1,&local_8);
      if (cVar3 == '\0') {
        FUN_00456090(uVar1,0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0x134));
  }
  local_c = 0;
  iVar5 = FUN_004d9830(0);
  uVar8 = 0;
  do {
    if (*(int *)((int)_Dst + uVar8 * 4) != 0) {
      local_10 = *(int *)((int)_Dst + uVar8 * 4);
      goto joined_r0x0045960e;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x25);
  local_10 = 0;
joined_r0x0045960e:
  while (local_10 != 0) {
    FUN_004561c0(&local_10,&local_14,&local_8);
    *(undefined4 *)(iVar5 + (local_8 & 0xffff) * 4) = local_14;
  }
  iVar7 = *(int *)(param_1 + 0x18c);
  local_14 = 2;
  iVar6 = (**(code **)(iVar7 + 0xc))(iVar7,&local_c,2,&local_14,1);
  *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + iVar6;
  uVar8 = 0;
  if ((short)local_c != 0) {
    do {
      FUN_004578a0(*(undefined4 *)(iVar5 + uVar8 * 4));
      uVar8 = uVar8 + 1;
    } while (uVar8 < (local_c & 0xffff));
  }
  FUN_004d98b0(iVar5);
  if (*(int *)(param_1 + 0x134) != 0) {
    uVar8 = 0;
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 300) + uVar8 * 4);
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x38))();
      FUN_00456140(*puVar4,&local_8);
      cVar3 = (**(code **)(*piVar2 + 0x34))();
      if (cVar3 != '\0') {
        local_8 = local_8 | 0x8000;
      }
      iVar5 = *(int *)(param_1 + 0x18c);
      local_14 = 2;
      iVar7 = (**(code **)(iVar5 + 0xc))(iVar5,&local_8,2,&local_14,1);
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar7;
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0x134));
  }
  FUN_00456f90();
  return;
}



// --- FUN_00459710 @ 00459710 (275 bytes) ---

undefined4 __fastcall FUN_00459710(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  (**(code **)(*param_1 + 0x44))();
  FUN_00456dd0(param_1[0x4d]);
  (**(code **)(*param_1 + 0x38))();
  FUN_00459540();
  uVar2 = (**(code **)(*param_1 + 0x54))();
  FUN_00457680();
  FUN_00458240();
  FUN_00456820();
  uVar5 = 0;
  if (param_1[0x4d] != 0) {
    do {
      piVar1 = *(int **)(param_1[0x4b] + uVar5 * 4);
      iVar3 = (**(code **)(*(int *)param_1[99] + 0xc))();
      (**(code **)(*piVar1 + 0x1c))(param_1);
      iVar4 = (**(code **)(*(int *)param_1[99] + 0xc))();
      iVar4 = iVar4 - iVar3;
      if (uVar5 < (uint)param_1[0x53]) {
        if (iVar4 == 0) {
          if (*(int *)(param_1[0x51] + uVar5 * 4) != 0) {
            param_1[0x54] = param_1[0x54] + -1;
          }
        }
        else if (*(int *)(param_1[0x51] + uVar5 * 4) == 0) {
          param_1[0x54] = param_1[0x54] + 1;
        }
      }
      else {
        param_1[0x53] = uVar5 + 1;
        if (iVar4 != 0) {
          param_1[0x54] = param_1[0x54] + 1;
        }
      }
      *(int *)(param_1[0x51] + uVar5 * 4) = iVar4;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x4d]);
  }
  (**(code **)(*param_1 + 0x4c))();
  (**(code **)(*param_1 + 0x58))(uVar2);
  FUN_00457c30();
  FUN_00560b30();
  return 1;
}



// --- FUN_00459830 @ 00459830 (306 bytes) ---

uint __thiscall FUN_00459830(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  DWORD DVar5;
  int iVar6;
  DWORD DVar7;
  DWORD DVar8;
  uint uVar9;
  
  iVar6 = FUN_00455150(0);
  iVar4 = *param_2;
  if (iVar6 != 0) {
    uVar3 = *(undefined2 *)(iVar6 + -2);
    piVar1 = (int *)(iVar6 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar4 == iVar6) {
    return 0xffffffff;
  }
  uVar9 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar6 = FUN_00455150(0);
      iVar4 = *(int *)(*(int *)(param_1 + 4) + uVar9 * 4);
      if (iVar6 != 0) {
        uVar3 = *(undefined2 *)(iVar6 + -2);
        piVar1 = (int *)(iVar6 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          DVar7 = GetCurrentThreadId();
          do {
            DVar8 = 0;
            LOCK();
            DVar5 = DVar7;
            if (DAT_00d5a270 != 0) {
              DVar8 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar8 != 0);
          FUN_00455030(iVar6,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (iVar4 == iVar6) {
        FUN_00413100(param_2);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        return uVar9;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(param_1 + 0xc));
  }
  uVar9 = *(uint *)(param_1 + 0xc);
  if (*(uint *)(param_1 + 8) <= uVar9) {
    FUN_00458510(*(int *)(param_1 + 0x14) + uVar9);
  }
  FUN_00457c80(uVar9,param_2);
  return uVar9;
}



// --- FUN_00459970 @ 00459970 (48 bytes) ---

undefined4 * __thiscall FUN_00459970(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4a4fc;
  FUN_004c0ed0(param_1[1]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_004599a0 @ 004599a0 (50 bytes) ---

undefined4 * __thiscall FUN_004599a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4a344;
  if (param_1[1] != 0) {
    FUN_00457aa0(3);
  }
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_004599e0 @ 004599e0 (624 bytes) ---

undefined4 * __fastcall FUN_004599e0(undefined4 *param_1)

{
  int *piVar1;
  void *_Dst;
  HANDLE pvVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  *param_1 = &PTR_FUN_00c4a3c0;
  param_1[1] = &PTR_FUN_00c7301c;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 1;
  FUN_0045f970(0);
  param_1[1] = &PTR_FUN_00c72a14;
  *(undefined1 *)((int)param_1 + 0x122) = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0x400;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = &PTR_FUN_00c4a4fc;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = &PTR_FUN_00c4a32c;
  param_1[0x55] = 1;
  param_1[0x58] = 0;
  param_1[0x5b] = 1;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = &PTR_FUN_00c4a4fc;
  param_1[0x5e] = 0;
  param_1[0x61] = 0x80;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x5d] = 0;
  param_1[0x5c] = &PTR_FUN_00c4a344;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6c] = &PTR_FUN_00c46f58;
  param_1[0x6d] = 0x25;
  param_1[0x6f] = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  param_1[0x6e] = _Dst;
  _memset(_Dst,0,param_1[0x6d] * 4);
  param_1[0x6c] = &PTR_FUN_00c74624;
  param_1[0x70] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 1;
  pvVar2 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
  param_1[0x7a] = pvVar2;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 2;
  param_1[0x7e] = 0xffffffff;
  param_1[0x7f] = 0xffffffff;
  param_1[0xc1] = 0;
  *(undefined1 *)(param_1 + 0xc2) = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[5] = DAT_00d383b8;
  param_1[6] = DAT_00d6f950;
  *(undefined1 *)(param_1 + 0x48) = 1;
  *(undefined1 *)((int)param_1 + 0x121) = 1;
  *(undefined1 *)(param_1 + 7) = 0;
  iVar3 = FUN_004d95b0(0x20);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_004587a0(0);
  }
  piVar1 = (int *)param_1[0x70];
  if (piVar1 != piVar4) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0x70] = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  param_1[0x67] = 0;
  param_1[0x6b] = 0;
  iVar3 = FUN_004d95b0(0x210);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004dad80();
  }
  param_1[0x49] = uVar5;
  param_1[0x73] = 0;
  param_1[0xc1] = 0;
  *(undefined1 *)(param_1 + 0xc2) = 0;
  return param_1;
}



// --- FUN_00459c50 @ 00459c50 (38 bytes) ---

undefined4 __thiscall FUN_00459c50(undefined4 param_1,byte param_2)

{
  FUN_00458b00();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x40c);
  }
  return param_1;
}



