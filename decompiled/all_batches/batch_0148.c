// === GrandFantasia.exe FULL DECOMPILE batch_0148.c (funcs 5881..5920 / 52225) ===

// --- FUN_0055c370 @ 0055c370 (100 bytes) ---

int * __thiscall FUN_0055c370(int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  piVar1 = (int *)*param_2;
  *param_3 = piVar1[1];
  *param_4 = piVar1[2];
  if (*piVar1 != 0) {
    *param_2 = *piVar1;
    return piVar1;
  }
  uVar2 = *(uint *)(param_1 + 4);
  piVar3 = (int *)((uint)piVar1[1] / uVar2);
  uVar4 = (uint)piVar1[1] % uVar2 + 1;
  if (uVar4 < uVar2) {
    piVar3 = (int *)(*(int *)(param_1 + 8) + uVar4 * 4);
    do {
      if (*piVar3 != 0) {
        *param_2 = *piVar3;
        return piVar3;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < uVar2);
  }
  *param_2 = 0;
  return piVar3;
}



// --- FUN_0055c3e0 @ 0055c3e0 (269 bytes) ---

undefined4 * __thiscall FUN_0055c3e0(undefined4 *param_1,int *param_2)

{
  void *pvVar1;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c73818;
  param_1[7] = &PTR_FUN_00c46f58;
  param_1[8] = 0x25;
  param_1[10] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[9] = pvVar1;
  _memset(pvVar1,0,param_1[8] * 4);
  param_1[7] = &PTR_FUN_00c74624;
  param_1[0xb] = &PTR_FUN_00c46f58;
  param_1[0xc] = 0x25;
  param_1[0xe] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[0xd] = pvVar1;
  _memset(pvVar1,0,param_1[0xc] * 4);
  param_1[0xb] = &PTR_FUN_00c74624;
  param_1[0xf] = &PTR_FUN_00c46f58;
  param_1[0x10] = 0x25;
  param_1[0x12] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[0x11] = pvVar1;
  _memset(pvVar1,0,param_1[0x10] * 4);
  param_1[0xf] = &PTR_FUN_00c74624;
  param_1[2] = param_2;
  (**(code **)(*param_2 + 4))(param_2);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_00560b30();
  FUN_00560b30();
  FUN_00560b30();
  return param_1;
}



// --- FUN_0055c4f0 @ 0055c4f0 (565 bytes) ---

void __fastcall FUN_0055c4f0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int local_14;
  uint local_10;
  undefined4 *local_c;
  
  *param_1 = &PTR_FUN_00c73818;
  local_10 = 0;
  do {
    if (local_10 == 0) {
      local_c = param_1 + 7;
    }
    else if (local_10 == 1) {
      local_c = param_1 + 0xb;
    }
    else if (local_10 == 2) {
      local_c = param_1 + 0xf;
    }
    uVar4 = 0;
    if (local_c[1] != 0) {
      piVar6 = (int *)local_c[2];
      do {
        if (*piVar6 != 0) {
          piVar6 = (int *)((int *)local_c[2])[uVar4];
          goto joined_r0x0055c565;
        }
        uVar4 = uVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (uVar4 < (uint)local_c[1]);
    }
    piVar6 = (int *)0x0;
joined_r0x0055c565:
    while (piVar6 != (int *)0x0) {
      iVar1 = piVar6[2];
      piVar8 = (int *)*piVar6;
      if (piVar8 == (int *)0x0) {
        uVar4 = local_c[1];
        uVar7 = (uint)piVar6[1] % uVar4 + 1;
        if (uVar7 < uVar4) {
          puVar5 = (undefined4 *)(local_c[2] + uVar7 * 4);
          do {
            piVar8 = (int *)*puVar5;
            if (piVar8 != (int *)0x0) goto LAB_0055c5b6;
            uVar7 = uVar7 + 1;
            puVar5 = puVar5 + 1;
          } while (uVar7 < uVar4);
        }
        piVar8 = (int *)0x0;
      }
LAB_0055c5b6:
      piVar6 = piVar8;
      if (iVar1 != 0) {
        piVar8 = (int *)(iVar1 + 8);
        local_14 = 5;
        do {
          iVar2 = *piVar8;
          if (iVar2 != 0) {
            piVar3 = *(int **)(iVar2 + 0x20);
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 8))(piVar3);
            }
            FUN_0056c680();
            FUN_004d9690(iVar2,0x38);
          }
          piVar8 = piVar8 + 1;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        FUN_004d9690(iVar1,0x1c);
      }
    }
    local_10 = local_10 + 1;
    if (2 < local_10) {
      FUN_00560b30();
      FUN_00560b30();
      FUN_00560b30();
      (**(code **)(*(int *)param_1[2] + 0x1a0))((int *)param_1[2],0);
      piVar6 = (int *)param_1[3];
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))(piVar6);
      }
      piVar6 = (int *)param_1[5];
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))(piVar6);
      }
      piVar6 = (int *)param_1[2];
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        param_1[2] = 0;
      }
      param_1[0xf] = &PTR_FUN_00c74624;
      FUN_00560b30();
      param_1[0xf] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(param_1[0x11]);
      param_1[0xb] = &PTR_FUN_00c74624;
      FUN_00560b30();
      param_1[0xb] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(param_1[0xd]);
      param_1[7] = &PTR_FUN_00c74624;
      FUN_00560b30();
      param_1[7] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(param_1[9]);
      *param_1 = NiRefObject::vftable;
      LOCK();
      DAT_00d6f980 = DAT_00d6f980 + -1;
      UNLOCK();
      return;
    }
  } while( true );
}



// --- FUN_0055c730 @ 0055c730 (298 bytes) ---

int * __thiscall
FUN_0055c730(int param_1,int param_2,int param_3,int *param_4,int *param_5,uint *param_6,int param_7
            ,int param_8)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  piVar3 = param_5;
  if ((*(int *)(param_1 + 8) == 0) || (param_2 == 0)) {
    return (int *)0x0;
  }
  uVar1 = (int)param_4 * 2;
  param_3 = param_3 * 2;
  local_8 = param_1;
  if (param_5 != (int *)0x0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    iVar2 = (**(code **)(*param_5 + 0x34))(param_5,&local_1c);
    if ((((-1 < iVar2) && (local_1c == 0x65)) && (local_18 == 7)) &&
       (((local_14 == param_8 && (local_10 == param_7)) && (uVar1 <= local_c)))) goto LAB_0055c7eb;
  }
  param_4 = (int *)0x0;
  iVar2 = (**(code **)(**(int **)(local_8 + 8) + 0x6c))
                    (*(int **)(local_8 + 8),uVar1,param_8,0x65,param_7,&param_4,0);
  if (iVar2 < 0) {
    param_4 = (int *)0x0;
  }
  if (param_4 == (int *)0x0) {
    return (int *)0x0;
  }
  *param_6 = uVar1;
  piVar3 = param_4;
LAB_0055c7eb:
  if (param_3 != 0) {
    param_7 = 0;
    if (DAT_00d72158 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0x2000;
    }
    iVar2 = (**(code **)(*piVar3 + 0x2c))(piVar3,0,param_3,&param_7,uVar4);
    if (-1 < iVar2) {
      FUN_0040b1a0(param_7,param_2,param_3);
      (**(code **)(*piVar3 + 0x30))(piVar3);
      return piVar3;
    }
    (**(code **)(*piVar3 + 0x30))(piVar3);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return piVar3;
}



// --- FUN_0055c860 @ 0055c860 (389 bytes) ---

int * __thiscall FUN_0055c860(int param_1,int param_2,int *param_3,int param_4,short *param_5)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  short sVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  if (*(int *)(param_1 + 8) == 0) {
    return (int *)0x0;
  }
  if (param_2 == 0) {
    return (int *)0x0;
  }
  piVar5 = *(int **)(param_1 + 0xc);
  uVar1 = param_2 * 0xc;
  local_8 = param_1;
  if (piVar5 != (int *)0x0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    iVar2 = (**(code **)(*piVar5 + 0x34))(piVar5,&local_1c);
    if (-1 < iVar2) {
      if ((((local_1c == 0x65) && (local_18 == 7)) && (local_14 == param_4)) &&
         (((short *)local_10 == param_5 && (uVar1 <= local_c)))) {
        if ((char)param_3 == '\0') {
          return piVar5;
        }
        goto LAB_0055c8e8;
      }
      (**(code **)(*piVar5 + 8))(piVar5);
    }
  }
  param_3 = (int *)0x0;
  iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x6c))
                    (*(int **)(param_1 + 8),uVar1,param_4,0x65,param_5,&param_3,0);
  if (iVar2 < 0) {
    param_3 = (int *)0x0;
  }
  piVar5 = param_3;
  if (param_3 == (int *)0x0) {
    return (int *)0x0;
  }
LAB_0055c8e8:
  param_5 = (short *)0x0;
  if (DAT_00d72158 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0x2000;
  }
  iVar2 = (**(code **)(*piVar5 + 0x2c))(piVar5,0,uVar1,&param_5,uVar6);
  if (iVar2 < 0) {
    (**(code **)(*piVar5 + 0x30))(piVar5);
    (**(code **)(*piVar5 + 8))(piVar5);
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(uint *)(param_1 + 0x10) = uVar1;
    return (int *)0x0;
  }
  sVar4 = 0;
  if (param_2 != 0) {
    param_4 = param_2;
    psVar3 = param_5;
    do {
      *psVar3 = sVar4;
      psVar3[1] = sVar4 + 1;
      psVar3[2] = sVar4 + 2;
      psVar3[3] = sVar4;
      psVar3[4] = sVar4 + 2;
      psVar3[5] = sVar4 + 3;
      psVar3 = psVar3 + 6;
      sVar4 = sVar4 + 4;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  (**(code **)(*piVar5 + 0x30))(piVar5);
  *(int **)(local_8 + 0xc) = piVar5;
  *(uint *)(local_8 + 0x10) = uVar1;
  return piVar5;
}



// --- FUN_0055c9f0 @ 0055c9f0 (399 bytes) ---

int * __thiscall
FUN_0055c9f0(int param_1,int param_2,char *param_3,int *param_4,int param_5,short *param_6)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
  if (((*(int *)(param_1 + 8) == 0) || (param_2 == 0)) || (param_3 == (char *)0x0)) {
    return (int *)0x0;
  }
  piVar5 = *(int **)(param_1 + 0x14);
  uVar3 = param_2 * 4 + 4;
  local_10 = param_1;
  local_c = uVar3;
  if (piVar5 != (int *)0x0) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    iVar1 = (**(code **)(*piVar5 + 0x34))(piVar5,&local_24);
    if (-1 < iVar1) {
      if (((local_24 == 0x65) && (local_20 == 7)) &&
         ((local_1c == param_5 && (((short *)local_18 == param_6 && (uVar3 <= local_14))))))
      goto LAB_0055cab5;
      (**(code **)(*piVar5 + 8))(piVar5);
    }
  }
  local_8 = (int *)0x0;
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x6c))
                    (*(int **)(param_1 + 8),uVar3,param_5,0x65,param_6,&local_8,0);
  if (iVar1 < 0) {
    local_8 = (int *)0x0;
  }
  piVar5 = local_8;
  if (local_8 == (int *)0x0) {
    return (int *)0x0;
  }
LAB_0055cab5:
  *param_4 = 0;
  param_6 = (short *)0x0;
  if (DAT_00d72158 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0x2000;
  }
  iVar1 = (**(code **)(*piVar5 + 0x2c))(piVar5,0,uVar3,&param_6,uVar6);
  if (iVar1 < 0) {
    (**(code **)(*piVar5 + 0x30))(piVar5);
    (**(code **)(*piVar5 + 8))(piVar5);
    *(undefined4 *)(local_10 + 0x14) = 0;
    *(uint *)(local_10 + 0x18) = uVar3;
    return (int *)0x0;
  }
  uVar4 = param_2 - 1;
  uVar3 = 0;
  psVar2 = param_6;
  if (uVar4 != 0) {
    do {
      if (*param_3 != '\0') {
        *psVar2 = (short)uVar3;
        psVar2[1] = (short)uVar3 + 1;
        psVar2 = psVar2 + 2;
        *param_4 = *param_4 + 2;
      }
      param_3 = param_3 + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  if (*param_3 != '\0') {
    *psVar2 = (short)uVar4;
    psVar2[1] = 0;
    *param_4 = *param_4 + 2;
  }
  (**(code **)(*piVar5 + 0x30))(piVar5);
  *(int **)(local_10 + 0x14) = piVar5;
  *(uint *)(local_10 + 0x18) = local_c;
  return piVar5;
}



// --- FUN_0055cb80 @ 0055cb80 (233 bytes) ---

void __fastcall FUN_0055cb80(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  uVar3 = 0;
  local_10 = param_1;
  if (*(uint *)(param_1 + 0x20) != 0) {
    piVar5 = *(int **)(param_1 + 0x24);
    do {
      if (*piVar5 != 0) {
        local_c = (*(int **)(param_1 + 0x24))[uVar3];
        goto joined_r0x0055cbba;
      }
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x20));
  }
  local_c = 0;
joined_r0x0055cbba:
  while (local_c != 0) {
    FUN_0055c370(&local_c,local_14,&local_8);
    if (local_8 != 0) {
      piVar5 = (int *)(local_8 + 8);
      iVar4 = 5;
      do {
        iVar1 = *piVar5;
        if (iVar1 != 0) {
          piVar2 = *(int **)(iVar1 + 0x20);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 8))(piVar2);
          }
          FUN_0056c680();
          FUN_004d9690(iVar1,0x38);
        }
        piVar5 = piVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      FUN_004d9690(local_8,0x1c);
      param_1 = local_10;
    }
  }
  FUN_00560b30();
  piVar5 = *(int **)(param_1 + 0xc);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))(piVar5);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  piVar5 = *(int **)(param_1 + 0x14);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))(piVar5);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



// --- FUN_0055cc70 @ 0055cc70 (35 bytes) ---

undefined4 __thiscall FUN_0055cc70(undefined4 param_1,byte param_2)

{
  FUN_0055c4f0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x4c);
  }
  return param_1;
}



// --- FUN_0055cca0 @ 0055cca0 (48 bytes) ---

void FUN_0055cca0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_00467800(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
               *(undefined2 *)(param_1 + 0xc),param_2,param_3,param_4,param_5,param_6);
  return;
}



// --- FUN_0055ccd0 @ 0055ccd0 (70 bytes) ---

undefined4 FUN_0055ccd0(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  (**(code **)(*piVar1 + 0x1c))(param_1,param_2);
  iVar2 = (**(code **)(*piVar1 + 0x18))(param_1,param_2);
  if (iVar2 != 0) {
    if (param_2 < *(uint *)(param_1 + 0x20)) {
      *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4) = iVar2;
    }
    return 1;
  }
  return 0;
}



// --- FUN_0055cd20 @ 0055cd20 (165 bytes) ---

undefined4 __thiscall
FUN_0055cd20(int param_1,int *param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int iVar1;
  DWORD DVar2;
  undefined4 uVar3;
  void *local_8;
  
  local_8 = (void *)0x0;
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x2c))(param_2,param_3,param_4,&local_8,param_5);
    if (-1 < iVar1) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x4c));
      DVar2 = GetCurrentThreadId();
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      *(DWORD *)(param_1 + 100) = DVar2;
      *(void **)(param_1 + 0x44) = local_8;
      *(uint *)(param_1 + 0x48) = param_4;
      if (*(uint *)(param_1 + 0x40) < param_4) {
        FUN_004d98b0(*(undefined4 *)(param_1 + 0x3c));
        uVar3 = FUN_004d9830(param_4);
        *(undefined4 *)(param_1 + 0x3c) = uVar3;
        *(uint *)(param_1 + 0x40) = param_4;
      }
      if ((param_5 & 0x3000) == 0) {
        _memcpy_s(*(void **)(param_1 + 0x3c),param_4,local_8,param_4);
      }
      return *(undefined4 *)(param_1 + 0x3c);
    }
  }
  return 0;
}



// --- FUN_0055cdd0 @ 0055cdd0 (62 bytes) ---

void FUN_0055cdd0(void *param_1,void *param_2,int param_3,rsize_t param_4,int param_5)

{
  if (param_5 != 0) {
    do {
      _memcpy_s(param_1,param_4,param_2,param_4);
      param_1 = (void *)((int)param_1 + param_3);
      param_2 = (void *)((int)param_2 + param_4);
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}



// --- FUN_0055ce10 @ 0055ce10 (79 bytes) ---

bool __thiscall FUN_0055ce10(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  _memcpy_s(*(void **)(param_1 + 0x44),*(rsize_t *)(param_1 + 0x48),*(void **)(param_1 + 0x3c),
            *(rsize_t *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  piVar1 = (int *)(param_1 + 0x68);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(param_1 + 100) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x4c));
  iVar2 = (**(code **)(*param_2 + 0x30))(param_2);
  return -1 < iVar2;
}



// --- FUN_0055ce60 @ 0055ce60 (175 bytes) ---

void FUN_0055ce60(int param_1,int param_2,uint *param_3,int *param_4,undefined4 *param_5,
                 int *param_6,int *param_7,int *param_8,int *param_9)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = 0;
  *param_3 = 0;
  *param_4 = 0;
  if (param_2 != 0) {
    sVar1 = *(short *)(param_2 + 0x20);
  }
  *param_5 = 0;
  *param_4 = *param_4 + 0xc;
  *param_6 = *param_4;
  if (sVar1 == 0) {
    *param_3 = *param_3 | 2;
  }
  else {
    *param_3 = 10;
    *param_4 = *param_4 + 0xc;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    *param_3 = *param_3 | 0x10;
    *param_7 = *param_4;
    *param_4 = *param_4 + 0xc;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    *param_3 = *param_3 | 0x40;
    *param_8 = *param_4;
    *param_4 = *param_4 + 4;
  }
  uVar2 = *(byte *)(param_1 + 0x36) & 0x3f;
  if ((*(byte *)(param_1 + 0x36) & 0x3f) == 0) {
    uVar2 = 1;
  }
  else {
    if (DAT_00d3b404 < uVar2) {
      uVar2 = DAT_00d3b404;
    }
    if (uVar2 == 0) {
      return;
    }
  }
  *param_3 = *param_3 | uVar2 << 8;
  *param_9 = *param_4;
  *param_4 = *param_4 + uVar2 * 8;
  return;
}



// --- FUN_0055cf10 @ 0055cf10 (757 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0055cf10(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int local_50 [4];
  uint local_40;
  uint local_3c;
  undefined1 local_38 [4];
  int local_34;
  float local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_c;
  char local_5;
  
  iVar11 = param_5;
  local_14 = (uint)*(ushort *)(param_1 + 0x34);
  if (*(ushort *)(param_1 + 0x34) == 0) {
    return param_4;
  }
  local_20 = *(int *)(param_1 + 0x24);
  local_28 = *(uint *)(param_1 + 0x28);
  local_1c = *(byte *)(param_1 + 0x36) & 0x3f;
  pfVar10 = *(float **)(param_1 + 0x2c);
  if (DAT_00d3b404 < local_1c) {
    local_1c = DAT_00d3b404;
  }
  local_18 = 0;
  local_c = 0;
  FUN_0055ce60(param_1,0,&local_18,&local_c,&local_24,local_38,&local_2c,&local_30,&local_34);
  iVar5 = *(int *)(param_1 + 0x40);
  FUN_00554ce0(local_18);
  if (*(int *)(iVar5 + 0x20) != 0) {
    **(int **)(iVar5 + 0x24) = local_c;
  }
  local_5 = '\x01';
  if (param_5 == 0) {
    if (((((param_4 == 0) || (piVar3 = *(int **)(param_4 + 8), piVar3 == (int *)0x0)) ||
         ((*(ushort *)(param_1 + 0x38) & 0xf000) == 0x8000)) ||
        (((**(code **)(*piVar3 + 0x34))(piVar3,local_50), local_50[0] != 100 ||
         (local_3c != local_18)))) || (local_40 < (local_14 & 0xffff) * local_c)) {
      cVar4 = FUN_0055ccd0(iVar5,0);
      if (cVar4 == '\0') {
        return 0;
      }
      if (*(int *)(iVar5 + 0x20) == 0) {
        param_5 = 0;
      }
      else {
        param_5 = **(int **)(iVar5 + 0x28);
      }
      param_3 = 0xfff;
      if (param_5 == 0) {
        return 0;
      }
    }
    else {
      param_5 = param_4;
    }
    if (DAT_00d72158 != 0) {
      param_3 = 0xfff;
    }
    iVar11 = FUN_0055cd20(*(undefined4 *)(param_5 + 8),*(undefined4 *)(param_5 + 0xc),
                          *(undefined4 *)(param_5 + 0x14),*(undefined4 *)(param_5 + 0x10));
    if (iVar11 == 0) {
      return 0;
    }
  }
  else {
    param_5 = param_4;
    local_5 = '\0';
  }
  if (param_2 == 0) {
    if ((local_20 != 0) && ((param_3 & 1) != 0)) {
      FUN_0055cdd0(local_24 + iVar11,local_20,local_c,0xc,local_14 & 0xffff);
    }
    if ((local_28 != 0) && ((param_3 & 2) != 0)) {
      FUN_0055cdd0(local_2c + iVar11,local_28,local_c,0xc,local_14 & 0xffff);
    }
  }
  else if ((local_20 != 0) && ((param_3 & 1) != 0)) {
    if (local_28 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = local_2c + iVar11;
    }
    FUN_0055cca0(param_1,local_24 + iVar11,iVar5,0,0,local_c);
  }
  if ((pfVar10 != (float *)0x0) && ((param_3 & 4) != 0)) {
    puVar8 = (uint *)((int)local_30 + iVar11);
    uVar6 = local_14 & 0xffff;
    while (uVar6 != 0) {
      pfVar1 = pfVar10 + 3;
      fVar2 = *pfVar10;
      local_18 = (uint)ROUND(pfVar10[1] * _DAT_00c4b5b8);
      local_30 = pfVar10[2] * _DAT_00c4b5b8;
      local_2c = (uint)ROUND(local_30);
      pfVar10 = pfVar10 + 4;
      *puVar8 = (((int)ROUND(*pfVar1 * _DAT_00c4b5b8) << 8 | (int)ROUND(fVar2 * _DAT_00c4b5b8)) << 8
                | local_18) << 8 | local_2c;
      puVar8 = (uint *)((int)puVar8 + local_c);
      uVar6 = uVar6 - 1;
      local_28 = uVar6;
    }
  }
  if (((param_3 & 8) != 0) && (uVar6 = 0, local_1c != 0)) {
    uVar9 = local_14 & 0xffff;
    iVar11 = local_34 + iVar11;
    do {
      uVar12 = 8;
      iVar5 = local_c;
      uVar13 = uVar9;
      uVar7 = FUN_004b8e80(uVar6);
      FUN_0055cdd0(iVar11,uVar7,iVar5,uVar12,uVar13);
      uVar6 = uVar6 + 1;
      iVar11 = iVar11 + 8;
    } while (uVar6 < local_1c);
  }
  if ((local_5 != '\0') && (cVar4 = FUN_0055ce10(*(undefined4 *)(param_5 + 8)), cVar4 == '\0')) {
    return 0;
  }
  return param_5;
}



// --- FUN_0055d210 @ 0055d210 (581 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0055d210(uint param_1,ushort param_2,void *param_3,float *param_4,void *param_5,byte param_6
                ,int param_7,int param_8)

{
  float *pfVar1;
  float fVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  void *_Dst;
  uint uVar9;
  undefined4 *puVar10;
  int local_34 [4];
  uint local_24;
  uint local_20;
  int local_1c;
  float local_18;
  uint local_14;
  uint local_10;
  uint local_8;
  
  if ((param_2 == 0) || (param_3 == (void *)0x0)) {
    return param_7;
  }
  uVar9 = 4;
  iVar7 = 0x10;
  if (param_4 != (float *)0x0) {
    uVar9 = 0x44;
    local_14 = 0x10;
    iVar7 = 0x14;
  }
  iVar8 = iVar7;
  if (param_5 != (void *)0x0) {
    uVar9 = uVar9 | 0x100;
    iVar8 = iVar7 + 8;
    local_1c = iVar7;
  }
  FUN_00554ce0(uVar9);
  if (*(int *)(param_1 + 0x20) != 0) {
    **(int **)(param_1 + 0x24) = iVar8;
  }
  bVar4 = true;
  if (param_8 == 0) {
    if ((((param_7 == 0) || (piVar3 = *(int **)(param_7 + 8), piVar3 == (int *)0x0)) ||
        ((**(code **)(*piVar3 + 0x34))(piVar3,local_34), local_34[0] != 100)) ||
       ((local_20 != uVar9 || (local_24 < (uint)param_2 * iVar8)))) {
      cVar5 = FUN_0055ccd0(param_1,0);
      if (cVar5 == '\0') {
        return 0;
      }
      param_7 = FUN_0053b110(0);
    }
    param_8 = FUN_0055cd20(*(undefined4 *)(param_7 + 8),*(undefined4 *)(param_7 + 0xc),
                           *(undefined4 *)(param_7 + 0x14),*(undefined4 *)(param_7 + 0x10));
  }
  else {
    bVar4 = false;
  }
  if (((param_6 & 1) != 0) && (param_2 != 0)) {
    param_1 = (uint)param_2;
    puVar10 = (undefined4 *)(param_8 + 0xc);
    do {
      _memcpy_s(puVar10 + -3,8,param_3,8);
      param_3 = (void *)((int)param_3 + 8);
      puVar10[-1] = 0;
      *puVar10 = 0x3f800000;
      puVar10 = (undefined4 *)((int)puVar10 + iVar8);
      param_1 = param_1 - 1;
    } while (param_1 != 0);
  }
  if (((param_4 != (float *)0x0) && ((param_6 & 4) != 0)) &&
     (puVar6 = (uint *)(local_14 + param_8), param_2 != 0)) {
    local_14 = (uint)param_2;
    do {
      pfVar1 = param_4 + 3;
      fVar2 = *param_4;
      local_8 = (uint)ROUND(param_4[1] * _DAT_00c4b5b8);
      local_18 = param_4[2] * _DAT_00c4b5b8;
      local_10 = (uint)ROUND(local_18);
      param_4 = param_4 + 4;
      *puVar6 = (((int)ROUND(*pfVar1 * _DAT_00c4b5b8) << 8 | (int)ROUND(fVar2 * _DAT_00c4b5b8)) << 8
                | local_8) << 8 | local_10;
      puVar6 = (uint *)((int)puVar6 + iVar8);
      local_14 = local_14 - 1;
    } while (local_14 != 0);
    local_14 = 0;
  }
  if (((param_5 != (void *)0x0) && ((param_6 & 2) != 0)) &&
     (_Dst = (void *)(local_1c + param_8), param_2 != 0)) {
    uVar9 = (uint)param_2;
    do {
      _memcpy_s(_Dst,8,param_5,8);
      param_5 = (void *)((int)param_5 + 8);
      _Dst = (void *)((int)_Dst + iVar8);
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  if ((bVar4) && (cVar5 = FUN_0055ce10(*(undefined4 *)(param_7 + 8)), cVar5 == '\0')) {
    return 0;
  }
  return param_7;
}



// --- FUN_0055d460 @ 0055d460 (285 bytes) ---

undefined4 * __thiscall FUN_0055d460(undefined4 *param_1,int *param_2)

{
  void *pvVar1;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c73820;
  param_1[3] = &PTR_FUN_00c46f58;
  param_1[4] = 0x25;
  param_1[6] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[5] = pvVar1;
  _memset(pvVar1,0,param_1[4] * 4);
  param_1[3] = &PTR_FUN_00c74624;
  param_1[7] = &PTR_FUN_00c46f58;
  param_1[8] = 0x25;
  param_1[10] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[9] = pvVar1;
  _memset(pvVar1,0,param_1[8] * 4);
  param_1[7] = &PTR_FUN_00c74624;
  param_1[0xb] = &PTR_FUN_00c46f58;
  param_1[0xc] = 0x25;
  param_1[0xe] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[0xd] = pvVar1;
  _memset(pvVar1,0,param_1[0xc] * 4);
  param_1[0xb] = &PTR_FUN_00c74624;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x13));
  param_1[2] = param_2;
  (**(code **)(*param_2 + 4))(param_2);
  FUN_00560b30();
  FUN_00560b30();
  FUN_00560b30();
  return param_1;
}



// --- FUN_0055d580 @ 0055d580 (533 bytes) ---

void __fastcall FUN_0055d580(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int local_14;
  uint local_10;
  undefined4 *local_c;
  
  *param_1 = &PTR_FUN_00c73820;
  local_10 = 0;
  do {
    if (local_10 == 0) {
      local_c = param_1 + 3;
    }
    else if (local_10 == 1) {
      local_c = param_1 + 7;
    }
    else if (local_10 == 2) {
      local_c = param_1 + 0xb;
    }
    uVar3 = 0;
    if (local_c[1] != 0) {
      piVar5 = (int *)local_c[2];
      do {
        if (*piVar5 != 0) {
          piVar5 = (int *)((int *)local_c[2])[uVar3];
          goto joined_r0x0055d5f5;
        }
        uVar3 = uVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar3 < (uint)local_c[1]);
    }
    piVar5 = (int *)0x0;
joined_r0x0055d5f5:
    while (piVar5 != (int *)0x0) {
      iVar1 = piVar5[2];
      piVar7 = (int *)*piVar5;
      if (piVar7 == (int *)0x0) {
        uVar3 = local_c[1];
        uVar6 = (uint)piVar5[1] % uVar3 + 1;
        if (uVar6 < uVar3) {
          puVar4 = (undefined4 *)(local_c[2] + uVar6 * 4);
          do {
            piVar7 = (int *)*puVar4;
            if (piVar7 != (int *)0x0) goto LAB_0055d646;
            uVar6 = uVar6 + 1;
            puVar4 = puVar4 + 1;
          } while (uVar6 < uVar3);
        }
        piVar7 = (int *)0x0;
      }
LAB_0055d646:
      piVar5 = piVar7;
      if (iVar1 != 0) {
        piVar7 = (int *)(iVar1 + 8);
        local_14 = 5;
        do {
          iVar2 = *piVar7;
          if (iVar2 != 0) {
            if (*(int *)(iVar2 + 0x20) != 0) {
              (**(code **)(**(int **)(iVar2 + 0x20) + 8))(*(int **)(iVar2 + 0x20));
            }
            FUN_0056c680();
            FUN_004d9690(iVar2,0x3c);
          }
          piVar7 = piVar7 + 1;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        FUN_004d9690(iVar1,0x1c);
      }
    }
    local_10 = local_10 + 1;
    if (2 < local_10) {
      FUN_00560b30();
      FUN_00560b30();
      FUN_00560b30();
      (**(code **)(*(int *)param_1[2] + 8))((int *)param_1[2]);
      param_1[2] = 0;
      FUN_004d98b0(param_1[0xf]);
      DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x13));
      param_1[0xb] = &PTR_FUN_00c74624;
      FUN_00560b30();
      param_1[0xb] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(param_1[0xd]);
      param_1[7] = &PTR_FUN_00c74624;
      FUN_00560b30();
      param_1[7] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(param_1[9]);
      param_1[3] = &PTR_FUN_00c74624;
      FUN_00560b30();
      param_1[3] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(param_1[5]);
      *param_1 = NiRefObject::vftable;
      LOCK();
      DAT_00d6f980 = DAT_00d6f980 + -1;
      UNLOCK();
      return;
    }
  } while( true );
}



// --- FUN_0055d7a0 @ 0055d7a0 (190 bytes) ---

void __fastcall FUN_0055d7a0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = param_1 + 0xc;
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x10) != 0) {
    piVar5 = *(int **)(param_1 + 0x14);
    do {
      if (*piVar5 != 0) {
        local_c = (*(int **)(param_1 + 0x14))[uVar3];
        goto joined_r0x0055d7da;
      }
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x10));
  }
  local_c = 0;
joined_r0x0055d7da:
  while (local_c != 0) {
    FUN_0055c370(&local_c,local_14,&local_8);
    if (local_8 != 0) {
      piVar5 = (int *)(local_8 + 8);
      iVar4 = 5;
      do {
        iVar1 = *piVar5;
        if (iVar1 != 0) {
          piVar2 = *(int **)(iVar1 + 0x20);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 8))(piVar2);
          }
          FUN_0056c680();
          FUN_004d9690(iVar1,0x3c);
        }
        piVar5 = piVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      FUN_004d9690(local_8,0x1c);
    }
  }
  FUN_00560b30();
  return;
}



// --- FUN_0055d860 @ 0055d860 (35 bytes) ---

undefined4 __thiscall FUN_0055d860(undefined4 param_1,byte param_2)

{
  FUN_0055d580();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x6c);
  }
  return param_1;
}



// --- FUN_0055d890 @ 0055d890 (1162 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0055d890(int param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,void *param_6)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  undefined1 local_15c [256];
  int local_5c;
  uint local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  float local_10;
  uint local_c;
  uint local_8;
  
  local_8 = *(uint *)(param_1 + 0x24);
  local_24 = *(uint *)(param_1 + 0x28);
  local_30 = *(uint *)(param_1 + 0x2c);
  local_2c = *(byte *)(param_1 + 0x36) & 0x3f;
  if (DAT_00d3b404 < local_2c) {
    local_2c = DAT_00d3b404;
  }
  local_34 = (uint)*(ushort *)(param_3 + 0x20);
  local_20 = *(int *)(param_3 + 0xc);
  local_c = (uint)*(ushort *)(param_3 + 0x1c);
  local_14 = 0;
  local_18 = 0;
  FUN_0055ce60(param_1,param_3,&local_14,&local_18,&local_40,&local_38,&local_44,&local_10,&local_3c
              );
  iVar14 = *(int *)(param_3 + 0x28);
  FUN_00554ce0();
  if (*(int *)(iVar14 + 0x20) != 0) {
    **(int **)(iVar14 + 0x24) = local_18;
  }
  bVar4 = true;
  if (param_6 == (void *)0x0) {
    if (((((param_5 == 0) || (piVar1 = *(int **)(param_5 + 8), piVar1 == (int *)0x0)) ||
         ((*(ushort *)(param_1 + 0x38) & 0xf000) == 0x8000)) ||
        (((**(code **)(*piVar1 + 0x34))(piVar1), local_5c != 100 || (local_48 != local_14)))) ||
       (local_4c < (local_c & 0xffff) * local_18)) {
      cVar5 = FUN_0055ccd0(iVar14,0);
      if (cVar5 == '\0') {
        return 0;
      }
      if (*(int *)(iVar14 + 0x20) == 0) {
        local_1c = 0;
      }
      else {
        local_1c = **(int **)(iVar14 + 0x28);
      }
      param_4 = 0xfff;
    }
    else {
      local_1c = param_5;
    }
    param_6 = (void *)FUN_0055cd20(*(undefined4 *)(local_1c + 8),*(undefined4 *)(local_1c + 0xc),
                                   *(undefined4 *)(local_1c + 0x14),*(undefined4 *)(local_1c + 0x10)
                                  );
  }
  else {
    local_1c = param_5;
    bVar4 = false;
  }
  pvVar13 = (void *)(local_40 + (int)param_6);
  if ((local_8 != 0) && ((param_4 & 1) != 0)) {
    uVar11 = 0;
    if ((short)local_c != 0) {
      do {
        _memcpy_s(pvVar13,0xc,(void *)(local_8 + (uint)*(ushort *)(local_20 + uVar11 * 2) * 0xc),0xc
                 );
        pvVar13 = (void *)((int)pvVar13 + local_18);
        uVar11 = uVar11 + 1;
      } while (uVar11 < (local_c & 0xffff));
    }
    iVar12 = *(int *)(param_3 + 8);
    iVar14 = local_38 + (int)param_6;
    param_5 = 0;
    if ((short)local_c != 0) {
      uVar11 = local_34 & 0xffff;
      do {
        fVar3 = 1.0;
        uVar9 = 0;
        if (3 < uVar11) {
          iVar8 = (uVar11 - 4 >> 2) + 1;
          uVar9 = iVar8 * 4;
          pfVar6 = (float *)(iVar12 + 8);
          do {
            iVar8 = iVar8 + -1;
            fVar3 = (((fVar3 - pfVar6[-2]) - pfVar6[-1]) - *pfVar6) - pfVar6[1];
            pfVar6 = pfVar6 + 4;
          } while (iVar8 != 0);
        }
        for (; uVar9 < uVar11; uVar9 = uVar9 + 1) {
          fVar3 = fVar3 - *(float *)(iVar12 + uVar9 * 4);
        }
        if (_DAT_00c49edc < ABS(fVar3)) {
          FUN_00413c30(local_15c,0x100,"ILLEGAL WEIGHTS! Vertex %4d - Weight Sum %8.5f  (%8.5f)\n",
                       param_5,(double)(1.0 - fVar3),(double)fVar3);
        }
        uVar9 = 0;
        if (0 < (int)(uVar11 - 1)) {
          uVar7 = 0;
          do {
            uVar9 = uVar9 + 1;
            *(undefined4 *)(iVar14 + uVar7 * 4) = *(undefined4 *)(iVar12 + uVar7 * 4);
            uVar7 = uVar9 & 0xffff;
          } while ((int)uVar7 < (int)(uVar11 - 1));
        }
        if (((short)local_34 == 3) || ((short)local_34 == 1)) {
          iVar8 = (uVar9 & 0xffff) * 4;
          *(undefined4 *)(iVar8 + iVar14) = *(undefined4 *)(iVar8 + iVar12);
        }
        iVar14 = iVar14 + local_18;
        iVar12 = iVar12 + uVar11 * 4;
        param_5 = param_5 + 1;
      } while (param_5 < (local_c & 0xffff));
    }
  }
  if ((local_24 != 0) && ((param_4 & 2) != 0)) {
    uVar11 = local_c & 0xffff;
    uVar9 = 0;
    pvVar13 = (void *)(local_44 + (int)param_6);
    if (uVar11 != 0) {
      do {
        _memcpy_s(pvVar13,0xc,(void *)(local_24 + (uint)*(ushort *)(local_20 + uVar9 * 2) * 0xc),0xc
                 );
        pvVar13 = (void *)((int)pvVar13 + local_18);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar11);
    }
  }
  uVar11 = local_30;
  if ((local_30 != 0) && ((param_4 & 4) != 0)) {
    puVar10 = (uint *)((int)local_10 + (int)param_6);
    uVar9 = 0;
    if ((short)local_c != 0) {
      do {
        iVar14 = uVar9 * 2;
        local_8 = (uint)ROUND(*(float *)((uint)*(ushort *)(local_20 + uVar9 * 2) * 0x10 + local_30)
                              * _DAT_00c4b5b8);
        local_14 = (uint)ROUND(*(float *)((uint)*(ushort *)(local_20 + uVar9 * 2) * 0x10 + 4 +
                                         local_30) * _DAT_00c4b5b8);
        local_10 = *(float *)((uint)*(ushort *)(local_20 + uVar9 * 2) * 0x10 + 8 + local_30) *
                   _DAT_00c4b5b8;
        local_24 = (uint)ROUND(local_10);
        uVar9 = uVar9 + 1;
        *puVar10 = (((int)ROUND(*(float *)((uint)*(ushort *)(local_20 + iVar14) * 0x10 + 0xc +
                                          local_30) * _DAT_00c4b5b8) << 8 | local_8) << 8 | local_14
                   ) << 8 | local_24;
        puVar10 = (uint *)((int)puVar10 + local_18);
        uVar11 = local_14;
      } while (uVar9 < (local_c & 0xffff));
    }
  }
  local_30 = uVar11;
  if (((param_4 & 8) != 0) && (param_4 = 0, local_2c != 0)) {
    uVar11 = local_c & 0xffff;
    param_6 = (void *)(local_3c + (int)param_6);
    do {
      iVar14 = FUN_004b8e80();
      uVar9 = 0;
      pvVar13 = param_6;
      if (uVar11 != 0) {
        do {
          _memcpy_s(pvVar13,8,(void *)(iVar14 + (uint)*(ushort *)(local_20 + uVar9 * 2) * 8),8);
          uVar9 = uVar9 + 1;
          pvVar13 = (void *)((int)pvVar13 + local_18);
        } while (uVar9 < uVar11);
      }
      param_6 = (void *)((int)param_6 + 8);
      param_4 = param_4 + 1;
    } while (param_4 < local_2c);
  }
  if (bVar4) {
    piVar2 = *(int **)(local_1c + 8);
    _memcpy_s(*(void **)(local_28 + 0x44),*(rsize_t *)(local_28 + 0x48),*(void **)(local_28 + 0x3c),
              *(rsize_t *)(local_28 + 0x48));
    *(undefined4 *)(local_28 + 0x44) = 0;
    *(undefined4 *)(local_28 + 0x48) = 0;
    piVar1 = (int *)(local_28 + 0x68);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(local_28 + 100) = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(local_28 + 0x4c));
    iVar14 = (**(code **)(*piVar2 + 0x30))();
    if (iVar14 < 0) {
      return 0;
    }
  }
  return local_1c;
}



// --- FUN_0055dd20 @ 0055dd20 (41 bytes) ---

undefined4 * __thiscall FUN_0055dd20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c73868;
  FUN_0055b370();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x78);
  }
  return param_1;
}



// --- FUN_0055dd50 @ 0055dd50 (114 bytes) ---

undefined4 __fastcall FUN_0055dd50(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x58) + 0xac);
  local_8 = 0;
  iVar2 = (**(code **)(*piVar1 + 100))
                    (piVar1,*(undefined4 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0x60),0,
                     *(undefined4 *)(param_1 + 0x20),DAT_00d72158 == 0,&local_8,0);
  if (iVar2 < 0) {
    uVar3 = FUN_0055f900(iVar2);
    FUN_006b45b0("NiDX9SourceCubeMapData::CreateCubeMap> Failed CreateCubeTexture - %s\n",uVar3);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x5c) = local_8;
  return 1;
}



// --- FUN_0055ddd0 @ 0055ddd0 (138 bytes) ---

void __thiscall FUN_0055ddd0(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  
  piVar2 = param_3;
  piVar1 = *(int **)(param_1 + 0x5c);
  uVar5 = 0;
  if (*(short *)(param_1 + 0x60) != 0) {
    while (iVar3 = (**(code **)(*piVar1 + 0x48))(piVar1,piVar2,uVar5,&param_3), -1 < iVar3) {
      FUN_0055b4f0(param_2,uVar5,param_3,piVar2);
      (**(code **)(*param_3 + 8))(param_3);
      uVar5 = uVar5 + 1;
      if (*(ushort *)(param_1 + 0x60) <= uVar5) {
        return;
      }
    }
    uVar4 = FUN_0055f900(iVar3);
    FUN_006b45b0("NiDX9SourceCubeMapData::CopyDataToSurface> Failed GetSurfaceLevel (%d)- %s",uVar5,
                 uVar4);
  }
  return;
}



// --- FUN_0055de60 @ 0055de60 (138 bytes) ---

void __thiscall FUN_0055de60(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  
  piVar2 = param_3;
  piVar1 = *(int **)(param_1 + 0x5c);
  uVar5 = 0;
  if (*(short *)(param_1 + 0x60) != 0) {
    while (iVar3 = (**(code **)(*piVar1 + 0x48))(piVar1,piVar2,uVar5,&param_3), -1 < iVar3) {
      FUN_0055b7b0(param_2,uVar5,param_3,piVar2);
      (**(code **)(*param_3 + 8))(param_3);
      uVar5 = uVar5 + 1;
      if (*(ushort *)(param_1 + 0x60) <= uVar5) {
        return;
      }
    }
    uVar4 = FUN_0055f900(iVar3);
    FUN_006b45b0("NiDX9SourceCubeMapData::CopyDataToSurface> Failed GetSurfaceLevel (%d)- %s",uVar5,
                 uVar4);
  }
  return;
}



// --- FUN_0055def0 @ 0055def0 (1289 bytes) ---

undefined4 * FUN_0055def0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int *local_c;
  undefined4 *local_8;
  
  iVar11 = param_2 + 0x5bc;
  piVar13 = (int *)0x0;
  uVar6 = 0;
  do {
    if (*(int *)(iVar11 + uVar6 * 4) != 0) break;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x17);
  if (uVar6 == 0x17) {
    FUN_006b45b0("NiDX9SourceCubeMapData::Create> No Cube Map texture formats supported\n");
    return (undefined4 *)0x0;
  }
  puVar7 = (undefined4 *)FUN_004d95b0(0x78);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_0055b330(param_1,param_2);
    *puVar7 = &PTR_FUN_00c73868;
    puVar7[0x1d] = 0;
  }
  iVar1 = param_1[0x10];
  if (((iVar1 == 0) && (piVar13 = (int *)param_1[0x11], piVar13 == (int *)0x0)) &&
     (iVar9 = param_1[0xf], iVar9 != 0)) {
    piVar13 = (int *)FUN_00470dc0();
    piVar13 = (int *)(**(code **)(*piVar13 + 0xc))(iVar9,0);
  }
  local_8 = (undefined4 *)0x0;
  if (piVar13 != (int *)0x0) {
    LOCK();
    piVar13[1] = piVar13[1] + 1;
    UNLOCK();
  }
  piVar8 = piVar13;
  if (iVar1 == 0) {
    if (piVar13 == (int *)0x0) {
      piVar8 = (int *)FUN_0046a360(param_1,0x80000008,1);
      FUN_006b45b0("Failed to find texture %s\n",param_1[0xf]);
LAB_0055e17c:
      *(undefined1 *)(puVar7 + 0x19) = 1;
    }
    else {
      uVar6 = *(uint *)piVar13[0x15];
      if (((uVar6 == *(uint *)piVar13[0x16]) && (uVar6 != 0)) && ((uVar6 & uVar6 - 1) == 0)) {
        local_8 = (undefined4 *)FUN_005572c0(piVar13 + 2,param_1 + 7,iVar11);
        if (((local_8 == (undefined4 *)0x0) || (piVar13[3] == 2)) || (piVar13[3] == 3)) {
          uVar15 = 0x80000007;
          goto LAB_0055e13e;
        }
      }
      else {
        uVar15 = 0x80000009;
LAB_0055e13e:
        piVar8 = (int *)FUN_0046a360(param_1,uVar15,1);
        *(undefined1 *)(puVar7 + 0x19) = 1;
      }
      if ((*(uint *)(param_2 + 0x108) < *(uint *)piVar8[0x15]) ||
         (*(uint *)(param_2 + 0x10c) < *(uint *)piVar8[0x16])) {
        uVar15 = 0x80000006;
        goto LAB_0055e171;
      }
    }
  }
  else {
    uVar6 = **(uint **)(iVar1 + 0x5c);
    if (((uVar6 == **(uint **)(iVar1 + 0x60)) && (uVar6 != 0)) && ((uVar6 & uVar6 - 1) == 0)) {
      local_8 = (undefined4 *)FUN_005572c0(iVar1 + 0x14,param_1 + 7,iVar11);
      if (local_8 == (undefined4 *)0x0) {
        uVar15 = 0x80000007;
        goto LAB_0055e020;
      }
    }
    else {
      uVar15 = 0x80000009;
LAB_0055e020:
      piVar8 = (int *)FUN_0046a360(param_1,uVar15,1);
      *(undefined1 *)(puVar7 + 0x19) = 1;
    }
    iVar9 = FUN_0055a6b0(iVar1 + 0x14);
    if (iVar9 == 0) {
      piVar8 = (int *)FUN_0046a360(param_1,0x80000007,1);
      *(undefined1 *)(puVar7 + 0x19) = 1;
    }
    iVar2 = DAT_00d6fcd8;
    iVar9 = (**(code **)(*DAT_00d7214c + 0x28))
                      (DAT_00d7214c,*(undefined4 *)(DAT_00d6fcd8 + 1000),
                       *(undefined4 *)(DAT_00d6fcd8 + 0x3ec),*(undefined4 *)(DAT_00d6fcd8 + 0x3f4),0
                       ,3,iVar9);
    if (iVar9 < 0) {
      piVar8 = (int *)FUN_0046a360(param_1,0x80000007,1);
      *(undefined1 *)(puVar7 + 0x19) = 1;
    }
    if ((*(uint *)(iVar2 + 0x108) < **(uint **)(iVar1 + 0x5c)) ||
       (*(uint *)(iVar2 + 0x10c) < **(uint **)(iVar1 + 0x60))) {
      uVar15 = 0x80000009;
LAB_0055e171:
      piVar8 = (int *)FUN_0046a360(param_1,uVar15,1);
      goto LAB_0055e17c;
    }
  }
  if (*(char *)(puVar7 + 0x19) == '\0') {
    if (iVar1 != 0) {
      puVar12 = (undefined4 *)(iVar1 + 0x14);
      puVar14 = puVar7 + 5;
      for (iVar11 = 0x11; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar14 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar14 = puVar14 + 1;
      }
      puVar7[3] = **(undefined4 **)(iVar1 + 0x5c);
      puVar7[4] = **(undefined4 **)(iVar1 + 0x60);
      if (*(char *)(param_2 + 0x4f8) == '\0') {
        sVar4 = 1;
      }
      else {
        sVar4 = (short)*(undefined4 *)(iVar1 + 0x6c);
      }
      puVar7[0x16] = param_2;
      *(short *)(puVar7 + 0x18) = sVar4;
      *(bool *)((int)puVar7 + 0x65) = sVar4 != 1;
      *(undefined1 *)(puVar7 + 0x19) = 0;
      puVar7[0x1a] = *(int *)(*(int *)(iVar1 + 100) + *(int *)(iVar1 + 0x6c) * 4) *
                     *(int *)(iVar1 + 0x74);
      cVar3 = FUN_0055dd50();
      if ((cVar3 == '\0') || (puVar7[0x17] == 0)) {
        (**(code **)*puVar7)(1);
        if (piVar13 == (int *)0x0) {
          return (undefined4 *)0x0;
        }
        LOCK();
        iVar11 = piVar13[1] + -1;
        piVar13[1] = iVar11;
        UNLOCK();
        if (iVar11 != 0) {
          return (undefined4 *)0x0;
        }
        (**(code **)(*piVar13 + 4))();
        return (undefined4 *)0x0;
      }
      uVar6 = 0;
      do {
        FUN_0055de60(iVar1,uVar6);
        uVar6 = uVar6 + 1;
      } while (uVar6 < 6);
      goto LAB_0055e38a;
    }
  }
  else {
    local_8 = *(undefined4 **)(iVar11 + *(int *)(param_2 + 0x694) * 4);
  }
  local_c = piVar8;
  if (*(char *)(puVar7 + 0x19) == '\0') {
    piVar10 = (int *)FUN_00470dc0();
    local_c = (int *)(**(code **)(*piVar10 + 0x14))
                               (piVar8,local_8,piVar8,*(undefined1 *)((int)puVar7 + 0x65));
  }
  if (local_c == (int *)0x0) {
    local_c = (int *)FUN_0046a360(param_1,0x80000007,1);
    local_8 = *(undefined4 **)(iVar11 + *(int *)(param_2 + 0x694) * 4);
  }
  cVar3 = *(char *)(puVar7 + 0x19);
  puVar7[0x1d] = piVar8[0x1a];
  puVar12 = puVar7 + 5;
  for (iVar11 = 0x11; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar12 = *local_8;
    local_8 = local_8 + 1;
    puVar12 = puVar12 + 1;
  }
  uVar15 = *(undefined4 *)local_c[0x15];
  puVar7[4] = uVar15;
  puVar7[3] = uVar15;
  if (((cVar3 == '\0') && (param_1[9] == 1)) ||
     ((param_1[9] == 2 && ((DAT_00d6fae8 != '\0' && (*(char *)(param_2 + 0x4f8) != '\0')))))) {
    *(undefined1 *)((int)puVar7 + 0x65) = 1;
  }
  else {
    *(undefined1 *)((int)puVar7 + 0x65) = 0;
  }
  if (*(char *)(param_2 + 0x4f8) == '\0') {
    uVar5 = 1;
  }
  else {
    uVar5 = (undefined2)local_c[0x18];
  }
  *(undefined2 *)(puVar7 + 0x18) = uVar5;
  cVar3 = FUN_0055dd50();
  if ((cVar3 == '\0') || (puVar7[0x17] == 0)) {
    (**(code **)*puVar7)(1);
    if (piVar13 != (int *)0x0) {
      LOCK();
      iVar11 = piVar13[1] + -1;
      piVar13[1] = iVar11;
      UNLOCK();
      if (iVar11 == 0) {
        (**(code **)(*piVar13 + 4))();
      }
    }
    return (undefined4 *)0x0;
  }
  uVar6 = 0;
  do {
    FUN_0055ddd0(local_c,uVar6);
    uVar6 = uVar6 + 1;
  } while (uVar6 < 6);
  piVar8 = local_c + 1;
  puVar7[0x1a] = *(int *)(local_c[0x17] + local_c[0x18] * 4) * local_c[0x1b];
  LOCK();
  *piVar8 = *piVar8 + 1;
  UNLOCK();
  LOCK();
  iVar11 = *piVar8;
  *piVar8 = iVar11 + -1;
  UNLOCK();
  if (iVar11 + -1 == 0) {
    (**(code **)(*local_c + 4))();
  }
LAB_0055e38a:
  *(undefined4 **)(puVar7[2] + 0x28) = puVar7;
  if (((char)param_1[0x12] != '\0') && (DAT_00d384ae != '\0')) {
    (**(code **)(*param_1 + 0x54))();
  }
  if (piVar13 != (int *)0x0) {
    LOCK();
    iVar11 = piVar13[1] + -1;
    piVar13[1] = iVar11;
    UNLOCK();
    if (iVar11 == 0) {
      (**(code **)(*piVar13 + 4))();
    }
  }
  return puVar7;
}



// --- FUN_0055e400 @ 0055e400 (172 bytes) ---

void __fastcall FUN_0055e400(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 100) == '\0') {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x44);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x68) != *(int *)(param_1 + 0x74))) {
      if (*(char *)(*(int *)(param_1 + 8) + 0x48) != '\0') {
        if (DAT_00d384b4 == 0) {
          return;
        }
        DAT_00d384b4 = DAT_00d384b4 + -1;
      }
      piVar3 = (int *)FUN_00470dc0();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x14))
                                (iVar2,param_1 + 0x14,iVar2,*(undefined1 *)(param_1 + 0x65));
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar2 + 0x68);
      if ((*(int *)(param_1 + 0x5c) != 0) && (uVar4 = 0, piVar3[0x1b] != 0)) {
        do {
          FUN_0055ddd0(piVar3,uVar4);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)piVar3[0x1b]);
      }
      if (piVar3 != (int *)0x0) {
        piVar1 = piVar3 + 1;
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0055e4a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar3 + 4))();
          return;
        }
      }
    }
  }
  return;
}



// --- FUN_0055e4b0 @ 0055e4b0 (791 bytes) ---

undefined4 * __thiscall FUN_0055e4b0(undefined4 *param_1,int param_2,int param_3)

{
  size_t sVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c739b0;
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
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = param_2;
  if (param_2 != 0) {
    param_1[0x20] = *(undefined4 *)(param_2 + 0xac);
  }
  piVar3 = (int *)param_1[0x20];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  param_1[10] = *(undefined4 *)(param_3 + 200);
  cVar2 = *(char *)(param_3 + 0xc5);
  if (cVar2 == '\x01') {
    param_1[0x1e] = 0;
    param_1[0x14] = 0;
  }
  else if (cVar2 == '\x02') {
    param_1[0x1f] = -(uint)(*(int *)(param_3 + 0xfc) != 0) & 0x10;
    param_1[0x14] = 0x10;
  }
  else if (cVar2 == '\x03') {
    param_1[0x1e] = 0x10;
    param_1[0x14] = 0x10;
  }
  if ((param_1[10] == 0) && (*(char *)(param_2 + 0x3f8) != '\0')) {
    *(undefined1 *)(param_1 + 0x22) = 1;
    param_1[10] = 0x2000;
  }
  else {
    *(undefined1 *)(param_1 + 0x22) = 0;
  }
  cVar2 = *(char *)(param_3 + 0xcd);
  if (cVar2 == '\x01') {
    param_1[0xb] = 8;
    param_1[0x1f] = 0;
    param_1[0x15] = 0;
  }
  else {
    if (cVar2 == '\x02') {
      param_1[0xb] = 0x20;
      uVar5 = -(uint)(*(int *)(param_3 + 0x10c) != 0) & 0x10;
      param_1[0x15] = 0x10;
    }
    else {
      if (cVar2 != '\x03') goto LAB_0055e621;
      uVar5 = 0x10;
      param_1[0xb] = 0xe0;
      param_1[0x15] = 0x10;
    }
    param_1[0x1f] = uVar5;
  }
LAB_0055e621:
  iVar4 = param_1[10];
  param_1[8] = param_1[0xb];
  param_1[0x10] = param_1[0x14];
  param_1[0x12] = param_1[0x15];
  param_1[6] = iVar4;
  param_1[0x1a] = param_1[0x1e];
  param_1[0x1c] = param_1[0x1f];
  if (iVar4 != 0) {
    sVar1 = iVar4 * 0x10;
    pvVar6 = (void *)FUN_004d9870(sVar1,0x10);
    param_1[2] = pvVar6;
    _memset(pvVar6,0,sVar1);
    pvVar6 = (void *)FUN_004d9870(sVar1,0x10);
    param_1[3] = pvVar6;
    _memset(pvVar6,0,sVar1);
  }
  if (param_1[0xb] != 0) {
    sVar1 = param_1[0xb] * 0x10;
    pvVar6 = (void *)FUN_004d9870(sVar1,0x10);
    param_1[4] = pvVar6;
    _memset(pvVar6,0,sVar1);
    pvVar6 = (void *)FUN_004d9870(sVar1,0x10);
    param_1[5] = pvVar6;
    _memset(pvVar6,0,sVar1);
  }
  if (param_1[0x1e] != 0) {
    pvVar6 = (void *)FUN_004d9830(param_1[0x1e] * 4);
    param_1[0x16] = pvVar6;
    _memset(pvVar6,0,param_1[0x1e] * 4);
    pvVar6 = (void *)FUN_004d9830(param_1[0x1e] * 4);
    param_1[0x17] = pvVar6;
    _memset(pvVar6,0,param_1[0x1e] * 4);
  }
  if (param_1[0x1f] != 0) {
    pvVar6 = (void *)FUN_004d9830(param_1[0x1f] * 4);
    param_1[0x18] = pvVar6;
    _memset(pvVar6,0,param_1[0x1f] * 4);
    pvVar6 = (void *)FUN_004d9830(param_1[0x1f] * 4);
    param_1[0x19] = pvVar6;
    _memset(pvVar6,0,param_1[0x1f] * 4);
  }
  if (param_1[0x14] != 0) {
    sVar1 = param_1[0x14] * 0x10;
    pvVar6 = (void *)FUN_004d9870(sVar1,0x10);
    param_1[0xc] = pvVar6;
    _memset(pvVar6,0,sVar1);
    pvVar6 = (void *)FUN_004d9870(sVar1,0x10);
    param_1[0xd] = pvVar6;
    _memset(pvVar6,0,sVar1);
  }
  if (param_1[0x15] != 0) {
    sVar1 = param_1[0x15] * 0x10;
    pvVar6 = (void *)FUN_004d9870(sVar1,0x10);
    param_1[0xe] = pvVar6;
    _memset(pvVar6,0,sVar1);
    pvVar6 = (void *)FUN_004d9870(sVar1,0x10);
    param_1[0xf] = pvVar6;
    _memset(pvVar6,0,sVar1);
  }
  return param_1;
}



// --- FUN_0055e7d0 @ 0055e7d0 (168 bytes) ---

void __fastcall FUN_0055e7d0(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00c739b0;
  FUN_004d98d0(param_1[2]);
  FUN_004d98d0(param_1[3]);
  FUN_004d98d0(param_1[4]);
  FUN_004d98d0(param_1[5]);
  FUN_004d98d0(param_1[0xc]);
  FUN_004d98d0(param_1[0xd]);
  FUN_004d98d0(param_1[0xe]);
  FUN_004d98d0(param_1[0xf]);
  FUN_004d98b0(param_1[0x16]);
  FUN_004d98b0(param_1[0x17]);
  FUN_004d98b0(param_1[0x18]);
  FUN_004d98b0(param_1[0x19]);
  piVar1 = (int *)param_1[0x20];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x20] = 0;
  }
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_0055e880 @ 0055e880 (41 bytes) ---

undefined4 FUN_0055e880(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x8c);
  if (iVar1 != 0) {
    uVar2 = FUN_0055e4b0(param_1,param_2);
    return uVar2;
  }
  return 0;
}



// --- FUN_0055e8b0 @ 0055e8b0 (339 bytes) ---

void __fastcall FUN_0055e8b0(int param_1)

{
  uint uVar1;
  char cVar2;
  
  if (*(char *)(param_1 + 0x88) != '\0') {
    cVar2 = FUN_00557bb0();
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x18);
  if (uVar1 < *(uint *)(param_1 + 0x1c)) {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x178))
              (*(int **)(param_1 + 0x80),uVar1,uVar1 * 0x10 + *(int *)(param_1 + 8),
               *(uint *)(param_1 + 0x1c) - uVar1);
  }
  uVar1 = *(uint *)(param_1 + 0x20);
  if (uVar1 < *(uint *)(param_1 + 0x24)) {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x1b4))
              (*(int **)(param_1 + 0x80),uVar1,uVar1 * 0x10 + *(int *)(param_1 + 0x10),
               *(uint *)(param_1 + 0x24) - uVar1);
  }
  uVar1 = *(uint *)(param_1 + 0x68);
  if (uVar1 < *(uint *)(param_1 + 0x6c)) {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x188))
              (*(int **)(param_1 + 0x80),uVar1,*(int *)(param_1 + 0x58) + uVar1 * 4,
               *(uint *)(param_1 + 0x6c) - uVar1);
  }
  uVar1 = *(uint *)(param_1 + 0x70);
  if (uVar1 < *(uint *)(param_1 + 0x74)) {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x1c4))
              (*(int **)(param_1 + 0x80),uVar1,*(int *)(param_1 + 0x60) + uVar1 * 4,
               *(uint *)(param_1 + 0x74) - uVar1);
  }
  uVar1 = *(uint *)(param_1 + 0x40);
  if (uVar1 < *(uint *)(param_1 + 0x44)) {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x180))
              (*(int **)(param_1 + 0x80),uVar1,uVar1 * 0x10 + *(int *)(param_1 + 0x30),
               *(uint *)(param_1 + 0x44) - uVar1);
  }
  uVar1 = *(uint *)(param_1 + 0x48);
  if (uVar1 < *(uint *)(param_1 + 0x4c)) {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x1bc))
              (*(int **)(param_1 + 0x80),uVar1,uVar1 * 0x10 + *(int *)(param_1 + 0x38),
               *(uint *)(param_1 + 0x4c) - uVar1);
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x7c);
  return;
}



// --- FUN_0055ea10 @ 0055ea10 (38 bytes) ---

undefined4 __thiscall FUN_0055ea10(undefined4 param_1,byte param_2)

{
  FUN_0055e7d0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x8c);
  }
  return param_1;
}



// --- FUN_0055ea50 @ 0055ea50 (80 bytes) ---

void FUN_0055ea50(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  FUN_00413100(param_2);
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)*param_3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *param_3;
    *(int *)(param_1 + 8) = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_0055eaa0 @ 0055eaa0 (136 bytes) ---

undefined4 FUN_0055eaa0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  piVar2 = param_2;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
  iVar1 = param_1;
  FUN_00576d40(param_1,*puVar3);
  param_2 = (int *)(**(code **)(*piVar2 + 0x24))();
  uVar4 = (**(code **)(*piVar2 + 0x28))();
  param_1 = 4;
  iVar5 = (**(code **)(iVar1 + 0xc))(iVar1,&param_2,4,&param_1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
  param_1 = 1;
  iVar5 = (**(code **)(iVar1 + 0xc))(iVar1,uVar4,param_2,&param_1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
  return 1;
}



// --- FUN_0055eb30 @ 0055eb30 (487 bytes) ---

undefined4 __thiscall
FUN_0055eb30(int *param_1,int *param_2,undefined4 *param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_10c [256];
  int *local_c;
  undefined4 local_8;
  
  piVar2 = param_4;
  piVar1 = (int *)*param_4;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *piVar2 = 0;
  }
  piVar1 = param_2;
  local_8 = 0;
  FUN_00576de0(param_2,local_10c,0x100);
  iVar3 = FUN_004d9bc0(local_10c,DAT_00d72568);
  if (iVar3 == 0) {
    param_4._3_1_ = '\x01';
  }
  else {
    iVar3 = FUN_004d9bc0(local_10c,DAT_00d72560);
    if (iVar3 != 0) {
      return 0;
    }
    param_4._3_1_ = '\0';
  }
  param_2 = (int *)0x4;
  iVar3 = (*(code *)piVar1[2])(piVar1,&local_8,4,&param_2,1);
  piVar1[1] = piVar1[1] + iVar3;
  if ((char)param_5 == '\0') {
    local_c = (int *)0x0;
    iVar3 = FUN_00539e60(local_8,&local_c);
    if (iVar3 < 0) {
      return 0;
    }
    param_2 = (int *)local_8;
    uVar4 = (**(code **)(*local_c + 0xc))(local_c);
    param_5 = 1;
    iVar3 = (*(code *)piVar1[2])(piVar1,uVar4,param_2,&param_5,1);
    piVar1[1] = piVar1[1] + iVar3;
    piVar1 = DAT_00d7255c;
    if (param_4._3_1_ == '\0') {
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x18))();
      uVar4 = (**(code **)(*piVar1 + 0x28))(local_c,local_8,*param_3,&DAT_00c739c0,*puVar5,0);
      FUN_0045c950(uVar4);
      iVar3 = *piVar2;
      if (iVar3 != 0) {
        FUN_00564170(iVar3);
        FUN_00564930(iVar3);
      }
    }
    else {
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x18))();
      uVar4 = (**(code **)(*piVar1 + 0x24))(local_c,local_8,*param_3,&DAT_00c739c0,*puVar5,0,0,0,0);
      FUN_0045c950(uVar4);
      iVar3 = *piVar2;
      if (iVar3 != 0) {
        FUN_00564170(iVar3);
        FUN_00564900(iVar3);
        (**(code **)(*local_c + 8))(local_c);
        return 1;
      }
    }
    (**(code **)(*local_c + 8))(local_c);
    return 1;
  }
  (**(code **)(*piVar1 + 8))(local_8);
  return 1;
}



// --- FUN_0055ed20 @ 0055ed20 (243 bytes) ---

undefined4 FUN_0055ed20(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  char local_108 [260];
  
  cVar1 = FUN_005762a0();
  pcVar4 = param_1;
  if (cVar1 == '\0') {
    return 0;
  }
  _strcpy_s(local_108,0x104,param_1);
  FUN_004d9cc0(local_108);
  pcVar2 = _strrchr(local_108,0x2f);
  if ((pcVar2 != (char *)0x0) || (pcVar2 = _strrchr(local_108,0x5c), pcVar2 != (char *)0x0)) {
    *pcVar2 = '\0';
  }
  cVar1 = FUN_004da2b0(local_108);
  if ((cVar1 == '\0') && (cVar1 = FUN_004da350(local_108), cVar1 == '\0')) {
    return 0;
  }
  puVar3 = (undefined4 *)FUN_004da1c0(pcVar4,1,0x8000);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  param_1 = (char *)0x1;
  iVar5 = (*(code *)puVar3[3])(puVar3,param_2,(int)pcVar4 - (int)(param_2 + 1),&param_1,1);
  puVar3[1] = puVar3[1] + iVar5;
  (**(code **)*puVar3)(1);
  return 1;
}



// --- FUN_0055ee20 @ 0055ee20 (115 bytes) ---

void __thiscall FUN_0055ee20(int *param_1,uint *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *param_2 % (uint)param_1[1];
  puVar1 = *(undefined4 **)(param_1[2] + uVar2 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)(**(code **)(*param_1 + 4))();
      FUN_0055ea50(puVar1,param_2,param_3);
      *puVar1 = *(undefined4 *)(param_1[2] + uVar2 * 4);
      *(undefined4 **)(param_1[2] + uVar2 * 4) = puVar1;
      param_1[3] = param_1[3] + 1;
      return;
    }
    if (*param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_0055ea50(puVar1,param_2,param_3);
  return;
}



// --- FUN_0055eea0 @ 0055eea0 (110 bytes) ---

void __thiscall FUN_0055eea0(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 < (uint)param_1[2]) {
    param_2 = param_1[2];
  }
  if (param_2 != param_1[1]) {
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0054d8e0(param_2);
      uVar2 = 0;
      if (param_1[2] != 0) {
        do {
          FUN_00413100(*param_1 + uVar2 * 4);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)param_1[2]);
      }
    }
    if (*param_1 != 0) {
      FUN_00457aa0(3);
    }
    *param_1 = iVar1;
    param_1[1] = param_2;
  }
  return;
}



// --- FUN_0055ef10 @ 0055ef10 (67 bytes) ---

int __thiscall FUN_0055ef10(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 8) == iVar1) {
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = iVar1 * 2;
    }
    FUN_0055eea0(iVar1);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  FUN_00413100(param_2);
  return *(int *)(param_1 + 8) + -1;
}



// --- FUN_0055ef60 @ 0055ef60 (1369 bytes) ---

undefined4 * __thiscall
FUN_0055ef60(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
            undefined4 param_6,undefined4 param_7,int param_8,uint param_9,char param_10)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_108 [260];
  
  FUN_00577ab0(param_2,param_7,param_9);
  *param_1 = &PTR_FUN_00c739d8;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x14) = (undefined1)param_8;
  param_1[0x13] = param_4;
  FUN_00413170(param_6);
  FUN_00413c30(local_108,0x104,"%s_%s_%s.cache",param_6,*param_5,&DAT_00c4f868);
  FUN_00413170(local_108);
  param_8 = FUN_00455150(param_3);
  FUN_00576bb0(&param_8);
  iVar4 = param_8;
  if (param_8 != 0) {
    param_9 = (uint)*(ushort *)(param_8 + -2);
    piVar1 = (int *)(param_8 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,param_9);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  piVar1 = param_1 + 0xd;
  FUN_00413100(param_5);
  if (param_4 == 0) {
    pcVar5 = (char *)*piVar1;
    if ((pcVar5 == "vs_1_1") ||
       ((pcVar5 != (char *)0x0 && (iVar4 = FUN_004d9bc0(pcVar5,"vs_1_1"), iVar4 == 0)))) {
      param_8 = FUN_00455150("vs_1_1");
    }
    else {
      pcVar5 = (char *)*piVar1;
      if ((pcVar5 == "vs_2_0") ||
         ((pcVar5 != (char *)0x0 && (iVar4 = FUN_004d9bc0(pcVar5,"vs_2_0"), iVar4 == 0)))) {
        param_8 = FUN_00455150("vs_2_0");
      }
      else {
        cVar3 = FUN_0045f5b0("vs_2_a");
        if (cVar3 == '\0') {
          cVar3 = FUN_0045f5b0(&DAT_00c4fb28);
          if (cVar3 == '\0') goto LAB_0055f49b;
          FUN_004128c0(&DAT_00c4fb28);
          FUN_0055ef10(&param_8);
          FUN_00401710();
          FUN_004128c0("vs_2_a");
          FUN_0055ef10(&param_8);
          FUN_00401710();
          FUN_004128c0("vs_2_0");
          FUN_0055ef10(&param_8);
          FUN_00401710();
          FUN_004128c0("vs_1_1");
          goto LAB_0055f48e;
        }
        param_8 = FUN_00455150("vs_2_a");
        FUN_0055ef10(&param_8);
        FUN_00401710();
        param_8 = FUN_00455150("vs_2_0");
      }
      FUN_0055ef10(&param_8);
      FUN_00401710();
      param_8 = FUN_00455150("vs_1_1");
    }
  }
  else {
    if (param_4 != 1) goto LAB_0055f49b;
    pcVar5 = (char *)*piVar1;
    if ((pcVar5 == "ps_1_1") ||
       ((pcVar5 != (char *)0x0 && (iVar4 = FUN_004d9bc0(pcVar5,"ps_1_1"), iVar4 == 0)))) {
      param_8 = FUN_00455150("ps_1_1");
    }
    else {
      cVar3 = FUN_0045f5b0("ps_1_2");
      if (cVar3 == '\0') {
        cVar3 = FUN_0045f5b0("ps_1_3");
        if (cVar3 == '\0') {
          cVar3 = FUN_0045f5b0("ps_1_4");
          if (cVar3 != '\0') {
            FUN_004128c0("ps_1_4");
LAB_0055f428:
            FUN_0055ef10(&param_8);
            FUN_00401710();
            FUN_004128c0("ps_1_3");
            FUN_0055ef10(&param_8);
            FUN_00401710();
            FUN_004128c0("ps_1_2");
            FUN_0055ef10(&param_8);
            FUN_00401710();
            FUN_004128c0("ps_1_1");
            goto LAB_0055f48e;
          }
          cVar3 = FUN_0045f5b0("ps_2_0");
          if (cVar3 == '\0') {
            cVar3 = FUN_0045f5b0("ps_2_a");
            if (cVar3 == '\0') {
              cVar3 = FUN_0045f5b0("ps_2_b");
              if (cVar3 == '\0') {
                cVar3 = FUN_0045f5b0("ps_3_0");
                if (cVar3 == '\0') goto LAB_0055f49b;
                FUN_004128c0("ps_3_0");
                FUN_0055ef10(&param_8);
                FUN_00401710();
                FUN_004128c0("ps_2_a");
                FUN_0055ef10(&param_8);
                FUN_00401710();
                FUN_004128c0("ps_2_0");
                FUN_0055ef10(&param_8);
                FUN_00401710();
                FUN_004128c0("ps_1_4");
                goto LAB_0055f428;
              }
              pcVar5 = "ps_2_b";
            }
            else {
              pcVar5 = "ps_2_a";
            }
            FUN_004128c0(pcVar5);
            FUN_0055ef10(&param_8);
            FUN_00401710();
            FUN_004128c0("ps_2_0");
          }
          else {
            FUN_004128c0("ps_2_0");
          }
          FUN_0055ef10(&param_8);
          FUN_00401710();
          FUN_004128c0("ps_1_4");
          FUN_0055ef10(&param_8);
          FUN_00401710();
          FUN_004128c0("ps_1_3");
        }
        else {
          FUN_004128c0("ps_1_3");
        }
        FUN_0055ef10(&param_8);
        FUN_00401710();
        FUN_004128c0("ps_1_2");
        FUN_0055ef10(&param_8);
        FUN_00401710();
        FUN_004128c0("ps_1_1");
      }
      else {
        param_8 = FUN_00455150("ps_1_2");
        FUN_0055ef10(&param_8);
        FUN_00401710();
        param_8 = FUN_00455150("ps_1_1");
      }
    }
  }
LAB_0055f48e:
  FUN_0055ef10(&param_8);
  FUN_00401710();
LAB_0055f49b:
  if ((param_10 != '\0') && (param_3 != 0)) {
    FUN_00577000();
  }
  return param_1;
}



